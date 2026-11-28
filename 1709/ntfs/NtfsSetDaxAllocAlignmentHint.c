/*
 * XREFs of NtfsSetDaxAllocAlignmentHint @ 0x1C01D278C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 */

__int64 __fastcall NtfsSetDaxAllocAlignmentHint(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r14
  unsigned int v6; // esi
  __int64 v7; // rdi
  int v8; // ecx
  __int16 v9; // ax
  __int64 v10; // rsi
  int v11; // edx
  unsigned int v12; // eax
  int v13; // ecx
  int v14; // eax
  __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-68h]
  __int64 v18; // [rsp+48h] [rbp-40h] BYREF
  __int64 v19; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+98h] [rbp+10h]
  unsigned int v21; // [rsp+98h] [rbp+10h]
  __int64 v22; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = *((_QWORD *)a2 + 3);
  v6 = *(_DWORD *)(v4 + 16);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v18, &v22, (__int64)&v23, (__int64)&v19, 0);
  v7 = v23;
  if ( (*(_DWORD *)(*(_QWORD *)(v23 + 176) + 24LL) & 0x40000) == 0
    || (*(_DWORD *)(*(_QWORD *)(v23 + 168) + 4LL) & 0x100) != 0
    || (v8 = *(_DWORD *)(v23 + 496), (v8 & 0x20) != 0)
    || (v9 = *(_WORD *)(v23 + 444), (v9 & 0x80FF) != 0)
    || (v9 & 0x4000) != 0
    || (*(_DWORD *)(v23 + 184) & 8) != 0
    || *(_DWORD *)(v23 + 240) != 128
    || *(_DWORD *)(v23 + 432) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1230254LL);
    NtfsRaiseStatusInternal(a1, -1073741637, 0, v22, 1230254LL);
  }
  if ( v6 < 0x10 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1230265LL);
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v22, 1230265LL);
  }
  if ( (v8 & 0x4000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1230275LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v22, 1230275LL);
  }
  if ( (v8 & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1230280LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v22, 1230280LL);
  }
  if ( (v8 & 0x10000) != 0 )
  {
    v20 = -1073741202;
    goto LABEL_25;
  }
  if ( (v8 & 0x1000000) != 0 )
  {
    v20 = -1073741816;
LABEL_25:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v20, 1230285LL);
    NtfsRaiseStatusInternal(a1, v20, 0, v22, 1230285LL);
  }
  v10 = v18;
  v11 = *(_DWORD *)(v18 + 472);
  if ( (v11 & *(_DWORD *)(v5 + 8)) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1230290LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, v22, 1230290LL);
  }
  if ( (v11 & *(_DWORD *)(*(_QWORD *)(v18 + 9376) + 24LL)) != 0 || *(_DWORD *)(v18 + 348) != 0x200000 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1230302LL);
    NtfsRaiseStatusInternal(a1, -1073741637, 0, v22, 1230302LL);
  }
  v12 = *(_DWORD *)(v5 + 4);
  if ( v12 > 0x1E || (v13 = 1075838977, !_bittest(&v13, v12)) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1230314LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, v22, 1230314LL);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v23, 1);
  v14 = *(_DWORD *)(v7 + 496);
  if ( (v14 & 0x4000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1230334LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v22, 1230334LL);
  }
  if ( (v14 & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1230339LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v22, 1230339LL);
  }
  if ( (v14 & 0x10000) != 0 )
  {
    v21 = -1073741202;
    goto LABEL_48;
  }
  if ( (v14 & 0x1000000) != 0 )
  {
    v21 = -1073741816;
LABEL_48:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v21, 1230344LL);
    NtfsRaiseStatusInternal(a1, v21, 0, v22, 1230344LL);
  }
  *(_DWORD *)(v7 + 532) = *(_DWORD *)(v5 + 4);
  *(_QWORD *)(v7 + 536) = (__int64)(*(_QWORD *)(v5 + 8) + *(unsigned int *)(v10 + 472)) >> *(_BYTE *)(v10 + 480);
  NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(v17) = 0;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x4Cu,
      (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
      v7,
      v17);
  }
  LOBYTE(v15) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v15, 1);
  return 0LL;
}
