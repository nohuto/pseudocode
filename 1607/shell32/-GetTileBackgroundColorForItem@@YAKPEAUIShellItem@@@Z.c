/*
 * XREFs of ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x18046D300
 * Callers:
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x1804F858C (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18046CE70 (-GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18046D00C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z @ 0x18046D414 (-_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z.c)
 */

__int64 __fastcall GetTileBackgroundColorForItem(struct IShellItem *a1)
{
  const struct _GUID *v2; // rdx
  int AppItemForDefaultHandler; // eax
  struct IShellItem *v4; // rcx
  int TileBackgroundColorForAppItem; // ebx
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  AppItemForDefaultHandler = GetAppItemForDefaultHandler(a1, v2, &v8);
  v4 = (struct IShellItem *)v8;
  if ( AppItemForDefaultHandler < 0 )
    v4 = a1;
  TileBackgroundColorForAppItem = _GetTileBackgroundColorForAppItem(v4, &v7);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  if ( TileBackgroundColorForAppItem >= 0 )
    return v7;
  else
    return CImmersiveColor::GetColor();
}
