/*
 * XREFs of ?GetOverlayIconIndex@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18043BBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::GetOverlayIconIndex(
        IShellFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _HIDDENITEMID *a3)
{
  return CFSFolder::_GetOverlayInfo(this - 8, a2, a3, 2u);
}
