/*
 * XREFs of GetColorProfileElement @ 0x1800EBB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetColorProfileElement(
        HPROFILE hProfile,
        TAGTYPE tag,
        DWORD dwOffset,
        PDWORD pcbElement,
        PVOID pElement,
        PBOOL pbReference)
{
  if ( pcbElement )
    *pcbElement = 0;
  if ( pbReference )
    *pbReference = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
