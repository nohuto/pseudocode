/*
 * XREFs of NtfsAsyncCachedReadRequest @ 0x1C0004634
 * Callers:
 *     NtfsCachedRead @ 0x1C0014F4C (NtfsCachedRead.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsPrePostIrpInternal @ 0x1C00151A8 (NtfsPrePostIrpInternal.c)
 *     NtfsPostRequest @ 0x1C001CB28 (NtfsPostRequest.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAsyncCachedReadRequest(
        _BYTE *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        ULONG Length,
        _BYTE *a7,
        __int64 a8)
{
  char *v12; // rbp
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // ebx
  __int64 v17; // r8

  v12 = (char *)ExAllocateFromNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList);
  if ( !v12 )
  {
    v15 = -1073741670;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v15;
    v17 = 1838130LL;
    goto LABEL_13;
  }
  NtfsPrePostIrpInternal((_DWORD)a1, a3, 0, 0, 0);
  if ( !*(_QWORD *)(a3 + 8) && !IoAllocateMdl(*(PVOID *)(a3 + 112), Length, 0, 0, (PIRP)a3) )
  {
    ExFreeToNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList, v12);
    v15 = -1073741670;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v15;
    v17 = 1838167LL;
    goto LABEL_13;
  }
  *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
  memset(v12, 0, 0x40uLL);
  *((_QWORD *)v12 + 1) = a1;
  *((_QWORD *)v12 + 3) = (unsigned __int64)(v12 + 32) | 3;
  *((_QWORD *)v12 + 2) = *(_QWORD *)(a4 + 16);
  *((_QWORD *)v12 + 4) = NtfsAsyncCachedReadCompletionCallBack;
  *((_QWORD *)v12 + 5) = v12;
  *((_QWORD *)v12 + 6) = *(_QWORD *)(a3 + 8);
  v12[56] = *(_BYTE *)(a3 + 64);
  *((_DWORD *)v12 + 15) = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 7976LL);
  ExSetResourceOwnerPointerEx(*(PERESOURCE *)(a4 + 16), (PVOID)((unsigned __int64)(v12 + 32) | 3), 0);
  v13 = Length;
  *a7 &= ~1u;
  LOBYTE(v14) = a1[8] & 1;
  if ( (unsigned __int8)CcAsyncCopyRead(a2, &a5, v13, v14, a8, a3 + 48, *(_QWORD *)(a3 + 152), v12 + 32) )
  {
    v15 = 259;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v15;
    v17 = 1838247LL;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v17);
    return v15;
  }
  return NtfsPostRequest(a1);
}
