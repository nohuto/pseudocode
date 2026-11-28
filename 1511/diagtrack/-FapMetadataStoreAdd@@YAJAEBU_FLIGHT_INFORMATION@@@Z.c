/*
 * XREFs of ?FapMetadataStoreAdd@@YAJAEBU_FLIGHT_INFORMATION@@@Z @ 0x180101284
 * Callers:
 *     ?FapHandleFlightStateChange@@YAJAEBU_FLIGHT_INFORMATION@@@Z @ 0x1801011DC (-FapHandleFlightStateChange@@YAJAEBU_FLIGHT_INFORMATION@@@Z.c)
 * Callees:
 *     ?FapOpenMetadataStore@@YAJAEAV?$CAutoHandle@PEAUHKEY__@@@@@Z @ 0x180004B04 (-FapOpenMetadataStore@@YAJAEAV-$CAutoHandle@PEAUHKEY__@@@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FapFlightKeyOperation@@YAJAEBQEAUHKEY__@@AEB_KAEAV?$CAutoHandle@PEAUHKEY__@@@@AEBW4FAP_FLIGHT_KEY_OP@@PEAK@Z @ 0x1801010B8 (-FapFlightKeyOperation@@YAJAEBQEAUHKEY__@@AEB_KAEAV-$CAutoHandle@PEAUHKEY__@@@@AEBW4FAP_FLIGHT_K.c)
 */

__int64 __fastcall FapMetadataStoreAdd(BYTE *lpData)
{
  int v2; // eax
  unsigned int v3; // edi
  int v4; // eax
  __int64 v5; // r9
  __int64 v6; // rdx
  const BYTE *v7; // rcx
  DWORD cbData; // eax
  __int64 v9; // rax
  HKEY v10; // rcx
  HKEY v12[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v14; // [rsp+78h] [rbp+38h] BYREF
  int v15; // [rsp+80h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+48h] BYREF

  v12[0] = 0LL;
  v2 = FapOpenMetadataStore(v12);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x33,
      (__int64)"base\\flighting\\clientapi\\lib\\statechangehelper.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_16;
  }
  hKey = 0LL;
  v14 = 1;
  v4 = FapFlightKeyOperation(v12, (_QWORD *)lpData + 1, &hKey, &v14, (DWORD *)&v15);
  v3 = v4;
  if ( v4 < 0 )
  {
    v5 = (unsigned int)v4;
    v6 = 57LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"base\\flighting\\clientapi\\lib\\statechangehelper.cpp",
      (const char *)v5);
    goto LABEL_14;
  }
  if ( v15 == 2 )
  {
    v3 = -2147019873;
    v6 = 58LL;
    v5 = 2147947423LL;
    goto LABEL_7;
  }
  v7 = (const BYTE *)*((_QWORD *)lpData + 3);
  if ( v7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&v7[2 * v9] );
    cbData = 2 * v9 + 2;
  }
  else
  {
    cbData = 0;
  }
  RegSetValueExW(hKey, L"Metadata", 0, 1u, v7, cbData);
  RegSetValueExW(hKey, L"FlightType", 0, 4u, lpData, 4u);
  RegSetValueExW(hKey, L"InstallationTS", 0, 3u, lpData + 32, 8u);
  RegSetValueExW(hKey, L"LastChangeTS", 0, 3u, lpData + 32, 8u);
  RegSetValueExW(hKey, L"CurrentState", 0, 4u, lpData + 16, 4u);
LABEL_14:
  v10 = hKey;
  hKey = 0LL;
  if ( v10 )
    RegCloseKey(v10);
LABEL_16:
  if ( v12[0] )
    RegCloseKey(v12[0]);
  return v3;
}
