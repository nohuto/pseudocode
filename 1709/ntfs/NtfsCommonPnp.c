/*
 * XREFs of NtfsCommonPnp @ 0x1C014BDB4
 * Callers:
 *     NtfsFsdPnp @ 0x1C014BBC0 (NtfsFsdPnp.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C000D820 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00235FC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsCallStorageDriver @ 0x1C0024058 (NtfsCallStorageDriver.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002DEEC (NtfsUnlockVolumeInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C00436F8 (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C00442F4 (WPP_SF_sq_guid_.c)
 *     TxfSurpriseShutdownVolume @ 0x1C004C9E8 (TxfSurpriseShutdownVolume.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownVolume @ 0x1C0141F54 (TxfShutdownVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C016C48C (NtfsLockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01DC4E4 (NtfsPerformSurpriseRemoval.c)
 */

__int64 __fastcall NtfsCommonPnp(__int64 a1, _IRP **a2, _BYTE *a3, __int64 a4)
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
  __int64 v16; // r8
  int v17; // ecx
  bool v18; // bl
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r9
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // eax
  unsigned int v26; // ebx
  char v28; // [rsp+30h] [rbp-88h]
  char v29; // [rsp+31h] [rbp-87h]
  NTSTATUS v30; // [rsp+34h] [rbp-84h]
  char v31; // [rsp+38h] [rbp-80h]
  unsigned __int32 v32; // [rsp+44h] [rbp-74h] BYREF
  int v33; // [rsp+48h] [rbp-70h]
  unsigned __int16 *v34; // [rsp+50h] [rbp-68h]
  unsigned int v35; // [rsp+58h] [rbp-60h]
  __int64 v36; // [rsp+60h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-50h] BYREF
  char v38; // [rsp+C8h] [rbp+10h]
  char v40; // [rsp+D8h] [rbp+20h] BYREF

  v6 = 0;
  v30 = 0;
  v28 = 0;
  v29 = 0;
  v33 = 0;
  v7 = 1;
  v38 = 1;
  v31 = 0;
  v40 = 0;
  if ( *a2 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)*a2 + 23) + 40LL);
    if ( *(_WORD *)(v8 + 2) != 9728
      || ((v9 = (unsigned __int16 *)(v8 + 336)) == 0LL ? (v10 = 0) : (v10 = *v9), v10 != 1793) )
    {
      v26 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3539265LL);
      LOBYTE(a4) = *a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, *a2, -1073741811, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3539266LL);
      return v26;
    }
    v34 = v9;
    KeInitializeEvent(&Event, NotificationEvent, 0);
  }
  else
  {
    v9 = *(unsigned __int16 **)(a1 + 64);
    v34 = v9;
  }
  if ( *(_BYTE *)(a1 + 25) == 1 || *(_BYTE *)(a1 + 25) == 23 )
    KeWaitForSingleObject(v9 + 3344, Executive, 0, 0, 0LL);
  v11 = *(_BYTE *)(a1 + 25);
  if ( v11 == 1 )
    goto LABEL_118;
  if ( v11 > 1u )
  {
    if ( v11 <= 3u )
      goto LABEL_119;
    if ( v11 != 23 )
      goto LABEL_13;
LABEL_118:
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v9, 18);
    v29 = 1;
LABEL_119:
    NtfsAcquireExclusiveVcb(a1, (__int64)v9, 1);
    v28 = 1;
  }
