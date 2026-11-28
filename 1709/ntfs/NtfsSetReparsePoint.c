/*
 * XREFs of NtfsSetReparsePoint @ 0x1C01182F8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsSetReparsePoint(__int64 a1, __int64 a2)
{
  char v4; // r15
  __int64 v5; // r13
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // r14
  ULONG v9; // r12d
  unsigned __int32 v10; // ebx
  __int64 v12; // r8
  __int64 v13; // r8
  ULONG BufferLength; // [rsp+20h] [rbp-78h]
  int v15[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v16[9]; // [rsp+50h] [rbp-48h] BYREF
  int v17; // [rsp+A8h] [rbp+10h]
  __int64 v18; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v18, v16, (__int64)&v19, (__int64)v15, 1)
     - 2 > 1 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4128966LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_26;
    v12 = 4128972LL;
    goto LABEL_25;
  }
  v7 = *(_QWORD *)v15;
  if ( *(_QWORD *)v15 && (*(_DWORD *)(*(_QWORD *)v15 + 4LL) & 0x2000) != 0 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4128984LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4128985LL);
    return v10;
  }
  if ( (*(_WORD *)(*(_QWORD *)v15 + 104LL) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
  {
    v10 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4129010LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_26;
    v12 = 4129016LL;
LABEL_25:
    NtfsStatusTraceAndDebugInternal(a1, v10, v12);
LABEL_26:
    BufferLength = 0;
LABEL_19:
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v10, v6, BufferLength);
    return v10;
  }
  v8 = v18;
  if ( (*(_DWORD *)(v18 + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4129031LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_26;
    v12 = 4129032LL;
    goto LABEL_25;
  }
  v9 = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4129053LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_45;
    v13 = 4129059LL;
    goto LABEL_44;
  }
  if ( !*(_QWORD *)(a2 + 24) )
  {
    v10 = -1073741306;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225990LL, 4129073LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_45;
    v13 = 4129079LL;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(a1, v10, v13);
LABEL_45:
    BufferLength = 0;
    goto LABEL_19;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !*(_QWORD *)(v7 + 80) || (NtfsAcquireSharedVcb(a1, v8, 1), v4 = 1, (*(_DWORD *)(v8 + 4) & 1) != 0) )
  {
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v16[0], v19, 0);
    v10 = NtfsSetReparsePointInternal(a1, a2, v19, v7, v9, *(PREPARSE_DATA_BUFFER *)(a2 + 24));
    v17 = v10;
  }
  else
  {
    v10 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4129104LL);
    v17 = -1073741202;
    v4 = 1;
    v8 = v18;
  }
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(v8 + 2232));
  if ( v10 != 259 )
  {
    v10 = v17;
    if ( (_BYTE)NtfsStatusDebugFlags && v17 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v17, 4129142LL);
    BufferLength = v17 >= 0;
    goto LABEL_19;
  }
  return v10;
}
