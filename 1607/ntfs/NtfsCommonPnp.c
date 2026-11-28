/*
 * XREFs of NtfsCommonPnp @ 0x1C014209C
 * Callers:
 *     NtfsFsdPnp @ 0x1C0141EB0 (NtfsFsdPnp.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCallStorageDriver @ 0x1C001A458 (NtfsCallStorageDriver.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022658 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0022CCC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockVolumeInternal @ 0x1C003B8F4 (NtfsUnlockVolumeInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C003BE74 (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C003C82C (WPP_SF_sq_guid_.c)
 *     TxfSurpriseShutdownVolume @ 0x1C004794C (TxfSurpriseShutdownVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C019836C (NtfsLockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01AA5B8 (NtfsPerformSurpriseRemoval.c)
 *     TxfShutdownVolume @ 0x1C01D42A0 (TxfShutdownVolume.c)
 */

__int64 __fastcall NtfsCommonPnp(__int64 a1, _IRP **a2, _BYTE *a3)
{
  int v5; // edi
  char v6; // bl
  __int64 v7; // rsi
  unsigned __int16 *v8; // rsi
  int v9; // eax
  unsigned __int8 v10; // al
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  char v14; // al
  __int64 v15; // r8
  int v16; // ecx
  bool v17; // bl
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned int v23; // ebx
  char v25; // [rsp+30h] [rbp-88h]
  char v26; // [rsp+31h] [rbp-87h]
  NTSTATUS v27; // [rsp+34h] [rbp-84h]
  char v28; // [rsp+38h] [rbp-80h]
  unsigned __int32 v29; // [rsp+44h] [rbp-74h] BYREF
  int v30; // [rsp+48h] [rbp-70h]
  unsigned __int16 *v31; // [rsp+50h] [rbp-68h]
  unsigned int v32; // [rsp+58h] [rbp-60h]
  __int64 v33; // [rsp+60h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-50h] BYREF
  char v35; // [rsp+C8h] [rbp+10h]
  __int64 v37; // [rsp+D8h] [rbp+20h] BYREF

  v5 = 0;
  v27 = 0;
  v25 = 0;
  v26 = 0;
  v30 = 0;
  v6 = 1;
  v35 = 1;
  v28 = 0;
  LOBYTE(v37) = 0;
  if ( *a2 )
  {
    v7 = *(_QWORD *)(*((_QWORD *)*a2 + 23) + 40LL);
    if ( *(_WORD *)(v7 + 2) != 9776
      || ((v8 = (unsigned __int16 *)(v7 + 336)) == 0LL ? (v9 = 0) : (v9 = *v8), v9 != 1793) )
    {
      v23 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3539265LL);
      NtfsExtendedCompleteRequestInternal(a1, *a2, -1073741811, *a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 3539266LL);
      return v23;
    }
    v31 = v8;
    KeInitializeEvent(&Event, NotificationEvent, 0);
  }
  else
  {
    v8 = *(unsigned __int16 **)(a1 + 64);
    v31 = v8;
  }
  if ( *(_BYTE *)(a1 + 25) == 1 || *(_BYTE *)(a1 + 25) == 23 )
    KeWaitForSingleObject(v8 + 3352, Executive, 0, 0, 0LL);
  v10 = *(_BYTE *)(a1 + 25);
  if ( v10 == 1 )
    goto LABEL_118;
  if ( v10 > 1u )
  {
    if ( v10 <= 3u )
      goto LABEL_119;
    if ( v10 != 23 )
      goto LABEL_13;
LABEL_118:
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v8, 18);
    v26 = 1;
LABEL_119:
    NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v8, 1);
    v25 = 1;
  }
