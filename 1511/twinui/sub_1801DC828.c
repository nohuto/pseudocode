/*
 * XREFs of sub_1801DC828 @ 0x1801DC828
 * Callers:
 *     sub_18027EBF0 @ 0x18027EBF0 (sub_18027EBF0.c)
 *     sub_18027ECB0 @ 0x18027ECB0 (sub_18027ECB0.c)
 * Callees:
 *     sub_18027DEAC @ 0x18027DEAC (sub_18027DEAC.c)
 */

__int64 __fastcall sub_1801DC828(IUnknown *punkSite, int a2, _QWORD *a3)
{
  __int64 v4; // rbx
  int v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = a2;
  *a3 = 0LL;
  v4 = a2;
  v8 = 1;
  sub_18027DEAC(&v7, &v8);
  return sub_180024B24(punkSite, dword_18063A8A8[v4], &stru_1805F6C38, a3);
}
