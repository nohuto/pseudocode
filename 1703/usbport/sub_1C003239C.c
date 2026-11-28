/*
 * XREFs of sub_1C003239C @ 0x1C003239C
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C003BC80 @ 0x1C003BC80 (sub_1C003BC80.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C003239C(__int64 a1, ULONG_PTR a2)
{
  KIRQL v4; // r14
  KIRQL v5; // al
  KSPIN_LOCK *v6; // rcx

  sub_1C0014520(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 272LL) && (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    v6 = (KSPIN_LOCK *)(a1 + 2336);
    if ( (*(_DWORD *)(a1 + 1332) & 2) != 0 )
    {
      KeReleaseSpinLock(v6, v5);
    }
    else
    {
      KeReleaseSpinLock(v6, v5);
      (*(void (__fastcall **)(_QWORD, ULONG_PTR, _QWORD))(*(_QWORD *)(a1 + 1096) + 272LL))(
        *(_QWORD *)(a1 + 1088),
        a2 + 712,
        0LL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4696), v4);
  }
}
