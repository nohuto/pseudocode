/*
 * XREFs of ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1805C4248
 * Callers:
 *     ?_TestDisplaceDirection@CAdjacentDisplacementHandler@@AEAA?AUDisplaceResult@1@UCRect@Geometry@@W4DISPLACEMENT_DIRECTION@@AEBU34@@Z @ 0x1805C4914 (-_TestDisplaceDirection@CAdjacentDisplacementHandler@@AEAA-AUDisplaceResult@1@UCRect@Geometry@@W.c)
 *     ?DisplaceItemsFromRect@CItemLayoutChainDisplacement@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C9B70 (-DisplaceItemsFromRect@CItemLayoutChainDisplacement@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 *     ??$_EnumerateAllCells@V_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@CCellArrayManager@@AEAAXV_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@Z @ 0x1805CA78C (--$_EnumerateAllCells@V_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@CCellArrayManager@@AEAAXV_lam.c)
 *     ?_GrowCellArrayToFitRect@CCellArrayManager@@AEAAJUCRect@Geometry@@@Z @ 0x1805CC1A4 (-_GrowCellArrayToFitRect@CCellArrayManager@@AEAAJUCRect@Geometry@@@Z.c)
 *     ?GetCellValue@CCellArray@@UEAA?BU_GUID@@HH@Z @ 0x1805CD9C0 (-GetCellValue@CCellArray@@UEAA-BU_GUID@@HH@Z.c)
 *     ?SetItem@CCellArray@@UEAAJAEBU_GUID@@AEBUCRect@Geometry@@@Z @ 0x1805CDCE0 (-SetItem@CCellArray@@UEAAJAEBU_GUID@@AEBUCRect@Geometry@@@Z.c)
 *     ?_GetCellValueNoIgnore@CCellArray@@AEBA?BU_GUID@@HH@Z @ 0x1805CDDA0 (-_GetCellValueNoIgnore@CCellArray@@AEBA-BU_GUID@@HH@Z.c)
 *     ?_SetArraySizeInternal@CCellArray@@AEAAJAEBUCSize@Geometry@@AEBUCPoint@3@@Z @ 0x1805CDEA4 (-_SetArraySizeInternal@CCellArray@@AEAAJAEBUCSize@Geometry@@AEBUCPoint@3@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Geometry::CRect::Contains(Geometry::CRect *this, const struct tagPOINT *a2)
{
  LONG y; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( a2->x >= *(_DWORD *)this && a2->x < *((_DWORD *)this + 2) )
  {
    y = a2->y;
    if ( y >= *((_DWORD *)this + 1) && y < *((_DWORD *)this + 3) )
      return 1;
  }
  return result;
}
