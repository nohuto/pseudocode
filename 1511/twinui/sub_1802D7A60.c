/*
 * XREFs of sub_1802D7A60 @ 0x1802D7A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 */

__int64 __fastcall sub_1802D7A60(__int64 a1, int a2)
{
  __int64 result; // rax

  result = sub_1800C8AB4();
  if ( (_BYTE)result )
    byte_18075D5C9 = a2 != 0;
  return result;
}
