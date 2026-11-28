/*
 * XREFs of ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800A7304
 * Callers:
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180056300 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1800A79AC (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x18009013C (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800A6B2C (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x1800CF88C (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800CF970 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800CFA8C (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800D8DAC (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800DC130 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x18011C9A4 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CWallpaperRenderer::InitializeImages(CWallpaperRenderer *this, char a2)
{
  unsigned int v3; // edx
  unsigned int v4; // edx
  __int64 v5; // r8
  __int64 v6; // rsi
  unsigned int v7[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v8; // [rsp+40h] [rbp-228h] BYREF
  _BYTE v9[526]; // [rsp+42h] [rbp-226h] BYREF

  if ( a2 || *((_BYTE *)this + 68) )
  {
    *((_BYTE *)this + 64) = 0;
    v8 = 0;
    memset_0(v9, 0, 0x206uLL);
    if ( !(unsigned int)ReadPolicyForWallpaper(&v8, v3) )
      CWallpaperRenderer::s_GetWallpaperHelper(&v8, v4);
    if ( !(unsigned int)ReadPolicyForWPStyle(v7) )
      ReadWallpaperStyleFromReg(v7);
    *((_DWORD *)this + 6) = v7[0];
    if ( *((_QWORD *)this + 2)
      && !CWallpaperRenderer::s_IsInternalFile(&v8)
      && !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
    {
      CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
    }
    v6 = *((_QWORD *)this + 1);
    if ( v6 )
    {
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(__int64, unsigned __int16 *, __int64, _QWORD, char))(*(_QWORD *)v6 + 8LL))(
        v6,
        &v8,
        v5,
        0LL,
        1);
    }
    CWallpaperRenderer::_UpdateImageColorizationColorHelper((CAutoColorization **)this);
  }
}
