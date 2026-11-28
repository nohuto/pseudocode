/*
 * XREFs of USBPORT_FdoSystemPowerState @ 0x1C00031D0
 * Callers:
 *     USBPORT_FdoPowerIrp @ 0x1C0002B08 (USBPORT_FdoPowerIrp.c)
 * Callees:
 *     USBPORT_SetHcFdoPowerState @ 0x1C00033DC (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_IsHybridSleepState @ 0x1C0003474 (USBPORT_IsHybridSleepState.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000D310 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000FCB0 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_WmiLogEvent @ 0x1C0034A88 (USBPORT_WmiLogEvent.c)
 */

__int64 __fastcall USBPORT_FdoSystemPowerState(__int64 a1, PIRP Irp)
{
  ULONG_PTR v2; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v6; // rdx
  __int64 LowPart; // rbx
  __int64 v8; // rcx
  KIRQL v9; // r12
  char v10; // r14
  int v11; // ebx
  _IO_STACK_LOCATION *v12; // rax
  _IO_STACK_LOCATION *v13; // rax
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  __int64 IoRequestFromObject; // rdi
  unsigned __int32 v20; // ebx
  __int64 v21; // r9
  __int64 v22; // r9
  int v23; // r9d
  int v24[4]; // [rsp+40h] [rbp-38h] BYREF
  int v25; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig(v2);
  v6 = *(_QWORD *)(a1 + 64);
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_DWORD *)v8 = 1399878482;
    *(_QWORD *)(v8 + 16) = a1;
    *(_QWORD *)(v8 + 24) = LowPart;
  }
  if ( *(_DWORD *)(v2 + 64) != 1 )
  {
    PoStartNextPowerIrp(Irp);
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(a1, Irp);
    v20 = PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), Irp);
    USBPORT_Core_FreeIoRequest(IoRequestFromObject);
    return v20;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 5512));
  if ( (int)LowPart <= 1 )
    *(_DWORD *)(v2 + 1328) &= ~0x20000u;
  else
    *(_DWORD *)(v2 + 1328) |= 0x20000u;
  v25 = LowPart;
  v10 = 0;
  if ( (unsigned __int8)USBPORT_IsHybridSleepState(a1, Irp, &v25) )
  {
    LODWORD(LowPart) = v25;
    v10 = 1;
    USBPORT_SetHcFdoPowerState(a1, Irp, *(unsigned int *)(v2 + 1680), 29LL);
  }
  if ( (_DWORD)LowPart != 1 )
    *(_DWORD *)(v2 + 1676) &= 0xFFFFFFE7;
  v11 = LowPart - 1;
  if ( !v11 )
  {
    USBPORT_SetHcFdoPowerState(a1, Irp, 2LL, 1LL);
    if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 0x200) != 0 )
    {
      v23 = *(_DWORD *)(v2 + 440);
      *(GUID *)v24 = GUID_USB_PERFORMANCE_TRACING;
      USBPORT_WmiLogEvent(132, (int)v24, a1, v23, "S0 Power Irp dispatched by FDO %p.  Device is in power state %d", a1);
    }
    goto LABEL_12;
  }
  v15 = v11 - 1;
  if ( !v15 )
  {
    v22 = 14LL;
LABEL_28:
    USBPORT_SetHcFdoPowerState(a1, Irp, 8LL, v22);
    goto LABEL_29;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v22 = 15LL;
    goto LABEL_28;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v21 = 16LL;
LABEL_25:
    USBPORT_SetHcFdoPowerState(a1, Irp, 8LL, v21);
    if ( *(_DWORD *)(v2 + 5376) )
      goto LABEL_21;
LABEL_29:
    _InterlockedAnd((volatile signed __int32 *)(v2 + 1324), 0xFFFFFFFB);
    goto LABEL_12;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    v21 = 17LL;
    goto LABEL_25;
  }
  if ( v18 == 1 )
  {
    USBPORT_SetHcFdoPowerState(a1, Irp, 8LL, 18LL);
LABEL_21:
    _InterlockedOr((volatile signed __int32 *)(v2 + 1324), 4u);
  }
LABEL_12:
  if ( *(_DWORD *)(v2 + 6076) )
  {
    if ( v10 )
      _InterlockedOr((volatile signed __int32 *)(v2 + 1324), 4u);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v9);
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v12 = Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v12[-1].MajorFunction = *(_OWORD *)&v12->MajorFunction;
  *(_OWORD *)&v12[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v12->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&v12[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v12->Parameters.QueryDeviceRelations + 6);
  v12[-1].FileObject = v12->FileObject;
  v12[-1].Control = 0;
  v13 = Irp->Tail.Overlay.CurrentStackLocation;
  v13[-1].Context = 0LL;
  v13[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))USBPORT_FdoSystemPowerIrpCompletion;
  v13[-1].Control = -32;
  PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), Irp);
  return 259LL;
}
