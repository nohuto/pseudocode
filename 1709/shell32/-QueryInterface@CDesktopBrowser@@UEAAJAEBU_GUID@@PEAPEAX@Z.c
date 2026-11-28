/*
 * XREFs of ?QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800507C0
 * Callers:
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x180056940 (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?QueryInterface@CDesktopBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D370 (-QueryInterface@CDesktopBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D380 (-QueryInterface@CDesktopBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D390 (-QueryInterface@CDesktopBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D3A0 (-QueryInterface@CDesktopBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D3B0 (-QueryInterface@CDesktopBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D3C0 (-QueryInterface@CDesktopBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D3D0 (-QueryInterface@CDesktopBrowser@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D3E0 (-QueryInterface@CDesktopBrowser@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D3F0 (-QueryInterface@CDesktopBrowser@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D400 (-QueryInterface@CDesktopBrowser@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopBrowser::QueryInterface(CDesktopBrowser *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804E79A0, a2, a3);
}
