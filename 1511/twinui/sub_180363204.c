/*
 * XREFs of sub_180363204 @ 0x180363204
 * Callers:
 *     sub_180362300 @ 0x180362300 (sub_180362300.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180361260 @ 0x180361260 (sub_180361260.c)
 *     sub_180365108 @ 0x180365108 (sub_180365108.c)
 */

__int64 __fastcall sub_180363204(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int v6; // ebx
  LPWSTR v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  sub_1800C57DC((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  v6 = sub_180361260(a1, a2, &v8);
  if ( v6 >= 0 )
    v6 = sub_180365108(a3, v8);
  sub_1800C57DC((__int64)&v8);
  return (unsigned int)v6;
}
