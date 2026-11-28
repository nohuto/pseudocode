/*
 * XREFs of ?GetOverlayIconIndex@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x180420DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::GetOverlayIconIndex(CFSFolder *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  return CFSFolder::_GetOverlayInfo((CFSFolder *)((char *)this - 64), a2, a3, 2u);
}