LABEL_13:
  if ( !*a2 )
    goto LABEL_26;
  if ( *(_BYTE *)(a1 + 25) != 1 )
  {
    if ( *(_BYTE *)(a1 + 25) == 2 )
    {
      if ( (*((_DWORD *)v9 + 1) & 0x8000) == 0 )
      {
        v12 = 0;
        goto LABEL_19;
      }
      v12 = NtfsUnlockVolumeInternal(a1, (__int64)v9, (__int64)a3);
      v30 = v12;
LABEL_20:
      if ( v12 < 0 )
      {
LABEL_78:
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v30, 3539639LL);
        LOBYTE(a4) = *a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(0LL, *a2, v30, a4, 0);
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
        v12 = 0;
        goto LABEL_19;
      }
      _InterlockedOr((volatile signed __int32 *)v9 + 1, 0x8000000u);
      _InterlockedAnd((volatile signed __int32 *)v9 + 1, 0xFFFEFFFF);
    }
    v13 = *((_QWORD *)*a2 + 23);
    *(_OWORD *)(v13 - 72) = *(_OWORD *)v13;
    *(_OWORD *)(v13 - 56) = *(_OWORD *)(v13 + 16);
    *(_OWORD *)(v13 - 40) = *(_OWORD *)(v13 + 32);
    *(_QWORD *)(v13 - 24) = *(_QWORD *)(v13 + 48);
    *(_BYTE *)(v13 - 69) = 0;
    v36 = a1;
    v14 = *((_QWORD *)*a2 + 23);
    *(_QWORD *)(v14 - 16) = NtfsPnpCompletionRoutine;
    *(_QWORD *)(v14 - 8) = &v36;
    *(_BYTE *)(v14 - 69) = 0;
    *(_BYTE *)(v14 - 69) = 64;
    *(_BYTE *)(v14 - 69) = -64;
    *(_BYTE *)(v14 - 69) = -32;
    v30 = NtfsCallStorageDriver(*((_QWORD *)v9 + 27), (__int64)*a2, (__int64)v9, 0LL, 0LL, &v32);
    if ( v30 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v30, 3539688LL);
      LOBYTE(a4) = *a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, *a2, v30, a4, 0);
      if ( *(_IRP **)(a1 + 72) == *a2 )
        *(_QWORD *)(a1 + 72) = 0LL;
      *a2 = 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 72) = 0LL;
      *a2 = 0LL;
      if ( v32 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v32, 3539699LL);
        v30 = v32;
      }
      else
      {
        v30 = 0;
      }
    }
    if ( v30 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      KeClearEvent(&Event);
    }
LABEL_26:
    v15 = *(_BYTE *)(a1 + 25);
    if ( v15 == 3 )
    {
      _InterlockedAnd((volatile signed __int32 *)v9 + 1, 0xF7FFFFFF);
      if ( (*((_DWORD *)v9 + 1) & 0x8000) != 0 )
      {
        if ( !*a3 )
        {
          *(_DWORD *)(a1 + 8) |= 0x10000u;
          _InterlockedIncrement((volatile signed __int32 *)v9 + 63);
          *a3 = 1;
        }
        NtfsUnlockVolumeInternal(a1, (__int64)v9, (__int64)a3);
      }
    }
    else if ( v15 == 23 )
    {
      if ( (*((_DWORD *)v9 + 1623) & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 1116));
        NtfsReleaseCheckpointSynchronization(a1, (__int64)v9, 18);
        TxfSurpriseShutdownVolume(a1, (__int64)v9);
        NtfsAcquireCheckpointSynchronization(a1, (__int64)v9, 18);
        v29 = 1;
        NtfsAcquireExclusiveVcb(a1, (__int64)v9, 1);
        v28 = 1;
      }
      if ( (*((_DWORD *)v9 + 1) & 1) != 0 )
      {
        if ( !*a3 )
        {
          *(_DWORD *)(a1 + 8) |= 0x10000u;
          _InterlockedIncrement((volatile signed __int32 *)v9 + 63);
          *a3 = 1;
        }
        NtfsPerformSurpriseRemoval(a1, v9);
      }
    }
    goto LABEL_102;
  }
  while ( 1 )
  {
    if ( (*((_DWORD *)v9 + 1) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v16 = 3539326LL;
        goto LABEL_37;
      }
      goto LABEL_38;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 3156));
    if ( v7 )
    {
      v17 = *((_DWORD *)v9 + 1623);
      v33 = (v17 & 1) == 0;
      *((_DWORD *)v9 + 1623) = v17 | 1;
    }
    v35 = *((_DWORD *)v9 + 1622);
    v18 = _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v9 + 788) + 132LL), 4, 4) == 2;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 3156));
    v19 = 0;
    v20 = *((_QWORD *)v9 + 712);
    if ( v20 )
      v19 = *(_DWORD *)(v20 + 192);
    if ( *((_DWORD *)v9 + 62) > (unsigned int)(*((_DWORD *)v9 + 66) + v19) && (!v38 || !v18)
      || *((_DWORD *)v9 + 67)
      || v35 > 1
      || v35 == 1 && !v18 )
    {
      v12 = -1073741823;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3539387LL);
