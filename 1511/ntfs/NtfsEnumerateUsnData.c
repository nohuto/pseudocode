/*
 * XREFs of NtfsEnumerateUsnData @ 0x1C019B07C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003F3E0 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C00C1A30 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsEnumerateUsnData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdi
  int v7; // ebx
  unsigned __int16 *v8; // r13
  unsigned __int16 v9; // r15
  unsigned __int16 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int32 v14; // edi
  int v15; // r8d
  NTSTATUS v17; // [rsp+30h] [rbp-98h]
  __int64 v18; // [rsp+40h] [rbp-88h]
  __int64 v19; // [rsp+58h] [rbp-70h] BYREF
  int v20; // [rsp+60h] [rbp-68h]
  unsigned int v21; // [rsp+64h] [rbp-64h]
  __int64 v22; // [rsp+68h] [rbp-60h]
  __int64 v23; // [rsp+70h] [rbp-58h]
  __int64 v24; // [rsp+78h] [rbp-50h] BYREF
  unsigned __int16 v25; // [rsp+80h] [rbp-48h]
  unsigned __int16 v26; // [rsp+82h] [rbp-46h]
  __int64 v27; // [rsp+E8h] [rbp+20h]

  v6 = *(_QWORD *)(a2 + 184);
  v7 = 0;
  v8 = *(unsigned __int16 **)(v6 + 32);
  v9 = 2;
  v10 = 2;
  *(_DWORD *)(a1 + 8) |= 1u;
  v11 = *(_QWORD *)(v6 + 48);
  v12 = *(_QWORD *)(v11 + 24);
  if ( v12 )
  {
    v27 = *(_QWORD *)(v12 + 176);
    v13 = *(_QWORD *)(v11 + 32);
  }
  else
  {
    v13 = 0LL;
    v27 = v18;
  }
  if ( !v13 || (*(_WORD *)(v13 + 104) & 0x200) == 0 )
  {
    v14 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1198433);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v15 = 1198434;
    goto LABEL_53;
  }
  if ( *(_DWORD *)(v6 + 16) < 0x18u )
  {
    v14 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1198443);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v15 = 1198444;
LABEL_53:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  if ( *(_DWORD *)(v6 + 8) < 8u )
  {
    v14 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1198449);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v15 = 1198450;
    goto LABEL_53;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v8, *(unsigned int *)(v6 + 16), 4u);
    ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v6 + 8), 4u);
  }
  else if ( *(_QWORD *)(v6 + 32) != ((*(_QWORD *)(v6 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 1198473);
    v17 = -1073741592;
    goto LABEL_45;
  }
  if ( *(_DWORD *)(v6 + 16) < 0x20u )
    goto LABEL_34;
  v10 = v8[12];
  v9 = v8[13];
  if ( v10 > v9 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1198488);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1198489);
    return 3221225485LL;
  }
  if ( v10 <= 3u && v9 >= 2u )
  {
LABEL_34:
    v24 = *(_QWORD *)v8;
    if ( (v24 & 0xFFFFFFFFFFFFuLL) < 0x10 )
    {
      WORD2(v24) = 0;
      LODWORD(v24) = 16;
    }
    v20 = *(_DWORD *)(v6 + 8) - 8;
    v19 = *(_QWORD *)(a2 + 112) + 8LL;
    v21 = 8;
    v22 = *((_QWORD *)v8 + 1);
    v23 = *((_QWORD *)v8 + 2);
    v25 = v10;
    v26 = v9;
    v17 = NtfsIterateMft(
            a1,
            v27,
            &v24,
            0LL,
            (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsReadUsnWorker,
            (__int64)&v19);
    if ( v17 == -1073741789 || v17 == -1073741807 && v21 != 8 )
      v17 = 0;
    if ( v17 >= 0 )
    {
      *(_QWORD *)(a2 + 56) = v21;
      **(_QWORD **)(a2 + 112) = v24;
    }
LABEL_45:
    if ( (_BYTE)NtfsStatusDebugFlags && v17 )
      NtfsStatusTraceAndDebugInternal(a1, v17, 1198562);
    v14 = v17;
    LOBYTE(v7) = v17 >= 0;
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v17, a4, v7);
    return v14;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1198498);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1198499);
  return 3221225485LL;
}
