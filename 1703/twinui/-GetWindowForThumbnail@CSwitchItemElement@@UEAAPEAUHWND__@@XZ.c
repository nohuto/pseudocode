/*
 * XREFs of ?GetWindowForThumbnail@CSwitchItemElement@@UEAAPEAUHWND__@@XZ @ 0x180327E20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HWND__ *__fastcall CSwitchItemElement::GetWindowForThumbnail(CSwitchItemElement *this)
{
  return *(HWND__ **)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->_metrics.itemBorder.cyTopHeight + 40LL))(*(_QWORD *)&this->_metrics.itemBorder.cyTopHeight);
}
