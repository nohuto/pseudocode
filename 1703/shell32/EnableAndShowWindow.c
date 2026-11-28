/*
 * XREFs of EnableAndShowWindow @ 0x1801E902C
 * Callers:
 *     ?SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z @ 0x1803F4104 (-SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1803F42B0 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall EnableAndShowWindow(HWND a1, BOOL a2)
{
  ShowWindow(a1, a2 ? 5 : 0);
  return EnableWindow(a1, a2);
}
