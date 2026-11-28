/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x180416720
 * Callers:
 *     ShellPositionerManager::DoWorkForEachMonitor__lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a___ @ 0x180414874 (ShellPositionerManager--DoWorkForEachMonitor__lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a___.c)
 *     ??1?$map@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@5@@std@@QEAA@XZ @ 0x180415180 (--1-$map@KV-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CB.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@2@@Z @ 0x1804166C8 (-_Erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U-$less@K@std@@V-.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1804167E8 (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U-$le_ea_1804167E8.c)
 */

std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> > > > > *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>,0>>::erase(
        std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> > >,0> > *this,
        std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> > > > > *result,
        std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> > > > > _First,
        std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> > > > > _Last)
{
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *Myhead; // rdx
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *Ptr; // rbx
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *v9; // rax
  std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> > > > > v10; // r8
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *Right; // rax
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *i; // rax
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> > > > > resulta; // [rsp+30h] [rbp+8h] BYREF

  Myhead = this->_Myhead;
  Ptr = _First._Ptr;
  if ( _First._Ptr == this->_Myhead->_Left && _Last._Ptr == Myhead )
  {
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>,0>>::_Erase(
      this,
      Myhead->_Parent);
    this->_Myhead->_Parent = this->_Myhead;
    this->_Myhead->_Left = this->_Myhead;
    this->_Myhead->_Right = this->_Myhead;
    v9 = this->_Myhead;
    this->_Mysize = 0LL;
    result->_Ptr = v9->_Left;
  }
  else
  {
    while ( Ptr != _Last._Ptr )
    {
      v10._Ptr = Ptr;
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
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>,0>>::erase(
        this,
        &resulta,
        v10);
    }
    result->_Ptr = Ptr;
  }
  return result;
}
