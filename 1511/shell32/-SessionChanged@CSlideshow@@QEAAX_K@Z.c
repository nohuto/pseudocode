/*
 * XREFs of ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x180056398
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180127C40 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?s_RemoteWallpaperAllowed@CSlideshow@@SAHXZ @ 0x1805807E0 (-s_RemoteWallpaperAllowed@CSlideshow@@SAHXZ.c)
 */

void __fastcall CSlideshow::SessionChanged(CSlideshow *this, unsigned __int64 a2)
{
  char v2; // di
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  char v9; // al
  char v10; // al

  v2 = *((_BYTE *)this + 56);
  if ( a2 > 8 )
    goto LABEL_10;
  v4 = a2 - 1;
  if ( !v4 )
  {
    v9 = v2 & 0xFE;
    goto LABEL_9;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v10 = *((_BYTE *)this + 56);
LABEL_15:
    v9 = v10 | 1;
    goto LABEL_9;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    *((_BYTE *)this + 56) = v2 & 0xFE;
    if ( (unsigned int)CSlideshow::s_RemoteWallpaperAllowed() )
      *((_BYTE *)this + 56) &= ~8u;
    else
      *((_BYTE *)this + 56) |= 8u;
    goto LABEL_10;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v10 = v2 & 0xF7;
    goto LABEL_15;
  }
  v8 = v7 - 3;
  if ( v8 )
  {
    if ( v8 != 1 )
      goto LABEL_10;
    v9 = v2 & 0xFD;
  }
  else
  {
    v9 = v2 | 2;
  }
LABEL_9:
  *((_BYTE *)this + 56) = v9;
LABEL_10:
  if ( v2 != *((_BYTE *)this + 56) )
    CSlideshow::_Refresh(this, 0LL);
}
