/*
 * XREFs of AllocateResourcesForFunctionSuspend @ 0x1C0028964
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1C00217A0 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbAllocate @ 0x1C0006B00 (USBD_UrbAllocate.c)
 *     memset @ 0x1C0008B00 (memset.c)
 */

__int64 __fastcall AllocateResourcesForFunctionSuspend(__int64 a1, __int64 a2)
{
  PVOID PoolWithTag; // rax
  int v5; // edx
  PVOID v6; // rbx
  _DEVICE_OBJECT *v7; // rcx
  PIO_WORKITEM WorkItem; // rax
  int v9; // r9d
  PIRP Irp; // rax
  int v11; // edx
  int v12; // r9d
  __int64 v13; // rcx
  PIO_WORKITEM v14; // rax
  PIRP v15; // rax
  NTSTATUS v16; // eax
  int v17; // edx
  unsigned __int32 v18; // esi
  __int64 result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x68uLL, 0x43627355u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v9 = 57;
    goto LABEL_16;
  }
  memset(PoolWithTag, 0, 0x68uLL);
  v7 = *(_DEVICE_OBJECT **)(a2 + 224);
  *(_QWORD *)(a2 + 384) = v6;
  WorkItem = IoAllocateWorkItem(v7);
  *((_QWORD *)v6 + 1) = WorkItem;
  if ( !WorkItem )
  {
    v9 = 58;
LABEL_16:
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v5, 8, v9, (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids);
    return 3221225626LL;
  }
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  *((_QWORD *)v6 + 5) = Irp;
  if ( !Irp )
  {
    v12 = 59;
LABEL_6:
    v13 = *(_QWORD *)(a2 + 392);
LABEL_7:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(v13, v11, 8, v12, (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids, -1073741670);
    return 3221225626LL;
  }
  v14 = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a2 + 224));
  *((_QWORD *)v6 + 10) = v14;
  if ( !v14 )
  {
    v13 = *(_QWORD *)(a1 + 1376);
    v12 = 60;
    goto LABEL_7;
  }
  v15 = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  *((_QWORD *)v6 + 9) = v15;
  if ( !v15 )
  {
    v12 = 61;
    goto LABEL_6;
  }
  v16 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1352), (PURB *)v6 + 8);
  v18 = v16;
  if ( v16 >= 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)v6);
    *((_WORD *)v6 + 29) = 0;
    result = 0LL;
    *((_BYTE *)v6 + 56) = 0;
  }
  else
  {
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      v17,
      8,
      62,
      (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids,
      v16);
    return v18;
  }
  return result;
}
