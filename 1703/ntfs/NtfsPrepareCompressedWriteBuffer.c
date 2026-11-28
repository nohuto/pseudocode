/*
 * XREFs of NtfsPrepareCompressedWriteBuffer @ 0x1C001AE54
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C001B260 (NtfsPrepareComplexBuffers.c)
 * Callees:
 *     NtfsCreateMdlAndBuffer @ 0x1C001BCAC (NtfsCreateMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C001CE18 (NtfsFreeReservedBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCompressionFilter @ 0x1C0029FD8 (NtfsCompressionFilter.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C003837C (NtfsIsZeroMemory.c)
 *     NtfsMapStream @ 0x1C00D9A00 (NtfsMapStream.c)
 *     NtfsGetAttributeListSize @ 0x1C00E4830 (NtfsGetAttributeListSize.c)
 */

__int64 __fastcall NtfsPrepareCompressedWriteBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ULONG UncompressedBufferSize,
        __int64 a6)
{
  __int64 v6; // rdi
  int v9; // r13d
  __int64 v10; // rsi
  __int64 v11; // rdx
  ULONG v12; // r15d
  UCHAR *v13; // r10
  __int64 v14; // rcx
  NTSTATUS v15; // edi
  ULONG v16; // edx
  unsigned int v17; // ebx
  NTSTATUS CompressionWorkSpaceSize; // [rsp+40h] [rbp-58h]
  unsigned int v20; // [rsp+40h] [rbp-58h]
  ULONG FinalCompressedSize; // [rsp+44h] [rbp-54h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+48h] [rbp-50h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+4Ch] [rbp-4Ch] BYREF
  PUCHAR UncompressedBuffer; // [rsp+50h] [rbp-48h] BYREF
  PVOID Bcb[8]; // [rsp+58h] [rbp-40h] BYREF
  char v27; // [rsp+B8h] [rbp+20h]

  v6 = a3;
  Bcb[0] = 0LL;
  v9 = *(_DWORD *)(a2 + 184) & 0x80000;
  if ( v9 && ((dword_1C007F1D0 & 0x200) != 0 || NtfsGetAttributeListSize(a1, *(_QWORD *)(a2 + 168)) <= qword_1C007F590) )
  {
    v27 = 1;
    v10 = a6;
    if ( !*(_QWORD *)(a6 + 96) )
    {
      CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                   (unsigned __int8)*(_WORD *)(a2 + 444) + 1,
                                   &CompressBufferWorkSpaceSize,
                                   &CompressFragmentWorkSpaceSize);
      if ( CompressionWorkSpaceSize < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 791605LL);
        NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 791605LL);
        __debugbreak();
      }
      NtfsCreateMdlAndBuffer(a1, v11, 3LL, 516LL, &CompressBufferWorkSpaceSize, 0LL, a6 + 96);
    }
    v6 = a3;
  }
  else
  {
    v27 = 0;
    v10 = a6;
  }
  if ( !*(_QWORD *)(a2 + 264) || (*(_DWORD *)(a2 + 496) & 0x4000) != 0 )
  {
    v14 = *(_QWORD *)(v10 + 48);
    if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
      v13 = *(UCHAR **)(v14 + 24);
    else
      v13 = (UCHAR *)MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000010u);
    UncompressedBuffer = v13;
    if ( !v13 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 791638LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 791638LL);
      __debugbreak();
    }
    v12 = *(_DWORD *)(*(_QWORD *)(v10 + 48) + 40LL);
  }
  else
  {
    v12 = UncompressedBufferSize;
    NtfsMapStream(a1, a2, v6, UncompressedBufferSize, Bcb, &UncompressedBuffer);
    v13 = UncompressedBuffer;
  }
  v15 = -1073741789;
  v20 = -1073741789;
  if ( v27 )
  {
    v15 = RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a2 + 444) + 1,
            v13,
            v12,
            *(PUCHAR *)(v10 + 32),
            *(_DWORD *)(a2 + 436) - *(_DWORD *)(*(_QWORD *)(a1 + 64) + 348LL),
            0x1000u,
            &FinalCompressedSize,
            *(PVOID *)(v10 + 96));
    v20 = v15;
LABEL_30:
    v13 = UncompressedBuffer;
    goto LABEL_31;
  }
  if ( v9 && (unsigned __int8)NtfsIsZeroMemory(v13, v12) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 279LL, 791701LL);
    v15 = 279;
    v20 = 279;
    goto LABEL_30;
  }
LABEL_31:
  if ( v15 == -1073741789 )
  {
    FinalCompressedSize = *(_DWORD *)(a2 + 436);
    memmove(*(void **)(v10 + 32), v13, v12);
    if ( FinalCompressedSize > v12 )
      memset((void *)(v12 + *(_QWORD *)(v10 + 32)), 0, FinalCompressedSize - v12);
    v15 = 0;
    v20 = 0;
  }
  if ( *(_QWORD *)(v10 + 96) == qword_1C007F488 )
  {
    NtfsFreeReservedBuffer(*(_QWORD *)(a2 + 176), qword_1C007F488);
    *(_QWORD *)(v10 + 96) = 0LL;
  }
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v15 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v20, 791772LL);
    NtfsRaiseStatusInternal(a1, v20, 0, 0, 791772LL);
    __debugbreak();
  }
  v16 = FinalCompressedSize;
  if ( v15 == 279 )
    v16 = 0;
  FinalCompressedSize = v16;
  v17 = -*(_DWORD *)(*(_QWORD *)(a1 + 64) + 348LL) & (v16 + *(_DWORD *)(*(_QWORD *)(a1 + 64) + 348LL) - 1);
  if ( v17 > v16 )
    memset((void *)(*(_QWORD *)(v10 + 32) + v16), 0, v17 - v16);
  return v17;
}
