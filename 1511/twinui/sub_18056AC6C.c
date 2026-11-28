/*
 * XREFs of sub_18056AC6C @ 0x18056AC6C
 * Callers:
 *     sub_18056B5EC @ 0x18056B5EC (sub_18056B5EC.c)
 *     sub_18056BBAC @ 0x18056BBAC (sub_18056BBAC.c)
 * Callees:
 *     sub_18056AC14 @ 0x18056AC14 (sub_18056AC14.c)
 */

__int64 __fastcall sub_18056AC6C(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_18056AC14(a1) )
    return a1;
  return v1;
}
