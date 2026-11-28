/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_1_dll @ 0x180108CBC
 * Callers:
 *     __imp_load_CoTaskMemFree @ 0x180108CB0 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoTaskMemAlloc @ 0x180108E1B (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetMalloc @ 0x180108EB8 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoUninitialize @ 0x180108F68 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x180108F74 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoInitializeEx @ 0x180108F8C (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemRealloc @ 0x180109024 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_PropVariantClear @ 0x180109036 (__imp_load_PropVariantClear.c)
 *     __imp_load_PropVariantCopy @ 0x180109042 (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoGetApartmentType @ 0x180109066 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_RoGetAgileReference @ 0x180109072 (__imp_load_RoGetAgileReference.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x18010907E (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x18010908A (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x180109096 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_StringFromGUID2 @ 0x1801090A2 (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x1801090EA (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoCreateGuid @ 0x18010912C (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x180109138 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x180109144 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_GetHGlobalFromStream @ 0x180109150 (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CLSIDFromString @ 0x1801091F9 (__imp_load_CLSIDFromString.c)
 *     __imp_load_CoEnableCallCancellation @ 0x180109205 (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x180109211 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x18010921D (__imp_load_CoCancelCall.c)
 *     __imp_load_CLSIDFromProgID @ 0x1801093F6 (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_CoFreeUnusedLibraries @ 0x180109743 (__imp_load_CoFreeUnusedLibraries.c)
 *     __imp_load_CoRegisterClassObject @ 0x18010974F (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x18010975B (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x180109797 (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x1801097A3 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x1801097AF (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x180109870 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x18010987C (__imp_load_CoRevertToSelf.c)
 *     __imp_load_StringFromCLSID @ 0x180109A77 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoSetProxyBlanket @ 0x180109A83 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoDisconnectObject @ 0x180109B98 (__imp_load_CoDisconnectObject.c)
 *     __imp_load_ProgIDFromCLSID @ 0x180109BBC (__imp_load_ProgIDFromCLSID.c)
 *     __imp_load_CoGetCallContext @ 0x18010FE50 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetCallerTID @ 0x18010FE5C (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CoGetStdMarshalEx @ 0x18010FEED (__imp_load_CoGetStdMarshalEx.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B3D90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_com_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
