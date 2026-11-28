/*
 * XREFs of NtfsCommonPnp @ 0x1C0138874
 * Callers:
 *     NtfsFsdPnp @ 0x1C0138680 (NtfsFsdPnp.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0003238 (NtfsCallStorageDriver.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0019340 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022CE4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0023468 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockVolumeInternal @ 0x1C003E92C (NtfsUnlockVolumeInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C003EDFC (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C003F800 (WPP_SF_sq_guid_.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0049388 (TxfSurpriseShutdownVolume.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsLockVolumeInternal @ 0x1C01B708C (NtfsLockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01C8C2C (NtfsPerformSurpriseRemoval.c)
 *     TxfShutdownVolume @ 0x1C01EABC8 (TxfShutdownVolume.c)
 */

__int64 __fastcall NtfsCommonPnp(_QWORD *Context1, _IRP **a2, _BYTE *a3, __int64 a4)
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
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int v24; // ebx
  char v26; // [rsp+30h] [rbp-88h]
  char v27; // [rsp+31h] [rbp-87h]
  NTSTATUS v28; // [rsp+34h] [rbp-84h]
  char v29; // [rsp+38h] [rbp-80h]
  unsigned __int32 v30; // [rsp+44h] [rbp-74h] BYREF
  int v31; // [rsp+48h] [rbp-70h]
  unsigned __int16 *v32; // [rsp+50h] [rbp-68h]
  unsigned int v33; // [rsp+58h] [rbp-60h]
  _QWORD *v34; // [rsp+60h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-50h] BYREF
  char v36; // [rsp+C8h] [rbp+10h]
  __int64 v38; // [rsp+D8h] [rbp+20h] BYREF

  v6 = 0;
  v28 = 0;
  v26 = 0;
  v27 = 0;
  v31 = 0;
  v7 = 1;
  v36 = 1;
  v29 = 0;
  LOBYTE(v38) = 0;
  if ( *a2 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)*a2 + 23) + 40LL);
    if ( *(_WORD *)(v8 + 2) != 9776
      || ((v9 = (unsigned __int16 *)(v8 + 336)) == 0LL ? (v10 = 0) : (v10 = *v9), v10 != 1793) )
    {
      v24 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000000D, 3539265LL);
      LOBYTE(a4) = *a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, *a2, -1073741811, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 3539266LL);
      return v24;
    }
    v32 = v9;
    KeInitializeEvent(&Event, NotificationEvent, 0);
  }
  else
  {
    v9 = (unsigned __int16 *)Context1[8];
    v32 = v9;
  }
  if ( *((_BYTE *)Context1 + 25) == 1 || *((_BYTE *)Context1 + 25) == 23 )
    KeWaitForSingleObject(v9 + 3376, Executive, 0, 0, 0LL);
  v11 = *((_BYTE *)Context1 + 25);
  if ( v11 == 1 )
    goto LABEL_118;
  if ( v11 > 1u )
  {
    if ( v11 <= 3u )
      goto LABEL_119;
    if ( v11 != 23 )
      goto LABEL_13;
LABEL_118:
    NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
    v27 = 1;
LABEL_119:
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
      v28 = v12;
LABEL_20:
      if ( v12 < 0 )
      {
LABEL_78:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v28, 3539639LL);
        LOBYTE(a4) = *a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(0LL, *a2, v28, a4, 0);
        if ( (_IRP *)Context1[9] == *a2 )
          Context1[9] = 0LL;
        *a2 = 0LL;
        goto LABEL_102;
      }
    }
    else if ( *((_BYTE *)Context1 + 25) != 3 )
    {
      if ( *((_BYTE *)Context1 + 25) != 23 )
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
    v34 = Context1;
    v14 = *((_QWORD *)*a2 + 23);
    *(_QWORD *)(v14 - 16) = NtfsPnpCompletionRoutine;
    *(_QWORD *)(v14 - 8) = &v34;
    *(_BYTE *)(v14 - 69) = 0;
    *(_BYTE *)(v14 - 69) = 64;
    *(_BYTE *)(v14 - 69) = -64;
    *(_BYTE *)(v14 - 69) = -32;
    v28 = NtfsCallStorageDriver(*((_QWORD *)v9 + 27), (__int64)*a2, (__int64)v9, 0LL, 0LL, &v30);
    if ( v28 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v28, 3539688LL);
      LOBYTE(a4) = *a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, *a2, v28, a4, 0);
      if ( (_IRP *)Context1[9] == *a2 )
        Context1[9] = 0LL;
      *a2 = 0LL;
    }
    else
    {
      Context1[9] = 0LL;
      *a2 = 0LL;
      if ( v30 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v30, 3539699LL);
        v28 = v30;
      }
      else
      {
        v28 = 0;
      }
    }
    if ( v28 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      KeClearEvent(&Event);
    }
