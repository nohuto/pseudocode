/*
 * XREFs of ?GetSearchRoot@CHomeGroupUserFolder@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1804A4760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupUserFolder::GetSearchRoot(LPCITEMIDLIST *this, struct IShellItem **a2)
{
  return SHCreateItemFromIDList(this[8], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
}
