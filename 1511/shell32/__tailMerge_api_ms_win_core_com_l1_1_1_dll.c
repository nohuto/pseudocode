/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_1_dll @ 0x180166650
 * Callers:
 *     __imp_load_CoTaskMemFree @ 0x180166630 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoCreateInstance @ 0x180166A00 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoUninitialize @ 0x180166A20 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoInitializeEx @ 0x180166A40 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoGetMalloc @ 0x180166A60 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoTaskMemRealloc @ 0x180166A80 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_CoTaskMemAlloc @ 0x180166AA0 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_StringFromGUID2 @ 0x180166B70 (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoGetApartmentType @ 0x180166B90 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_RoGetAgileReference @ 0x180166BB0 (__imp_load_RoGetAgileReference.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x180166BD0 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x180166BF0 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x180166C10 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x180166CE0 (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x180166D40 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CoCreateGuid @ 0x180166D80 (__imp_load_CoCreateGuid.c)
 *     __imp_load_CLSIDFromString @ 0x180166E40 (__imp_load_CLSIDFromString.c)
 *     __imp_load_PropVariantClear @ 0x180166E60 (__imp_load_PropVariantClear.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x1801670E0 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_CLSIDFromProgID @ 0x180167320 (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_CoFreeUnusedLibraries @ 0x180167560 (__imp_load_CoFreeUnusedLibraries.c)
 *     __imp_load_CoRegisterClassObject @ 0x180167580 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x1801675A0 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x180167660 (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x180167680 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x1801676A0 (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x180167840 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x180167860 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoSetProxyBlanket @ 0x180167920 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_PropVariantCopy @ 0x180167BA0 (__imp_load_PropVariantCopy.c)
 *     __imp_load_GetHGlobalFromStream @ 0x180167BC0 (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_StringFromCLSID @ 0x180167BE0 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoDisconnectObject @ 0x180167CC0 (__imp_load_CoDisconnectObject.c)
 *     __imp_load_ProgIDFromCLSID @ 0x180167D00 (__imp_load_ProgIDFromCLSID.c)
 *     __imp_load_CoGetCallerTID @ 0x180174010 (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CoGetCallContext @ 0x180174030 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetStdMarshalEx @ 0x180174150 (__imp_load_CoGetStdMarshalEx.c)
 *     __imp_load_CoEnableCallCancellation @ 0x180174170 (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x180174190 (__imp_load_CoCancelCall.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1801741B0 (__imp_load_CoDisableCallCancellation.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800C7A60 (__delayLoadHelper2.c)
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
