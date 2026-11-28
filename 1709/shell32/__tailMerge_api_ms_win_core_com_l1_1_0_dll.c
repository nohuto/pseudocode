/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x1801044CA
 * Callers:
 *     __imp_load_CoTaskMemFree @ 0x1801044BE (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoTaskMemAlloc @ 0x18010462B (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetMalloc @ 0x1801046C8 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoUninitialize @ 0x180104777 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x180104783 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoInitializeEx @ 0x18010479B (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemRealloc @ 0x180104832 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_PropVariantClear @ 0x180104844 (__imp_load_PropVariantClear.c)
 *     __imp_load_PropVariantCopy @ 0x180104850 (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoGetApartmentType @ 0x18010491D (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x1801049AE (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x1801049BA (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x1801049C6 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_StringFromGUID2 @ 0x1801049D2 (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x180104A14 (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoCreateGuid @ 0x180104A4A (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x180104A56 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x180104A62 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_GetHGlobalFromStream @ 0x180104A6E (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CLSIDFromString @ 0x180104B11 (__imp_load_CLSIDFromString.c)
 *     __imp_load_CoEnableCallCancellation @ 0x180104B1D (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x180104B29 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x180104B35 (__imp_load_CoCancelCall.c)
 *     __imp_load_CLSIDFromProgID @ 0x180104D0C (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_StringFromCLSID @ 0x180104D48 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoFreeUnusedLibraries @ 0x18010504D (__imp_load_CoFreeUnusedLibraries.c)
 *     __imp_load_CoRegisterClassObject @ 0x180105059 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x180105065 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x180105095 (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x1801050A1 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x1801050AD (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x18010517A (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x180105186 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoSetProxyBlanket @ 0x180105381 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoDisconnectObject @ 0x180105496 (__imp_load_CoDisconnectObject.c)
 *     __imp_load_ProgIDFromCLSID @ 0x1801054BA (__imp_load_ProgIDFromCLSID.c)
 *     __imp_load_CoGetCallContext @ 0x18010BA32 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetCallerTID @ 0x18010BA3E (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CoGetStdMarshalEx @ 0x18010BACF (__imp_load_CoGetStdMarshalEx.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007BFF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_com_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
