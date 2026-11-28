/*
 * XREFs of USBC_ParentSystemControl @ 0x1C001F5A8
 * Callers:
 *     USBC_SystemControl @ 0x1C001F584 (USBC_SystemControl.c)
 * Callees:
 *     UsbcForwardIrp @ 0x1C0004540 (UsbcForwardIrp.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004750 (UsbcReleaseRemoveLock.c)
 */

__int64 __fastcall USBC_ParentSystemControl(__int64 a1, _IRP *a2)
{
  __int64 v3; // rbx
  unsigned __int32 v4; // esi
  _DEVICE_OBJECT *v6; // rdx
  _IRP *v7; // r8
  _SYSCTL_IRP_DISPOSITION IrpDisposition; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  if ( !*(_BYTE *)(a1 + 1152) || !LOBYTE(WPP_MAIN_CB.DeviceQueue.Type) )
  {
    v7 = a2;
    v6 = *(_DEVICE_OBJECT **)(a1 + 40);
    return (unsigned int)UsbcForwardIrp(a1, v6, v7);
  }
  v4 = WmiSystemControl((PWMILIB_CONTEXT)(a1 + 1160), *(PDEVICE_OBJECT *)(a1 + 32), a2, &IrpDisposition);
  if ( IrpDisposition )
  {
    if ( IrpDisposition == IrpNotCompleted )
    {
      IofCompleteRequest(a2, 0);
      goto LABEL_6;
    }
    v6 = *(_DEVICE_OBJECT **)(v3 + 40);
    v7 = a2;
    a1 = v3;
    return (unsigned int)UsbcForwardIrp(a1, v6, v7);
  }
LABEL_6:
  UsbcReleaseRemoveLock(v3, (__int64)a2);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), a2, 0x20u);
  return v4;
}
