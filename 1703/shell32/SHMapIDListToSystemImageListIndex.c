/*
 * XREFs of SHMapIDListToSystemImageListIndex @ 0x1801FBB40
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z @ 0x1800A624C (-_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z.c)
 */

__int64 __fastcall SHMapIDListToSystemImageListIndex(struct IShellFolder *a1, const ITEMIDLIST *a2, int *a3, int *a4)
{
  return _SHMapIDListToSystemImageListIndex(a1, a2, 0, a3, a4);
}
