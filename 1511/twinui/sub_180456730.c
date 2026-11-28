/*
 * XREFs of sub_180456730 @ 0x180456730
 * Callers:
 *     <none>
 * Callees:
 *     sub_18045C170 @ 0x18045C170 (sub_18045C170.c)
 */

__int64 __fastcall sub_180456730(__int64 a1, __int64 a2, int a3)
{
  if ( a3 == 2 )
  {
    a2 = 0LL;
LABEL_5:
    sub_18045C170(a1 - 200, a2);
    return 0LL;
  }
  if ( a3 == 1 )
  {
    LOBYTE(a2) = 1;
    goto LABEL_5;
  }
  return 0LL;
}
