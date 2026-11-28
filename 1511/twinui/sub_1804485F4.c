/*
 * XREFs of sub_1804485F4 @ 0x1804485F4
 * Callers:
 *     sub_180449EB0 @ 0x180449EB0 (sub_180449EB0.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_180448794 @ 0x180448794 (sub_180448794.c)
 *     sub_180448D04 @ 0x180448D04 (sub_180448D04.c)
 *     sub_18044939C @ 0x18044939C (sub_18044939C.c)
 *     sub_1804493C4 @ 0x1804493C4 (sub_1804493C4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804485F4(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  _BYTE v6[32]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v7[4]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v8; // [rsp+78h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( a2 )
    v3 = sub_1800B7950(&v8, (__int64)&xmmword_18061F808, a2, 2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    sub_180448D04(v6, a1);
    sub_1800B7AE8(v7, &v8);
    v7[1] = 0LL;
    v3 = sub_180448794(v4, v6);
    sub_1804493C4(v6);
  }
  sub_1800D9E60(&v8);
  sub_18044939C(a1);
  return (unsigned int)v3;
}
