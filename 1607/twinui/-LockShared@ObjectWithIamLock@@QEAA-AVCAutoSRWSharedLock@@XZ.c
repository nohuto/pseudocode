/*
 * XREFs of ?LockShared@ObjectWithIamLock@@QEAA?AVCAutoSRWSharedLock@@XZ @ 0x1802A721C
 * Callers:
 *     ?get_NextChainLink@?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEAUIChainLink@2345@@Z @ 0x1802A8FF0 (-get_NextChainLink@-$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEA.c)
 *     ?get_PrevChainLink@?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEAUIChainLink@2345@@Z @ 0x1802A9050 (-get_PrevChainLink@-$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEA.c)
 * Callees:
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 */

CAutoSRWSharedLock *__fastcall ObjectWithIamLock::LockShared(__int64 a1, CAutoSRWSharedLock *a2)
{
  CAutoSRWSharedLock::CAutoSRWSharedLock(a2, CApplicationManagerUtility::g_pIAMGlobals);
  return a2;
}
