/*
 * XREFs of NtfsResetVolsnapBehaviorForVolume @ 0x1C01BCE40
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0023468 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C003A2B8 (WPP_SF_qD.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsResetVolsnapBehaviorForVolume(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-58h]
  char v16; // [rsp+40h] [rbp-38h]
  __int64 v17; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v18[8]; // [rsp+50h] [rbp-28h] BYREF
  _QWORD v19[4]; // [rsp+58h] [rbp-20h] BYREF
  signed __int32 v20; // [rsp+90h] [rbp+18h]
  __int64 v21; // [rsp+98h] [rbp+20h] BYREF

  v20 = 0;
  v16 = 0;
  if ( (dword_1C007F1D0 & 0x8000) != 0 )
  {
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1212316LL);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1212317LL;
LABEL_28:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v7);
    }
  }
  else
  {
    NtfsDecodeFileObject(
      a1,
      *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
      (__int64)&v21,
      v19,
      (__int64)v18,
      (__int64)&v17,
      1);
    if ( v17 && (*(_WORD *)(v17 + 104) & 0x200) != 0 )
    {
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 64), 1);
      v10 = v21;
      if ( (*(_DWORD *)(v21 + 4) & 1) != 0 && (v11 = *(_QWORD *)(v21 + 72)) != 0 )
      {
        v16 = 1;
        NtfsAcquireExclusiveScbEx(a1, v11, 0);
        _InterlockedOr((volatile signed __int32 *)(v10 + 4), 0x80u);
        v12 = v21;
        *(_DWORD *)(v21 + 5628) |= 1u;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          LODWORD(v15) = *(_DWORD *)(v10 + 4);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x15u,
            (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
            v12,
            v15);
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1212365LL);
        v20 = -1073741202;
        v12 = v21;
      }
      if ( v16 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 72) + 168LL), v9);
      NtfsReleaseVcbCheckDelete((_DWORD *)a1, (_DWORD *)v12);
      if ( NtfsStatusDebugFlags && v20 )
        NtfsStatusTraceAndDebugInternal(a1, v20, 1212379LL);
      v6 = v20;
      LOBYTE(v13) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v20, v13, v20 >= 0);
    }
    else
    {
      v6 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1212334LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v8, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 1212335LL;
        goto LABEL_28;
      }
    }
  }
  return v6;
}
