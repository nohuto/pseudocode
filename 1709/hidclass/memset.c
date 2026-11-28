/*
 * XREFs of memset @ 0x1C0008F00
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0001660 (HidpIrpMajorCreate.c)
 *     HidpGetDeviceFlags @ 0x1C000493C (HidpGetDeviceFlags.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0004A60 (HidpFdoRegisterWithPoFx.c)
 *     MemDup @ 0x1C00069E0 (MemDup.c)
 *     HidpRestrictAccess @ 0x1C0006D70 (HidpRestrictAccess.c)
 *     HidpRemoteWakeComplete @ 0x1C000E980 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWake @ 0x1C000EBD0 (HidpToggleRemoteWake.c)
 *     McGenControlCallbackV2 @ 0x1C000F0C0 (McGenControlCallbackV2.c)
 *     HidpProcessInterruptReport @ 0x1C00113F8 (HidpProcessInterruptReport.c)
 *     GetImageBase @ 0x1C0012580 (GetImageBase.c)
 *     HidpWriteReport @ 0x1C00131D8 (HidpWriteReport.c)
 *     ReadPolledDevice @ 0x1C0015898 (ReadPolledDevice.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C0027008 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpAddDevice @ 0x1C0027100 (HidpAddDevice.c)
 *     HidpGetIoctlSupportabilities @ 0x1C00276B0 (HidpGetIoctlSupportabilities.c)
 *     BuildCompatibleID @ 0x1C0027F20 (BuildCompatibleID.c)
 *     HidpQueryIdForClientPdo @ 0x1C0028530 (HidpQueryIdForClientPdo.c)
 *     SubstituteBusNames @ 0x1C0028900 (SubstituteBusNames.c)
 *     MakeClientPDOName @ 0x1C0028CA0 (MakeClientPDOName.c)
 *     HidpCreateClientPDOs @ 0x1C0028D90 (HidpCreateClientPDOs.c)
 *     HidpStartCollectionPDO @ 0x1C00290F0 (HidpStartCollectionPDO.c)
 *     AllocCollectionResources @ 0x1C0029250 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C0029780 (InitializeCollection.c)
 *     HidpGetSessionSecurityState @ 0x1C0029880 (HidpGetSessionSecurityState.c)
 *     GetHIDRawReportDescriptor @ 0x1C0029DE4 (GetHIDRawReportDescriptor.c)
 *     AllocDeviceResources @ 0x1C0029EB8 (AllocDeviceResources.c)
 *     HidpQueryDeviceCapabilities @ 0x1C002A0E8 (HidpQueryDeviceCapabilities.c)
 *     HidpInitializePingPongIrps @ 0x1C002A23C (HidpInitializePingPongIrps.c)
 *     HidRegisterMinidriver @ 0x1C002A430 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C002A794 (HidpGetFastResumeDisableState.c)
 *     WppTraceCallback @ 0x1C002D600 (WppTraceCallback.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C002D880 (HidpGetRemoteWakeEnableState.c)
 *     SetPnpFailureDescription @ 0x1C002DF80 (SetPnpFailureDescription.c)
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C0008FBD + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
