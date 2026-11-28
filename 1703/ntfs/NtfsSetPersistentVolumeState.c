/*
 * XREFs of NtfsSetPersistentVolumeState @ 0x1C01C13E0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0024688 (NtfsSetVolumeInformationFlags.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002694C (TxfQueueDelayedRmWorkItem.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C003EDFC (TxfQueueRmRestartWorkItem.c)
 *     TxfMarkRmForShutdown @ 0x1C00489C8 (TxfMarkRmForShutdown.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetPersistentVolumeState(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // ecx
  _DWORD *v12; // rsi
  unsigned __int32 v14; // ebx
  __int64 v15; // r8
  int v16; // eax
  int v17; // eax
  unsigned __int16 v18; // r9
  unsigned __int16 v19; // r9
  __int64 v20; // r9
  unsigned __int32 v21; // [rsp+78h] [rbp+10h]
  __int64 v22; // [rsp+80h] [rbp+18h]

  v6 = *((_QWORD *)a2 + 23);
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v22 = v9;
    v10 = *(_QWORD *)(v7 + 32);
    if ( v10 )
      v11 = *(unsigned __int8 *)(v10 + 88);
    else
      v11 = 5;
  }
  else
  {
    v10 = 0LL;
    v11 = 1;
    v9 = v22;
  }
  v12 = (_DWORD *)*((_QWORD *)a2 + 3);
  if ( v11 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1212446LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1212447LL);
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v6 + 16) < 0x10u )
  {
    v14 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1212456LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1212457LL;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  if ( v12[2] != 1 )
  {
    v14 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1212462LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1212463LL;
    goto LABEL_17;
  }
  if ( (*(_WORD *)(v10 + 104) & 0x200) == 0 )
  {
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1212472LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1212473LL;
    goto LABEL_17;
  }
  NtfsAcquireExclusiveVcb(a1, v9, 1);
  v16 = *(_DWORD *)(v9 + 4);
  if ( (v16 & 1) != 0 )
  {
    if ( (v16 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 1212493LL);
      v21 = -1073741662;
    }
    else if ( (v16 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1212499LL);
      v21 = -1073741431;
    }
    else
    {
      v17 = v12[1];
      if ( (v17 & 0x11F) != 0 )
      {
        if ( (v17 & 1) != 0 )
        {
          if ( dword_1C007EED0 != 2 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000019E, 1212552LL);
            v21 = -1073741410;
            goto LABEL_74;
          }
          if ( (*v12 & 1) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v9, 0x80u, 0x80u, 0, 0LL);
            _InterlockedOr((volatile signed __int32 *)(v9 + 4), 0x80000000);
            v9 = v22;
            FsRtlDeleteTunnelCache((TUNNEL *)(v22 + 4720));
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v9, 0x80u, 0, 0, 0LL);
            _InterlockedAnd((volatile signed __int32 *)(v9 + 4), 0x7FFFFFFFu);
            v9 = v22;
          }
        }
        if ( (v12[1] & 2) != 0 )
        {
          if ( (*v12 & 2) != 0 )
            v18 = 2048;
          else
            v18 = 0;
          NtfsSetVolumeInformationFlags(a1, v9, 0x800u, v18, 0, 0LL);
        }
        if ( (v12[1] & 0x10) != 0 )
        {
          if ( (*v12 & 0x10) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v9, 0x2000u, 0x2000u, 0, 0LL);
            _InterlockedOr((volatile signed __int32 *)(v9 + 24), 0x4000u);
            v9 = v22;
            *(_DWORD *)(v22 + 8268) &= 0xFFFFFFF8;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v9, 0x2000u, 0, 0, 0LL);
            _InterlockedAnd((volatile signed __int32 *)(v9 + 24), 0xFFFFBFFF);
            v9 = v22;
            *(_DWORD *)(v22 + 8268) |= *(_DWORD *)(v22 + 8272);
          }
        }
        if ( (v12[1] & 0x100) != 0 )
        {
          if ( (*v12 & 0x100) != 0 )
          {
            if ( (*(_DWORD *)(v9 + 24) & 0x100000) == 0 )
            {
              if ( TxfMarkRmForShutdown(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 32) + 168LL) + 288LL)) )
              {
                _InterlockedOr(
                  (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 32) + 168LL) + 288LL) + 136LL),
                  4u);
                TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 32) + 168LL) + 288LL));
              }
              _InterlockedOr((volatile signed __int32 *)(v9 + 24), 0x100000u);
              v9 = v22;
            }
            v19 = 1024;
          }
          else
          {
            if ( (*(_DWORD *)(v9 + 24) & 0x140000) == 0x100000 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v9 + 24), 0xFFEFFFFF);
              v9 = v22;
              TxfQueueRmRestartWorkItem(v22, *(_QWORD *)(v22 + 6368), 0);
            }
            v19 = 0;
          }
          NtfsSetVolumeInformationFlags(a1, v9, 0x400u, v19, 0, 0LL);
        }
        *((_QWORD *)a2 + 7) = 0LL;
        v21 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1212510LL);
        v21 = -1073741811;
      }
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1212487LL);
    v21 = -1073741202;
  }
LABEL_74:
  ExReleaseResourceLite((PERESOURCE)(v22 + 2232));
  if ( NtfsStatusDebugFlags && v21 )
    NtfsStatusTraceAndDebugInternal(a1, v21, 1212653LL);
  LOBYTE(v20) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v21, v20, (v21 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v21 )
    NtfsStatusTraceAndDebugInternal(0LL, v21, 1212655LL);
  return v21;
}
