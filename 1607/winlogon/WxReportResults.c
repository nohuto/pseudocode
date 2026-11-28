/*
 * XREFs of WxReportResults @ 0x14004B66C
 * Callers:
 *     WxServerThread @ 0x140061C84 (WxServerThread.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 */

__int64 __fastcall WxReportResults(__int64 a1, int a2)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_95fd1bd7ed0d37500f72a9df69d0e27b_Traceguids);
  }
  KeyDataStatus = a2;
  return 0LL;
}
