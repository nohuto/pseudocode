/*
 * XREFs of ?ShowFocus@CDragVisual@@UEAAXXZ @ 0x180492FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDragVisual::ShowFocus(CDragVisual *this)
{
  PostMessageW((HWND)this->_spHost.ptr_, 0x402u, 0LL, 0LL);
}
