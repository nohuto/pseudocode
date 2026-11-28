/*
 * XREFs of sub_18039BE90 @ 0x18039BE90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A4930 @ 0x1805A4930 (sub_1805A4930.c)
 */

__int64 __fastcall sub_18039BE90(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 235) )
    return sub_1805A4930(*(_QWORD *)(a1 + 88));
  return result;
}
