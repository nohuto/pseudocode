/*
 * XREFs of NtfsPrepareCompressedWriteBuffer @ 0x1C0003478
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C000387C (NtfsPrepareComplexBuffers.c)
 * Callees:
 *     NtfsFreeReservedBuffer @ 0x1C000342C (NtfsFreeReservedBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00042F4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsCompressionFilter @ 0x1C0028C08 (NtfsCompressionFilter.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIsZeroMemory @ 0x1C00370D4 (NtfsIsZeroMemory.c)
 *     NtfsGetAttributeListSize @ 0x1C009F540 (NtfsGetAttributeListSize.c)
 *     NtfsMapStream @ 0x1C00B2A6C (NtfsMapStream.c)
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
  __int64 v9; // rsi
  __int64 v10; // rdx
  ULONG v11; // r15d
  UCHAR *v12; // r10
  __int64 v13; // rcx
  NTSTATUS v14; // edi
  ULONG v15; // edx
  unsigned int v16; // ebx
  char v18; // [rsp+40h] [rbp-68h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+44h] [rbp-64h]
  unsigned int v20; // [rsp+44h] [rbp-64h]
  ULONG FinalCompressedSize; // [rsp+48h] [rbp-60h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+4Ch] [rbp-5Ch] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+50h] [rbp-58h] BYREF
  PUCHAR UncompressedBuffer; // [rsp+58h] [rbp-50h] BYREF
  PVOID Bcb[9]; // [rsp+60h] [rbp-48h] BYREF
  char v27; // [rsp+C8h] [rbp+20h]

  v6 = a3;
  Bcb[0] = 0LL;
  if ( (*(_DWORD *)(a2 + 184) & 0x80000) == 0 )
  {
    v18 = 0;
LABEL_12:
    v27 = 0;
    v9 = a6;
    goto LABEL_13;
  }
  v18 = 1;
  if ( (dword_1C0073F50 & 0x200) == 0 && NtfsGetAttributeListSize(a1, *(_QWORD *)(a2 + 168)) > qword_1C00742F0 )
    goto LABEL_12;
  v27 = 1;
  v9 = a6;
  if ( !*(_QWORD *)(a6 + 96) )
  {
    CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                 (unsigned __int8)*(_WORD *)(a2 + 444) + 1,
                                 &CompressBufferWorkSpaceSize,
                                 &CompressFragmentWorkSpaceSize);
    if ( CompressionWorkSpaceSize < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 791588LL);
      NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 791588LL);
      __debugbreak();
    }
    NtfsCreateMdlAndBuffer(a1, v10, 3LL, 516LL, &CompressBufferWorkSpaceSize, 0LL, a6 + 96);
  }
  v6 = a3;
LABEL_13:
  if ( !*(_QWORD *)(a2 + 264) || (*(_DWORD *)(a2 + 496) & 0x4000) != 0 )
  {
    v13 = *(_QWORD *)(v9 + 48);
    if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
      v12 = *(UCHAR **)(v13 + 24);
    else
      v12 = (UCHAR *)MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000010u);
    UncompressedBuffer = v12;
    if ( !v12 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 791621LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 791621LL);
      __debugbreak();
    }
    v11 = *(_DWORD *)(*(_QWORD *)(v9 + 48) + 40LL);
  }
  else
  {
    v11 = UncompressedBufferSize;
    NtfsMapStream(a1, a2, v6, UncompressedBufferSize, Bcb, &UncompressedBuffer);
    v12 = UncompressedBuffer;
  }
  v14 = -1073741789;
  v20 = -1073741789;
  if ( v27 )
  {
    v14 = RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a2 + 444) + 1,
            v12,
            v11,
            *(PUCHAR *)(v9 + 32),
            *(_DWORD *)(a2 + 436) - *(_DWORD *)(*(_QWORD *)(a1 + 64) + 340LL),
            0x1000u,
            &FinalCompressedSize,
            *(PVOID *)(v9 + 96));
    v20 = v14;
LABEL_31:
    v12 = UncompressedBuffer;
    goto LABEL_32;
  }
  if ( v18 && (unsigned __int8)NtfsIsZeroMemory(v12, v11) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 279LL, 791684LL);
    v14 = 279;
    v20 = 279;
    goto LABEL_31;
  }
LABEL_32:
  if ( v14 == -1073741789 )
  {
    FinalCompressedSize = *(_DWORD *)(a2 + 436);
    memmove(*(void **)(v9 + 32), v12, v11);
    if ( FinalCompressedSize > v11 )
      memset((void *)(v11 + *(_QWORD *)(v9 + 32)), 0, FinalCompressedSize - v11);
    v14 = 0;
    v20 = 0;
  }
  if ( *(_QWORD *)(v9 + 96) == qword_1C00741E8 )
  {
    NtfsFreeReservedBuffer(*(_QWORD *)(a2 + 176), qword_1C00741E8);
    *(_QWORD *)(v9 + 96) = 0LL;
  }
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v14 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v20, 791755LL);
    NtfsRaiseStatusInternal(a1, v20, 0, 0, 791755LL);
    __debugbreak();
  }
  v15 = FinalCompressedSize;
  if ( v14 == 279 )
    v15 = 0;
  FinalCompressedSize = v15;
  v16 = -*(_DWORD *)(*(_QWORD *)(a1 + 64) + 340LL) & (v15 + *(_DWORD *)(*(_QWORD *)(a1 + 64) + 340LL) - 1);
  if ( v16 > v15 )
    memset((void *)(*(_QWORD *)(v9 + 32) + v15), 0, v16 - v15);
  return v16;
}
