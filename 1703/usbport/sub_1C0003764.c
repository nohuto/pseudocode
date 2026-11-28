/*
 * XREFs of sub_1C0003764 @ 0x1C0003764
 * Callers:
 *     sub_1C0002450 @ 0x1C0002450 (sub_1C0002450.c)
 * Callees:
 *     sub_1C0001300 @ 0x1C0001300 (sub_1C0001300.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017028 @ 0x1C0017028 (sub_1C0017028.c)
 *     sub_1C001A658 @ 0x1C001A658 (sub_1C001A658.c)
 */

void __fastcall sub_1C0003764(_QWORD *a1)
{
  ULONG_PTR v1; // rdi
  KIRQL v3; // al
  __int64 v4; // r8
  __int64 v5; // rdx
  KIRQL v6; // al
  KIRQL v7; // al

  v1 = a1[8];
  sub_1C0014520(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) |= 4u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v3);
  sub_1C0017028(a1);
  sub_1C0001300((__int64)a1);
  if ( (*(_DWORD *)(v1 + 1676) & 4) == 0 )
  {
    v4 = a1[8];
    if ( *(_QWORD *)(v4 + 40) )
    {
      v5 = *(_QWORD *)(v4 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
      *(_DWORD *)v5 = 1937077059;
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_QWORD *)(v5 + 16) = 0LL;
      *(_QWORD *)(v5 + 24) = 0LL;
    }
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v6);
    sub_1C001A658(v1, 0LL);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    *(_DWORD *)(v1 + 1676) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v7);
  }
}
