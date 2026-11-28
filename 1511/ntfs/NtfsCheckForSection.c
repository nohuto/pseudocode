/*
 * XREFs of NtfsCheckForSection @ 0x1C0199DF0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C000C620 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C001742C (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCheckForSection(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // r8d
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // [rsp+38h] [rbp-30h]
  NTSTATUS v17; // [rsp+78h] [rbp+10h]

  v6 = 0;
  v17 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v16 = *(_QWORD *)(v8 + 168);
    if ( !v9 )
      goto LABEL_6;
    v10 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v9 = 0LL;
    v10 = 1;
  }
  if ( v10 != 2 )
  {
LABEL_6:
    v11 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1224318);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = 1224319;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v12);
      return v11;
    }
    return v11;
  }
  if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
  {
    v11 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1224330);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = 1224331;
      goto LABEL_10;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v8 + 168), v8, 0);
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 196));
    v14 = *(_DWORD *)(v8 + 496);
    if ( (v14 & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1224355);
      v17 = -1073741202;
    }
    else if ( (v14 & 0x40) != 0 || (*(_DWORD *)(v16 + 4) & 1) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 1224366);
      v17 = -1073741533;
    }
    else if ( TxfCantFlushDefaultReaderImageSection(v8, MmFlushForDelete)
           || !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v8 + 272) + 16LL), MmFlushForDelete) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741757, 1224375);
      v17 = -1073741757;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 196));
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v8 + 168));
    if ( (_BYTE)NtfsStatusDebugFlags && v17 )
      NtfsStatusTraceAndDebugInternal(a1, v17, 1224385);
    v11 = v17;
    LOBYTE(v6) = v17 >= 0;
    LOBYTE(v15) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v17, v15, v6);
  }
  return v11;
}
