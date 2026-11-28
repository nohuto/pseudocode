/*
 * XREFs of WfpReportSysErrorAsWinError @ 0x1C015A8C4
 * Callers:
 *     WfpAlepCreateTokenFromLogonId @ 0x1C00588C0 (WfpAlepCreateTokenFromLogonId.c)
 *     WfpMidlObjectDecode @ 0x1C01A18F4 (WfpMidlObjectDecode.c)
 *     IPsecFwdStateLog @ 0x1C0221EF4 (IPsecFwdStateLog.c)
 * Callees:
 *     WPP_SF_sD @ 0x1C015A71C (WPP_SF_sD.c)
 */

__int64 __fastcall WfpReportSysErrorAsWinError(__int64 a1, const char *a2, int a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
      a2,
      a3);
  }
  return -1073741823LL;
}
