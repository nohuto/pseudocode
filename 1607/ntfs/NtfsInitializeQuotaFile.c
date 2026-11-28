/*
 * XREFs of NtfsInitializeQuotaFile @ 0x1C01396D8
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00C31A0 (NtfsDeleteFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0139A6C (NtfsInitializeQuotaIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeQuotaFile(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rsi
  int v5; // [rsp+28h] [rbp-40h]
  char v6; // [rsp+80h] [rbp+18h] BYREF
  PVOID v7; // [rsp+88h] [rbp+20h] BYREF

  v4 = (_QWORD *)NtfsInitializeFileInDirectory(
                   a1,
                   *(_QWORD *)(a2 + 96),
                   0LL,
                   &NtfsQuotaName.Length,
                   0,
                   1u,
                   1,
                   0,
                   (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
                   0);
  v7 = v4;
  if ( !v4 )
  {
    NtfsAttachCorruptionSimple((_DWORD)a1, 1, 2050, 1192954, 0, v5);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xDA001233FALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 1192954LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 1192954LL);
  }
  NtfsInitializeQuotaIndex((int)a1);
  if ( (_QWORD *)v4[7] == v4 + 7 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
    NtfsDeleteFcb((__int64)a1, &v7, &v6);
  }
}
