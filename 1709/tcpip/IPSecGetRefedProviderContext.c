/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C0006E68
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C0003C88 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C000EC88 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C023C658 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C023C7F8 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  return qword_1C01F2B88 & -(__int64)((unsigned __int8)RoReferenceEx(&dword_1C01F2B90) != 0);
}
