/*
 * XREFs of memset @ 0x1C0008A40
 * Callers:
 *     CheckParentIdleDpc @ 0x1C00025E0 (CheckParentIdleDpc.c)
 *     UsbcAcquireRemoveLock @ 0x1C00047F0 (UsbcAcquireRemoveLock.c)
 *     USBD_CreateHandle @ 0x1C0004930 (USBD_CreateHandle.c)
 *     USBDInternal_QueryUsbVerifierSettings @ 0x1C0004CB0 (USBDInternal_QueryUsbVerifierSettings.c)
 *     USBDInternal_BuildServicePath @ 0x1C0004EC8 (USBDInternal_BuildServicePath.c)
 *     USBD_QueryUsbCapability @ 0x1C00050D8 (USBD_QueryUsbCapability.c)
 *     GetInterfaceList @ 0x1C00051E0 (GetInterfaceList.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1C0005520 (BuildFunctionConfigurationDescriptor.c)
 *     InitializeFunctionAssoc @ 0x1C0006410 (InitializeFunctionAssoc.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C00065B0 (ParseUSBInterfaceAssociationDescriptors.c)
 *     GetStringDescriptor @ 0x1C0006780 (GetStringDescriptor.c)
 *     UsbcGetTopologyAddress @ 0x1C0006C40 (UsbcGetTopologyAddress.c)
 *     USBD_UrbAllocate @ 0x1C0006CF0 (USBD_UrbAllocate.c)
 *     USBD_ValidateConfigurationDescriptorInternal @ 0x1C0006E80 (USBD_ValidateConfigurationDescriptorInternal.c)
 *     BuildSelectConfigUrb @ 0x1C0007190 (BuildSelectConfigUrb.c)
 *     AllocateWorker @ 0x1C0007500 (AllocateWorker.c)
 *     MemDup @ 0x1C0007810 (MemDup.c)
 *     PnpLocationInterfaceGetLocationStrings @ 0x1C0007D30 (PnpLocationInterfaceGetLocationStrings.c)
 *     RtlStringCchPrintfExW @ 0x1C0007E40 (RtlStringCchPrintfExW.c)
 *     GetConfigValue @ 0x1C000D9F0 (GetConfigValue.c)
 *     SendSelectInterfaceUrb @ 0x1C000F280 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C000FB44 (GetUniqueIdFromCSInterface.c)
 *     RecordStartFailData @ 0x1C000FF38 (RecordStartFailData.c)
 *     ReportStartFailData @ 0x1C00100C0 (ReportStartFailData.c)
 *     USBD_ValidateExtendedConfigurationDescriptor @ 0x1C0010368 (USBD_ValidateExtendedConfigurationDescriptor.c)
 *     RtlStringCbPrintfExW @ 0x1C0012908 (RtlStringCbPrintfExW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C0012AD4 (RtlStringExHandleOtherFlagsW.c)
 *     QueryParentDeviceRelations @ 0x1C001B750 (QueryParentDeviceRelations.c)
 *     USBC_AddDevice @ 0x1C001BC80 (USBC_AddDevice.c)
 *     GetParentFdoCapabilities @ 0x1C001C170 (GetParentFdoCapabilities.c)
 *     USBC_RegisterWmi @ 0x1C001C2D0 (USBC_RegisterWmi.c)
 *     CreateStaticFunctionPDOs @ 0x1C001C5A0 (CreateStaticFunctionPDOs.c)
 *     GetPdoRegistryParameter @ 0x1C001CA10 (GetPdoRegistryParameter.c)
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 *     ParentQueryForInterface @ 0x1C001D1F0 (ParentQueryForInterface.c)
 *     LegacyGroupInterfaces @ 0x1C001D4E0 (LegacyGroupInterfaces.c)
 *     TryGetConfigDescriptor @ 0x1C001D840 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C001DBF0 (GetMsOsFeatureDescriptor.c)
 *     GetDeviceText @ 0x1C001DE20 (GetDeviceText.c)
 *     ParentSelectConfiguration @ 0x1C001E610 (ParentSelectConfiguration.c)
 *     GetMsOs20DescriptorSet @ 0x1C001E710 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C001E7F4 (GetMsExtendedConfigDescriptor.c)
 *     QueryFunctionPdoID @ 0x1C001E980 (QueryFunctionPdoID.c)
 *     BuildMSOSCompatibleIDs @ 0x1C001F250 (BuildMSOSCompatibleIDs.c)
 *     InstallExtPropDesc @ 0x1C001F5D0 (InstallExtPropDesc.c)
 *     USBC_WmiDriverEntry @ 0x1C001F6EC (USBC_WmiDriverEntry.c)
 *     WppTraceCallback @ 0x1C0023080 (WppTraceCallback.c)
 *     RegisterCompositeDevice @ 0x1C0023734 (RegisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0023954 (AllocateResourcesForFunctionSuspend.c)
 *     AppendPdoIds @ 0x1C0023AE0 (AppendPdoIds.c)
 *     GetParentNodeInfo @ 0x1C0024BD8 (GetParentNodeInfo.c)
 *     ProcessCallbackData @ 0x1C0024DD8 (ProcessCallbackData.c)
 *     CreateFunctionDescriptorArray @ 0x1C0025F88 (CreateFunctionDescriptorArray.c)
 *     DestroyFunctionDescriptorElement @ 0x1C0026068 (DestroyFunctionDescriptorElement.c)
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C0008AFD + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
