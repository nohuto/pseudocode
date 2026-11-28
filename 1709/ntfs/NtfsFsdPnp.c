/*
 * XREFs of NtfsFsdPnp @ 0x1C014BBC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00235FC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCommonPnp @ 0x1C014BDB4 (NtfsCommonPnp.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdPnp(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  int v3; // edi
  int v4; // ebx
  _QWORD *v5; // rsi
  char v6; // r12
  unsigned __int8 v7; // cl
  char v8; // r8
  char v9; // dl
  ULONG_PTR v10; // r15
  _DWORD *v11; // rbx
  __int64 v12; // r9
  bool v13; // sf
  int v15; // [rsp+30h] [rbp-68h]
  _BYTE v16[80]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+10h] BYREF
  char v18; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+20h] BYREF

  v17 = a2;
  v2 = a2;
  v3 = 0;
  v4 = 0;
  v15 = 0;
  memset(v16, 0, 0x28uLL);
  v5 = 0LL;
  v19 = 0LL;
  v6 = 0;
  v18 = 0;
  KeEnterCriticalRegion();
  v7 = *(_BYTE *)(*(_QWORD *)(v2 + 184) + 1LL);
  if ( v7 && (v7 <= 3u || v7 == 23) )
  {
    v8 = 0;
    v9 = 0;
  }
  else
  {
    v8 = 1;
    v9 = 1;
  }
  v10 = NtfsInitializeTopLevelIrp((__int64)v16, v9, v8);
  while ( 1 )
  {
    if ( v4 >= 0 && !v5 )
    {
      NtfsInitializeIrpContext(v2, 1, 1, (void **)&v19);
      v5 = (_QWORD *)v19;
      NtfsUpdateIrpContextWithTopLevel(v19, v10);
      goto LABEL_9;
    }
    if ( v4 != -1073741432 )
      break;
    NtfsCheckpointForLogFileFull(v5);
LABEL_9:
    if ( v5 )
      NtfsPreRequestProcessingExtend((__int64)v5, v4);
    v4 = NtfsCommonPnp(v5, &v17, &v18);
    v15 = v4;
    v2 = v17;
    v6 = v18;
  }
  if ( v4 == -1073741608 )
    goto LABEL_9;
  if ( !v6 )
    goto LABEL_22;
  NtfsAcquireExclusiveVcb((__int64)v5, v5[8], 1);
  _InterlockedDecrement((volatile signed __int32 *)(v5[8] + 252LL));
  v11 = (_DWORD *)v19;
  NtfsReleaseVcbCheckDelete(v19, v5[8]);
  v11[2] &= ~0x10000u;
  v4 = v15;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v13 = v15 < 0;
    if ( v15 )
    {
      NtfsStatusTraceAndDebugInternal(v19, (unsigned int)v15, 3539142LL);
      goto LABEL_19;
    }
  }
  else
  {
LABEL_19:
    v13 = v15 < 0;
  }
  LOBYTE(v3) = !v13;
  LOBYTE(v12) = 1;
  NtfsExtendedCompleteRequestInternal(v19, 0LL, v15, v12, v3);
LABEL_22:
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
