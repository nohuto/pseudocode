/*
 * XREFs of NtfsUpdateRepairConfigurationFlags @ 0x1C00467FC
 * Callers:
 *     NtfsSetRepairState @ 0x1C00458D8 (NtfsSetRepairState.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsRestartChangeValue @ 0x1C00DF610 (NtfsRestartChangeValue.c)
 */

void __fastcall NtfsUpdateRepairConfigurationFlags(__int64 a1, int a2, char a3)
{
  __int64 v5; // r14
  char v6; // r13
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int *v11; // r12
  __int64 v12; // rsi
  __int64 v13; // r8
  __int16 v14; // r10
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // [rsp+28h] [rbp-110h]
  unsigned int v20; // [rsp+74h] [rbp-C4h]
  unsigned int v21; // [rsp+80h] [rbp-B8h]
  __int64 v22; // [rsp+88h] [rbp-B0h]
  _QWORD v23[19]; // [rsp+A0h] [rbp-98h] BYREF
  int v25; // [rsp+158h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  v7 = 0LL;
  memset(v23, 0, 0x58uLL);
  LOBYTE(v8) = 1;
  NtfsAcquireSharedVcb(a1, v5, v8);
  v10 = *(_QWORD *)(v5 + 5760);
  if ( v10 )
  {
    v7 = *(_QWORD *)(v10 + 168);
    NtfsAcquireExclusiveFcb(a1, v7, 0LL, 0);
    v6 = 1;
    v11 = (unsigned int *)(v7 + 8);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v7, &NtfsRepairConfigName, 0LL, 0, 0LL, 0, (__int64)v23) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3028626LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7 + 8, v7, 3028626LL);
    }
    v12 = v23[0] + *(unsigned __int16 *)(v23[0] + 20LL);
    if ( v23[6] )
      v13 = *(unsigned int *)(v23[4] + 16LL);
    else
      v13 = *v11;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v7 + 88) + 48LL),
      v13 << *(_BYTE *)(*(_QWORD *)(v7 + 88) + 484LL),
      *(unsigned int *)(*(_QWORD *)(v7 + 88) + 352LL),
      &v23[2]);
    v22 = v23[1];
    v21 = LODWORD(v23[0]) - LODWORD(v23[1]);
    v14 = *(_WORD *)(v23[0] + 20LL) + 4;
    v20 = *(unsigned __int16 *)(v23[0] + 20LL) + 4;
    v15 = *(_DWORD *)(v12 + 4);
    v25 = v15;
    if ( a3 )
      v16 = a2 | v15;
    else
      v16 = ~a2 & v15;
    v25 = v16;
    if ( *(_DWORD *)(v12 + 4) != v16 )
    {
      if ( v23[6] )
        v17 = *(unsigned int *)(v23[4] + 16LL);
      else
        v17 = *v11;
      *(_QWORD *)(v22 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(v5 + 48),
                               v23[2],
                               7,
                               (__int64)&v25,
                               4,
                               7,
                               v23[0] + (unsigned int)*(unsigned __int16 *)(v23[0] + 20LL) + 4,
                               4,
                               v17 << *(_BYTE *)(*(_QWORD *)(v7 + 88) + 484LL),
                               LOWORD(v23[0]) - LOWORD(v23[1]),
                               v14,
                               *(_DWORD *)(v5 + 352));
      LOBYTE(v19) = 0;
      NtfsRestartChangeValue(v22, v21, v20, &v25, 4, v19);
    }
  }
  NtfsCleanupAttributeContext(v9, v23);
  if ( v6 )
    NtfsReleaseFcb(a1, v7, v18);
  ExReleaseResourceLite((PERESOURCE)(v5 + 2232));
}
