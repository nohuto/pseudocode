/*
 * XREFs of ?GetWindow@CObservableItemCollection@@UEAAJPEAPEAUHWND__@@@Z @ 0x1801BB570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::GetWindow(CObservableItemCollection *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 27);
  return 0LL;
}
