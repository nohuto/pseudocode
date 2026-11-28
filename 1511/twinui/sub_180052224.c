/*
 * XREFs of sub_180052224 @ 0x180052224
 * Callers:
 *     sub_1800520A8 @ 0x1800520A8 (sub_1800520A8.c)
 *     sub_18028BEF4 @ 0x18028BEF4 (sub_18028BEF4.c)
 * Callees:
 *     sub_180052144 @ 0x180052144 (sub_180052144.c)
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 */

bool __fastcall sub_180052224(__int64 *a1, unsigned __int64 a2)
{
  bool v4; // cf

  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    sub_18014B608("string too long");
  if ( a1[3] >= a2 )
  {
    if ( !a2 )
    {
      v4 = (unsigned __int64)a1[3] < 8;
      a1[2] = 0LL;
      if ( !v4 )
        a1 = (__int64 *)*a1;
      *(_WORD *)a1 = 0;
    }
  }
  else
  {
    sub_180052144(a1, a2, a1[2]);
  }
  return a2 != 0;
}
