/*
 * XREFs of WxReportResults @ 0x140046A3C
 * Callers:
 *     WxServerThread @ 0x14004E67C (WxServerThread.c)
 * Callees:
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

__int64 __fastcall WxReportResults(__int64 a1, int a2)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_e8c62a9db521e0aea8bb3c298f33d7e0_Traceguids);
  }
  KeyDataStatus = a2;
  return 0LL;
}
