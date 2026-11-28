/*
 * XREFs of ?_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z @ 0x1800DDC8C
 * Callers:
 *     ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800DDD24 (-_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PP.c)
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800DE414 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 * Callees:
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z @ 0x1800DD124 (-GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z.c)
 *     ?_GetMaximumVisibleRows@GridLayoutFactory@@AEAA_KXZ @ 0x1800DDA60 (-_GetMaximumVisibleRows@GridLayoutFactory@@AEAA_KXZ.c)
 */

__int64 __fastcall GridLayoutFactory::_GetMaximumRowHeight(GridLayoutFactory *this, unsigned __int64 cRows)
{
  unsigned int v4; // edi
  int v5; // edx

  v4 = this->_metrics.thumbnailMetrics.desiredIconSize.cy
     + this->_metrics.thumbnailMetrics.itemBorder.cyTopHeight
     + this->_metrics.thumbnailMetrics.itemBorder.cyBottomHeight
     + this->_metrics.thumbnailMetrics.iconMargins.cyTopHeight
     + this->_metrics.thumbnailMetrics.iconMargins.cyBottomHeight
     + ThumbnailHeight::GetForScreenHeight(&this->_metrics.thumbnailMetrics.maxHeight, this->_hostSize.cy);
  if ( cRows >= GridLayoutFactory::_GetMaximumVisibleRows(this) )
    LODWORD(cRows) = GridLayoutFactory::_GetMaximumVisibleRows(this);
  v5 = this->_metrics.cyRowSpacing * (cRows - 1);
  if ( (int)(v5 + v4 * cRows) > this->_rcTargetRegion.bottom - this->_rcTargetRegion.top )
    return (unsigned int)((this->_rcTargetRegion.bottom - this->_rcTargetRegion.top - v5) / (int)cRows);
  return v4;
}
