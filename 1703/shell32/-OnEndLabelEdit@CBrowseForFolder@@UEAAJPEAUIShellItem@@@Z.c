/*
 * XREFs of ?OnEndLabelEdit@CBrowseForFolder@@UEAAJPEAUIShellItem@@@Z @ 0x1800D6B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrowseForFolder::OnEndLabelEdit(CBrowseForFolder *this, struct IShellItem *a2)
{
  *((_DWORD *)this + 11) = 0;
  return 0LL;
}
