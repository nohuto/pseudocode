/*
 * XREFs of sub_1804FEF1C @ 0x1804FEF1C
 * Callers:
 *     sub_1804FEE34 @ 0x1804FEE34 (sub_1804FEE34.c)
 *     sub_1804FF810 @ 0x1804FF810 (sub_1804FF810.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038EBBC @ 0x18038EBBC (sub_18038EBBC.c)
 */

__int64 __fastcall sub_1804FEF1C(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = off_18069C398;
  sub_18038EBBC((void **)(a1 + 40));
  v2 = *(_QWORD *)(a1 + 88);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 88) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_1800D9E60((__int64 *)(a1 + 80));
  sub_1800C57DC(a1 + 56);
  sub_1800D9E60((__int64 *)(a1 + 32));
  return sub_180008184((__int64 *)(a1 + 24));
}
