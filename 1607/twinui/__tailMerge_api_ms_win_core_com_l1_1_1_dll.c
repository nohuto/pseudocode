/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_1_dll @ 0x1801AB530
 * Callers:
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x1801AB510 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CoGetMalloc @ 0x1801CE0B0 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoTaskMemRealloc @ 0x1801CE0D0 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_CoTaskMemFree @ 0x1801CE0F0 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x1801CE110 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x1801CE130 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_RoGetAgileReference @ 0x1801CE150 (__imp_load_RoGetAgileReference.c)
 *     __imp_load_CoReleaseMarshalData @ 0x1801CE170 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetApartmentType @ 0x1801CE190 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoCreateInstance @ 0x1801CE1F0 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x1801CE210 (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoUninitialize @ 0x1801CE240 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoInitializeEx @ 0x1801CE260 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemAlloc @ 0x1801CE2B0 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoEnableCallCancellation @ 0x1801CE3A0 (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1801CE3C0 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x1801CE3E0 (__imp_load_CoCancelCall.c)
 *     __imp_load_IIDFromString @ 0x1801CE480 (__imp_load_IIDFromString.c)
 *     __imp_load_CoMarshalInterface @ 0x1801CE5C0 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x1801CE5E0 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_PropVariantClear @ 0x1801CE680 (__imp_load_PropVariantClear.c)
 *     __imp_load_CLSIDFromString @ 0x1801CE6C0 (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x1801CE6E0 (__imp_load_StringFromGUID2.c)
 *     __imp_load_StringFromCLSID @ 0x1801CE960 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoCreateGuid @ 0x1801CE9A0 (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoRegisterClassObject @ 0x1801CEC30 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x1801CEC50 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoDecrementMTAUsage @ 0x1801CEC70 (__imp_load_CoDecrementMTAUsage.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x1801CEC90 (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_CoDisconnectContext @ 0x1801CECB0 (__imp_load_CoDisconnectContext.c)
 *     __imp_load_PropVariantCopy @ 0x1801CECD0 (__imp_load_PropVariantCopy.c)
 *     __imp_load_GetHGlobalFromStream @ 0x1801CED30 (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CoImpersonateClient @ 0x1801D5DA0 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x1801D5DC0 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoSetProxyBlanket @ 0x1801D5DE0 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoGetStdMarshalEx @ 0x1801D5E00 (__imp_load_CoGetStdMarshalEx.c)
 *     __imp_load_CoGetCallContext @ 0x1801D5E20 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetCallerTID @ 0x1801D5EC0 (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CLSIDFromProgID @ 0x1801D5F00 (__imp_load_CLSIDFromProgID.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180189F50 (__delayLoadHelper2.c)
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
