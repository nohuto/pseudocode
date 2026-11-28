/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_fe9a4a6ff1de506518fa69b3dbac4fc3_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804F7980
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x1802A9738 (WPP_SF_q.c)
 *     ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x1804F2B78 (-_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z.c)
 */

int __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_fe9a4a6ff1de506518fa69b3dbac4fc3_>::DoInvoke(__int64 a1)
{
  PVOID *v2; // rax

  FlowUIBase::_PostSimpleEvent(*(DirectUI::Element **)(a1 + 8), SharingUIRefreshEvent::ProgressShownMaximum);
  v2 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    LODWORD(v2) = WPP_SF_q(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0x16u,
                    &WPP_a44ad9502dbd36de79428c7b465b3151_Traceguids,
                    *(_QWORD *)(a1 + 8));
  }
  return (int)v2;
}
