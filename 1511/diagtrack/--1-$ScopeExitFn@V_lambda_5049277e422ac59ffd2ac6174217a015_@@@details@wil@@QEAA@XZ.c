/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_5049277e422ac59ffd2ac6174217a015_@@@details@wil@@QEAA@XZ @ 0x1800D5850
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::HashStringToGuidString_::_1_::dtor$0 @ 0x1800D5DAD (_Microsoft--Diagnostics--CAsimovSharedPartAState--HashStringToGuidString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_5049277e422ac59ffd2ac6174217a015_>::~ScopeExitFn<_lambda_5049277e422ac59ffd2ac6174217a015_>(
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
