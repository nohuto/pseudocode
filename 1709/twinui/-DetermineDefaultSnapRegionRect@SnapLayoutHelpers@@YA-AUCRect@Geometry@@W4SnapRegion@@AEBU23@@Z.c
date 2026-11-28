/*
 * XREFs of ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z @ 0x1803F0CD8
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x1803EB120 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803EF290 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1803F14BC (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall SnapLayoutHelpers::DetermineDefaultSnapRegionRect(
        Geometry::CRect *result,
        int targetRegion,
        const Geometry::CRect *rcWorkArea)
{
  float cxRegionRatio; // xmm2_4
  const SnapLayoutHelpers::SNAP_REGION_METRICS *v4; // rax
  float cyRegionRatio; // xmm3_4

  cxRegionRatio = FLOAT_N1_0;
  v4 = SnapLayoutHelpers::s_DefaultSnapRegionMetrics;
  cyRegionRatio = FLOAT_N1_0;
  while ( v4->targetRegion != targetRegion )
  {
    if ( ++v4 == (const SnapLayoutHelpers::SNAP_REGION_METRICS *)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilte"
                                                                 "redcollection.cpp" )
      goto LABEL_6;
  }
  cxRegionRatio = v4->cxRegionRatio;
  cyRegionRatio = v4->cyRegionRatio;
LABEL_6:
  *result = *rcWorkArea;
  if ( targetRegion > 0 )
  {
    if ( targetRegion <= 3 )
    {
      if ( targetRegion == 1 )
      {
        result->right = (int)(float)((float)((float)(rcWorkArea->right - rcWorkArea->left) * cxRegionRatio)
                                   + (float)rcWorkArea->left);
      }
      else if ( targetRegion == 3 )
      {
        result->left = (int)(float)((float)rcWorkArea->right
                                  - (float)((float)(rcWorkArea->right - rcWorkArea->left) * cxRegionRatio));
      }
      result->bottom = (int)(float)((float)((float)(rcWorkArea->bottom - rcWorkArea->top) * cyRegionRatio)
                                  + (float)rcWorkArea->top);
    }
    else if ( targetRegion == 4 )
    {
      result->left = (int)(float)((float)rcWorkArea->right
                                - (float)((float)(rcWorkArea->right - rcWorkArea->left) * cxRegionRatio));
    }
    else if ( targetRegion <= 7 )
    {
      if ( targetRegion == 5 )
      {
        result->left = (int)(float)((float)rcWorkArea->right
                                  - (float)((float)(rcWorkArea->right - rcWorkArea->left) * cxRegionRatio));
      }
      else if ( targetRegion == 7 )
      {
        result->right = (int)(float)((float)((float)(rcWorkArea->right - rcWorkArea->left) * cxRegionRatio)
                                   + (float)rcWorkArea->left);
      }
      result->top = (int)(float)((float)rcWorkArea->bottom
                               - (float)((float)(rcWorkArea->bottom - rcWorkArea->top) * cyRegionRatio));
    }
    else if ( targetRegion == 8 )
    {
      result->right = (int)(float)((float)((float)(rcWorkArea->right - rcWorkArea->left) * cxRegionRatio)
                                 + (float)rcWorkArea->left);
    }
  }
  return result;
}
