/*
 * XREFs of ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x180056170
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1804C3410 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180056370 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x180056414 (-HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x180056C58 (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1804C106C (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1804C1F50 (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1804C4034 (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1804C470C (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::GetWallpaper(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int Wallpaper; // ebx
  __int64 v7; // rbx
  bool v8; // r13
  __int64 v9; // rdi
  int Monitor; // ebx
  int v11; // edx
  unsigned int v12; // r9d
  char v13; // r15
  CWallpaperRenderer *v14; // rbp
  CMultimonWallpaperState *v15; // rcx
  int v16; // eax
  int *v18; // rax
  int v19; // eax
  _WORD *Ptr; // rax
  int v21; // edx
  int v22; // ecx
  __int64 v23; // rdi
  bool v24; // sf
  int *v25; // rax
  int v26; // eax
  int v27; // edx
  int v28; // ecx
  bool v29; // al
  struct CTranscodedImage *LastUpdatedImage; // rsi
  bool v31; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v32[3]; // [rsp+34h] [rbp-264h] BYREF
  unsigned __int16 v33[264]; // [rsp+40h] [rbp-258h] BYREF

  Wallpaper = -2147467261;
  if ( !a3 )
    return (unsigned int)Wallpaper;
  v7 = *((_QWORD *)this + 96);
  v8 = 0;
  v31 = 0;
  if ( v7 && (*(_BYTE *)v7 & 1) != 0 )
  {
    if ( (*(_BYTE *)v7 & 4) != 0 && ((*(_DWORD *)(v7 + 36) - 1) & 0xFFFFFFFB) == 0 )
    {
      v18 = *(int **)(v7 + 16);
      if ( v18 )
        v19 = *v18;
      else
        v19 = 0;
      Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(v7 + 16), v19 - 1);
      v23 = -1LL;
      do
        ++v23;
      while ( Ptr[v23] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v22, v21, (_DWORD)Ptr, v23);
    }
    v24 = (int)CModifiedState::_FindEntryForMonitor((CModifiedState *)v7, &pvParam) < 0;
    v25 = *(int **)(v7 + 16);
    if ( v25 )
      v26 = *v25;
    else
      v26 = 0;
    v8 = v26 - !v24 > 0;
    Wallpaper = CModifiedState::GetWallpaper(*((CModifiedState **)this + 96), a2, a3, &v31);
    if ( Wallpaper < 0 || a2 || !v8 )
    {
      v29 = v31;
    }
    else
    {
      Wallpaper = _AllocStringWorker<CTCoAllocPolicy>(v28, v27, (unsigned int)&pvParam, 0);
      v29 = 1;
      if ( Wallpaper < 0 )
        return (unsigned int)Wallpaper;
      Wallpaper = 1;
    }
    if ( v29 )
      return (unsigned int)Wallpaper;
  }
  v9 = -1LL;
  *a3 = 0LL;
  Monitor = -1;
  if ( (int)CDesktopWallpaper::GetPosition(this, (enum DESKTOP_WALLPAPER_POSITION *)v32) < 0
    || ((v32[0] - 1) & 0xFFFFFFFB) != 0 )
  {
    v13 = 0;
    if ( a2 )
      Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 16), a2);
    v14 = (CDesktopWallpaper *)((char *)this + 16);
    Wallpaper = CWallpaperRenderer::GetImageForMonitor(v14, Monitor, v33, v12);
  }
  else
  {
    v15 = (CMultimonWallpaperState *)*((_QWORD *)this + 4);
    v14 = (CDesktopWallpaper *)((char *)this + 16);
    v13 = 1;
    Wallpaper = -2147467259;
    if ( (v15 && (LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v15, 0)) != 0LL
       || (LastUpdatedImage = (struct CTranscodedImage *)*((_QWORD *)v14 + 1)) != 0LL)
      && !*((_BYTE *)LastUpdatedImage + 584) )
    {
      Wallpaper = (*(__int64 (__fastcall **)(struct CTranscodedImage *, unsigned __int16 *, __int64))(*(_QWORD *)LastUpdatedImage + 32LL))(
                    LastUpdatedImage,
                    v33,
                    260LL);
    }
  }
  if ( Wallpaper >= 0 )
  {
    if ( !a2 && (!v13 && CWallpaperRenderer::HasStaticMultimonAssignments(v14) || v8) )
    {
      v33[0] = 0;
      Wallpaper = 1;
    }
    do
      ++v9;
    while ( v33[v9] );
    v16 = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)v15, v11, (unsigned int)v33, v9);
    if ( v16 < 0 )
      return (unsigned int)v16;
  }
  return (unsigned int)Wallpaper;
}
