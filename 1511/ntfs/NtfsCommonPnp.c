/*
 * XREFs of NtfsCommonPnp @ 0x1C011EDE0
 * Callers:
 *     NtfsFsdPnp @ 0x1C011EBF0 (NtfsFsdPnp.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001DF0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsCallStorageDriver @ 0x1C0018910 (NtfsCallStorageDriver.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00212B4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021FA0 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockVolumeInternal @ 0x1C003CF3C (NtfsUnlockVolumeInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C003D3B4 (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C003DAD4 (WPP_SF_sq_guid_.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0045D54 (TxfSurpriseShutdownVolume.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownVolume @ 0x1C013E180 (TxfShutdownVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsLockVolumeInternal @ 0x1C019DC68 (NtfsLockVolumeInternal.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C01C65E8 (NtfsTelemetrySurpriseRemoveEvent.c)
 */

__int64 __fastcall NtfsCommonPnp(_DWORD *Context1, __int64 *a2, _BYTE *a3, __int64 a4)
{
  int v6; // edi
  char v7; // bl
  __int64 v8; // rsi
  unsigned __int16 *v9; // rsi
  int v10; // eax
  unsigned __int8 v11; // al
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  char v15; // al
  int v16; // r8d
  bool v17; // bl
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  int v22; // r8d
  unsigned int v23; // ebx
  char v25; // [rsp+30h] [rbp-88h]
  char v26; // [rsp+31h] [rbp-87h]
  int v27; // [rsp+34h] [rbp-84h]
  char v28; // [rsp+38h] [rbp-80h]
  int v29; // [rsp+40h] [rbp-78h]
  NTSTATUS v30; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int16 *v31; // [rsp+50h] [rbp-68h]
  unsigned int v32; // [rsp+58h] [rbp-60h]
  _DWORD *v33; // [rsp+60h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-50h] BYREF
  char v35; // [rsp+C8h] [rbp+10h]
  char v37; // [rsp+D8h] [rbp+20h] BYREF

  v6 = 0;
  v27 = 0;
  v26 = 0;
  v25 = 0;
  v29 = 0;
  v7 = 1;
  v35 = 1;
  v28 = 0;
  v37 = 0;
  if ( *a2 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(*a2 + 184) + 40LL);
    if ( *(_WORD *)(v8 + 2) != 10032
      || ((v9 = (unsigned __int16 *)(v8 + 336)) == 0LL ? (v10 = 0) : (v10 = *v9), v10 != 1793) )
    {
      v23 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741811, 3539265);
      LOBYTE(a4) = *a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, *a2, -1073741811, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 3539266);
      return v23;
    }
    v31 = v9;
    KeInitializeEvent(&Event, NotificationEvent, 0);
  }
  else
  {
    v9 = (unsigned __int16 *)*((_QWORD *)Context1 + 8);
    v31 = v9;
  }
  if ( *((_BYTE *)Context1 + 25) == 1 || *((_BYTE *)Context1 + 25) == 23 )
    KeWaitForSingleObject(v9 + 3348, Executive, 0, 0, 0LL);
  v11 = *((_BYTE *)Context1 + 25);
  if ( v11 == 1 )
    goto LABEL_121;
  if ( v11 > 1u )
  {
    if ( v11 <= 3u )
      goto LABEL_122;
    if ( v11 != 23 )
      goto LABEL_13;
LABEL_121:
    NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
    v25 = 1;
LABEL_122:
    NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v9, 1);
    v26 = 1;
  }
