/*
 * XREFs of ?GetDisplayName@CShellDriveProps@@UEAAJPEAGH@Z @ 0x1802C7630
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 */

HRESULT __fastcall CShellDriveProps::GetDisplayName(CControlPanelCategoryFolder **this, unsigned __int16 *a2, UINT a3)
{
  return DisplayNameOfW(this[2], this[3], 1LL, a2, a3);
}
