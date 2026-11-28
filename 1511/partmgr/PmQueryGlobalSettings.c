/*
 * XREFs of PmQueryGlobalSettings @ 0x1C001D378
 * Callers:
 *     DriverEntry @ 0x1C001D018 (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0005720 (__security_check_cookie.c)
 *     memset @ 0x1C0005C40 (memset.c)
 *     PmQueryMigrationSettings @ 0x1C001D800 (PmQueryMigrationSettings.c)
 */

int __fastcall PmQueryGlobalSettings(__int64 a1)
{
  _DWORD *v2; // rbx
  _DWORD *v3; // rdi
  int result; // eax
  int v5; // ecx
  int v6; // [rsp+30h] [rbp-99h] BYREF
  int v7; // [rsp+34h] [rbp-95h] BYREF
  int v8; // [rsp+38h] [rbp-91h] BYREF
  int v9; // [rsp+3Ch] [rbp-8Dh] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[3]; // [rsp+40h] [rbp-89h] BYREF

  v8 = 1;
  v7 = 0;
  v9 = 2;
  v6 = 0;
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[0].QueryRoutine = 0LL;
  QueryTable[0].DefaultLength = 4;
  QueryTable[0].Flags = 288;
  QueryTable[0].DefaultType = 0x4000000;
  QueryTable[0].Name = (PWSTR)L"SanPolicy";
  v2 = (_DWORD *)(a1 + 168);
  QueryTable[1].Flags = 288;
  QueryTable[0].DefaultData = &v8;
  v3 = (_DWORD *)(a1 + 172);
  QueryTable[1].DefaultType = 0x4000000;
  QueryTable[1].Name = (PWSTR)L"CrPolicy";
  QueryTable[1].DefaultLength = 4;
  QueryTable[1].DefaultData = &v9;
  QueryTable[0].EntryContext = (PVOID)(a1 + 168);
  QueryTable[1].QueryRoutine = 0LL;
  QueryTable[1].EntryContext = (PVOID)(a1 + 172);
  result = RtlQueryRegistryValuesEx(1u, L"Partmgr\\Parameters", QueryTable, 0LL, 0LL);
  if ( result == -1073741772 )
    result = 0;
  if ( result >= 0 )
  {
    if ( (unsigned int)(*v2 - 1) > 3 )
      *v2 = 1;
    if ( (unsigned int)(*v3 - 1) > 2 )
      *v3 = 2;
    result = RtlCheckRegistryKey(2u, (PWSTR)L"MiniNT");
    if ( result >= 0 )
    {
      *(_BYTE *)(a1 + 176) = 1;
    }
    else if ( result != -1073741772 )
    {
      return result;
    }
    memset(QueryTable, 0, sizeof(QueryTable));
    QueryTable[0].QueryRoutine = 0LL;
    QueryTable[0].Name = (PWSTR)L"SystemSetupInProgress";
    QueryTable[0].Flags = 292;
    QueryTable[0].EntryContext = &v7;
    QueryTable[0].DefaultType = 0x4000000;
    result = RtlQueryRegistryValuesEx(0, L"\\Registry\\Machine\\System\\Setup", QueryTable, 0LL, 0LL);
    if ( result == -1073741772 )
    {
      v7 = 0;
      result = 0;
    }
    if ( result >= 0 )
    {
      memset(QueryTable, 0, sizeof(QueryTable));
      QueryTable[0].QueryRoutine = 0LL;
      QueryTable[0].Name = (PWSTR)L"Upgrade";
      QueryTable[0].Flags = 292;
      QueryTable[0].EntryContext = &v6;
      QueryTable[0].DefaultType = 0x4000000;
      result = RtlQueryRegistryValuesEx(0, L"\\Registry\\Machine\\System\\Setup", QueryTable, 0LL, 0LL);
      if ( result == -1073741772 )
      {
        v5 = 0;
        result = 0;
        v6 = 0;
      }
      else
      {
        v5 = v6;
      }
      if ( result >= 0 )
      {
        if ( v7 != 1 )
          return IoGetBootDiskInformationLite((PBOOTDISK_INFORMATION_LITE *)(a1 + 200));
        if ( v5 != 1 )
          return IoGetBootDiskInformationLite((PBOOTDISK_INFORMATION_LITE *)(a1 + 200));
        result = PmQueryMigrationSettings();
        if ( result >= 0 )
          return IoGetBootDiskInformationLite((PBOOTDISK_INFORMATION_LITE *)(a1 + 200));
      }
    }
  }
  return result;
}
