/*
 * XREFs of ?FrameRectChanged@CVirtualDesktopBarElement@@UEAAXAEBUtagRECT@@@Z @ 0x180301910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopBarElement::FrameRectChanged(CVirtualDesktopBarElement *this, const tagRECT *rcFrame)
{
  (*(void (__fastcall **)(_QWORD, const tagRECT *))(**(_QWORD **)&this->_metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity
                                                  + 24LL))(
    *(_QWORD *)&this->_metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity,
    rcFrame);
}
