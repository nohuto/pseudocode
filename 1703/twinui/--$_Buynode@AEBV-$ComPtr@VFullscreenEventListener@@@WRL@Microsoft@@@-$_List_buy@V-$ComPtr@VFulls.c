/*
 * XREFs of ??$_Buynode@AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@1@PEAU21@0AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x1800BCEE4
 * Callers:
 *     ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x1800BCE88 (-push_back@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFu.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x1800B448C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIRudeWindowManagerEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802DF994 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIFullScreenPositionerNotification@@U-$Interface.c)
 */

std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *__fastcall std::_List_buy<Microsoft::WRL::ComPtr<FullscreenEventListener>>::_Buynode<Microsoft::WRL::ComPtr<FullscreenEventListener> const &>(
        std::_List_buy<Microsoft::WRL::ComPtr<FullscreenEventListener>> *this,
        std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *_Next,
        std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *_Prev,
        const Microsoft::WRL::ComPtr<FullscreenEventListener> *_V0)
{
  std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *v5; // rax
  FullscreenEventListener *ptr; // rcx
  unsigned __int64 v7; // r8
  std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *v8; // r10
  std::_Container_proxy *_Pnode; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_Buynode0(
         this,
         _Next,
         _Prev);
  v8 = v5;
  _Pnode = (std::_Container_proxy *)v5;
  try
  {
    if ( v5 != (std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *)-16LL )
    {
      ptr = _V0->ptr_;
      v5->_Myval = (Microsoft::WRL::ComPtr<FullscreenEventListener>)_V0->ptr_;
      if ( ptr )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<std::_Container_proxy>>::deallocate(
      (std::_Wrap_alloc<std::allocator<std::_Container_proxy> > *)ptr,
      _Pnode,
      v7);
    throw;
  }
  return v8;
}
