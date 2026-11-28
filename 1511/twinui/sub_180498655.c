/*
 * XREFs of sub_180498655 @ 0x180498655
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 sub_180498655()
{
  __int64 result; // rax

  result = dword_180762A00 & 0xFFFFFFFD;
  dword_180762A00 &= ~2u;
  return result;
}
