/*
 * XREFs of IPSecDeRefProviderContext @ 0x1C0083464
 * Callers:
 *     IPSecRefNlInterface @ 0x1C00833FC (IPSecRefNlInterface.c)
 *     IPSecDeRefNlInterface @ 0x1C00BD98C (IPSecDeRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0228464 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C0228604 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDeRefProviderContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd(dword_1C01E0C70, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(a1 + 16));
}
