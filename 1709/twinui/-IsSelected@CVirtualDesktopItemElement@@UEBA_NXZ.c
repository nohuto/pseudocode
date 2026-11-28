/*
 * XREFs of ?IsSelected@CVirtualDesktopItemElement@@UEBA_NXZ @ 0x180303930
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CVirtualDesktopItemElement::IsSelected(CVirtualDesktopItemElement *this)
{
  return *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->_metrics.scrollMetrics.scrollButtonMetrics.restMetrics.clrGlyph
                                                     + 56LL))(*(_QWORD *)&this->_metrics.scrollMetrics.scrollButtonMetrics.restMetrics.clrGlyph);
}
