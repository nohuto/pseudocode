/*
 * XREFs of sub_1C0031ED8 @ 0x1C0031ED8
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0031ED8(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // ebp
  KSPIN_LOCK *v5; // rdi
  KIRQL v6; // bl

  v4 = 6;
  if ( *(_QWORD *)(a1[137] + 104LL) )
  {
    v5 = a1 + 587;
    v6 = KeAcquireSpinLockRaiseToDpc(a1 + 587);
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a1[137] + 104LL))(a1[136], a2 + 424, a2 + 712);
    KeReleaseSpinLock(v5, v6);
  }
  return v4;
}
