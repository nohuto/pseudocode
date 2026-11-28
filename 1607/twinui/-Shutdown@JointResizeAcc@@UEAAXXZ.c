/*
 * XREFs of ?Shutdown@JointResizeAcc@@UEAAXXZ @ 0x1803DC610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall JointResizeAcc::Shutdown(HWND *this)
{
  DestroyWindow(this[3]);
  this[3] = 0LL;
}
