/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_12b62479ad87a6c0466b2718463fbc88_@@@details@wil@@QEAA@XZ @ 0x1800EA7E4
 * Callers:
 *     _Microsoft::Diagnostics::CServiceStatusFilter::IsSatisfied_::_1_::dtor$1 @ 0x1800EAB0B (_Microsoft--Diagnostics--CServiceStatusFilter--IsSatisfied_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_12b62479ad87a6c0466b2718463fbc88_>::~ScopeExitFn<_lambda_12b62479ad87a6c0466b2718463fbc88_>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CloseServiceHandle(**(SC_HANDLE **)a1);
  }
  return result;
}
