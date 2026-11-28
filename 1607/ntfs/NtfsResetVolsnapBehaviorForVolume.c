/*
 * XREFs of NtfsResetVolsnapBehaviorForVolume @ 0x1C019E1E4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0022CCC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C00355FC (WPP_SF_qD.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsResetVolsnapBehaviorForVolume(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // r8
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 v11; // [rsp+20h] [rbp-68h]
  char v12; // [rsp+40h] [rbp-48h]
  __int64 v13; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v15[6]; // [rsp+58h] [rbp-30h] BYREF
  signed __int32 v16; // [rsp+A0h] [rbp+18h]
  __int64 v17; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v16 = 0;
  v12 = 0;
  if ( (dword_1C0078E70 & 0x8000) != 0 )
  {
    v5 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1211982LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 1211983LL;
LABEL_28:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v6);
    }
  }
  else
  {
    NtfsDecodeFileObject(
      a1,
      *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
      (__int64)&v17,
      v15,
      (__int64)v14,
      (__int64)&v13,
      1);
    if ( v13 && (*(_WORD *)(v13 + 104) & 0x200) != 0 )
    {
      NtfsAcquireExclusiveVcb(a1, *(struct _ERESOURCE **)(a1 + 64), 1);
      v7 = v17;
      if ( (*(_DWORD *)(v17 + 4) & 1) != 0 && (v8 = *(_QWORD *)(v17 + 72)) != 0 )
      {
        v12 = 1;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
        _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x80u);
        v9 = v17;
        *(_DWORD *)(v17 + 5580) |= 1u;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          LODWORD(v11) = *(_DWORD *)(v7 + 4);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x15u,
            (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
            v9,
            v11);
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1212031LL);
        v16 = -1073741202;
        v9 = v17;
      }
      if ( v12 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL));
      NtfsReleaseVcbCheckDelete((_DWORD *)a1, (_DWORD *)v9);
      if ( NtfsStatusDebugFlags && v16 )
        NtfsStatusTraceAndDebugInternal(a1, v16, 1212045LL);
      v5 = v16;
      LOBYTE(v4) = v16 >= 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v16, 1u, v4);
    }
    else
    {
      v5 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1212000LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 1212001LL;
        goto LABEL_28;
      }
    }
  }
  return v5;
}
