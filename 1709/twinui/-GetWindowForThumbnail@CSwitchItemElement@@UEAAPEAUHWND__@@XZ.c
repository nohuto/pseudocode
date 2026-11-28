/*
 * XREFs of ?GetWindowForThumbnail@CSwitchItemElement@@UEAAPEAUHWND__@@XZ @ 0x1802FB070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HWND__ *__fastcall CSwitchItemElement::GetWindowForThumbnail(CSwitchItemElement *this)
{
  return *(HWND__ **)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->_metrics.textMargins.cyTopHeight + 40LL))(*(_QWORD *)&this->_metrics.textMargins.cyTopHeight);
}
