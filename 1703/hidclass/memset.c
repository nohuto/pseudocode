/*
 * XREFs of memset @ 0x1C0008E80
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0001740 (HidpIrpMajorCreate.c)
 *     HidpGetDeviceFlags @ 0x1C000485C (HidpGetDeviceFlags.c)
 *     MemDup @ 0x1C0006740 (MemDup.c)
 *     HidpRestrictAccess @ 0x1C0006AD0 (HidpRestrictAccess.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0007FF8 (HidpFdoRegisterWithPoFx.c)
 *     HidpRemoteWakeComplete @ 0x1C000E9C0 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWake @ 0x1C000EC10 (HidpToggleRemoteWake.c)
 *     McGenControlCallbackV2 @ 0x1C000F100 (McGenControlCallbackV2.c)
 *     HidpProcessInterruptReport @ 0x1C0011418 (HidpProcessInterruptReport.c)
 *     GetImageBase @ 0x1C00125A0 (GetImageBase.c)
 *     HidpWriteReport @ 0x1C0012D78 (HidpWriteReport.c)
 *     ReadPolledDevice @ 0x1C0015328 (ReadPolledDevice.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C0025008 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpAddDevice @ 0x1C00250F0 (HidpAddDevice.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0025690 (HidpGetIoctlSupportabilities.c)
 *     BuildCompatibleID @ 0x1C0025EC0 (BuildCompatibleID.c)
 *     HidpQueryIdForClientPdo @ 0x1C0026540 (HidpQueryIdForClientPdo.c)
 *     SubstituteBusNames @ 0x1C0026910 (SubstituteBusNames.c)
 *     HidpCreateClientPDOs @ 0x1C0026CB0 (HidpCreateClientPDOs.c)
 *     HidpStartCollectionPDO @ 0x1C0027090 (HidpStartCollectionPDO.c)
 *     AllocCollectionResources @ 0x1C00271F0 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C0027730 (InitializeCollection.c)
 *     HidpGetSessionSecurityState @ 0x1C0027830 (HidpGetSessionSecurityState.c)
 *     GetHIDRawReportDescriptor @ 0x1C0027D8C (GetHIDRawReportDescriptor.c)
 *     AllocDeviceResources @ 0x1C0027E60 (AllocDeviceResources.c)
 *     HidpQueryDeviceCapabilities @ 0x1C0028080 (HidpQueryDeviceCapabilities.c)
 *     HidpInitializePingPongIrps @ 0x1C00281D4 (HidpInitializePingPongIrps.c)
 *     HidRegisterMinidriver @ 0x1C00283D0 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C00286FC (HidpGetFastResumeDisableState.c)
 *     WppTraceCallback @ 0x1C002B520 (WppTraceCallback.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C002B7A8 (HidpGetRemoteWakeEnableState.c)
 *     SetPnpFailureDescription @ 0x1C002BEB0 (SetPnpFailureDescription.c)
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C0008F3D + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
