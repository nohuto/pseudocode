/*
 * XREFs of ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z @ 0x1802CFE10
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802CF500 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     SaveTopViewSettings @ 0x1802D0520 (SaveTopViewSettings.c)
 * Callees:
 *     ?GetInheritFlags@@YA?AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z @ 0x1802CE3D8 (-GetInheritFlags@@YA-AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ViewHasTransientSorting(struct IFolderView2 *a1)
{
  return (unsigned __int8)(GetInheritFlags(a1) & 2) >> 1;
}
