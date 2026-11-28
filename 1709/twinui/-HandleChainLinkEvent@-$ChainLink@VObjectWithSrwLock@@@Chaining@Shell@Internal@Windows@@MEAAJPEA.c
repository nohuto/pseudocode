/*
 * XREFs of ?HandleChainLinkEvent@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@PEAUIChainLinkEventArgs@2345@@Z @ 0x1802D85B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x1802D6F8C (-ClearNextIfMatch@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUICh.c)
 *     ?RemoveFromChainIfPreviousMatches@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x1802DA358 (-RemoveFromChainIfPreviousMatches@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::HandleChainLinkEvent(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this,
        Windows::Internal::Shell::Chaining::IChainLink *link,
        Windows::Internal::Shell::Chaining::IChainLinkEventArgs *args)
{
  HRESULT v6; // eax
  unsigned int v7; // edi
  _RTL_SRWLOCK *v9; // rdi
  void *retaddr; // [rsp+48h] [rbp+0h]
  Windows::Internal::Shell::Chaining::ChainLinkEventType type; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> prev; // [rsp+68h] [rbp+20h] BYREF

  v6 = args->get_EventType(args, &type);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( type )
    {
      if ( type == ChainLinkEventType_NextRemoved )
      {
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ClearNextIfMatch(this, link);
      }
      else if ( type == ChainLinkEventType_SuccessorChanged )
      {
        prev.ptr_ = 0LL;
        v9 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
        AcquireSRWLockExclusive(v9);
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
          (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&prev,
          (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_prev);
        ++this->m_versionIndex;
        if ( v9 )
          ReleaseSRWLockExclusive(v9);
        if ( prev.ptr_ )
          prev.ptr_->HandleChainLinkEvent(prev.ptr_, link, args);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&prev);
      }
    }
    else
    {
      Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChainIfPreviousMatches(this, link);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xCDu,
      "internal\\onecoreuapshell\\inc\\chaininghelpers.h",
      v6);
    return v7;
  }
}
