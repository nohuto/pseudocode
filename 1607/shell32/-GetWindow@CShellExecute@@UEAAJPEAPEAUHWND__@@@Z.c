/*
 * XREFs of ?GetWindow@CShellExecute@@UEAAJPEAPEAUHWND__@@@Z @ 0x1801B2AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::GetWindow(CShellExecute *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 9);
  return 0LL;
}
