/*
 * XREFs of ?CalculateImageOverlaySideLength@@YAHH@Z @ 0x1803017C8
 * Callers:
 *     ?MapImageSizeToSHIL@@YAHH@Z @ 0x180301BA8 (-MapImageSizeToSHIL@@YAHH@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180301D8C (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x18045EC50 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalculateImageOverlaySideLength(int a1)
{
  UINT DpiForSystem; // eax

  DpiForSystem = GetDpiForSystem();
  return CalculateImageOverlaySideLengthForDPI(a1, DpiForSystem);
}
