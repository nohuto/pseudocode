/*
 * XREFs of ?GetHWND@HWNDFloat@@UEAAPEAUHWND__@@XZ @ 0x18008DD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall HWNDFloat::GetHWND(HWNDFloat *this)
{
  return (HWND)*((_QWORD *)this + 25);
}
