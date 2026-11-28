/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_1748e024aa5468a898ef84c132285dd8_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1805B6F80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 */

int __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_1748e024aa5468a898ef84c132285dd8_>::DoInvoke(__int64 a1)
{
  PVOID *v1; // rax

  PostMessageW(*(HWND *)(a1 + 8), 0x469u, 0LL, 0LL);
  v1 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    LODWORD(v1) = WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, &WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
  }
  return (int)v1;
}
