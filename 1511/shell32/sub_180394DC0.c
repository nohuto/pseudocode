/*
 * XREFs of sub_180394DC0 @ 0x180394DC0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x18026B8D8 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 */

__int64 __fastcall sub_180394DC0(__int64 a1, __int64 a2)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_PlacesFldr_RestoreFavoritesThread_Start);
  CreateAutolistShortcutsInLinksDir(a1, a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_PlacesFldr_RestoreFavoritesThread_Stop);
  return 0LL;
}
