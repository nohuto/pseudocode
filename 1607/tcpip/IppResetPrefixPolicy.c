/*
 * XREFs of IppResetPrefixPolicy @ 0x1C009A1FC
 * Callers:
 *     IppStartPrefixPolicyModule @ 0x1C009A260 (IppStartPrefixPolicyModule.c)
 *     IpSetAllPrefixPolicyParameters @ 0x1C0174FA0 (IpSetAllPrefixPolicyParameters.c)
 *     IppCleanupPrefixPolicyModule @ 0x1C01750E0 (IppCleanupPrefixPolicyModule.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 */

void IppResetPrefixPolicy()
{
  PVOID v0; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0LL;
  RtlAcquireWriteLock((__int64)&PrefixPolicyTable, &LockHandle);
  if ( Src != DefaultPrefixPolicies )
  {
    v0 = Src;
    Src = DefaultPrefixPolicies;
    dword_1C01CBF50 = DefaultPrefixPoliciesCount;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
}
