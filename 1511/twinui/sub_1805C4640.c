/*
 * XREFs of sub_1805C4640 @ 0x1805C4640
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804598B4 @ 0x1804598B4 (sub_1804598B4.c)
 */

int __fastcall sub_1805C4640(__int64 a1, int a2)
{
  int result; // eax

  *(_DWORD *)(a1 + 80) = a2;
  result = sub_1804598B4((int *)(a1 + 120), a2);
  *(_BYTE *)(a1 + 36) = 1;
  return result;
}
