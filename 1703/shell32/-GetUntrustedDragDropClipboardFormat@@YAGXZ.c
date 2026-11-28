/*
 * XREFs of ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x1801C29C8
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1801C70FC (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1801CBFA8 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetUntrustedDragDropClipboardFormat(void)
{
  UINT result; // eax

  result = (unsigned __int16)word_1805F0ACC;
  if ( !word_1805F0ACC )
  {
    result = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_1805F0ACC = result;
  }
  return result;
}
