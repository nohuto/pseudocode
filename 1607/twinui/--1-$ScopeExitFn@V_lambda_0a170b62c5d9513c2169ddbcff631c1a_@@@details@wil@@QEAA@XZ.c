/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_0a170b62c5d9513c2169ddbcff631c1a_@@@details@wil@@QEAA@XZ @ 0x180493474
 * Callers:
 *     _CFilePickerController::ProtectFile_::_1_::dtor$3 @ 0x18049E0CA (_CFilePickerController--ProtectFile_--_1_--dtor$3.c)
 * Callees:
 *     ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z @ 0x1804922DC (--$SHCoFreeArray@G@@YAXPEAPEAG_K@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_0a170b62c5d9513c2169ddbcff631c1a_>::~ScopeExitFn<_lambda_0a170b62c5d9513c2169ddbcff631c1a_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    SHCoFreeArray<unsigned short>(**(LPVOID ***)a1, **(unsigned int **)(a1 + 8));
  }
}
