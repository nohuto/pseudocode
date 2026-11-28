/*
 * XREFs of NtfsFsdPnp @ 0x1C011EBF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021FA0 (NtfsReleaseVcbCheckDelete.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCommonPnp @ 0x1C011EDE0 (NtfsCommonPnp.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdPnp(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  int v3; // ebx
  void *v4; // rsi
  unsigned __int8 v5; // cl
  char v6; // r8
  char v7; // dl
  ULONG_PTR v8; // r15
  _BYTE v10[80]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v12; // [rsp+B8h] [rbp+20h] BYREF

  v2 = a2;
  v3 = 0;
  memset(v10, 0, 40);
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
      v4 = (void *)v12;
      NtfsUpdateIrpContextWithTopLevel(v12, v8);
      goto LABEL_9;
    }
    if ( v3 != -1073741432 )
      break;
    NtfsCheckpointForLogFileFull(v4);
LABEL_9:
    if ( v4 )
      NtfsPreRequestProcessingExtend((__int64)v4, v3);
    v3 = NtfsCommonPnp(v4);
    v2 = a2;
  }
  if ( v3 == -1073741608 )
    goto LABEL_9;
  KeLeaveCriticalRegion();
  return (unsigned int)v3;
}
