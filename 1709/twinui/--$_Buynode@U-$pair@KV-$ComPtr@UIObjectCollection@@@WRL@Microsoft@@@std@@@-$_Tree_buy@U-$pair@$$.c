/*
 * XREFs of ??$_Buynode@U?$pair@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@1@@Z @ 0x1803DF6F4
 * Callers:
 *     ??A?$map@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@AEBK@Z @ 0x1803DFD18 (--A-$map@KV-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CB.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@2@XZ @ 0x18029FE04 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBKV-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@V-$alloc.c)
 */

std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *__fastcall std::_Tree_buy<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>::_Buynode<std::pair<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>>(
        std::_Tree_buy<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >> *this,
        std::pair<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection> > *_V0)
{
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *v3; // rax
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *v4; // r8
  std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> > *p_Myval; // rax
  Microsoft::WRL::ComPtr<IObjectCollection> *p_second; // rcx
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *_Pnode; // [rsp+50h] [rbp+18h]

  v3 = std::_Tree_buy<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>::_Buynode0(this);
  v4 = v3;
  _Pnode = v3;
  *(_WORD *)&v3->_Color = 0;
  try
  {
    p_Myval = &v3->_Myval;
    if ( p_Myval )
    {
      p_Myval->first = _V0->first;
      p_second = &_V0->second;
      p_Myval->second.ptr_ = 0LL;
      if ( &p_Myval->second != &_V0->second )
      {
        p_Myval->second = (Microsoft::WRL::ComPtr<IObjectCollection>)p_second->ptr_;
        p_second->ptr_ = 0LL;
      }
    }
  }
  catch ( ... )
  {
    operator delete(_Pnode);
    throw;
  }
  return v4;
}
