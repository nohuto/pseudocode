/*
 * XREFs of ??$ResultFromException@V_lambda_61a064da269004c8eafcc3953c6ee66b_@@@wil@@YAJ$$QEAV_lambda_61a064da269004c8eafcc3953c6ee66b_@@@Z @ 0x18043ED78
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044BFFC (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@.c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x1803D3614 (-erase@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_61a064da269004c8eafcc3953c6ee66b_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase(*(_QWORD *)a1 + 320LL, &v3, **(_QWORD **)(a1 + 8));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
