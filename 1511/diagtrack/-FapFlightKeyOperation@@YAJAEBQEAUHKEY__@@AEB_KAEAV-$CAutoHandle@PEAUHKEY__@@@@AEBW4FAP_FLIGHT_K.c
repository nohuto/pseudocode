/*
 * XREFs of ?FapFlightKeyOperation@@YAJAEBQEAUHKEY__@@AEB_KAEAV?$CAutoHandle@PEAUHKEY__@@@@AEBW4FAP_FLIGHT_KEY_OP@@PEAK@Z @ 0x1801010B8
 * Callers:
 *     ?FapMetadataStoreAdd@@YAJAEBU_FLIGHT_INFORMATION@@@Z @ 0x180101284 (-FapMetadataStoreAdd@@YAJAEBU_FLIGHT_INFORMATION@@@Z.c)
 *     ?FapMetadataStoreRemove@@YAJAEB_K@Z @ 0x180101444 (-FapMetadataStoreRemove@@YAJAEB_K@Z.c)
 *     ?FapMetadataStoreUpdate@@YAJAEBU_FILETIME@@AEB_KAEBW4FLIGHT_STATE@@@Z @ 0x180101508 (-FapMetadataStoreUpdate@@YAJAEBU_FILETIME@@AEB_KAEBW4FLIGHT_STATE@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FapFlightIdToWString@@YAJAEB_KAEAV?$CAutoArrayMemPtr@G@@@Z @ 0x180100D04 (-FapFlightIdToWString@@YAJAEB_KAEAV-$CAutoArrayMemPtr@G@@@Z.c)
 */

__int64 __fastcall FapFlightKeyOperation(HKEY *a1, _QWORD *a2, HKEY *a3, _DWORD *a4, DWORD *lpdwDisposition)
{
  int v8; // eax
  unsigned int v9; // edi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  LSTATUS Key; // eax
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  lpSubKey = 0LL;
  v8 = FapFlightIdToWString(a2, (void **)&lpSubKey);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 19LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"base\\flighting\\clientapi\\lib\\statechangehelper.cpp",
      (const char *)v10);
    goto LABEL_15;
  }
  switch ( *a4 )
  {
    case 1:
      Key = RegCreateKeyExW(*a1, lpSubKey, 0, 0LL, 0, 0xF013Fu, 0LL, a3, lpdwDisposition);
      break;
    case 2:
      Key = RegOpenKeyExW(*a1, lpSubKey, 0, 0xF013Fu, a3);
      break;
    case 3:
      Key = RegDeleteKeyExW(*a1, lpSubKey, 0x100u, 0);
      break;
    default:
      v9 = -2147024809;
      goto LABEL_12;
  }
  v9 = Key;
  if ( Key > 0 )
    v9 = (unsigned __int16)Key | 0x80070000;
LABEL_12:
  if ( (v9 & 0x80000000) != 0 )
  {
    v10 = v9;
    v11 = 38LL;
    goto LABEL_14;
  }
LABEL_15:
  operator delete((void *)lpSubKey);
  return v9;
}
