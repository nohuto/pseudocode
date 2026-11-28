/*
 * XREFs of USBC_ParentSystemControl @ 0x1C00255C0
 * Callers:
 *     USBC_SystemControl @ 0x1C002559C (USBC_SystemControl.c)
 * Callees:
 *     UsbcForwardIrp @ 0x1C0004610 (UsbcForwardIrp.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004820 (UsbcReleaseRemoveLock.c)
 */

__int64 __fastcall USBC_ParentSystemControl(__int64 a1, _IRP *a2)
{
  __int64 v3; // rbx
  unsigned __int32 v4; // esi
  _DEVICE_OBJECT *v5; // rdx
  _IRP *v6; // r8
  _SYSCTL_IRP_DISPOSITION IrpDisposition; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  if ( !*(_BYTE *)(a1 + 1160) || !LOBYTE(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) )
  {
    v6 = a2;
    v5 = *(_DEVICE_OBJECT **)(a1 + 40);
    return (unsigned int)UsbcForwardIrp(a1, v5, v6);
  }
  v4 = WmiSystemControl((PWMILIB_CONTEXT)(a1 + 1168), *(PDEVICE_OBJECT *)(a1 + 32), a2, &IrpDisposition);
  if ( IrpDisposition == IrpProcessed )
  {
LABEL_9:
    UsbcReleaseRemoveLock(v3, (__int64)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), a2, 0x20u);
    return v4;
  }
  if ( IrpDisposition == IrpNotCompleted )
  {
    IofCompleteRequest(a2, 0);
    goto LABEL_9;
  }
  v5 = *(_DEVICE_OBJECT **)(v3 + 40);
  v6 = a2;
  a1 = v3;
  return (unsigned int)UsbcForwardIrp(a1, v5, v6);
}
