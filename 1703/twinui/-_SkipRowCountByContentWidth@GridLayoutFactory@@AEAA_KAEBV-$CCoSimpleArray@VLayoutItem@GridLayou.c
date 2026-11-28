/*
 * XREFs of ?_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@@Z @ 0x1800DDB18
 * Callers:
 *     ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z @ 0x1800DE05C (-_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 * Callees:
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z @ 0x1800DD124 (-GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z.c)
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x1800F9750 (-s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ceil_0 @ 0x1801280F6 (ceil_0.c)
 */

unsigned __int64 __fastcall GridLayoutFactory::_SkipRowCountByContentWidth(
        GridLayoutFactory *this,
        const CCoSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem> > *rgItems)
{
  int v3; // eax
  int v4; // r9d
  const CCoSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem> > *v5; // r10
  int TotalWidthForHeight; // eax
  double v7; // xmm0_8
  unsigned __int64 v8; // rcx

  if ( !rgItems->_celem )
    return 0LL;
  v3 = ThumbnailHeight::GetForScreenHeight(&this->_metrics.thumbnailMetrics.minHeight, this->_hostSize.cy);
  TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight(
                          v5,
                          0,
                          this->_metrics.thumbnailMetrics.desiredIconSize.cy
                        + this->_metrics.thumbnailMetrics.itemBorder.cyTopHeight
                        + this->_metrics.thumbnailMetrics.itemBorder.cyBottomHeight
                        + this->_metrics.thumbnailMetrics.iconMargins.cyTopHeight
                        + this->_metrics.thumbnailMetrics.iconMargins.cyBottomHeight
                        + v3,
                          v4);
  v7 = ceil_0((double)TotalWidthForHeight / (double)(this->_rcTargetRegion.right - this->_rcTargetRegion.left)) - 1.0;
  v8 = 0LL;
  if ( v7 >= 9.223372036854776e18 )
  {
    v7 = v7 - 9.223372036854776e18;
    if ( v7 < 9.223372036854776e18 )
      v8 = 0x8000000000000000uLL;
  }
  return v8 + (unsigned int)(int)v7;
}
