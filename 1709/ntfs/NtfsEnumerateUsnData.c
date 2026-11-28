/*
 * XREFs of NtfsEnumerateUsnData @ 0x1C01C72A0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00460EC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C00A08F0 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsEnumerateUsnData(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  unsigned __int16 *v6; // r13
  unsigned __int16 v7; // r15
  unsigned __int16 v8; // r12
  __int64 v9; // r9
  unsigned int v10; // edi
  __int64 v11; // r8
  int v13; // [rsp+40h] [rbp-88h]
  __int64 v14; // [rsp+48h] [rbp-80h] BYREF
  __int64 v15; // [rsp+50h] [rbp-78h] BYREF
  __int64 v16; // [rsp+58h] [rbp-70h] BYREF
  __int64 v17; // [rsp+60h] [rbp-68h] BYREF
  int v18; // [rsp+68h] [rbp-60h]
  unsigned int v19; // [rsp+6Ch] [rbp-5Ch]
  __int64 v20; // [rsp+70h] [rbp-58h]
  __int64 v21; // [rsp+78h] [rbp-50h]
  __int64 v22; // [rsp+80h] [rbp-48h] BYREF
  unsigned __int16 v23; // [rsp+88h] [rbp-40h]
  unsigned __int16 v24; // [rsp+8Ah] [rbp-3Eh]
  __int64 v25; // [rsp+E8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v6 = *(unsigned __int16 **)(v4 + 32);
  v7 = 2;
  v8 = 2;
  *(_DWORD *)(a1 + 8) |= 1u;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v14, &v16, (__int64)&v15, (__int64)&v25, 0);
  if ( !v25 || (*(_WORD *)(v25 + 104) & 0x200) == 0 )
  {
    v10 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1199211LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v9, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1199212LL;
    goto LABEL_50;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x18u )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1199221LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1199222LL;
LABEL_50:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
  {
    v10 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1199227LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v9, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1199228LL;
    goto LABEL_50;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v6, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
  }
  else if ( *(_QWORD *)(v4 + 32) != ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1199251LL);
    v13 = -1073741592;
    goto LABEL_42;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x20u )
    goto LABEL_31;
  v8 = v6[12];
  v7 = v6[13];
  if ( v8 > v7 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1199266LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1199267LL);
    return 3221225485LL;
  }
  if ( v8 <= 3u && v7 >= 2u )
  {
LABEL_31:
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
    v13 = NtfsIterateMft(
            a1,
            v14,
            &v22,
            0LL,
            (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsReadUsnWorker,
            (__int64)&v17);
    if ( v13 == -1073741789 || v13 == -1073741807 && v19 != 8 )
      v13 = 0;
    if ( v13 >= 0 )
    {
      *(_QWORD *)(a2 + 56) = v19;
      **(_QWORD **)(a2 + 112) = v22;
    }
LABEL_42:
    if ( (_BYTE)NtfsStatusDebugFlags && v13 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 1199340LL);
    v10 = v13;
    LOBYTE(v5) = v13 >= 0;
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v13, v9, v5);
    return v10;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1199276LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1199277LL);
  return 3221225485LL;
}
