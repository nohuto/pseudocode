/*
 * XREFs of ?Shutdown@JointResizeAcc@@UEAAXXZ @ 0x1802D64D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall JointResizeAcc::Shutdown(JointResizeAcc *this)
{
  DestroyWindow(*(HWND *)&this->gap18);
  *(_QWORD *)&this->gap18 = 0LL;
}
