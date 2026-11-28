/*
 * XREFs of NtfsSetReparsePoint @ 0x1C01B40A8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetReparsePointInternal @ 0x1C0040364 (NtfsSetReparsePointInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsSetReparsePoint(__int64 a1, __int64 a2)
{
  int v4; // ebx
  char v5; // r12
  __int64 v6; // r13
  __int64 v7; // r9
  unsigned __int32 v8; // edi
  int v9; // r8d
  __int64 v11; // rdi
  __int64 v12; // r15
  __int64 v13; // rdx
  bool v14; // sf
  int v15[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v16[9]; // [rsp+50h] [rbp-48h] BYREF
  ULONG BufferLength; // [rsp+A8h] [rbp+10h]
  NTSTATUS v18; // [rsp+A8h] [rbp+10h]
  __int64 v19; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v19, v16, (__int64)&v20, (__int64)v15, 1)
     - 2 > 1 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 4128966);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v9 = 4128972;
    goto LABEL_6;
  }
  v11 = *(_QWORD *)v15;
  if ( *(_QWORD *)v15 && (*(_DWORD *)(*(_QWORD *)v15 + 4LL) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 4128984);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 4128985);
    return v8;
  }
  if ( (*(_WORD *)(*(_QWORD *)v15 + 104LL) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v6 + 48) + 75LL) )
  {
    v8 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 4129010);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v9 = 4129016;
    goto LABEL_6;
  }
  v12 = v19;
  if ( (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 4129031);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v9 = 4129032;
    goto LABEL_6;
  }
  BufferLength = *(_DWORD *)(v6 + 16);
  if ( *(_DWORD *)(v6 + 8) )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 4129053);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v9 = 4129059;
    goto LABEL_6;
  }
  if ( !*(_QWORD *)(a2 + 24) )
  {
    v8 = -1073741306;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741306, 4129073);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v9 = 4129079;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v8, v9);
LABEL_7:
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, v7, v4);
    return v8;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !*(_QWORD *)(v11 + 80) || (NtfsAcquireSharedVcb(a1, v12, 1), v5 = 1, (*(_DWORD *)(v12 + 4) & 1) != 0) )
  {
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v16[0], v20, 0);
    v8 = NtfsSetReparsePointInternal(a1, v13, v20, v11, BufferLength, *(PREPARSE_DATA_BUFFER *)(a2 + 24));
    v18 = v8;
  }
  else
  {
    v8 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 4129104);
    v18 = -1073741202;
    v5 = 1;
    v12 = v19;
  }
  if ( v5 )
    ExReleaseResourceLite((PERESOURCE)(v12 + 2176));
  if ( v8 != 259 )
  {
    v8 = v18;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = v18 < 0;
      if ( !v18 )
      {
LABEL_49:
        LOBYTE(v4) = !v14;
        goto LABEL_7;
      }
      NtfsStatusTraceAndDebugInternal(a1, v18, 4129142);
    }
    v14 = v18 < 0;
    goto LABEL_49;
  }
  return v8;
}
