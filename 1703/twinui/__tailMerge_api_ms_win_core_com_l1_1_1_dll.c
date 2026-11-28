/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_1_dll @ 0x1800FEEA3
 * Callers:
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x1800FEE97 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CoInitializeEx @ 0x1800FF044 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoUninitialize @ 0x1800FF056 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x1800FF068 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoGetMalloc @ 0x1800FF07A (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoTaskMemRealloc @ 0x1800FF086 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_CoTaskMemFree @ 0x1800FF092 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x1800FF0AA (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_RoGetAgileReference @ 0x1800FF0B6 (__imp_load_RoGetAgileReference.c)
 *     __imp_load_CoReleaseMarshalData @ 0x1800FF0C2 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x1800FF0DA (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x1800FF0E6 (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoGetApartmentType @ 0x1800FF0FE (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoTaskMemAlloc @ 0x1800FF110 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoEnableCallCancellation @ 0x180121006 (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x180121012 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x18012101E (__imp_load_CoCancelCall.c)
 *     __imp_load_CoMarshalInterface @ 0x180121078 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x180121084 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_PropVariantClear @ 0x180121139 (__imp_load_PropVariantClear.c)
 *     __imp_load_CoCreateGuid @ 0x180121163 (__imp_load_CoCreateGuid.c)
 *     __imp_load_CLSIDFromString @ 0x18012116F (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x18012117B (__imp_load_StringFromGUID2.c)
 *     __imp_load_StringFromCLSID @ 0x18012134C (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoRegisterClassObject @ 0x18012148C (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x180121498 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoDecrementMTAUsage @ 0x1801214A4 (__imp_load_CoDecrementMTAUsage.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x1801214B0 (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_PropVariantCopy @ 0x1801214BC (__imp_load_PropVariantCopy.c)
 *     __imp_load_GetHGlobalFromStream @ 0x1801214FE (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CoImpersonateClient @ 0x1801257E6 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x1801257F2 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoSetProxyBlanket @ 0x18012580A (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoGetStdMarshalEx @ 0x180125816 (__imp_load_CoGetStdMarshalEx.c)
 *     __imp_load_CoGetCallContext @ 0x180125822 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetCallerTID @ 0x18012585E (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CLSIDFromProgID @ 0x18012588E (__imp_load_CLSIDFromProgID.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_com_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
