/*
 * XREFs of NtfsUpdateRepairConfigurationFlags @ 0x1C0043E20
 * Callers:
 *     NtfsSetRepairState @ 0x1C0042EEC (NtfsSetRepairState.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsRestartChangeValue @ 0x1C009DD1C (NtfsRestartChangeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 */

void __fastcall NtfsUpdateRepairConfigurationFlags(__int64 a1, int a2, char a3)
{
  __int64 v5; // r15
  char v6; // r13
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int *v11; // r14
  __int64 v12; // rsi
  __int64 v13; // r8
  __int16 v14; // r10
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // [rsp+28h] [rbp-110h]
  size_t v19; // [rsp+40h] [rbp-F8h]
  unsigned int v20; // [rsp+80h] [rbp-B8h]
  unsigned int v21; // [rsp+88h] [rbp-B0h]
  __int64 v22; // [rsp+90h] [rbp-A8h]
  __int64 v23[19]; // [rsp+A0h] [rbp-98h] BYREF
  int v25; // [rsp+158h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  v7 = 0LL;
  memset(v23, 0, 0x58uLL);
  LOBYTE(v8) = 1;
  NtfsAcquireSharedVcb(a1, v5, v8);
  v10 = *(_QWORD *)(v5 + 5712);
  if ( v10 )
  {
    v7 = *(_QWORD *)(v10 + 168);
    NtfsAcquireExclusiveFcb(a1, v7, 0LL, 0);
    v6 = 1;
    v11 = (unsigned int *)(v7 + 8);
    LODWORD(v19) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v7, (int)&NtfsRepairConfigName, 0LL, 0, 0LL, v19, (__int64)v23) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3028917LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7 + 8, v7, 3028917LL);
    }
    if ( *(_BYTE *)(v23[0] + 8) || *(_DWORD *)(v23[0] + 16) < 8u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3028842LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7 + 8, v7, 3028842LL);
    }
    v12 = v23[0] + *(unsigned __int16 *)(v23[0] + 20);
    if ( v23[6] )
      v13 = *(unsigned int *)(v23[4] + 16);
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
    v14 = *(_WORD *)(v23[0] + 20) + 4;
    v20 = *(unsigned __int16 *)(v23[0] + 20) + 4;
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
        v17 = *(unsigned int *)(v23[4] + 16);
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
                               v23[0] + (unsigned int)*(unsigned __int16 *)(v23[0] + 20) + 4,
                               4,
                               v17 << *(_BYTE *)(*(_QWORD *)(v7 + 88) + 484LL),
                               LOWORD(v23[0]) - LOWORD(v23[1]),
                               v14,
                               *(_DWORD *)(v5 + 352));
      LOBYTE(v18) = 0;
      NtfsRestartChangeValue(v22, v21, v20, &v25, 4, v18);
    }
  }
  NtfsCleanupAttributeContext(v9, v23);
  if ( v6 )
    NtfsReleaseFcb(a1, v7);
  ExReleaseResourceLite((PERESOURCE)(v5 + 2184));
}
