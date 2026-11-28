/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x180367740
 * Callers:
 *     wil::ResultFromException__lambda_7ad5d0c16635971b7ae33182c9446b33___ @ 0x180341C30 (wil--ResultFromException__lambda_7ad5d0c16635971b7ae33182c9446b33___.c)
 *     wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___ @ 0x180341C8C (wil--ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18035D154 (-_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > *__fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase(
        std::vector<std::shared_ptr<NotesManager::ViewInfo>> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > _Where)
{
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rbp
  std::shared_ptr<NotesManager::ViewInfo> *i; // rdi
  std::_Ref_count_base *Rep; // rcx
  NotesManager::ViewInfo *Ptr; // rax
  std::_Ref_count_base *v10; // rdx
  std::shared_ptr<NotesManager::ViewInfo> *v11; // rbp
  std::shared_ptr<NotesManager::ViewInfo> *j; // rdi
  std::_Ref_count_base *v13; // rcx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > *v14; // rax
  __int128 v15; // [rsp+20h] [rbp-18h] BYREF

  Mylast = this->_Mylast;
  for ( i = _Where._Ptr + 1; i != Mylast; ++i )
  {
    v15 = 0LL;
    if ( &v15 == (__int128 *)i )
    {
      Rep = (std::_Ref_count_base *)*((_QWORD *)&v15 + 1);
      Ptr = (NotesManager::ViewInfo *)v15;
    }
    else
    {
      Rep = i->_Rep;
      i->_Rep = 0LL;
      Ptr = i->_Ptr;
      i->_Ptr = 0LL;
    }
    v10 = i[-1]._Rep;
    i[-1]._Rep = Rep;
    i[-1]._Ptr = Ptr;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  v11 = this->_Mylast;
  for ( j = v11 - 1; j != v11; ++j )
  {
    v13 = j->_Rep;
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
  }
  --this->_Mylast;
  v14 = result;
  result->_Ptr = _Where._Ptr;
  return v14;
}
