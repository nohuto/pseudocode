/*
 * XREFs of ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1804C4348
 * Callers:
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800768E8 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1804A86F8 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 * Callees:
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x180128F4C (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 */

__int64 __fastcall CAutoColorization::GetImageColorizationColor(
        CAutoColorization *this,
        unsigned int *a2,
        struct IMMERSIVE_COLOR_PREFERENCE *a3,
        __int64 a4)
{
  unsigned int v7; // edi

  *a2 = 0;
  *(_QWORD *)a3 = 0LL;
  v7 = -2147467259;
  if ( *((_BYTE *)this + 17) && CAutoColorization::s_AutoColorEnabled((__int64)this, (__int64)a2, (__int64)a3, a4) )
  {
    v7 = 0;
    *a2 = *(_DWORD *)this;
    *(_QWORD *)a3 = *((_QWORD *)this + 1);
    *((_BYTE *)this + 17) = 0;
  }
  return v7;
}
