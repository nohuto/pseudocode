/*
 * XREFs of ?clear@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1803671EC
 * Callers:
 *     ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180344CA8 (--4-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-$pai.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::clear(
        std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *this)
{
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Mylast; // rsi
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *i; // rbx
  INotesManagerCallback *ptr; // rcx

  Mylast = this->_Mylast;
  for ( i = this->_Myfirst; i != Mylast; ++i )
  {
    ptr = i->second.ptr_;
    if ( ptr )
    {
      i->second.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  this->_Mylast = this->_Myfirst;
}
