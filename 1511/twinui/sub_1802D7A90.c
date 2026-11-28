/*
 * XREFs of sub_1802D7A90 @ 0x1802D7A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802D969C @ 0x1802D969C (sub_1802D969C.c)
 *     sub_1802D978C @ 0x1802D978C (sub_1802D978C.c)
 */

__int64 __fastcall sub_1802D7A90(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = a1 + 200;
  if ( a2 )
    sub_1802D978C(v2);
  else
    sub_1802D969C(v2);
  return 0LL;
}
