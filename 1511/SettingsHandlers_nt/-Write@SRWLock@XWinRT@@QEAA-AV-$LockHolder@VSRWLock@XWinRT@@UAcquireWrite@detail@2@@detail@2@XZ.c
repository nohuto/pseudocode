/*
 * XREFs of ?Write@SRWLock@XWinRT@@QEAA?AV?$LockHolder@VSRWLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@XZ @ 0x1800E1558
 * Callers:
 *     ?Force@?$NaiveSplitView@PEAUHSTRING__@@IU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@AEAAJXZ @ 0x1800DE8F8 (-Force@-$NaiveSplitView@PEAUHSTRING__@@IU-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Col.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XWinRT::SRWLock::Write(RTL_SRWLOCK *a1, __int64 a2)
{
  *(_QWORD *)a2 = a1;
  AcquireSRWLockExclusive(a1);
  *(_DWORD *)(a2 + 8) = 0;
  return a2;
}
