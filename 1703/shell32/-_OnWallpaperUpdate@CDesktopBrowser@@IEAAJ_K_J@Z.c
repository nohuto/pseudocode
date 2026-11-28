/*
 * XREFs of ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18041EED0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18001A520 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18007828C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x180078F6C (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180079A58 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800C3B08 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x18041E150 (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x18041E1D0 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_IsAnimating@CDesktopBrowser@@IEAA_NXZ @ 0x18041E7B4 (-_IsAnimating@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x18041E7CC (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x18041F2A4 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x18041FB24 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x180446E28 (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180446F40 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804472CC (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180447554 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x180447BB8 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_OnWallpaperUpdate(void **this, unsigned __int64 a2, unsigned int *a3)
{
  unsigned int v3; // edi
  CDesktopBrowser *v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rbx
  CMultimonWallpaperState *v10; // rcx
  struct CTranscodedImage *LastUpdatedImage; // rcx
  bool v13; // zf
  char v14; // dl
  CDesktopBrowser *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int active; // ebp
  unsigned int v23; // ebp
  void *ppv; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v26; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  v5 = (CDesktopBrowser *)this;
  if ( a2 > 0xE )
    return (unsigned int)-2147024809;
  if ( (unsigned int)a2 > 7 )
  {
    if ( (_DWORD)a2 == 8 )
    {
      if ( CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      {
        active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)(*(_QWORD *)(v21 + 456) + 48LL));
        if ( (int)CDesktopWallpaper::GetPosition(
                    (CDesktopWallpaper *)(*((_QWORD *)v5 + 57) + 32LL),
                    (enum DESKTOP_WALLPAPER_POSITION *)&v26) >= 0
          && ((v26 - 1) & 0xFFFFFFFB) == 0
          || active <= 1
          || (v23 = active + 1, v23 <= 1) )
        {
          v23 = 1;
        }
        *a3 = v23;
      }
      else
      {
        *a3 = 1;
      }
      return v3;
    }
    if ( (_DWORD)a2 != 9 )
    {
      if ( (unsigned int)a2 > 0xB )
      {
        if ( (_DWORD)a2 == 12 )
        {
          if ( a3 )
          {
            CWallpaperRenderer::s_SetWallpaperHelper(a3, 1u);
            CoTaskMemFree(a3);
          }
        }
        else if ( (_DWORD)a2 == 13 )
        {
          if ( a3 )
          {
            ++*((_DWORD *)this + 191);
            CDesktopBrowser::_OnShowDesktopVisuals((CDesktopBrowser *)this, 1LL, 0LL);
            CDesktopBrowser::_PrepareDesktopForAnimation(v5, 1);
          }
          else
          {
            --*((_DWORD *)this + 191);
          }
          *(_BYTE *)(*((_QWORD *)v5 + 57) + 109LL) = *((_DWORD *)v5 + 191) != 0;
        }
        else
        {
          if ( a3 == (unsigned int *)0xFFFFFFFFLL
            && QISearch(this[57], &stru_1804E37A0, &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, &ppv) >= 0 )
          {
            (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv + 168LL))(ppv, &v26);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            CDesktopBrowser::_SetDWMAndImmersiveColor(v15, v26);
          }
          CDesktopBrowser::_EnsureAutoColorization(v5, 0);
        }
        return v3;
      }
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v3;
      v18 = *(_QWORD *)(v16 + 456);
      v19 = 0LL;
      if ( v17 == 10 )
        v19 = (__int64)a3;
      v7 = CWallpaperRenderer::ExpireImages((CWallpaperRenderer *)(v18 + 48), v19);
      goto LABEL_12;
    }
    v3 = -2147467259;
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      return v3;
    return (unsigned int)CWallpaperRenderer::GetCurrentImages(
                           (CWallpaperRenderer *)(*(_QWORD *)(v20 + 456) + 48LL),
                           (__int64)a3);
  }
  switch ( (_DWORD)a2 )
  {
    case 7:
LABEL_14:
      CDesktopBrowser::_OnSystemParametersChanged((HWND *)this, 0x1Au, 0x14uLL, 0LL);
      return v3;
    case 0:
LABEL_31:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor((__int64)this, &CDesktopBrowser_WallpaperAnimation_Setup_Start);
      ++*((_DWORD *)v5 + 174);
      if ( *((_BYTE *)v5 + 316) && *((_DWORD *)v5 + 174) == 1 )
        v3 = CDesktopBrowser::_PrepareDesktopForAnimation(v5, 1);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor((__int64)this, &CDesktopBrowser_WallpaperAnimation_Setup_Stop);
      return v3;
    case 1:
      v14 = 1;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v14);
    case 2:
      if ( ++*((_DWORD *)this + 62) == 1 )
        *((_BYTE *)this + 315) = 0;
      goto LABEL_31;
    case 3:
      v13 = (*((_DWORD *)this + 62))-- == 1;
      if ( v13 && *((_BYTE *)this + 315) && *((_BYTE *)this + 316) )
        return (unsigned int)CDesktopBrowser::_CreateAndFadeWallpaper((__int64)this, (unsigned int)a3);
      v14 = 0;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v14);
    case 4:
      LOBYTE(v3) = !CDesktopBrowser::_IsAnimating((CDesktopBrowser *)this);
      return v3;
    case 5:
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v3;
      v9 = *(_QWORD *)(v8 + 456);
      v10 = *(CMultimonWallpaperState **)(v9 + 64);
      if ( !v10 || (LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v10, 0)) == 0LL )
      {
        LastUpdatedImage = *(struct CTranscodedImage **)(v9 + 56);
        if ( !LastUpdatedImage )
          return v3;
      }
      if ( *((_BYTE *)LastUpdatedImage + 584) )
        return v3;
      return (unsigned int)(*(__int64 (__fastcall **)(struct CTranscodedImage *, unsigned int *, __int64))(*(_QWORD *)LastUpdatedImage + 32LL))(
                             LastUpdatedImage,
                             a3,
                             260LL);
  }
  v3 = -2147467259;
  if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
    return v3;
  v7 = CWallpaperRenderer::DisplayImage((CWallpaperRenderer *)(*(_QWORD *)(v6 + 456) + 48LL), (__int64)a3);
LABEL_12:
  v3 = v7;
  if ( v7 >= 0 )
  {
    this = (void **)v5;
    goto LABEL_14;
  }
  return v3;
}
