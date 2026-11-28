/*
 * XREFs of IPSecDeRefProviderContext @ 0x1C00914B4
 * Callers:
 *     IPSecRefNlInterface @ 0x1C0091420 (IPSecRefNlInterface.c)
 *     IPSecDeRefNlInterface @ 0x1C00ADC94 (IPSecDeRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0202660 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C02027FC (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C00914E4 (IPSecGetReferenceObjectFromClientInfo.c)
 */

void IPSecDeRefProviderContext()
{
  __int64 v0; // r8

  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(&gIPSecNlTaskOffloadClientInfo, 0LL),
         0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(v0 + 16));
}
