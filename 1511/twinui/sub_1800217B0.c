/*
 * XREFs of sub_1800217B0 @ 0x1800217B0
 * Callers:
 *     sub_180021B84 @ 0x180021B84 (sub_180021B84.c)
 *     sub_18048DDAC @ 0x18048DDAC (sub_18048DDAC.c)
 *     sub_18048E234 @ 0x18048E234 (sub_18048E234.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800217B0(_QWORD *a1, __int64 a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  sub_1800C57DC(a1);
  a1[1] = -1LL;
  a1[2] = -1LL;
  (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 32LL))(a2, a1);
  return a1;
}
