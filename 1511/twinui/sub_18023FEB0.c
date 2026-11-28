/*
 * XREFs of sub_18023FEB0 @ 0x18023FEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180245D48 @ 0x180245D48 (sub_180245D48.c)
 *     sub_180251EEC @ 0x180251EEC (sub_180251EEC.c)
 */

__int64 __fastcall sub_18023FEB0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = sub_180245D48(a1 - 96);
  if ( (int)result >= 0 )
    return sub_180251EEC(a2);
  return result;
}
