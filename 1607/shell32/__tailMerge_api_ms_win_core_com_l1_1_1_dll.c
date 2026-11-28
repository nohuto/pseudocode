/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_1_dll @ 0x1801A39F0
 * Callers:
 *     __imp_load_CoTaskMemFree @ 0x1801A39D0 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoTaskMemAlloc @ 0x1801A3BE0 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetMalloc @ 0x1801A3CC0 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoUninitialize @ 0x1801A3DD0 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x1801A3DF0 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoInitializeEx @ 0x1801A3E30 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemRealloc @ 0x1801A3F00 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_PropVariantClear @ 0x1801A3F20 (__imp_load_PropVariantClear.c)
 *     __imp_load_PropVariantCopy @ 0x1801A3F40 (__imp_load_PropVariantCopy.c)
 *     __imp_load_StringFromGUID2 @ 0x1801A3FA0 (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoGetApartmentType @ 0x1801A3FC0 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_RoGetAgileReference @ 0x1801A3FE0 (__imp_load_RoGetAgileReference.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x1801A4000 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x1801A4020 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x1801A4040 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x1801A40F0 (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoCreateGuid @ 0x1801A4170 (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x1801A4190 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x1801A41B0 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_GetHGlobalFromStream @ 0x1801A41D0 (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CLSIDFromString @ 0x1801A42B0 (__imp_load_CLSIDFromString.c)
 *     __imp_load_CoEnableCallCancellation @ 0x1801A42D0 (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1801A42F0 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x1801A4310 (__imp_load_CoCancelCall.c)
 *     __imp_load_CLSIDFromProgID @ 0x1801A45B0 (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_CoFreeUnusedLibraries @ 0x1801A4A90 (__imp_load_CoFreeUnusedLibraries.c)
 *     __imp_load_CoRegisterClassObject @ 0x1801A4AB0 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x1801A4AD0 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x1801A4B70 (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x1801A4B90 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x1801A4BB0 (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x1801A4CF0 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x1801A4D10 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_StringFromCLSID @ 0x1801A5010 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoSetProxyBlanket @ 0x1801A5030 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoDisconnectObject @ 0x1801A51B0 (__imp_load_CoDisconnectObject.c)
 *     __imp_load_ProgIDFromCLSID @ 0x1801A5210 (__imp_load_ProgIDFromCLSID.c)
 *     __imp_load_CoGetCallContext @ 0x1801B1750 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetCallerTID @ 0x1801B1770 (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CoGetStdMarshalEx @ 0x1801B1830 (__imp_load_CoGetStdMarshalEx.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180076AF0 (__delayLoadHelper2.c)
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
