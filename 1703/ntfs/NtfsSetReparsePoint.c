/*
 * XREFs of NtfsSetReparsePoint @ 0x1C01CEDE8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsSetReparsePoint(__int64 a1, __int64 a2)
{
  char v4; // r15
  __int64 v5; // r13
  __int64 v6; // r9
  unsigned __int32 v7; // ebx
  __int64 v8; // r8
  __int64 v10; // rbx
  __int64 v11; // r14
  ULONG v12; // r12d
  __int64 v13; // r8
  ULONG BufferLength; // [rsp+20h] [rbp-78h]
  int v15[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v16[9]; // [rsp+50h] [rbp-48h] BYREF
  signed __int32 v17; // [rsp+A8h] [rbp+10h]
  __int64 v18; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v18, v16, (__int64)&v19, (__int64)v15, 1)
     - 2 > 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4128966LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4128972LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v7, v8);
LABEL_7:
    BufferLength = 0;
LABEL_8:
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v7, v6, BufferLength);
    return v7;
  }
  v10 = *(_QWORD *)v15;
  if ( *(_QWORD *)v15 && (*(_DWORD *)(*(_QWORD *)v15 + 4LL) & 0x2000) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 4128984LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4128985LL);
    return v7;
  }
  if ( (*(_WORD *)(*(_QWORD *)v15 + 104LL) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 4129010LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4129016LL;
    goto LABEL_6;
  }
  v11 = v18;
  if ( (*(_DWORD *)(v18 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 4129031LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4129032LL;
    goto LABEL_6;
  }
  v12 = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4129053LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_33;
    v13 = 4129059LL;
LABEL_32:
    NtfsStatusTraceAndDebugInternal(a1, v7, v13);
LABEL_33:
    BufferLength = 0;
    goto LABEL_8;
  }
  if ( !*(_QWORD *)(a2 + 24) )
  {
    v7 = -1073741306;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 4129073LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_33;
    v13 = 4129079LL;
    goto LABEL_32;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !*(_QWORD *)(v10 + 80) || (NtfsAcquireSharedVcb(a1, v11, 1), v4 = 1, (*(_DWORD *)(v11 + 4) & 1) != 0) )
  {
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v16[0], v19, 0);
    v7 = NtfsSetReparsePointInternal(a1, a2, v19, v10, v12, *(PREPARSE_DATA_BUFFER *)(a2 + 24));
    v17 = v7;
  }
  else
  {
    v7 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 4129104LL);
    v17 = -1073741202;
    v4 = 1;
    v11 = v18;
  }
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(v11 + 2232));
  if ( v7 != 259 )
  {
    v7 = v17;
    if ( NtfsStatusDebugFlags && v17 )
      NtfsStatusTraceAndDebugInternal(a1, v17, 4129142LL);
    BufferLength = v17 >= 0;
    goto LABEL_8;
  }
  return v7;
}
