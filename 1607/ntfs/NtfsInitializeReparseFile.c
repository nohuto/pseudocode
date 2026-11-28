/*
 * XREFs of NtfsInitializeReparseFile @ 0x1C01397F8
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00C31A0 (NtfsDeleteFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C01399DC (NtfsInitializeReparsePointIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeReparseFile(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  void **v5; // rax
  void **v6; // rsi
  int v7; // [rsp+28h] [rbp-40h]
  char v8; // [rsp+80h] [rbp+18h] BYREF
  void **v9; // [rsp+88h] [rbp+20h] BYREF

  v5 = (void **)NtfsInitializeFileInDirectory(
                  a1,
                  *(_QWORD *)(a2 + 96),
                  0LL,
                  NtfsReparsePointName,
                  0,
                  1u,
                  1,
                  0,
                  (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
                  a3);
  v6 = v5;
  v9 = v5;
  if ( !v5 )
  {
    NtfsAttachCorruptionSimple((_DWORD)a1, 1, 2050, 1193145, 0, v7);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xDC001234B9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 1193145LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 1193145LL);
  }
  NtfsInitializeReparsePointIndex((_DWORD)a1, (_DWORD)v5);
  if ( v6[7] == v6 + 7 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
    NtfsDeleteFcb((__int64)a1, (PVOID *)&v9, &v8);
  }
}
