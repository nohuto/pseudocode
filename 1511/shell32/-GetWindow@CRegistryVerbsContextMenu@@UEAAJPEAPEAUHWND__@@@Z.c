/*
 * XREFs of ?GetWindow@CRegistryVerbsContextMenu@@UEAAJPEAPEAUHWND__@@@Z @ 0x18007DC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::GetWindow(CRegistryVerbsContextMenu *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 16);
  return *((_QWORD *)this + 16) == 0LL ? 0x80004001 : 0;
}
