/*
 * XREFs of NtfsSetObjectIdExtendedInfo @ 0x1C01ADDB0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01AE03C (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfo(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9
  NTSTATUS v7; // edi
  int v8; // r8d
  __int64 v9; // rbp
  bool v10; // sf
  _BYTE v12[56]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+88h] [rbp+10h] BYREF
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF
  __int64 v15; // [rsp+98h] [rbp+20h] BYREF

  v2 = 0;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 3473770);
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v13, &v15, (__int64)v12, (__int64)&v14, 1)
     - 2 > 1
    || *(_DWORD *)(v5 + 16) != 48 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3473778);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 3473779;
      goto LABEL_36;
    }
    return (unsigned int)v7;
  }
  if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 3473788);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 3473789;
LABEL_36:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return (unsigned int)v7;
    }
    return (unsigned int)v7;
  }
  if ( *(_QWORD *)(v13 + 160) )
  {
    v9 = v14;
    if ( v14 && (*(_DWORD *)(v14 + 4) & 0x2000) != 0 )
    {
      v7 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3473811);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v8 = 3473812;
        goto LABEL_36;
      }
      return (unsigned int)v7;
    }
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v14 + 100);
    if ( (*(_WORD *)(v9 + 104) & 0x102) != 0 || *(_BYTE *)(v5 + 1) == 4 )
    {
      v7 = NtfsSetObjectIdExtendedInfoInternal(a1);
      if ( v7 >= 0 )
        *(_DWORD *)(v9 + 4) |= 0x200000u;
    }
    else
    {
      v7 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 3473844);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v10 = v7 < 0;
      if ( !v7 )
      {
LABEL_31:
        LOBYTE(v2) = !v10;
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v7, v6, v2);
        return (unsigned int)v7;
      }
      NtfsStatusTraceAndDebugInternal(a1, v7, 3473847);
    }
    v10 = v7 < 0;
    goto LABEL_31;
  }
  v7 = -1073741156;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741156, 3473799);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v6, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v8 = 3473800;
    goto LABEL_36;
  }
  return (unsigned int)v7;
}
