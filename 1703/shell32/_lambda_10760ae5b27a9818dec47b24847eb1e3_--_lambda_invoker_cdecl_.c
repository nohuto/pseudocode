/*
 * XREFs of _lambda_10760ae5b27a9818dec47b24847eb1e3_::_lambda_invoker_cdecl_ @ 0x180297100
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x18021A3EC (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 */

__int64 __fastcall lambda_10760ae5b27a9818dec47b24847eb1e3_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_PlacesFldr_RestoreFavoritesThread_Start);
  CreateAutolistShortcutsInLinksDir(a1, a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_PlacesFldr_RestoreFavoritesThread_Stop);
  return 0LL;
}
