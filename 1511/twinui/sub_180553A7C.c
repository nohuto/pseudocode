/*
 * XREFs of sub_180553A7C @ 0x180553A7C
 * Callers:
 *     sub_180553AF0 @ 0x180553AF0 (sub_180553AF0.c)
 *     sub_1805547A4 @ 0x1805547A4 (sub_1805547A4.c)
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180553A7C(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_18069FDC8;
  sub_180050ABC(a1 + 23);
  v2 = a1[13];
  a1[13] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return sub_1805676E4(a1);
}
