/*
 * XREFs of sub_18040F410 @ 0x18040F410
 * Callers:
 *     sub_1804113C8 @ 0x1804113C8 (sub_1804113C8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18040F410(__int64 *a1)
{
  void (__fastcall ***v2)(__int64, __int64); // rsi

  *a1 = (__int64)off_180690EE0;
  a1[1] = (__int64)&off_180685610;
  a1[9] = (__int64)off_1806855C8;
  a1[16] = (__int64)off_1806855A8;
  a1[17] = (__int64)off_180685560;
  a1[18] = (__int64)off_180685540;
  a1[19] = (__int64)off_180685520;
  a1[20] = (__int64)off_180685500;
  v2 = (void (__fastcall ***)(__int64, __int64))a1[26];
  if ( v2 )
    (**v2)(a1[26], 1LL);
  a1[26] = 0LL;
  sub_180008184(a1 + 33);
  sub_1800D9E60(a1 + 32);
  sub_180008184(a1 + 31);
  return sub_18040FD00(a1 + 1);
}
