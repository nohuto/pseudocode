/*
 * XREFs of WfpAleInitializeTupleState @ 0x1C007E590
 * Callers:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleUninitializeTupleState @ 0x1C014ED7C (WfpAleUninitializeTupleState.c)
 */

__int64 WfpAleInitializeTupleState()
{
  __int64 v0; // rbx

  v0 = WfpInitializeLeastRecentlyUsedList(
         0LL,
         0LL,
         RawNlClientAddInterface,
         WfpAleDeleteTupleStateLru,
         WfpAleDeleteTupleStateLru,
         WfpAcquireFastWriteLock,
         WfpReleaseFastWriteLock,
         &gAleHashtableLock,
         20,
         1,
         1,
         10,
         &gTupleState);
  if ( v0 )
  {
    WfpAleUninitializeTupleState();
    WfpReportError(v0, "WfpAleInitializeTupleState");
  }
  else
  {
    byte_1C01D0740 = 1;
  }
  return v0;
}
