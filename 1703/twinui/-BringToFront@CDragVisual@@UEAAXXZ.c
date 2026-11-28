/*
 * XREFs of ?BringToFront@CDragVisual@@UEAAXXZ @ 0x1804915D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDragVisual::BringToFront(CDragVisual *this)
{
  SetWindowPos((HWND)this->_spHost.ptr_, 0LL, 0, 0, 0, 0, 0x13u);
}
