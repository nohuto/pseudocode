/*
 * XREFs of wil::details::ScopeExitFn__lambda_b42f8859605fb943198881da9aa5d002___::_ScopeExitFn__lambda_b42f8859605fb943198881da9aa5d002___ @ 0x1800CB978
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::HashStringToGuidString_::_1_::dtor$1 @ 0x1800924E1 (_Microsoft--Diagnostics--CAsimovSharedPartAState--HashStringToGuidString_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_b42f8859605fb943198881da9aa5d002___::_ScopeExitFn__lambda_b42f8859605fb943198881da9aa5d002___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CryptDestroyHash(**(_QWORD **)a1);
  }
  return result;
}
