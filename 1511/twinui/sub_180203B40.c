/*
 * XREFs of sub_180203B40 @ 0x180203B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2AF4 @ 0x1800B2AF4 (sub_1800B2AF4.c)
 *     sub_180203B78 @ 0x180203B78 (sub_180203B78.c)
 */

__int64 __fastcall sub_180203B40(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  result = sub_180203B78();
  if ( (int)result < 0 )
    return sub_1800B2AF4(a1, a3);
  return result;
}
