/*
 * XREFs of TxfZeroTopsPages @ 0x1C0203C98
 * Callers:
 *     TxfSatisfyFlushForTopsRange @ 0x1C0203708 (TxfSatisfyFlushForTopsRange.c)
 *     TxfRedoZeroFlushTops @ 0x1C0211A0C (TxfRedoZeroFlushTops.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfZeroTopsPages(__int64 a1, unsigned int a2, _RTL_BITMAP *a3)
{
  ULONG v6; // esi
  __int64 v7; // rbx
  LARGE_INTEGER v8; // rax
  LARGE_INTEGER v9; // rbx
  unsigned int v10; // r14d
  ULONG v11; // edi
  unsigned int i; // r9d
  PVOID v14; // [rsp+50h] [rbp-58h] BYREF
  PVOID v15; // [rsp+58h] [rbp-50h] BYREF
  LARGE_INTEGER v16; // [rsp+60h] [rbp-48h] BYREF
  PVOID Buffer; // [rsp+68h] [rbp-40h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-38h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp+8h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp+20h] BYREF

  v6 = 0;
  Bcb = 0LL;
  v14 = 0LL;
  v7 = a3->SizeOfBitMap << 12;
  v8.QuadPart = (unsigned __int64)a2 << 12;
  FileOffset = v8;
  v9.QuadPart = v8.QuadPart + v7;
  v10 = a2;
  do
  {
    v11 = v9.LowPart - v8.LowPart;
    if ( ((v8.QuadPart ^ (v8.QuadPart + v9.LowPart - v8.LowPart - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
      v11 = (v8.LowPart & 0xFFFC0000) - v8.LowPart + 0x40000;
    if ( !CcPinRead(*(PFILE_OBJECT *)(*(_QWORD *)(a1 + 280) + 264LL), &FileOffset, v11, 5u, &Bcb, &Buffer) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225705LL, 3415652LL);
      ExRaiseStatus(-1073741591);
    }
    while ( v6 < v11 )
    {
      if ( RtlTestBit(a3, v10 - a2) )
      {
        v16.QuadPart = FileOffset.QuadPart + v6;
        if ( !CcPreparePinWrite(*(PFILE_OBJECT *)(*(_QWORD *)(a1 + 280) + 264LL), &v16, 0x1000u, 0, 1u, &v14, &v15) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225705LL, 3415689LL);
          ExRaiseStatus(-1073741591);
        }
        for ( i = 0; i < 0x1000; i += 512 )
        {
          *((_WORD *)v15 + ((unsigned __int64)i >> 1)) = 0;
          *((_WORD *)v15 + (((unsigned __int64)i + 2) >> 1)) = *(_WORD *)(a1 + 352);
        }
        CcUnpinData(v14);
        v14 = 0LL;
      }
      v6 += 4096;
      ++v10;
    }
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 272LL) + 16LL),
      &FileOffset,
      v11,
      &IoStatus);
    v6 = 0;
    if ( IoStatus.Status < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoStatus.Status, 3415752LL);
      ExRaiseStatus(IoStatus.Status);
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    v8.QuadPart = v11 + FileOffset.QuadPart;
    FileOffset = v8;
  }
  while ( v8.QuadPart < v9.QuadPart );
  if ( v14 )
    CcUnpinData(v14);
  return 0LL;
}