LABEL_19:
      v30 = v12;
      goto LABEL_20;
    }
    if ( !v38 )
    {
      NtfsFlushVolume((_DWORD *)a1, (__int64)v9, 7u);
      _InterlockedIncrement((volatile signed __int32 *)v9 + 63);
      ExReleaseResourceLite((PERESOURCE)(v9 + 1116));
      NtfsReleaseCheckpointSynchronization(a1, (__int64)v9, 18);
      CcWaitForCurrentLazyWriterActivity();
      NtfsAcquireCheckpointSynchronization(a1, (__int64)v9, 18);
      NtfsAcquireExclusiveVcb(a1, (__int64)v9, 1);
      _InterlockedDecrement((volatile signed __int32 *)v9 + 63);
      if ( (*((_DWORD *)v9 + 1) & 1) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v16 = 3539504LL;
LABEL_37:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v16);
        }
LABEL_38:
        v30 = -1073741202;
        goto LABEL_78;
      }
      v22 = 0;
      v23 = *((_QWORD *)v9 + 712);
      if ( v23 )
        v22 = *(_DWORD *)(v23 + 192);
      if ( *((_DWORD *)v9 + 62) > (unsigned int)(*((_DWORD *)v9 + 66) + v22) || *((_DWORD *)v9 + 67) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_71;
        v24 = 3539528LL;
      }
      else
      {
        if ( *((_DWORD *)v9 + 63) - *((_DWORD *)v9 + 1226) == *((_DWORD *)v9 + 65) )
        {
          v25 = NtfsLockVolumeInternal(a1, (_DWORD)v9, 0, a4, 0LL);
          v12 = v25;
          v30 = v25;
          if ( v25 >= 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v9 + 1, 0x8000000u);
            v12 = v25;
          }
          goto LABEL_20;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_71;
        v24 = 3539539LL;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, v24);
LABEL_71:
      v30 = -1073741823;
      goto LABEL_78;
    }
    ExReleaseResourceLite((PERESOURCE)(v9 + 1116));
    NtfsReleaseCheckpointSynchronization(a1, (__int64)v9, 18);
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3539419LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3539419LL);
    }
    TxfShutdownVolume(a1, (__int64)v9, 0LL, v21, (__int64)&v40);
    v31 = 1;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v9, 18);
    v29 = 1;
    NtfsAcquireExclusiveVcb(a1, (__int64)v9, 1);
    v28 = 1;
    if ( v40 )
      break;
    v7 = 0;
    v38 = 0;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863930LL, 3539458LL);
  v30 = -1072103366;
LABEL_102:
  if ( *(_BYTE *)(a1 + 25) == 1 )
  {
    if ( v30 < 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 3156));
      *((_DWORD *)v9 + 1623) &= ~v33;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 3156));
    }
    if ( *(_BYTE *)(a1 + 25) == 1 && v30 < 0 && v31 && (*((_DWORD *)v9 + 1) & 0x8000823) == 1 )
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
          *((_QWORD *)v9 + 788),
          *((_QWORD *)v9 + 788) + 672LL);
      }
      TxfQueueRmRestartWorkItem((__int64)v9, *((_QWORD *)v9 + 788), 1);
    }
  }
  if ( v28 )
    NtfsReleaseVcbCheckDelete(a1, (__int64)v9);
  if ( v29 )
    NtfsReleaseCheckpointSynchronization(a1, (__int64)v9, 18);
  if ( (_BYTE)NtfsStatusDebugFlags && v30 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v30, 3539866LL);
  v26 = v30;
  LOBYTE(v6) = v30 >= 0;
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, v30, a4, v6);
  return v26;
}
