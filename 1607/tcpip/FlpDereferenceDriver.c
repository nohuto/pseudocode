/*
 * XREFs of FlpDereferenceDriver @ 0x1C01864B8
 * Callers:
 *     Fl6tStart @ 0x1C008F200 (Fl6tStart.c)
 *     Fl68Start @ 0x1C008F560 (Fl68Start.c)
 *     Fl48Start @ 0x1C008F5F0 (Fl48Start.c)
 *     FlRdmaStart @ 0x1C008F7E0 (FlRdmaStart.c)
 *     Fl68Wait @ 0x1C018CBC0 (Fl68Wait.c)
 *     Fl48Wait @ 0x1C018CC60 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C018CD40 (Fl4tWait.c)
 *     Fl6tWait @ 0x1C018CED0 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C018DEE0 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C018DF20 (Fl6lWait.c)
 *     FlRdmaWait @ 0x1C018E790 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C01F8CF8 (FlCleanup.c)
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
