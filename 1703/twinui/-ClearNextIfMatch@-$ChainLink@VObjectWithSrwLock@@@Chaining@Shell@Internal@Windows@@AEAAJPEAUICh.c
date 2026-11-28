/*
 * XREFs of ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x180302B6C
 * Callers:
 *     ?HandleChainLinkEvent@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@PEAUIChainLinkEventArgs@2345@@Z @ 0x1803041C0 (-HandleChainLinkEvent@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEA.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180013C60 (-Release@-$RuntimeClass@U-$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018D274 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@12@$$QEAW4ChainLinkEventType@Chaining@Shell@Internal@Windows@@@Z @ 0x1802FEF8C (--$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180304AB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ClearNextIfMatch(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this,
        Windows::Internal::Shell::Chaining::IChainLink *nextToClear)
{
  _RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rax
  unsigned int v6; // ebx
  CSRWLock *psrwLock; // rcx
  Windows::Internal::Shell::Chaining::IChainLink *ptr; // rdi
  Windows::Internal::Shell::Chaining::ChainLinkEventArgs *v9; // rbx
  void *retaddr; // [rsp+38h] [rbp+0h]
  CAutoSRWExclusiveLock exclusiveLock; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> prev; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLinkEventArgs> args; // [rsp+50h] [rbp+18h] BYREF

  v4 = (_RTL_SRWLOCK *)&this->gap8[*(int *)(*(_QWORD *)this->gap8 + 4LL)];
  AcquireSRWLockExclusive(v4);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  v5 = *(_QWORD *)this->gap8;
  prev.ptr_ = 0LL;
  ObjectWithSrwLock::LockExclusive((ObjectWithSrwLock *)&this->gap8[*(int *)(v5 + 4)], &exclusiveLock);
  if ( this->m_next.ptr_ == nextToClear )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_next);
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
      (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&prev,
      (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_prev);
    psrwLock = exclusiveLock._psrwLock;
    ++this->m_versionIndex;
    if ( psrwLock )
      ReleaseSRWLockExclusive(&psrwLock->m_SRWLock);
    ptr = prev.ptr_;
    if ( prev.ptr_ )
    {
      LODWORD(exclusiveLock._psrwLock) = 2;
      Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType>(
        &args,
        (Windows::Internal::Shell::Chaining::ChainLinkEventType *)&exclusiveLock);
      v9 = args.ptr_;
      if ( args.ptr_ )
        ptr->HandleChainLinkEvent(ptr, this, args.ptr_);
      else
        wil::details::in1diag3::Log_Hr(retaddr, 0x22Eu, "internal\\shell\\inc\\chaininghelpers.h", 0x8007000E);
      if ( v9 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v9);
    }
    v6 = 0;
  }
  else
  {
    v6 = -2147483636;
    wil::details::in1diag3::Return_Hr(retaddr, 0x219u, "internal\\shell\\inc\\chaininghelpers.h", -2147483636);
    if ( exclusiveLock._psrwLock )
      ReleaseSRWLockExclusive(&exclusiveLock._psrwLock->m_SRWLock);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&prev);
  return v6;
}
