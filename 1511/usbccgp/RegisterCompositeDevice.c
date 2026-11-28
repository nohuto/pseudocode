/*
 * XREFs of RegisterCompositeDevice @ 0x1C0023714
 * Callers:
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1C0008900 (memset.c)
 *     USBD_BuildRegisterCompositeDevice @ 0x1C00089FC (USBD_BuildRegisterCompositeDevice.c)
 *     CallDriverSync @ 0x1C001C240 (CallDriverSync.c)
 */

void __fastcall RegisterCompositeDevice(__int64 a1)
{
  PIRP Irp; // rax
  int v3; // edx
  _IRP *v4; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  SIZE_T v6; // rbp
  _IRP *PoolWithTag; // rax
  int v8; // edx
  _IRP *v9; // rdi
  struct _REGISTER_COMPOSITE_DEVICE v10; // [rsp+30h] [rbp-28h] BYREF

  USBD_BuildRegisterCompositeDevice(
    *(USBD_HANDLE *)(a1 + 1344),
    (COMPOSITE_DEVICE_CAPABILITIES)(*(_BYTE *)(a1 + 1362) & 1),
    *(_DWORD *)(a1 + 116),
    &v10);
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v4 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    v6 = (unsigned int)(8 * *(_DWORD *)(a1 + 116));
    PoolWithTag = (_IRP *)ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), v6, 0x43627355u);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, (unsigned int)v6);
      CurrentStackLocation[-1].MajorFunction = 15;
      CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)&v10;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4784131;
      v4->AssociatedIrp.MasterIrp = v9;
      if ( (int)CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v4, 0, *(_DEVICE_OBJECT **)(a1 + 32)) < 0 )
      {
        ExFreePoolWithTag(v9, 0x43627355u);
      }
      else
      {
        *(_BYTE *)(a1 + 1361) = 1;
        *(_QWORD *)(a1 + 1352) = v9;
      }
    }
    else
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v8,
        8,
        73,
        (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids,
        -1073741670);
    }
    IoFreeIrp(v4);
  }
  else
  {
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v3,
      8,
      72,
      (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids,
      -1073741670);
  }
}
