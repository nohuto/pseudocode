/*
 * XREFs of ?GetSourceViewToPosition@CSourceViewSizePreference@@UEAAJPEAPEAUHWND__@@@Z @ 0x1801E2AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSourceViewSizePreference::GetSourceViewToPosition(CSourceViewSizePreference *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 8);
  return *((_QWORD *)this + 8) == 0LL ? 0x80070490 : 0;
}
