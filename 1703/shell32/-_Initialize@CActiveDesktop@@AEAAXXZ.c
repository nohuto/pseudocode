/*
 * XREFs of ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x180435054
 * Callers:
 *     ?QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180190F40 (-QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z @ 0x180434A50 (-SetScheme@CActiveDesktop@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x1800C3248 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804350BC (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 */

void __fastcall CActiveDesktop::_Initialize(CActiveDesktop *this)
{
  if ( !*((_DWORD *)this + 280) )
  {
    *((_DWORD *)this + 280) = 1;
    CActiveDesktop::_ReadWallpaper(this);
    SHRegGetStringEx(
      HKEY_CURRENT_USER,
      L"Control Panel\\Desktop",
      L"Pattern",
      2u,
      (unsigned __int16 *)this + 282,
      0x104u);
    *((_DWORD *)this + 276) = ReadTransitionAnimationDuration();
  }
}
