/*
 * XREFs of NtfsExtendDataStream @ 0x1C010EEA0
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00DBBDC (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01482A0 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsWriteBytes @ 0x1C001680C (NtfsWriteBytes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsCheckRecordStackUsage @ 0x1C010F2D0 (NtfsCheckRecordStackUsage.c)
 *     NtfsPreparePinWriteStream @ 0x1C0110ECC (NtfsPreparePinWriteStream.c)
 */

NTSTATUS __fastcall NtfsExtendDataStream(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  signed __int64 v6; // rbx
  LARGE_INTEGER *v10; // rsi
  signed __int64 v11; // rdx
  __int64 v12; // rbx
  LARGE_INTEGER v13; // r9
  LARGE_INTEGER v14; // rdx
  int v15; // ecx
  LARGE_INTEGER v16; // rbx
  int v17; // edx
  signed __int64 v18; // rcx
  bool v19; // zf
  signed __int64 v20; // r14
  int v21; // r10d
  signed __int64 v22; // r9
  LONGLONG QuadPart; // rcx
  bool v24; // zf
  signed __int64 v25; // rcx
  unsigned __int64 v26; // rax
  NTSTATUS result; // eax
  LARGE_INTEGER v28; // r14
  DWORD LowPart; // ebx
  unsigned int v30; // ebx
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp+40h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+48h]

  v4 = *(_QWORD *)(a1 + 64);
  v6 = *(unsigned int *)(a3 + 28) * (unsigned __int64)(unsigned int)(a4 + 1);
  NtfsSnapshotScb(a1, a2);
  v10 = (LARGE_INTEGER *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( v6 > v11 )
  {
    v12 = (__int64)(*(unsigned int *)(a3 + 28)
                  * (unsigned __int64)(~(*(_DWORD *)(a3 + 32) - 1) & (unsigned int)(*(_DWORD *)(a3 + 32) + a4))
                  - v11) >> *(_BYTE *)(v4 + 480);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a2 + 264),
      a2,
      (v10->QuadPart + *(unsigned int *)(v4 + 472)) >> *(_BYTE *)(v4 + 480),
      v12,
      0,
      0LL);
  }
  v13 = *(LARGE_INTEGER *)(a2 + 40);
  if ( v10->QuadPart > v13.QuadPart && a2 != *(_QWORD *)(v4 + 48) )
    NtfsWriteBytes(a1, v4, a2, v13, 0LL, v10->LowPart - v13.LowPart, ((unsigned int)dword_1C0078E70 >> 19) & 4);
  v14 = *(LARGE_INTEGER *)(a2 + 40);
  v15 = *(_DWORD *)(a2 + 184);
  FileOffset = v14;
  if ( (v15 & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < v10->QuadPart )
  {
    v16 = *(LARGE_INTEGER *)(a2 + 448);
    if ( v10->QuadPart < v16.QuadPart )
      v16 = *v10;
    if ( v16.QuadPart > v14.QuadPart )
    {
      if ( (v15 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 269840LL);
      v17 = *(_DWORD *)(a2 + 184);
      if ( (v17 & 0x20000) == 0 )
        goto LABEL_26;
      v18 = *(_QWORD *)(a2 + 448);
      if ( v18 >= v16.QuadPart )
      {
        if ( *(_QWORD *)(a2 + 40) <= v16.QuadPart )
        {
LABEL_26:
          *(LARGE_INTEGER *)(a2 + 40) = v16;
          goto LABEL_27;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v16.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v20 = (v16.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v20 < v18 )
          {
            if ( (v17 & 0x200) != 0 && v18 != v20 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 269840LL);
            *(_QWORD *)(a2 + 448) = v20;
          }
          goto LABEL_26;
        }
        if ( (v17 & 0x200) == 0 )
        {
LABEL_38:
          *(LARGE_INTEGER *)(a2 + 448) = v16;
          goto LABEL_26;
        }
        v19 = v18 == v16.QuadPart;
      }
      else
      {
        v19 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
      }
      if ( !v19 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 269840LL);
      goto LABEL_38;
    }
  }
LABEL_27:
  *(LARGE_INTEGER *)(a2 + 32) = *v10;
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 269841LL);
  v21 = *(_DWORD *)(a2 + 184);
  if ( (v21 & 0x20000) != 0 )
  {
    v22 = *(_QWORD *)(a2 + 448);
    QuadPart = v10->QuadPart;
    if ( v22 < v10->QuadPart )
    {
      v24 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
      goto LABEL_50;
    }
    if ( *(_QWORD *)(a2 + 40) > QuadPart )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || QuadPart == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v21 & 0x200) == 0 )
        {
LABEL_53:
          v26 = v10->QuadPart;
LABEL_54:
          *(_QWORD *)(a2 + 448) = v26;
          goto LABEL_55;
        }
        v24 = v22 == QuadPart;
LABEL_50:
        if ( !v24 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 269841LL);
        goto LABEL_53;
      }
      v25 = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v25 < v22 )
      {
        if ( (v21 & 0x200) != 0 && v22 != v25 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 269841LL);
        v26 = (v10->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_54;
      }
    }
  }
LABEL_55:
  *(LARGE_INTEGER *)(a2 + 40) = *v10;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  result = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 264), (struct _CC_FILE_SIZES *)(a2 + 24));
  if ( a2 == *(_QWORD *)(v4 + 48) && result >= 0 )
  {
    IoStatus.Pointer = 0LL;
    v28 = FileOffset;
    LowPart = v10->LowPart;
    IoStatus.Information = 0LL;
    v30 = LowPart - FileOffset.LowPart;
    if ( v30 )
    {
      do
      {
        if ( v30 > 0x40000 )
          v30 = 0x40000;
        if ( (__int64)(((v28.QuadPart + v30) & 0xFFFFFFFFFFFC0000uLL) - v28.QuadPart) > 0 )
          v30 = ((v28.LowPart + v30) & 0xFFFC0000) - v28.LowPart;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsPreparePinWriteStream)(
          a1,
          a2,
          (LARGE_INTEGER)v28.QuadPart,
          v30);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v28.QuadPart += v30;
        v30 = v10->LowPart - v28.LowPart;
      }
      while ( v10->LowPart != v28.LowPart );
      v28.LowPart = FileOffset.LowPart;
    }
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL),
      &FileOffset,
      *(_DWORD *)(a2 + 40) - v28.LowPart,
      &IoStatus);
    return NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
  }
  return result;
}