LABEL_13:
  if ( !*a2 )
    goto LABEL_26;
  if ( *((_BYTE *)Context1 + 25) != 1 )
  {
    if ( *((_BYTE *)Context1 + 25) == 2 )
    {
      if ( (*((_DWORD *)v9 + 1) & 0x8000) == 0 )
      {
        v12 = 0;
        goto LABEL_19;
      }
      v12 = NtfsUnlockVolumeInternal(Context1, (__int64)v9, (__int64)a3);
      v27 = v12;
LABEL_20:
      if ( v12 < 0 )
      {
LABEL_78:
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v27, 3539640);
        LOBYTE(a4) = *a2 != 0;
        NtfsExtendedCompleteRequestInternal(0LL, *a2, v27, a4, 0);
        if ( *((_QWORD *)Context1 + 9) == *a2 )
          *((_QWORD *)Context1 + 9) = 0LL;
        *a2 = 0LL;
        goto LABEL_105;
      }
    }
    else if ( *((_BYTE *)Context1 + 25) != 3 )
    {
      if ( *((_BYTE *)Context1 + 25) != 23 )
      {
        v12 = 0;
        goto LABEL_19;
      }
      *((_DWORD *)v9 + 1) |= 0x8000000u;
      *((_DWORD *)v9 + 1) &= ~0x10000u;
    }
    v13 = *(_QWORD *)(*a2 + 184);
    *(_OWORD *)(v13 - 72) = *(_OWORD *)v13;
    *(_OWORD *)(v13 - 56) = *(_OWORD *)(v13 + 16);
    *(_OWORD *)(v13 - 40) = *(_OWORD *)(v13 + 32);
    *(_QWORD *)(v13 - 24) = *(_QWORD *)(v13 + 48);
    *(_BYTE *)(v13 - 69) = 0;
    v33 = Context1;
    v14 = *(_QWORD *)(*a2 + 184);
    *(_QWORD *)(v14 - 16) = NtfsPnpCompletionRoutine;
    *(_QWORD *)(v14 - 8) = &v33;
    *(_BYTE *)(v14 - 69) = 0;
    *(_BYTE *)(v14 - 69) = 64;
    *(_BYTE *)(v14 - 69) = -64;
    *(_BYTE *)(v14 - 69) = -32;
    v27 = NtfsCallStorageDriver(*((_QWORD *)v9 + 26), *a2, 0LL, &v30);
    if ( v27 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v27, 3539687);
      LOBYTE(a4) = *a2 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, *a2, v27, a4, 0);
      if ( *((_QWORD *)Context1 + 9) == *a2 )
        *((_QWORD *)Context1 + 9) = 0LL;
      *a2 = 0LL;
    }
    else
    {
      *((_QWORD *)Context1 + 9) = 0LL;
      *a2 = 0LL;
      if ( v30 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v30, 3539698);
        v27 = v30;
      }
      else
      {
        v27 = 0;
      }
    }
    if ( v27 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      KeClearEvent(&Event);
    }
LABEL_26:
    v15 = *((_BYTE *)Context1 + 25);
    if ( v15 == 3 )
    {
      *((_DWORD *)v9 + 1) &= ~0x8000000u;
      if ( (*((_DWORD *)v9 + 1) & 0x8000) != 0 )
      {
        if ( !*a3 )
        {
          Context1[2] |= 0x10000u;
          _InterlockedIncrement((volatile signed __int32 *)v9 + 61);
          *a3 = 1;
        }
        NtfsUnlockVolumeInternal(Context1, (__int64)v9, (__int64)a3);
      }
    }
    else if ( v15 == 23 )
    {
      if ( (*((_DWORD *)v9 + 1625) & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 1088));
        NtfsReleaseCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
        TxfSurpriseShutdownVolume((__int64)Context1, (__int64)v9);
        NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
        v25 = 1;
        NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v9, 1);
        v26 = 1;
      }
      if ( (*((_DWORD *)v9 + 1) & 1) != 0 )
      {
        if ( !*a3 )
        {
          Context1[2] |= 0x10000u;
          _InterlockedIncrement((volatile signed __int32 *)v9 + 61);
          *a3 = 1;
        }
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetrySurpriseRemoveEvent(v9);
        if ( !*((_DWORD *)v9 + 65) )
        {
          NtfsFlushVolume(Context1, (__int64)v9, 14LL);
          NtfsPerformDismountOnVcb(Context1, 0LL);
        }
      }
    }
    goto LABEL_105;
  }
  while ( 1 )
  {
    if ( (*((_DWORD *)v9 + 1) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v16 = 3539326;
        goto LABEL_37;
      }
      goto LABEL_38;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 3160));
    if ( v7 )
    {
      v29 = (*((_DWORD *)v9 + 1625) & 1) == 0;
      *((_DWORD *)v9 + 1625) |= 1u;
    }
    v32 = *((_DWORD *)v9 + 1624);
    v17 = _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v9 + 789) + 132LL), 4, 4) == 2;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 3160));
    v18 = 0;
    v19 = *((_QWORD *)v9 + 713);
    if ( v19 )
      v18 = *(_DWORD *)(v19 + 192);
    if ( *((_DWORD *)v9 + 60) > (unsigned int)(*((_DWORD *)v9 + 64) + v18) && (!v35 || !v17)
      || *((_DWORD *)v9 + 65)
      || v32 > 1
      || v32 == 1 && !v17 )
    {
      v12 = -1073741823;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 3539387);
