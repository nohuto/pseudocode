/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_a3b115724a54b06b3fd61a2bc2b839b0_@@@details@wil@@QEAA@XZ @ 0x1800E0F8C
 * Callers:
 *     _Microsoft::Diagnostics::CServiceStatusFilter::IsSatisfied_::_1_::dtor$1 @ 0x1800E1367 (_Microsoft--Diagnostics--CServiceStatusFilter--IsSatisfied_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_a3b115724a54b06b3fd61a2bc2b839b0_>::~ScopeExitFn<_lambda_a3b115724a54b06b3fd61a2bc2b839b0_>(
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
