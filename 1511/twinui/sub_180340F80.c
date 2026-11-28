/*
 * XREFs of sub_180340F80 @ 0x180340F80
 * Callers:
 *     sub_18033FE50 @ 0x18033FE50 (sub_18033FE50.c)
 *     sub_1803414E0 @ 0x1803414E0 (sub_1803414E0.c)
 * Callees:
 *     sub_1803402C8 @ 0x1803402C8 (sub_1803402C8.c)
 *     sub_180340724 @ 0x180340724 (sub_180340724.c)
 *     sub_18034150C @ 0x18034150C (sub_18034150C.c)
 */

__int64 __fastcall sub_180340F80(__int64 a1, __int64 a2)
{
  int v3; // edi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = a2;
  LODWORD(v6) = *(_DWORD *)(a1 + 232) + a2;
  v3 = sub_180340724(a1, (__int64)&v6, &v7, &v5);
  if ( v3 >= 0 )
  {
    sub_1803402C8(a1 + 64, v7, v5);
    sub_18034150C(a1);
  }
  return (unsigned int)v3;
}
