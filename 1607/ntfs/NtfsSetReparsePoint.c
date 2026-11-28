/*
 * XREFs of NtfsSetReparsePoint @ 0x1C01B0C58
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetReparsePointInternal @ 0x1C003FADC (NtfsSetReparsePointInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsSetReparsePoint(__int64 a1, __int64 a2)
{
  int v4; // ebx
  char v5; // r12
  __int64 v6; // r13
  unsigned __int32 v7; // edi
  __int64 v8; // r8
  __int64 v10; // rdi
  __int64 v11; // r15
  bool v12; // sf
  int v13[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v14[9]; // [rsp+50h] [rbp-48h] BYREF
  ULONG BufferLength; // [rsp+A8h] [rbp+10h]
  signed int v16; // [rsp+A8h] [rbp+10h]
  __int64 v17; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v17, v14, (__int64)&v18, (__int64)v13, 1)
     - 2 > 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4128967LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4128973LL;
    goto LABEL_6;
  }
  v10 = *(_QWORD *)v13;
  if ( *(_QWORD *)v13 && (*(_DWORD *)(*(_QWORD *)v13 + 4LL) & 0x2000) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 4128985LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4128986LL);
    return v7;
  }
  if ( (*(_WORD *)(*(_QWORD *)v13 + 104LL) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v6 + 48) + 75LL) )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 4129011LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4129017LL;
    goto LABEL_6;
  }
  v11 = v17;
  if ( (*(_DWORD *)(v17 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 4129032LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4129033LL;
    goto LABEL_6;
  }
  BufferLength = *(_DWORD *)(v6 + 16);
  if ( *(_DWORD *)(v6 + 8) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4129054LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4129060LL;
    goto LABEL_6;
  }
  if ( !*(_QWORD *)(a2 + 24) )
  {
    v7 = -1073741306;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 4129074LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4129080LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v7, v8);
LABEL_7:
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v7, 1u, v4);
    return v7;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !*(_QWORD *)(v10 + 80)
    || (NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v11, 1), v5 = 1, (*(_DWORD *)(v11 + 4) & 1) != 0) )
  {
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v14[0], v18, 0);
    v7 = NtfsSetReparsePointInternal(a1, a2, v18, v10, BufferLength, *(PREPARSE_DATA_BUFFER *)(a2 + 24));
    v16 = v7;
  }
  else
  {
    v7 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 4129105LL);
    v16 = -1073741202;
    v5 = 1;
    v11 = v17;
  }
  if ( v5 )
    ExReleaseResourceLite((PERESOURCE)(v11 + 2184));
  if ( v7 != 259 )
  {
    v7 = v16;
    if ( NtfsStatusDebugFlags )
    {
      v12 = v16 < 0;
      if ( !v16 )
      {
LABEL_49:
        LOBYTE(v4) = !v12;
        goto LABEL_7;
      }
      NtfsStatusTraceAndDebugInternal(a1, v16, 4129143LL);
    }
    v12 = v16 < 0;
    goto LABEL_49;
  }
  return v7;
}
