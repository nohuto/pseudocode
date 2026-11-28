/*
 * XREFs of TxfTransSwitchLoggingMode @ 0x1C0215F94
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C016C9B4 (TxfFsctlModifyRm.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C004BC10 (TxfHardErrorFcn.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C0142240 (TxfTransFreeze.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfTransSwitchLoggingMode(__int64 a1, int a2)
{
  ULONG_PTR v4; // rax
  int v5; // eax
  NTSTATUS appended; // ebx
  __int64 v7; // r8
  unsigned int v8; // r9d
  char v10; // [rsp+50h] [rbp-318h]
  NTSTATUS v11; // [rsp+54h] [rbp-314h] BYREF
  __int64 v12; // [rsp+58h] [rbp-310h]
  int v13; // [rsp+60h] [rbp-308h]
  __int64 v14; // [rsp+68h] [rbp-300h] BYREF
  CLFS_WRITE_ENTRY v15; // [rsp+78h] [rbp-2F0h] BYREF
  CLFS_WRITE_ENTRY v16; // [rsp+88h] [rbp-2E0h] BYREF
  LONGLONG rgcbReservation[2]; // [rsp+98h] [rbp-2D0h] BYREF
  _BYTE v18[40]; // [rsp+A8h] [rbp-2C0h] BYREF
  _DWORD v19[20]; // [rsp+D0h] [rbp-298h] BYREF
  _BYTE v20[4]; // [rsp+120h] [rbp-248h] BYREF
  int v21; // [rsp+124h] [rbp-244h]
  int v22; // [rsp+128h] [rbp-240h]
  int v23; // [rsp+2ACh] [rbp-BCh]

  v12 = a1;
  memset(v18, 0, sizeof(v18));
  v10 = 0;
  v11 = 0;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v20);
  NtfsSetIrpContextVcb((__int64)v20, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
  v4 = NtfsInitializeTopLevelIrp((__int64)v18, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v20, v4);
  v22 |= 0x10001u;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    v23 |= 0x40u;
  TxfTransFreeze(a1, 0);
  v5 = *(_DWORD *)(a1 + 16);
  v13 = v5 & 0x40;
  if ( (v5 & 0xA0) != 0 )
  {
    if ( (v5 & 1) == 0 || !a2 )
    {
      appended = -1073741431;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v7 = 3216175LL;
LABEL_8:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v7);
        goto LABEL_9;
      }
      goto LABEL_9;
    }
  }
  else if ( !a2 )
  {
    if ( (v5 & 0x9000000) != 0 )
      goto LABEL_18;
LABEL_14:
    if ( (v5 & 1) == 0 )
    {
      appended = 0;
      goto LABEL_9;
    }
    appended = -1073741431;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v7 = 3216195LL;
      goto LABEL_8;
    }
LABEL_9:
    v11 = appended;
    goto LABEL_37;
  }
  if ( (v5 & 0x9000000) != 0 )
    goto LABEL_14;
LABEL_18:
  if ( (v5 & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000000u);
    appended = -1073741431;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_9;
    v7 = 3216215LL;
    goto LABEL_8;
  }
  if ( (v5 & 0x40) == 0 )
    goto LABEL_28;
  *(__m128i *)rgcbReservation = _mm_load_si128((const __m128i *)&_xmm);
  NtfsPurgeFileRecordCache((__int64)v20);
  v21 |= 0x200u;
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
               0LL,
               0,
               0LL,
               0LL,
               2u,
               rgcbReservation,
               0,
               0LL);
  v11 = appended;
  v21 &= ~0x200u;
  if ( appended < 0 )
    goto LABEL_37;
  memset(v19, 0, sizeof(v19));
  LOWORD(v19[0]) = 3;
  v19[1] = 19;
  v15.Buffer = v19;
  v15.ByteLength = 80;
  TxfTransWriteLogArray(a1, &v15, 1u, 4u, (__int64)v20, 0, 0, 0, &v11);
  appended = v11;
  if ( v11 < 0 )
  {
    if ( v11 != -1073741670 && v11 != -1073741801 )
    {
      v8 = 3216312;
LABEL_27:
      TxfHardErrorFcn((__int64)v20, *(_QWORD *)(a1 + 208), appended, v8);
    }
  }
  else
  {
LABEL_28:
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    if ( a2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x1000000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFEFFFFFF);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    if ( !v13 )
    {
      appended = v11;
      goto LABEL_37;
    }
    v16.Buffer = v19;
    v16.ByteLength = 80;
    TxfTransWriteLogArray(a1, &v16, 1u, 4u, (__int64)v20, 0, 0, 0, &v11);
    appended = v11;
    if ( v11 < 0 && v11 != -1073741670 && v11 != -1073741801 )
    {
      v8 = 3216372;
      goto LABEL_27;
    }
  }
LABEL_37:
  if ( appended < 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v10 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x22) != 0 )
    {
      appended = -1072103403;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863893LL, 3216419LL);
    }
  }
  if ( v10 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v14 = a1;
  TxfDereferenceTransaction(&v14, 1);
  v22 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v20, 0LL);
  return (unsigned int)appended;
}
