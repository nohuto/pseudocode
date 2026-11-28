/*
 * XREFs of sub_18040F68C @ 0x18040F68C
 * Callers:
 *     sub_180411438 @ 0x180411438 (sub_180411438.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18041BD64 @ 0x18041BD64 (sub_18041BD64.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18040F68C(__int64 *a1)
{
  void (__fastcall ***v2)(__int64, __int64); // rsi

  *a1 = (__int64)off_180690EE0;
  a1[1] = (__int64)&off_180685150;
  a1[9] = (__int64)off_1806852D8;
  a1[16] = (__int64)off_1806852B8;
  a1[17] = (__int64)off_180685270;
  a1[18] = (__int64)off_180685250;
  a1[19] = (__int64)off_180685230;
  a1[20] = (__int64)off_180685210;
  v2 = (void (__fastcall ***)(__int64, __int64))a1[26];
  if ( v2 )
    (**v2)(a1[26], 1LL);
  a1[26] = 0LL;
  sub_180008184(a1 + 34);
  sub_180008184(a1 + 33);
  sub_18041BD64(a1 + 32);
  sub_1800D9E60(a1 + 31);
  return sub_18040FD60(a1 + 1);
}
