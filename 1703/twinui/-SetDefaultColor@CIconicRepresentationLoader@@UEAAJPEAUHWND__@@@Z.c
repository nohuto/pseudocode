/*
 * XREFs of ?SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z @ 0x180291B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x180291DCC (-_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180291E58 (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CIconicRepresentationLoader::SetDefaultColor(CIconicRepresentationLoader *this, HWND__ *hwnd)
{
  int ShellItemFromAppId; // ebx
  unsigned int clr; // [rsp+40h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spItem; // [rsp+48h] [rbp+20h] BYREF

  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
  ShellItemFromAppId = CIconicRepresentationLoader::_GetShellItemFromAppId(hwnd, &spItem.ptr_);
  if ( ShellItemFromAppId >= 0 )
  {
    ShellItemFromAppId = CIconicRepresentationLoader::_GetColor(spItem.ptr_, &clr);
    if ( ShellItemFromAppId >= 0 )
      ShellItemFromAppId = DwmpSetImmersiveIconic(hwnd, 0LL, clr, 0LL);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
  return (unsigned int)ShellItemFromAppId;
}
