/*
 * XREFs of memset @ 0x1C0008900
 * Callers:
 *     CheckParentIdleDpc @ 0x1C00025E0 (CheckParentIdleDpc.c)
 *     UsbcAcquireRemoveLock @ 0x1C00047F0 (UsbcAcquireRemoveLock.c)
 *     USBD_CreateHandle @ 0x1C0004930 (USBD_CreateHandle.c)
 *     USBDInternal_QueryUsbVerifierSettings @ 0x1C0004CB0 (USBDInternal_QueryUsbVerifierSettings.c)
 *     USBDInternal_BuildServicePath @ 0x1C0004EC8 (USBDInternal_BuildServicePath.c)
 *     USBD_QueryUsbCapability @ 0x1C00050D8 (USBD_QueryUsbCapability.c)
 *     GetInterfaceList @ 0x1C00051E0 (GetInterfaceList.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1C00053E0 (BuildFunctionConfigurationDescriptor.c)
 *     InitializeFunctionAssoc @ 0x1C00062D0 (InitializeFunctionAssoc.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0006470 (ParseUSBInterfaceAssociationDescriptors.c)
 *     GetStringDescriptor @ 0x1C0006720 (GetStringDescriptor.c)
 *     UsbcGetTopologyAddress @ 0x1C0006B00 (UsbcGetTopologyAddress.c)
 *     USBD_UrbAllocate @ 0x1C0006BB0 (USBD_UrbAllocate.c)
 *     USBD_ValidateConfigurationDescriptorInternal @ 0x1C0006D40 (USBD_ValidateConfigurationDescriptorInternal.c)
 *     BuildSelectConfigUrb @ 0x1C0007050 (BuildSelectConfigUrb.c)
 *     AllocateWorker @ 0x1C00073C0 (AllocateWorker.c)
 *     MemDup @ 0x1C00076D0 (MemDup.c)
 *     PnpLocationInterfaceGetLocationStrings @ 0x1C0007BF0 (PnpLocationInterfaceGetLocationStrings.c)
 *     RtlStringCchPrintfExW @ 0x1C0007D00 (RtlStringCchPrintfExW.c)
 *     GetConfigValue @ 0x1C000D9C0 (GetConfigValue.c)
 *     SendSelectInterfaceUrb @ 0x1C000F250 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C000FB14 (GetUniqueIdFromCSInterface.c)
 *     RecordStartFailData @ 0x1C000FF08 (RecordStartFailData.c)
 *     ReportStartFailData @ 0x1C0010090 (ReportStartFailData.c)
 *     USBD_ValidateExtendedConfigurationDescriptor @ 0x1C0010338 (USBD_ValidateExtendedConfigurationDescriptor.c)
 *     RtlStringCbPrintfExW @ 0x1C00128D8 (RtlStringCbPrintfExW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C0012AA4 (RtlStringExHandleOtherFlagsW.c)
 *     QueryParentDeviceRelations @ 0x1C001B6E0 (QueryParentDeviceRelations.c)
 *     USBC_AddDevice @ 0x1C001BC80 (USBC_AddDevice.c)
 *     GetParentFdoCapabilities @ 0x1C001C170 (GetParentFdoCapabilities.c)
 *     USBC_RegisterWmi @ 0x1C001C2D0 (USBC_RegisterWmi.c)
 *     CreateStaticFunctionPDOs @ 0x1C001C5A0 (CreateStaticFunctionPDOs.c)
 *     GetPdoRegistryParameter @ 0x1C001CA10 (GetPdoRegistryParameter.c)
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 *     ParentQueryForInterface @ 0x1C001D1F0 (ParentQueryForInterface.c)
 *     LegacyGroupInterfaces @ 0x1C001D4E0 (LegacyGroupInterfaces.c)
 *     TryGetConfigDescriptor @ 0x1C001D840 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C001DAE0 (GetMsOsFeatureDescriptor.c)
 *     GetDeviceText @ 0x1C001DD10 (GetDeviceText.c)
 *     ParentSelectConfiguration @ 0x1C001E150 (ParentSelectConfiguration.c)
 *     GetMsOs20DescriptorSet @ 0x1C001E250 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C001E334 (GetMsExtendedConfigDescriptor.c)
 *     QueryFunctionPdoID @ 0x1C001E4C0 (QueryFunctionPdoID.c)
 *     BuildMSOSCompatibleIDs @ 0x1C001ED90 (BuildMSOSCompatibleIDs.c)
 *     InstallExtPropDesc @ 0x1C001F110 (InstallExtPropDesc.c)
 *     USBC_WmiDriverEntry @ 0x1C001F22C (USBC_WmiDriverEntry.c)
 *     WppTraceCallback @ 0x1C0023060 (WppTraceCallback.c)
 *     RegisterCompositeDevice @ 0x1C0023714 (RegisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0023934 (AllocateResourcesForFunctionSuspend.c)
 *     AppendPdoIds @ 0x1C0023AC0 (AppendPdoIds.c)
 *     GetParentNodeInfo @ 0x1C0024BB8 (GetParentNodeInfo.c)
 *     ProcessCallbackData @ 0x1C0024DB8 (ProcessCallbackData.c)
 *     CreateFunctionDescriptorArray @ 0x1C0025F68 (CreateFunctionDescriptorArray.c)
 *     DestroyFunctionDescriptorElement @ 0x1C0026048 (DestroyFunctionDescriptorElement.c)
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C00089BD + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
