/*
 * XREFs of NtfsSetShortNameBehavior @ 0x1C01D566C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetShortNameBehavior(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v9; // rdx
  unsigned int v10; // r14d
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // r9
  __int64 v15; // [rsp+20h] [rbp-58h]
  _BYTE v16[8]; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v17[5]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v18; // [rsp+90h] [rbp+18h] BYREF
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  if ( (dword_1C00841F0 & 0x4000) == 0 )
  {
    v6 = -1073741808;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 1212521LL);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741808, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1212522LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  v9 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v9 + 16) != 4 )
  {
    v6 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1212534LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1212535LL;
    goto LABEL_6;
  }
  v10 = **(_DWORD **)(a2 + 24);
  if ( v10 >= 2 )
  {
    v6 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1212552LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1212553LL;
    goto LABEL_6;
  }
  v11 = NtfsDecodeFileObject(a1, *(_QWORD *)(v9 + 48), (__int64)&v18, v17, (__int64)v16, (__int64)&v19, 1);
  if ( !v19 || (*(_WORD *)(v19 + 104) & 0x200) == 0 || v11 != 4 )
  {
    v6 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1212564LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v12, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1212565LL;
    goto LABEL_6;
  }
  v13 = v18;
  NtfsAcquireExclusiveVcb(a1, v18, 1);
  if ( v10 )
    *(_DWORD *)(v13 + 6676) |= 3u;
  else
    *(_DWORD *)(v13 + 6676) &= 0xFFFFFFFC;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(v15) = v10;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x16u,
      (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
      v13,
      v15);
  }
  ExReleaseResourceLite((PERESOURCE)(v13 + 2232));
  LOBYTE(v14) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v14, 1);
  return 0LL;
}
