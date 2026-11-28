/*
 * XREFs of ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18001DCD0
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1804C7040 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18001DE00 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x18001DF5C (-HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x18001E60C (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1804C4B6C (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1804C5A80 (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1804C7C68 (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1804C8318 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::GetWallpaper(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int Wallpaper; // ebx
  __int64 v7; // rbx
  bool v8; // r12
  __int64 v9; // rdi
  int Monitor; // ebx
  int v11; // edx
  unsigned int v12; // r9d
  char v13; // r14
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
  bool v25; // sf
  int *v26; // rax
  int v27; // eax
  int v28; // edx
  int v29; // ecx
  bool v30; // al
  CMultimonWallpaperState *v31; // rcx
  bool v32; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v33[3]; // [rsp+34h] [rbp-264h] BYREF
  unsigned __int16 v34[264]; // [rsp+40h] [rbp-258h] BYREF

  Wallpaper = -2147467261;
  if ( !a3 )
    return (unsigned int)Wallpaper;
  v7 = *((_QWORD *)this + 96);
  v8 = 0;
  v32 = 0;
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
    v25 = (int)CModifiedState::_FindEntryForMonitor((CModifiedState *)v7, &pszPath) < 0;
    v26 = *(int **)(v7 + 16);
    if ( v26 )
      v27 = *v26;
    else
      v27 = 0;
    v8 = v27 - !v25 > 0;
    Wallpaper = CModifiedState::GetWallpaper(*((CModifiedState **)this + 96), a2, a3, &v32);
    if ( Wallpaper < 0 || a2 || !v8 )
    {
      v30 = v32;
    }
    else
    {
      Wallpaper = _AllocStringWorker<CTCoAllocPolicy>(v29, v28, (unsigned int)&pszPath, 0);
      v30 = 1;
      if ( Wallpaper < 0 )
        return (unsigned int)Wallpaper;
      Wallpaper = 1;
    }
    if ( v30 )
      return (unsigned int)Wallpaper;
  }
  v9 = -1LL;
  *a3 = 0LL;
  Monitor = -1;
  if ( (int)CDesktopWallpaper::GetPosition(this, (enum DESKTOP_WALLPAPER_POSITION *)v33) < 0
    || ((v33[0] - 1) & 0xFFFFFFFB) != 0 )
  {
    v13 = 0;
    if ( a2 )
      Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 16), a2);
    v14 = (CDesktopWallpaper *)((char *)this + 16);
    ImageForMonitor = CWallpaperRenderer::GetImageForMonitor(v14, Monitor, v34, v12);
    goto LABEL_8;
  }
  v31 = (CMultimonWallpaperState *)*((_QWORD *)this + 4);
  v14 = (CDesktopWallpaper *)((char *)this + 16);
  v13 = 1;
  Wallpaper = -2147467259;
  if ( (v31 && (LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v31, 0)) != 0LL
     || (LastUpdatedImage = (struct CTranscodedImage *)*((_QWORD *)v14 + 1)) != 0LL)
    && !*((_BYTE *)LastUpdatedImage + 584) )
  {
    ImageForMonitor = (*(__int64 (__fastcall **)(struct CTranscodedImage *, unsigned __int16 *, __int64))(*(_QWORD *)LastUpdatedImage + 32LL))(
                        LastUpdatedImage,
                        v34,
                        260LL);
LABEL_8:
    Wallpaper = ImageForMonitor;
  }
  if ( Wallpaper >= 0 )
  {
    if ( !a2 && (!v13 && CWallpaperRenderer::HasStaticMultimonAssignments(v14) || v8) )
    {
      v34[0] = 0;
      Wallpaper = 1;
    }
    do
      ++v9;
    while ( v34[v9] );
    v17 = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)LastUpdatedImage, v11, (unsigned int)v34, v9);
    if ( v17 < 0 )
      return (unsigned int)v17;
  }
  return (unsigned int)Wallpaper;
}
