/*
 * XREFs of IppStartUnicastAddressTimer @ 0x1C008F9C0
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0049888 (IppAddressSetTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C004F4F0 (IppHandleAddressLifetimeTimeout.c)
 *     IppRestartDad @ 0x1C008C708 (IppRestartDad.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C004CEFC (TtStartTimerEx.c)
 */

void __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 704), a2 + 112, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
