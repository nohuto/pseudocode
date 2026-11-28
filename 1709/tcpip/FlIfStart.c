/*
 * XREFs of FlIfStart @ 0x1C00B9D90
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpQueryIsolationInterfaceInfo @ 0x1C00B9E30 (FlIfpQueryIsolationInterfaceInfo.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     FlIfpDeregisterNdisIfProvider @ 0x1C01A0A74 (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStart()
{
  NTSTATUS result; // eax
  NDIS_STATUS IsolationInterfaceInfo; // ebx
  _NDIS_IF_PROVIDER_CHARACTERISTICS ProviderCharacteristics; // [rsp+20h] [rbp-38h] BYREF

  qword_1C01F2650 = (__int64)&qword_1C01F2648;
  qword_1C01F2648 = &qword_1C01F2648;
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
        FlStartedModules |= 0x200uLL;
        return 0;
      }
      FlIfpDeregisterNdisIfProvider(&FlIsolationState);
    }
    ExDeleteResourceLite(&Resource);
    return IsolationInterfaceInfo;
  }
  return result;
}
