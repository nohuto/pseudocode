/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@PEAV?$shared_ptr@VMenuSection@@@2@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@YAPEAV?$shared_ptr@VMenuSection@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@0@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001FB10
 * Callers:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18001F958 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

std::shared_ptr<MenuSection> *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection>>>>,std::shared_ptr<MenuSection> *,std::allocator<std::shared_ptr<MenuSection>>>(
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > _First,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > _Last,
        std::shared_ptr<MenuSection> *_Dest,
        std::_Wrap_alloc<std::allocator<std::shared_ptr<MenuSection> > > *a4,
        std::_Nonscalar_ptr_iterator_tag _Last_0)
{
  std::shared_ptr<MenuSection> *v5; // rsi
  std::_Ref_count_base *Rep; // r14
  MenuSection *Ptr; // r15
  std::_Ref_count_base *v10; // rcx
  std::_Ref_count_base **p_Rep; // rbx
  std::shared_ptr<MenuSection> *v13; // [rsp+60h] [rbp+18h]

  v13 = _Dest;
  v5 = _Dest;
  try
  {
    while ( _First._Ptr != _Last._Ptr )
    {
      if ( v5 )
      {
        v5->_Ptr = 0LL;
        v5->_Rep = 0LL;
        Rep = _First._Ptr->_Rep;
        Ptr = _First._Ptr->_Ptr;
        if ( Rep )
          _InterlockedIncrement((volatile signed __int32 *)&Rep->_Uses);
        v10 = v5->_Rep;
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
        v5->_Rep = Rep;
        v5->_Ptr = Ptr;
      }
      v13 = ++v5;
      ++_First._Ptr;
    }
  }
  catch ( ... )
  {
    if ( _Dest != v13 )
    {
      p_Rep = &_Dest->_Rep;
      do
      {
        if ( *p_Rep )
          std::_Ref_count_base::_Decref(*p_Rep);
        p_Rep += 2;
      }
      while ( p_Rep - 1 != (std::_Ref_count_base **)v13 );
    }
    throw;
  }
  return v5;
}
