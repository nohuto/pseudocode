/*
 * XREFs of sub_1804E8C10 @ 0x1804E8C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804E8C10(int a1, int a2, int *a3)
{
  int v3; // r10d

  if ( a3 )
    *a3 = 0;
  v3 = 0;
  if ( a1 != a2 && a1 > 0 )
  {
    if ( a1 <= 3 )
    {
      v3 = (unsigned int)(a2 - 5) <= 2;
    }
    else if ( (unsigned int)(a1 - 5) <= 2 && (unsigned int)(a2 - 1) <= 2 )
    {
      v3 = 4;
    }
  }
  if ( a3 )
    *a3 = v3;
  return v3 != 0;
}
