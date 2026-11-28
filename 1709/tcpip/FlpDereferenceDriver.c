/*
 * XREFs of FlpDereferenceDriver @ 0x1C019F290
 * Callers:
 *     Fl6tStart @ 0x1C00B5B30 (Fl6tStart.c)
 *     Fl68Start @ 0x1C00B5E60 (Fl68Start.c)
 *     Fl48Start @ 0x1C00B5EF0 (Fl48Start.c)
 *     FlRdmaStart @ 0x1C00B60E0 (FlRdmaStart.c)
 *     Fl68Wait @ 0x1C01A6990 (Fl68Wait.c)
 *     Fl48Wait @ 0x1C01A6A60 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C01A6B30 (Fl4tWait.c)
 *     Fl6tWait @ 0x1C01A6CF0 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C01A7D40 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C01A7DA0 (Fl6lWait.c)
 *     FlRdmaWait @ 0x1C01A86B0 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C02218AC (FlCleanup.c)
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
