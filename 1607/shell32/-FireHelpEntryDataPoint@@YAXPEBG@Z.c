/*
 * XREFs of ?FireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1802800B4
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z @ 0x1805512F8 (-DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x1802876B8 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 */

void __fastcall FireHelpEntryDataPoint(const unsigned __int16 *a1)
{
  int v1; // [rsp+20h] [rbp-28h] BYREF
  __int64 v2; // [rsp+28h] [rbp-20h]

  v1 = 0;
  v2 = 0LL;
  WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)&v1, a1);
  WinSqmAddToStream(0LL, 911LL, 1LL, &v1);
}
