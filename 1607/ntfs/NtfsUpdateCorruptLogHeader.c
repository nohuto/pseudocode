/*
 * XREFs of NtfsUpdateCorruptLogHeader @ 0x1C0181C40
 * Callers:
 *     NtfsCorruptLogDeleteRecords @ 0x1C017FEB8 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01806DC (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsFlushDiskCache @ 0x1C0019C60 (NtfsFlushDiskCache.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsComputeCorruptLogChecksum @ 0x1C017F98C (NtfsComputeCorruptLogChecksum.c)
 *     NtfsCorruptLogHeaderOffset @ 0x1C0180074 (NtfsCorruptLogHeaderOffset.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C01820B4 (NtfsWriteCorruptLogHeaderUnit.c)
 */

__int64 __fastcall NtfsUpdateCorruptLogHeader(int a1, _QWORD *a2, __int64 a3, _QWORD *a4, unsigned int a5)
{
  char v9; // r12
  unsigned int v10; // r14d
  __int64 v11; // r8
  __int64 v12; // r8
  int v13; // ecx
  unsigned int v14; // edi
  unsigned int v15; // eax
  int v16; // eax
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  __m128i v21; // xmm2
  signed __int32 Status; // [rsp+30h] [rbp-A8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-A0h] BYREF
  __int128 *v25; // [rsp+48h] [rbp-90h] BYREF
  PVOID P; // [rsp+50h] [rbp-88h]
  UCHAR *v27; // [rsp+58h] [rbp-80h]
  UCHAR Buffer[16]; // [rsp+60h] [rbp-78h] BYREF
  __int128 v29; // [rsp+70h] [rbp-68h]
  __int64 v30; // [rsp+80h] [rbp-58h]
  __int128 v31; // [rsp+88h] [rbp-50h] BYREF

  v25 = 0LL;
  P = 0LL;
  v27 = 0LL;
  v9 = a2 == *(_QWORD **)(*(_QWORD *)(a2[21] + 88LL) + 168LL);
  v10 = (unsigned int)(*(_DWORD *)(a3 + 8) + 1) % *(_DWORD *)(a3 + 4);
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  CcFlushCache((PSECTION_OBJECT_POINTERS)(a2[34] + 16LL), 0LL, 0, &IoStatus);
  if ( IoStatus.Status < 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_5:
      Status = IoStatus.Status;
      goto LABEL_39;
    }
    v11 = 4394792LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, v11);
    goto LABEL_5;
  }
  if ( *(_DWORD *)(a3 + 12) == v10 )
  {
    Status = NtfsFlushDiskCache(a2[33]);
    if ( Status < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_39;
      v12 = 4394811LL;
      goto LABEL_10;
    }
    *(_DWORD *)(a3 + 12) = (v10 + 6) % *(_DWORD *)(a3 + 4);
  }
  v31 = NtfsCorruptLogChecksumHeaderTmpl;
  LODWORD(v31) = v9 != 0 ? 1682466390 : 1682469443;
  v25 = &v31;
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
  P = ExAllocatePoolWithTag(PagedPool, v15, 0x6C46744Eu);
  if ( P )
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
    memset(P, 0, v14);
    *(_OWORD *)Buffer = *(_OWORD *)(a3 + 32);
    v29 = *(_OWORD *)(a3 + 48);
    v30 = *(_QWORD *)(a3 + 64);
    v17 = _mm_cvtsi128_si32(*(__m128i *)Buffer);
    if ( a5 <= v17 )
    {
      if ( a5 )
      {
        *(_QWORD *)&Buffer[8] = *a4;
      }
      else
      {
        *(_QWORD *)&v29 = (*((_QWORD *)&v29 + 1) & 0xFFFFFFFFFFFFLL ^ ((*((_QWORD *)&v29 + 1) & 0xFFFF000000000000uLL)
                                                                     + 0x1000000000000LL)) & 0xFFFF000000000000uLL;
        *(_QWORD *)&Buffer[8] = v29;
        *((_QWORD *)&v29 + 1) = v29 | 0x5000;
      }
      *(_DWORD *)Buffer = a5;
    }
    else
    {
      v18 = *((_QWORD *)&v29 + 1);
      *(_QWORD *)&v29 = *((_QWORD *)&v29 + 1);
      *((_QWORD *)&v29 + 1) = *a4;
      v19 = *(_QWORD *)&Buffer[8];
      if ( !v17 )
        v19 = v18;
      *(_QWORD *)&Buffer[8] = v19;
      *(_DWORD *)Buffer = v17 + 1;
    }
    *(_DWORD *)&Buffer[4] = *(_DWORD *)(*(_QWORD *)(a2[21] + 88LL) + 7072LL) + 1;
    v27 = Buffer;
    NtfsComputeCorruptLogChecksum(Buffer, 0x28u, *(_DWORD *)(a3 + 16), (ULONG *)P);
    v20 = NtfsCorruptLogHeaderOffset(*(_QWORD *)(a2[21] + 88LL), v9, v10);
    Status = NtfsWriteCorruptLogHeaderUnit(a1, (_DWORD)a2, (unsigned int)&v25, v20, *(_DWORD *)a3);
    if ( Status >= 0 )
    {
      IoStatus.Pointer = 0LL;
      IoStatus.Information = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(a2[34] + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_5;
        v11 = 4394977LL;
        goto LABEL_4;
      }
      v21 = *(__m128i *)Buffer;
      *(_OWORD *)(a3 + 32) = *(_OWORD *)Buffer;
      *(_OWORD *)(a3 + 48) = v29;
      *(_QWORD *)(a3 + 64) = v30;
      *(_DWORD *)(a3 + 8) = v10;
      *(_DWORD *)(*(_QWORD *)(a2[21] + 88LL) + 7072LL) = _mm_cvtsi128_si32(_mm_srli_si128(v21, 4));
    }
    else if ( NtfsStatusDebugFlags )
    {
      v12 = 4394959LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, Status, v12);
    }
  }
  else
  {
    Status = -1073741670;
  }
LABEL_39:
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)Status;
}
