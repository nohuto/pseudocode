/*
 * XREFs of NtfsQueryPersistentVolumeState @ 0x1C01CD0B0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsGetVolumeInformation @ 0x1C0153630 (NtfsGetVolumeInformation.c)
 */

__int64 __fastcall NtfsQueryPersistentVolumeState(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // r9
  unsigned int v7; // ecx
  unsigned int v8; // edx
  __int64 v9; // rbx
  unsigned int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r15
  __int16 v14; // r14
  __int64 v15; // r9
  __int64 v16; // [rsp+48h] [rbp-40h] BYREF
  __int64 v17; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v18[6]; // [rsp+58h] [rbp-30h] BYREF
  __int16 v19; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v20; // [rsp+A0h] [rbp+18h]
  __int64 v21; // [rsp+A8h] [rbp+20h] BYREF

  v19 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v21, v18, (__int64)&v17, (__int64)&v16, 0);
  v7 = *(_DWORD *)(v4 + 8);
  v8 = *(_DWORD *)(v4 + 16);
  v9 = *((_QWORD *)a2 + 3);
  if ( v5 != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1213627LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1213628LL);
    return 3221225485LL;
  }
  if ( v8 < 0x10 || v7 < 0x10 )
  {
    v11 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1213638LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1213639LL;
    goto LABEL_55;
  }
  if ( *(_DWORD *)(v9 + 8) != 1 )
  {
    v11 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1213644LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1213645LL;
LABEL_55:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( (*(_WORD *)(v16 + 104) & 0x200) == 0 )
  {
    v11 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1213654LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1213655LL;
    goto LABEL_55;
  }
  v13 = v21;
  NtfsAcquireSharedVcb(a1, v21, 1);
  if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
  {
    if ( (*(_DWORD *)(v9 + 4) & 0x17F) != 0 )
    {
      v14 = *(_DWORD *)(v9 + 4);
      *(_QWORD *)v9 = 0LL;
      *(_QWORD *)(v9 + 8) = 0LL;
      NtfsGetVolumeInformation(a1, v13, 0LL, &v19);
      if ( (v14 & 1) != 0 )
      {
        if ( (v19 & 0x80u) == 0 )
          *(_DWORD *)v9 &= ~1u;
        else
          *(_DWORD *)v9 |= 1u;
      }
      if ( (v14 & 2) != 0 )
      {
        if ( (v19 & 0x800) != 0 )
          *(_DWORD *)v9 |= 2u;
        else
          *(_DWORD *)v9 &= ~2u;
      }
      if ( (v14 & 0x10) != 0 )
      {
        if ( (v19 & 0x2000) != 0 )
          *(_DWORD *)v9 |= 0x10u;
        else
          *(_DWORD *)v9 &= ~0x10u;
      }
      if ( (v14 & 0x100) != 0 )
      {
        if ( (v19 & 0x400) != 0 )
          *(_DWORD *)v9 |= 0x100u;
        else
          *(_DWORD *)v9 &= ~0x100u;
      }
      *((_QWORD *)a2 + 7) = 16LL;
      v20 = 0;
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1213682LL);
      v20 = -1073741811;
    }
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1213669LL);
    v20 = -1073741202;
  }
  ExReleaseResourceLite((PERESOURCE)(v21 + 2232));
  if ( (_BYTE)NtfsStatusDebugFlags && v20 )
    NtfsStatusTraceAndDebugInternal(a1, v20, 1213761LL);
  LOBYTE(v15) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v20, v15, (v20 & 0x80000000) == 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v20 )
    NtfsStatusTraceAndDebugInternal(0LL, v20, 1213763LL);
  return v20;
}
