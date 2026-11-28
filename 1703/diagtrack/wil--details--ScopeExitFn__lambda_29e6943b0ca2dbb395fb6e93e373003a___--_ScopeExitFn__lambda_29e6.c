/*
 * XREFs of wil::details::ScopeExitFn__lambda_29e6943b0ca2dbb395fb6e93e373003a___::_ScopeExitFn__lambda_29e6943b0ca2dbb395fb6e93e373003a___ @ 0x1800858BC
 * Callers:
 *     _Microsoft::Diagnostics::CRunExeWithArgsActionDef::Execute_::_1_::dtor$8 @ 0x1800876CE (_Microsoft--Diagnostics--CRunExeWithArgsActionDef--Execute_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_29e6943b0ca2dbb395fb6e93e373003a___::_ScopeExitFn__lambda_29e6943b0ca2dbb395fb6e93e373003a___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DestroyEnvironmentBlock(**(LPVOID **)a1);
  }
  return result;
}
