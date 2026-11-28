/*
 * XREFs of NtfsAsyncCachedReadRequest @ 0x1C00172C0
 * Callers:
 *     NtfsCachedRead @ 0x1C0002D00 (NtfsCachedRead.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsPrePostIrpInternal @ 0x1C00067A4 (NtfsPrePostIrpInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

__int64 __fastcall NtfsAsyncCachedReadRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        ULONG Length,
        _BYTE *a7,
        __int64 a8)
{
  char v11; // r14
  char *v12; // rbx
  __int64 v13; // r8
  __int64 v15; // r9
  char v16; // [rsp+40h] [rbp-58h]

  v11 = 0;
  v16 = 0;
  v12 = (char *)ExAllocateFromNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList);
  if ( !v12 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225626LL;
    v13 = 1838263LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v13);
    return 3221225626LL;
  }
  NtfsPrePostIrpInternal(a1, a3, 0, 0, 0);
  if ( !*(_QWORD *)(a3 + 8) )
  {
    if ( !IoAllocateMdl(*(PVOID *)(a3 + 112), Length, 0, 0, (PIRP)a3) )
    {
      ExFreeToNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList, v12);
      if ( !NtfsStatusDebugFlags )
        return 3221225626LL;
      v13 = 1838300LL;
      goto LABEL_4;
    }
    v11 = 1;
    v16 = 1;
  }
  *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
  memset(v12, 0, 0x48uLL);
  *((_QWORD *)v12 + 1) = a1;
  *((_QWORD *)v12 + 3) = (unsigned __int64)(v12 + 32) | 3;
  *((_QWORD *)v12 + 2) = *(_QWORD *)(a4 + 16);
  if ( v11 )
    *((_DWORD *)v12 + 16) |= 1u;
  *((_QWORD *)v12 + 4) = NtfsAsyncCachedReadCompletionCallBack;
  *((_QWORD *)v12 + 5) = v12;
  *((_QWORD *)v12 + 6) = *(_QWORD *)(a3 + 8);
  v12[56] = *(_BYTE *)(a3 + 64);
  *((_DWORD *)v12 + 15) = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 8000LL);
  ExSetResourceOwnerPointerEx(*(PERESOURCE *)(a4 + 16), (PVOID)((unsigned __int64)(v12 + 32) | 3), 0);
  *a7 &= ~1u;
  LOBYTE(v15) = *(_BYTE *)(a1 + 8) & 1;
  if ( !(unsigned __int8)CcAsyncCopyRead(
                           a2,
                           &a5,
                           Length,
                           v15,
                           a8,
                           a3 + 48,
                           *(_QWORD *)(a3 + 152),
                           v12 + 32,
                           v16,
                           (unsigned __int64)(v12 + 32) | 3,
                           v12) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225701LL, 1838381LL);
    NtfsRaiseStatusInternal(a1, -1073741595, 0, 0, 1838381LL);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1838384LL);
  return 259LL;
}
