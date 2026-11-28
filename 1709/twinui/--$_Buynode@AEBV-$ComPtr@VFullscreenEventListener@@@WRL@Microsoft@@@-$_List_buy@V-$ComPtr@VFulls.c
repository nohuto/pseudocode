/*
 * XREFs of ??$_Buynode@AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@1@PEAU21@0AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x1800AC564
 * Callers:
 *     ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x1800AC508 (-push_back@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFu.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x180028708 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V.c)
 */

std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *__fastcall std::_List_buy<Microsoft::WRL::ComPtr<FullscreenEventListener>>::_Buynode<Microsoft::WRL::ComPtr<FullscreenEventListener> const &>(
        std::_List_buy<Microsoft::WRL::ComPtr<FullscreenEventListener>> *this,
        std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *_Next,
        std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *_Prev,
        const Microsoft::WRL::ComPtr<FullscreenEventListener> *_V0)
{
  std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *result; // rax
  FullscreenEventListener *ptr; // rcx

  result = std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_Buynode0(
             this,
             _Next,
             _Prev);
  try
  {
    if ( result != (std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *)-16LL )
    {
      ptr = _V0->ptr_;
      result->_Myval = (Microsoft::WRL::ComPtr<FullscreenEventListener>)_V0->ptr_;
      if ( ptr )
        _InterlockedIncrement(&ptr->refcount_);
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
