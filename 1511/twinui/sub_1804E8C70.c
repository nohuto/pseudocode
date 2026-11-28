/*
 * XREFs of sub_1804E8C70 @ 0x1804E8C70
 * Callers:
 *     sub_180147BC0 @ 0x180147BC0 (sub_180147BC0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804E8C70(int a1, int a2, int *a3)
{
  int v3; // r10d

  if ( a3 )
    *a3 = 0;
  v3 = 0;
  if ( a1 != a2 )
  {
    if ( a1 == 1 )
    {
LABEL_9:
      if ( (unsigned int)(a2 - 3) <= 2 )
        v3 = 2;
      goto LABEL_11;
    }
    if ( a1 <= 2 )
      goto LABEL_11;
    if ( a1 > 5 )
    {
      if ( a1 <= 6 || a1 > 8 )
        goto LABEL_11;
      goto LABEL_9;
    }
    if ( a2 == 1 || (unsigned int)(a2 - 7) <= 1 )
      v3 = 3;
  }
LABEL_11:
  if ( a3 )
    *a3 = v3;
  return v3 != 0;
}
