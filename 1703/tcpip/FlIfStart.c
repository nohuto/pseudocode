/*
 * XREFs of FlIfStart @ 0x1C00AD1F0
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpQueryIsolationInterfaceInfo @ 0x1C00AD294 (FlIfpQueryIsolationInterfaceInfo.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     FlIfpDeregisterNdisIfProvider @ 0x1C018F608 (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStart()
{
  NTSTATUS result; // eax
  NDIS_STATUS IsolationInterfaceInfo; // ebx
  _NDIS_IF_PROVIDER_CHARACTERISTICS ProviderCharacteristics; // [rsp+20h] [rbp-38h] BYREF

  qword_1C01E0730 = (__int64)&qword_1C01E0728;
  qword_1C01E0728 = &qword_1C01E0728;
  result = ExInitializeResourceLite(&Resource);
  if ( result >= 0 )
  {
    memset(&ProviderCharacteristics, 0, sizeof(ProviderCharacteristics));
    ProviderCharacteristics.Header = (NDIS_OBJECT_HEADER)2621824;
    ProviderCharacteristics.QueryObjectHandler = (IFP_QUERY_OBJECT)&FlIfProviderQueryObject;
    ProviderCharacteristics.SetObjectHandler = (IFP_SET_OBJECT)UdpDeplumbWakePattern;
    IsolationInterfaceInfo = NdisIfRegisterProvider(&ProviderCharacteristics, 0LL, &FlIsolationState);
    if ( IsolationInterfaceInfo >= 0 )
    {
      IsolationInterfaceInfo = FlIfpQueryIsolationInterfaceInfo();
      if ( IsolationInterfaceInfo >= 0 )
      {
        _InterlockedExchangeAdd(&FlStartedModules, 0x200u);
        return 0;
      }
      FlIfpDeregisterNdisIfProvider(&FlIsolationState);
    }
    ExDeleteResourceLite(&Resource);
    return IsolationInterfaceInfo;
  }
  return result;
}
