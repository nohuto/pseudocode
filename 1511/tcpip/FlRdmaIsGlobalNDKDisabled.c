/*
 * XREFs of FlRdmaIsGlobalNDKDisabled @ 0x1C01E7D70
 * Callers:
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1C017EE70 (FlRdmaNsiSetAllGlobalParameters.c)
 *     FlRdmaNsiGetAllGlobalParameters @ 0x1C01E7E50 (FlRdmaNsiGetAllGlobalParameters.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

bool FlRdmaIsGlobalNDKDisabled()
{
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int64 v2; // [rsp+68h] [rbp+1Fh]
  _BYTE v3[48]; // [rsp+70h] [rbp+27h] BYREF
  int v4; // [rsp+B0h] [rbp+67h] BYREF

  v4 = 0;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v2 = 0LL;
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)FlRdmaReadRegDword;
  QueryTable.Flags = 20;
  QueryTable.Name = (PWSTR)L"NetworkDirectDisable";
  QueryTable.DefaultType = 4;
  memset(v3, 0, sizeof(v3));
  QueryTable.EntryContext = &v4;
  return RtlQueryRegistryValuesEx(1u, L"NDIS\\Parameters", &QueryTable, 0LL, 0LL) >= 0 && v4;
}
