/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_92927a078ebfa9c144c34f780dfd4b0a_@@@details@wil@@QEAA@XZ @ 0x180089C40
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::HashStringToGuidString_::_1_::dtor$0 @ 0x18008B259 (_Microsoft--Diagnostics--CAsimovSharedPartAState--HashStringToGuidString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_92927a078ebfa9c144c34f780dfd4b0a_>::~ScopeExitFn<_lambda_92927a078ebfa9c144c34f780dfd4b0a_>(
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
