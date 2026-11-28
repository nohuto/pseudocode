/*
 * XREFs of ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804350BC
 * Callers:
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x180435054 (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 * Callees:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x18002AC54 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x18002ADE4 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x18002AE58 (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x180434FEC (-_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 */

__int64 __fastcall CActiveDesktop::_ReadWallpaper(CActiveDesktop *this)
{
  BOOL PolicyForWallpaper; // eax
  unsigned __int16 *v3; // rdx
  CActiveDesktop *v4; // rcx
  const unsigned __int16 *v5; // r8
  const unsigned __int16 *v6; // r9
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0;
  *((_DWORD *)this + 282) = ReadPolicyForWPStyle(&v8);
  *((_DWORD *)this + 275) = v8;
  PolicyForWallpaper = ReadPolicyForWallpaper((unsigned __int16 *)this + 22);
  *((_DWORD *)this + 281) = PolicyForWallpaper;
  if ( !PolicyForWallpaper )
    CActiveDesktop::_GetWallpaperPath(v4, (HKEY)v3, v5, v6, (unsigned __int16 *)this + 22, 0x104u);
  if ( !*((_DWORD *)this + 282) )
  {
    ReadWallpaperStyleFromReg(&v8, v3);
    *((_DWORD *)this + 275) = v8;
  }
  return 1LL;
}