LABEL_19:
      v27 = v12;
      goto LABEL_20;
    }
    if ( !v35 )
    {
      NtfsFlushVolume(Context1, (__int64)v9, 7LL);
      _InterlockedIncrement((volatile signed __int32 *)v9 + 61);
      ExReleaseResourceLite((PERESOURCE)(v9 + 1088));
      NtfsReleaseCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
      CcWaitForCurrentLazyWriterActivity();
      NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
      NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v9, 1);
      _InterlockedDecrement((volatile signed __int32 *)v9 + 61);
      if ( (*((_DWORD *)v9 + 1) & 1) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v16 = 3539504;
LABEL_37:
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v16);
        }
LABEL_38:
        v27 = -1073741202;
        goto LABEL_78;
      }
      v20 = 0;
      v21 = *((_QWORD *)v9 + 713);
      if ( v21 )
        v20 = *(_DWORD *)(v21 + 192);
      if ( *((_DWORD *)v9 + 60) > (unsigned int)(*((_DWORD *)v9 + 64) + v20) || *((_DWORD *)v9 + 65) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_71;
        v22 = 3539528;
      }
      else
      {
        if ( *((_DWORD *)v9 + 61) - *((_DWORD *)v9 + 1212) == *((_DWORD *)v9 + 63) )
        {
          v12 = NtfsLockVolumeInternal(Context1, 0LL);
          v27 = v12;
          if ( v12 >= 0 )
            *((_DWORD *)v9 + 1) |= 0x8000000u;
          goto LABEL_20;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_71;
        v22 = 3539539;
      }
      NtfsStatusTraceAndDebugInternal(0LL, -1073741823, v22);
LABEL_71:
      v27 = -1073741823;
      goto LABEL_78;
    }
    ExReleaseResourceLite((PERESOURCE)(v9 + 1088));
    NtfsReleaseCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
    if ( (Context1[2] & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741608, 3539419);
      NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 3539419LL);
    }
    TxfShutdownVolume((_DWORD)Context1, (__int64)&v37);
    v28 = 1;
    NtfsPurgeFileRecordCache((__int64)Context1);
    NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
    v25 = 1;
    NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v9, 1);
    v26 = 1;
    if ( v37 )
      break;
    v7 = 0;
    v35 = 0;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1072103366, 3539458);
  v27 = -1072103366;
LABEL_105:
  if ( *((_BYTE *)Context1 + 25) == 1 )
  {
    if ( v27 < 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 3160));
      *((_DWORD *)v9 + 1625) &= ~v29;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 3160));
    }
    if ( *((_BYTE *)Context1 + 25) == 1 && v27 < 0 && v28 && (*((_DWORD *)v9 + 1) & 0x8000823) == 1 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (Context1[3] & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_4a2c9b5854dc61864e4ca747b9d84495_Traceguids,
          "NtfsCommonPnp",
          *((_QWORD *)v9 + 789),
          *((_QWORD *)v9 + 789) + 672LL);
      }
      TxfQueueRmRestartWorkItem((__int64)v9, *((_QWORD *)v9 + 789), 1);
    }
  }
  if ( v26 )
    NtfsReleaseVcbCheckDelete(Context1, v9);
  if ( v25 )
    NtfsReleaseCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
  if ( (_BYTE)NtfsStatusDebugFlags && v27 )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, v27, 3539865);
  v23 = v27;
  LOBYTE(v6) = v27 >= 0;
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, 0LL, v27, a4, v6);
  return v23;
}
