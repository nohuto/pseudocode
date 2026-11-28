/*
 * XREFs of NtfsSetPersistentVolumeState @ 0x1C01D50D4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C00201F4 (TxfQueueDelayedRmWorkItem.c)
 *     TxfMarkRmForShutdown @ 0x1C0027AE4 (TxfMarkRmForShutdown.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00294CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C00436F8 (TxfQueueRmRestartWorkItem.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetPersistentVolumeState(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // r9
  _DWORD *v7; // rsi
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  unsigned __int16 v14; // r9
  unsigned __int16 v15; // r9
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v19[7]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+98h] [rbp+10h]
  __int64 v21; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v21, v19, (__int64)&v18, (__int64)&v22, 0);
  v7 = (_DWORD *)*((_QWORD *)a2 + 3);
  if ( v5 != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1213346LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1213347LL);
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v9 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1213356LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1213357LL;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( v7[2] != 1 )
  {
    v9 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1213362LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1213363LL;
    goto LABEL_12;
  }
  if ( (*(_WORD *)(v22 + 104) & 0x200) == 0 )
  {
    v9 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1213372LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1213373LL;
    goto LABEL_12;
  }
  v11 = v21;
  NtfsAcquireExclusiveVcb(a1, v21, 1);
  v12 = *(_DWORD *)(v11 + 4);
  if ( (v12 & 1) != 0 )
  {
    if ( (v12 & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1213393LL);
      v20 = -1073741662;
    }
    else if ( (v12 & 0x20) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1213399LL);
      v20 = -1073741431;
    }
    else
    {
      v13 = v7[1];
      if ( (v13 & 0x11F) != 0 )
      {
        if ( (v13 & 1) != 0 )
        {
          if ( dword_1C0083EF0 != 2 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225886LL, 1213452LL);
            v20 = -1073741410;
            goto LABEL_70;
          }
          if ( (*v7 & 1) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v11, 0x80u, 0x80u, 0, 0LL);
            _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x80000000);
            v11 = v21;
            FsRtlDeleteTunnelCache((TUNNEL *)(v21 + 4720));
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v11, 0x80u, 0, 0, 0LL);
            _InterlockedAnd((volatile signed __int32 *)(v11 + 4), 0x7FFFFFFFu);
            v11 = v21;
          }
        }
        if ( (v7[1] & 2) != 0 )
        {
          if ( (*v7 & 2) != 0 )
            v14 = 2048;
          else
            v14 = 0;
          NtfsSetVolumeInformationFlags(a1, v11, 0x800u, v14, 0, 0LL);
        }
        if ( (v7[1] & 0x10) != 0 )
        {
          if ( (*v7 & 0x10) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v11, 0x2000u, 0x2000u, 0, 0LL);
            _InterlockedOr((volatile signed __int32 *)(v11 + 24), 0x4000u);
            v11 = v21;
            *(_DWORD *)(v21 + 8204) &= 0xFFFFFFF8;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v11, 0x2000u, 0, 0, 0LL);
            _InterlockedAnd((volatile signed __int32 *)(v11 + 24), 0xFFFFBFFF);
            v11 = v21;
            *(_DWORD *)(v21 + 8204) |= *(_DWORD *)(v21 + 8208);
          }
        }
        if ( (v7[1] & 0x100) != 0 )
        {
          if ( (*v7 & 0x100) != 0 )
          {
            if ( (*(_DWORD *)(v11 + 24) & 0x100000) == 0 )
            {
              if ( TxfMarkRmForShutdown(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 168LL) + 288LL)) )
              {
                _InterlockedOr(
                  (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 168LL) + 288LL) + 136LL),
                  4u);
                TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 168LL) + 288LL));
              }
              _InterlockedOr((volatile signed __int32 *)(v11 + 24), 0x100000u);
              v11 = v21;
            }
            v15 = 1024;
          }
          else
          {
            v16 = *(_DWORD *)(v11 + 24);
            if ( (v16 & 0x100000) != 0 && (v16 & 0x40000) == 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v11 + 24), 0xFFEFFFFF);
              v11 = v21;
              TxfQueueRmRestartWorkItem(v21, *(_QWORD *)(v21 + 6304), 0);
            }
            v15 = 0;
          }
          NtfsSetVolumeInformationFlags(a1, v11, 0x400u, v15, 0, 0LL);
        }
        *((_QWORD *)a2 + 7) = 0LL;
        v20 = 0;
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1213410LL);
        v20 = -1073741811;
      }
    }
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1213387LL);
    v20 = -1073741202;
  }
LABEL_70:
  ExReleaseResourceLite((PERESOURCE)(v21 + 2232));
  if ( (_BYTE)NtfsStatusDebugFlags && v20 )
    NtfsStatusTraceAndDebugInternal(a1, v20, 1213553LL);
  LOBYTE(v17) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v20, v17, (v20 & 0x80000000) == 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v20 )
    NtfsStatusTraceAndDebugInternal(0LL, v20, 1213555LL);
  return v20;
}
