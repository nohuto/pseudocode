/*
 * XREFs of memset @ 0x1C0007800
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C00018B0 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorCreate @ 0x1C0003180 (HidpIrpMajorCreate.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C00057B0 (HidpFdoRegisterWithPoFx.c)
 *     MemDup @ 0x1C00062D0 (MemDup.c)
 *     HidpRestrictAccess @ 0x1C0006550 (HidpRestrictAccess.c)
 *     HidpGetDeviceFlags @ 0x1C0006E48 (HidpGetDeviceFlags.c)
 *     HidpRemoteWakeComplete @ 0x1C000C550 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWake @ 0x1C000C758 (HidpToggleRemoteWake.c)
 *     McGenControlCallbackV2 @ 0x1C000CB60 (McGenControlCallbackV2.c)
 *     GetImageBase @ 0x1C000F0F8 (GetImageBase.c)
 *     ReadPolledDevice @ 0x1C00113E8 (ReadPolledDevice.c)
 *     HidpQueryDeviceCapabilities @ 0x1C0020000 (HidpQueryDeviceCapabilities.c)
 *     AllocDeviceResources @ 0x1C002022C (AllocDeviceResources.c)
 *     HidpAddDevice @ 0x1C0020300 (HidpAddDevice.c)
 *     HidpGetDeviceResetSettings @ 0x1C00206C0 (HidpGetDeviceResetSettings.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C00207E0 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     GetHIDRawReportDescriptor @ 0x1C00208BC (GetHIDRawReportDescriptor.c)
 *     HidpCreateClientPDOs @ 0x1C0021470 (HidpCreateClientPDOs.c)
 *     MakeClientPDOName @ 0x1C00217D0 (MakeClientPDOName.c)
 *     BuildCompatibleID @ 0x1C00218B0 (BuildCompatibleID.c)
 *     HidpQueryIdForClientPdo @ 0x1C0021E30 (HidpQueryIdForClientPdo.c)
 *     SubstituteBusNames @ 0x1C00221F0 (SubstituteBusNames.c)
 *     HidpStartCollectionPDO @ 0x1C0022560 (HidpStartCollectionPDO.c)
 *     AllocCollectionResources @ 0x1C00226C0 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C0022B30 (InitializeCollection.c)
 *     HidpGetSessionSecurityState @ 0x1C0022BF0 (HidpGetSessionSecurityState.c)
 *     HidpInitializePingPongIrps @ 0x1C0022FC8 (HidpInitializePingPongIrps.c)
 *     HidRegisterMinidriver @ 0x1C00231C0 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C00234F8 (HidpGetFastResumeDisableState.c)
 *     WppTraceCallback @ 0x1C0026AA0 (WppTraceCallback.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0026CEC (HidpGetRemoteWakeEnableState.c)
 *     SetPnpFailureDescription @ 0x1C0027450 (SetPnpFailureDescription.c)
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C00078BD + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
