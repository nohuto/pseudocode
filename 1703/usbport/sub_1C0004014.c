/*
 * XREFs of sub_1C0004014 @ 0x1C0004014
 * Callers:
 *     sub_1C000385C @ 0x1C000385C (sub_1C000385C.c)
 *     sub_1C000396C @ 0x1C000396C (sub_1C000396C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0004014(__int64 a1)
{
  ULONG_PTR v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  KIRQL v5; // bl

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 1164992890;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v1 + 1096) + 912LL) && (*(_DWORD *)(v1 + 1676) & 0x40) == 0 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v1 + 1096) + 912LL))(*(_QWORD *)(v1 + 1088));
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v5);
  }
  return sub_1C0004140(a1, sub_1C0004370);
}
