/*
 * XREFs of ?AddRef@?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@UEAAKXZ @ 0x180181530
 * Callers:
 *     ?AddRef@CWallpaperWindow@@WBA@EAAKXZ @ 0x180178BC0 (-AddRef@CWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?AddRef@CFilterControl@@W7EAAKXZ @ 0x18017A920 (-AddRef@CFilterControl@@W7EAAKXZ.c)
 *     ?AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x180182EE0 (-AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x180183160 (-AddRef@CTravelEntry@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>::AddRef(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
}
