/*
 * XREFs of ?TracingTlsFree@@YAXXZ @ 0x180052F24
 * Callers:
 *     DllMain @ 0x180053B14 (DllMain.c)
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
