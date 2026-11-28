/*
 * XREFs of ?IsSelected@CVirtualDesktopItemElement@@UEBA_NXZ @ 0x180330170
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CVirtualDesktopItemElement::IsSelected(CVirtualDesktopItemElement *this)
{
  return *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->_metrics.scrollMetrics.scrollButtonMetrics.hotTrackMetrics.plateOpacity.highContrastOpacity
                                                     + 56LL))(*(_QWORD *)&this->_metrics.scrollMetrics.scrollButtonMetrics.hotTrackMetrics.plateOpacity.highContrastOpacity);
}
