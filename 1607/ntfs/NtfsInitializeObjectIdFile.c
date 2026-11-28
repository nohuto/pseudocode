/*
 * XREFs of NtfsInitializeObjectIdFile @ 0x1C0139764
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00C31A0 (NtfsDeleteFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C0139914 (NtfsInitializeObjectIdIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeObjectIdFile(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v5; // rsi
  int v6; // [rsp+28h] [rbp-40h]
  char v7; // [rsp+80h] [rbp+18h] BYREF
  PVOID v8; // [rsp+88h] [rbp+20h] BYREF

  v5 = (_QWORD *)NtfsInitializeFileInDirectory(
                   a1,
                   *(_QWORD *)(a2 + 96),
                   0LL,
                   NtfsObjectIdName,
                   0,
                   1u,
                   1,
                   0,
                   (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
                   a3);
  v8 = v5;
  if ( !v5 )
  {
    NtfsAttachCorruptionSimple((_DWORD)a1, 1, 2050, 1193050, 0, v6);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xDB0012345ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 1193050LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 1193050LL);
  }
  NtfsInitializeObjectIdIndex((int)a1);
  if ( (_QWORD *)v5[7] == v5 + 7 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
    NtfsDeleteFcb((__int64)a1, &v8, &v7);
  }
}
