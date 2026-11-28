/*
 * XREFs of NtfsSetObjectId @ 0x1C01ADB18
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00ECB08 (NtfsSetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetObjectId(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned __int32 v8; // edi
  int v9; // r8d
  __int64 v10; // rbp
  signed int v11; // eax
  bool v12; // sf
  _BYTE v14[56]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+88h] [rbp+10h] BYREF
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  v2 = 0;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 3473643);
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v15, &v17, (__int64)v14, (__int64)&v16, 1)
     - 2 > 1
    || *(_DWORD *)(v5 + 16) != 64 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3473656);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 3473657;
      goto LABEL_37;
    }
    return v8;
  }
  v7 = v15;
  if ( (*(_DWORD *)(v15 + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 3473666);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 3473667;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
      return v8;
    }
    return v8;
  }
  if ( *(_QWORD *)(v15 + 160) )
  {
    v10 = v16;
    if ( v16 && (*(_DWORD *)(v16 + 4) & 0x2000) != 0 )
    {
      v8 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3473689);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 3473690;
        goto LABEL_37;
      }
      return v8;
    }
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v16 + 100);
    if ( (*(_BYTE *)(v10 + 104) & 0x10) != 0 || *(_BYTE *)(v5 + 1) == 4 )
    {
      v11 = NtfsSetObjectIdInternal(a1, v17, v7, *(char **)(a2 + 24), 0);
      v8 = v11;
      if ( v11 >= 0 )
        *(_DWORD *)(v10 + 4) |= 0x200000u;
      NtfsCleanupTransaction(a1, v11, 0);
    }
    else
    {
      v8 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 3473725);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = (v8 & 0x80000000) != 0;
      if ( !v8 )
      {
LABEL_32:
        LOBYTE(v2) = !v12;
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v8, v6, v2);
        return v8;
      }
      NtfsStatusTraceAndDebugInternal(a1, v8, 3473729);
    }
    v12 = (v8 & 0x80000000) != 0;
    goto LABEL_32;
  }
  v8 = -1073741156;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741156, 3473677);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v6, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v9 = 3473678;
    goto LABEL_37;
  }
  return v8;
}
