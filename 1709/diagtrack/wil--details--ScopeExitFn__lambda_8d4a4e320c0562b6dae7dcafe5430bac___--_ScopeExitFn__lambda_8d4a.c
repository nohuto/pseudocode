/*
 * XREFs of wil::details::ScopeExitFn__lambda_8d4a4e320c0562b6dae7dcafe5430bac___::_ScopeExitFn__lambda_8d4a4e320c0562b6dae7dcafe5430bac___ @ 0x180045E7C
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::HashStringToGuidString_::_1_::dtor$1 @ 0x1800486F0 (_Microsoft--Diagnostics--AsimovSharedPartAState--HashStringToGuidString_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_8d4a4e320c0562b6dae7dcafe5430bac___::_ScopeExitFn__lambda_8d4a4e320c0562b6dae7dcafe5430bac___(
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
