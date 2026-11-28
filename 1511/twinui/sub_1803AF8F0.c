/*
 * XREFs of sub_1803AF8F0 @ 0x1803AF8F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803B096C @ 0x1803B096C (sub_1803B096C.c)
 *     sub_1805A5F20 @ 0x1805A5F20 (sub_1805A5F20.c)
 */

__int64 __fastcall sub_1803AF8F0(__int64 a1, char a2)
{
  __int64 result; // rax

  result = sub_1805A5F20(a1 + 432);
  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 388) )
      return sub_1803B096C(a1 - 368, 0LL);
  }
  return result;
}
