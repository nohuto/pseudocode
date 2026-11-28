/*
 * XREFs of NtfsEnumerateUsnData @ 0x1C01B4764
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00418F4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C00A04D4 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsEnumerateUsnData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdi
  int v7; // ebx
  _WORD *v8; // r13
  unsigned __int16 v9; // r15
  unsigned __int16 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int32 v14; // edi
  __int64 v15; // r8
  int v17; // [rsp+30h] [rbp-98h]
  __int64 v18; // [rsp+40h] [rbp-88h]
  __int64 v19; // [rsp+78h] [rbp-50h] BYREF
  unsigned __int16 v20; // [rsp+80h] [rbp-48h]
  unsigned __int16 v21; // [rsp+82h] [rbp-46h]
  __int64 v22; // [rsp+E8h] [rbp+20h]

  v6 = *(_QWORD *)(a2 + 184);
  v7 = 0;
  v8 = *(_WORD **)(v6 + 32);
  v9 = 2;
  v10 = 2;
  *(_DWORD *)(a1 + 8) |= 1u;
  v11 = *(_QWORD *)(v6 + 48);
  v12 = *(_QWORD *)(v11 + 24);
  if ( v12 )
  {
    v22 = *(_QWORD *)(v12 + 176);
    v13 = *(_QWORD *)(v11 + 32);
  }
  else
  {
    v13 = 0LL;
    v22 = v18;
  }
  if ( !v13 || (*(_WORD *)(v13 + 104) & 0x200) == 0 )
  {
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1199128LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1199129LL;
    goto LABEL_51;
  }
  if ( *(_DWORD *)(v6 + 16) < 0x18u )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1199138LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1199139LL;
LABEL_51:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  if ( *(_DWORD *)(v6 + 8) < 8u )
  {
    v14 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1199144LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1199145LL;
    goto LABEL_51;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v8, *(unsigned int *)(v6 + 16), 4u);
    ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v6 + 8), 4u);
  }
  else if ( *(_QWORD *)(v6 + 32) != ((*(_QWORD *)(v6 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 1199168LL);
    v17 = -1073741592;
    goto LABEL_43;
  }
  if ( *(_DWORD *)(v6 + 16) < 0x20u )
    goto LABEL_34;
  v10 = v8[12];
  v9 = v8[13];
  if ( v10 > v9 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1199183LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1199184LL);
    return 3221225485LL;
  }
  if ( v10 <= 3u && v9 >= 2u )
  {
LABEL_34:
    v19 = *(_QWORD *)v8;
    if ( (v19 & 0xFFFFFFFFFFFFuLL) < 0x10 )
    {
      WORD2(v19) = 0;
      LODWORD(v19) = 16;
    }
    v20 = v10;
    v21 = v9;
    v17 = NtfsIterateMft(a1, v22, &v19);
    if ( v17 == -1073741789 )
      v17 = 0;
    if ( v17 >= 0 )
    {
      *(_QWORD *)(a2 + 56) = 8LL;
      **(_QWORD **)(a2 + 112) = v19;
    }
LABEL_43:
    if ( NtfsStatusDebugFlags && v17 )
      NtfsStatusTraceAndDebugInternal(a1, v17, 1199257LL);
    v14 = v17;
    LOBYTE(v7) = v17 >= 0;
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v17, a4, v7);
    return v14;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1199193LL);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1199194LL);
  return 3221225485LL;
}
