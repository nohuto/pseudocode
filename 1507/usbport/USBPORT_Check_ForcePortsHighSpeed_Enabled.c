/*
 * XREFs of USBPORT_Check_ForcePortsHighSpeed_Enabled @ 0x1C001F138
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C000B480 (USBPORT_PdoPnP.c)
 *     USBPORT_UserRefreshHctRegKeys @ 0x1C003E858 (USBPORT_UserRefreshHctRegKeys.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_ForcePortsHighSpeed_KeyEnabled @ 0x1C001F170 (USBPORT_ForcePortsHighSpeed_KeyEnabled.c)
 */

char __fastcall USBPORT_Check_ForcePortsHighSpeed_Enabled(__int64 a1)
{
  int *v1; // rbx
  char result; // al

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  result = USBPORT_ForcePortsHighSpeed_KeyEnabled();
  if ( result )
  {
    v1[332] |= 0x8000u;
    return 1;
  }
  else
  {
    v1[332] &= ~0x8000u;
  }
  return result;
}
