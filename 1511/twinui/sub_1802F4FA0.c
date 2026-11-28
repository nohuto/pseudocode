/*
 * XREFs of sub_1802F4FA0 @ 0x1802F4FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F4F50 @ 0x1802F4F50 (sub_1802F4F50.c)
 *     sub_1802F5348 @ 0x1802F5348 (sub_1802F5348.c)
 */

__int64 __fastcall sub_1802F4FA0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( (unsigned __int8)sub_1802F5348() )
    return 2147942487LL;
  for ( result = 0LL; a3; --a3 )
  {
    if ( (int)result < 0 )
      break;
    result = sub_1802F4F50((_QWORD *)(a1 + 40), a3 + a2 - 1);
  }
  return result;
}
