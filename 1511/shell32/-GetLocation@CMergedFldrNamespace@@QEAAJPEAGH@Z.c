/*
 * XREFs of ?GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z @ 0x1802F1E44
 * Callers:
 *     ?GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z @ 0x1802F16D0 (-GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1802F6270 (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x1802F52B0 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 */

__int64 __fastcall CMergedFldrNamespace::GetLocation(CMergedFldrNamespace *this, char *a2)
{
  CMergedFldrNamespace::_EnsureReadPropertyBag(this);
  StringCchCopyW(a2, 260LL, (char *)this + 44);
  return 0LL;
}
