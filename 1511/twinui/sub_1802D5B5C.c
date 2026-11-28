/*
 * XREFs of sub_1802D5B5C @ 0x1802D5B5C
 * Callers:
 *     sub_18046F394 @ 0x18046F394 (sub_18046F394.c)
 * Callees:
 *     sub_1802D5A14 @ 0x1802D5A14 (sub_1802D5A14.c)
 */

__int64 __fastcall sub_1802D5B5C(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_1802D5A14(a1) )
    return a1;
  return v1;
}
