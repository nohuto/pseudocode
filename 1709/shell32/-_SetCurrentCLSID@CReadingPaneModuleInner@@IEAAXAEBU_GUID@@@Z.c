/*
 * XREFs of ?_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z @ 0x18039B00C
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x18039A030 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CReadingPaneModuleInner::_SetCurrentCLSID(CReadingPaneModuleInner *this, const struct _GUID *a2)
{
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &PreviewPane_PreviewStatus) )
    *(struct _GUID *)((char *)this + 300) = *a2;
}
