/*
 * XREFs of sub_1C0021A1C @ 0x1C0021A1C
 * Callers:
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0021A1C(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  KSPIN_LOCK *v8; // rdi
  KIRQL v9; // al
  __int64 v10; // r8
  __int64 v11; // rcx
  KIRQL v12; // bl

  if ( *(_QWORD *)(a1[137] + 192LL) )
  {
    v8 = a1 + 587;
    v9 = KeAcquireSpinLockRaiseToDpc(a1 + 587);
    v10 = a1[137];
    v11 = a1[136];
    v12 = v9;
    a1[122] = a3;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(v10 + 192))(v11, a2 + 712, *(_QWORD *)(a3 + 448), a4);
    a1[122] = 0LL;
    KeReleaseSpinLock(v8, v12);
  }
}
