/*
 * XREFs of IppSetAllPrefixPolicyParametersHelper @ 0x1C01680F8
 * Callers:
 *     IppStartPrefixPolicyModule @ 0x1C00AC370 (IppStartPrefixPolicyModule.c)
 *     IpSetAllPrefixPolicyParameters @ 0x1C0167EB0 (IpSetAllPrefixPolicyParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     CopyPrefix @ 0x1C008B798 (CopyPrefix.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     IppAddPrefixPolicy @ 0x1C0167EF0 (IppAddPrefixPolicy.c)
 *     IppDeletePrefixPolicy @ 0x1C0167FF8 (IppDeletePrefixPolicy.c)
 *     IppGetExactPrefixPolicy @ 0x1C016805C (IppGetExactPrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0168238 (IppSwitchToUserConfiguredPrefixPolicies.c)
 */

__int64 __fastcall IppSetAllPrefixPolicyParametersHelper(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // r8d
  unsigned int v8; // ebx
  int v9; // r14d
  char *ExactPrefixPolicy; // rax
  int v11; // edi
  int v12; // edi
  unsigned int v13; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v5 = *(_DWORD *)(a1 + 16);
  if ( v5 > 0x80 )
    return 3221225485LL;
  v8 = 0;
  if ( a3 != 3 && (!a2 || *(_DWORD *)a2 == -1 || *(_DWORD *)(a2 + 4) == -1) )
    return 3221225485LL;
  CopyPrefix(&LockHandle, a1, v5, 0x10u);
  *(KSPIN_LOCK_QUEUE *)a1 = LockHandle.LockQueue;
  RtlAcquireWriteLock((__int64)&PrefixPolicyTable, &LockHandle);
  if ( qword_1C01BAD18 == DefaultPrefixPolicies )
  {
    v9 = IppSwitchToUserConfiguredPrefixPolicies();
    if ( v9 < 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)v9;
    }
  }
  ExactPrefixPolicy = IppGetExactPrefixPolicy(a1);
  if ( !a3 )
  {
    if ( !ExactPrefixPolicy )
      goto LABEL_24;
LABEL_18:
    *(_QWORD *)(ExactPrefixPolicy + 20) = *(_QWORD *)a2;
    goto LABEL_19;
  }
  v11 = a3 - 1;
  if ( !v11 )
  {
    if ( ExactPrefixPolicy )
    {
      v8 = -1073741270;
      goto LABEL_19;
    }
    goto LABEL_21;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( ExactPrefixPolicy )
      goto LABEL_18;
LABEL_21:
    v13 = IppAddPrefixPolicy(a1, (_QWORD *)a2);
    goto LABEL_16;
  }
  if ( v12 == 1 )
  {
    if ( ExactPrefixPolicy )
    {
      v13 = IppDeletePrefixPolicy((int)ExactPrefixPolicy);
LABEL_16:
      v8 = v13;
      goto LABEL_19;
    }
LABEL_24:
    v8 = -1073741275;
  }
LABEL_19:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v8;
}
