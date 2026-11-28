/*
 * XREFs of sub_1C00018B8 @ 0x1C00018B8
 * Callers:
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C00018B8(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebp
  KSPIN_LOCK *v7; // rdi
  KIRQL v8; // bl

  v6 = 5;
  if ( *(_QWORD *)(a1[137] + 184LL) )
  {
    v7 = a1 + 587;
    v8 = KeAcquireSpinLockRaiseToDpc(a1 + 587);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD))(a1[137] + 184LL))(
           a1[136],
           a2 + 712,
           a3 + 352,
           *(_QWORD *)(a3 + 448),
           *(_QWORD *)(a3 + 512));
    KeReleaseSpinLock(v7, v8);
  }
  return v6;
}
