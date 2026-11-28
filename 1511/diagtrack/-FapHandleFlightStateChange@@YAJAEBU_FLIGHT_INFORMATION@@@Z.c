/*
 * XREFs of ?FapHandleFlightStateChange@@YAJAEBU_FLIGHT_INFORMATION@@@Z @ 0x1801011DC
 * Callers:
 *     ?FaNotifyFlightStateChange@@YAJW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z @ 0x1800FFFA8 (-FaNotifyFlightStateChange@@YAJW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FapPublishWNFFlightIDs@@YAJXZ @ 0x180100E48 (-FapPublishWNFFlightIDs@@YAJXZ.c)
 *     ?FapMetadataStoreAdd@@YAJAEBU_FLIGHT_INFORMATION@@@Z @ 0x180101284 (-FapMetadataStoreAdd@@YAJAEBU_FLIGHT_INFORMATION@@@Z.c)
 *     ?FapMetadataStoreRemove@@YAJAEB_K@Z @ 0x180101444 (-FapMetadataStoreRemove@@YAJAEB_K@Z.c)
 *     ?FapMetadataStoreUpdate@@YAJAEBU_FILETIME@@AEB_KAEBW4FLIGHT_STATE@@@Z @ 0x180101508 (-FapMetadataStoreUpdate@@YAJAEBU_FILETIME@@AEB_KAEBW4FLIGHT_STATE@@@Z.c)
 */

__int64 __fastcall FapHandleFlightStateChange(const struct _FLIGHT_INFORMATION *a1)
{
  char v1; // di
  int v2; // edx
  int v3; // eax
  unsigned int v4; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = 0;
  v2 = *((_DWORD *)a1 + 4);
  if ( v2 == 1 )
  {
    v3 = FapMetadataStoreAdd((BYTE *)a1);
LABEL_3:
    v1 = 1;
LABEL_11:
    v4 = v3;
    if ( v3 < 0 )
      goto LABEL_12;
    if ( v1 )
    {
      v7 = FapPublishWNFFlightIDs();
      v4 = v7;
      if ( v7 < 0 )
      {
        v5 = (unsigned int)v7;
        v6 = 156LL;
        goto LABEL_16;
      }
    }
    return v4;
  }
  if ( (unsigned int)(v2 - 7) <= 1 )
  {
    v3 = FapMetadataStoreUpdate(
           (BYTE *)a1 + 32,
           (const unsigned __int64 *)a1 + 1,
           (const struct _FLIGHT_INFORMATION *)((char *)a1 + 16));
    goto LABEL_11;
  }
  if ( (unsigned int)(v2 - 3) <= 3 )
  {
    v3 = FapMetadataStoreRemove((const unsigned __int64 *)a1 + 1);
    goto LABEL_3;
  }
  if ( v2 != 2 )
  {
    v4 = -2147418113;
LABEL_12:
    v5 = v4;
    v6 = 150LL;
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"base\\flighting\\clientapi\\lib\\statechangehelper.cpp",
      (const char *)v5);
    return v4;
  }
  return 0;
}
