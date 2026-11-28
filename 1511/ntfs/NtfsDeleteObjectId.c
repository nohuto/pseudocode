/*
 * XREFs of NtfsDeleteObjectId @ 0x1C00EBF84
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00EC1B8 (NtfsDeleteObjectIdInternal.c)
 */

__int64 __fastcall NtfsDeleteObjectId(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r14
  unsigned __int32 v8; // edi
  int v10; // r8d
  __int64 v11; // [rsp+48h] [rbp-40h] BYREF
  _DWORD v12[14]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v14, &v11, (__int64)v12, (__int64)&v13, 1)
     - 2 > 1 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3474886);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v10 = 3474887;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v10);
    return v8;
  }
  if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 3474896);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v10 = 3474897;
    goto LABEL_23;
  }
  if ( !*(_QWORD *)(v14 + 160) )
  {
    v8 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741156, 3474907);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v10 = 3474908;
    goto LABEL_23;
  }
  v7 = v13;
  if ( !v13 || (*(_DWORD *)(v13 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v13 + 100);
    if ( (*(_WORD *)(v7 + 104) & 0x102) != 0 || *(_BYTE *)(v5 + 1) == 4 )
    {
      v8 = NtfsDeleteObjectIdInternal(a1);
    }
    else
    {
      v8 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 3474941);
      v7 = v13;
    }
    if ( (v8 & 0x80000000) == 0 )
      *(_DWORD *)(v7 + 4) |= 0x200000u;
    if ( v8 == -1073741072 )
      v8 = 0;
    if ( (_BYTE)NtfsStatusDebugFlags && v8 )
      NtfsStatusTraceAndDebugInternal(a1, v8, 3474968);
    LOBYTE(v4) = (v8 & 0x80000000) == 0;
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, v6, v4);
    return v8;
  }
  v8 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3474919);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v10 = 3474920;
    goto LABEL_23;
  }
  return v8;
}
