/*
 * XREFs of ?UpdateGridMetrics@CSwitchItemGrid@@UEAAXAEBUGridMetrics@@@Z @ 0x18032B1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchItemGrid::UpdateGridMetrics(CSwitchItemGrid *this, const GridMetrics *metrics)
{
  __int64 v2; // r8
  Geometry::CRect *p_rcElementPosition; // rax
  Geometry::CRect v4; // xmm1

  v2 = 4LL;
  p_rcElementPosition = &this->_rcElementPosition;
  do
  {
    *p_rcElementPosition = (Geometry::CRect)metrics->margins;
    *(RelativeMargins *)&p_rcElementPosition[1].left = metrics->relativeMargins;
    p_rcElementPosition[3] = *(Geometry::CRect *)&metrics->cxItemSpacing;
    p_rcElementPosition[4] = *(Geometry::CRect *)&metrics->thumbnailMetrics.cxMinWidth;
    p_rcElementPosition[5] = *(Geometry::CRect *)&metrics->thumbnailMetrics.minHeight.pixels;
    p_rcElementPosition[6] = *(Geometry::CRect *)&metrics->thumbnailMetrics.maxHeight.pixels;
    p_rcElementPosition += 8;
    v4 = *(Geometry::CRect *)&metrics->thumbnailMetrics.desiredIconSize.cx;
    metrics = (const GridMetrics *)((char *)metrics + 128);
    p_rcElementPosition[-1] = v4;
    --v2;
  }
  while ( v2 );
  CMultitaskingViewElementBase::_LayoutChildren((CSwitchItemGrid *)((char *)this - 200), None, 0LL);
}
