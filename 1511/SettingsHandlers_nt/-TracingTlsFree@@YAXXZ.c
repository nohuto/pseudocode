/*
 * XREFs of ?TracingTlsFree@@YAXXZ @ 0x18001D55C
 * Callers:
 *     DllMain @ 0x18001DCF4 (DllMain.c)
 * Callees:
 *     <none>
 */

void TracingTlsFree(void)
{
  if ( __g_tracingTlsSlot != -1 )
  {
    TlsFree(__g_tracingTlsSlot);
    __g_tracingTlsSlot = -1;
  }
}
