/*
 * XREFs of EQoSCreateActiveStoreNetPolicy @ 0x1C01518D0
 * Callers:
 *     UQoSCreatePolicyInternal @ 0x1C0155A50 (UQoSCreatePolicyInternal.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x1C015154C (EQoSCleanupPolicyTable.c)
 *     EQoSCreateNetPolicy @ 0x1C0151BF0 (EQoSCreateNetPolicy.c)
 *     EQoSDeleteAppName @ 0x1C0151F8C (EQoSDeleteAppName.c)
 *     EQoSGetAppName @ 0x1C0152080 (EQoSGetAppName.c)
 *     EQoSInsertNetPolicyBlock @ 0x1C0152198 (EQoSInsertNetPolicyBlock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x1C015369C (EQoSpIncrementPolicyEpoch.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C01537B4 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C0153850 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSCleanupQoSProfile @ 0x1C0158A6C (EQoSCleanupQoSProfile.c)
 *     EQoSCreateQoSProfile @ 0x1C0158BD4 (EQoSCreateQoSProfile.c)
 */

__int64 __fastcall EQoSCreateActiveStoreNetPolicy(
        __int64 a1,
        __int64 a2,
        int a3,
        void *a4,
        unsigned int Size,
        _QWORD *a6,
        __int64 a7,
        __int64 a8,
        PVOID P)
{
  _QWORD *v9; // rdi
  _QWORD *v14; // rcx
  __int64 result; // rax
  __int64 v16; // rsi
  int PolicyTable; // ebx
  __int64 *i; // rbx
  __int64 *v19; // rbx
  __int64 v20; // rax
  __int64 **v21; // rcx
  volatile signed __int32 *v22; // rcx
  __int64 v23; // rdx
  volatile signed __int32 **v24; // rax
  volatile signed __int32 *v25; // [rsp+48h] [rbp-41h] BYREF
  __int64 *v26; // [rsp+50h] [rbp-39h]
  __int64 v27; // [rsp+58h] [rbp-31h] BYREF
  __int64 v28; // [rsp+60h] [rbp-29h]
  _QWORD v29[2]; // [rsp+68h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-11h] BYREF

  v9 = P;
  v26 = 0LL;
  v28 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  v29[0] = 0LL;
  v29[1] = 0LL;
  if ( P )
    *(_QWORD *)P = 0LL;
  v14 = v29;
  if ( a6 )
    v14 = a6;
  result = EQoSGetAppName(v14, a2, &P);
  if ( (int)result >= 0 )
  {
    v16 = a8;
    PolicyTable = EQoSCreateQoSProfile(a8, &v25);
    if ( PolicyTable < 0 )
      goto LABEL_27;
    KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
    while ( dword_1C01E1548 )
      ;
    if ( a1 )
    {
      for ( i = (__int64 *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (__int64 *)*i )
      {
        v26 = i;
        if ( EQoSpLookupNetPolicyInNetBlockListByName(i + 5, a2, a1) )
        {
          PolicyTable = -1073741635;
          goto LABEL_26;
        }
      }
    }
    PolicyTable = EQoSpLookupOrCreatePolicyTable(a4, Size);
    if ( PolicyTable >= 0 )
    {
      PolicyTable = EQoSCreateNetPolicy(a1, a2, a3, (_DWORD)P, a7, (__int64)&v25, (__int64)&v27);
      if ( PolicyTable >= 0 )
      {
        v19 = v26;
        EQoSInsertNetPolicyBlock(v26, v27);
        v20 = v28;
        if ( v28 )
        {
          v21 = *(__int64 ***)(v28 + 8);
          if ( *v21 != (__int64 *)v28 )
            __fastfail(3u);
          *v19 = v28;
          v19[1] = (__int64)v21;
          *v21 = v19;
          *(_QWORD *)(v20 + 8) = v19;
        }
        _InterlockedExchangeAdd(&EQoSpPolicyCount, 1u);
        if ( *(_DWORD *)(v16 + 8) != -1 || *(_QWORD *)(v16 + 16) != -1LL )
          _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, 1u);
        EQoSpIncrementPolicyEpoch();
        PolicyTable = 0;
        if ( v9 )
          *v9 = v27;
      }
    }
LABEL_26:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( PolicyTable < 0 )
    {
LABEL_27:
      v22 = v25;
      if ( v25 )
      {
        v23 = *(_QWORD *)v25;
        v24 = (volatile signed __int32 **)*((_QWORD *)v25 + 1);
        if ( *(volatile signed __int32 **)(*(_QWORD *)v25 + 8LL) != v25 || *v24 != v25 )
          __fastfail(3u);
        *v24 = (volatile signed __int32 *)v23;
        *(_QWORD *)(v23 + 8) = v24;
        if ( _InterlockedDecrement(v22 + 8) == 1 )
          EQoSCleanupQoSProfile(v25);
      }
      if ( v28 )
      {
        a6 = 0LL;
        EQoSCleanupPolicyTable(v26, (__int64)&a6);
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
