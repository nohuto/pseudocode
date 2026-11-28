/*
 * XREFs of ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x1800D9A9C
 * Callers:
 *     ?Wil_RtlSubscribeWnfStateChangeNotification@@YAJPEAPEAU__WIL__WNF_USER_SUBSCRIPTION@@U__WIL__WNF_STATE_NAME@@KP6AJ1KPEAU__WIL__WNF_TYPE_ID@@PEAXPEBXK@Z32KK@Z @ 0x1800D6404 (-Wil_RtlSubscribeWnfStateChangeNotification@@YAJPEAPEAU__WIL__WNF_USER_SUBSCRIPTION@@U__WIL__WNF.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800D7A88 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?Wil_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x1800D7C2C (-Wil_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x1800D8B40 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?FailFastInLoaderCallout@details@wil@@YAXXZ @ 0x180278130 (-FailFastInLoaderCallout@details@wil@@YAXXZ.c)
 *     ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z @ 0x180278990 (-RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z.c)
 *     ?Wil_RtlPublishWnfStateData@@YAJU__WIL__WNF_STATE_NAME@@PEAU__WIL__WNF_TYPE_ID@@PEBXKQEAX@Z @ 0x1802A8964 (-Wil_RtlPublishWnfStateData@@YAJU__WIL__WNF_STATE_NAME@@PEAU__WIL__WNF_TYPE_ID@@PEBXKQEAX@Z.c)
 *     ?Wil_RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x1802A89D8 (-Wil_RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 * Callees:
 *     <none>
 */

HINSTANCE __fastcall wil::details::GetNTDLLModuleHandle(wil::details *this)
{
  HINSTANCE result; // rax

  result = (HINSTANCE)`wil::details::GetNTDLLModuleHandle'::`2'::s_hmod;
  if ( !`wil::details::GetNTDLLModuleHandle'::`2'::s_hmod )
  {
    result = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    `wil::details::GetNTDLLModuleHandle'::`2'::s_hmod = (__int64)result;
  }
  return result;
}
