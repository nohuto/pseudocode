/*
 * XREFs of ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x180065D18
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800C9B7C (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800C9E50 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?GetWallpaperOptions@CActiveDesktop@@UEAAJPEAU_tagWALLPAPEROPT@@K@Z @ 0x1804BA4A0 (-GetWallpaperOptions@CActiveDesktop@@UEAAJPEAU_tagWALLPAPEROPT@@K@Z.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804BADB0 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 * Callees:
 *     ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z @ 0x180065D8C (-GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z.c)
 */

void __fastcall ReadWallpaperStyleFromReg(unsigned int *a1, const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rdx
  HKEY v4; // rcx
  int IntFromReg; // eax

  if ( (unsigned int)GetIntFromReg((HKEY)a1, a2, L"TileWallpaper", 1) )
  {
    *a1 = 1;
  }
  else
  {
    IntFromReg = GetIntFromReg(v4, v3, L"WallpaperStyle", 10);
    if ( IntFromReg )
    {
      if ( (IntFromReg & 2) != 0 )
      {
        if ( (IntFromReg & 0x10) != 0 )
        {
          *a1 = 5;
        }
        else if ( (IntFromReg & 8) != 0 )
        {
          *a1 = 4;
        }
        else
        {
          *a1 = (IntFromReg & 4 | 8u) >> 2;
        }
      }
      else
      {
        *a1 = 3;
      }
    }
    else
    {
      *a1 = 0;
    }
  }
}
