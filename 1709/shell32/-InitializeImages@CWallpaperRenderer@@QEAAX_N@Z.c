/*
 * XREFs of ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800CBF44
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1800CC418 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180445CA0 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180088A4C (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x18008CC08 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800B08B4 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x1800B3DE4 (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800B80E4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800B8274 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800B82E8 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800B833C (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800CB3A8 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CWallpaperRenderer::InitializeImages(CWallpaperRenderer *this, char a2)
{
  const unsigned __int16 *v3; // rdx
  __int64 v4; // r8
  bool v5; // zf
  const unsigned __int16 *TranscodedImagePath; // rax
  __int64 v7; // rcx
  unsigned int v8[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( a2 || *((_BYTE *)this + 60) )
  {
    *((_BYTE *)this + 56) = 0;
    memset_0(v9, 0, 0x208uLL);
    if ( !ReadPolicyForWallpaper(v9) )
      CWallpaperRenderer::s_GetWallpaperHelper(v9);
    if ( !(unsigned int)ReadPolicyForWPStyle(v8) )
      ReadWallpaperStyleFromReg(v8, v3);
    v5 = *((_QWORD *)this + 2) == 0LL;
    *((_DWORD *)this + 6) = v8[0];
    if ( !v5 )
    {
      TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
      if ( !CMemoryCachedImage::IsSameFile(v9, TranscodedImagePath)
        && !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
      {
        CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
      }
    }
    v7 = *((_QWORD *)this + 1);
    if ( v7 )
    {
      LOBYTE(v4) = 1;
      (*(void (__fastcall **)(__int64, unsigned __int16 *, __int64, _QWORD, char))(*(_QWORD *)v7 + 8LL))(
        v7,
        v9,
        v4,
        0LL,
        1);
    }
    CWallpaperRenderer::_UpdateImageColorizationColorHelper((CAutoColorization **)this);
  }
}
