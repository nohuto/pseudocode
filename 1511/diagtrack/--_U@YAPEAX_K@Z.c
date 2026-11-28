/*
 * XREFs of ??_U@YAPEAX_K@Z @ 0x18008B0D4
 * Callers:
 *     ??$make_unique@$$BY0A@G@nstd@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@_K@Z @ 0x180009DBC (--$make_unique@$$BY0A@G@nstd@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@std@@_K.c)
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     ??$make_unique@$$BY0A@PEAX@nstd@@YA?AV?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@_K@Z @ 0x18006A500 (--$make_unique@$$BY0A@PEAX@nstd@@YA-AV-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18006ED90 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800DD958 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 *     ??$make_unique@$$BY0A@U_GUID@@@nstd@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@std@@@std@@_K@Z @ 0x1800DE5F0 (--$make_unique@$$BY0A@U_GUID@@@nstd@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__fastcall operator new[](size_t a1)
{
  return operator new(a1);
}
