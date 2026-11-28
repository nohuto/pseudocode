/*
 * XREFs of WxReportResults @ 0x140051124
 * Callers:
 *     WxServerThread @ 0x140067818 (WxServerThread.c)
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 */

__int64 __fastcall WxReportResults(__int64 a1, int a2)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_d371b0d57df9367a6e4270b6c62370fc_Traceguids);
  }
  KeyDataStatus = a2;
  return 0LL;
}
