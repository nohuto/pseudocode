/*
 * XREFs of IppStartUnicastAddressTimer @ 0x1C00A2178
 * Callers:
 *     IppAddressSetTimeout @ 0x1C001F9CC (IppAddressSetTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C006C448 (IppHandleAddressLifetimeTimeout.c)
 *     IppProcessDadCompletion @ 0x1C00BAD50 (IppProcessDadCompletion.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C001B7D0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 704), a2 + 112, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
