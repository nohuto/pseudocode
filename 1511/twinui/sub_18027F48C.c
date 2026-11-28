/*
 * XREFs of sub_18027F48C @ 0x18027F48C
 * Callers:
 *     sub_18027EEE0 @ 0x18027EEE0 (sub_18027EEE0.c)
 * Callees:
 *     sub_180025128 @ 0x180025128 (sub_180025128.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_18027DEAC @ 0x18027DEAC (sub_18027DEAC.c)
 *     sub_18027E598 @ 0x18027E598 (sub_18027E598.c)
 */

__int64 __fastcall sub_18027F48C(IUnknown *punkSite, int a2, _QWORD *a3)
{
  __int64 v4; // rbx
  LPVOID v6; // rax
  __int64 v7; // rcx
  int v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = a2;
  *a3 = 0LL;
  v4 = a2;
  v10 = 4;
  sub_18027DEAC(&v9, &v10);
  v6 = sub_180025128();
  if ( sub_1800C8618((__int64)v6) )
  {
    sub_180025128();
    sub_18027E598(v7, v4);
  }
  return sub_180024B24(punkSite, dword_1806B1388[v4], &xmmword_18060B190, a3);
}
