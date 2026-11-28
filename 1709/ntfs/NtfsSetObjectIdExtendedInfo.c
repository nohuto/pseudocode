/*
 * XREFs of NtfsSetObjectIdExtendedInfo @ 0x1C01DC0A8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01DC33C (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfo(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rsi
  _BYTE v10[40]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 3473770LL);
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v11, &v13, (__int64)v10, (__int64)&v12, 1)
     - 2 <= 1
    && *(_DWORD *)(v4 + 16) == 48 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 )
    {
      v6 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 3473788LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v5, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v7 = 3473789LL;
LABEL_35:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, v7);
      }
    }
    else if ( *(_QWORD *)(v11 + 160) )
    {
      v8 = v12;
      if ( v12 && (*(_DWORD *)(v12 + 4) & 0x2000) != 0 )
      {
        v6 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3473811LL);
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v7 = 3473812LL;
          goto LABEL_35;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 232) = *(_DWORD *)(v12 + 100);
        if ( (*(_WORD *)(v8 + 104) & 0x102) != 0 || *(_BYTE *)(v4 + 1) == 4 )
        {
          v6 = NtfsSetObjectIdExtendedInfoInternal(a1);
          if ( v6 >= 0 )
            _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x200000u);
        }
        else
        {
          v6 = -1073741790;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3473844LL);
        }
        if ( (_BYTE)NtfsStatusDebugFlags && v6 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v6, 3473847LL);
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v6, v5, v6 >= 0);
      }
    }
    else
    {
      v6 = -1073741156;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3473799LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v5, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v7 = 3473800LL;
        goto LABEL_35;
      }
    }
  }
  else
  {
    v6 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3473778LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v7 = 3473779LL;
      goto LABEL_35;
    }
  }
  return (unsigned int)v6;
}
