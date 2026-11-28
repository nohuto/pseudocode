/*
 * XREFs of wil::details::ScopeExitFn__lambda_3b0f96b9987f64e49c440409cfcf87c1___::_ScopeExitFn__lambda_3b0f96b9987f64e49c440409cfcf87c1___ @ 0x18018A3F4
 * Callers:
 *     _Windows::Internal::Shell::JumpView::JumpListBrokered::LoadJumpList_::_1_::dtor$6 @ 0x18013B3B0 (_Windows--Internal--Shell--JumpView--JumpListBrokered--LoadJumpList_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn__lambda_3b0f96b9987f64e49c440409cfcf87c1___::_ScopeExitFn__lambda_3b0f96b9987f64e49c440409cfcf87c1___(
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
