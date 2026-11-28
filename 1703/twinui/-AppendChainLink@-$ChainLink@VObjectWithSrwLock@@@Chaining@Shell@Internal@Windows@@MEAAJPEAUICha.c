/*
 * XREFs of ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@@Z @ 0x1803026A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??0ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ @ 0x18030093C (--0ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ??1ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ @ 0x1803011E0 (--1ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@PEAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z @ 0x1803025E8 (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Wind.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180304AB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x180304B38 (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendChainLink(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this,
        IAppLayoutItem *link)
{
  unsigned int v4; // ebx
  IAppLayoutItem *ptr; // r8
  CAutoSRWExclusiveLock exclusiveLock; // [rsp+30h] [rbp-78h] BYREF
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier notifier; // [rsp+40h] [rbp-68h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::ChainLinkNotifier(&notifier);
  ObjectWithSrwLock::LockExclusive(
    (ObjectWithSrwLock *)&this->gap8[*(int *)(*(_QWORD *)this->gap8 + 4LL)],
    &exclusiveLock);
  if ( this->m_next.ptr_ )
  {
    v4 = -2147024811;
    wil::details::in1diag3::Return_Hr(retaddr, 0x110u, "internal\\shell\\inc\\chaininghelpers.h", -2147024811);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x100u,
      "internal\\shell\\inc\\chaininghelpers.h",
      -2147024811);
    if ( exclusiveLock._psrwLock )
      ReleaseSRWLockExclusive(&exclusiveLock._psrwLock->m_SRWLock);
  }
  else
  {
    Microsoft::WRL::ComPtr<IStream>::operator=((Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->m_next, link);
    ptr = (IAppLayoutItem *)this->m_prev.ptr_;
    if ( ptr )
      Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
        &notifier,
        (IDCompositionDevice *)this,
        ptr,
        link,
        ChainLinkEventType_SuccessorChanged);
    ++this->m_versionIndex;
    if ( exclusiveLock._psrwLock )
      ReleaseSRWLockExclusive(&exclusiveLock._psrwLock->m_SRWLock);
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Notify(&notifier);
    v4 = 0;
  }
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::~ChainLinkNotifier(&notifier);
  return v4;
}
