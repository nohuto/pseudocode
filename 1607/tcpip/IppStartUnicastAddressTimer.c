/*
 * XREFs of IppStartUnicastAddressTimer @ 0x1C00AC830
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0024630 (IppAddressSetTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C002670C (IppHandleAddressLifetimeTimeout.c)
 *     IppRestartDad @ 0x1C00AC5D0 (IppRestartDad.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C0022D00 (TtStartTimerEx.c)
 */

void __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 704), a2 + 112, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
