/*
 * XREFs of USBPORT_EtwWriteHcData1 @ 0x1C000A418
 * Callers:
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C000A5C0 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_UserRawResetPort @ 0x1C003E6CC (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserSendOnePacket @ 0x1C003EB84 (USBPORT_UserSendOnePacket.c)
 *     USBPORTRTPM_PoRequestCompletionD0 @ 0x1C0040080 (USBPORTRTPM_PoRequestCompletionD0.c)
 *     USBPORTRTPM_PoRequestCompletionDx @ 0x1C0040140 (USBPORTRTPM_PoRequestCompletionDx.c)
 *     USBPORT_RuntimePMComponentActiveCallback @ 0x1C0040380 (USBPORT_RuntimePMComponentActiveCallback.c)
 *     USBPORT_RuntimePMComponentIdleCallback @ 0x1C0040420 (USBPORT_RuntimePMComponentIdleCallback.c)
 *     USBPORT_RuntimePMDevicePowerNotRequiredCallback @ 0x1C0040540 (USBPORT_RuntimePMDevicePowerNotRequiredCallback.c)
 *     USBPORT_RuntimePMDevicePowerRequiredCallback @ 0x1C00405F0 (USBPORT_RuntimePMDevicePowerRequiredCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcData1(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v9; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+48h] [rbp-20h]
  int v13; // [rsp+4Ch] [rbp-1Ch]

  if ( !EtwEventEnabled(EtwRegHandle, a2) )
    return 0;
  v9 = *(_QWORD *)(a1 + 64);
  UserData.Reserved = 0;
  v13 = 0;
  UserData.Ptr = v9 + 5984;
  v12 = a5;
  UserData.Size = 20;
  v11 = a4;
  return EtwWrite(EtwRegHandle, a2, 0LL, 2u, &UserData);
}
