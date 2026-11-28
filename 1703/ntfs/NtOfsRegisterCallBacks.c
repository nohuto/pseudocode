/*
 * XREFs of NtOfsRegisterCallBacks @ 0x1C013DDC4
 * Callers:
 *     EfsInitialization @ 0x1C013D684 (EfsInitialization.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 NtOfsRegisterCallBacks()
{
  unsigned int v0; // ebx
  __int128 v1; // xmm1
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int64 v7; // rax

  v0 = -1073741811;
  KeEnterCriticalRegion();
  if ( (_WORD)NtfsData == 1792 )
  {
    KeAcquireGuardedMutex(&stru_1C007F1F8);
    if ( EFSCallBackTable == 5 )
    {
      v0 = 0;
      v1 = *((_OWORD *)&EFSCallBackTable + 1);
      unk_1C007F230 = *(_OWORD *)&EFSCallBackTable;
      v2 = *((_OWORD *)&EFSCallBackTable + 2);
      *((_OWORD *)&unk_1C007F230 + 1) = v1;
      v3 = *((_OWORD *)&EFSCallBackTable + 3);
      *((_OWORD *)&unk_1C007F230 + 2) = v2;
      v4 = *((_OWORD *)&EFSCallBackTable + 4);
      *((_OWORD *)&unk_1C007F230 + 3) = v3;
      v5 = *((_OWORD *)&EFSCallBackTable + 5);
      *((_OWORD *)&unk_1C007F230 + 4) = v4;
      v6 = *((_OWORD *)&EFSCallBackTable + 6);
      *((_OWORD *)&unk_1C007F230 + 5) = v5;
      *((_OWORD *)&unk_1C007F230 + 6) = v6;
      v7 = *((_QWORD *)&EFSCallBackTable + 16);
      *((_OWORD *)&unk_1C007F230 + 7) = *((_OWORD *)&EFSCallBackTable + 7);
      *((_QWORD *)&unk_1C007F230 + 16) = v7;
    }
    KeReleaseGuardedMutex(&stru_1C007F1F8);
  }
  else
  {
    v0 = -1073741632;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000C0, 3997877LL);
  }
  KeLeaveCriticalRegion();
  return v0;
}
