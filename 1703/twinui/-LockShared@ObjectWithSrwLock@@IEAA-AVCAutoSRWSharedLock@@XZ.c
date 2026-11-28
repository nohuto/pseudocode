/*
 * XREFs of ?LockShared@ObjectWithSrwLock@@IEAA?AVCAutoSRWSharedLock@@XZ @ 0x180304ACC
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1803042E0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     ?get_NextChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEAUIChainLink@2345@@Z @ 0x18030D370 (-get_NextChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEA.c)
 *     ?get_PrevChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEAUIChainLink@2345@@Z @ 0x18030D3E0 (-get_PrevChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEA.c)
 * Callees:
 *     <none>
 */

CAutoSRWSharedLock *__fastcall ObjectWithSrwLock::LockShared(ObjectWithSrwLock *this, CAutoSRWSharedLock *result)
{
  result->_psrwLock = &this->m_lock;
  AcquireSRWLockShared(&this->m_lock.m_SRWLock);
  return result;
}
