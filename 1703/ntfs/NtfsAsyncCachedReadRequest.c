/*
 * XREFs of NtfsAsyncCachedReadRequest @ 0x1C0004C54
 * Callers:
 *     NtfsCachedRead @ 0x1C0013E5C (NtfsCachedRead.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsPrePostIrpInternal @ 0x1C0007B94 (NtfsPrePostIrpInternal.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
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
  __int64 v13; // r9
  __int64 v15; // r8
  char v16; // [rsp+40h] [rbp-58h]

  v11 = 0;
  v16 = 0;
  v12 = (char *)ExAllocateFromNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList);
  if ( v12 )
  {
    NtfsPrePostIrpInternal(a1, a3, 0, 0, 0);
    if ( *(_QWORD *)(a3 + 8) )
      goto LABEL_5;
    if ( IoAllocateMdl(*(PVOID *)(a3 + 112), Length, 0, 0, (PIRP)a3) )
    {
      v11 = 1;
      v16 = 1;
LABEL_5:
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
      *((_DWORD *)v12 + 15) = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 8064LL);
      ExSetResourceOwnerPointerEx(*(PERESOURCE *)(a4 + 16), (PVOID)((unsigned __int64)(v12 + 32) | 3), 0);
      *a7 &= ~1u;
      LOBYTE(v13) = *(_BYTE *)(a1 + 8) & 1;
      if ( (unsigned __int8)CcAsyncCopyRead(
                              a2,
                              &a5,
                              Length,
                              v13,
                              a8,
                              a3 + 48,
                              *(_QWORD *)(a3 + 152),
                              v12 + 32,
                              v16,
                              (unsigned __int64)(v12 + 32) | 3,
                              v12) )
      {
        LODWORD(v12) = 259;
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)v12;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225701LL, 1838354LL);
        NtfsRaiseStatusInternal(a1, -1073741595, 0, 0, 1838354LL);
      }
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v12, 1838357LL);
      return (unsigned int)v12;
    }
    ExFreeToNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList, v12);
    if ( NtfsStatusDebugFlags )
    {
      v15 = 1838273LL;
      goto LABEL_17;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v15 = 1838236LL;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v15);
  }
  return 3221225626LL;
}
