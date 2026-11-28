/*
 * XREFs of ?GetSearchRoot@CFSFolder@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180421540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSFolder::GetSearchRoot(LPCITEMIDLIST *this, struct IShellItem **a2)
{
  return SHCreateItemFromIDList(this[21], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
}
