/*
 * XREFs of wil::ResultFromException__lambda_7ad5d0c16635971b7ae33182c9446b33___ @ 0x180341C30
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180362D08 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x180367740 (-erase@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_7ad5d0c16635971b7ae33182c9446b33___(
        NotesManager::_OnViewDestroyed::__l17::<lambda_7ad5d0c16635971b7ae33182c9446b33> *functor)
{
  __int64 v1; // rax
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > result; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase(
      &functor->__this->m_viewInfos,
      &result,
      functor->findIter->std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > >);
    v1 = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return v1;
}
