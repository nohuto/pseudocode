/*
 * XREFs of sub_1805ACBC0 @ 0x1805ACBC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1805AFBBC @ 0x1805AFBBC (sub_1805AFBBC.c)
 */

__int64 __fastcall sub_1805ACBC0(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v5 = a2;
  sub_180007414(&v5);
  LODWORD(a1) = sub_1805AFBBC(a1 + 88, v3, &v6, &v5);
  sub_180008184(&v5);
  return (unsigned int)a1;
}
