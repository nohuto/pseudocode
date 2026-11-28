/*
 * XREFs of TxfSeekFirstRM @ 0x1C00AFE78
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003FDC8 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0049388 (TxfSurpriseShutdownVolume.c)
 *     TxfThawRmsWorker @ 0x1C0049490 (TxfThawRmsWorker.c)
 *     NtfsReleaseAllFiles @ 0x1C009CFA4 (NtfsReleaseAllFiles.c)
 *     NtfsAcquireAllFiles @ 0x1C009D170 (NtfsAcquireAllFiles.c)
 *     TxfCheckpointTimerWork @ 0x1C00AF2E0 (TxfCheckpointTimerWork.c)
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00AFB50 (TxfFlushTxfLsnForNtfsLsn.c)
 *     NtfsCommonDeviceControl @ 0x1C01AA3AC (NtfsCommonDeviceControl.c)
 *     TxfShutdownVolume @ 0x1C01EABC8 (TxfShutdownVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfSeekFirstRM(__int64 a1, volatile signed __int32 **a2)
{
  struct _FAST_MUTEX *v2; // rsi
  volatile signed __int32 **v5; // rbx
  volatile signed __int32 *v6; // rcx
  signed __int32 v7; // eax
  bool v8; // zf
  bool v9; // sf
  bool v10; // of
  volatile signed __int32 *v11; // rax

  v2 = (struct _FAST_MUTEX *)(a1 + 6376);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6376));
  v5 = (volatile signed __int32 **)(a1 + 5864);
  v6 = *v5;
  if ( *v5 == (volatile signed __int32 *)v5 )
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
    if ( v6 == (volatile signed __int32 *)v5 )
      goto LABEL_4;
  }
  _InterlockedAdd(v11 + 16, 1u);
  _InterlockedAdd(*a2 + 13, 1u);
  _InterlockedDecrement(*a2 + 16);
LABEL_4:
  if ( v6 == (volatile signed __int32 *)v5 )
LABEL_6:
    *a2 = 0LL;
  ExReleaseFastMutexUnsafe(v2);
}
