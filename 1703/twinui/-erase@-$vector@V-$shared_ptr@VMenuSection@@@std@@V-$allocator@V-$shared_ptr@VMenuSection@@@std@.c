/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@@Z @ 0x18001FA04
 * Callers:
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x18001A900 (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > *__fastcall std::vector<std::shared_ptr<MenuSection>>::erase(
        std::vector<std::shared_ptr<MenuSection>> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > _Where)
{
  std::shared_ptr<MenuSection> *Mylast; // rbp
  std::shared_ptr<MenuSection> *i; // rdi
  std::shared_ptr<MenuSection> *v8; // rbp
  std::shared_ptr<MenuSection> *j; // rdi
  std::_Ref_count_base *v10; // rcx
  std::_Ref_count_base *Rep; // rcx
  MenuSection *Ptr; // rax
  std::_Ref_count_base *v13; // rdx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > *v14; // rax
  __int128 v15; // [rsp+20h] [rbp-18h] BYREF

  Mylast = this->_Mylast;
  for ( i = _Where._Ptr + 1; i != Mylast; ++i )
  {
    v15 = 0LL;
    if ( &v15 == (__int128 *)i )
    {
      Rep = (std::_Ref_count_base *)*((_QWORD *)&v15 + 1);
      Ptr = (MenuSection *)v15;
    }
    else
    {
      Rep = i->_Rep;
      i->_Rep = 0LL;
      Ptr = i->_Ptr;
      i->_Ptr = 0LL;
    }
    v13 = i[-1]._Rep;
    i[-1]._Rep = Rep;
    i[-1]._Ptr = Ptr;
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
  }
  v8 = this->_Mylast;
  for ( j = v8 - 1; j != v8; ++j )
  {
    v10 = j->_Rep;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  --this->_Mylast;
  v14 = result;
  result->_Ptr = _Where._Ptr;
  return v14;
}
