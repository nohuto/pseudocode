/*
 * XREFs of ?clear@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18044E95C
 * Callers:
 *     ??4?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18044C36C (--4-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$allocato.c)
 *     ?OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18044D5E0 (-OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::clear(
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *this)
{
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *Mylast; // rsi
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *i; // rbx
  SttInternal::IInternalMessageReceivedListener *ptr; // rcx

  Mylast = this->_Mylast;
  for ( i = this->_Myfirst; i != Mylast; ++i )
  {
    ptr = i->ptr_;
    if ( i->ptr_ )
    {
      i->ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  this->_Mylast = this->_Myfirst;
}
