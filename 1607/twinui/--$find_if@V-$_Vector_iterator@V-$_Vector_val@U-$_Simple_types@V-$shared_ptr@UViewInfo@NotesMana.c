/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@std@@V_lambda_747749829fc93bbba2542a310db84944_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@0@V10@0V_lambda_747749829fc93bbba2542a310db84944_@@@Z @ 0x18043FCA0
 * Callers:
 *     ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x180444B50 (-SetFocusToNextView@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     _anonymous_namespace_::MatchesWindow @ 0x180442E1C (_anonymous_namespace_--MatchesWindow.c)
 */

__int64 **__fastcall std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo>>>>,_lambda_747749829fc93bbba2542a310db84944_>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int128 *a4)
{
  __int64 *i; // rbx
  __int64 v7; // rax
  int v8; // eax
  char v9; // dl
  __int64 **result; // rax
  __int128 v11; // [rsp+20h] [rbp-18h]
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v11 = *a4;
  for ( i = a2; i != a3; i += 2 )
  {
    ++**((_DWORD **)&v11 + 1);
    v7 = *i;
    v12 = 0;
    v8 = anonymous_namespace_::MatchesWindow(*(_QWORD *)(v7 + 16), *(_QWORD *)(v7 + 24), v11, &v12);
    v9 = 0;
    if ( !v8 )
      v9 = v12;
    if ( v9 )
      break;
  }
  result = a1;
  *a1 = i;
  return result;
}
