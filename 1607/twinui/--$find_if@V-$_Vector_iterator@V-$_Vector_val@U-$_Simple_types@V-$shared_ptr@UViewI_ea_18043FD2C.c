/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@std@@V_lambda_7f7e7f1495e3406397856c2e030ac858_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@0@V10@0V_lambda_7f7e7f1495e3406397856c2e030ac858_@@@Z @ 0x18043FD2C
 * Callers:
 *     ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180447A50 (-_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo>>>>,_lambda_7f7e7f1495e3406397856c2e030ac858_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rdi
  _QWORD *result; // rax
  char v9; // [rsp+30h] [rbp+8h] BYREF

  for ( i = a2; i != a3; i += 16LL )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, char *))(**(_QWORD **)(*(_QWORD *)i + 16LL) + 72LL))(
           *(_QWORD *)(*(_QWORD *)i + 16LL),
           a4,
           &v9) >= 0
      && v9 )
    {
      break;
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
