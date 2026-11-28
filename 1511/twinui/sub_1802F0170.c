/*
 * XREFs of sub_1802F0170 @ 0x1802F0170
 * Callers:
 *     sub_1801635A0 @ 0x1801635A0 (sub_1801635A0.c)
 *     sub_1801635B0 @ 0x1801635B0 (sub_1801635B0.c)
 *     sub_1801635C0 @ 0x1801635C0 (sub_1801635C0.c)
 *     sub_1801635D0 @ 0x1801635D0 (sub_1801635D0.c)
 *     sub_1801635E0 @ 0x1801635E0 (sub_1801635E0.c)
 *     sub_1801635F0 @ 0x1801635F0 (sub_1801635F0.c)
 *     sub_1802ED250 @ 0x1802ED250 (sub_1802ED250.c)
 *     sub_1802EED74 @ 0x1802EED74 (sub_1802EED74.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F0170(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 15);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 400LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
