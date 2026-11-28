/*
 * XREFs of IppModifyMulticastSessionState @ 0x1C00172D0
 * Callers:
 *     IppSetMulticastSessionState @ 0x1C00171A0 (IppSetMulticastSessionState.c)
 *     IppProcessAddSource @ 0x1C0171574 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C01716A8 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C0171780 (IppProcessDropSource.c)
 *     IppProcessUnblockSource @ 0x1C01719F4 (IppProcessUnblockSource.c)
 * Callees:
 *     IppRemoveSourcesFromMulticastSessionState @ 0x1C0017270 (IppRemoveSourcesFromMulticastSessionState.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0017A3C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C0017C58 (IppModifyMulticastGroupUnderLock.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C001A6F0 (IppAddSourcesToMulticastSessionState.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppUndoRemoveSourcesFromMulticastSessionState @ 0x1C017E9B4 (IppUndoRemoveSourcesFromMulticastSessionState.c)
 */

__int64 __fastcall IppModifyMulticastSessionState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7)
{
  __int64 v8; // r15
  unsigned int v9; // esi
  __int64 result; // rax
  int v11; // edi
  __int64 v12; // r15
  __int64 v13; // rsi
  int v14; // r15d
  __int64 v15; // r14
  __int64 v16; // rdi
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rdi
  unsigned int v20; // r10d
  void *v21; // rcx
  PVOID v22; // rcx
  PVOID *v23; // rax
  size_t Size; // [rsp+20h] [rbp-60h]
  _QWORD *v25; // [rsp+40h] [rbp-40h] BYREF
  PVOID P; // [rsp+48h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v28; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v29; // [rsp+C0h] [rbp+40h]
  int v31; // [rsp+D8h] [rbp+58h]

  v31 = a4;
  v8 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a2 + 56) + 8LL) + 40LL);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
  P = &v25;
  v29 = v9;
  v25 = &v25;
  result = IppRemoveSourcesFromMulticastSessionState(a2, a3, a4, v9, (__int64)&v25);
  if ( (int)result < 0 )
    return result;
  v11 = *(_DWORD *)(a2 + 24);
  if ( v11 != a5 )
    *(_DWORD *)(a2 + 24) = a5;
  LODWORD(Size) = v9;
  if ( (int)IppAddSourcesToMulticastSessionState(v8, a2, a6, a7, Size) < 0 )
  {
    *(_DWORD *)(a2 + 24) = v11;
LABEL_23:
    IppUndoRemoveSourcesFromMulticastSessionState(a2, &v25);
    return v20;
  }
  v12 = *(_QWORD *)(a2 + 56);
  v13 = *(_QWORD *)(v12 + 8);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v13 + 384), &LockHandle);
  while ( *(_DWORD *)(v13 + 392) )
    ;
  v14 = IppModifyMulticastGroupUnderLock(v12, v11, a3, v31, a5, a6, a7, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v14 < 0 )
  {
    *(_DWORD *)(a2 + 24) = v11;
    IppRemoveSourcesFromMulticastSessionState(a2, a6, a7, v29, 0LL);
    goto LABEL_23;
  }
  if ( !*(_DWORD *)(a2 + 24) && !*(_DWORD *)(a2 + 48) )
  {
    v15 = *(_QWORD *)(a2 + 56);
    v16 = *(_QWORD *)(v15 + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 144));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v16 + 384), &v28);
    while ( *(_DWORD *)(v16 + 392) )
      ;
    IppDereferenceLocalMulticastAddressUnderLock(v15);
    KeReleaseInStackQueuedSpinLock(&v28);
    IppDereferenceInterface((PVOID)v16);
    v17 = *(_QWORD *)a2;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || (v18 = *(_QWORD **)(a2 + 8), *v18 != a2) )
      __fastfail(3u);
    *v18 = v17;
    *(_QWORD *)(v17 + 8) = v18;
    v19 = *(_QWORD **)(a2 + 32);
    while ( v19 != (_QWORD *)(a2 + 32) )
    {
      v21 = v19;
      v19 = (_QWORD *)*v19;
      ExFreePoolWithTag(v21, 0);
    }
    FsbFree(a2);
  }
  while ( v25 != &v25 )
  {
    v22 = P;
    if ( *(_QWORD ***)P != &v25 || (v23 = (PVOID *)*((_QWORD *)P + 1), *v23 != P) )
      __fastfail(3u);
    P = (PVOID)*((_QWORD *)P + 1);
    *v23 = &v25;
    ExFreePoolWithTag(v22, 0);
  }
  return (unsigned int)v14;
}
