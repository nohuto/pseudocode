/*
 * XREFs of NtfsFsdDispatchSwitch @ 0x1C00C9790
 * Callers:
 *     NtfsFsdDispatchWait @ 0x1C00C9730 (NtfsFsdDispatchWait.c)
 *     NtfsFsdDispatch @ 0x1C010A750 (NtfsFsdDispatch.c)
 * Callees:
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonQueryEa @ 0x1C00ADBBC (NtfsCommonQueryEa.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B1870 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F7090 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetEa @ 0x1C01002C8 (NtfsCommonSetEa.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0112044 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonDeviceControl @ 0x1C018B5F8 (NtfsCommonDeviceControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonQueryQuota @ 0x1C01AA750 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01AABE4 (NtfsCommonSetQuota.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C02028DC (NtfsCommonSetVolumeInfo.c)
 */

__int64 __fastcall NtfsFsdDispatchSwitch(_WORD *a1, _IRP *a2, char a3)
{
  ULONG_PTR v6; // r14
  int v7; // edi
  _BYTE *v8; // rsi
  int Information; // eax
  __int64 v10; // rdi
  _BYTE v12[64]; // [rsp+38h] [rbp-40h] BYREF
  _WORD *v13; // [rsp+80h] [rbp+8h] BYREF
  _IRP *v14; // [rsp+88h] [rbp+10h]

  v14 = a2;
  memset(v12, 0, 40);
  v13 = 0LL;
  v6 = NtfsInitializeTopLevelIrp((__int64)v12, 0, 0);
  if ( a1 )
    v13 = a1;
  v7 = NtfsInitializeIrpContext((__int64)a2, a3, 0, (void **)&v13);
  if ( v7 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v7, 1644425LL);
    NtfsExtendedCompleteRequestInternal(0LL, a2, v7, a2 != 0LL, 0);
  }
  else
  {
    v8 = v13;
    v13[1] = 560;
    NtfsUpdateIrpContextWithTopLevel((__int64)v8, v6);
    KeEnterCriticalRegion();
    if ( v8 )
      NtfsPreRequestProcessingExtend((__int64)v8, v7);
    if ( v8[24] == 5 )
    {
      Information = NtfsCommonQueryInformation((__int64)v8, (__int64)a2);
LABEL_8:
      v7 = Information;
    }
    else
    {
      switch ( v8[24] )
      {
        case 7:
          Information = NtfsCommonQueryEa((__int64)v8, (__int64)a2);
          goto LABEL_8;
        case 8:
          Information = NtfsCommonSetEa((int)v8);
          goto LABEL_8;
        case 0xA:
          Information = NtfsCommonQueryVolumeInfo(v8, a2);
          goto LABEL_8;
        case 0xB:
          Information = NtfsCommonSetVolumeInfo((int)v8);
          goto LABEL_8;
        case 0xE:
          Information = NtfsCommonDeviceControl((_DWORD)v8);
          goto LABEL_8;
        case 0x14:
          Information = NtfsCommonQuerySecurityInfo((__int64)v8, (__int64)a2);
          goto LABEL_8;
        case 0x15:
          Information = NtfsCommonSetSecurityInfo((_DWORD)v8, a2);
          goto LABEL_8;
        case 0x19:
          Information = NtfsCommonQueryQuota((int)v8);
          goto LABEL_8;
        case 0x1A:
          Information = NtfsCommonSetQuota((_DWORD)v8);
          goto LABEL_8;
        default:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1644514LL);
          v10 = (__int64)v13;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v13, 0xC0000010, 1644515LL);
          NtfsExtendedCompleteRequestInternal(v10, a2, -1073741808, a2 != 0LL, 0);
          v7 = -1073741808;
          break;
      }
    }
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v7;
}
