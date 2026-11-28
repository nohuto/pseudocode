/*
 * XREFs of wil::details::ScopeExitFn__lambda_f428a0af78b5550dacbffd7e4cc3a10f___::_ScopeExitFn__lambda_f428a0af78b5550dacbffd7e4cc3a10f___ @ 0x18013ECC4
 * Callers:
 *     _Microsoft::Diagnostics::CServiceStatusFilterDef::IsSatisfied_::_1_::dtor$1 @ 0x18013EFF6 (_Microsoft--Diagnostics--CServiceStatusFilterDef--IsSatisfied_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_f428a0af78b5550dacbffd7e4cc3a10f___::_ScopeExitFn__lambda_f428a0af78b5550dacbffd7e4cc3a10f___(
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
