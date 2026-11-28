/*
 * XREFs of TxfSeekFirstRM @ 0x1C00FB590
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003CDB0 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfSurpriseShutdownVolume @ 0x1C004794C (TxfSurpriseShutdownVolume.c)
 *     TxfThawRmsWorker @ 0x1C0047A50 (TxfThawRmsWorker.c)
 *     TxfCheckpointTimerWork @ 0x1C00FAE4C (TxfCheckpointTimerWork.c)
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00FB290 (TxfFlushTxfLsnForNtfsLsn.c)
 *     NtfsCommonDeviceControl @ 0x1C018B5F8 (NtfsCommonDeviceControl.c)
 *     NtfsAcquireAllFiles @ 0x1C01B0FD8 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01B1384 (NtfsReleaseAllFiles.c)
 *     TxfShutdownVolume @ 0x1C01D42A0 (TxfShutdownVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfSeekFirstRM(struct _FAST_MUTEX *a1, volatile signed __int32 **a2)
{
  struct _FAST_MUTEX *v2; // rsi
  ULONG *p_OldIrql; // rbx
  volatile signed __int32 *v6; // rcx
  signed __int32 v7; // eax
  bool v8; // zf
  bool v9; // sf
  bool v10; // of
  volatile signed __int32 *v11; // rax

  v2 = a1 + 113;
  ExAcquireFastMutexUnsafe(a1 + 113);
  p_OldIrql = &a1[103].OldIrql;
  v6 = *(volatile signed __int32 **)p_OldIrql;
  if ( *(ULONG **)p_OldIrql == p_OldIrql )
    goto LABEL_6;
  while ( 1 )
  {
    *a2 = v6;
    v7 = _InterlockedIncrement(v6 + 16);
    v10 = __OFSUB__(v7, 1);
    v8 = v7 == 1;
    v9 = v7 - 1 < 0;
    v11 = *a2;
    if ( !(v9 ^ v10 | v8) )
      break;
    _InterlockedDecrement(v11 + 16);
    v6 = *(volatile signed __int32 **)v6;
    if ( v6 == (volatile signed __int32 *)p_OldIrql )
      goto LABEL_4;
  }
  _InterlockedAdd(v11 + 16, 1u);
  _InterlockedAdd(*a2 + 13, 1u);
  _InterlockedDecrement(*a2 + 16);
LABEL_4:
  if ( v6 == (volatile signed __int32 *)p_OldIrql )
LABEL_6:
    *a2 = 0LL;
  ExReleaseFastMutexUnsafe(v2);
}
