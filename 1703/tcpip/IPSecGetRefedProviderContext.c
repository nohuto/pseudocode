/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C0083484
 * Callers:
 *     IPSecRefNlInterface @ 0x1C00833FC (IPSecRefNlInterface.c)
 *     IPSecDeRefNlInterface @ 0x1C00BD98C (IPSecDeRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0228464 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C0228604 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  return qword_1C01E0C68 & -(__int64)(RoReferenceEx(dword_1C01E0C70) != 0);
}
