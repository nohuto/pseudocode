/*
 * XREFs of ?GetSourceViewToPosition@CSourceViewSizePreference@@UEAAJPEAPEAUHWND__@@@Z @ 0x1804DD410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSourceViewSizePreference::GetSourceViewToPosition(CSourceViewSizePreference *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 6);
  return *((_QWORD *)this + 6) == 0LL ? 0x80070490 : 0;
}
