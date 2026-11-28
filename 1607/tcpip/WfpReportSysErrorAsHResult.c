/*
 * XREFs of WfpReportSysErrorAsHResult @ 0x1C0157778
 * Callers:
 *     WfpAleAuditEvent @ 0x1C0150B48 (WfpAleAuditEvent.c)
 *     BfeArrayValidate @ 0x1C017B3FC (BfeArrayValidate.c)
 * Callees:
 *     WPP_SF_sd @ 0x1C01576A4 (WPP_SF_sd_ea_1C01576A4.c)
 */

__int64 __fastcall WfpReportSysErrorAsHResult(__int64 a1, int a2, int a3)
{
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 13, a3, a2, a3);
  }
  return -1073741823LL;
}
