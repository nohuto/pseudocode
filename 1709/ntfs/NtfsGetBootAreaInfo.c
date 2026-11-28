/*
 * XREFs of NtfsGetBootAreaInfo @ 0x1C01C7F28
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetBootAreaInfo(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v11; // rbx
  char v12; // [rsp+40h] [rbp-38h]
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v14[5]; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+10h]
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  v12 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 8);
  v6 = *((_QWORD *)a2 + 3);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v16, v14, (__int64)&v13, (__int64)&v17, 0) != 4 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1196533LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1196534LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v5 < 0x18 )
  {
    v8 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1196539LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1196540LL;
    goto LABEL_6;
  }
  if ( (*(_WORD *)(v17 + 104) & 0x200) != 0 )
  {
    v11 = v16;
    NtfsAcquireSharedVcb(a1, v16, 1);
    v12 = 1;
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      *(_DWORD *)v6 = 2;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v11 + 424) - 1LL;
      *((_QWORD *)a2 + 7) = 24LL;
      v15 = 0;
      goto LABEL_23;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1196564LL);
    v15 = -1073741202;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1196551LL);
    v15 = -1073741790;
  }
  v11 = v16;
LABEL_23:
  if ( v12 )
    ExReleaseResourceLite((PERESOURCE)(v11 + 2232));
  if ( (_BYTE)NtfsStatusDebugFlags && v15 )
    NtfsStatusTraceAndDebugInternal(a1, v15, 1196602LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v15, v7, (v15 & 0x80000000) == 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v15 )
    NtfsStatusTraceAndDebugInternal(0LL, v15, 1196604LL);
  return v15;
}
