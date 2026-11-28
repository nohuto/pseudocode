/*
 * XREFs of sub_180402640 @ 0x180402640
 * Callers:
 *     sub_18040271C @ 0x18040271C (sub_18040271C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180402640(__int64 a1, _WORD *a2)
{
  __int64 result; // rax

  *(_WORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 2) = 1;
  return result;
}
