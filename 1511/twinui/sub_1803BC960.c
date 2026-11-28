/*
 * XREFs of sub_1803BC960 @ 0x1803BC960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803BC960(__int64 a1)
{
  *(_DWORD *)(a1 + 436) |= 2u;
  return (*(_BYTE *)(a1 + 436) & 1) == 0 ? 0x80004005 : 0;
}
