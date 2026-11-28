/*
 * XREFs of sub_18040CC30 @ 0x18040CC30
 * Callers:
 *     sub_18040DB44 @ 0x18040DB44 (sub_18040DB44.c)
 *     sub_1804FEC0C @ 0x1804FEC0C (sub_1804FEC0C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18040C914 @ 0x18040C914 (sub_18040C914.c)
 */

_QWORD *__fastcall sub_18040CC30(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_180685D98;
  sub_18040C914((__int64)(a1 + 1));
  v2 = qword_18075FC18;
  *a1 = &off_180685930;
  a1[1] = off_180685910;
  a1[2] = off_1806858D8;
  a1[3] = off_180685890;
  a1[7] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
