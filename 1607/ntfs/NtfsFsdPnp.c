/*
 * XREFs of NtfsFsdPnp @ 0x1C0141EB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0022CCC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCommonPnp @ 0x1C014209C (NtfsCommonPnp.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdPnp(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  int v3; // ebx
  __int64 v4; // rsi
  unsigned __int8 v5; // cl
  char v6; // r8
  char v7; // dl
  ULONG_PTR v8; // r15
  _BYTE v10[80]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v12; // [rsp+B8h] [rbp+20h] BYREF

  v2 = a2;
  v3 = 0;
  memset(v10, 0, 0x28uLL);
  v4 = 0LL;
  v12 = 0LL;
  KeEnterCriticalRegion();
  v5 = *(_BYTE *)(*(_QWORD *)(v2 + 184) + 1LL);
  if ( v5 && (v5 <= 3u || v5 == 23) )
  {
    v6 = 0;
    v7 = 0;
  }
  else
  {
    v6 = 1;
    v7 = 1;
  }
  v8 = NtfsInitializeTopLevelIrp((__int64)v10, v7, v6);
  while ( 1 )
  {
    if ( v3 >= 0 && !v4 )
    {
      NtfsInitializeIrpContext(v2, 1, 1, (void **)&v12);
      v4 = v12;
      NtfsUpdateIrpContextWithTopLevel(v12, v8);
      goto LABEL_9;
    }
    if ( v3 != -1073741432 )
      break;
    NtfsCheckpointForLogFileFull(v4);
LABEL_9:
    if ( v4 )
      NtfsPreRequestProcessingExtend(v4, v3);
    v3 = NtfsCommonPnp(v4);
    v2 = a2;
  }
  if ( v3 == -1073741608 )
    goto LABEL_9;
  KeLeaveCriticalRegion();
  return (unsigned int)v3;
}
