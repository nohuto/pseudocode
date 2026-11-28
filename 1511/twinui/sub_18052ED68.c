/*
 * XREFs of sub_18052ED68 @ 0x18052ED68
 * Callers:
 *     sub_180533864 @ 0x180533864 (sub_180533864.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18052EB10 @ 0x18052EB10 (sub_18052EB10.c)
 */

__int64 __fastcall sub_18052ED68(__int64 *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  *a3 = 0LL;
  v4 = a3;
  v8 = *a1;
  sub_180007414(&v8);
  LOBYTE(v5) = v8;
  LODWORD(v4) = sub_18052EB10(v5, &v8, v6, v4);
  sub_180008184(a1);
  return (unsigned int)v4;
}
