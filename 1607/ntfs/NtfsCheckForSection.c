/*
 * XREFs of NtfsCheckForSection @ 0x1C0193F38
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C00161F4 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001AAD0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCheckForSection(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // r8
  int v12; // eax
  __int64 v13; // [rsp+38h] [rbp-30h]
  signed __int32 v14; // [rsp+78h] [rbp+10h]

  v4 = 0;
  v14 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v13 = *(_QWORD *)(v6 + 168);
    if ( !v7 )
      goto LABEL_6;
    v8 = *(unsigned __int8 *)(v7 + 88);
  }
  else
  {
    v7 = 0LL;
    v8 = 1;
  }
  if ( v8 != 2 )
  {
LABEL_6:
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1225166LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v10 = 1225167LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v10);
      return v9;
    }
    return v9;
  }
  if ( v7 && (*(_DWORD *)(v7 + 4) & 0x2000) != 0 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1225178LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v10 = 1225179LL;
      goto LABEL_10;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v6 + 168), v6, 0);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 196));
    v12 = *(_DWORD *)(v6 + 496);
    if ( (v12 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1225203LL);
      v14 = -1073741202;
    }
    else if ( (v12 & 0x40) != 0 || (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1225214LL);
      v14 = -1073741533;
    }
    else if ( TxfCantFlushDefaultReaderImageSection(v6, MmFlushForDelete)
           || !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL), MmFlushForDelete) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 1225223LL);
      v14 = -1073741757;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 196));
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v6 + 168));
    if ( NtfsStatusDebugFlags && v14 )
      NtfsStatusTraceAndDebugInternal(a1, v14, 1225233LL);
    v9 = v14;
    LOBYTE(v4) = v14 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v14, 1u, v4);
  }
  return v9;
}
