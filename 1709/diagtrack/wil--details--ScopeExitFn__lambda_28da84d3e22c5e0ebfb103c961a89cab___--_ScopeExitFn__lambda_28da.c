/*
 * XREFs of wil::details::ScopeExitFn__lambda_28da84d3e22c5e0ebfb103c961a89cab___::_ScopeExitFn__lambda_28da84d3e22c5e0ebfb103c961a89cab___ @ 0x180120088
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x180124451 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_28da84d3e22c5e0ebfb103c961a89cab___::_ScopeExitFn__lambda_28da84d3e22c5e0ebfb103c961a89cab___(
        _BYTE *a1,
        void *a2)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    wil::details::SetEvent(*(wil::details **)(*(_QWORD *)a1 + 608LL), a2);
  }
}
