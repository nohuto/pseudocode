/*
 * XREFs of ?AddRef@CFilterControl@@UEAAKXZ @ 0x1800D2A40
 * Callers:
 *     ?AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x180114780 (-AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ.c)
 *     ?AddRef@CFilterControl@@W7EAAKXZ @ 0x1801162A0 (-AddRef@CFilterControl@@W7EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x180116A40 (-AddRef@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?AddRef@CWallpaperWindow@@WBA@EAAKXZ @ 0x180117010 (-AddRef@CWallpaperWindow@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::AddRef(CFilterControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
