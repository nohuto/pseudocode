/*
 * XREFs of ?GetSearchRoot@COtherUsersFolder@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1802D6A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall COtherUsersFolder::GetSearchRoot(LPCITEMIDLIST *this, struct IShellItem **a2)
{
  return SHCreateItemFromIDList(this[10], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
}
