/*
 * XREFs of ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1802D6C3C
 * Callers:
 *     _lambda_da18d0180434a35009e4aa6a53ebf4a8_::operator() @ 0x1802D6110 (_lambda_da18d0180434a35009e4aa6a53ebf4a8_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_980e5bf982dd22897162bb149475091f_::operator() @ 0x1802D5DF8 (_lambda_980e5bf982dd22897162bb149475091f_--operator().c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1802D7394 (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this,
        IUnknown *objectToAppendTo)
{
  _RTL_SRWLOCK *v4; // rbx
  HRESULT v5; // eax
  int v6; // esi
  __int64 v7; // rax
  _RTL_SRWLOCK *v8; // rbx
  unsigned int v9; // edx
  wil::details::ScopeExitFn<<lambda_980e5bf982dd22897162bb149475091f> > cleanupChain; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> linkToAppendTo; // [rsp+50h] [rbp+10h] BYREF

  v4 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x14Cu,
      "internal\\onecoreuapshell\\inc\\chaininghelpers.h",
      v5);
    goto LABEL_16;
  }
  v6 = linkToAppendTo.ptr_->AppendChainLink(linkToAppendTo.ptr_, this);
  if ( v6 < 0 )
    goto LABEL_16;
  cleanupChain.m_exitFunctor.__this = this;
  cleanupChain.m_exitFunctor.linkToAppendTo = &linkToAppendTo;
  v7 = *(_QWORD *)this->gap10;
  cleanupChain.m_shouldRun = 1;
  v8 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(v7 + 4)];
  AcquireSRWLockExclusive(v8);
  if ( this->m_next.ptr_ )
  {
    v9 = 355;
LABEL_10:
    v6 = -2147024811;
    wil::details::in1diag3::Return_Hr(retaddr, v9, "internal\\onecoreuapshell\\inc\\chaininghelpers.h", -2147024811);
    if ( v8 )
      ReleaseSRWLockExclusive(v8);
    cleanupChain.m_shouldRun = 0;
    lambda_980e5bf982dd22897162bb149475091f_::operator()(&cleanupChain);
    goto LABEL_16;
  }
  if ( this->m_prev.ptr_ )
  {
    v9 = 357;
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_prev,
    (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&linkToAppendTo);
  ++this->m_versionIndex;
  this->m_prevChanged = 1;
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(this, PrevAdded);
  v6 = 0;
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&linkToAppendTo);
  return (unsigned int)v6;
}
