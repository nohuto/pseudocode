/*
 * XREFs of sub_180330EA0 @ 0x180330EA0
 * Callers:
 *     sub_18030A874 @ 0x18030A874 (sub_18030A874.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 * Callees:
 *     sub_180332AC4 @ 0x180332AC4 (sub_180332AC4.c)
 *     sub_180332F74 @ 0x180332F74 (sub_180332F74.c)
 */

__int64 __fastcall sub_180330EA0(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 586) != a2 )
  {
    *(_BYTE *)(a1 + 586) = a2;
    sub_180332F74();
    return sub_180332AC4(a1);
  }
  return result;
}
