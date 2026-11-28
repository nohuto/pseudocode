/*
 * XREFs of IpEnumerateAllNeighbors @ 0x1C0162160
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppGetNextCompartment @ 0x1C001D030 (IppGetNextCompartment.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C001EBE8 (IppFillNeighborParametersUnderLock.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C0021664 (IppGetThreadCompartmentInfo.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 */

__int64 __fastcall IpEnumerateAllNeighbors(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  __int64 *v3; // r14
  unsigned int v4; // esi
  __int64 v5; // rbx
  int v6; // r13d
  __int64 v7; // rax
  bool v8; // zf
  int v9; // ecx
  int v10; // ecx
  __int64 v12; // rcx
  unsigned int v13; // r12d
  __int64 v14; // rax
  volatile signed __int32 *v15; // r15
  unsigned int v16; // r14d
  _RTL_DYNAMIC_HASH_TABLE *v17; // r12
  volatile signed __int32 *v18; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  unsigned int v20; // r12d
  _LIST_ENTRY **p_Blink; // r15
  volatile signed __int32 *Signature; // rax
  size_t v23; // r8
  _LIST_ENTRY **v24; // r9
  _DWORD *v25; // r9
  __int64 v26; // r8
  void *v27; // rdx
  int v28; // ebx
  KIRQL NewIrql; // [rsp+28h] [rbp-79h] BYREF
  KIRQL v30; // [rsp+29h] [rbp-78h] BYREF
  unsigned __int16 v31; // [rsp+2Ah] [rbp-77h]
  unsigned int v32; // [rsp+2Ch] [rbp-75h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp-71h]
  volatile signed __int32 *NextCompartment; // [rsp+38h] [rbp-69h]
  volatile signed __int32 *v35; // [rsp+40h] [rbp-61h]
  __int64 v36; // [rsp+48h] [rbp-59h]
  __int64 v37; // [rsp+50h] [rbp-51h]
  __int64 v38; // [rsp+58h] [rbp-49h]
  __int64 v39; // [rsp+60h] [rbp-41h]
  __int64 v40; // [rsp+68h] [rbp-39h]
  __int64 *v41; // [rsp+70h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-29h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+90h] [rbp-11h] BYREF
  _DWORD v44[6]; // [rsp+B8h] [rbp+17h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = a1;
  v41 = a1;
  v4 = 0;
  v30 = 0;
  NewIrql = 0;
  v5 = *(_QWORD *)(v1 + 32);
  v6 = 32;
  v40 = v5;
  v7 = *(_QWORD *)(v5 + 16);
  v8 = *(_WORD *)(v7 + 4) == 2;
  v31 = *(_WORD *)(v7 + 6);
  if ( v8 )
    v6 = 24;
  v9 = *((_DWORD *)a1 + 8);
  if ( !v9 )
    return 3221225474LL;
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v12 = v3[5];
  v13 = *((_DWORD *)v3 + 22);
  v36 = v3[2];
  v38 = v3[7];
  v14 = v3[9];
  v39 = v12;
  v37 = v14;
  v32 = v13;
  IppGetThreadCompartmentInfo(v5, (__int64)v44);
  NextCompartment = IppGetNextCompartment(v5, 0, v44);
  v15 = NextCompartment;
  if ( NextCompartment )
  {
    v16 = v13;
    do
    {
      v17 = (_RTL_DYNAMIC_HASH_TABLE *)(v15 + 148);
      v35 = v15 + 144;
      HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v15 + 148);
      RtlAcquireWriteLock((__int64)(v15 + 144), &LockHandle);
      v18 = 0LL;
      RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 148), &Enumerator);
      v19 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 148), &Enumerator);
      if ( v19 )
      {
        v20 = v4 * v6;
        do
        {
          if ( v4 < v16 )
          {
            p_Blink = &v19[-2].Linkage.Blink;
            _InterlockedIncrement((volatile signed __int32 *)&v19[-2].Linkage.Blink + 1);
            Signature = (volatile signed __int32 *)v19[-2].Signature;
            if ( Signature != v18 )
            {
              _InterlockedIncrement(Signature + 36);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              if ( v18 )
              {
                _InterlockedDecrement(v18 + 74);
                KeLowerIrql(NewIrql);
                _InterlockedDecrement(v18 + 98);
                KeLowerIrql(v30);
                IppDereferenceInterface((PVOID)v18);
              }
              v18 = (volatile signed __int32 *)p_Blink[1];
              RtlAcquireReadLock(v18 + 96, &v30);
              RtlAcquireReadLock(v18 + 72, &NewIrql);
              RtlAcquireWriteLock((__int64)v35, &LockHandle);
            }
            v23 = v31;
            v24 = (_LIST_ENTRY **)(v36 + v20);
            *v24 = p_Blink[1][1].Flink;
            v24[1] = p_Blink[2][1].Flink;
            memmove(v24 + 2, p_Blink + 26, v23);
            if ( v37 )
              v25 = (_DWORD *)(v37 + 4LL * v4);
            else
              v25 = 0LL;
            if ( v38 )
              v26 = v38 + 16LL * v4;
            else
              v26 = 0LL;
            if ( v39 )
              v27 = (void *)(v39 + 32LL * v4);
            else
              v27 = 0LL;
            IppFillNeighborParametersUnderLock((__int64)p_Blink, v27, v26, v25);
            ++v4;
            v20 += v6;
            IppDereferenceNeighbor((__int64)p_Blink);
          }
          else
          {
            ++v4;
            v20 += v6;
          }
          v19 = RtlEnumerateEntryHashTable(HashTable, &Enumerator);
        }
        while ( v19 );
        v15 = NextCompartment;
        v17 = HashTable;
      }
      RtlEndEnumerationHashTable(v17, &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v18 )
      {
        _InterlockedDecrement(v18 + 74);
        KeLowerIrql(NewIrql);
        _InterlockedDecrement(v18 + 98);
        KeLowerIrql(v30);
        IppDereferenceInterface((PVOID)v18);
      }
      v28 = *v15;
      IppDereferenceCompartment((PVOID)v15);
      NextCompartment = IppGetNextCompartment(v40, v28, v44);
      v15 = NextCompartment;
    }
    while ( NextCompartment );
    v3 = v41;
    v13 = v32;
  }
  *((_DWORD *)v3 + 22) = v4;
  if ( v13 )
  {
    if ( v4 > v13 )
      return 261;
  }
  return v2;
}
