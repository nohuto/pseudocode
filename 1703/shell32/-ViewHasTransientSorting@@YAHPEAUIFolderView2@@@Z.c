/*
 * XREFs of ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z @ 0x180270784
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18026FF94 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     SaveTopViewSettings @ 0x180270DC0 (SaveTopViewSettings.c)
 * Callees:
 *     ?GetInheritFlags@@YA?AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z @ 0x18026F20C (-GetInheritFlags@@YA-AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ViewHasTransientSorting(struct IFolderView2 *a1)
{
  return ((unsigned int)GetInheritFlags(a1) >> 1) & 1;
}
