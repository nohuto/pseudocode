/*
 * XREFs of EQoSDeleteActiveStoreNetPolicy @ 0x1C0151E14
 * Callers:
 *     UQoSDeleteAllPolicies @ 0x1C0155C60 (UQoSDeleteAllPolicies.c)
 *     UQoSDeletePolicy @ 0x1C0155CD0 (UQoSDeletePolicy.c)
 *     UQoSDeletePolicyByNameInternal @ 0x1C0155D60 (UQoSDeletePolicyByNameInternal.c)
 * Callees:
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C0153350 (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C0153594 (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x1C015369C (EQoSpIncrementPolicyEpoch.c)
 *     EQoSEqualUnicodeString @ 0x1C01599E4 (EQoSEqualUnicodeString.c)
 */

__int64 __fastcall EQoSDeleteActiveStoreNetPolicy(__int64 a1, int a2, __int64 *a3)
{
  char v4; // r13
  unsigned int v5; // r12d
  __int64 *v6; // rbx
  __int64 *v7; // rax
  char v8; // r15
  __int64 *v9; // r14
  __int64 *v10; // rsi
  __int64 v11; // rax
  __int64 *v12; // rdi
  __int64 *v14; // [rsp+20h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-50h] BYREF
  __int64 v18; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  v18 = 0LL;
  v5 = -1073741275;
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
  while ( dword_1C01E1548 )
    ;
  v6 = (__int64 *)EQoSPolicyTableList;
  if ( (__int64 *)EQoSPolicyTableList == &EQoSPolicyTableList )
    goto LABEL_23;
  while ( 2 )
  {
    v7 = v6;
    v14 = v6;
    v6 = (__int64 *)*v6;
    v8 = 0;
    v9 = v7 + 5;
    v10 = (__int64 *)v7[5];
    if ( v10 == v7 + 5 )
      goto LABEL_20;
    v11 = a1;
    do
    {
      v12 = v10;
      v10 = (__int64 *)*v10;
      if ( v11 != v12[2] )
        continue;
      if ( !a2 )
      {
        if ( a3 != v12 )
          continue;
LABEL_15:
        EQoSpDeleteNetPolicyBlock(v12, &v18);
        v5 = 0;
        v4 = 1;
        v8 = 1;
        if ( a2 != 2 )
          goto LABEL_19;
        goto LABEL_16;
      }
      if ( a2 == 1 )
      {
        if ( !v12[6] )
          continue;
        if ( (unsigned __int8)EQoSEqualUnicodeString(v12 + 5, a3) )
          goto LABEL_15;
      }
      else if ( a3 == (__int64 *)v12[3] )
      {
        goto LABEL_15;
      }
LABEL_16:
      v11 = a1;
    }
    while ( v10 != v9 );
    if ( !v8 )
      goto LABEL_20;
LABEL_19:
    EQoSpCleanupPolicyTableIfEmpty(v14);
    if ( a2 == 2 )
    {
LABEL_20:
      if ( v6 == &EQoSPolicyTableList )
        break;
      continue;
    }
    break;
  }
  if ( v4 )
    EQoSpIncrementPolicyEpoch(
      (unsigned int)_InterlockedExchangeAdd(&EQoSpPolicyCount, HIDWORD(v18)),
      (unsigned int)_InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v18));
LABEL_23:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
