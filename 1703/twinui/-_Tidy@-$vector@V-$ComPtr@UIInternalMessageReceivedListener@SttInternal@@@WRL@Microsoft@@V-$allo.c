/*
 * XREFs of ?_Tidy@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18044E898
 * Callers:
 *     ??1?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18044C240 (--1-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$allocato.c)
 *     ??1SttExperienceManager@@UEAA@XZ @ 0x18044C29C (--1SttExperienceManager@@UEAA@XZ.c)
 *     _std::vector_Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener__std::allocator_Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener_____::operator__::_1_::catch$0 @ 0x18044C53C (_std--vector_Microsoft--WRL--ComPtr_SttInternal--IInternalMessageReceivedListener__std--allocato.c)
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x18044C720 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Tidy(
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *this)
{
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *Myfirst; // rbx
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *Mylast; // rsi
  SttInternal::IInternalMessageReceivedListener *ptr; // rcx

  Myfirst = this->_Myfirst;
  if ( this->_Myfirst )
  {
    Mylast = this->_Mylast;
    while ( Myfirst != Mylast )
    {
      ptr = Myfirst->ptr_;
      if ( Myfirst->ptr_ )
      {
        Myfirst->ptr_ = 0LL;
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
