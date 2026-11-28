/*
 * XREFs of PmSystemControl @ 0x1C00187D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmSystemControl(_DEVICE_OBJECT *DeviceObject, _QWORD *Irp)
{
  __int64 v2; // rsi
  unsigned __int32 v4; // edi
  __int64 v5; // rax
  _SYSCTL_IRP_DISPOSITION IrpDisposition; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)DeviceObject + 8);
  v4 = 0;
  IrpDisposition = IrpForward;
  v5 = Irp[23];
  if ( *(_BYTE *)(v5 + 1) == 10 )
  {
    if ( *(_DWORD *)(v5 + 24) < 8u )
      v4 = -1073741820;
    else
      *(_QWORD *)(v2 + 688) = **(_QWORD **)(v5 + 32);
    Irp[7] = 0LL;
    *((_DWORD *)Irp + 12) = v4;
    goto LABEL_9;
  }
  v4 = WmiSystemControl((PWMILIB_CONTEXT)(v2 + 704), DeviceObject, (PIRP)Irp, &IrpDisposition);
  if ( IrpDisposition )
  {
    if ( IrpDisposition != IrpNotCompleted )
    {
      ++*((_BYTE *)Irp + 67);
      Irp[23] += 72LL;
      return (unsigned __int32)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)Irp);
    }
LABEL_9:
    IofCompleteRequest((PIRP)Irp, 0);
  }
  return v4;
}
