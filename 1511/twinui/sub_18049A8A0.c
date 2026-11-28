/*
 * XREFs of sub_18049A8A0 @ 0x18049A8A0
 * Callers:
 *     sub_18049B7F8 @ 0x18049B7F8 (sub_18049B7F8.c)
 * Callees:
 *     sub_18049AAF4 @ 0x18049AAF4 (sub_18049AAF4.c)
 */

__int64 __fastcall sub_18049A8A0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return sub_18049AAF4();
  }
  return result;
}
