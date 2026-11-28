/*
 * XREFs of ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180291E58
 * Callers:
 *     ?SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z @ 0x180291B30 (-SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x180291EC4 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180038268 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 */

__int64 __fastcall CIconicRepresentationLoader::_GetShellItemFromAppId(HWND hwndTarget, IShellItem **ppItem)
{
  int ImmersiveAppIdFromWindow; // ebx
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+50h] [rbp+18h] BYREF

  spszAppId._psz = 0LL;
  CoTaskMemFree(0LL);
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hwndTarget, &spszAppId._psz);
  if ( ImmersiveAppIdFromWindow >= 0 )
    ImmersiveAppIdFromWindow = SHCreateItemInKnownFolder(
                                 &FOLDERID_AppsFolder,
                                 0,
                                 spszAppId._psz,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 (void **)ppItem);
  CoTaskMemFree(spszAppId._psz);
  return (unsigned int)ImmersiveAppIdFromWindow;
}
