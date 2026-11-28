/*
 * XREFs of ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18055ABE8
 * Callers:
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804C6330 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x18055AA78 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 * Callees:
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180067108 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x180069B74 (-s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x180559494 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x18055AE2C (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 */

__int64 __fastcall CSlideshowSettings::Save(CSlideshowSettings *this)
{
  int Profile; // ebx
  LSTATUS v3; // eax
  CFileSource *v4; // rcx
  struct ICachedPrivateProfile *v5; // rsi
  CSlideshowSettings *v6; // rcx
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF
  struct ICachedPrivateProfile *v9; // [rsp+70h] [rbp+18h] BYREF

  Profile = CSlideshowSettings::s_PolicyAllowsSlideshow();
  if ( Profile )
  {
    *((_DWORD *)this + 7) &= ~4u;
    return (unsigned int)Profile;
  }
  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Control Panel\\Personalization\\Desktop Slideshow",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  Profile = v3;
  if ( v3 > 0 )
    Profile = (unsigned __int16)v3 | 0x80070000;
  if ( Profile >= 0 )
  {
    if ( (*((_BYTE *)this + 28) & 4) != 0 )
    {
      Profile = s_GetProfile(1, (LPVOID *)&v9);
      if ( Profile < 0 )
        goto LABEL_20;
      v4 = (CFileSource *)*((_QWORD *)this + 2);
      v5 = v9;
      if ( v4 )
        Profile = CFileSource::Save(v4, v9);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v5 + 96LL))(v5);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( Profile < 0 )
        goto LABEL_20;
      *((_DWORD *)this + 7) &= ~4u;
    }
    if ( (*((_BYTE *)this + 28) & 1) != 0 )
    {
      Profile = SHRegSetDWORD(hKey, 0LL, L"Interval", *(_DWORD *)this);
      if ( Profile >= 0 )
        *((_DWORD *)this + 7) &= ~1u;
      if ( *(_DWORD *)this < 0x493E0u )
        CSlideshowSettings::SetLastTickTime(v6, 0LL);
    }
    if ( Profile >= 0 && (*((_BYTE *)this + 28) & 2) != 0 )
    {
      Profile = SHRegSetDWORD(hKey, 0LL, L"Shuffle", *((_DWORD *)this + 1));
      if ( Profile >= 0 )
        *((_DWORD *)this + 7) &= ~2u;
    }
LABEL_20:
    RegCloseKey(hKey);
  }
  return (unsigned int)Profile;
}
