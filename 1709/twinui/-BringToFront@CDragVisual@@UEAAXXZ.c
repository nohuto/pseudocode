/*
 * XREFs of ?BringToFront@CDragVisual@@UEAAXXZ @ 0x180457D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDragVisual::BringToFront(CDragVisual *this)
{
  SetWindowPos((HWND)this->_spCachedThumbnailParent.ptr_, 0LL, 0, 0, 0, 0, 0x13u);
}
