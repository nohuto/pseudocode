/*
 * XREFs of IppSetAllPrefixPolicyParametersHelper @ 0x1C017AC50
 * Callers:
 *     IppStartPrefixPolicyModule @ 0x1C009B9A0 (IppStartPrefixPolicyModule.c)
 *     IpSetAllPrefixPolicyParameters @ 0x1C017A9F0 (IpSetAllPrefixPolicyParameters.c)
 * Callees:
 *     CopyPrefix @ 0x1C0093338 (CopyPrefix.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppAddPrefixPolicy @ 0x1C017AA34 (IppAddPrefixPolicy.c)
 *     IppDeletePrefixPolicy @ 0x1C017AB3C (IppDeletePrefixPolicy.c)
 *     IppGetExactPrefixPolicy @ 0x1C017ABA4 (IppGetExactPrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C017ADA4 (IppSwitchToUserConfiguredPrefixPolicies.c)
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
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int128 v15; // [rsp+38h] [rbp-30h] BYREF

  v5 = *(_DWORD *)(a1 + 16);
  if ( v5 > 0x80 )
    return 3221225485LL;
  v8 = 0;
  if ( a3 != 3 && (!a2 || *(_DWORD *)a2 == -1 || *(_DWORD *)(a2 + 4) == -1) )
    return 3221225485LL;
  CopyPrefix(&v15, a1, v5, 0x10u);
  *(_OWORD *)a1 = v15;
  KeAcquireInStackQueuedSpinLock(&PrefixPolicyTable, &LockHandle);
  while ( dword_1C01E10A8 )
    ;
  if ( Src == DefaultPrefixPolicies )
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
      goto LABEL_26;
LABEL_20:
    *(_QWORD *)(ExactPrefixPolicy + 20) = *(_QWORD *)a2;
    goto LABEL_21;
  }
  v11 = a3 - 1;
  if ( !v11 )
  {
    if ( ExactPrefixPolicy )
    {
      v8 = -1073741270;
      goto LABEL_21;
    }
    goto LABEL_23;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( ExactPrefixPolicy )
      goto LABEL_20;
LABEL_23:
    v13 = IppAddPrefixPolicy(a1, (_QWORD *)a2);
    goto LABEL_18;
  }
  if ( v12 == 1 )
  {
    if ( ExactPrefixPolicy )
    {
      v13 = IppDeletePrefixPolicy((int)ExactPrefixPolicy);
LABEL_18:
      v8 = v13;
      goto LABEL_21;
    }
LABEL_26:
    v8 = -1073741275;
  }
LABEL_21:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v8;
}
