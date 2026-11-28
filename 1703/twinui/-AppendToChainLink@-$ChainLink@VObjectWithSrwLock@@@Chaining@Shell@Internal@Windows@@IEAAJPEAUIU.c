/*
 * XREFs of ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1803027B8
 * Callers:
 *     _lambda_d44d12f854edefc08847aa02847f99a0_::operator() @ 0x180301C88 (_lambda_d44d12f854edefc08847aa02847f99a0_--operator().c)
 * Callees:
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_980e5bf982dd22897162bb149475091f_::operator() @ 0x180301A60 (_lambda_980e5bf982dd22897162bb149475091f_--operator().c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x180302F68 (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180304AB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this,
        IUnknown *objectToAppendTo)
{
  _RTL_SRWLOCK *v4; // rbx
  HRESULT v5; // eax
  int v6; // ebx
  unsigned int v7; // edx
  bool m_shouldRun; // si
  CSRWLock *psrwLock; // rcx
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> exitFunctor; // [rsp+20h] [rbp-30h] BYREF
  wil::details::ScopeExitFn<<lambda_980e5bf982dd22897162bb149475091f> > cleanupChain; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> linkToAppendTo; // [rsp+70h] [rbp+20h] BYREF
  CAutoSRWExclusiveLock exclusiveLock; // [rsp+78h] [rbp+28h] BYREF

  v4 = (_RTL_SRWLOCK *)&this->gap8[*(int *)(*(_QWORD *)this->gap8 + 4LL)];
  AcquireSRWLockExclusive(v4);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  linkToAppendTo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&linkToAppendTo);
  v5 = objectToAppendTo->QueryInterface(
         objectToAppendTo,
         &GUID_602076f4_9793_429d_a999_f951052e28e9,
         (void **)&linkToAppendTo);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x14Cu, "internal\\shell\\inc\\chaininghelpers.h", v5);
    goto LABEL_18;
  }
  v6 = linkToAppendTo.ptr_->AppendChainLink(linkToAppendTo.ptr_, this);
  if ( v6 < 0 )
    goto LABEL_18;
  exitFunctor.initialPosition = (Windows::Gaming::UI::GameChatOverlayPosition *)this;
  exitFunctor.__this = (SttExperienceManager *const)&linkToAppendTo;
  wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(
    (wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > *)&cleanupChain,
    &exitFunctor);
  ObjectWithSrwLock::LockExclusive(
    (ObjectWithSrwLock *)&this->gap8[*(int *)(*(_QWORD *)this->gap8 + 4LL)],
    &exclusiveLock);
  if ( this->m_next.ptr_ )
  {
    v7 = 355;
  }
  else
  {
    if ( !this->m_prev.ptr_ )
    {
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
        (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_prev,
        (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&linkToAppendTo);
      psrwLock = exclusiveLock._psrwLock;
      ++this->m_versionIndex;
      this->m_prevChanged = 1;
      if ( psrwLock )
        ReleaseSRWLockExclusive(&psrwLock->m_SRWLock);
      m_shouldRun = 0;
      Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(this, PrevAdded);
      v6 = 0;
      goto LABEL_16;
    }
    v7 = 357;
  }
  v6 = -2147024811;
  wil::details::in1diag3::Return_Hr(retaddr, v7, "internal\\shell\\inc\\chaininghelpers.h", -2147024811);
  if ( exclusiveLock._psrwLock )
    ReleaseSRWLockExclusive(&exclusiveLock._psrwLock->m_SRWLock);
  m_shouldRun = cleanupChain.m_shouldRun;
LABEL_16:
  if ( m_shouldRun )
  {
    cleanupChain.m_shouldRun = 0;
    lambda_980e5bf982dd22897162bb149475091f_::operator()(&cleanupChain);
  }
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&linkToAppendTo);
  return (unsigned int)v6;
}
