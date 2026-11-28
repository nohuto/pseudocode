/*
 * XREFs of sub_1805C1BE0 @ 0x1805C1BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805C4FB8 @ 0x1805C4FB8 (sub_1805C4FB8.c)
 */

__int64 __fastcall sub_1805C1BE0(__int64 a1)
{
  __int64 result; // rax

  result = sub_1805C4FB8(a1 + 108);
  *(_DWORD *)(a1 + 32) = result;
  return result;
}
