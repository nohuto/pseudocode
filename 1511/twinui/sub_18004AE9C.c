/*
 * XREFs of sub_18004AE9C @ 0x18004AE9C
 * Callers:
 *     sub_180054284 @ 0x180054284 (sub_180054284.c)
 * Callees:
 *     sub_1800B3980 @ 0x1800B3980 (sub_1800B3980.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18004AE9C(__int64 a1, bool *a2)
{
  int IsEnabledForPackage; // edi
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]
  int v9; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  sub_1800C57DC(&v6);
  v7 = -1LL;
  v8 = -1LL;
  IsEnabledForPackage = sub_1800B3980(a1, &v6);
  if ( IsEnabledForPackage >= 0 )
  {
    IsEnabledForPackage = QuirkIsEnabledForPackage(v6, a1, 1114112LL, &v9, -2LL);
    *a2 = v9 != 0;
  }
  sub_1800C57DC(&v6);
  return (unsigned int)IsEnabledForPackage;
}
