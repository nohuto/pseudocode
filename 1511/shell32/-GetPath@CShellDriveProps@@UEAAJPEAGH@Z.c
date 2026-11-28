/*
 * XREFs of ?GetPath@CShellDriveProps@@UEAAJPEAGH@Z @ 0x1802C79D0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 */

HRESULT __fastcall CShellDriveProps::GetPath(CControlPanelCategoryFolder **this, unsigned __int16 *a2, UINT a3)
{
  return DisplayNameOfW(this[2], this[3], 0x8000LL, a2, a3);
}
