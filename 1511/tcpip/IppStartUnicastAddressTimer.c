/*
 * XREFs of IppStartUnicastAddressTimer @ 0x1C0089D60
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0026824 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppAddressSetTimeout @ 0x1C0063668 (IppAddressSetTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0086DBC (IppHandleAddressLifetimeTimeout.c)
 *     IppRestartDad @ 0x1C0089B28 (IppRestartDad.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C00294EC (TtStartTimerEx.c)
 */

void __fastcall IppStartUnicastAddressTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 696), a2 + 112, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
