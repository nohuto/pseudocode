/*
 * XREFs of ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x1804B943C
 * Callers:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1803A93A8 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x1804B9460 (-ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsDefaultBrowserImmersiveAppUserModelId(wchar_t *pszImmersiveAppId)
{
  return wcsstr(pszImmersiveAppId, L"DefaultBrowser_NOPUBLISHERID!") == pszImmersiveAppId;
}
