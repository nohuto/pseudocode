/*
 * XREFs of ?GetDisplayName@CShellDriveProps@@UEAAJPEAGH@Z @ 0x180263F30
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 */

HRESULT __fastcall CShellDriveProps::GetDisplayName(CControlPanelCategoryFolder **this, unsigned __int16 *a2, UINT a3)
{
  return DisplayNameOfW(this[4], this[5], 1LL, a2, a3);
}
