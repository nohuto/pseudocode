/*
 * XREFs of _lambda_4eff7979cfef6235f52dec587054ba8f_::_lambda_invoker_cdecl_ @ 0x1802937D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x18021C14C (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 */

__int64 __fastcall lambda_4eff7979cfef6235f52dec587054ba8f_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_PlacesFldr_RestoreFavoritesThread_Start);
  CreateAutolistShortcutsInLinksDir(a1, a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&ShellTask_PlacesFldr_RestoreFavoritesThread_Stop);
  return 0LL;
}
