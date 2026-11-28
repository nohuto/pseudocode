/*
 * XREFs of IppResetPrefixPolicy @ 0x1C00AC44C
 * Callers:
 *     IppStartPrefixPolicyModule @ 0x1C00AC370 (IppStartPrefixPolicyModule.c)
 *     IpSetAllPrefixPolicyParameters @ 0x1C0167EB0 (IpSetAllPrefixPolicyParameters.c)
 *     IppCleanupPrefixPolicyModule @ 0x1C0167FF0 (IppCleanupPrefixPolicyModule.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 */

void IppResetPrefixPolicy()
{
  PVOID v0; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0LL;
  RtlAcquireWriteLock((__int64)&PrefixPolicyTable, &LockHandle);
  if ( qword_1C01BAD18 != DefaultPrefixPolicies )
  {
    v0 = qword_1C01BAD18;
    qword_1C01BAD18 = DefaultPrefixPolicies;
    dword_1C01BAD10 = DefaultPrefixPoliciesCount;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
}
