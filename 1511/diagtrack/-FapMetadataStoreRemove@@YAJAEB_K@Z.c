/*
 * XREFs of ?FapMetadataStoreRemove@@YAJAEB_K@Z @ 0x180101444
 * Callers:
 *     ?FapHandleFlightStateChange@@YAJAEBU_FLIGHT_INFORMATION@@@Z @ 0x1801011DC (-FapHandleFlightStateChange@@YAJAEBU_FLIGHT_INFORMATION@@@Z.c)
 * Callees:
 *     ?FapOpenMetadataStore@@YAJAEAV?$CAutoHandle@PEAUHKEY__@@@@@Z @ 0x180004B04 (-FapOpenMetadataStore@@YAJAEAV-$CAutoHandle@PEAUHKEY__@@@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FapFlightKeyOperation@@YAJAEBQEAUHKEY__@@AEB_KAEAV?$CAutoHandle@PEAUHKEY__@@@@AEBW4FAP_FLIGHT_KEY_OP@@PEAK@Z @ 0x1801010B8 (-FapFlightKeyOperation@@YAJAEBQEAUHKEY__@@AEB_KAEAV-$CAutoHandle@PEAUHKEY__@@@@AEBW4FAP_FLIGHT_K.c)
 */

__int64 __fastcall FapMetadataStoreRemove(unsigned __int64 *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  HKEY v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF
  HKEY v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  v2 = FapOpenMetadataStore(&v10);
  v3 = v2;
  if ( v2 >= 0 )
  {
    hKey = 0LL;
    v8 = 3;
    v4 = FapFlightKeyOperation(&v10, a1, &hKey, &v8, 0LL);
    v3 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x71,
        (__int64)"base\\flighting\\clientapi\\lib\\statechangehelper.cpp",
        (const char *)(unsigned int)v4);
    v5 = hKey;
    hKey = 0LL;
    if ( v5 )
      RegCloseKey(v5);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6C,
      (__int64)"base\\flighting\\clientapi\\lib\\statechangehelper.cpp",
      (const char *)(unsigned int)v2);
  }
  if ( v10 )
    RegCloseKey(v10);
  return v3;
}
