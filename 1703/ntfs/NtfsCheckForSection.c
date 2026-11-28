/*
 * XREFs of NtfsCheckForSection @ 0x1C01B2B7C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C00139E4 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCheckForSection(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // [rsp+38h] [rbp-30h]
  signed __int32 v17; // [rsp+78h] [rbp+10h]

  v17 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v6 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v16 = *(_QWORD *)(v7 + 168);
    if ( !v8 )
      goto LABEL_6;
    v9 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v8 = 0LL;
    v9 = 1;
  }
  if ( v9 != 2 )
  {
LABEL_6:
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1225436LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1225437LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v11);
      return v10;
    }
    return v10;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1225448LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1225449LL;
      goto LABEL_10;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v7 + 168), v7, 0);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 196));
    v14 = *(_DWORD *)(v7 + 496);
    if ( (v14 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1225473LL);
      v17 = -1073741202;
    }
    else if ( (v14 & 0x40) != 0 || (*(_DWORD *)(v16 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1225484LL);
      v17 = -1073741533;
    }
    else if ( TxfCantFlushDefaultReaderImageSection(v7, MmFlushForDelete)
           || !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v7 + 272) + 16LL), MmFlushForDelete) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 1225493LL);
      v17 = -1073741757;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 196));
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v7 + 168), v13);
    if ( NtfsStatusDebugFlags && v17 )
      NtfsStatusTraceAndDebugInternal(a1, v17, 1225503LL);
    v10 = v17;
    LOBYTE(v15) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v17, v15, v17 >= 0);
  }
  return v10;
}
