/*
 * XREFs of ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x180446330
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1804488A0 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180446000 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x18044656C (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ @ 0x180446780 (-HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1804498BC (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x180449CD8 (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x18044A03C (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x18044A398 (-HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::GetWallpaper(CDesktopWallpaper *this, const unsigned __int16 *a2, char **a3)
{
  int Wallpaper; // ebx
  __int64 v7; // rcx
  bool HasStaticMultimonAssignments; // r12
  int *v9; // rax
  int v10; // eax
  const WCHAR *Ptr; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  bool v17; // al
  unsigned __int64 v18; // rdi
  int Monitor; // ebx
  __int64 v20; // rdx
  unsigned int v21; // r9d
  CMultimonWallpaperState *v22; // rcx
  CWallpaperRenderer *v23; // rsi
  char v24; // r15
  struct CTranscodedImage *LastUpdatedImage; // rcx
  int ImageForMonitor; // eax
  int v27; // eax
  __int64 v29; // [rsp+20h] [rbp-278h]
  bool v30; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v31[3]; // [rsp+34h] [rbp-264h] BYREF
  WCHAR v32[264]; // [rsp+40h] [rbp-258h] BYREF

  Wallpaper = -2147467261;
  if ( !a3 )
    return (unsigned int)Wallpaper;
  v7 = *((_QWORD *)this + 127);
  HasStaticMultimonAssignments = 0;
  v30 = 0;
  if ( v7 && (*(_BYTE *)v7 & 1) != 0 )
  {
    if ( (*(_BYTE *)v7 & 4) != 0 && ((*(_DWORD *)(v7 + 36) - 1) & 0xFFFFFFFB) == 0 )
    {
      v9 = *(int **)(v7 + 16);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 0;
      Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(*(HDPA *)(v7 + 16), v10 - 1);
      v14 = -1LL;
      do
        ++v14;
      while ( Ptr[v14] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, Ptr, v14, v29, a3);
    }
    HasStaticMultimonAssignments = CModifiedState::HasStaticMultimonAssignments((CModifiedState *)v7);
    Wallpaper = CModifiedState::GetWallpaper(*((CModifiedState **)this + 127), a2, (unsigned __int16 **)a3, &v30);
    if ( Wallpaper < 0 || a2 || !HasStaticMultimonAssignments )
    {
      v17 = v30;
    }
    else
    {
      Wallpaper = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, &pszStart, 0LL, v29, a3);
      v17 = 1;
      if ( Wallpaper < 0 )
        return (unsigned int)Wallpaper;
      Wallpaper = 1;
    }
    if ( v17 )
      return (unsigned int)Wallpaper;
  }
  v18 = -1LL;
  *a3 = 0LL;
  Monitor = -1;
  if ( (int)CDesktopWallpaper::GetPosition(this, (enum DESKTOP_WALLPAPER_POSITION *)v31) < 0
    || ((v31[0] - 1) & 0xFFFFFFFB) != 0 )
  {
    v24 = 0;
    if ( a2 )
      Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 16), a2);
    v23 = (CDesktopWallpaper *)((char *)this + 16);
    ImageForMonitor = CWallpaperRenderer::GetImageForMonitor(v23, Monitor, v32, v21);
    goto LABEL_29;
  }
  v22 = (CMultimonWallpaperState *)*((_QWORD *)this + 4);
  v23 = (CDesktopWallpaper *)((char *)this + 16);
  v24 = 1;
  Wallpaper = -2147467259;
  if ( (v22 && (LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v22, 0)) != 0LL
     || (LastUpdatedImage = (struct CTranscodedImage *)*((_QWORD *)v23 + 1)) != 0LL)
    && !*((_BYTE *)LastUpdatedImage + 584) )
  {
    ImageForMonitor = (*(__int64 (__fastcall **)(struct CTranscodedImage *, WCHAR *, __int64))(*(_QWORD *)LastUpdatedImage
                                                                                             + 32LL))(
                        LastUpdatedImage,
                        v32,
                        260LL);
LABEL_29:
    Wallpaper = ImageForMonitor;
  }
  if ( Wallpaper >= 0 )
  {
    if ( !a2 && (!v24 && CWallpaperRenderer::HasStaticMultimonAssignments(v23) || HasStaticMultimonAssignments) )
    {
      v32[0] = 0;
      Wallpaper = 1;
    }
    do
      ++v18;
    while ( v32[v18] );
    v27 = _AllocStringWorker<CTCoAllocPolicy>((__int64)LastUpdatedImage, v20, v32, v18, v29, a3);
    if ( v27 < 0 )
      return (unsigned int)v27;
  }
  return (unsigned int)Wallpaper;
}
