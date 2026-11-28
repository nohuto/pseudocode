/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_1647af47a5a5d50792a5724d21907bbd_@@@details@wil@@QEAA@XZ @ 0x180089C18
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::HashStringToGuidString_::_1_::dtor$1 @ 0x18008B265 (_Microsoft--Diagnostics--CAsimovSharedPartAState--HashStringToGuidString_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_1647af47a5a5d50792a5724d21907bbd_>::~ScopeExitFn<_lambda_1647af47a5a5d50792a5724d21907bbd_>(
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
