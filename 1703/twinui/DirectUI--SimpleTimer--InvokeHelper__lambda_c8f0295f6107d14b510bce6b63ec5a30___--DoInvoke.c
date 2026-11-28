/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_c8f0295f6107d14b510bce6b63ec5a30___::DoInvoke @ 0x18040E780
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x1801EB324 (WPP_SF_q.c)
 *     ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x180409A6C (-_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z.c)
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_c8f0295f6107d14b510bce6b63ec5a30___::DoInvoke(__int64 a1)
{
  FlowUIBase::_PostSimpleEvent(*(FlowUIBase **)(a1 + 8), SharingUIRefreshEvent::ProgressShownMinimum);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x15u,
      WPP_7ccb17aafb3b3ec370b0563ae368752c_Traceguids,
      *(const void **)(a1 + 8));
  }
}
