/*
 * XREFs of USBPORT_PdoDevicePowerIrp @ 0x1C0002230
 * Callers:
 *     USBPORT_PdoPowerIrp @ 0x1C0020AF8 (USBPORT_PdoPowerIrp.c)
 * Callees:
 *     USBPORT_SetHcFdoPowerState @ 0x1C000326C (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_SuspendController @ 0x1C000337C (USBPORT_SuspendController.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000AA50 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_PdoDevicePowerIrp(__int64 a1, _IRP *a2, __int64 a3)
{
  ULONG_PTR v3; // r15
  int Status; // ebx
  __int64 v7; // rbp
  ULONG_PTR v8; // rdi
  __int64 v9; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  __int64 LowPart; // rsi
  __int64 v12; // rcx
  KIRQL v13; // si
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // ecx

  v3 = *(_QWORD *)(a1 + 64);
  Status = -1073741811;
  USBPORT_AssertSig(v3);
  v7 = *(_QWORD *)(v3 + 16);
  v8 = *(_QWORD *)(v7 + 64);
  USBPORT_AssertSig(v8);
  v9 = *(_QWORD *)(v7 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v12 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v12 = 1148220242;
    *(_QWORD *)(v12 + 8) = LowPart;
    *(_QWORD *)(v12 + 16) = a3;
    *(_QWORD *)(v12 + 24) = (int)CurrentStackLocation->Parameters.Create.Options;
  }
  if ( (_DWORD)LowPart )
  {
    if ( (_DWORD)LowPart == 1 )
    {
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 5512));
      if ( *(_DWORD *)(v8 + 440) == 1 )
      {
        USBPORT_SetHcFdoPowerState(v7, 0LL, *(unsigned int *)(v8 + 1680), 8LL);
        KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 5512), v13);
        Status = 0;
        *(_DWORD *)(v3 + 440) = 1;
      }
      else
      {
        USBPORT_AssertSig(*(_QWORD *)(v7 + 64));
        KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 5512), v13);
        Status = *(_DWORD *)(v8 + 5504);
      }
    }
    else if ( (int)LowPart > 1 )
    {
      if ( (int)LowPart <= 3 )
      {
        Status = 0;
        USBPORT_SuspendController(v7);
        *(_DWORD *)(v3 + 440) = LowPart;
      }
      else if ( (_DWORD)LowPart == 4 )
      {
        Status = 0;
        USBPORT_SuspendController(v7);
        *(_DWORD *)(v3 + 440) = 4;
      }
    }
  }
  else
  {
    Status = a2->IoStatus.Status;
  }
  *(_DWORD *)(v8 + 1328) &= ~0x20000u;
  v14 = *(_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 1131901028;
    *(_QWORD *)(v15 + 8) = a2;
    *(_QWORD *)(v15 + 16) = a3;
    *(_QWORD *)(v15 + 24) = Status;
  }
  PoStartNextPowerIrp(a2);
  USBPORT_Core_IoCompleteIrp(v16, (_DWORD)a2, a3, Status, 0LL);
  return (unsigned int)Status;
}
