/*
 * XREFs of ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x180084DB0
 * Callers:
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044588 (-_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x1800D0C94 (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800893C4 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::SetColor(CDefView *this, enum VPCOLORFLAGS a2, int a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx

  *((_DWORD *)this + 142) |= 0x1000u;
  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
          *((_DWORD *)this + 149) = a3;
      }
      else
      {
        *((_DWORD *)this + 148) = a3;
      }
    }
    else
    {
      *((_DWORD *)this + 146) = a3;
    }
  }
  else
  {
    *((_DWORD *)this + 147) = a3;
  }
  CDefView::_SetViewColors((CDefView *)((char *)this - 232));
  return 0LL;
}
