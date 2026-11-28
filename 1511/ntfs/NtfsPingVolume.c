/*
 * XREFs of NtfsPingVolume @ 0x1C00A57E8
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C00A4334 (NtfsCommonVolumeOpen.c)
 *     NtfsIsVolumeMounted @ 0x1C0146E58 (NtfsIsVolumeMounted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsDeviceIoControlAsync @ 0x1C01EAE60 (NtfsDeviceIoControlAsync.c)
 */

bool __fastcall NtfsPingVolume(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // rsi
  __int64 v7; // rbp
  NTSTATUS v8; // eax
  int v9; // esi
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0;
  v3 = a3;
  if ( (*(_DWORD *)(a2 + 4) & 4) == 0 )
    return (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 232) + 16LL) + 48LL) & 2) == 0;
  if ( a3 )
  {
    if ( !*a3 )
    {
      LOBYTE(a3) = 1;
      NtfsAcquireSharedVcb(a1, a2, a3);
      *v3 = 1;
      if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741202, 2295741);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2295741LL);
      }
    }
  }
  v7 = *(_QWORD *)(a2 + 208);
  v8 = NtfsDeviceIoControlAsync(a1, v7, 477184LL, &v10, 4);
  v9 = v8;
  if ( v8 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v8, 2295755);
    NtfsRaiseStatusInternal(a1, v9, 0, 0, 2295755LL);
  }
  if ( v10 == *(_DWORD *)(a2 + 2396) )
    return (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 232) + 16LL) + 48LL) & 2) == 0;
  *(_DWORD *)(v7 + 48) |= 2u;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 232) + 16LL) + 48LL) |= 2u;
  return 0;
}
