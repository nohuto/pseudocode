/*
 * XREFs of NtfsCheckForSection @ 0x1C01C5EFC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C00027C4 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0009DB0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCheckForSection(__int64 a1, _IRP *a2)
{
  __int64 v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v8; // rbx
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // [rsp+48h] [rbp-40h] BYREF
  __int64 v13; // [rsp+50h] [rbp-38h] BYREF
  int v14; // [rsp+98h] [rbp+10h]
  __int64 v15; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+20h] BYREF

  v14 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
                       (__int64)&v13,
                       &v12,
                       (__int64)&v15,
                       (__int64)&v16,
                       0) == 2 )
  {
    if ( v16 && (*(_DWORD *)(v16 + 4) & 0x2000) != 0 )
    {
      v5 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1226359LL);
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v6 = 1226360LL;
        goto LABEL_6;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      v8 = v15;
      NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v15 + 168), v15, 0);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 196));
      v9 = v15;
      v10 = *(_DWORD *)(v15 + 496);
      if ( (v10 & 0x10000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1226384LL);
        v14 = -1073741202;
      }
      else if ( (v10 & 0x40) != 0 || (*(_DWORD *)(v12 + 4) & 1) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1226395LL);
        v14 = -1073741533;
      }
      else if ( TxfCantFlushDefaultReaderImageSection(v15, MmFlushForDelete)
             || !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v9 + 272) + 16LL), MmFlushForDelete) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 1226404LL);
        v14 = -1073741757;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 196));
      NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v8 + 168));
      if ( (_BYTE)NtfsStatusDebugFlags && v14 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v14, 1226414LL);
      v5 = v14;
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v14, v11, v14 >= 0);
    }
  }
  else
  {
    v5 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1226347LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v6 = 1226348LL;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v6);
    }
  }
  return v5;
}
