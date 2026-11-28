/*
 * XREFs of ?FapOpenMetadataStore@@YAJAEAV?$CAutoHandle@PEAUHKEY__@@@@@Z @ 0x180004B04
 * Callers:
 *     ?FapGetStoreFlightsCount@@YAJAEAK@Z @ 0x180004A60 (-FapGetStoreFlightsCount@@YAJAEAK@Z.c)
 *     ?FapMetadataStoreAdd@@YAJAEBU_FLIGHT_INFORMATION@@@Z @ 0x180101284 (-FapMetadataStoreAdd@@YAJAEBU_FLIGHT_INFORMATION@@@Z.c)
 *     ?FapMetadataStoreRemove@@YAJAEB_K@Z @ 0x180101444 (-FapMetadataStoreRemove@@YAJAEB_K@Z.c)
 *     ?FapMetadataStoreUpdate@@YAJAEBU_FILETIME@@AEB_KAEBW4FLIGHT_STATE@@@Z @ 0x180101508 (-FapMetadataStoreUpdate@@YAJAEBU_FILETIME@@AEB_KAEBW4FLIGHT_STATE@@@Z.c)
 *     ?FapGetStoreFlightsIds@@YAJPEA_KAEAK@Z @ 0x1801020E8 (-FapGetStoreFlightsIds@@YAJPEA_KAEAK@Z.c)
 * Callees:
 *     ?FapIsMetadataStoreOverride@@YA_NXZ @ 0x180004BC8 (-FapIsMetadataStoreOverride@@YA_NXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FapOpenMetadataStore(HKEY *a1)
{
  __int64 v2; // rcx
  const WCHAR *v3; // rdx
  LSTATUS v4; // eax
  unsigned int v5; // ebx
  HKEY v6; // rcx
  HKEY v7; // rsi
  HKEY v8; // rcx
  int v10; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  if ( FapIsMetadataStoreOverride() )
  {
    v2 = qword_1801771F8;
    v3 = (const WCHAR *)qword_180177200;
  }
  else
  {
    v2 = -2147483646LL;
    v3 = L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\FlightsInformation";
  }
  hKey = 0LL;
  v4 = RegCreateKeyExW((HKEY)v2, v3, 0, 0LL, 0, 0xF013Fu, 0LL, &hKey, 0LL);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( (v5 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x32,
      (unsigned int)"base\\flighting\\clientapi\\lib\\utils.cpp",
      (const char *)v5,
      v10);
  }
  else
  {
    v6 = *a1;
    v7 = hKey;
    hKey = 0LL;
    *a1 = 0LL;
    if ( v6 )
      RegCloseKey(v6);
    *a1 = v7;
  }
  v8 = hKey;
  hKey = 0LL;
  if ( v8 )
    RegCloseKey(v8);
  return v5;
}
