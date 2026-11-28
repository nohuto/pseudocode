/*
 * XREFs of ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x180585974
 * Callers:
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x1803EE840 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18048F62C (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x18058599C (-ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsDefaultBrowserImmersiveAppUserModelId(wchar_t *a1)
{
  return wcsstr(a1, L"DefaultBrowser_NOPUBLISHERID!") == a1;
}