LABEL_13:
  if ( !*a2 )
    goto LABEL_26;
  if ( *(_BYTE *)(a1 + 25) != 1 )
  {
    if ( *(_BYTE *)(a1 + 25) == 2 )
    {
      if ( (*((_DWORD *)v8 + 1) & 0x8000) == 0 )
      {
        v11 = 0;
        goto LABEL_19;
      }
      v11 = NtfsUnlockVolumeInternal((PVOID)a1, (__int64)v8, (__int64)a3);
      v27 = v11;
LABEL_20:
      if ( v11 < 0 )
      {
LABEL_78:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v27, 3539639LL);
        NtfsExtendedCompleteRequestInternal(0LL, *a2, v27, *a2 != 0LL, 0);
        if ( *(_IRP **)(a1 + 72) == *a2 )
          *(_QWORD *)(a1 + 72) = 0LL;
        *a2 = 0LL;
        goto LABEL_102;
      }
    }
    else if ( *(_BYTE *)(a1 + 25) != 3 )
    {
      if ( *(_BYTE *)(a1 + 25) != 23 )
      {
        v11 = 0;
        goto LABEL_19;
      }
      _InterlockedOr((volatile signed __int32 *)v8 + 1, 0x8000000u);
      _InterlockedAnd((volatile signed __int32 *)v8 + 1, 0xFFFEFFFF);
    }
    v12 = *((_QWORD *)*a2 + 23);
    *(_OWORD *)(v12 - 72) = *(_OWORD *)v12;
    *(_OWORD *)(v12 - 56) = *(_OWORD *)(v12 + 16);
    *(_OWORD *)(v12 - 40) = *(_OWORD *)(v12 + 32);
    *(_QWORD *)(v12 - 24) = *(_QWORD *)(v12 + 48);
    *(_BYTE *)(v12 - 69) = 0;
    v33 = a1;
    v13 = *((_QWORD *)*a2 + 23);
    *(_QWORD *)(v13 - 16) = NtfsPnpCompletionRoutine;
    *(_QWORD *)(v13 - 8) = &v33;
    *(_BYTE *)(v13 - 69) = 0;
    *(_BYTE *)(v13 - 69) = 64;
    *(_BYTE *)(v13 - 69) = -64;
    *(_BYTE *)(v13 - 69) = -32;
    v27 = NtfsCallStorageDriver(*((_QWORD *)v8 + 27), (__int64)*a2, (__int64)v8, 0LL, 0LL, &v29);
    if ( v27 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v27, 3539688LL);
      NtfsExtendedCompleteRequestInternal(0LL, *a2, v27, *a2 != 0LL, 0);
      if ( *(_IRP **)(a1 + 72) == *a2 )
        *(_QWORD *)(a1 + 72) = 0LL;
      *a2 = 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 72) = 0LL;
      *a2 = 0LL;
      if ( v29 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v29, 3539699LL);
        v27 = v29;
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
    v14 = *(_BYTE *)(a1 + 25);
    if ( v14 == 3 )
    {
      _InterlockedAnd((volatile signed __int32 *)v8 + 1, 0xF7FFFFFF);
      if ( (*((_DWORD *)v8 + 1) & 0x8000) != 0 )
      {
        if ( !*a3 )
        {
          *(_DWORD *)(a1 + 8) |= 0x10000u;
          _InterlockedIncrement((volatile signed __int32 *)v8 + 63);
          *a3 = 1;
        }
        NtfsUnlockVolumeInternal((PVOID)a1, (__int64)v8, (__int64)a3);
      }
    }
    else if ( v14 == 23 )
    {
      if ( (*((_DWORD *)v8 + 1627) & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)v8 + 21);
        NtfsReleaseCheckpointSynchronization(a1, (__int64)v8, 18);
        TxfSurpriseShutdownVolume(a1, (__int64)v8);
        NtfsAcquireCheckpointSynchronization(a1, (__int64)v8, 18);
        v26 = 1;
        NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v8, 1);
        v25 = 1;
      }
      if ( (*((_DWORD *)v8 + 1) & 1) != 0 )
      {
        if ( !*a3 )
        {
          *(_DWORD *)(a1 + 8) |= 0x10000u;
          _InterlockedIncrement((volatile signed __int32 *)v8 + 63);
          *a3 = 1;
        }
        NtfsPerformSurpriseRemoval((PVOID)a1);
      }
    }
    goto LABEL_102;
  }
  while ( 1 )
  {
    if ( (*((_DWORD *)v8 + 1) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v15 = 3539326LL;
        goto LABEL_37;
      }
      goto LABEL_38;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)v8 + 113);
    if ( v6 )
    {
      v16 = *((_DWORD *)v8 + 1627);
      v30 = (v16 & 1) == 0;
      *((_DWORD *)v8 + 1627) = v16 | 1;
    }
    v32 = *((_DWORD *)v8 + 1626);
    v17 = _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v8 + 790) + 132LL), 4, 4) == 2;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)v8 + 113);
    v18 = 0;
    v19 = *((_QWORD *)v8 + 714);
    if ( v19 )
      v18 = *(_DWORD *)(v19 + 192);
    if ( *((_DWORD *)v8 + 62) > (unsigned int)(*((_DWORD *)v8 + 66) + v18) && (!v35 || !v17)
      || *((_DWORD *)v8 + 67)
      || v32 > 1
      || v32 == 1 && !v17 )
    {
      v11 = -1073741823;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 3539387LL);
