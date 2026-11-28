/*
 * XREFs of sub_1C0002168 @ 0x1C0002168
 * Callers:
 *     sub_1C0001FB4 @ 0x1C0001FB4 (sub_1C0001FB4.c)
 *     sub_1C000385C @ 0x1C000385C (sub_1C000385C.c)
 *     sub_1C00390E0 @ 0x1C00390E0 (sub_1C00390E0.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0002168(ULONG_PTR a1, int a2)
{
  KIRQL v4; // bp
  KIRQL v5; // bl

  v4 = 0;
  sub_1C0014520(a1);
  if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    if ( !a2 )
      v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1056));
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4784));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 432LL))(*(_QWORD *)(a1 + 1088));
    *(_DWORD *)(a1 + 1328) &= ~0x400u;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4784), v5);
    if ( !a2 )
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1056), v4);
  }
}
