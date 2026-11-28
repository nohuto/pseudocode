/*
 * XREFs of NlsDestroyProcessCache @ 0x1800BF0E8
 * Callers:
 *     BaseNlsDllInitialize @ 0x18000CE28 (BaseNlsDllInitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS NlsDestroyProcessCache()
{
  NTSTATUS result; // eax

  if ( gNlsProcessLocalCache )
  {
    NtClose(gNlsProcessLocalCache);
    gNlsProcessLocalCache = 0LL;
  }
  result = (int)Event;
  if ( Event )
  {
    result = NtClose(Event);
    Event = 0LL;
  }
  return result;
}
