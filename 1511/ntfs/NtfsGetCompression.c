/*
 * XREFs of NtfsGetCompression @ 0x1C0106DF8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FFDA8 (NtfsUpdateIndexScbFromAttribute.c)
 */

__int64 __fastcall NtfsGetCompression(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  _WORD *v7; // r15
  __int64 v8; // r9
  __int64 v9; // rbx
  int v10; // eax
  __int16 v11; // ax
  __int64 v12; // r9
  __int64 v14; // rcx
  unsigned __int32 v15; // ebx
  int v16; // r8d
  unsigned __int32 v17; // r15d
  __int64 v18; // r9
  _BYTE v19[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v20; // [rsp+98h] [rbp+10h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+20h] BYREF

  v6 = a2[23];
  v7 = (_WORD *)a2[3];
  if ( !v7 )
  {
    v14 = a2[1];
    if ( !v14 )
    {
      v15 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741592, 1192988);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, 1LL, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v15;
      v16 = 1192989;
      goto LABEL_46;
    }
    if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
      v7 = *(_WORD **)(v14 + 24);
    else
      v7 = MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v7 )
    {
      v15 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1192982);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v15;
      v16 = 1192983;
      goto LABEL_46;
    }
  }
  if ( *(_DWORD *)(v6 + 8) < 2u )
  {
    v15 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1192999);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v15;
    v16 = 1193000;
    goto LABEL_46;
  }
  *v7 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)v19, &v22, (__int64)&v20, (__int64)&v21, 1)
     - 2 > 1 )
  {
    v15 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1193014);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v8, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v15;
    v16 = 1193016;
    goto LABEL_46;
  }
  if ( v21 && (*(_DWORD *)(v21 + 4) & 0x2000) != 0 )
  {
    v15 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1193027);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v8, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v15;
    v16 = 1193028;
LABEL_46:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
    return v15;
  }
  v9 = v20;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v20 + 168), v20, 0);
  v10 = *(_DWORD *)(v9 + 496);
  if ( (v10 & 0x10000) != 0 )
  {
    v17 = -1073741202;
  }
  else
  {
    if ( (v10 & 0x1000000) == 0 )
    {
      if ( *(_DWORD *)(v9 + 240) == 160 && !*(_DWORD *)(v9 + 672) )
        NtfsUpdateIndexScbFromAttribute(a1, v9, 0LL, 0);
      v11 = (unsigned __int8)*(_WORD *)(v9 + 444);
      *v7 = v11;
      if ( v11 )
        *v7 = v11 + 1;
      a2[7] = 2LL;
      NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168));
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, v12, 1);
      return 0LL;
    }
    v17 = -1073741816;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v17, 1193039);
  NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168));
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v17, 1193041);
  LOBYTE(v18) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v17, v18, 0);
  return v17;
}
