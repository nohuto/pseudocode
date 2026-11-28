/*
 * XREFs of WfpReportSysErrorAsWinError @ 0x1C00AB4E4
 * Callers:
 *     WfpAlepCreateTokenFromLogonId @ 0x1C0012AB8 (WfpAlepCreateTokenFromLogonId.c)
 *     WfpMidlObjectDecode @ 0x1C01B4264 (WfpMidlObjectDecode.c)
 *     IPsecFwdStateLog @ 0x1C0235B9C (IPsecFwdStateLog.c)
 * Callees:
 *     WPP_SF_sD @ 0x1C016490C (WPP_SF_sD.c)
 */

__int64 __fastcall WfpReportSysErrorAsWinError(__int64 a1, int a2, char a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11,
      (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
      a2,
      a3);
  }
  return -1073741823LL;
}
