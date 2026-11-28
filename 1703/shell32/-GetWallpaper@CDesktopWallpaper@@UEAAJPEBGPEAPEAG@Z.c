/*
 * XREFs of ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18001A340
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x180446890 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18001A520 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x18001A5BC (-HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x18001A628 (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x180444538 (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ @ 0x18044474C (-HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1804474CC (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x180447BB8 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::GetWallpaper(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int Wallpaper; // ebx
  __int64 v7; // rcx
  bool HasStaticMultimonAssignments; // r12
  __int64 v9; // rdi
  int Monitor; // ebx
  int v11; // edx
  unsigned int v12; // r9d
  char v13; // r15
  CWallpaperRenderer *v14; // rsi
  int ImageForMonitor; // eax
  struct CTranscodedImage *LastUpdatedImage; // rcx
  int v17; // eax
  int *v19; // rax
  int v20; // eax
  _WORD *Ptr; // rax
  int v22; // edx
  int v23; // ecx
  __int64 v24; // rdi
  int v25; // edx
  int v26; // ecx
  bool v27; // al
  CMultimonWallpaperState *v28; // rcx
  bool v29; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v30[3]; // [rsp+34h] [rbp-264h] BYREF
  unsigned __int16 v31[264]; // [rsp+40h] [rbp-258h] BYREF

  Wallpaper = -2147467261;
  if ( !a3 )
    return (unsigned int)Wallpaper;
  v7 = *((_QWORD *)this + 127);
  HasStaticMultimonAssignments = 0;
  v29 = 0;
  if ( v7 && (*(_BYTE *)v7 & 1) != 0 )
  {
    if ( (*(_BYTE *)v7 & 4) != 0 && ((*(_DWORD *)(v7 + 36) - 1) & 0xFFFFFFFB) == 0 )
    {
      v19 = *(int **)(v7 + 16);
      if ( v19 )
        v20 = *v19;
      else
        v20 = 0;
      Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(v7 + 16), v20 - 1);
      v24 = -1LL;
      do
        ++v24;
      while ( Ptr[v24] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v23, v22, (_DWORD)Ptr, v24);
    }
    HasStaticMultimonAssignments = CModifiedState::HasStaticMultimonAssignments((CModifiedState *)v7);
    Wallpaper = CModifiedState::GetWallpaper(*((CModifiedState **)this + 127), a2, a3, &v29);
    if ( Wallpaper < 0 || a2 || !HasStaticMultimonAssignments )
    {
      v27 = v29;
    }
    else
    {
      Wallpaper = _AllocStringWorker<CTCoAllocPolicy>(v26, v25, (unsigned int)&pszPath, 0);
      v27 = 1;
      if ( Wallpaper < 0 )
        return (unsigned int)Wallpaper;
      Wallpaper = 1;
    }
    if ( v27 )
      return (unsigned int)Wallpaper;
  }
  v9 = -1LL;
  *a3 = 0LL;
  Monitor = -1;
  if ( (int)CDesktopWallpaper::GetPosition(this, (enum DESKTOP_WALLPAPER_POSITION *)v30) < 0
    || ((v30[0] - 1) & 0xFFFFFFFB) != 0 )
  {
    v13 = 0;
    if ( a2 )
      Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 16), a2);
    v14 = (CDesktopWallpaper *)((char *)this + 16);
    ImageForMonitor = CWallpaperRenderer::GetImageForMonitor(v14, Monitor, v31, v12);
    goto LABEL_8;
  }
  v28 = (CMultimonWallpaperState *)*((_QWORD *)this + 4);
  v14 = (CDesktopWallpaper *)((char *)this + 16);
  v13 = 1;
  Wallpaper = -2147467259;
  if ( (v28 && (LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v28, 0)) != 0LL
     || (LastUpdatedImage = (struct CTranscodedImage *)*((_QWORD *)v14 + 1)) != 0LL)
    && !*((_BYTE *)LastUpdatedImage + 584) )
  {
    ImageForMonitor = (*(__int64 (__fastcall **)(struct CTranscodedImage *, unsigned __int16 *, __int64))(*(_QWORD *)LastUpdatedImage + 32LL))(
                        LastUpdatedImage,
                        v31,
                        260LL);
LABEL_8:
    Wallpaper = ImageForMonitor;
  }
  if ( Wallpaper >= 0 )
  {
    if ( !a2 && (!v13 && CWallpaperRenderer::HasStaticMultimonAssignments(v14) || HasStaticMultimonAssignments) )
    {
      v31[0] = 0;
      Wallpaper = 1;
    }
    do
      ++v9;
    while ( v31[v9] );
    v17 = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)LastUpdatedImage, v11, (unsigned int)v31, v9);
    if ( v17 < 0 )
      return (unsigned int)v17;
  }
  return (unsigned int)Wallpaper;
}
