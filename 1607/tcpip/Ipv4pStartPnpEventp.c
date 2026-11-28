/*
 * XREFs of Ipv4pStartPnpEventp @ 0x1C009A890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Ipv4pStartPnpEventp()
{
  NTSTATUS result; // eax

  result = NmrRegisterProvider(&Ipv4PnpEventProviderNotify, 0LL, &Ipv4PnpEventProviderHandle);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd(&dword_1C01C1524, 0x8000u);
  }
  return result;
}
