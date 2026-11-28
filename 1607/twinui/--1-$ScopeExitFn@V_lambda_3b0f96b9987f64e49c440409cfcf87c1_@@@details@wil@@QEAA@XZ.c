/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_3b0f96b9987f64e49c440409cfcf87c1_@@@details@wil@@QEAA@XZ @ 0x1803DED38
 * Callers:
 *     _Windows::Internal::Shell::JumpView::JumpListBrokered::LoadJumpList_::_1_::dtor$6 @ 0x1801F3EFF (_Windows--Internal--Shell--JumpView--JumpListBrokered--LoadJumpList_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_3b0f96b9987f64e49c440409cfcf87c1_>::~ScopeExitFn<_lambda_3b0f96b9987f64e49c440409cfcf87c1_>(
        __int64 *a1)
{
  __int64 v1; // rcx

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    v1 = *a1;
    if ( !*(_DWORD *)v1 )
      CoTaskMemFree(*(LPVOID *)(v1 + 8));
  }
}
