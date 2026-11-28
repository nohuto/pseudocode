/*
 * XREFs of NtfsUpdateCorruptLogHeader @ 0x1C018AAAC
 * Callers:
 *     NtfsCorruptLogDeleteRecords @ 0x1C0189380 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C0189B50 (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsFlushDiskCache @ 0x1C001F9F0 (NtfsFlushDiskCache.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0144A74 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsCorruptLogHeaderOffset @ 0x1C0144C2C (NtfsCorruptLogHeaderOffset.c)
 *     NtfsComputeCorruptLogChecksum @ 0x1C0188E58 (NtfsComputeCorruptLogChecksum.c)
 */

__int64 __fastcall NtfsUpdateCorruptLogHeader(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4, unsigned int a5)
{
  char v9; // r12
  unsigned int v10; // r14d
  int v11; // r8d
  int v12; // r8d
  int v13; // ecx
  unsigned int v14; // edi
  unsigned int v15; // eax
  int v16; // eax
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __m128i v21; // xmm2
  NTSTATUS Status; // [rsp+30h] [rbp-A8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-A0h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-90h] BYREF
  UCHAR *v26; // [rsp+58h] [rbp-80h]
  UCHAR Buffer[16]; // [rsp+60h] [rbp-78h] BYREF
  __int128 v28; // [rsp+70h] [rbp-68h]
  __int64 v29; // [rsp+80h] [rbp-58h]
  __int128 v30; // [rsp+88h] [rbp-50h] BYREF

  *(_OWORD *)P = 0LL;
  v26 = 0LL;
  v9 = a2 == *(_QWORD **)(*(_QWORD *)(a2[21] + 88LL) + 168LL);
  v10 = (unsigned int)(*(_DWORD *)(a3 + 8) + 1) % *(_DWORD *)(a3 + 4);
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  CcFlushCache((PSECTION_OBJECT_POINTERS)(a2[34] + 16LL), 0LL, 0, &IoStatus);
  if ( IoStatus.Status < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_5:
      Status = IoStatus.Status;
      goto LABEL_39;
    }
    v11 = 4394777;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, v11);
    goto LABEL_5;
  }
  if ( *(_DWORD *)(a3 + 12) == v10 )
  {
    Status = NtfsFlushDiskCache(a2[33]);
    if ( Status < 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_39;
      v12 = 4394796;
      goto LABEL_10;
    }
    *(_DWORD *)(a3 + 12) = (v10 + 6) % *(_DWORD *)(a3 + 4);
  }
  v30 = NtfsCorruptLogChecksumHeaderTmpl;
  LODWORD(v30) = v9 != 0 ? 1682466390 : 1682469443;
  P[0] = &v30;
  v13 = *(_DWORD *)(a3 + 16);
  if ( v13 )
  {
    v14 = 4;
    v15 = 4;
    if ( v13 != 2 )
      v15 = 0;
  }
  else
  {
    v15 = 0;
    v14 = 4;
  }
  P[1] = ExAllocatePoolWithTag(PagedPool, v15, 0x6C46744Eu);
  if ( P[1] )
  {
    v16 = *(_DWORD *)(a3 + 16);
    if ( v16 )
    {
      if ( v16 != 2 )
        v14 = 0;
    }
    else
    {
      v14 = 0;
    }
    memset(P[1], 0, v14);
    *(_OWORD *)Buffer = *(_OWORD *)(a3 + 32);
    v28 = *(_OWORD *)(a3 + 48);
    v29 = *(_QWORD *)(a3 + 64);
    v17 = _mm_cvtsi128_si32(*(__m128i *)Buffer);
    if ( a5 <= v17 )
    {
      if ( a5 )
      {
        *(_QWORD *)&Buffer[8] = *a4;
      }
      else
      {
        *(_QWORD *)&v28 = (*((_QWORD *)&v28 + 1) & 0xFFFFFFFFFFFFLL ^ ((*((_QWORD *)&v28 + 1) & 0xFFFF000000000000uLL)
                                                                     + 0x1000000000000LL)) & 0xFFFF000000000000uLL;
        *(_QWORD *)&Buffer[8] = v28;
        *((_QWORD *)&v28 + 1) = v28 | 0x5000;
      }
      *(_DWORD *)Buffer = a5;
    }
    else
    {
      v18 = *((_QWORD *)&v28 + 1);
      *(_QWORD *)&v28 = *((_QWORD *)&v28 + 1);
      *((_QWORD *)&v28 + 1) = *a4;
      v19 = *(_QWORD *)&Buffer[8];
      if ( !v17 )
        v19 = v18;
      *(_QWORD *)&Buffer[8] = v19;
      *(_DWORD *)Buffer = v17 + 1;
    }
    *(_DWORD *)&Buffer[4] = *(_DWORD *)(*(_QWORD *)(a2[21] + 88LL) + 7064LL) + 1;
    v26 = Buffer;
    NtfsComputeCorruptLogChecksum(Buffer, 0x28u, *(_DWORD *)(a3 + 16), (ULONG *)P[1]);
    v20 = NtfsCorruptLogHeaderOffset(*(_QWORD *)(a2[21] + 88LL), v9, v10);
    Status = NtfsWriteCorruptLogHeaderUnit(a1, (__int64)a2, (__int128 **)P, (LARGE_INTEGER)v20, *(_DWORD *)a3);
    if ( Status >= 0 )
    {
      IoStatus.Pointer = 0LL;
      IoStatus.Information = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(a2[34] + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_5;
        v11 = 4394962;
        goto LABEL_4;
      }
      v21 = *(__m128i *)Buffer;
      *(_OWORD *)(a3 + 32) = *(_OWORD *)Buffer;
      *(_OWORD *)(a3 + 48) = v28;
      *(_QWORD *)(a3 + 64) = v29;
      *(_DWORD *)(a3 + 8) = v10;
      *(_DWORD *)(*(_QWORD *)(a2[21] + 88LL) + 7064LL) = _mm_cvtsi128_si32(_mm_srli_si128(v21, 4));
    }
    else if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = 4394944;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, Status, v12);
    }
  }
  else
  {
    Status = -1073741670;
  }
LABEL_39:
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
  return (unsigned int)Status;
}
