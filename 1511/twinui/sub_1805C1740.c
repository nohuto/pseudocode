/*
 * XREFs of sub_1805C1740 @ 0x1805C1740
 * Callers:
 *     sub_180171310 @ 0x180171310 (sub_180171310.c)
 * Callees:
 *     sub_1805C5058 @ 0x1805C5058 (sub_1805C5058.c)
 */

__int64 __fastcall sub_1805C1740(__int64 a1, int a2)
{
  __int64 v2; // rax
  _DWORD *v3; // r9
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = sub_1805C5058(a1 + 108, &v5, (unsigned int)(a2 * *(_DWORD *)(a1 + 164)));
  return (unsigned int)(v3[26] + v3[34] + v3[35] + *(_DWORD *)(v2 + 4));
}
