/*
 * XREFs of ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x1804B565C
 * Callers:
 *     s_OnMeasureItem @ 0x1804B69C8 (s_OnMeasureItem.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::ClientDC::ClientDC(Microsoft::WRL::Wrappers::ClientDC *this, HWND__ *h)
{
  this->handle_ = 0LL;
  this->__vftable = (Microsoft::WRL::Wrappers::ClientDC_vtbl *)Microsoft::WRL::Wrappers::ClientDC::`vftable';
  this->hwnd_ = h;
  this->handle_ = GetDC(h);
}