LABEL_19:
      v27 = v11;
      goto LABEL_20;
    }
    if ( !v35 )
    {
      NtfsFlushVolume((_DWORD *)a1, (__int64)v8, 7);
      _InterlockedIncrement((volatile signed __int32 *)v8 + 63);
      ExReleaseResourceLite((PERESOURCE)v8 + 21);
      NtfsReleaseCheckpointSynchronization(a1, (__int64)v8, 18);
      CcWaitForCurrentLazyWriterActivity();
      NtfsAcquireCheckpointSynchronization(a1, (__int64)v8, 18);
      NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v8, 1);
      _InterlockedDecrement((volatile signed __int32 *)v8 + 63);
      if ( (*((_DWORD *)v8 + 1) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v15 = 3539504LL;
LABEL_37:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v15);
        }
LABEL_38:
        v27 = -1073741202;
        goto LABEL_78;
      }
      v20 = 0;
      v21 = *((_QWORD *)v8 + 714);
      if ( v21 )
        v20 = *(_DWORD *)(v21 + 192);
      if ( *((_DWORD *)v8 + 62) > (unsigned int)(*((_DWORD *)v8 + 66) + v20) || *((_DWORD *)v8 + 67) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_71;
        v22 = 3539528LL;
      }
      else
      {
        if ( *((_DWORD *)v8 + 63) - *((_DWORD *)v8 + 1214) == *((_DWORD *)v8 + 65) )
        {
          v11 = NtfsLockVolumeInternal((PVOID)a1, 0LL);
          v27 = v11;
          if ( v11 >= 0 )
            _InterlockedOr((volatile signed __int32 *)v8 + 1, 0x8000000u);
          goto LABEL_20;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_71;
        v22 = 3539539LL;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v22);
LABEL_71:
      v27 = -1073741823;
      goto LABEL_78;
    }
    ExReleaseResourceLite((PERESOURCE)v8 + 21);
    NtfsReleaseCheckpointSynchronization(a1, (__int64)v8, 18);
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 3539419LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3539419LL);
    }
    TxfShutdownVolume(a1, (__int64)&v37);
    v28 = 1;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v8, 18);
    v26 = 1;
    NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v8, 1);
    v25 = 1;
    if ( (_BYTE)v37 )
      break;
    v6 = 0;
    v35 = 0;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019003A, 3539458LL);
  v27 = -1072103366;
LABEL_102:
  if ( *(_BYTE *)(a1 + 25) == 1 )
  {
    if ( v27 < 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)v8 + 113);
      *((_DWORD *)v8 + 1627) &= ~v30;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)v8 + 113);
    }
    if ( *(_BYTE *)(a1 + 25) == 1 && v27 < 0 && v28 && (*((_DWORD *)v8 + 1) & 0x8000823) == 1 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_13b73a18a74b3ec1f0fee813428fed34_Traceguids,
          "NtfsCommonPnp",
          *((_QWORD *)v8 + 790),
          *((_QWORD *)v8 + 790) + 672LL);
      }
      TxfQueueRmRestartWorkItem((__int64)v8, *((_QWORD *)v8 + 790), 1);
    }
  }
  if ( v25 )
    NtfsReleaseVcbCheckDelete((_DWORD *)a1, v8);
  if ( v26 )
    NtfsReleaseCheckpointSynchronization(a1, (__int64)v8, 18);
  if ( NtfsStatusDebugFlags && v27 )
    NtfsStatusTraceAndDebugInternal(a1, v27, 3539866LL);
  v23 = v27;
  LOBYTE(v5) = v27 >= 0;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, v27, 1u, v5);
  return v23;
}
