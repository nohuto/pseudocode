/*
 * XREFs of wil::details::ScopeExitFn__lambda_23db5dc5a06bf234b47ed9a9c9069645___::_ScopeExitFn__lambda_23db5dc5a06bf234b47ed9a9c9069645___ @ 0x1800CB954
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::HashStringToGuidString_::_1_::dtor$0 @ 0x1800924D5 (_Microsoft--Diagnostics--CAsimovSharedPartAState--HashStringToGuidString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_23db5dc5a06bf234b47ed9a9c9069645___::_ScopeExitFn__lambda_23db5dc5a06bf234b47ed9a9c9069645___(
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
