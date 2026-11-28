/*
 * XREFs of ?GetDisplayName@CShellDriveProps@@UEAAJPEAGH@Z @ 0x180267080
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x1800A61C0 (DisplayNameOfW.c)
 */

HRESULT __fastcall CShellDriveProps::GetDisplayName(CControlPanelCategoryFolder **this, unsigned __int16 *a2, UINT a3)
{
  return DisplayNameOfW(this[4], this[5], 1LL, a2, a3);
}
