/*
 * XREFs of ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x180302F68
 * Callers:
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1803027B8 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x180304B38 (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180304AB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this,
        int type)
{
  _RTL_SRWLOCK *v4; // rbx
  char v5; // si
  const Microsoft::WRL::ComPtr<IDCompositionVisual> *v6; // rax
  int v7; // ebp
  Windows::Internal::Shell::Chaining::IChainLink *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> payloadLink; // [rsp+50h] [rbp+8h] BYREF
  CAutoSRWExclusiveLock exclusiveLock; // [rsp+60h] [rbp+18h] BYREF

  v4 = (_RTL_SRWLOCK *)&this->gap8[*(int *)(*(_QWORD *)this->gap8 + 4LL)];
  AcquireSRWLockExclusive(v4);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( type >= 0 )
  {
    if ( type <= 1 )
    {
      v5 = 0;
      while ( 1 )
      {
        payloadLink.ptr_ = 0LL;
        ObjectWithSrwLock::LockExclusive(
          (ObjectWithSrwLock *)&this->gap8[*(int *)(*(_QWORD *)this->gap8 + 4LL)],
          &exclusiveLock);
        if ( this->m_prevChangedEventInProgress && !v5 )
          break;
        v5 = 1;
        this->m_prevChangedEventInProgress = 1;
        if ( !this->m_prevChanged )
          goto LABEL_20;
        this->m_prevChanged = 0;
        if ( this->m_lastSentPrev.ptr_ )
          goto LABEL_15;
        if ( !this->m_prev.ptr_ )
          goto LABEL_20;
        if ( this->m_lastSentPrev.ptr_ )
        {
LABEL_15:
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
            (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&payloadLink,
            (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_lastSentPrev);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_lastSentPrev);
          this->m_prevChanged = this->m_prev.ptr_ != 0LL;
          v7 = 1;
        }
        else
        {
          v6 = Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
                 (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_lastSentPrev,
                 (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_prev);
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
            (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&payloadLink,
            v6);
          v7 = 0;
        }
        ptr = payloadLink.ptr_;
        if ( !payloadLink.ptr_ )
        {
LABEL_20:
          this->m_prevChangedEventInProgress = 0;
          break;
        }
        if ( exclusiveLock._psrwLock )
          ReleaseSRWLockExclusive(&exclusiveLock._psrwLock->m_SRWLock);
        this->HandleChainLinkEventInternal(
          this,
          ptr,
          (Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkEventTypeInternal)v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&payloadLink);
      }
      if ( exclusiveLock._psrwLock )
        ReleaseSRWLockExclusive(&exclusiveLock._psrwLock->m_SRWLock);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&payloadLink);
    }
    else if ( type == 2 )
    {
      ((void (__fastcall *)(Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *, _QWORD))this->HandleChainLinkEventInternal)(
        this,
        0LL);
    }
  }
}
