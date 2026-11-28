/*
 * XREFs of FlIfStart @ 0x1C00AD600
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpQueryIsolationInterfaceInfo @ 0x1C00BA87C (FlIfpQueryIsolationInterfaceInfo.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     FlIfpDeregisterNdisIfProvider @ 0x1C0179CA4 (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStart()
{
  NTSTATUS result; // eax
  NDIS_STATUS IsolationInterfaceInfo; // ebx
  _NDIS_IF_PROVIDER_CHARACTERISTICS ProviderCharacteristics; // [rsp+20h] [rbp-38h] BYREF

  if ( !FlpIsServerSku )
    return 0;
  qword_1C01BA430 = (__int64)&qword_1C01BA428;
  qword_1C01BA428 = &qword_1C01BA428;
  result = ExInitializeResourceLite(&Resource);
  if ( result < 0 )
    return result;
  memset(&ProviderCharacteristics, 0, sizeof(ProviderCharacteristics));
  ProviderCharacteristics.Header = (NDIS_OBJECT_HEADER)2621824;
  ProviderCharacteristics.QueryObjectHandler = (IFP_QUERY_OBJECT)&FlIfProviderQueryObject;
  ProviderCharacteristics.SetObjectHandler = (IFP_SET_OBJECT)UdpDeplumbWakePattern;
  IsolationInterfaceInfo = NdisIfRegisterProvider(&ProviderCharacteristics, 0LL, &FlIsolationState);
  if ( IsolationInterfaceInfo < 0 )
  {
LABEL_9:
    ExDeleteResourceLite(&Resource);
    return IsolationInterfaceInfo;
  }
  IsolationInterfaceInfo = FlIfpQueryIsolationInterfaceInfo();
  if ( IsolationInterfaceInfo < 0 )
  {
    FlIfpDeregisterNdisIfProvider(&FlIsolationState);
    goto LABEL_9;
  }
  _InterlockedExchangeAdd(&FlStartedModules, 0x200u);
  return 0;
}
