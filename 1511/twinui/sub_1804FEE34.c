/*
 * XREFs of sub_1804FEE34 @ 0x1804FEE34
 * Callers:
 *     sub_1804FF698 @ 0x1804FF698 (sub_1804FF698.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804FEF1C @ 0x1804FEF1C (sub_1804FEF1C.c)
 */

__int64 __fastcall sub_1804FEE34(_QWORD *a1)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rsi

  v1 = (void (__fastcall ***)(_QWORD, __int64))a1[26];
  *a1 = off_18069C070;
  a1[1] = &off_18069BFB0;
  a1[9] = off_18069BF68;
  a1[16] = off_18069C100;
  a1[17] = off_18069C0B8;
  a1[18] = off_18069C098;
  a1[19] = off_18069C078;
  a1[20] = off_18069C120;
  if ( v1 )
    (**v1)(v1, 1LL);
  a1[26] = 0LL;
  sub_180008184(a1 + 41);
  sub_1804FEF1C(a1 + 29);
  return sub_1804FEFA0(a1 + 1);
}
