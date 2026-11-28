/*
 * XREFs of ?HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x180040600
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x180101DE0 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::HasComplementaryVerticalEdge(int a1, int a2, int *a3)
{
  int v3; // r10d

  if ( a3 )
    *a3 = 0;
  v3 = 0;
  if ( a1 != a2 )
  {
    if ( a1 != 1 )
    {
      if ( a1 <= 2 )
        goto LABEL_4;
      if ( a1 <= 5 )
      {
        if ( a2 == 1 || (unsigned int)(a2 - 7) <= 1 )
          v3 = 3;
        goto LABEL_4;
      }
      if ( a1 <= 6 || a1 > 8 )
        goto LABEL_4;
    }
    if ( (unsigned int)(a2 - 3) <= 2 )
      v3 = 2;
  }
LABEL_4:
  if ( a3 )
    *a3 = v3;
  return v3 != 0;
}
