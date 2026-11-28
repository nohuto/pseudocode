/*
 * XREFs of WfpReportSysErrorAsHResult @ 0x1C015A874
 * Callers:
 *     WfpAleAuditEvent @ 0x1C014FF8C (WfpAleAuditEvent.c)
 *     BfeArrayValidate @ 0x1C01814DC (BfeArrayValidate.c)
 * Callees:
 *     WPP_SF_sd @ 0x1C015A794 (WPP_SF_sd_ea_1C015A794.c)
 */

__int64 __fastcall WfpReportSysErrorAsHResult(__int64 a1, const char *a2, __int64 a3)
{
  int v4; // [rsp+20h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    v4 = a3;
    WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, a3, a2, v4);
  }
  return -1073741823LL;
}
