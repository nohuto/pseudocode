/*
 * XREFs of wil::details::ScopeExitFn__lambda_ca5eaea1975f57b156867d2f6c554d7f___::_ScopeExitFn__lambda_ca5eaea1975f57b156867d2f6c554d7f___ @ 0x180017630
 * Callers:
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$7 @ 0x180019993 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_ca5eaea1975f57b156867d2f6c554d7f___::_ScopeExitFn__lambda_ca5eaea1975f57b156867d2f6c554d7f___(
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
