/*
 * XREFs of ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x1801C2CC8
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1801C7A50 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1801CC918 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetUntrustedDragDropClipboardFormat(void)
{
  UINT result; // eax

  result = (unsigned __int16)word_1805F3874;
  if ( !word_1805F3874 )
  {
    result = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_1805F3874 = result;
  }
  return result;
}
