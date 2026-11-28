/*
 * XREFs of ??0GridLayoutFactory@@QEAA@AEBUGridMetrics@@AEBUCSize@Geometry@@AEBUCRect@3@PEAUIObjectArray@@@Z @ 0x1800D8E7C
 * Callers:
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x1800D0AA0 (-v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180057260 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall GridLayoutFactory::GridLayoutFactory(
        GridLayoutFactory *this,
        const GridMetrics *metrics,
        const Geometry::CSize *hostSize,
        const Geometry::CRect *rc,
        IObjectArray *pGridItems)
{
  GridLayoutFactory *v6; // rax
  __int64 v7; // rcx
  __int128 v8; // xmm1

  v6 = this;
  v7 = 4LL;
  do
  {
    v6->_metrics.margins = metrics->margins;
    v6->_metrics.relativeMargins = metrics->relativeMargins;
    *(_OWORD *)&v6->_metrics.cxItemSpacing = *(_OWORD *)&metrics->cxItemSpacing;
    *(_OWORD *)&v6->_metrics.thumbnailMetrics.cxMinWidth = *(_OWORD *)&metrics->thumbnailMetrics.cxMinWidth;
    *(_OWORD *)&v6->_metrics.thumbnailMetrics.minHeight.pixels = *(_OWORD *)&metrics->thumbnailMetrics.minHeight.pixels;
    *(_OWORD *)&v6->_metrics.thumbnailMetrics.maxHeight.pixels = *(_OWORD *)&metrics->thumbnailMetrics.maxHeight.pixels;
    v6 = (GridLayoutFactory *)((char *)v6 + 128);
    v8 = *(_OWORD *)&metrics->thumbnailMetrics.desiredIconSize.cx;
    metrics = (const GridMetrics *)((char *)metrics + 128);
    *(_OWORD *)&v6[-1]._rcTargetRegion.right = v8;
    --v7;
  }
  while ( v7 );
  this->_hostSize = *hostSize;
  this->_rcTargetRegion = *rc;
  this->_spItemArray.ptr_ = pGridItems;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&this->_spItemArray);
}
