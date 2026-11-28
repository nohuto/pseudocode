/*
 * XREFs of NtfsNonCachedUsaWrite @ 0x1C00140F4
 * Callers:
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0012BD4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsNonCachedUsaWrite(__int64 a1, _IRP *a2, __int64 a3, LARGE_INTEGER a4, ULONG Length)
{
  __int64 v8; // rsi
  char v9; // bl
  unsigned int v10; // edi
  __int64 result; // rax
  PVOID v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  ULONG v17; // r8d
  __int64 v18; // r8
  unsigned int v19; // eax
  unsigned int v20; // eax
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-48h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp+20h] BYREF

  FileOffset = a4;
  v8 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v9 = 0;
  if ( a3 == *(_QWORD *)(v8 + 48) && a4.QuadPart < *(_QWORD *)(*(_QWORD *)(v8 + 56) + 32LL) && *(_BYTE *)(v8 + 842) )
  {
    v12 = NtfsMapUserBufferNoRaise((__int64)a2, 32);
    v10 = Length;
    if ( !v12 )
      goto LABEL_15;
    v14 = *(_QWORD *)(v8 + 56);
    v15 = *(_DWORD *)(v14 + 32) - FileOffset.LowPart;
    if ( Length < (unsigned int)v15 )
      v15 = Length;
    LOBYTE(v13) = 1;
    CcCopyWriteEx(*(_QWORD *)(v14 + 264), &FileOffset, v15, v13, v12, *((_QWORD *)a2 + 19));
    v16 = *(_QWORD *)(v8 + 56);
    v17 = *(_DWORD *)(v16 + 32) - FileOffset.LowPart;
    if ( v10 < v17 )
      v17 = v10;
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v16 + 272) + 16LL), &FileOffset, v17, &IoStatus);
    if ( IoStatus.Status < 0 )
LABEL_15:
      v9 = 1;
    a4 = FileOffset;
  }
  else
  {
    v10 = Length;
  }
  if ( v9 )
  {
    v18 = *(_QWORD *)(v8 + 56);
    v19 = *(_DWORD *)(v18 + 32) - a4.LowPart;
    if ( v10 < v19 )
      v19 = v10;
    v20 = NtfsNonCachedIo(a1, a2, v18, a4.QuadPart, v19, 0);
    NtfsCleanupTransaction(a1, v20, 1);
    a4 = FileOffset;
  }
  result = NtfsNonCachedIo(a1, a2, a3, a4.QuadPart, v10, 0);
  if ( !(_DWORD)result )
  {
    result = v10;
    *((_QWORD *)a2 + 7) = v10;
  }
  return result;
}
