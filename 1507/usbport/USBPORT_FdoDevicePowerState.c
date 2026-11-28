/*
 * XREFs of USBPORT_FdoDevicePowerState @ 0x1C0002C28
 * Callers:
 *     USBPORT_FdoPowerIrp @ 0x1C0002A98 (USBPORT_FdoPowerIrp.c)
 * Callees:
 *     USBPORT_SuspendDM_Timer @ 0x1C00034F0 (USBPORT_SuspendDM_Timer.c)
 *     USBPORT_TurnUsbControllerOff @ 0x1C0003574 (USBPORT_TurnUsbControllerOff.c)
 *     USBPORT_RefRootHubPdo @ 0x1C00088EC (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C0009B98 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_MpInterrupts @ 0x1C001823C (USBPORT_MpInterrupts.c)
 */

__int64 __fastcall USBPORT_FdoDevicePowerState(__int64 a1, _IRP *a2)
{
  ULONG_PTR v2; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int LowPart; // eax
  __int64 v7; // rax
  __int64 v8; // rdi
  ULONG_PTR v9; // rbx
  int v10; // edx
  ULONG_PTR v11; // rax
  __int64 v12; // rdx
  KIRQL v13; // di
  KIRQL v14; // al
  _IO_STACK_LOCATION *v15; // rax
  _IO_STACK_LOCATION *v16; // rax
  _QWORD v18[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig(v2);
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart )
  {
    if ( LowPart - 2 <= 2 )
    {
      v7 = USBPORT_RefRootHubPdo(a1, 15LL);
      v8 = v7;
      if ( v7 )
      {
        v9 = *(_QWORD *)(v7 + 64);
        USBPORT_AssertSig(v9);
        v10 = *(_DWORD *)(v9 + 440);
        if ( !*(_BYTE *)(v9 + 1116) )
        {
          if ( (*(_DWORD *)(v2 + 1676) & 0x100) != 0 )
            v10 = 4;
          if ( v10 >= 0 && (v10 == 4 || v10 <= 1) )
            USBPORT_TurnUsbControllerOff(a1);
        }
        USBPORT_DerefRootHubPdo(a1, v8, 15LL);
      }
      else
      {
        USBPORT_TurnUsbControllerOff(a1);
      }
      v11 = v2 + 992;
      v12 = 2LL;
      do
      {
        if ( *(_QWORD *)v11 )
          *(_BYTE *)(*(_QWORD *)v11 + 88LL) = 1;
        v11 += 8LL;
        --v12;
      }
      while ( v12 );
      USBPORT_MpInterrupts(a1, 0LL);
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4696));
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 2336));
      *(_DWORD *)(v2 + 1332) |= 2u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 2336), v14);
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4696), v13);
      USBPORT_SuspendDM_Timer(a1);
      if ( (*(_DWORD *)(v2 + 1328) & 1) != 0 )
      {
        v18[0] = 0LL;
        v18[1] = *(_QWORD *)(v2 + 1888);
        LODWORD(v18[0]) = 1;
        IoReportInterruptInactive(v18);
      }
      if ( !KeGetCurrentIrql() )
        KeFlushQueuedDpcs();
    }
  }
  else
  {
    USBPORT_TurnUsbControllerOff(a1);
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v15 = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v15[-1].MajorFunction = *(_OWORD *)&v15->MajorFunction;
  *(_OWORD *)&v15[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v15->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&v15[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v15->Parameters.QueryDeviceRelations + 6);
  v15[-1].FileObject = v15->FileObject;
  v15[-1].Control = 0;
  v16 = a2->Tail.Overlay.CurrentStackLocation;
  v16[-1].Context = 0LL;
  v16[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_FdoDevicePowerIrpCompletion;
  v16[-1].Control = -32;
  PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), a2);
  return 259LL;
}
