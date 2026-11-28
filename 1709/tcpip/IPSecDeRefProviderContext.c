/*
 * XREFs of IPSecDeRefProviderContext @ 0x1C000ECF0
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C0003C88 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C000EC88 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C023C658 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C023C7F8 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDeRefProviderContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd(dword_1C01F2B90, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(a1 + 16));
}
