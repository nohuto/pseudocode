/*
 * XREFs of ?GetWallpaper@CActiveDesktop@@UEAAJPEAGIK@Z @ 0x1804315A0
 * Callers:
 *     ?_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z @ 0x1804320A4 (-_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x180431E1C (-_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 */

__int64 __fastcall CActiveDesktop::GetWallpaper(
        CActiveDesktop *this,
        char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 && (_DWORD)a3 )
  {
    *(_WORD *)a2 = 0;
    if ( (unsigned int)a4 <= 1 )
    {
      return StringCchCopyW(a2, (unsigned int)a3, (char *)this + 44);
    }
    else if ( (_DWORD)a4 == 2 )
    {
      return CActiveDesktop::_GetWallpaperPath(this, 0LL, a3, a4, (unsigned __int16 *)a2, (unsigned int)a3);
    }
  }
  return result;
}
