/*
 * XREFs of ?GetWindow@CCommandButtonSite@@UEAAJPEAPEAUHWND__@@@Z @ 0x180385000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandButtonSite::GetWindow(CCommandButtonSite *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 2);
  return *((_QWORD *)this + 2) == 0LL ? 0x80004005 : 0;
}
