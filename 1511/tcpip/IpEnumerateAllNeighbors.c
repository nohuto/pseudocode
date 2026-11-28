/*
 * XREFs of IpEnumerateAllNeighbors @ 0x1C0157220
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppGetNextCompartment @ 0x1C0064AA8 (IppGetNextCompartment.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C0064D50 (IppFillNeighborParametersUnderLock.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

__int64 __fastcall IpEnumerateAllNeighbors(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  __int64 *v3; // rsi
  unsigned int v4; // r14d
  __int64 v5; // r12
  int v6; // r13d
  __int64 v7; // rax
  bool v8; // zf
  int v9; // ecx
  int v10; // ecx
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // rax
  volatile signed __int32 *NextCompartment; // rax
  volatile signed __int32 *v16; // r15
  unsigned int v17; // esi
  volatile signed __int32 *v18; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  _RTL_DYNAMIC_HASH_TABLE *v20; // r15
  unsigned int v21; // r12d
  _LIST_ENTRY **p_Blink; // r13
  volatile signed __int32 *Signature; // rax
  size_t v24; // r8
  _LIST_ENTRY **v25; // r9
  _DWORD *v26; // r9
  __int64 v27; // r8
  void *v28; // rdx
  unsigned int v29; // [rsp+20h] [rbp-89h]
  int v30; // [rsp+24h] [rbp-85h]
  int v31; // [rsp+28h] [rbp-81h] BYREF
  volatile signed __int32 *v32; // [rsp+30h] [rbp-79h]
  unsigned int v33; // [rsp+38h] [rbp-71h] BYREF
  volatile signed __int32 *v34; // [rsp+40h] [rbp-69h]
  __int64 v35; // [rsp+48h] [rbp-61h]
  __int64 v36; // [rsp+50h] [rbp-59h]
  __int64 v37; // [rsp+58h] [rbp-51h]
  __int64 v38; // [rsp+60h] [rbp-49h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+68h] [rbp-41h]
  __int64 v40; // [rsp+70h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-31h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+90h] [rbp-19h] BYREF
  KIRQL NewIrql; // [rsp+118h] [rbp+6Fh] BYREF
  KIRQL v45; // [rsp+120h] [rbp+77h] BYREF
  unsigned __int16 v46; // [rsp+128h] [rbp+7Fh]

  v1 = *a1;
  v2 = 0;
  v3 = a1;
  v45 = 0;
  v4 = 0;
  NewIrql = 0;
  v5 = *(_QWORD *)(v1 + 32);
  v6 = 32;
  v38 = v5;
  v7 = *(_QWORD *)(v5 + 16);
  v8 = *(_WORD *)(v7 + 4) == 2;
  v46 = *(_WORD *)(v7 + 6);
  if ( v8 )
    v6 = 24;
  v9 = *((_DWORD *)a1 + 8);
  v30 = v6;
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
  v37 = v3[2];
  v35 = v3[7];
  v14 = v3[9];
  v36 = v12;
  v40 = v14;
  v29 = v13;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v31, &v33);
  if ( v31 == -1 )
    NextCompartment = IppGetNextCompartment(v5, 0);
  else
    NextCompartment = IppFindCompartmentById(v5, v33);
  v32 = NextCompartment;
  v16 = NextCompartment;
  if ( NextCompartment )
  {
    v17 = v13;
    do
    {
      HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v16 + 148);
      v34 = v16 + 144;
      RtlAcquireWriteLock((__int64)(v16 + 144), &LockHandle);
      v18 = 0LL;
      RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v16 + 148), &Enumerator);
      v19 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v16 + 148), &Enumerator);
      if ( v19 )
      {
        v20 = HashTable;
        v21 = v4 * v6;
        do
        {
          if ( v4 < v17 )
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
                _InterlockedDecrement(v18 + 96);
                KeLowerIrql(v45);
                IppDereferenceInterface((PVOID)v18);
              }
              v18 = (volatile signed __int32 *)p_Blink[1];
              RtlAcquireReadLock(v18 + 94, &v45);
              RtlAcquireReadLock(v18 + 72, &NewIrql);
              RtlAcquireWriteLock((__int64)v34, &LockHandle);
            }
            v24 = v46;
            v25 = (_LIST_ENTRY **)(v37 + v21);
            *v25 = p_Blink[1][1].Flink;
            v25[1] = p_Blink[2][1].Flink;
            memmove(v25 + 2, p_Blink + 26, v24);
            if ( v40 )
              v26 = (_DWORD *)(v40 + 4LL * v4);
            else
              v26 = 0LL;
            if ( v35 )
              v27 = v35 + 16LL * v4;
            else
              v27 = 0LL;
            if ( v36 )
              v28 = (void *)(v36 + 32LL * v4);
            else
              v28 = 0LL;
            IppFillNeighborParametersUnderLock((__int64)p_Blink, v28, v27, v26);
            v21 += v30;
            ++v4;
            IppDereferenceNeighbor((__int64)p_Blink);
            v6 = v30;
          }
          else
          {
            ++v4;
            v21 += v6;
          }
          v19 = RtlEnumerateEntryHashTable(v20, &Enumerator);
        }
        while ( v19 );
        v16 = v32;
        v5 = v38;
      }
      RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v16 + 148), &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v18 )
      {
        _InterlockedDecrement(v18 + 74);
        KeLowerIrql(NewIrql);
        _InterlockedDecrement(v18 + 96);
        KeLowerIrql(v45);
        IppDereferenceInterface((PVOID)v18);
      }
      if ( v31 == -1 )
        v16 = IppGetNextCompartment(v5, *v16);
      else
        v16 = 0LL;
      v32 = v16;
    }
    while ( v16 );
    v3 = a1;
    v13 = v29;
  }
  *((_DWORD *)v3 + 22) = v4;
  if ( v13 )
  {
    if ( v4 > v13 )
      return 261;
  }
  return v2;
}
