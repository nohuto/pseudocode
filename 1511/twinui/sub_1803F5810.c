/*
 * XREFs of sub_1803F5810 @ 0x1803F5810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036B40 @ 0x180036B40 (sub_180036B40.c)
 */

__int64 __fastcall sub_1803F5810(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 568) != a2 )
  {
    *(_BYTE *)(a1 + 568) = a2;
    return sub_180036B40(a1 - 200);
  }
  return result;
}
