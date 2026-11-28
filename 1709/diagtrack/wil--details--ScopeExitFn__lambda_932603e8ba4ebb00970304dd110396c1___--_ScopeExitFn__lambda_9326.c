/*
 * XREFs of wil::details::ScopeExitFn__lambda_932603e8ba4ebb00970304dd110396c1___::_ScopeExitFn__lambda_932603e8ba4ebb00970304dd110396c1___ @ 0x180045E9C
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::HashStringToGuidString_::_1_::dtor$0 @ 0x1800486E4 (_Microsoft--Diagnostics--AsimovSharedPartAState--HashStringToGuidString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_932603e8ba4ebb00970304dd110396c1___::_ScopeExitFn__lambda_932603e8ba4ebb00970304dd110396c1___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CryptReleaseContext(**(_QWORD **)a1, 0);
  }
  return result;
}
