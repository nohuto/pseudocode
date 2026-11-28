/*
 * XREFs of ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x18036699C
 * Callers:
 *     ??1?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180344098 (--1-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-$pai.c)
 *     ??1NotesManager@@UEAA@XZ @ 0x180344520 (--1NotesManager@@UEAA@XZ.c)
 *     _std::vector_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback____std::allocator_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback_______::operator__::_1_::catch$0 @ 0x180344E8C (_std--vector_std--pair_unsigned_long_Microsoft--WRL--ComPtr_INotesManagerCallback____std--alloca.c)
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x1803622F0 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 *     ?_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z @ 0x18036244C (-_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z.c)
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x18036255C (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(
        std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *this)
{
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Myfirst; // rbx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Mylast; // rsi
  INotesManagerCallback *ptr; // rcx

  Myfirst = this->_Myfirst;
  if ( this->_Myfirst )
  {
    Mylast = this->_Mylast;
    while ( Myfirst != Mylast )
    {
      ptr = Myfirst->second.ptr_;
      if ( ptr )
      {
        Myfirst->second.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      ++Myfirst;
    }
    operator delete(this->_Myfirst);
    this->_Myfirst = 0LL;
    this->_Mylast = 0LL;
    this->_Myend = 0LL;
  }
}
