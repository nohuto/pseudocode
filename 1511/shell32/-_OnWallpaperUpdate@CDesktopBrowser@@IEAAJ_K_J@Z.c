/*
 * XREFs of ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18004474C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044074 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180056370 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180072D0C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800768E8 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180077574 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800DD690 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804A8664 (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1804A86F8 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x1804A88C0 (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1804A93C8 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1804C39F0 (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C3A74 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C3E20 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C40C0 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1804C470C (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_OnWallpaperUpdate(void **this, unsigned __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebp
  CDesktopBrowser *v5; // rsi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  CMultimonWallpaperState *v13; // rcx
  struct CTranscodedImage *LastUpdatedImage; // rsi
  bool v16; // zf
  bool v17; // dl
  CDesktopBrowser *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int active; // ebx
  unsigned int v24; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v26; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  v5 = (CDesktopBrowser *)this;
  if ( a2 > 0xE )
    return (unsigned int)-2147024809;
  if ( (unsigned int)a2 > 7 )
  {
    if ( (_DWORD)a2 != 8 )
    {
      if ( (_DWORD)a2 != 9 )
      {
        if ( (unsigned int)a2 > 0xB )
        {
          if ( (_DWORD)a2 == 13 )
          {
            if ( a3 )
            {
              ++*((_DWORD *)this + 253);
              CDesktopBrowser::_OnShowDesktopVisuals((CDesktopBrowser *)this, 1uLL, 0LL);
              CDesktopBrowser::_PrepareDesktopForAnimation(v5, 1);
            }
            else
            {
              --*((_DWORD *)this + 253);
            }
            *(_BYTE *)(*((_QWORD *)v5 + 57) + 117LL) = *((_DWORD *)v5 + 253) != 0;
          }
          else if ( (_DWORD)a2 == 12 )
          {
            if ( a3 )
            {
              CWallpaperRenderer::s_SetWallpaperHelper(a3, 1u);
              CoTaskMemFree(a3);
            }
          }
          else
          {
            if ( a3 == (unsigned int *)0xFFFFFFFFLL
              && QISearch(this[57], &stru_18061AEB0, &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, &ppv) >= 0 )
            {
              (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv + 168LL))(ppv, &v26);
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              CDesktopBrowser::_SetDWMAndImmersiveColor(v18, v26);
            }
            CDesktopBrowser::_EnsureAutoColorization(v5, 0);
          }
          return v3;
        }
        v3 = -2147467259;
        if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
          return v3;
        v9 = *(_QWORD *)(v19 + 456);
        v10 = 0LL;
        if ( v20 == 10 )
          v10 = (__int64)a3;
        v8 = CWallpaperRenderer::ExpireImages((CWallpaperRenderer *)(v9 + 48), v10);
        goto LABEL_24;
      }
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v3;
      return (unsigned int)CWallpaperRenderer::GetCurrentImages(
                             (CWallpaperRenderer *)(*(_QWORD *)(v21 + 456) + 48LL),
                             (__int64)a3);
    }
    if ( CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
    {
      active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)(*(_QWORD *)(v22 + 456) + 48LL));
      if ( (int)CDesktopWallpaper::GetPosition(
                  (CDesktopWallpaper *)(*((_QWORD *)v5 + 57) + 32LL),
                  (enum DESKTOP_WALLPAPER_POSITION *)&v26) >= 0
        && ((v26 - 1) & 0xFFFFFFFB) == 0
        || active <= 1
        || (v24 = active + 1, v24 <= 1) )
      {
        v24 = 1;
      }
      *a3 = v24;
    }
    else
    {
      *a3 = 1;
    }
    return v3;
  }
  switch ( (_DWORD)a2 )
  {
    case 7:
      goto LABEL_26;
    case 0:
LABEL_46:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &CDesktopBrowser_WallpaperAnimation_Setup_Start);
      ++*((_DWORD *)v5 + 238);
      if ( *((_BYTE *)v5 + 316) && *((_DWORD *)v5 + 238) == 1 )
        v3 = CDesktopBrowser::_PrepareDesktopForAnimation(v5, 1);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &CDesktopBrowser_WallpaperAnimation_Setup_Stop);
      return v3;
    case 1:
      v17 = 1;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v17);
    case 2:
      if ( ++*((_DWORD *)this + 62) == 1 )
        *((_BYTE *)this + 315) = 0;
      goto LABEL_46;
    case 3:
      v16 = (*((_DWORD *)this + 62))-- == 1;
      if ( v16 && *((_BYTE *)this + 315) && *((_BYTE *)this + 316) )
        return (unsigned int)CDesktopBrowser::_CreateAndFadeWallpaper((CDesktopBrowser *)this, (unsigned int)a3);
      v17 = 0;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v17);
  }
  if ( (_DWORD)a2 != 4 )
  {
    if ( (_DWORD)a2 != 5 )
    {
      v3 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v3;
      v8 = CWallpaperRenderer::DisplayImage((CWallpaperRenderer *)(*(_QWORD *)(v7 + 456) + 48LL), (__int64)a3);
LABEL_24:
      v3 = v8;
      if ( v8 < 0 )
        return v3;
      this = (void **)v5;
LABEL_26:
      CDesktopBrowser::_OnSystemParametersChanged((CDesktopBrowser *)this, 0x1Au, 0x14uLL, 0LL);
      return v3;
    }
    v3 = -2147467259;
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      return v3;
    v12 = *(_QWORD *)(v11 + 456);
    v13 = *(CMultimonWallpaperState **)(v12 + 64);
    if ( !v13 || (LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v13, 0)) == 0LL )
    {
      LastUpdatedImage = *(struct CTranscodedImage **)(v12 + 56);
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
  if ( !*((_DWORD *)this + 238) || !*((_BYTE *)this + 316) )
    return 1;
  return v3;
}
