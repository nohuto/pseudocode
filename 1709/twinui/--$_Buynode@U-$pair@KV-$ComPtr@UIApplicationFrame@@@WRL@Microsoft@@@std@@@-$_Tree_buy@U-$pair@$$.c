/*
 * XREFs of ??$_Buynode@U?$pair@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@1@@Z @ 0x1800A7A00
 * Callers:
 *     ??A?$map@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@AEBK@Z @ 0x180026010 (--A-$map@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CB.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@2@XZ @ 0x18000930C (-_Buynode0@-$_Tree_buy@U-$pair@$$CBKV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@V-$alloc.c)
 */

std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> >,void *> *__fastcall std::_Tree_buy<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>::_Buynode<std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>>(
        std::_Tree_buy<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >> *this,
        std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *_V0)
{
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> >,void *> *v3; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> >,void *> *v4; // r8
  std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> > *p_Myval; // rax
  Microsoft::WRL::ComPtr<IApplicationFrame> *p_second; // rcx
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *_Pnode; // [rsp+50h] [rbp+18h]

  v3 = std::_Tree_buy<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>::_Buynode0((std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> >> *)this);
  v4 = v3;
  _Pnode = (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *)v3;
  *(_WORD *)&v3->_Color = 0;
  try
  {
    p_Myval = &v3->_Myval;
    if ( p_Myval )
    {
      LODWORD(p_Myval->first.ptr_) = _V0->first;
      p_second = &_V0->second;
      p_Myval->second.ptr_ = 0LL;
      if ( &p_Myval->second != (Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> *)&_V0->second )
      {
        p_Myval->second.ptr_ = (IOcclusionBasedApplicationViewPosition *)p_second->ptr_;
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
