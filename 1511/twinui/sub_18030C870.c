/*
 * XREFs of sub_18030C870 @ 0x18030C870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 */

__int64 __fastcall sub_18030C870(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 360);
  if ( *(_BYTE *)(result + 212) )
    return sub_180316AB4(a1 - 8);
  return result;
}
