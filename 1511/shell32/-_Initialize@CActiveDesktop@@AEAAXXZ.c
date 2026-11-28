/*
 * XREFs of ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x1804B8AA4
 * Callers:
 *     ?QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B81C0 (-QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1804B8480 (-SetScheme@CActiveDesktop@@UEAAJPEBGK@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x1800DBEB8 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804B8B10 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 */

void __fastcall CActiveDesktop::_Initialize(CActiveDesktop *this)
{
  if ( !*((_DWORD *)this + 280) )
  {
    *((_DWORD *)this + 280) = 1;
    CActiveDesktop::_ReadWallpaper(this);
    SHRegGetStringExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Pattern", 2u, (_WORD *)this + 282, 0x104u);
    *((_DWORD *)this + 276) = ReadTransitionAnimationDuration();
  }
}