LABEL_26:
    v15 = *((_BYTE *)Context1 + 25);
    if ( v15 == 3 )
    {
      _InterlockedAnd((volatile signed __int32 *)v9 + 1, 0xF7FFFFFF);
      if ( (*((_DWORD *)v9 + 1) & 0x8000) != 0 )
      {
        if ( !*a3 )
        {
          *((_DWORD *)Context1 + 2) |= 0x10000u;
          _InterlockedIncrement((volatile signed __int32 *)v9 + 63);
          *a3 = 1;
        }
        NtfsUnlockVolumeInternal(Context1, (__int64)v9, (__int64)a3);
      }
    }
    else if ( v15 == 23 )
    {
      if ( (*((_DWORD *)v9 + 1639) & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 1116));
        NtfsReleaseCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
        TxfSurpriseShutdownVolume((__int64)Context1, (__int64)v9);
        NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
        v27 = 1;
        NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v9, 1);
        v26 = 1;
      }
      if ( (*((_DWORD *)v9 + 1) & 1) != 0 )
      {
        if ( !*a3 )
        {
          *((_DWORD *)Context1 + 2) |= 0x10000u;
          _InterlockedIncrement((volatile signed __int32 *)v9 + 63);
          *a3 = 1;
        }
        NtfsPerformSurpriseRemoval(Context1);
      }
    }
    goto LABEL_102;
  }
  while ( 1 )
  {
    if ( (*((_DWORD *)v9 + 1) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v16 = 3539326LL;
        goto LABEL_37;
      }
      goto LABEL_38;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 3188));
    if ( v7 )
    {
      v17 = *((_DWORD *)v9 + 1639);
      v31 = (v17 & 1) == 0;
      *((_DWORD *)v9 + 1639) = v17 | 1;
    }
    v33 = *((_DWORD *)v9 + 1638);
    v18 = _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v9 + 796) + 132LL), 4, 4) == 2;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 3188));
    v19 = 0;
    v20 = *((_QWORD *)v9 + 720);
    if ( v20 )
      v19 = *(_DWORD *)(v20 + 192);
    if ( *((_DWORD *)v9 + 62) > (unsigned int)(*((_DWORD *)v9 + 66) + v19) && (!v36 || !v18)
      || *((_DWORD *)v9 + 67)
      || v33 > 1
      || v33 == 1 && !v18 )
    {
      v12 = -1073741823;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 3539387LL);
LABEL_19:
      v28 = v12;
      goto LABEL_20;
    }
    if ( !v36 )
    {
      NtfsFlushVolume((__int64)Context1, v9, 7LL);
      _InterlockedIncrement((volatile signed __int32 *)v9 + 63);
      ExReleaseResourceLite((PERESOURCE)(v9 + 1116));
      NtfsReleaseCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
      CcWaitForCurrentLazyWriterActivity();
      NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
      NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v9, 1);
      _InterlockedDecrement((volatile signed __int32 *)v9 + 63);
      if ( (*((_DWORD *)v9 + 1) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v16 = 3539504LL;
LABEL_37:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v16);
        }
LABEL_38:
        v28 = -1073741202;
        goto LABEL_78;
      }
      v21 = 0;
      v22 = *((_QWORD *)v9 + 720);
      if ( v22 )
        v21 = *(_DWORD *)(v22 + 192);
      if ( *((_DWORD *)v9 + 62) > (unsigned int)(*((_DWORD *)v9 + 66) + v21) || *((_DWORD *)v9 + 67) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_71;
        v23 = 3539528LL;
      }
      else
      {
        if ( *((_DWORD *)v9 + 63) - *((_DWORD *)v9 + 1226) == *((_DWORD *)v9 + 65) )
        {
          v12 = NtfsLockVolumeInternal(Context1, 0LL);
          v28 = v12;
          if ( v12 >= 0 )
            _InterlockedOr((volatile signed __int32 *)v9 + 1, 0x8000000u);
          goto LABEL_20;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_71;
        v23 = 3539539LL;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v23);
LABEL_71:
      v28 = -1073741823;
      goto LABEL_78;
    }
    ExReleaseResourceLite((PERESOURCE)(v9 + 1116));
    NtfsReleaseCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
    if ( (Context1[1] & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00000D8, 3539419LL);
      NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 3539419LL);
    }
    TxfShutdownVolume((int)Context1, (__int64)&v38);
    v29 = 1;
    NtfsPurgeFileRecordCache((__int64)Context1);
    NtfsAcquireCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
    v27 = 1;
    NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v9, 1);
    v26 = 1;
    if ( (_BYTE)v38 )
      break;
    v7 = 0;
    v36 = 0;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019003A, 3539458LL);
  v28 = -1072103366;
LABEL_102:
  if ( *((_BYTE *)Context1 + 25) == 1 )
  {
    if ( v28 < 0 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 3188));
      *((_DWORD *)v9 + 1639) &= ~v31;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 3188));
    }
    if ( *((_BYTE *)Context1 + 25) == 1 && v28 < 0 && v29 && (*((_DWORD *)v9 + 1) & 0x8000823) == 1 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)Context1 + 3) & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_13b73a18a74b3ec1f0fee813428fed34_Traceguids,
          "NtfsCommonPnp",
          *((_QWORD *)v9 + 796),
          *((_QWORD *)v9 + 796) + 672LL);
      }
      TxfQueueRmRestartWorkItem((__int64)v9, *((_QWORD *)v9 + 796), 1);
    }
  }
  if ( v26 )
    NtfsReleaseVcbCheckDelete(Context1, v9);
  if ( v27 )
    NtfsReleaseCheckpointSynchronization((__int64)Context1, (__int64)v9, 18);
  if ( NtfsStatusDebugFlags && v28 )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, v28, 3539866LL);
  v24 = v28;
  LOBYTE(v6) = v28 >= 0;
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, 0LL, v28, a4, v6);
  return v24;
}
