/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C0091488
 * Callers:
 *     IPSecRefNlInterface @ 0x1C0091420 (IPSecRefNlInterface.c)
 *     IPSecDeRefNlInterface @ 0x1C00ADC94 (IPSecDeRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0202660 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C02027FC (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C00914E4 (IPSecGetReferenceObjectFromClientInfo.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  volatile signed __int32 *ReferenceObjectFromClientInfo; // rax

  ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(
                                                               &gIPSecNlTaskOffloadClientInfo,
                                                               0LL);
  return qword_1C01BA8F0 & -(__int64)(RoReferenceEx(ReferenceObjectFromClientInfo) != 0);
}
