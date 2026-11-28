/*
 * XREFs of EQoSCreateActiveStoreNetPolicy @ 0x1C00BDE3C
 * Callers:
 *     UQoSCreatePolicyInternal @ 0x1C00BDCBC (UQoSCreatePolicyInternal.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     EQoSCleanupQoSProfile @ 0x1C00B9514 (EQoSCleanupQoSProfile.c)
 *     EQoSpIncrementPolicyEpoch @ 0x1C00BE02C (EQoSpIncrementPolicyEpoch.c)
 *     EQoSInsertNetPolicyBlock @ 0x1C00BE0C0 (EQoSInsertNetPolicyBlock.c)
 *     EQoSCreateNetPolicy @ 0x1C00BE118 (EQoSCreateNetPolicy.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C00BE364 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSCreateQoSProfile @ 0x1C00BE484 (EQoSCreateQoSProfile.c)
 *     EQoSGetAppName @ 0x1C00BE528 (EQoSGetAppName.c)
 *     EQoSCleanupPolicyTable @ 0x1C00BEE20 (EQoSCleanupPolicyTable.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C00C0F80 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSDeleteAppName @ 0x1C0151FE0 (EQoSDeleteAppName.c)
 */

__int64 __fastcall EQoSCreateActiveStoreNetPolicy(
        __int64 a1,
        __int64 a2,
        int a3,
        void *a4,
        unsigned int Size,
        __int16 *a6,
        __int64 a7,
        __int64 a8,
        PVOID P)
{
  _QWORD *v9; // rdi
  __int16 *v14; // rcx
  __int64 result; // rax
  __int64 v16; // rsi
  int PolicyTable; // ebx
  __int64 *i; // rbx
  __int64 *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 **v22; // rcx
  __int64 **v23; // rcx
  __int64 *v24; // rdx
  __int64 ***v25; // rax
  __int64 **v26; // [rsp+48h] [rbp-41h] BYREF
  __int64 *v27; // [rsp+50h] [rbp-39h]
  __int64 v28; // [rsp+58h] [rbp-31h] BYREF
  __int64 v29; // [rsp+60h] [rbp-29h]
  __int16 v30; // [rsp+68h] [rbp-21h] BYREF
  __int64 v31; // [rsp+6Ah] [rbp-1Fh]
  int v32; // [rsp+72h] [rbp-17h]
  __int16 v33; // [rsp+76h] [rbp-13h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-11h] BYREF

  v9 = P;
  v27 = 0LL;
  v29 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  v30 = 0;
  v31 = 0LL;
  v32 = 0;
  v33 = 0;
  if ( P )
    *(_QWORD *)P = 0LL;
  v14 = &v30;
  if ( a6 )
    v14 = a6;
  result = EQoSGetAppName(v14, a2, &P);
  if ( (int)result >= 0 )
  {
    v16 = a8;
    PolicyTable = EQoSCreateQoSProfile(a8, &v26);
    if ( PolicyTable < 0 )
      goto LABEL_31;
    RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
    if ( a1 )
    {
      for ( i = (__int64 *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (__int64 *)*i )
      {
        v27 = i;
        if ( EQoSpLookupNetPolicyInNetBlockListByName(i + 5, a2, a1) )
        {
          PolicyTable = -1073741635;
          goto LABEL_21;
        }
      }
    }
    PolicyTable = EQoSpLookupOrCreatePolicyTable(a4, Size);
    if ( PolicyTable >= 0 )
    {
      PolicyTable = EQoSCreateNetPolicy(a1, a2, a3, (_DWORD)P, a7, (__int64)&v26, (__int64)&v28);
      if ( PolicyTable >= 0 )
      {
        v19 = v27;
        EQoSInsertNetPolicyBlock(v27, v28);
        v21 = v29;
        if ( v29 )
        {
          v22 = *(__int64 ***)(v29 + 8);
          if ( *v22 != (__int64 *)v29 )
            __fastfail(3u);
          *v19 = v29;
          v19[1] = (__int64)v22;
          *v22 = v19;
          *(_QWORD *)(v21 + 8) = v19;
        }
        _InterlockedExchangeAdd(&EQoSpPolicyCount, 1u);
        if ( *(_DWORD *)(v16 + 8) != -1 || *(_QWORD *)(v16 + 16) != -1LL )
          _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, 1u);
        EQoSpIncrementPolicyEpoch(1LL, v20);
        PolicyTable = 0;
        if ( v9 )
          *v9 = v28;
      }
    }
LABEL_21:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( PolicyTable < 0 )
    {
LABEL_31:
      v23 = v26;
      if ( v26 )
      {
        v24 = *v26;
        v25 = (__int64 ***)v26[1];
        if ( (__int64 **)(*v26)[1] != v26 || *v25 != v26 )
          __fastfail(3u);
        *v25 = (__int64 **)v24;
        v24[1] = (__int64)v25;
        if ( _InterlockedDecrement((volatile signed __int32 *)v23 + 8) == 1 )
          EQoSCleanupQoSProfile(v26);
      }
      if ( v29 )
      {
        a6 = 0LL;
        EQoSCleanupPolicyTable(v27, &a6);
      }
    }
    if ( P )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 4, 0xFFFFFFFF) == 1 )
        EQoSDeleteAppName(P);
    }
    return (unsigned int)PolicyTable;
  }
  return result;
}
