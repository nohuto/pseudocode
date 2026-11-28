/*
 * XREFs of NtfsExtendDataStream @ 0x1C0117030
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00E6B34 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C0142118 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsWriteBytes @ 0x1C000416C (NtfsWriteBytes.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreparePinWriteStream @ 0x1C00A7D98 (NtfsPreparePinWriteStream.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsCheckRecordStackUsage @ 0x1C0117290 (NtfsCheckRecordStackUsage.c)
 */

NTSTATUS __fastcall NtfsExtendDataStream(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  signed __int64 v6; // rbx
  LARGE_INTEGER *v10; // rsi
  signed __int64 v11; // rdx
  LONGLONG v12; // rbx
  LARGE_INTEGER v13; // r9
  LARGE_INTEGER v14; // rdx
  int v15; // ecx
  int v16; // r10d
  NTSTATUS result; // eax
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
    NtfsWriteBytes(a1, v4, a2, v13, 0LL, v10->LowPart - v13.LowPart, ((unsigned int)dword_1C007F1D0 >> 19) & 4);
  v14 = *(LARGE_INTEGER *)(a2 + 40);
  v15 = *(_DWORD *)(a2 + 184);
  FileOffset = v14;
  if ( (v15 & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < v10->QuadPart )
  {
    v21 = *(LARGE_INTEGER *)(a2 + 448);
    if ( v10->QuadPart < v21.QuadPart )
      v21 = *v10;
    if ( v21.QuadPart > v14.QuadPart )
    {
      if ( (v15 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 269856LL);
      v22 = *(_DWORD *)(a2 + 184);
      if ( (v22 & 0x20000) == 0 )
        goto LABEL_44;
      v23 = *(_QWORD *)(a2 + 448);
      if ( v23 >= v21.QuadPart )
      {
        if ( *(_QWORD *)(a2 + 40) <= v21.QuadPart )
        {
LABEL_44:
          *(LARGE_INTEGER *)(a2 + 40) = v21;
          goto LABEL_7;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v21.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v25 = (v21.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v25 < v23 )
          {
            if ( (v22 & 0x200) != 0 && v23 != v25 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 269856LL);
            *(_QWORD *)(a2 + 448) = v25;
          }
          goto LABEL_44;
        }
        if ( (v22 & 0x200) == 0 )
        {
LABEL_50:
          *(LARGE_INTEGER *)(a2 + 448) = v21;
          goto LABEL_44;
        }
        v24 = v23 == v21.QuadPart;
      }
      else
      {
        v24 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
      }
      if ( !v24 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 269856LL);
      goto LABEL_50;
    }
  }
LABEL_7:
  *(LARGE_INTEGER *)(a2 + 32) = *v10;
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 269857LL);
  v16 = *(_DWORD *)(a2 + 184);
  if ( (v16 & 0x20000) != 0 )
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
        if ( (v16 & 0x200) != 0 && v26 != v29 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 269857LL);
        v30 = (v10->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_68:
        *(_QWORD *)(a2 + 448) = v30;
        goto LABEL_11;
      }
      if ( (v16 & 0x200) == 0 )
      {
LABEL_67:
        v30 = v10->QuadPart;
        goto LABEL_68;
      }
      v28 = v26 == QuadPart;
    }
    else
    {
      v28 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v28 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 269857LL);
    goto LABEL_67;
  }
LABEL_11:
  *(LARGE_INTEGER *)(a2 + 40) = *v10;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  result = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 264), (struct _CC_FILE_SIZES *)(a2 + 24));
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
