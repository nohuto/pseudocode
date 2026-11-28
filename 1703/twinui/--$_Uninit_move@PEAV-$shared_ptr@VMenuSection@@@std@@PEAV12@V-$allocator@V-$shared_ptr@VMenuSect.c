/*
 * XREFs of ??$_Uninit_move@PEAV?$shared_ptr@VMenuSection@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@VMenuSection@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001FBA0
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAX_K@Z @ 0x18001F790 (-_Reallocate@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@.c)
 * Callees:
 *     <none>
 */

std::shared_ptr<MenuSection> *__fastcall std::_Uninit_move<std::shared_ptr<MenuSection> *,std::shared_ptr<MenuSection> *,std::allocator<std::shared_ptr<MenuSection>>,std::shared_ptr<MenuSection>>(
        std::shared_ptr<MenuSection> *_First,
        std::shared_ptr<MenuSection> *_Last,
        std::shared_ptr<MenuSection> *_Dest,
        std::_Wrap_alloc<std::allocator<std::shared_ptr<MenuSection> > > *a4,
        std::shared_ptr<MenuSection> *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  std::shared_ptr<MenuSection> *v6; // r9
  MenuSection *Ptr; // rcx
  std::_Ref_count_base **p_Rep; // rbx
  std::shared_ptr<MenuSection> *v10; // [rsp+50h] [rbp+18h]
  std::shared_ptr<MenuSection> *_Next; // [rsp+58h] [rbp+20h]

  v10 = _Dest;
  v6 = _First;
  _Next = _Dest;
  try
  {
    if ( _First != _Last )
    {
      do
      {
        if ( _Dest )
        {
          _Dest->_Ptr = 0LL;
          _Dest->_Rep = 0LL;
          if ( _Dest != v6 )
          {
            _Dest->_Rep = v6->_Rep;
            v6->_Rep = 0LL;
            Ptr = _Dest->_Ptr;
            _Dest->_Ptr = v6->_Ptr;
            v6->_Ptr = Ptr;
          }
        }
        v10 = ++_Dest;
        ++v6;
      }
      while ( v6 != _Last );
    }
  }
  catch ( ... )
  {
    if ( _Next != v10 )
    {
      p_Rep = &_Next->_Rep;
      do
      {
        if ( *p_Rep )
          std::_Ref_count_base::_Decref(*p_Rep);
        p_Rep += 2;
      }
      while ( p_Rep - 1 != (std::_Ref_count_base **)v10 );
    }
    throw;
  }
  return _Dest;
}
