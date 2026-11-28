/*
 * XREFs of ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x180007D88
 * Callers:
 *     GetSqmableIdentifiersForApp @ 0x1800076D0 (GetSqmableIdentifiersForApp.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1803B1700 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z @ 0x18059C07C (-_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsDefaultBrowserImmersiveAppUserModelId(wchar_t *a1)
{
  return wcsstr(a1, L"DefaultBrowser_NOPUBLISHERID!") == a1;
}
