/*
 * XREFs of NtfsResetVolsnapBehaviorForVolume @ 0x1C00A6690
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00235FC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsResetVolsnapBehaviorForVolume(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // r9
  unsigned int v12; // ebx
  __int64 v14; // r8
  __int64 v15; // [rsp+20h] [rbp-58h]
  char v16; // [rsp+40h] [rbp-38h]
  __int64 v17; // [rsp+48h] [rbp-30h] BYREF
  __int64 v18; // [rsp+50h] [rbp-28h] BYREF
  __int64 v19[4]; // [rsp+58h] [rbp-20h] BYREF
  int v20; // [rsp+90h] [rbp+18h]
  __int64 v21; // [rsp+98h] [rbp+20h] BYREF

  v20 = 0;
  v16 = 0;
  if ( (dword_1C00841F0 & 0x8000) != 0 )
  {
    v12 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1213207LL);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 1213208LL;
LABEL_31:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v14);
    }
  }
  else
  {
    NtfsDecodeFileObject(
      a1,
      *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
      (__int64)&v21,
      v19,
      (__int64)&v18,
      (__int64)&v17,
      1);
    if ( v17 && (*(_WORD *)(v17 + 104) & 0x200) != 0 )
    {
      LOBYTE(v6) = 1;
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 64), v6);
      v8 = v21;
      if ( (*(_DWORD *)(v21 + 4) & 1) != 0 && (v9 = *(_QWORD *)(v21 + 72)) != 0 )
      {
        v16 = 1;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
        _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x80u);
        v10 = v21;
        if ( (*(_DWORD *)(v21 + 24) & 0x40000) == 0 )
          *(_DWORD *)(v21 + 5564) |= 1u;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          LODWORD(v15) = *(_DWORD *)(v8 + 4);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x17u,
            (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
            v10,
            v15);
        }
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1213265LL);
        v20 = -1073741202;
        v10 = v21;
      }
      if ( v16 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 168LL));
      NtfsReleaseVcbCheckDelete(a1, v10);
      if ( (_BYTE)NtfsStatusDebugFlags && v20 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v20, 1213279LL);
      v12 = v20;
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v20, v11, v20 >= 0);
      return v12;
    }
    v12 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1213225LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v7, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 1213226LL;
      goto LABEL_31;
    }
  }
  return v12;
}
