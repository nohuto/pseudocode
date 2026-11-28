/*
 * XREFs of TxfTransSwitchLoggingMode @ 0x1C01F88C0
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C01D7F3C (TxfFsctlModifyRm.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0046524 (TxfHardErrorFcn.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C01F68C0 (TxfTransFreeze.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfTransSwitchLoggingMode(__int64 a1, int a2)
{
  ULONG_PTR v4; // rax
  int v5; // eax
  NTSTATUS appended; // ebx
  __int64 v7; // r8
  unsigned int v8; // r9d
  char v10; // [rsp+50h] [rbp-318h]
  int v11; // [rsp+54h] [rbp-314h] BYREF
  __int64 v12; // [rsp+58h] [rbp-310h]
  int v13; // [rsp+60h] [rbp-308h]
  __int64 v14; // [rsp+68h] [rbp-300h] BYREF
  _DWORD *v15; // [rsp+78h] [rbp-2F0h] BYREF
  int v16; // [rsp+80h] [rbp-2E8h]
  _DWORD *v17; // [rsp+88h] [rbp-2E0h] BYREF
  int v18; // [rsp+90h] [rbp-2D8h]
  LONGLONG rgcbReservation[2]; // [rsp+98h] [rbp-2D0h] BYREF
  _BYTE v20[40]; // [rsp+A8h] [rbp-2C0h] BYREF
  _DWORD v21[20]; // [rsp+D0h] [rbp-298h] BYREF
  _BYTE v22[4]; // [rsp+120h] [rbp-248h] BYREF
  int v23; // [rsp+124h] [rbp-244h]
  int v24; // [rsp+128h] [rbp-240h]
  int v25; // [rsp+2ACh] [rbp-BCh]

  v12 = a1;
  memset(v20, 0, sizeof(v20));
  v10 = 0;
  v11 = 0;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v22);
  NtfsSetIrpContextVcb((__int64)v22, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
  v4 = NtfsInitializeTopLevelIrp((__int64)v20, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v22, v4);
  v24 |= 0x10001u;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    v25 |= 0x40u;
  TxfTransFreeze(a1, 0);
  v5 = *(_DWORD *)(a1 + 16);
  v13 = v5 & 0x40;
  if ( (v5 & 0xA0) != 0 )
  {
    if ( (v5 & 1) == 0 || !a2 )
    {
      appended = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        v7 = 3216176LL;
LABEL_8:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v7);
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
    if ( NtfsStatusDebugFlags )
    {
      v7 = 3216196LL;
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
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v7 = 3216216LL;
    goto LABEL_8;
  }
  if ( (v5 & 0x40) == 0 )
    goto LABEL_28;
  *(__m128i *)rgcbReservation = _mm_load_si128((const __m128i *)&_xmm);
  NtfsPurgeFileRecordCache((__int64)v22);
  v23 |= 0x200u;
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
  v23 &= ~0x200u;
  if ( appended < 0 )
    goto LABEL_37;
  memset(v21, 0, sizeof(v21));
  LOWORD(v21[0]) = 3;
  v21[1] = 19;
  v15 = v21;
  v16 = 80;
  TxfTransWriteLogArray(a1, (unsigned int)&v15, 1, 4, (__int64)v22, 0, 0, 0, (__int64)&v11);
  appended = v11;
  if ( v11 < 0 )
  {
    if ( v11 != -1073741670 && v11 != -1073741801 )
    {
      v8 = 3216313;
LABEL_27:
      TxfHardErrorFcn((__int64)v22, *(_QWORD *)(a1 + 208), appended, v8);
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
    v17 = v21;
    v18 = 80;
    TxfTransWriteLogArray(a1, (unsigned int)&v17, 1, 4, (__int64)v22, 0, 0, 0, (__int64)&v11);
    appended = v11;
    if ( v11 < 0 && v11 != -1073741670 && v11 != -1073741801 )
    {
      v8 = 3216373;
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
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190015, 3216420LL);
    }
  }
  if ( v10 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v14 = a1;
  TxfDereferenceTransaction(&v14, 1);
  v24 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v22, 0LL);
  return (unsigned int)appended;
}
