/*
 * XREFs of NtfsSetObjectId @ 0x1C01A9E38
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C010BD2C (NtfsSetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetObjectId(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // rdi
  __int64 v6; // r8
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v9; // rbp
  signed int v10; // eax
  bool v11; // sf
  _BYTE v13[56]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+88h] [rbp+10h] BYREF
  __int64 v15; // [rsp+90h] [rbp+18h] BYREF
  __int64 v16; // [rsp+98h] [rbp+20h] BYREF

  v2 = 0;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 3473643LL);
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v14, &v16, (__int64)v13, (__int64)&v15, 1)
     - 2 > 1
    || *(_DWORD *)(v5 + 16) != 64 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3473656LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3473657LL;
      goto LABEL_37;
    }
    return v7;
  }
  v6 = v14;
  if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 3473666LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3473667LL;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    return v7;
  }
  if ( *(_QWORD *)(v14 + 160) )
  {
    v9 = v15;
    if ( v15 && (*(_DWORD *)(v15 + 4) & 0x2000) != 0 )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3473689LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3473690LL;
        goto LABEL_37;
      }
      return v7;
    }
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v15 + 100);
    if ( (*(_BYTE *)(v9 + 104) & 0x10) != 0 || *(_BYTE *)(v5 + 1) == 4 )
    {
      v10 = NtfsSetObjectIdInternal(a1, v16, v6, *(char **)(a2 + 24), 0);
      v7 = v10;
      if ( v10 >= 0 )
        _InterlockedOr((volatile signed __int32 *)(v9 + 4), 0x200000u);
      NtfsCleanupTransaction(a1, v10, 0);
    }
    else
    {
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 3473725LL);
    }
    if ( NtfsStatusDebugFlags )
    {
      v11 = (v7 & 0x80000000) != 0;
      if ( !v7 )
      {
LABEL_32:
        LOBYTE(v2) = !v11;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v7, 1u, v2);
        return v7;
      }
      NtfsStatusTraceAndDebugInternal(a1, v7, 3473729LL);
    }
    v11 = (v7 & 0x80000000) != 0;
    goto LABEL_32;
  }
  v7 = -1073741156;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 3473677LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v8 = 3473678LL;
    goto LABEL_37;
  }
  return v7;
}
