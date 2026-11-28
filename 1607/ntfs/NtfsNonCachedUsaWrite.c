/*
 * XREFs of NtfsNonCachedUsaWrite @ 0x1C0001F10
 * Callers:
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0002CB0 (NtfsMapUserBufferNoRaise.c)
 *     NtfsNonCachedIo @ 0x1C0007140 (NtfsNonCachedIo.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsNonCachedUsaWrite(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, ULONG Length)
{
  __int64 v7; // rsi
  char v8; // bl
  unsigned int v9; // edi
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  ULONG v16; // r8d
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // r8
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-48h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp+20h] BYREF

  FileOffset = a4;
  v7 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v8 = 0;
  if ( a3 == *(_QWORD *)(v7 + 48) && a4.QuadPart < *(_QWORD *)(*(_QWORD *)(v7 + 56) + 32LL) && *(_BYTE *)(v7 + 794) )
  {
    v11 = NtfsMapUserBufferNoRaise(a2, 32LL);
    v9 = Length;
    if ( !v11 )
      goto LABEL_15;
    v13 = *(_QWORD *)(v7 + 56);
    v14 = *(_DWORD *)(v13 + 32) - FileOffset.LowPart;
    if ( Length < (unsigned int)v14 )
      v14 = Length;
    LOBYTE(v12) = 1;
    CcCopyWriteEx(*(_QWORD *)(v13 + 264), &FileOffset, v14, v12, v11, *(_QWORD *)(a2 + 152));
    v15 = *(_QWORD *)(v7 + 56);
    v16 = *(_DWORD *)(v15 + 32) - FileOffset.LowPart;
    if ( v9 < v16 )
      v16 = v9;
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 272) + 16LL), &FileOffset, v16, &IoStatus);
    if ( IoStatus.Status < 0 )
LABEL_15:
      v8 = 1;
    a4.LowPart = FileOffset.LowPart;
  }
  else
  {
    v9 = Length;
  }
  if ( v8 )
  {
    v17 = *(_DWORD *)(*(_QWORD *)(v7 + 56) + 32LL) - a4.LowPart;
    if ( v9 < v17 )
      v17 = v9;
    v18 = NtfsNonCachedIo(a1, a2, v17, 0);
    LOBYTE(v19) = 1;
    NtfsCleanupTransaction(a1, v18, v19);
  }
  result = NtfsNonCachedIo(a1, a2, v9, 0);
  if ( !(_DWORD)result )
  {
    result = v9;
    *(_QWORD *)(a2 + 56) = v9;
  }
  return result;
}
