/*
 * XREFs of NtfsPerformVerifyOperation @ 0x1C0201750
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007140 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0021768 (NtfsFixDataError.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003B9D0 (NtfsVerifyVolumeRequest.c)
 * Callees:
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C001C218 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C004FEC8 (NtfsPerformVerifyDiskRead.c)
 *     NtfsCheckFileRecord @ 0x1C00BAAB0 (NtfsCheckFileRecord.c)
 *     NtfsDeviceIoControlAsync @ 0x1C01FFE54 (NtfsDeviceIoControlAsync.c)
 *     LfsVerifyLogFile @ 0x1C02037B4 (LfsVerifyLogFile.c)
 */

__int64 __fastcall NtfsPerformVerifyOperation(__int64 a1, __int64 a2)
{
  __int64 v3; // r13
  __int64 v4; // r12
  signed __int32 v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned __int8 *PoolWithTag; // rsi
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rcx
  char *v13; // rcx
  char *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // r14d
  char *v20; // r15
  __int64 v21; // r13
  char v23[8]; // [rsp+20h] [rbp-A8h]
  char v24[8]; // [rsp+20h] [rbp-A8h]
  char v25[8]; // [rsp+20h] [rbp-A8h]
  __int64 v26; // [rsp+40h] [rbp-88h]
  unsigned __int8 *v27; // [rsp+48h] [rbp-80h]
  unsigned __int16 *P; // [rsp+50h] [rbp-78h]
  char *v29; // [rsp+58h] [rbp-70h]
  __int64 v30; // [rsp+70h] [rbp-58h] BYREF
  char *v31; // [rsp+78h] [rbp-50h]
  __int64 v32; // [rsp+80h] [rbp-48h]
  __int64 v34; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v35; // [rsp+E8h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0LL;
  v29 = 0LL;
  v27 = 0LL;
  P = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
  {
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2293976LL;
LABEL_59:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
      goto LABEL_60;
    }
    goto LABEL_60;
  }
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag(
                                     (POOL_TYPE)512,
                                     (*(_DWORD *)(a2 + 356) + 4095) & 0xFFFFF000,
                                     0x5646744Eu);
  v27 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v5 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2293991LL;
      goto LABEL_59;
    }
LABEL_60:
    PoolWithTag = v27;
    goto LABEL_61;
  }
  v5 = NtfsPerformVerifyDiskRead(v7, a2, PoolWithTag, 0LL, *(_DWORD *)(a2 + 356));
  if ( v5 < 0 )
    goto LABEL_61;
  if ( *((_QWORD *)PoolWithTag + 9) != *(_QWORD *)(a2 + 432)
    || *((_QWORD *)PoolWithTag + 6) != *(_QWORD *)(a2 + 400)
    || *((_QWORD *)PoolWithTag + 7) != *(_QWORD *)(a2 + 408)
    || *((_QWORD *)PoolWithTag + 5) != *(_QWORD *)(a2 + 416)
    || PoolWithTag[11]
    || (v9 = *(_DWORD *)(a2 + 356), PoolWithTag[12] << 8 != v9)
    || v9 * PoolWithTag[13] != *(_DWORD *)(a2 + 348) )
  {
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294016LL;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  P = (unsigned __int16 *)ExAllocatePoolWithTag(
                            (POOL_TYPE)516,
                            (*(_DWORD *)(a2 + 352) + 4095) & 0xFFFFF000,
                            0x5646744Eu);
  if ( !P )
  {
    v5 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294033LL;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  v10 = (unsigned int)(3 * *(_DWORD *)(a2 + 352));
  v11 = v10 + (*(_QWORD *)(a2 + 400) << *(_BYTE *)(a2 + 480));
  *(_DWORD *)v23 = *(_DWORD *)(a2 + 352);
  v5 = NtfsPerformVerifyDiskRead(v10, a2, P, v11, *(_QWORD *)v23);
  if ( v5 < 0 )
    goto LABEL_61;
  if ( !NtfsCheckFileRecord(v3, (__int64)P, 0LL, 0LL, 0, &v34) )
  {
    *(_DWORD *)v24 = *(_DWORD *)(a2 + 352);
    v5 = NtfsPerformVerifyDiskRead(v12, a2, P, v11, *(_QWORD *)v24);
    if ( v5 < 0 )
      goto LABEL_61;
    if ( !NtfsCheckFileRecord(v3, (__int64)P, 0LL, 0LL, 0, &v34) )
    {
      v5 = -1073741806;
      if ( NtfsStatusDebugFlags )
      {
        v6 = 2294069LL;
        goto LABEL_59;
      }
      goto LABEL_60;
    }
  }
  v13 = (char *)P + P[10];
  if ( *(_DWORD *)v13 != 16 )
  {
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294086LL;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  v14 = &v13[*((unsigned __int16 *)v13 + 10)];
  v15 = *(_QWORD *)(a2 + 440);
  if ( v15 && *(_QWORD *)v14 != v15
    || (v16 = *(_QWORD *)(a2 + 448)) != 0 && *((_QWORD *)v14 + 1) != v16
    || (v17 = *(_QWORD *)(a2 + 456)) != 0 && *((_QWORD *)v14 + 2) != v17
    || (v18 = *(_QWORD *)(a2 + 464)) != 0 && *((_QWORD *)v14 + 3) != v18 )
  {
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294108LL;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  LODWORD(v26) = NtfsDeviceIoControlAsync(v3, *(_DEVICE_OBJECT **)(a2 + 216), 458788, 0LL, 0);
  if ( (_DWORD)v26 != -1073741662 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
      goto LABEL_43;
LABEL_41:
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294134LL;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    goto LABEL_41;
LABEL_43:
  if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
  {
LABEL_44:
    v5 = 0;
    goto LABEL_61;
  }
  v29 = (char *)ExAllocatePoolWithTag((POOL_TYPE)516, 0x2000uLL, 0x5646744Eu);
  if ( !v29 )
  {
    v5 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294155LL;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  v19 = 0x2000;
  v20 = v29;
  v31 = v29;
  v32 = 0LL;
  while ( 1 )
  {
    NtfsLookupRealAllocationInternal(v3, *(_QWORD *)(a2 + 64), 0, v4, &v30, &v35, 0LL, 0LL, v26);
    v21 = v35 << *(_BYTE *)(a2 + 480);
    if ( v21 > v19 )
      LODWORD(v21) = v19;
    *(_DWORD *)v25 = v21;
    v5 = NtfsPerformVerifyDiskRead(
           (unsigned int)*(char *)(a2 + 480),
           a2,
           v20,
           v30 << *(_BYTE *)(a2 + 480),
           *(_QWORD *)v25);
    LODWORD(v26) = v5;
    if ( v5 < 0 )
      break;
    v19 -= v21;
    v20 += (unsigned int)v21;
    v31 = v20;
    v4 += v35;
    v32 = v4;
    v3 = a1;
    if ( !v19 )
    {
      if ( !NtfsVerifyAndRevertUsaBlock(a1, *(_QWORD *)(a2 + 64), 0LL, v29, 0, 0x2000u, 0LL) )
        break;
      if ( (unsigned __int8)LfsVerifyLogFile(*(_QWORD *)(a2 + 224), v29) )
        goto LABEL_44;
      v5 = -1073741806;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_60;
      v6 = 2294231LL;
      goto LABEL_59;
    }
  }
LABEL_61:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v29 )
    ExFreePoolWithTag(v29, 0);
  return (unsigned int)v5;
}
