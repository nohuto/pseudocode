/*
 * XREFs of sub_1C000396C @ 0x1C000396C
 * Callers:
 *     sub_1C0002F20 @ 0x1C0002F20 (sub_1C0002F20.c)
 * Callees:
 *     sub_1C0003A80 @ 0x1C0003A80 (sub_1C0003A80.c)
 *     sub_1C0004014 @ 0x1C0004014 (sub_1C0004014.c)
 *     sub_1C00043A0 @ 0x1C00043A0 (sub_1C00043A0.c)
 *     sub_1C0008D4C @ 0x1C0008D4C (sub_1C0008D4C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C000396C(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  KIRQL v5; // al
  __int64 v6; // rdx
  KIRQL v7; // al

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1);
  if ( (*(_DWORD *)(v1 + 1676) & 2) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v3 + 40) )
    {
      v4 = *(_QWORD *)(v3 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
      *(_DWORD *)v4 = 1717989187;
      *(_QWORD *)(v4 + 8) = 0LL;
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 0LL;
    }
    if ( (*(_DWORD *)(v1 + 1324) & 1) != 0 )
      sub_1C00043A0(v1);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v5);
    if ( (*(_DWORD *)(v1 + 1324) & 1) != 0 )
    {
      sub_1C0008D4C(a1, 0LL);
      _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFE);
      sub_1C0004014(a1);
      LOBYTE(v6) = 1;
      sub_1C0003A80(v1, v6);
    }
    *(_DWORD *)(v1 + 1676) &= ~4u;
    _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFD);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    *(_DWORD *)(v1 + 1676) |= 2u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v7);
  }
}
