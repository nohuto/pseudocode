/*
 * XREFs of ?Save@CSlideshowSettings@@QEAAJXZ @ 0x1804C20B4
 * Callers:
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180445D0C (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x1804C1F70 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 * Callees:
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x1800282D4 (-s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180093D58 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1800B093C (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x1804C09F8 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x1804C2334 (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 */

__int64 __fastcall CSlideshowSettings::Save(CSlideshowSettings *this)
{
  int Profile; // ebx
  LSTATUS v3; // eax
  CFileSource *v4; // rcx
  struct ICachedPrivateProfile *v5; // rsi
  int v6; // eax
  CSlideshowSettings *v7; // rcx
  int v8; // eax
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  struct ICachedPrivateProfile *v11; // [rsp+58h] [rbp-10h] BYREF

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
      Profile = s_GetProfile(1, (LPVOID *)&v11);
      if ( Profile < 0 )
        goto LABEL_24;
      v4 = (CFileSource *)*((_QWORD *)this + 2);
      v5 = v11;
      if ( v4 )
        Profile = CFileSource::Save(v4, v11);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v5 + 96LL))(v5);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( Profile < 0 )
        goto LABEL_24;
      *((_DWORD *)this + 7) &= ~4u;
    }
    if ( (*((_BYTE *)this + 28) & 1) != 0 )
    {
      LODWORD(v11) = *(_DWORD *)this;
      v6 = _RegSetKeyValue(hKey, 0LL, L"Interval", 4u, (BYTE *)&v11, 4u);
      Profile = v6;
      if ( v6 > 0 )
        Profile = (unsigned __int16)v6 | 0x80070000;
      if ( Profile >= 0 )
        *((_DWORD *)this + 7) &= ~1u;
      if ( *(_DWORD *)this < 0x493E0u )
        CSlideshowSettings::SetLastTickTime(v7, 0LL);
    }
    if ( Profile >= 0 && (*((_BYTE *)this + 28) & 2) != 0 )
    {
      LODWORD(v11) = *((_DWORD *)this + 1);
      v8 = _RegSetKeyValue(hKey, 0LL, L"Shuffle", 4u, (BYTE *)&v11, 4u);
      Profile = v8;
      if ( v8 > 0 )
        Profile = (unsigned __int16)v8 | 0x80070000;
      if ( Profile >= 0 )
        *((_DWORD *)this + 7) &= ~2u;
    }
LABEL_24:
    RegCloseKey(hKey);
  }
  return (unsigned int)Profile;
}
