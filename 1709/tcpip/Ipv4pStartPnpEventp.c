/*
 * XREFs of Ipv4pStartPnpEventp @ 0x1C00AFBB0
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
    _InterlockedExchangeAdd(&dword_1C01E8534, 0x8000u);
  }
  return result;
}
