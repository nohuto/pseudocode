/*
 * XREFs of NtfsEnumerateUsnData @ 0x1C0195A8C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003E7DC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C00C40D0 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsEnumerateUsnData(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  unsigned __int16 *v6; // r13
  unsigned __int16 v7; // r15
  unsigned __int16 v8; // r12
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int32 v12; // edi
  __int64 v13; // r8
  int v15; // [rsp+30h] [rbp-98h]
  __int64 v16; // [rsp+40h] [rbp-88h]
  __int64 v17; // [rsp+58h] [rbp-70h] BYREF
  int v18; // [rsp+60h] [rbp-68h]
  unsigned int v19; // [rsp+64h] [rbp-64h]
  __int64 v20; // [rsp+68h] [rbp-60h]
  __int64 v21; // [rsp+70h] [rbp-58h]
  __int64 v22; // [rsp+78h] [rbp-50h] BYREF
  unsigned __int16 v23; // [rsp+80h] [rbp-48h]
  unsigned __int16 v24; // [rsp+82h] [rbp-46h]
  __int64 v25; // [rsp+E8h] [rbp+20h]

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v6 = *(unsigned __int16 **)(v4 + 32);
  v7 = 2;
  v8 = 2;
  *(_DWORD *)(a1 + 8) |= 1u;
  v9 = *(_QWORD *)(v4 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v25 = *(_QWORD *)(v10 + 176);
    v11 = *(_QWORD *)(v9 + 32);
  }
  else
  {
    v11 = 0LL;
    v25 = v16;
  }
  if ( !v11 || (*(_WORD *)(v11 + 104) & 0x200) == 0 )
  {
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1199094LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1199095LL;
    goto LABEL_53;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x18u )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1199104LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1199105LL;
LABEL_53:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
  {
    v12 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1199110LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1199111LL;
    goto LABEL_53;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v6, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
  }
  else if ( *(_QWORD *)(v4 + 32) != ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 1199134LL);
    v15 = -1073741592;
    goto LABEL_45;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x20u )
    goto LABEL_34;
  v8 = v6[12];
  v7 = v6[13];
  if ( v8 > v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1199149LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1199150LL);
    return 3221225485LL;
  }
  if ( v8 <= 3u && v7 >= 2u )
  {
LABEL_34:
    v22 = *(_QWORD *)v6;
    if ( (v22 & 0xFFFFFFFFFFFFuLL) < 0x10 )
    {
      WORD2(v22) = 0;
      LODWORD(v22) = 16;
    }
    v18 = *(_DWORD *)(v4 + 8) - 8;
    v17 = *(_QWORD *)(a2 + 112) + 8LL;
    v19 = 8;
    v20 = *((_QWORD *)v6 + 1);
    v21 = *((_QWORD *)v6 + 2);
    v23 = v8;
    v24 = v7;
    v15 = NtfsIterateMft(
            a1,
            v25,
            &v22,
            0LL,
            (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsReadUsnWorker,
            (__int64)&v17);
    if ( v15 == -1073741789 || v15 == -1073741807 && v19 != 8 )
      v15 = 0;
    if ( v15 >= 0 )
    {
      *(_QWORD *)(a2 + 56) = v19;
      **(_QWORD **)(a2 + 112) = v22;
    }
LABEL_45:
    if ( NtfsStatusDebugFlags && v15 )
      NtfsStatusTraceAndDebugInternal(a1, v15, 1199223LL);
    v12 = v15;
    LOBYTE(v5) = v15 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v15, 1u, v5);
    return v12;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1199159LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1199160LL);
  return 3221225485LL;
}
