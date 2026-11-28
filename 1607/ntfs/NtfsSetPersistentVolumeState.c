/*
 * XREFs of NtfsSetPersistentVolumeState @ 0x1C01A2924
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002411C (NtfsSetVolumeInformationFlags.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C00247B8 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C003BE74 (TxfQueueRmRestartWorkItem.c)
 *     TxfMarkRmForShutdown @ 0x1C0046FD4 (TxfMarkRmForShutdown.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetPersistentVolumeState(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // ecx
  _DWORD *v10; // rsi
  unsigned __int32 v12; // ebx
  __int64 v13; // r8
  int v14; // eax
  int v15; // eax
  unsigned __int16 v16; // r9
  volatile signed __int32 *v17; // r14
  int v18; // eax
  unsigned __int32 v19; // [rsp+78h] [rbp+10h]
  __int64 v20; // [rsp+80h] [rbp+18h]

  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    v20 = v7;
    v8 = *(_QWORD *)(v5 + 32);
    if ( v8 )
      v9 = *(unsigned __int8 *)(v8 + 88);
    else
      v9 = 5;
  }
  else
  {
    v8 = 0LL;
    v9 = 1;
    v7 = v20;
  }
  v10 = (_DWORD *)*((_QWORD *)a2 + 3);
  if ( v9 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1212112LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1212113LL);
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v12 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1212122LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1212123LL;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( v10[2] != 1 )
  {
    v12 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1212128LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1212129LL;
    goto LABEL_17;
  }
  if ( (*(_WORD *)(v8 + 104) & 0x200) == 0 )
  {
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1212138LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1212139LL;
    goto LABEL_17;
  }
  NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v7, 1);
  v14 = *(_DWORD *)(v7 + 4);
  if ( (v14 & 1) != 0 )
  {
    if ( (v14 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 1212159LL);
      v19 = -1073741662;
    }
    else if ( (v14 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1212165LL);
      v19 = -1073741431;
    }
    else
    {
      v15 = v10[1];
      if ( (v15 & 0x11F) != 0 )
      {
        if ( (v15 & 1) != 0 )
        {
          if ( dword_1C0078B70 != 2 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000019E, 1212218LL);
            v19 = -1073741410;
            goto LABEL_75;
          }
          if ( (*v10 & 1) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v7, 0x80u, 0x80u, 0, 0LL);
            _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x80000000);
            v7 = v20;
            FsRtlDeleteTunnelCache((TUNNEL *)(v20 + 4672));
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v7, 0x80u, 0, 0, 0LL);
            _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0x7FFFFFFFu);
            v7 = v20;
          }
        }
        if ( (v10[1] & 2) != 0 )
        {
          if ( (*v10 & 2) != 0 )
            v16 = 2048;
          else
            v16 = 0;
          NtfsSetVolumeInformationFlags(a1, v7, 0x800u, v16, 0, 0LL);
        }
        if ( (v10[1] & 0x10) != 0 )
        {
          if ( (*v10 & 0x10) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v7, 0x2000u, 0x2000u, 0, 0LL);
            _InterlockedOr((volatile signed __int32 *)(v7 + 24), 0x4000u);
            v7 = v20;
            *(_DWORD *)(v20 + 8204) &= 0xFFFFFFF8;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v7, 0x2000u, 0, 0, 0LL);
            _InterlockedAnd((volatile signed __int32 *)(v7 + 24), 0xFFFFBFFF);
            v7 = v20;
            *(_DWORD *)(v20 + 8204) |= *(_DWORD *)(v20 + 8208);
          }
        }
        if ( (v10[1] & 0x100) != 0 )
        {
          if ( (*v10 & 0x100) != 0 )
          {
            v17 = (volatile signed __int32 *)(v7 + 24);
            if ( (*(_DWORD *)(v7 + 24) & 0x100000) == 0 )
            {
              if ( TxfMarkRmForShutdown(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 32) + 168LL) + 280LL)) )
              {
                _InterlockedOr(
                  (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 32) + 168LL) + 280LL) + 136LL),
                  4u);
                TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 32) + 168LL) + 280LL));
                v7 = v20;
              }
              NtfsSetVolumeInformationFlags(a1, v7, 0x400u, 0x400u, 0, 0LL);
              _InterlockedOr(v17, 0x100000u);
            }
          }
          else
          {
            v18 = *(_DWORD *)(v7 + 24);
            if ( (v18 & 0x40000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 1212282LL);
              v19 = -1073740646;
              goto LABEL_75;
            }
            if ( (v18 & 0x100000) != 0 )
            {
              NtfsSetVolumeInformationFlags(a1, v7, 0x400u, 0, 0, 0LL);
              _InterlockedAnd((volatile signed __int32 *)(v7 + 24), 0xFFEFFFFF);
              TxfQueueRmRestartWorkItem(v20, *(_QWORD *)(v20 + 6320), 0);
            }
          }
        }
        *((_QWORD *)a2 + 7) = 0LL;
        v19 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1212176LL);
        v19 = -1073741811;
      }
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1212153LL);
    v19 = -1073741202;
  }
LABEL_75:
  ExReleaseResourceLite((PERESOURCE)(v20 + 2184));
  if ( NtfsStatusDebugFlags && v19 )
    NtfsStatusTraceAndDebugInternal(a1, v19, 1212314LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, v19, 1u, (v19 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v19 )
    NtfsStatusTraceAndDebugInternal(0LL, v19, 1212316LL);
  return v19;
}
