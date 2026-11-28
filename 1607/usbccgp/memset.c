/*
 * XREFs of memset @ 0x1C0008B00
 * Callers:
 *     CheckParentIdleDpc @ 0x1C0002740 (CheckParentIdleDpc.c)
 *     UsbcAcquireRemoveLock @ 0x1C00048C0 (UsbcAcquireRemoveLock.c)
 *     USBD_CreateHandle @ 0x1C0004A00 (USBD_CreateHandle.c)
 *     USBDInternal_QueryUsbVerifierSettings @ 0x1C0004D80 (USBDInternal_QueryUsbVerifierSettings.c)
 *     USBDInternal_BuildServicePath @ 0x1C0004F98 (USBDInternal_BuildServicePath.c)
 *     USBD_QueryUsbCapability @ 0x1C00051A8 (USBD_QueryUsbCapability.c)
 *     GetInterfaceList @ 0x1C00052B0 (GetInterfaceList.c)
 *     InitializeFunctionAssoc @ 0x1C00061C0 (InitializeFunctionAssoc.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0006360 (ParseUSBInterfaceAssociationDescriptors.c)
 *     GetStringDescriptor @ 0x1C0006530 (GetStringDescriptor.c)
 *     UsbcGetTopologyAddress @ 0x1C0006A50 (UsbcGetTopologyAddress.c)
 *     USBD_UrbAllocate @ 0x1C0006B00 (USBD_UrbAllocate.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1C0006C90 (BuildFunctionConfigurationDescriptor.c)
 *     USBD_ValidateConfigurationDescriptorInternal @ 0x1C0006FB0 (USBD_ValidateConfigurationDescriptorInternal.c)
 *     BuildSelectConfigUrb @ 0x1C00072C0 (BuildSelectConfigUrb.c)
 *     MemDup @ 0x1C0007510 (MemDup.c)
 *     PnpLocationInterfaceGetLocationStrings @ 0x1C0007A30 (PnpLocationInterfaceGetLocationStrings.c)
 *     RtlStringCchPrintfExW @ 0x1C0007B40 (RtlStringCchPrintfExW.c)
 *     AllocateWorker @ 0x1C0007E60 (AllocateWorker.c)
 *     GetConfigValue @ 0x1C000ED60 (GetConfigValue.c)
 *     QueryFeatureOverride @ 0x1C000EE1C (QueryFeatureOverride.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C00102EC (RtlStringExHandleOtherFlagsW.c)
 *     SendSelectInterfaceUrb @ 0x1C00109D8 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C001129C (GetUniqueIdFromCSInterface.c)
 *     RecordStartFailData @ 0x1C0011690 (RecordStartFailData.c)
 *     ReportStartFailData @ 0x1C0011818 (ReportStartFailData.c)
 *     USBD_ValidateExtendedConfigurationDescriptor @ 0x1C0011AC0 (USBD_ValidateExtendedConfigurationDescriptor.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C0013388 (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     RtlStringCbPrintfExW @ 0x1C00142D8 (RtlStringCbPrintfExW.c)
 *     McGenControlCallbackV2 @ 0x1C00147C0 (McGenControlCallbackV2.c)
 *     UsbSleepStudy_GetDeviceStringProperty @ 0x1C0014EF0 (UsbSleepStudy_GetDeviceStringProperty.c)
 *     UsbSleepStudy_RegisterPdo @ 0x1C00152AC (UsbSleepStudy_RegisterPdo.c)
 *     QueryParentDeviceRelations @ 0x1C0020950 (QueryParentDeviceRelations.c)
 *     USBC_AddDevice @ 0x1C0020E80 (USBC_AddDevice.c)
 *     GetParentFdoCapabilities @ 0x1C0021368 (GetParentFdoCapabilities.c)
 *     USBC_RegisterWmi @ 0x1C00214D0 (USBC_RegisterWmi.c)
 *     CreateStaticFunctionPDOs @ 0x1C00217A0 (CreateStaticFunctionPDOs.c)
 *     GetPdoRegistryParameter @ 0x1C0021EE0 (GetPdoRegistryParameter.c)
 *     StartParentFdo @ 0x1C00220F0 (StartParentFdo.c)
 *     ParentQueryForInterface @ 0x1C00226C0 (ParentQueryForInterface.c)
 *     LegacyGroupInterfaces @ 0x1C00229B0 (LegacyGroupInterfaces.c)
 *     TryGetConfigDescriptor @ 0x1C0022D10 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00230C0 (GetMsOsFeatureDescriptor.c)
 *     GetDeviceText @ 0x1C00232F0 (GetDeviceText.c)
 *     ParentSelectConfiguration @ 0x1C0023AE0 (ParentSelectConfiguration.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0023BE0 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0023D6C (GetMsOs20DescriptorSet.c)
 *     QueryFunctionPdoID @ 0x1C0024020 (QueryFunctionPdoID.c)
 *     BuildMSOSCompatibleIDs @ 0x1C0024DB0 (BuildMSOSCompatibleIDs.c)
 *     InstallExtPropDesc @ 0x1C0025130 (InstallExtPropDesc.c)
 *     USBC_WmiDriverEntry @ 0x1C0025244 (USBC_WmiDriverEntry.c)
 *     WppTraceCallback @ 0x1C0028080 (WppTraceCallback.c)
 *     RegisterCompositeDevice @ 0x1C0028744 (RegisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0028964 (AllocateResourcesForFunctionSuspend.c)
 *     AppendPdoIds @ 0x1C0028AF0 (AppendPdoIds.c)
 *     GetParentNodeInfo @ 0x1C0029DF8 (GetParentNodeInfo.c)
 *     ProcessCallbackData @ 0x1C0029FF8 (ProcessCallbackData.c)
 *     CreateFunctionDescriptorArray @ 0x1C002B1A8 (CreateFunctionDescriptorArray.c)
 *     DestroyFunctionDescriptorElement @ 0x1C002B288 (DestroyFunctionDescriptorElement.c)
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
mset20:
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
    goto mset20;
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C0008BBD + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
