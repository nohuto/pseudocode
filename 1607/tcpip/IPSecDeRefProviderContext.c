/*
 * XREFs of IPSecDeRefProviderContext @ 0x1C00A0154
 * Callers:
 *     IPSecRefNlInterface @ 0x1C00A0198 (IPSecRefNlInterface.c)
 *     IPSecDeRefNlInterface @ 0x1C00B1B68 (IPSecDeRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0213788 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C0213924 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C00A0184 (IPSecGetReferenceObjectFromClientInfo.c)
 */

void IPSecDeRefProviderContext()
{
  __int64 v0; // r8

  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(&gIPSecNlTaskOffloadClientInfo, 0LL),
         0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(v0 + 16));
}
