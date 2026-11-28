/*
 * XREFs of ParentQueryForInterface @ 0x1C00226C0
 * Callers:
 *     StartParentFdo @ 0x1C00220F0 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008780 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0008B00 (memset.c)
 *     WaitForSignal @ 0x1C0020000 (WaitForSignal.c)
 */

__int64 __fastcall ParentQueryForInterface(__int64 a1)
{
  _OWORD *PoolWithTag; // rax
  _OWORD *v3; // rbx
  PDEVICE_OBJECT AttachedDeviceReference; // rbp
  PIRP Irp; // rax
  _IRP *v6; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v8; // rax
  int v9; // edx
  NTSTATUS Status; // edi
  struct _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x68uLL, 0x43627355u);
  v3 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x68uLL);
  AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(a1 + 32));
  Irp = IoAllocateIrp(AttachedDeviceReference->StackSize + 1, 0);
  v6 = Irp;
  if ( Irp )
  {
    Irp->IoStatus.Status = -1073741637;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    CurrentStackLocation = v6->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))USBD_SyncCompletionRoutine;
    CurrentStackLocation[-1].Context = &Event;
    CurrentStackLocation[-1].Control = -32;
    v8 = v6->Tail.Overlay.CurrentStackLocation;
    v8[-1].Parameters.WMI.ProviderId = (unsigned __int64)&USB_BUS_INTERFACE_USBC_CONFIGURATION_GUID;
    *(_WORD *)&v8[-1].MajorFunction = 2075;
    v8[-1].Parameters.Read.ByteOffset.QuadPart = (__int64)v3;
    v8[-1].Parameters.CreatePipe.Parameters = 0LL;
    v8[-1].Parameters.Create.Options = 65640;
    Status = IofCallDriver(AttachedDeviceReference, v6);
    if ( Status == 259 )
    {
      WaitForSignal(&Event, "event (waiting for query-interface to complete)", *(_QWORD *)(a1 + 1376));
      Status = v6->IoStatus.Status;
    }
    if ( Status >= 0 )
    {
      if ( *((_WORD *)v3 + 1) == 1 && *(_WORD *)v3 >= 0x68u )
      {
        *(_OWORD *)(a1 + 1248) = *v3;
        *(_OWORD *)(a1 + 1264) = v3[1];
        *(_OWORD *)(a1 + 1280) = v3[2];
        *(_OWORD *)(a1 + 1296) = v3[3];
        *(_OWORD *)(a1 + 1312) = v3[4];
        *(_OWORD *)(a1 + 1328) = v3[5];
        *(_QWORD *)(a1 + 1344) = *((_QWORD *)v3 + 12);
        *(_DWORD *)(a1 + 1236) |= 2u;
      }
      else
      {
        Status = -1073741811;
        (*((void (__fastcall **)(_QWORD))v3 + 3))(*((_QWORD *)v3 + 1));
      }
    }
    else
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        v9,
        8,
        73,
        (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids,
        Status);
    }
    IoFreeIrp(v6);
    ExFreePoolWithTag(v3, 0x43627355u);
    ObfDereferenceObject(AttachedDeviceReference);
    return (unsigned int)Status;
  }
  else
  {
    ExFreePoolWithTag(v3, 0x43627355u);
    ObfDereferenceObject(AttachedDeviceReference);
    return 3221225626LL;
  }
}
