/*
 * XREFs of sub_18053AA20 @ 0x18053AA20
 * Callers:
 *     sub_1801E1438 @ 0x1801E1438 (sub_1801E1438.c)
 * Callees:
 *     sub_18053C498 @ 0x18053C498 (sub_18053C498.c)
 *     sub_18053E0D8 @ 0x18053E0D8 (sub_18053E0D8.c)
 */

__int64 __fastcall sub_18053AA20(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = (unsigned int)(a2 - 9);
  if ( (unsigned int)result > 1 )
  {
    result = sub_18053C498();
    if ( (_BYTE)result )
      return sub_18053E0D8(*(_QWORD *)(v3 + 32));
  }
  return result;
}
