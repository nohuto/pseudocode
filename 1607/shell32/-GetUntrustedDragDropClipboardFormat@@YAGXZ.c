/*
 * XREFs of ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x18028181C
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1802851A4 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x180288E54 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetUntrustedDragDropClipboardFormat(void)
{
  UINT result; // eax

  result = (unsigned __int16)word_1806BFC54;
  if ( !word_1806BFC54 )
  {
    result = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_1806BFC54 = result;
  }
  return result;
}
