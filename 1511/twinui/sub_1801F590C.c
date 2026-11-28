/*
 * XREFs of sub_1801F590C @ 0x1801F590C
 * Callers:
 *     sub_1801F567C @ 0x1801F567C (sub_1801F567C.c)
 *     sub_1801F5710 @ 0x1801F5710 (sub_1801F5710.c)
 *     sub_1801F57A4 @ 0x1801F57A4 (sub_1801F57A4.c)
 *     sub_1801F5838 @ 0x1801F5838 (sub_1801F5838.c)
 *     sub_1802159D0 @ 0x1802159D0 (sub_1802159D0.c)
 *     sub_1802E0064 @ 0x1802E0064 (sub_1802E0064.c)
 *     sub_1804504F4 @ 0x1804504F4 (sub_1804504F4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F590C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18065D568;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
