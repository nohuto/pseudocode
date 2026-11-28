/*
 * XREFs of IppDereferencePnpEventClientContext @ 0x1C00A1940
 * Callers:
 *     IpFlcPnpEvent @ 0x1C00A1840 (IpFlcPnpEvent.c)
 *     IpNlpPnpEventCompleteInterface @ 0x1C0165DD0 (IpNlpPnpEventCompleteInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePnpEventClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 20392), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 20384) + 16LL));
}
