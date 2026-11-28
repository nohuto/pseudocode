/*
 * XREFs of NtfsDeleteObjectId @ 0x1C010B5B0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C010B6F8 (NtfsDeleteObjectIdInternal.c)
 */

__int64 __fastcall NtfsDeleteObjectId(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r14
  unsigned int v7; // edi
  __int64 v9; // r8
  int v10; // [rsp+44h] [rbp-44h]
  int v11[2]; // [rsp+48h] [rbp-40h] BYREF
  _DWORD v12[14]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v14, v11, (__int64)v12, (__int64)&v13, 1)
     - 2 > 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3474910LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v9 = 3474911LL;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v9);
    return v7;
  }
  if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 3474920LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v9 = 3474921LL;
    goto LABEL_23;
  }
  if ( !*(_QWORD *)(v14 + 160) )
  {
    v7 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 3474931LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v9 = 3474932LL;
    goto LABEL_23;
  }
  v6 = v13;
  if ( !v13 || (*(_DWORD *)(v13 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v13 + 100);
    if ( (*(_WORD *)(v6 + 104) & 0x102) != 0 || *(_BYTE *)(v5 + 1) == 4 )
    {
      v7 = NtfsDeleteObjectIdInternal(a1, v11[0]);
      v10 = v7;
    }
    else
    {
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 3474965LL);
      v10 = -1073741790;
      v6 = v13;
    }
    if ( (v7 & 0x80000000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v6 + 4), 0x200000u);
      v7 = v10;
    }
    if ( v7 == -1073741072 )
      v7 = 0;
    if ( NtfsStatusDebugFlags && v7 )
      NtfsStatusTraceAndDebugInternal(a1, v7, 3474992LL);
    LOBYTE(v4) = (v7 & 0x80000000) == 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v7, 1u, v4);
    return v7;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3474943LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v9 = 3474944LL;
    goto LABEL_23;
  }
  return v7;
}
