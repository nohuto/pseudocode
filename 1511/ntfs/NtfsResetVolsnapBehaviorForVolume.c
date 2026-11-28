/*
 * XREFs of NtfsResetVolsnapBehaviorForVolume @ 0x1C01481B8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021FA0 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C00386CC (WPP_SF_qD.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsResetVolsnapBehaviorForVolume(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdi
  __int64 v9; // rdx
  char v10; // r14
  __int64 v11; // r9
  unsigned int v12; // edi
  int v14; // r8d
  __int64 v15; // [rsp+20h] [rbp-68h]
  __int64 v16; // [rsp+48h] [rbp-40h] BYREF
  __int64 v17; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v18[6]; // [rsp+58h] [rbp-30h] BYREF
  NTSTATUS v19; // [rsp+A0h] [rbp+18h]
  __int64 v20; // [rsp+A8h] [rbp+20h] BYREF

  v6 = 0;
  v19 = 0;
  if ( (dword_1C0073F50 & 0x8000) != 0 )
  {
    v12 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1211165);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 1211166;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v14);
    }
  }
  else
  {
    NtfsDecodeFileObject(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
      (__int64)&v20,
      v18,
      (__int64)&v17,
      (__int64)&v16,
      1);
    if ( v16 && (*(_WORD *)(v16 + 104) & 0x200) != 0 )
    {
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 64), 1);
      v8 = v20;
      if ( (*(_DWORD *)(v20 + 4) & 1) != 0 && (v9 = *(_QWORD *)(v20 + 72)) != 0 )
      {
        v10 = 1;
        NtfsAcquireExclusiveScbEx(a1, v9, 0);
        *(_DWORD *)(v8 + 4) |= 0x80u;
        *(_DWORD *)(v8 + 5572) |= 1u;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          LODWORD(v15) = *(_DWORD *)(v8 + 4);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x15u,
            (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
            v8,
            v15);
        }
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1211214);
        v19 = -1073741202;
        v10 = 0;
        v8 = v20;
      }
      if ( v10 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 168LL));
      NtfsReleaseVcbCheckDelete((_DWORD *)a1, (_DWORD *)v8);
      if ( (_BYTE)NtfsStatusDebugFlags && v19 )
        NtfsStatusTraceAndDebugInternal(a1, v19, 1211228);
      v12 = v19;
      LOBYTE(v6) = v19 >= 0;
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v19, v11, v6);
      return v12;
    }
    v12 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1211183);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v7, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 1211184;
      goto LABEL_29;
    }
  }
  return v12;
}
