/*
 * XREFs of ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1804465FC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1800B6F34 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800B7168 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800CA730 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     McTemplateU0d @ 0x180374EC0 (McTemplateU0d.c)
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ @ 0x1804C0508 (-FileSourceChanged@CSlideshow@@QEAAXXZ.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1804C0850 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x1804C0F7C (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::HandleSlideshowMessage(
        CDesktopWallpaper *this,
        int a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  void *v13; // rcx
  CSlideshow *v14; // rcx
  int v15; // r8d
  const EVENT_DESCRIPTOR *v16; // rdx
  CSlideshow *v17; // rcx
  CSlideshow *v18; // rcx
  char v19; // dl
  char v20; // al

  v4 = 0LL;
  v8 = a2 - 1325;
  if ( !v8 )
  {
    if ( CDesktopWallpaper::_EnsureSlideshow(this) )
    {
      v14 = (CSlideshow *)*((_QWORD *)this + 130);
      v19 = *((_BYTE *)v14 + 56);
      if ( a3 )
        v20 = v19 & 0xDF;
      else
        v20 = v19 | 0x20;
      *((_BYTE *)v14 + 56) = v20;
      if ( v19 != v20 )
        CSlideshow::_Refresh(v14, 0LL);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v15 = a3;
        v16 = (const EVENT_DESCRIPTOR *)&Shell32_CDesktopBrowser_Slideshow_Enable_Info;
        goto LABEL_29;
      }
    }
    return v4;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v18 = (CSlideshow *)*((_QWORD *)this + 130);
    if ( !v18 )
      return v4;
    *((_BYTE *)v18 + 56) &= 0xCFu;
    v4 = (int)CSlideshow::_Refresh(v18, 0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      return v4;
    v15 = v4;
    v16 = (const EVENT_DESCRIPTOR *)&Shell32_CDesktopBrowser_Slideshow_Refresh_Info;
LABEL_29:
    McTemplateU0d((__int64)v14, v16, v15);
    return v4;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v17 = (CSlideshow *)*((_QWORD *)this + 130);
    if ( !v17 )
      return v4;
    v4 = (int)CSlideshow::Tick(v17, (int)a4);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      return v4;
    v15 = v4;
    v16 = &Shell32_CDesktopBrowser_Slideshow_Tick_Manual_Info;
    goto LABEL_29;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 == 1 && CDesktopWallpaper::_EnsureSlideshow(this) )
        CSlideshow::OnWallpaperChanged(*((CSlideshow **)this + 130), a3, a4);
    }
    else
    {
      v13 = (void *)*((_QWORD *)this + 130);
      if ( v13 )
        CSlideshow::FileSourceChanged(v13);
    }
    return v4;
  }
  v14 = (CSlideshow *)*((_QWORD *)this + 130);
  if ( v14 )
    LODWORD(v4) = CSlideshow::IsRunning(v14, 0LL);
  v4 = (int)v4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v15 = v4;
    v16 = (const EVENT_DESCRIPTOR *)&Shell32_CDesktopBrowser_Slideshow_IsRunning_Info;
    goto LABEL_29;
  }
  return v4;
}
