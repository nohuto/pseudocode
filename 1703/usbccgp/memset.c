/*
 * XREFs of memset @ 0x1C000A700
 * Callers:
 *     UsbcAcquireRemoveLock @ 0x1C0004A30 (UsbcAcquireRemoveLock.c)
 *     CheckParentIdleDpc @ 0x1C0004B30 (CheckParentIdleDpc.c)
 *     USBD_CreateHandle @ 0x1C0004D10 (USBD_CreateHandle.c)
 *     USBDInternal_QueryUsbVerifierSettings @ 0x1C0005090 (USBDInternal_QueryUsbVerifierSettings.c)
 *     USBDInternal_BuildServicePath @ 0x1C00052AC (USBDInternal_BuildServicePath.c)
 *     USBD_QueryUsbCapability @ 0x1C00054D8 (USBD_QueryUsbCapability.c)
 *     GetInterfaceList @ 0x1C0005740 (GetInterfaceList.c)
 *     AllocateWorker @ 0x1C0006810 (AllocateWorker.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1C00069D0 (BuildFunctionConfigurationDescriptor.c)
 *     InitializeFunctionAssoc @ 0x1C0006E20 (InitializeFunctionAssoc.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0006FD0 (ParseUSBInterfaceAssociationDescriptors.c)
 *     GetStringDescriptor @ 0x1C0007190 (GetStringDescriptor.c)
 *     UsbcGetTopologyAddress @ 0x1C00076D0 (UsbcGetTopologyAddress.c)
 *     USBD_UrbAllocate @ 0x1C0007780 (USBD_UrbAllocate.c)
 *     USBD_ValidateConfigurationDescriptorInternal @ 0x1C0007920 (USBD_ValidateConfigurationDescriptorInternal.c)
 *     BuildSelectConfigUrb @ 0x1C0007C30 (BuildSelectConfigUrb.c)
 *     MemDup @ 0x1C0007F90 (MemDup.c)
 *     PnpLocationInterfaceGetLocationStrings @ 0x1C00084D0 (PnpLocationInterfaceGetLocationStrings.c)
 *     RtlStringCchPrintfExW @ 0x1C00085E0 (RtlStringCchPrintfExW.c)
 *     AppendPdoIdsReverse @ 0x1C0008DE4 (AppendPdoIdsReverse.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000904C (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     McGenControlCallbackV2 @ 0x1C00093F0 (McGenControlCallbackV2.c)
 *     UsbSleepStudy_GetDeviceStringProperty @ 0x1C0009AB0 (UsbSleepStudy_GetDeviceStringProperty.c)
 *     UsbSleepStudy_RegisterPdo @ 0x1C0009E88 (UsbSleepStudy_RegisterPdo.c)
 *     GetConfigValue @ 0x1C000EA00 (GetConfigValue.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C000FD20 (RtlStringExHandleOtherFlagsW.c)
 *     SendSelectInterfaceUrb @ 0x1C0010430 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C0010D1C (GetUniqueIdFromCSInterface.c)
 *     RecordStartFailData @ 0x1C0011134 (RecordStartFailData.c)
 *     ReportStartFailData @ 0x1C00112C4 (ReportStartFailData.c)
 *     USBD_ValidateExtendedConfigurationDescriptor @ 0x1C001157C (USBD_ValidateExtendedConfigurationDescriptor.c)
 *     RtlStringCbPrintfExW @ 0x1C0013CEC (RtlStringCbPrintfExW.c)
 *     QueryParentDeviceRelations @ 0x1C0021990 (QueryParentDeviceRelations.c)
 *     USBC_WmiDriverEntry @ 0x1C0021DC0 (USBC_WmiDriverEntry.c)
 *     USBC_AddDevice @ 0x1C0022230 (USBC_AddDevice.c)
 *     GetParentFdoCapabilities @ 0x1C0022724 (GetParentFdoCapabilities.c)
 *     USBC_RegisterWmi @ 0x1C0022898 (USBC_RegisterWmi.c)
 *     CreateStaticFunctionPDOs @ 0x1C0022B90 (CreateStaticFunctionPDOs.c)
 *     InstallExtPropDesc @ 0x1C00232E0 (InstallExtPropDesc.c)
 *     GetPdoRegistryParameter @ 0x1C0023710 (GetPdoRegistryParameter.c)
 *     StartParentFdo @ 0x1C0023930 (StartParentFdo.c)
 *     ParentQueryForInterface @ 0x1C0023F60 (ParentQueryForInterface.c)
 *     LegacyGroupInterfaces @ 0x1C0024270 (LegacyGroupInterfaces.c)
 *     TryGetConfigDescriptor @ 0x1C00245F0 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00249A0 (GetMsOsFeatureDescriptor.c)
 *     GetDeviceText @ 0x1C0024BE0 (GetDeviceText.c)
 *     ParentSelectConfiguration @ 0x1C00253E0 (ParentSelectConfiguration.c)
 *     GetMsOs20DescriptorSet @ 0x1C00254E4 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C00255CC (GetMsExtendedConfigDescriptor.c)
 *     QueryFunctionPdoID @ 0x1C0025760 (QueryFunctionPdoID.c)
 *     BuildMSOSCompatibleIDs @ 0x1C0026680 (BuildMSOSCompatibleIDs.c)
 *     WppTraceCallback @ 0x1C00285C0 (WppTraceCallback.c)
 *     RegisterCompositeDevice @ 0x1C0028CA0 (RegisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0028ECC (AllocateResourcesForFunctionSuspend.c)
 *     AppendPdoIds @ 0x1C002905C (AppendPdoIds.c)
 *     GetParentNodeInfo @ 0x1C002A1E8 (GetParentNodeInfo.c)
 *     ProcessCallbackData @ 0x1C002A404 (ProcessCallbackData.c)
 *     CreateFunctionDescriptorArray @ 0x1C002B608 (CreateFunctionDescriptorArray.c)
 *     DestroyFunctionDescriptorElement @ 0x1C002B6F0 (DestroyFunctionDescriptorElement.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  size_t v4; // r9
  size_t i; // r8
  unsigned int v6; // ecx
  _QWORD *v7; // rcx
  size_t v8; // r10
  size_t j; // r8

  result = a1;
  if ( Size < 8 )
  {
LABEL_5:
    for ( i = Size & 7; i; --i )
      *((char *)a1 + i - 1) = Val;
    return result;
  }
  *(_QWORD *)&Val = 0x101010101010101LL * (unsigned __int8)Val;
  if ( Size < 0x47 )
  {
    v4 = Size & 0x78;
    a1 = (char *)a1 + (Size & 0xFFFFFFFFFFFFFFF8uLL);
    do
    {
      *(_QWORD *)((char *)result + v4 - 8) = *(_QWORD *)&Val;
      v4 -= 8LL;
    }
    while ( v4 );
    goto LABEL_5;
  }
  v6 = -(int)a1 & 7;
  if ( v6 )
  {
    Size -= v6;
    *(_QWORD *)result = *(_QWORD *)&Val;
  }
  v7 = (char *)result + v6;
  v8 = Size >> 6;
  if ( ((Size >> 3) & 7) != 0 )
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C000A7BD + 4 * (8 - ((Size >> 3) & 7)) + 2))(
                     &v7[((Size >> 3) & 7) - 8],
                     *(_QWORD *)&Val);
  do
  {
    *v7 = *(_QWORD *)&Val;
    v7[1] = *(_QWORD *)&Val;
    v7[2] = *(_QWORD *)&Val;
    v7[3] = *(_QWORD *)&Val;
    v7[4] = *(_QWORD *)&Val;
    v7[5] = *(_QWORD *)&Val;
    v7[6] = *(_QWORD *)&Val;
    v7[7] = *(_QWORD *)&Val;
    v7 += 8;
    --v8;
  }
  while ( v8 );
  for ( j = Size & 7; j; --j )
    *((_BYTE *)v7 + j - 1) = Val;
  return result;
}
