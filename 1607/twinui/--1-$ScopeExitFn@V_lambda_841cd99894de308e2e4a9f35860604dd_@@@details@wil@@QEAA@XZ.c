/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_841cd99894de308e2e4a9f35860604dd_@@@details@wil@@QEAA@XZ @ 0x180482724
 * Callers:
 *     _AppCrashUI::CreateFromMarkup_::_1_::dtor$1 @ 0x180482DC7 (_AppCrashUI--CreateFromMarkup_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_841cd99894de308e2e4a9f35860604dd_>::~ScopeExitFn<_lambda_841cd99894de308e2e4a9f35860604dd_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    DirectUI::Element::EndDefer(**(DirectUI::Element ***)a1, **(_DWORD **)(a1 + 8));
  }
}
