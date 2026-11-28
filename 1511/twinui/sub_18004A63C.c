/*
 * XREFs of sub_18004A63C @ 0x18004A63C
 * Callers:
 *     sub_180054C28 @ 0x180054C28 (sub_180054C28.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18004A63C(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  a1[2] = &off_1805F6CE8;
  a1[3] = 0LL;
  *a1 = &off_180600510;
  a1[1] = off_1806004F0;
  a1[2] = off_1806004C8;
  a1[4] = off_180600498;
  a1[5] = off_180600438;
  a1[6] = off_180600410;
  a1[7] = off_1806003F0;
  a1[8] = off_1806003C8;
  a1[10] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
