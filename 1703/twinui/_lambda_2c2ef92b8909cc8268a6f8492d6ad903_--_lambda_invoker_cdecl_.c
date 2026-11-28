/*
 * XREFs of _lambda_2c2ef92b8909cc8268a6f8492d6ad903_::_lambda_invoker_cdecl_ @ 0x180205D80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAXXZ @ 0x1802074AC (-clear@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@.c)
 */

__int64 __fastcall lambda_2c2ef92b8909cc8268a6f8492d6ad903_::_lambda_invoker_cdecl_(char *data)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection result; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((Microsoft::WRL::Wrappers::CriticalSection *)(data + 136), &result);
  std::list<std::shared_ptr<CCrashDetector>>::clear((std::list<std::shared_ptr<CCrashDetector>> *)data + 18);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&result);
  return 0LL;
}
