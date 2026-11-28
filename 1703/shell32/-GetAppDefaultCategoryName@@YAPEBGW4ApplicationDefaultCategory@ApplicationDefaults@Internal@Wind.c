/*
 * XREFs of ?GetAppDefaultCategoryName@@YAPEBGW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x1802402EC
 * Callers:
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180241268 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x180272350 (-DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall GetAppDefaultCategoryName(int a1)
{
  const WCHAR *v1; // rdx

  v1 = &pszPath;
  if ( !a1 )
    return L"Music";
  if ( a1 == 1 )
    return L"Video";
  return v1;
}
