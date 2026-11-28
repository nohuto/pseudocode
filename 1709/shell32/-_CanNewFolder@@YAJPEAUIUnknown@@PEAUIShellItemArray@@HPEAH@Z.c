/*
 * XREFs of ?_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180088480
 * Callers:
 *     <none>
 * Callees:
 *     CanDoNewFolderInFolderFromSite @ 0x1800884A4 (CanDoNewFolderInFolderFromSite.c)
 */

__int64 __fastcall _CanNewFolder(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  *a4 = (unsigned int)CanDoNewFolderInFolderFromSite(a1, a2, a3) == 0 ? 2 : 0;
  return 0LL;
}
