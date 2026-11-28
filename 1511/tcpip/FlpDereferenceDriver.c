/*
 * XREFs of FlpDereferenceDriver @ 0x1C0178678
 * Callers:
 *     FlRdmaStart @ 0x1C00A3B20 (FlRdmaStart.c)
 *     Fl6tStart @ 0x1C00A3BA0 (Fl6tStart.c)
 *     Fl68Start @ 0x1C00A3F00 (Fl68Start.c)
 *     Fl48Start @ 0x1C00A3F90 (Fl48Start.c)
 *     Fl68Wait @ 0x1C017DBA0 (Fl68Wait.c)
 *     Fl48Wait @ 0x1C017DC40 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C017DCF0 (Fl4tWait.c)
 *     Fl6tWait @ 0x1C017DE80 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C017E850 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C017E890 (Fl6lWait.c)
 *     FlRdmaWait @ 0x1C017F100 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C01E7C8C (FlCleanup.c)
 * Callees:
 *     <none>
 */

LONG FlpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&FlpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&FlpAllowUnloadEvent, 0, 0);
  return result;
}
