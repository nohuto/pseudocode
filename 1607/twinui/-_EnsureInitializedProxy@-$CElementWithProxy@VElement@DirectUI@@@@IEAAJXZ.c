/*
 * XREFs of ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x1804F2580
 * Callers:
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x1804F274C (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804FA170 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x18058F980 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 192) == -2147024875 )
    *(_DWORD *)(a1 + 192) = CSafeElementProxy::CreateInstance(
                              (struct DirectUI::Element *)a1,
                              (struct CSafeElementProxy **)(a1 + 200));
  return *(unsigned int *)(a1 + 192);
}
