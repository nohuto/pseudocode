/*
 * XREFs of NtfsFsdDispatchSwitch @ 0x1C00CA8F0
 * Callers:
 *     NtfsFsdDispatchWait @ 0x1C00CAB90 (NtfsFsdDispatchWait.c)
 *     NtfsFsdDispatch @ 0x1C0101000 (NtfsFsdDispatch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonSetEa @ 0x1C0097D04 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryInformation @ 0x1C00CABF0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00D7560 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryEa @ 0x1C00DA174 (NtfsCommonQueryEa.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00EB690 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0102E88 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonDeviceControl @ 0x1C0131A70 (NtfsCommonDeviceControl.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01484D8 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonQueryQuota @ 0x1C01AE310 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01AE7A4 (NtfsCommonSetQuota.c)
 */

__int64 __fastcall NtfsFsdDispatchSwitch(_WORD *a1, __int64 a2, char a3)
{
  ULONG_PTR v6; // r14
  NTSTATUS v7; // edi
  __int64 v8; // r9
  _BYTE *v9; // rsi
  __int64 v10; // r9
  NTSTATUS Information; // eax
  __int64 v12; // rdi
  char v14; // [rsp+38h] [rbp-40h] BYREF
  __int64 v15; // [rsp+39h] [rbp-3Fh]
  __int64 v16; // [rsp+41h] [rbp-37h]
  __int64 v17; // [rsp+49h] [rbp-2Fh]
  __int64 v18; // [rsp+51h] [rbp-27h]
  int v19; // [rsp+59h] [rbp-1Fh]
  __int16 v20; // [rsp+5Dh] [rbp-1Bh]
  char v21; // [rsp+5Fh] [rbp-19h]
  _WORD *v22; // [rsp+80h] [rbp+8h] BYREF
  __int64 v23; // [rsp+88h] [rbp+10h]

  v23 = a2;
  v14 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0LL;
  v6 = NtfsInitializeTopLevelIrp((__int64)&v14, 0, 0);
  if ( a1 )
    v22 = a1;
  v7 = NtfsInitializeIrpContext(a2, a3, 0, (void **)&v22);
  if ( v7 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v7, 1644376);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, a2, v7, v8, 0);
  }
  else
  {
    v9 = v22;
    v22[1] = 560;
    NtfsUpdateIrpContextWithTopLevel((__int64)v9, v6);
    KeEnterCriticalRegion();
    if ( v9 )
      NtfsPreRequestProcessingExtend((__int64)v9, v7);
    if ( v9[24] == 5 )
    {
      Information = NtfsCommonQueryInformation((int)v9);
LABEL_8:
      v7 = Information;
    }
    else
    {
      switch ( v9[24] )
      {
        case 7:
          Information = NtfsCommonQueryEa(v9, a2);
          goto LABEL_8;
        case 8:
          Information = NtfsCommonSetEa(v9, a2);
          goto LABEL_8;
        case 0xA:
          Information = NtfsCommonQueryVolumeInfo((_DWORD)v9);
          goto LABEL_8;
        case 0xB:
          Information = NtfsCommonSetVolumeInfo((_DWORD)v9);
          goto LABEL_8;
        case 0xE:
          Information = NtfsCommonDeviceControl((_DWORD)v9);
          goto LABEL_8;
        case 0x14:
          Information = NtfsCommonQuerySecurityInfo(v9, a2);
          goto LABEL_8;
        case 0x15:
          Information = NtfsCommonSetSecurityInfo(v9, a2);
          goto LABEL_8;
        case 0x19:
          Information = NtfsCommonQueryQuota((int)v9);
          goto LABEL_8;
        case 0x1A:
          Information = NtfsCommonSetQuota((_DWORD)v9);
          goto LABEL_8;
        default:
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1644465);
          v12 = (__int64)v22;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v22, -1073741808, 1644466);
          LOBYTE(v10) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(v12, a2, -1073741808, v10, 0);
          v7 = -1073741808;
          break;
      }
    }
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v7;
}
