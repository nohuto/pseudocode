/*
 * XREFs of ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x18039278C
 * Callers:
 *     ?SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z @ 0x1803925A0 (-SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x180392800 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FE3F4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 */

__int64 __fastcall CIconicRepresentationLoader::_GetShellItemFromAppId(HWND hWnd, struct IShellItem **ppv)
{
  unsigned __int16 **v4; // r8
  int ImmersiveAppIdFromWindow; // ebx
  PCWSTR pszItem; // [rsp+50h] [rbp+18h] BYREF

  pszItem = 0LL;
  CoTaskMemFree(0LL);
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hWnd, (LPWSTR *)&pszItem, v4);
  if ( ImmersiveAppIdFromWindow >= 0 )
    ImmersiveAppIdFromWindow = SHCreateItemInKnownFolder(
                                 &FOLDERID_AppsFolder,
                                 0,
                                 pszItem,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 (void **)ppv);
  CoTaskMemFree((LPVOID)pszItem);
  return (unsigned int)ImmersiveAppIdFromWindow;
}
