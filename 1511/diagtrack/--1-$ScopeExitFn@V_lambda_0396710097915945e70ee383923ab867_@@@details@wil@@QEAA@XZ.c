/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_0396710097915945e70ee383923ab867_@@@details@wil@@QEAA@XZ @ 0x1800D5828
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::HashStringToGuidString_::_1_::dtor$1 @ 0x1800D5DB9 (_Microsoft--Diagnostics--CAsimovSharedPartAState--HashStringToGuidString_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_0396710097915945e70ee383923ab867_>::~ScopeExitFn<_lambda_0396710097915945e70ee383923ab867_>(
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
