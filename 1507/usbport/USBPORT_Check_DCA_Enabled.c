/*
 * XREFs of USBPORT_Check_DCA_Enabled @ 0x1C001F234
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C000B480 (USBPORT_PdoPnP.c)
 *     USBPORT_UserClearRootPortFeature @ 0x1C0038BC0 (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x1C0039070 (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_GetRootPortStatus @ 0x1C003CB6C (USBPORT_GetRootPortStatus.c)
 *     USBPORT_UserRawResetPort @ 0x1C003E45C (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserRefreshHctRegKeys @ 0x1C003E858 (USBPORT_UserRefreshHctRegKeys.c)
 *     USBPORT_UserSendOnePacket @ 0x1C003E914 (USBPORT_UserSendOnePacket.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_DCA_KeyEnabled @ 0x1C001F26C (USBPORT_DCA_KeyEnabled.c)
 */

char __fastcall USBPORT_Check_DCA_Enabled(__int64 a1)
{
  int *v1; // rbx
  char result; // al

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  result = USBPORT_DCA_KeyEnabled();
  if ( result )
  {
    v1[332] |= 0x10000u;
    return 1;
  }
  else
  {
    v1[332] &= ~0x10000u;
  }
  return result;
}
