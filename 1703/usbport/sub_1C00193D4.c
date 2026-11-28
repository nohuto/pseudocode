/*
 * XREFs of sub_1C00193D4 @ 0x1C00193D4
 * Callers:
 *     sub_1C000B604 @ 0x1C000B604 (sub_1C000B604.c)
 *     sub_1C0016C48 @ 0x1C0016C48 (sub_1C0016C48.c)
 *     sub_1C001B594 @ 0x1C001B594 (sub_1C001B594.c)
 *     sub_1C00221C0 @ 0x1C00221C0 (sub_1C00221C0.c)
 *     sub_1C002285C @ 0x1C002285C (sub_1C002285C.c)
 *     sub_1C0023140 @ 0x1C0023140 (sub_1C0023140.c)
 *     sub_1C003A4CC @ 0x1C003A4CC (sub_1C003A4CC.c)
 *     sub_1C003A984 @ 0x1C003A984 (sub_1C003A984.c)
 *     sub_1C003F28C @ 0x1C003F28C (sub_1C003F28C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C00193D4(__int64 a1)
{
  unsigned int v1; // ebx
  KSPIN_LOCK *v3; // rsi
  KIRQL v4; // r14
  KIRQL v5; // dl
  KSPIN_LOCK *v6; // rcx

  v1 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 232LL) )
  {
    v3 = (KSPIN_LOCK *)(a1 + 4696);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    v6 = (KSPIN_LOCK *)(a1 + 2336);
    if ( (*(_DWORD *)(a1 + 1332) & 2) != 0 )
    {
      v1 = -1;
      KeReleaseSpinLock(v6, v5);
    }
    else
    {
      KeReleaseSpinLock(v6, v5);
      if ( (*(_DWORD *)(a1 + 1676) & 0x46) != 0 )
        v1 = -1;
      else
        v1 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 232LL))(*(_QWORD *)(a1 + 1088));
    }
    KeReleaseSpinLock(v3, v4);
  }
  return v1;
}
