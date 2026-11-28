/*
 * XREFs of NtfsDeleteObjectId @ 0x1C0118A44
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0118C80 (NtfsDeleteObjectIdInternal.c)
 */

__int64 __fastcall NtfsDeleteObjectId(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r14
  unsigned int v8; // edi
  __int64 v10; // r8
  int v11; // [rsp+44h] [rbp-44h]
  __int64 v12; // [rsp+48h] [rbp-40h] BYREF
  _DWORD v13[14]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v15, &v12, (__int64)v13, (__int64)&v14, 1)
     - 2 > 1 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474886LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v10 = 3474887LL;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v10);
    return v8;
  }
  if ( (*(_DWORD *)(v15 + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 3474896LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v10 = 3474897LL;
    goto LABEL_23;
  }
  if ( !*(_QWORD *)(v15 + 160) )
  {
    v8 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3474907LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v10 = 3474908LL;
    goto LABEL_23;
  }
  v7 = v14;
  if ( !v14 || (*(_DWORD *)(v14 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v14 + 100);
    if ( (*(_WORD *)(v7 + 104) & 0x102) != 0 || *(_BYTE *)(v5 + 1) == 4 )
    {
      v8 = NtfsDeleteObjectIdInternal(a1);
      v11 = v8;
    }
    else
    {
      v8 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3474941LL);
      v11 = -1073741790;
      v7 = v14;
    }
    if ( (v8 & 0x80000000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x200000u);
      v8 = v11;
    }
    if ( v8 == -1073741072 )
      v8 = 0;
    if ( (_BYTE)NtfsStatusDebugFlags && v8 )
      NtfsStatusTraceAndDebugInternal(a1, v8, 3474968LL);
    LOBYTE(v4) = (v8 & 0x80000000) == 0;
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, v6, v4);
    return v8;
  }
  v8 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474919LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v10 = 3474920LL;
    goto LABEL_23;
  }
  return v8;
}
