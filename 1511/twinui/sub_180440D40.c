/*
 * XREFs of sub_180440D40 @ 0x180440D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     sub_180440DA0 @ 0x180440DA0 (sub_180440DA0.c)
 */

__int64 __fastcall sub_180440D40(__int64 a1, HSTRING a2, bool *a3)
{
  int v5; // ebx
  HSTRING v7; // [rsp+20h] [rbp-28h] BYREF
  PCWSTR v8; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0;
  v5 = sub_180113E18(&v7, &v8);
  if ( v5 >= 0 )
    *a3 = (int)sub_180440DA0(a1 + 96, v8) >= 0;
  return (unsigned int)v5;
}
