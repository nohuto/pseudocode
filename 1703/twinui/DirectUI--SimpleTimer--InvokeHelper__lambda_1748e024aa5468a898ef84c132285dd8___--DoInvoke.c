/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_1748e024aa5468a898ef84c132285dd8___::DoInvoke @ 0x1804EEF10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_1748e024aa5468a898ef84c132285dd8___::DoInvoke(__int64 a1)
{
  PostMessageW(*(HWND *)(a1 + 8), 0x469u, 0LL, 0LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
  }
}
