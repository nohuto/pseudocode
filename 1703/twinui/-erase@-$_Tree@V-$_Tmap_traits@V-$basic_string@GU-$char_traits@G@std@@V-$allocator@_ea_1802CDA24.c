/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802CDA24
 * Callers:
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1802C8FBC (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ?_Eqrange@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@std@@V12@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802C9F7C (-_Eqrange@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@0@Z @ 0x1802CD634 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring >,std::allocator<std::pair<std::wstring const ,int> >,0> > *this,
        std::wstring *_Keyval)
{
  __int64 v3; // rbx
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *Ptr; // rax
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *Right; // rcx
  std::_Tree_node<std::pair<std::wstring const ,int>,void *> *i; // rcx
  std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > >,std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > > > _Where; // [rsp+20h] [rbp-18h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > > result; // [rsp+50h] [rbp+18h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Eqrange(
    this,
    &_Where,
    _Keyval);
  v3 = 0LL;
  Ptr = _Where.first._Ptr;
  while ( Ptr != _Where.second._Ptr )
  {
    ++v3;
    if ( !Ptr->_Isnil )
    {
      Right = Ptr->_Right;
      if ( Right->_Isnil )
      {
        for ( i = Ptr->_Parent; !i->_Isnil && Ptr == i->_Right; i = i->_Parent )
          Ptr = i;
        Ptr = i;
      }
      else
      {
        do
        {
          Ptr = Right;
          Right = Right->_Left;
        }
        while ( !Right->_Isnil );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
    this,
    &result,
    _Where.first.std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > >,
    _Where.second.std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > >);
  return v3;
}
