/*
 * XREFs of NtfsSetObjectId @ 0x1C01C8490
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00A9064 (NtfsSetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetObjectId(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned __int32 v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rsi
  signed int v10; // eax
  _BYTE v12[40]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 3473643LL);
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v13, &v15, (__int64)v12, (__int64)&v14, 1)
     - 2 <= 1
    && *(_DWORD *)(v4 + 16) == 64 )
  {
    v6 = v13;
    if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 3473666LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3473667LL;
LABEL_36:
        NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      }
    }
    else if ( *(_QWORD *)(v13 + 160) )
    {
      v9 = v14;
      if ( v14 && (*(_DWORD *)(v14 + 4) & 0x2000) != 0 )
      {
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3473689LL);
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 3473690LL;
          goto LABEL_36;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 232) = *(_DWORD *)(v14 + 100);
        if ( (*(_BYTE *)(v9 + 104) & 0x10) != 0 || *(_BYTE *)(v4 + 1) == 4 )
        {
          v10 = NtfsSetObjectIdInternal(a1, v15, v6, *(__int128 **)(a2 + 24), 0);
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
        if ( NtfsStatusDebugFlags && v7 )
          NtfsStatusTraceAndDebugInternal(a1, v7, 3473729LL);
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v7, v5, (v7 & 0x80000000) == 0);
      }
    }
    else
    {
      v7 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 3473677LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3473678LL;
        goto LABEL_36;
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3473656LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3473657LL;
      goto LABEL_36;
    }
  }
  return v7;
}
