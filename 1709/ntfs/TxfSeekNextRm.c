/*
 * XREFs of TxfSeekNextRm @ 0x1C00B24D4
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfThawRmsWorker @ 0x1C0001400 (TxfThawRmsWorker.c)
 *     TxfSurpriseShutdownVolume @ 0x1C004C9E8 (TxfSurpriseShutdownVolume.c)
 *     NtfsCommonDeviceControl @ 0x1C00A5390 (NtfsCommonDeviceControl.c)
 *     TxfCheckpointTimerWork @ 0x1C00B1A48 (TxfCheckpointTimerWork.c)
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00B2230 (TxfFlushTxfLsnForNtfsLsn.c)
 *     NtfsAcquireAllFiles @ 0x1C013E868 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C013F34C (NtfsReleaseAllFiles.c)
 *     TxfShutdownVolume @ 0x1C0141F54 (TxfShutdownVolume.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfSeekNextRm(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdi
  __int64 v3; // rbx
  struct _FAST_MUTEX *v4; // rbp
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rdx
  __int64 result; // rax
  signed __int32 v8; // eax
  bool v9; // zf
  bool v10; // sf
  bool v11; // of
  volatile signed __int32 *v12; // rax

  v1 = *a1;
  v3 = *((_QWORD *)*a1 + 2);
  v4 = (struct _FAST_MUTEX *)(v3 + 6312);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v3 + 6312));
  v5 = (volatile signed __int32 *)(v3 + 5800);
  v6 = *(volatile signed __int32 **)*a1;
  if ( v6 == v5 )
    goto LABEL_2;
  while ( 1 )
  {
    *a1 = v6;
    v8 = _InterlockedIncrement(v6 + 16);
    v11 = __OFSUB__(v8, 1);
    v9 = v8 == 1;
    v10 = v8 - 1 < 0;
    v12 = *a1;
    if ( !(v10 ^ v11 | v9) )
      break;
    _InterlockedDecrement(v12 + 16);
    v6 = *(volatile signed __int32 **)v6;
    if ( v6 == v5 )
      goto LABEL_9;
  }
  _InterlockedAdd(v12 + 16, 1u);
  _InterlockedAdd(*a1 + 13, 1u);
  _InterlockedDecrement(*a1 + 16);
LABEL_9:
  if ( v6 == v5 )
LABEL_2:
    *a1 = 0LL;
  ExReleaseFastMutexUnsafe(v4);
  _InterlockedDecrement(v1 + 13);
  result = (unsigned int)_InterlockedExchangeAdd(v1 + 16, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TxfDeleteTxfRmcb((PVOID)v1);
  return result;
}
