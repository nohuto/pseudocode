/*
 * XREFs of NtfsFsdDispatchSwitch @ 0x1C00CBDA0
 * Callers:
 *     NtfsFsdDispatchWait @ 0x1C00CC030 (NtfsFsdDispatchWait.c)
 *     NtfsFsdDispatch @ 0x1C010DFB0 (NtfsFsdDispatch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00AADDC (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B3DAC (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQueryEa @ 0x1C00D881C (NtfsCommonQueryEa.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00E9F70 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetEa @ 0x1C01036C4 (NtfsCommonSetEa.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C015BEA8 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonDeviceControl @ 0x1C01AA3AC (NtfsCommonDeviceControl.c)
 *     NtfsCommonQueryQuota @ 0x1C01C8D5C (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01C91F4 (NtfsCommonSetQuota.c)
 */

__int64 __fastcall NtfsFsdDispatchSwitch(_WORD *a1, _IRP *a2, char a3)
{
  ULONG_PTR v6; // r14
  int v7; // edi
  __int64 v8; // r9
  _BYTE *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  int Information; // eax
  __int64 v13; // rdi
  _BYTE v15[64]; // [rsp+38h] [rbp-40h] BYREF
  _WORD *v16; // [rsp+80h] [rbp+8h] BYREF
  _IRP *v17; // [rsp+88h] [rbp+10h]

  v17 = a2;
  memset(v15, 0, 40);
  v16 = 0LL;
  v6 = NtfsInitializeTopLevelIrp((__int64)v15, 0, 0);
  if ( a1 )
    v16 = a1;
  v7 = NtfsInitializeIrpContext((__int64)a2, a3, 0, (void **)&v16);
  if ( v7 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v7, 1644393LL);
    LOBYTE(v8) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(0LL, a2, v7, v8, 0);
  }
  else
  {
    v9 = v16;
    v16[1] = 560;
    NtfsUpdateIrpContextWithTopLevel((__int64)v9, v6);
    KeEnterCriticalRegion();
    if ( v9 )
      NtfsPreRequestProcessingExtend((__int64)v9, v7);
    if ( v9[24] == 5 )
    {
      Information = NtfsCommonQueryInformation((_DWORD)v9);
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
          Information = NtfsCommonSetEa((_DWORD)v9);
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
          Information = NtfsCommonQuerySecurityInfo((__int64)v9, (__int64)a2, v10, v11);
          goto LABEL_8;
        case 0x15:
          Information = NtfsCommonSetSecurityInfo((__int64)v9, a2);
          goto LABEL_8;
        case 0x19:
          Information = NtfsCommonQueryQuota((int)v9);
          goto LABEL_8;
        case 0x1A:
          Information = NtfsCommonSetQuota((_DWORD)v9);
          goto LABEL_8;
        default:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1644482LL);
          v13 = (__int64)v16;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v16, 0xC0000010, 1644483LL);
          LOBYTE(v11) = a2 != 0LL;
          NtfsExtendedCompleteRequestInternal(v13, a2, -1073741808, v11, 0);
          v7 = -1073741808;
          break;
      }
    }
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v7;
}
