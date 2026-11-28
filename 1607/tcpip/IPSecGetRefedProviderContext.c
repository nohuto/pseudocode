/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C00A0128
 * Callers:
 *     IPSecRefNlInterface @ 0x1C00A0198 (IPSecRefNlInterface.c)
 *     IPSecDeRefNlInterface @ 0x1C00B1B68 (IPSecDeRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0213788 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C0213924 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C00A0184 (IPSecGetReferenceObjectFromClientInfo.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  volatile signed __int32 *ReferenceObjectFromClientInfo; // rax

  ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(
                                                               &gIPSecNlTaskOffloadClientInfo,
                                                               0LL);
  return qword_1C01CBB00 & -(__int64)(RoReferenceEx(ReferenceObjectFromClientInfo) != 0);
}
