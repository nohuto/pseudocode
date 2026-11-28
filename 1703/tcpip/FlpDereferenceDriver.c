/*
 * XREFs of FlpDereferenceDriver @ 0x1C018DDF0
 * Callers:
 *     Fl6tStart @ 0x1C00A4D80 (Fl6tStart.c)
 *     Fl68Start @ 0x1C00A5100 (Fl68Start.c)
 *     Fl48Start @ 0x1C00A51A0 (Fl48Start.c)
 *     FlRdmaStart @ 0x1C00A53A0 (FlRdmaStart.c)
 *     Fl68Wait @ 0x1C0195440 (Fl68Wait.c)
 *     Fl48Wait @ 0x1C0195500 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C01955F0 (Fl4tWait.c)
 *     Fl6tWait @ 0x1C01957B0 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C0196980 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C01969E0 (Fl6lWait.c)
 *     FlRdmaWait @ 0x1C01972D0 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C020E61C (FlCleanup.c)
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
