/*
 * XREFs of NtfsExtendDataStream @ 0x1C01405E8
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00ED838 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C015CE58 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     NtfsWriteBytes @ 0x1C0026520 (NtfsWriteBytes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsPreparePinWriteStream @ 0x1C00E9FAC (NtfsPreparePinWriteStream.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsCheckRecordStackUsage @ 0x1C0140854 (NtfsCheckRecordStackUsage.c)
 */

NTSTATUS __fastcall NtfsExtendDataStream(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  signed __int64 v6; // rbx
  LARGE_INTEGER *v10; // rsi
  signed __int64 v11; // rdx
  LARGE_INTEGER v12; // r9
  LARGE_INTEGER v13; // rdx
  int v14; // ecx
  int v15; // r10d
  NTSTATUS result; // eax
  __int64 v17; // rbx
  LARGE_INTEGER v18; // r14
  DWORD LowPart; // ebx
  ULONG v20; // ebx
  LARGE_INTEGER v21; // rbx
  int v22; // edx
  signed __int64 v23; // rcx
  bool v24; // zf
  signed __int64 v25; // r14
  signed __int64 v26; // r9
  LONGLONG QuadPart; // rcx
  bool v28; // zf
  signed __int64 v29; // rcx
  unsigned __int64 v30; // rax
  PVOID Buffer; // [rsp+20h] [rbp-30h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp+40h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+48h] BYREF
  PVOID v35; // [rsp+A0h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v6 = *(unsigned int *)(a3 + 28) * (unsigned __int64)(unsigned int)(a4 + 1);
  NtfsSnapshotScb(a1, a2);
  v10 = (LARGE_INTEGER *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( v6 > v11 )
  {
    v17 = (__int64)(*(unsigned int *)(a3 + 28)
                  * (unsigned __int64)(~(*(_DWORD *)(a3 + 32) - 1) & (unsigned int)(*(_DWORD *)(a3 + 32) + a4))
                  - v11) >> *(_BYTE *)(v4 + 480);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a2 + 264),
      a2,
      (v10->QuadPart + *(unsigned int *)(v4 + 472)) >> *(_BYTE *)(v4 + 480),
      v17,
      0,
      0LL);
  }
  v12 = *(LARGE_INTEGER *)(a2 + 40);
  if ( v10->QuadPart > v12.QuadPart && a2 != *(_QWORD *)(v4 + 48) )
    NtfsWriteBytes(a1, v4, a2, v12, 0LL, v10->LowPart - v12.LowPart, ((unsigned int)dword_1C00841F0 >> 19) & 4);
  v13 = *(LARGE_INTEGER *)(a2 + 40);
  v14 = *(_DWORD *)(a2 + 184);
  FileOffset = v13;
  if ( (v14 & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < v10->QuadPart )
  {
    v21 = *(LARGE_INTEGER *)(a2 + 448);
    if ( v10->QuadPart < v21.QuadPart )
      v21 = *v10;
    if ( v21.QuadPart > v13.QuadPart )
    {
      if ( (v14 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 270268LL);
      v22 = *(_DWORD *)(a2 + 184);
      if ( (v22 & 0x20000) == 0 )
        goto LABEL_43;
      v23 = *(_QWORD *)(a2 + 448);
      if ( v23 >= v21.QuadPart )
      {
        if ( *(_QWORD *)(a2 + 40) <= v21.QuadPart )
        {
LABEL_43:
          *(LARGE_INTEGER *)(a2 + 40) = v21;
          goto LABEL_7;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v21.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v25 = (v21.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v25 < v23 )
          {
            if ( (v22 & 0x200) != 0 && v23 != v25 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270268LL);
            *(_QWORD *)(a2 + 448) = v25;
          }
          goto LABEL_43;
        }
        if ( (v22 & 0x200) == 0 )
        {
LABEL_49:
          *(LARGE_INTEGER *)(a2 + 448) = v21;
          goto LABEL_43;
        }
        v24 = v23 == v21.QuadPart;
      }
      else
      {
        v24 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
      }
      if ( !v24 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270268LL);
      goto LABEL_49;
    }
  }
LABEL_7:
  *(LARGE_INTEGER *)(a2 + 32) = *v10;
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 270269LL);
  v15 = *(_DWORD *)(a2 + 184);
  if ( (v15 & 0x20000) != 0 )
  {
    v26 = *(_QWORD *)(a2 + 448);
    QuadPart = v10->QuadPart;
    if ( v26 >= v10->QuadPart )
    {
      if ( *(_QWORD *)(a2 + 40) <= QuadPart )
        goto LABEL_11;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
      {
        v29 = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v29 >= v26 )
          goto LABEL_11;
        if ( (v15 & 0x200) != 0 && v26 != v29 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270269LL);
        v30 = (v10->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_67:
        *(_QWORD *)(a2 + 448) = v30;
        goto LABEL_11;
      }
      if ( (v15 & 0x200) == 0 )
      {
LABEL_66:
        v30 = v10->QuadPart;
        goto LABEL_67;
      }
      v28 = v26 == QuadPart;
    }
    else
    {
      v28 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v28 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270269LL);
    goto LABEL_66;
  }
LABEL_11:
  *(LARGE_INTEGER *)(a2 + 40) = *v10;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  result = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 264), a2, (struct _CC_FILE_SIZES *)(a2 + 24));
  if ( a2 == *(_QWORD *)(v4 + 48) && result >= 0 )
  {
    v18 = FileOffset;
    LowPart = v10->LowPart;
    IoStatus.Pointer = 0LL;
    IoStatus.Information = 0LL;
    v20 = LowPart - FileOffset.LowPart;
    if ( v20 )
    {
      do
      {
        if ( v20 > 0x40000 )
          v20 = 0x40000;
        if ( (__int64)(((v18.QuadPart + v20) & 0xFFFFFFFFFFFC0000uLL) - v18.QuadPart) > 0 )
          v20 = ((v18.LowPart + v20) & 0xFFFC0000) - v18.LowPart;
        NtfsPreparePinWriteStream(a1, a2, v18, v20, (__int64)Buffer, &Bcb, &v35);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v18.QuadPart += v20;
        v20 = v10->LowPart - v18.LowPart;
      }
      while ( v10->LowPart != v18.LowPart );
      v18.LowPart = FileOffset.LowPart;
    }
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL),
      &FileOffset,
      *(_DWORD *)(a2 + 40) - v18.LowPart,
      &IoStatus);
    return NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
  }
  return result;
}
