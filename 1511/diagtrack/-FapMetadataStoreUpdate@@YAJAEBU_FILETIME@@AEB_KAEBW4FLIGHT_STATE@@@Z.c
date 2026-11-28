/*
 * XREFs of ?FapMetadataStoreUpdate@@YAJAEBU_FILETIME@@AEB_KAEBW4FLIGHT_STATE@@@Z @ 0x180101508
 * Callers:
 *     ?FapHandleFlightStateChange@@YAJAEBU_FLIGHT_INFORMATION@@@Z @ 0x1801011DC (-FapHandleFlightStateChange@@YAJAEBU_FLIGHT_INFORMATION@@@Z.c)
 * Callees:
 *     ?FapOpenMetadataStore@@YAJAEAV?$CAutoHandle@PEAUHKEY__@@@@@Z @ 0x180004B04 (-FapOpenMetadataStore@@YAJAEAV-$CAutoHandle@PEAUHKEY__@@@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FapCheckFlightKeyReady@@YAJAEBQEAUHKEY__@@@Z @ 0x180100A2C (-FapCheckFlightKeyReady@@YAJAEBQEAUHKEY__@@@Z.c)
 *     ?FapFlightKeyOperation@@YAJAEBQEAUHKEY__@@AEB_KAEAV?$CAutoHandle@PEAUHKEY__@@@@AEBW4FAP_FLIGHT_KEY_OP@@PEAK@Z @ 0x1801010B8 (-FapFlightKeyOperation@@YAJAEBQEAUHKEY__@@AEB_KAEAV-$CAutoHandle@PEAUHKEY__@@@@AEBW4FAP_FLIGHT_K.c)
 */

__int64 __fastcall FapMetadataStoreUpdate(BYTE *lpData, unsigned __int64 *a2, const BYTE *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  HKEY v10; // rcx
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF
  HKEY v13; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v15; // [rsp+78h] [rbp+38h] BYREF

  v13 = 0LL;
  v6 = FapOpenMetadataStore(&v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x53,
      (__int64)"base\\flighting\\clientapi\\lib\\statechangehelper.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_11;
  }
  hKey = 0LL;
  v15 = 2;
  v8 = FapFlightKeyOperation(&v13, a2, &hKey, &v15, 0LL);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = 88LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"base\\flighting\\clientapi\\lib\\statechangehelper.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_9;
  }
  v8 = FapCheckFlightKeyReady(&hKey);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = 92LL;
    goto LABEL_7;
  }
  RegSetValueExW(hKey, L"CurrentState", 0, 4u, a3, 4u);
  RegSetValueExW(hKey, L"LastChangeTS", 0, 3u, lpData, 8u);
LABEL_9:
  v10 = hKey;
  hKey = 0LL;
  if ( v10 )
    RegCloseKey(v10);
LABEL_11:
  if ( v13 )
    RegCloseKey(v13);
  return v7;
}
