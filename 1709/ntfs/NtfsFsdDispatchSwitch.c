/*
 * XREFs of NtfsFsdDispatchSwitch @ 0x1C00D3270
 * Callers:
 *     NtfsFsdDispatchWait @ 0x1C00D3210 (NtfsFsdDispatchWait.c)
 *     NtfsFsdDispatch @ 0x1C013E0B0 (NtfsFsdDispatch.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonDeviceControl @ 0x1C00A5390 (NtfsCommonDeviceControl.c)
 *     NtfsCommonSetEa @ 0x1C00AEC18 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C00B2AE8 (NtfsCommonQueryEa.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B81AC (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00D34D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0117950 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0141728 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C016B5D4 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C01DC7DC (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01DCC84 (NtfsCommonSetQuota.c)
 */

__int64 __fastcall NtfsFsdDispatchSwitch(void *a1, _IRP *a2, char a3)
{
  ULONG_PTR v6; // r14
  int v7; // edi
  __int64 v8; // r9
  char *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  int Information; // eax
  PVOID v13; // rdi
  _BYTE v15[64]; // [rsp+38h] [rbp-40h] BYREF
  PVOID StartContext; // [rsp+80h] [rbp+8h] BYREF
  _IRP *v17; // [rsp+88h] [rbp+10h]
  _IRP *v18; // [rsp+98h] [rbp+20h]

  v17 = a2;
  v18 = a2;
  memset(v15, 0, 40);
  StartContext = 0LL;
  v6 = NtfsInitializeTopLevelIrp((__int64)v15, 0, 0);
  if ( a1 )
    StartContext = a1;
  v7 = NtfsInitializeIrpContext((__int64)a2, a3, 0, &StartContext);
  if ( v7 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v7, 1644424LL);
    LOBYTE(v8) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(0LL, a2, v7, v8, 0);
  }
  else
  {
    v9 = (char *)StartContext;
    *((_WORD *)StartContext + 1) = 560;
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
          Information = NtfsCommonQueryEa((__int64)v9, (__int64)a2, v10, v11);
          goto LABEL_8;
        case 8:
          Information = NtfsCommonSetEa(v9, (__int64)a2);
          goto LABEL_8;
        case 10:
          Information = NtfsCommonQueryVolumeInfo(v9, a2);
          goto LABEL_8;
        case 11:
          Information = NtfsCommonSetVolumeInfo((_DWORD)v9);
          goto LABEL_8;
        case 14:
          Information = NtfsCommonDeviceControl((__int64)v9, a2);
          goto LABEL_8;
        case 20:
          Information = NtfsCommonQuerySecurityInfo((__int64)v9, (__int64)a2, v10, v11);
          goto LABEL_8;
        case 21:
          Information = NtfsCommonSetSecurityInfo(v9, a2);
          goto LABEL_8;
        case 25:
          Information = NtfsCommonQueryQuota((int)v9);
          goto LABEL_8;
        case 26:
          Information = NtfsCommonSetQuota(v9);
          goto LABEL_8;
        default:
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1644513LL);
          v13 = StartContext;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)StartContext, 3221225488LL, 1644514LL);
          LOBYTE(v11) = v18 != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)v13, a2, -1073741808, v11, 0);
          v7 = -1073741808;
          break;
      }
    }
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v7;
}
