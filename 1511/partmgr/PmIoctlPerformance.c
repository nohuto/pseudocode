/*
 * XREFs of PmIoctlPerformance @ 0x1C0019FCC
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002690 (PmFilterDeviceControl.c)
 * Callees:
 *     memset @ 0x1C0005C40 (memset.c)
 *     PmWmiCounterQuery @ 0x1C0013D00 (PmWmiCounterQuery.c)
 *     PmWmiCounterEnable @ 0x1C0014E50 (PmWmiCounterEnable.c)
 */

__int64 __fastcall PmIoctlPerformance(__int64 a1, _QWORD *a2)
{
  int RegistryValues; // ebx
  __int64 v4; // rdi
  char *v5; // rbp
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+30h] [rbp-78h] BYREF
  int v8; // [rsp+B0h] [rbp+8h] BYREF

  v8 = 0;
  RegistryValues = 0;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(a2[23] + 8LL) >= 0x58u )
  {
    v5 = (char *)a2[3];
    if ( *(_BYTE *)(v4 + 392) )
      goto LABEL_9;
    memset(QueryTable, 0, sizeof(QueryTable));
    QueryTable[0].QueryRoutine = 0LL;
    QueryTable[0].Name = (PWSTR)L"EnableCounterForIoctl";
    QueryTable[0].Flags = 288;
    QueryTable[0].EntryContext = &v8;
    QueryTable[0].DefaultType = 0x4000000;
    RegistryValues = RtlQueryRegistryValuesEx(1u, L"Partmgr", QueryTable, 0LL, 0LL);
    if ( RegistryValues >= 0 )
    {
      if ( v8 == 1 )
      {
        RegistryValues = PmWmiCounterEnable((LARGE_INTEGER **)(v4 + 408));
        *(_BYTE *)(v4 + 392) = RegistryValues >= 0;
      }
      else
      {
        RegistryValues = -1073741808;
      }
      if ( RegistryValues >= 0 )
      {
LABEL_9:
        PmWmiCounterQuery(*(PRKMUTEX *)(v4 + 408), v5, L"Partmgr ", *(_DWORD *)(v4 + 176));
        a2[7] = 88LL;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)RegistryValues;
}
