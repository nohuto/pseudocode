/*
 * XREFs of sub_1802D78D0 @ 0x1802D78D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 */

__int64 __fastcall sub_1802D78D0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1800C8AB4();
  if ( (_BYTE)result )
  {
    dword_18075D5D4 = 0;
    byte_18075D5CA = 1;
    qword_18075D5E0 = a2;
  }
  return result;
}
