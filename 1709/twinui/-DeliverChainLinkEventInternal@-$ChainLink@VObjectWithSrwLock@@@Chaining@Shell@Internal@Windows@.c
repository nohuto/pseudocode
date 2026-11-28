/*
 * XREFs of ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1802D7394
 * Callers:
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1802D6C3C (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x1802D8FA4 (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this,
        int type)
{
  _RTL_SRWLOCK *v4; // rbx
  char v5; // bp
  CSRWLock *v6; // rsi
  const Microsoft::WRL::ComPtr<IDCompositionVisual> *v7; // rax
  int v8; // r14d
  Windows::Internal::Shell::Chaining::IChainLink *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> payloadLink; // [rsp+50h] [rbp+8h] BYREF
  CAutoSRWExclusiveLock exclusiveLock; // [rsp+60h] [rbp+18h]

  v4 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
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
        v6 = (CSRWLock *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
        exclusiveLock._psrwLock = v6;
        AcquireSRWLockExclusive(&v6->m_SRWLock);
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
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
            (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&payloadLink,
            (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_lastSentPrev);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_lastSentPrev);
          this->m_prevChanged = this->m_prev.ptr_ != 0LL;
          v8 = 1;
        }
        else
        {
          v7 = Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
                 (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_lastSentPrev,
                 (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_prev);
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
            (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&payloadLink,
            v7);
          v8 = 0;
        }
        ptr = payloadLink.ptr_;
        if ( !payloadLink.ptr_ )
        {
LABEL_20:
          this->m_prevChangedEventInProgress = 0;
          break;
        }
        if ( v6 )
          ReleaseSRWLockExclusive(&v6->m_SRWLock);
        this->HandleChainLinkEventInternal(
          this,
          ptr,
          (Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkEventTypeInternal)v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&payloadLink);
      }
      if ( v6 )
        ReleaseSRWLockExclusive(&v6->m_SRWLock);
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
