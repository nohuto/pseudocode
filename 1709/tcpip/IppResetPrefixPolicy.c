/*
 * XREFs of IppResetPrefixPolicy @ 0x1C00B0230
 * Callers:
 *     IppStartPrefixPolicyModule @ 0x1C00B0150 (IppStartPrefixPolicyModule.c)
 *     IpSetAllPrefixPolicyParameters @ 0x1C01864D0 (IpSetAllPrefixPolicyParameters.c)
 *     IppCleanupPrefixPolicyModule @ 0x1C0186610 (IppCleanupPrefixPolicyModule.c)
 * Callees:
 *     <none>
 */

void IppResetPrefixPolicy()
{
  PVOID v0; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0LL;
  KeAcquireInStackQueuedSpinLock(&PrefixPolicyTable, &LockHandle);
  while ( dword_1C01F3008 )
    ;
  if ( Src != DefaultPrefixPolicies )
  {
    v0 = Src;
    Src = DefaultPrefixPolicies;
    dword_1C01F3010 = DefaultPrefixPoliciesCount;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
}
