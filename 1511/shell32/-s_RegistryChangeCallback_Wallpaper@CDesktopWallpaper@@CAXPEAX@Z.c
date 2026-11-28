/*
 * XREFs of ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1804C3410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x180056170 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z @ 0x1804C0BF0 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804C0E00 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_UpdateImageHistory@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x1804C2AD4 (-_UpdateImageHistory@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 */

void __fastcall CDesktopWallpaper::s_RegistryChangeCallback_Wallpaper(char *a1)
{
  unsigned __int16 *v1; // rsi
  CDesktopWallpaper *v3; // rdi
  unsigned int v4; // r9d
  int MonitorDevicePathAt; // eax
  struct IShellItemArray *v6; // rbx
  CDesktopWallpaper *v7; // rcx
  int v8; // [rsp+20h] [rbp-50h] BYREF
  struct IShellItemArray *v9; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-18h]

  v13 = 0LL;
  v1 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v3 = (CDesktopWallpaper *)(a1 + 32);
  v14 = -1LL;
  v15 = -1LL;
  MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(v3, 0, (char **)&v13, v4);
  if ( MonitorDevicePathAt >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    MonitorDevicePathAt = CDesktopWallpaper::GetWallpaper(v3, v13, &v10);
    v1 = v10;
  }
  v6 = 0LL;
  v9 = 0LL;
  if ( MonitorDevicePathAt >= 0 )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
    MonitorDevicePathAt = CDesktopWallpaper::GetSlideshow(v3, &v9);
    v6 = v9;
  }
  v8 = 0;
  if ( MonitorDevicePathAt >= 0
    && ((int (__fastcall *)(struct IShellItemArray *, int *))v6->lpVtbl->GetCount)(v6, &v8) >= 0
    && !v8 )
  {
    CDesktopWallpaper::_UpdateImageHistory(v7, v1);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
}
