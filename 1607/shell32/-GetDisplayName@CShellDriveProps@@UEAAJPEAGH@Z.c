/*
 * XREFs of ?GetDisplayName@CShellDriveProps@@UEAAJPEAGH@Z @ 0x180312DF0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 */

HRESULT __fastcall CShellDriveProps::GetDisplayName(CControlPanelCategoryFolder **this, unsigned __int16 *a2, UINT a3)
{
  return DisplayNameOfW(this[2], this[3], 1LL, a2, a3);
}
