/*
 * XREFs of TxfSurpriseShutdownVolume @ 0x1C0049388
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003EA0C (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonPnp @ 0x1C0138874 (NtfsCommonPnp.c)
 * Callees:
 *     TxfSeekNextRm @ 0x1C00AFDF4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00AFE78 (TxfSeekFirstRM.c)
 *     TxfShutdownVolume @ 0x1C01EABC8 (TxfShutdownVolume.c)
 */

__int64 __fastcall TxfSurpriseShutdownVolume(__int64 a1, __int64 a2)
{
  __int64 i; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  TxfSeekFirstRM(a2, &v7);
  for ( i = v7; v7; i = v7 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(i + 24) + 208LL));
    _InterlockedOr((volatile signed __int32 *)(i + 136), 0x2000u);
    v4 = v7;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) & 0x800000) != 0 )
    {
      *(_WORD *)(v7 + 120) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) &= ~0x800000u;
    }
    v5 = *(_QWORD *)(i + 24);
    if ( *(_WORD *)(v4 + 120) )
    {
      KeClearEvent((PRKEVENT)v5);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(i + 24) + 208LL));
      KeWaitForSingleObject(*(PVOID *)(i + 24), Executive, 0, 0, 0LL);
    }
    else
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v5 + 208));
    }
    TxfSeekNextRm(&v7);
  }
  return TxfShutdownVolume(a1, 0LL);
}
