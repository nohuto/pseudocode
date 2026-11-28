/*
 * XREFs of ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180304AB0
 * Callers:
 *     _lambda_d44d12f854edefc08847aa02847f99a0_::operator() @ 0x180301C88 (_lambda_d44d12f854edefc08847aa02847f99a0_--operator().c)
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@@Z @ 0x1803026A0 (-AppendChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUICha.c)
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1803027B8 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x180302B6C (-ClearNextIfMatch@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUICh.c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x180302F68 (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x180303288 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?HandleChainLinkEvent@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@PEAUIChainLinkEventArgs@2345@@Z @ 0x1803041C0 (-HandleChainLinkEvent@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEA.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1803042E0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1803055FC (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x1803057CC (-OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ.c)
 *     ?RemoveFromChainIfPreviousMatches@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x180305E84 (-RemoveFromChainIfPreviousMatches@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windo.c)
 * Callees:
 *     <none>
 */

CAutoSRWExclusiveLock *__fastcall ObjectWithSrwLock::LockExclusive(
        ObjectWithSrwLock *this,
        CAutoSRWExclusiveLock *result)
{
  result->_psrwLock = &this->m_lock;
  AcquireSRWLockExclusive(&this->m_lock.m_SRWLock);
  return result;
}
