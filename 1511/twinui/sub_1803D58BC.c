/*
 * XREFs of sub_1803D58BC @ 0x1803D58BC
 * Callers:
 *     sub_1803DCE4C @ 0x1803DCE4C (sub_1803DCE4C.c)
 * Callees:
 *     sub_1803D6088 @ 0x1803D6088 (sub_1803D6088.c)
 */

__int64 __fastcall sub_1803D58BC(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return sub_1803D6088();
  }
  return result;
}
