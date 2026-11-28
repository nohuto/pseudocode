/*
 * XREFs of ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x180075EC0
 * Callers:
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18001A4B0 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x180076244 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180025CD8 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x18002AC54 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x18002ADE4 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x18002AE58 (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x18002AF30 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x180076430 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x18009345C (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800C0398 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800C3718 (IsWallpaperDisabledByTerminalServerClient.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CWallpaperRenderer::InitializeImages(CWallpaperRenderer *this, char a2)
{
  unsigned int v3; // edx
  const unsigned __int16 *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  bool v7; // zf
  unsigned __int16 *TranscodedImagePath; // rax
  __int64 v9; // rcx
  unsigned int v10[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( a2 || *((_BYTE *)this + 60) )
  {
    *((_BYTE *)this + 56) = 0;
    memset_0(v11, 0, 0x208uLL);
    if ( !ReadPolicyForWallpaper(v11) )
      CWallpaperRenderer::s_GetWallpaperHelper(v11, v3);
    if ( !(unsigned int)ReadPolicyForWPStyle(v10) )
      ReadWallpaperStyleFromReg(v10, v4);
    v7 = *((_QWORD *)this + 2) == 0LL;
    *((_DWORD *)this + 6) = v10[0];
    if ( !v7 )
    {
      TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(v5, (__int64)v4, v6);
      if ( !CMemoryCachedImage::IsSameFile(v11, TranscodedImagePath)
        && !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
      {
        CMultimonWallpaperState::ResetImages(*((CMultimonWallpaperState **)this + 2));
      }
    }
    v9 = *((_QWORD *)this + 1);
    if ( v9 )
    {
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(__int64, unsigned __int16 *, __int64, _QWORD, char))(*(_QWORD *)v9 + 8LL))(
        v9,
        v11,
        v6,
        0LL,
        1);
    }
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
  }
}
