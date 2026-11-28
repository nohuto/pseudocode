/*
 * XREFs of ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800C9B7C
 * Callers:
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18001DE70 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1800CA194 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x180065C90 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x180065D18 (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180065DFC (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180065F48 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18008F220 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180091FE0 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800A1220 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800C92B4 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CWallpaperRenderer::InitializeImages(CWallpaperRenderer *this, char a2)
{
  const unsigned __int16 *v3; // rdx
  __int64 v4; // r8
  bool v5; // zf
  __int64 v6; // rcx
  unsigned int v7[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( a2 || *((_BYTE *)this + 68) )
  {
    *((_BYTE *)this + 64) = 0;
    memset_0(v8, 0, 0x208uLL);
    if ( !(unsigned int)ReadPolicyForWallpaper(v8) )
      CWallpaperRenderer::s_GetWallpaperHelper(v8);
    if ( !(unsigned int)ReadPolicyForWPStyle(v7) )
      ReadWallpaperStyleFromReg(v7, v3);
    v5 = *((_QWORD *)this + 2) == 0LL;
    *((_DWORD *)this + 6) = v7[0];
    if ( !v5 && !CWallpaperRenderer::s_IsInternalFile(v8) && !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
      CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
    v6 = *((_QWORD *)this + 1);
    if ( v6 )
    {
      LOBYTE(v4) = 1;
      (*(void (__fastcall **)(__int64, unsigned __int16 *, __int64, _QWORD, char))(*(_QWORD *)v6 + 8LL))(
        v6,
        v8,
        v4,
        0LL,
        1);
    }
    CWallpaperRenderer::_UpdateImageColorizationColorHelper((CAutoColorization **)this);
  }
}
