/*
 * XREFs of sub_1801F923C @ 0x1801F923C
 * Callers:
 *     sub_1801F8EA8 @ 0x1801F8EA8 (sub_1801F8EA8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F8B70 @ 0x1801F8B70 (sub_1801F8B70.c)
 */

_QWORD *__fastcall sub_1801F923C(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1801F8B70((__int64)a1);
  a1[13] = 0LL;
  a1[14] = 0LL;
  v2 = qword_18075FC18;
  *a1 = &off_18065ED70;
  a1[8] = off_18065E890;
  a1[15] = off_180660248;
  a1[16] = off_18065F600;
  a1[17] = off_18065FE90;
  a1[18] = off_18065FBE0;
  a1[19] = off_18065F1F0;
  a1[21] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
