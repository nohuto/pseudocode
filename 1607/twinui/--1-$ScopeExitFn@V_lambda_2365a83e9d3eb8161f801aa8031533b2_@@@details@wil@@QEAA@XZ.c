/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_2365a83e9d3eb8161f801aa8031533b2_@@@details@wil@@QEAA@XZ @ 0x1802778DC
 * Callers:
 *     __lambda_c47ade1f6da9dc242cf84ea1f712acdf_::operator()_::_1_::dtor$0 @ 0x1801F316E (__lambda_c47ade1f6da9dc242cf84ea1f712acdf_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?NavigateInternal@ViewWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011C370 (-NavigateInternal@ViewWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Inter.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_2365a83e9d3eb8161f801aa8031533b2_>::~ScopeExitFn<_lambda_2365a83e9d3eb8161f801aa8031533b2_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    ViewWrapperBase::NavigateInternal(*(_QWORD *)a1 + 8LL, 0);
  }
}
