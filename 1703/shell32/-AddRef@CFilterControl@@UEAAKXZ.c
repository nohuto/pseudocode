/*
 * XREFs of ?AddRef@CFilterControl@@UEAAKXZ @ 0x1800D4D10
 * Callers:
 *     ?AddRef@CFilterControl@@W7EAAKXZ @ 0x180118750 (-AddRef@CFilterControl@@W7EAAKXZ.c)
 *     ?AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x18011D4E0 (-AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ.c)
 *     ?AddRef@CWallpaperWindow@@WBA@EAAKXZ @ 0x18011D660 (-AddRef@CWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x18011D670 (-AddRef@CTravelEntry@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::AddRef(CFilterControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
