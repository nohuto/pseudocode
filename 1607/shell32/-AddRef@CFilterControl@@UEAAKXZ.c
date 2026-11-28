/*
 * XREFs of ?AddRef@CFilterControl@@UEAAKXZ @ 0x1801BDB00
 * Callers:
 *     ?AddRef@CFilterControl@@W7EAAKXZ @ 0x1801B3C30 (-AddRef@CFilterControl@@W7EAAKXZ.c)
 *     ?AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x1801B4400 (-AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x1801B6420 (-AddRef@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?AddRef@CWallpaperWindow@@WBA@EAAKXZ @ 0x1801BFCE0 (-AddRef@CWallpaperWindow@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::AddRef(CFilterControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
