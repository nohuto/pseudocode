/*
 * XREFs of ?HandleChainLinkEvent@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@PEAUIChainLinkEventArgs@2345@@Z @ 0x1803041C0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x180302B6C (-ClearNextIfMatch@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUICh.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180304AB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?RemoveFromChainIfPreviousMatches@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x180305E84 (-RemoveFromChainIfPreviousMatches@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::HandleChainLinkEvent(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this,
        Windows::Internal::Shell::Chaining::IChainLink *link,
        Windows::Internal::Shell::Chaining::IChainLinkEventArgs *args)
{
  HRESULT v6; // eax
  unsigned int v7; // esi
  CAutoSRWExclusiveLock exclusiveLock; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Windows::Internal::Shell::Chaining::ChainLinkEventType type; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> prev; // [rsp+68h] [rbp+20h] BYREF

  v10 = -2LL;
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
        ObjectWithSrwLock::LockExclusive(
          (ObjectWithSrwLock *)&this->gap8[*(int *)(*(_QWORD *)this->gap8 + 4LL)],
          &exclusiveLock);
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
          (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&prev,
          (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_prev);
        ++this->m_versionIndex;
        if ( exclusiveLock._psrwLock )
          ReleaseSRWLockExclusive(&exclusiveLock._psrwLock->m_SRWLock);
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
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0xCDu, "internal\\shell\\inc\\chaininghelpers.h", v6);
    return v7;
  }
}
