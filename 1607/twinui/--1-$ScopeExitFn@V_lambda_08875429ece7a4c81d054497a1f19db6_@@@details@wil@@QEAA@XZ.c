/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_08875429ece7a4c81d054497a1f19db6_@@@details@wil@@QEAA@XZ @ 0x180440338
 * Callers:
 *     _NotesManager::_CreateMainWindow_::_1_::dtor$0 @ 0x180448789 (_NotesManager--_CreateMainWindow_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_08875429ece7a4c81d054497a1f19db6_>::~ScopeExitFn<_lambda_08875429ece7a4c81d054497a1f19db6_>(
        _BYTE *a1)
{
  __int64 result; // rax
  HWND v3; // rcx

  if ( a1[8] )
  {
    a1[8] = 0;
    result = *(_QWORD *)a1;
    v3 = *(HWND *)(*(_QWORD *)a1 + 176LL);
    if ( v3 )
    {
      DestroyWindow(v3);
      result = *(_QWORD *)a1;
      *(_QWORD *)(*(_QWORD *)a1 + 176LL) = 0LL;
    }
  }
  return result;
}
