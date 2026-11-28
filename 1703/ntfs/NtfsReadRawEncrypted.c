/*
 * XREFs of NtfsReadRawEncrypted @ 0x1C01BA798
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsInitializeIoContext @ 0x1C0004F60 (NtfsInitializeIoContext.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00050FC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsFreeIoContext @ 0x1C000554C (NtfsFreeIoContext.c)
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C000F324 (NtfsLockUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00418F4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C0116124 (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsReadRawEncrypted(__int64 a1, __int64 a2)
{
  PIRP v4; // r14
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v8; // r12
  unsigned __int32 v9; // ebx
  __int64 v10; // r8
  _QWORD *v11; // r15
  unsigned int v12; // ebx
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // r11
  signed __int64 v17; // r9
  char v18; // r8
  ULONG i; // eax
  __int64 v20; // rcx
  char v21; // cl
  __int16 v22; // ax
  __int64 v23; // r8
  ULONG v24; // r10d
  char v25; // dl
  ULONG j; // eax
  ULONG v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // r8
  char v30; // r9
  signed __int64 v31; // rax
  unsigned __int64 v32; // r9
  char *v33; // rcx
  __int64 v34; // rdi
  __int64 v35; // r11
  unsigned __int16 v36; // ax
  __int64 v37; // rdx
  ULONG v38; // ebx
  char *v39; // r8
  char v40; // cl
  __int64 v41; // rax
  char v42; // cl
  LONGLONG v43; // rdi
  LONGLONG v44; // rbx
  PIRP v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  _DWORD *v48; // r9
  signed __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // r11
  signed __int64 v52; // rcx
  int v53; // eax
  struct _MDL *v54; // rcx
  __int64 v55; // r9
  struct _MDL *v56; // rcx
  char v57; // [rsp+41h] [rbp-187h]
  char v58; // [rsp+42h] [rbp-186h]
  signed __int32 v59; // [rsp+44h] [rbp-184h]
  char IsRangeAllocated; // [rsp+48h] [rbp-180h]
  _DWORD Size[3]; // [rsp+4Ch] [rbp-17Ch] BYREF
  PIRP Irp; // [rsp+58h] [rbp-170h]
  __int16 v63; // [rsp+60h] [rbp-168h]
  unsigned int Length; // [rsp+64h] [rbp-164h]
  int Length_4; // [rsp+68h] [rbp-160h]
  char v66; // [rsp+6Ch] [rbp-15Ch]
  ULONG v67; // [rsp+70h] [rbp-158h]
  int v68; // [rsp+74h] [rbp-154h]
  int v69; // [rsp+78h] [rbp-150h]
  __int64 v70; // [rsp+80h] [rbp-148h]
  ULONG v71[2]; // [rsp+88h] [rbp-140h]
  __int64 v72; // [rsp+90h] [rbp-138h]
  __int64 v73; // [rsp+98h] [rbp-130h] BYREF
  volatile void *Address; // [rsp+A0h] [rbp-128h]
  int v75; // [rsp+A8h] [rbp-120h]
  unsigned int v76; // [rsp+ACh] [rbp-11Ch]
  unsigned int v77; // [rsp+B0h] [rbp-118h]
  __int64 v78; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v79; // [rsp+C0h] [rbp-108h]
  int v80; // [rsp+C8h] [rbp-100h]
  unsigned __int64 v81; // [rsp+D0h] [rbp-F8h]
  __int64 v82; // [rsp+D8h] [rbp-F0h]
  __int64 v83; // [rsp+E0h] [rbp-E8h] BYREF
  unsigned int v84; // [rsp+E8h] [rbp-E0h]
  int v85; // [rsp+ECh] [rbp-DCh]
  __int64 v86; // [rsp+F0h] [rbp-D8h] BYREF
  signed __int64 v87; // [rsp+F8h] [rbp-D0h]
  signed __int64 v88; // [rsp+100h] [rbp-C8h]
  __int64 v89; // [rsp+108h] [rbp-C0h]
  signed __int64 v90; // [rsp+110h] [rbp-B8h]
  char *v91; // [rsp+118h] [rbp-B0h]
  char *v92; // [rsp+120h] [rbp-A8h]
  LONGLONG v93[3]; // [rsp+128h] [rbp-A0h] BYREF
  char v94[136]; // [rsp+140h] [rbp-88h] BYREF
  char v96; // [rsp+1E8h] [rbp+20h]

  v4 = 0LL;
  Irp = 0LL;
  v63 = 0;
  v70 = 0LL;
  v69 = 0;
  v72 = 0LL;
  v68 = 0;
  v59 = 0;
  v57 = 0;
  v96 = 0;
  IsRangeAllocated = 1;
  v58 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v82 = *(_QWORD *)(v5 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, v82, (__int64)&v73, &v78, (__int64)&v86, (__int64)&v83, 1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1203546LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1203547LL);
    return 3221225485LL;
  }
  v8 = v86;
  if ( (*(_WORD *)(v86 + 444) & 0x4000) == 0 || (*(_BYTE *)(v83 + 104) & 9) == 0 )
  {
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1203564LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1203565LL;
    goto LABEL_141;
  }
  if ( (*(_DWORD *)(v86 + 496) & 0x1000000) != 0 )
  {
    v9 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 1203573LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741816, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1203574LL;
LABEL_141:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  Address = *(volatile void **)(v5 + 32);
  Length = *(_DWORD *)(v5 + 16);
  v11 = NtfsMapUserBuffer(a2, 16);
  v12 = *(_DWORD *)(v5 + 8);
  Size[0] = v12;
  if ( Length >= 0x10 && v12 >= 0x30 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(Address, Length, 1u);
      ProbeForWrite(v11, v12, 1u);
    }
    v13 = *(_QWORD *)Address;
    v89 = *(_QWORD *)Address;
    v14 = *((unsigned int *)Address + 2);
    v75 = *((_DWORD *)Address + 2);
    memset(v11, 0, Size[0]);
    v15 = *(_QWORD *)(v78 + 304);
    if ( v15 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 1u);
      v58 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v78 + 304) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v83) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 1203688LL);
        v59 = -1072103362;
LABEL_119:
        v4 = Irp;
        goto LABEL_120;
      }
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v8 + 168), v8, 0);
    if ( v13 >= *(_QWORD *)(v8 + 32) || v13 >= *(_QWORD *)(v8 + 24) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, 1203727LL);
      v59 = -1073741807;
      goto LABEL_119;
    }
    if ( v13 < 0 || !(_DWORD)v14 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1203738LL);
      v59 = -1073741811;
      goto LABEL_119;
    }
    v16 = v73;
    v17 = -*(_DWORD *)(v73 + 356) & (*(_QWORD *)(v8 + 40) + *(_DWORD *)(v73 + 356) - 1);
    v88 = v17;
    v90 = v17;
    if ( v13 >= v17 )
    {
      if ( *(_BYTE *)(v8 + 444) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 1203764LL);
        v4 = Irp;
      }
      else
      {
        v18 = 0;
        for ( i = (*(_DWORD *)(v73 + 476) & (v14 + *(_DWORD *)(v73 + 472))) - 1; ; i >>= 1 )
        {
          v67 = i;
          if ( !i )
            break;
          ++v18;
        }
        v75 = 1 << v18;
        *v11 = v13;
        *((_DWORD *)v11 + 2) = 32;
        v20 = *(_QWORD *)(v8 + 32) - v13;
        if ( (unsigned int)(1 << v18) < v20 )
          LODWORD(v20) = 1 << v18;
        *((_DWORD *)v11 + 3) = v20;
        *((_DWORD *)v11 + 4) = 0;
        *((_WORD *)v11 + 10) = 0;
        *((_BYTE *)v11 + 22) = v18;
        *((_BYTE *)v11 + 23) = v18;
        *((_BYTE *)v11 + 24) = *(_BYTE *)(v16 + 480);
        *((_BYTE *)v11 + 25) = 1;
        *((_WORD *)v11 + 13) = 1;
        *((_DWORD *)v11 + 7) = 1 << v18;
      }
      v59 = 0;
      goto LABEL_120;
    }
    if ( v13 + v14 <= v17 )
    {
      v21 = 0;
    }
    else
    {
      LODWORD(v14) = v17 - v13;
      v75 = v17 - v13;
      v21 = 1;
    }
    v22 = *(_WORD *)(v8 + 444);
    if ( (v22 & 0x80FF) == 0 )
    {
      *((_WORD *)v11 + 10) = 0;
      v23 = v13 & *(int *)(v16 + 476);
      *(_QWORD *)&Size[1] = v23;
      v24 = *(_DWORD *)(v16 + 476) & (v14 + v13 + *(_DWORD *)(v16 + 472) - v23);
      Length_4 = v24;
      v25 = 0;
      for ( j = v24 - 1; ; j >>= 1 )
      {
        v67 = j;
        if ( !j )
          break;
        ++v25;
      }
      if ( !v21 )
      {
        v24 = 1 << v25;
        Length_4 = 1 << v25;
        if ( v23 + (unsigned int)(1 << v25) > v17 )
        {
          v24 = v17 - v23;
          Length_4 = v17 - v23;
        }
      }
      LOWORD(v27) = 1;
      Length = 1;
      v63 = 1;
      *(_QWORD *)v71 = v24;
      v76 = v24;
      v28 = (1LL << v25) + v23;
      v29 = *(_QWORD *)(v8 + 32);
      if ( v28 < v29 )
        v29 = v28;
      v79 = v29;
      v87 = v29;
      *((_BYTE *)v11 + 22) = v25;
      *((_BYTE *)v11 + 23) = v25;
LABEL_61:
      v84 = *(_DWORD *)(v16 + 356) - 1;
      v85 = 4 * (unsigned __int16)v27 + 28;
      v32 = (~v84 & ((unsigned __int64)v11 + 4 * (unsigned __int16)v27 + v84 + 44)) - (_QWORD)v11;
      v81 = v32;
      v77 = (~v84 & (4 * (unsigned __int16)v27 + 44 + (_DWORD)v11 + v84)) - (_DWORD)v11;
      if ( (unsigned int)v32 + v24 > Size[0] )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1204025LL);
        v59 = -1073741789;
        goto LABEL_112;
      }
      v33 = (char *)v11 + 4 * (unsigned int)(unsigned __int16)v27 + 28;
      v91 = v33;
      *(_QWORD *)v33 = 0LL;
      *((_QWORD *)v33 + 1) = 0LL;
      *(_DWORD *)v33 = ExtendedEncryptedDataInfoSignature;
      *((_DWORD *)v33 + 1) = 16;
      if ( *(__int16 *)(v8 + 444) < 0 )
        *((_DWORD *)v33 + 2) = 1;
      *((_DWORD *)v11 + 2) = v32;
      *((_WORD *)v11 + 13) = v27;
      if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1204063LL);
        v59 = -1073741202;
        goto LABEL_112;
      }
      v34 = a2;
      CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(v82 + 40), (PLARGE_INTEGER)&Size[1], v24, (PIO_STATUS_BLOCK)(a2 + 48));
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
      v35 = v73;
      *v11 = *(_QWORD *)&Size[1];
      *((_BYTE *)v11 + 24) = *(_BYTE *)(v35 + 480);
      *((_BYTE *)v11 + 25) = 1;
      if ( !*(_QWORD *)(a1 + 168) )
      {
        NtfsInitializeIoContext(a1, (__int64)v94, 0);
        v35 = v73;
      }
      *(_QWORD *)(a2 + 56) = *((unsigned int *)v11 + 2);
      v36 = 0;
      v37 = *(_QWORD *)&Size[1];
      v38 = v71[0];
      while ( 1 )
      {
        LOWORD(Size[0]) = v36;
        if ( v36 >= (unsigned __int16)Length )
        {
          *((_DWORD *)v11 + 3) = v79 - *(_DWORD *)v11;
          *((_DWORD *)v11 + 4) = v70;
          goto LABEL_120;
        }
        v39 = (char *)v11 + (unsigned int)v81;
        Address = v39;
        v92 = v39;
        v40 = v96;
        if ( v96 )
        {
          v41 = *(unsigned int *)(v35 + 472);
          v42 = *(_BYTE *)(v35 + 480);
          v43 = (v41 + v37) >> v42;
          v44 = (v37 + v41 + v38) >> v42;
          NtfsPreloadAllocation(a1, v8, v43, v44 - 1);
          IsRangeAllocated = NtfsIsRangeAllocated(v8, v43, v44, 0, v93);
          v37 = *(_QWORD *)&Size[1];
          v34 = a2;
          v36 = Size[0];
          v39 = (char *)Address;
          v40 = v96;
        }
        v38 = v71[0];
        if ( IsRangeAllocated )
        {
          if ( v40 && v37 + v71[0] > v88 )
          {
            v38 = v88 - v37;
            *(_QWORD *)v71 = v88 - v37;
            v76 = v88 - v37;
          }
          v45 = IoBuildAsynchronousFsdRequest(
                  3u,
                  *(PDEVICE_OBJECT *)(*(_QWORD *)(v73 + 240) + 8LL),
                  v39,
                  v38,
                  (PLARGE_INTEGER)&Size[1],
                  0LL);
          v4 = v45;
          Irp = v45;
          if ( !v45 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 1204207LL);
            v59 = -1073741670;
            goto LABEL_112;
          }
          --*((_BYTE *)v45 + 67);
          v46 = *((_QWORD *)v45 + 23) - 72LL;
          v93[1] = v46;
          *((_QWORD *)v45 + 23) = v46;
          *(_QWORD *)(v46 + 40) = *(_QWORD *)(*(_QWORD *)(v73 + 240) + 8LL);
          *((_QWORD *)v45 + 14) = Address;
          NtfsLockUserBuffer(a1, (__int64)v45, IoWriteAccess, v38);
          v57 = 1;
          *(_BYTE *)(a1 + 24) = 3;
          NtfsNonCachedIo(a1, v4, v8, *(__int64 *)&Size[1], v38, 2);
          v47 = *((unsigned int *)v4 + 14);
          *(_QWORD *)(v34 + 56) += v47;
          v48 = (_DWORD *)v11 + LOWORD(Size[0]) + 7;
          *v48 = v47;
          v81 = (unsigned int)(v47 + v81);
          v77 = v81;
        }
        else
        {
          v48 = (_DWORD *)v11 + v36 + 7;
          *v48 = 0;
          LODWORD(v47) = *(_DWORD *)(v8 + 436);
        }
        v80 = v47;
        v49 = *(_QWORD *)(v8 + 32);
        v50 = *(_QWORD *)&Size[1];
        if ( (unsigned int)v47 + *(_QWORD *)&Size[1] <= v49 )
        {
          v72 = (unsigned int)(v47 + v72);
          v68 = v72;
        }
        else
        {
          LODWORD(v51) = v72;
          if ( *(__int64 *)&Size[1] < v49 )
          {
            v51 = (unsigned int)(v49 - Size[1] + v72);
            v72 = v51;
            v68 = v51;
          }
          if ( (*(_WORD *)(v8 + 444) & 0x80FF) == 0 )
          {
            *(_QWORD *)(v34 + 56) -= (unsigned int)*v48;
            LODWORD(v82) = (v51 + 511) & 0xFFFFFE00;
            *(_QWORD *)(v34 + 56) += (unsigned int)v82;
            *v48 = (v51 + 511) & 0xFFFFFE00;
            v50 = *(_QWORD *)&Size[1];
          }
        }
        v52 = *(_QWORD *)(v8 + 40);
        if ( (unsigned int)v47 + v50 <= v52 )
        {
          v70 = (unsigned int)(v47 + v70);
          v69 = v70;
        }
        else if ( v52 > v50 )
        {
          if ( (_WORD)Length == 1 )
          {
            v53 = ((v52 + 511) & 0xFFFFFE00) - v50;
            if ( v53 > 0 && v53 < (unsigned int)v47 )
            {
              memset((char *)Address + v53, 0, (unsigned int)(v47 - v53));
              v50 = *(_QWORD *)&Size[1];
            }
          }
          v70 = (unsigned int)(*(_DWORD *)(v8 + 40) - v50 + v70);
          v69 = v70;
        }
        v37 = v38 + v50;
        *(_QWORD *)&Size[1] = v37;
        if ( v4 )
        {
          v54 = (struct _MDL *)*((_QWORD *)v4 + 1);
          if ( v54 )
          {
            if ( v57 )
            {
              MmUnlockPages(v54);
              v57 = 0;
            }
            IoFreeMdl(*((PMDL *)v4 + 1));
            *((_QWORD *)v4 + 1) = 0LL;
          }
          IoFreeIrp(v4);
          v4 = 0LL;
          Irp = 0LL;
          v37 = *(_QWORD *)&Size[1];
        }
        v36 = LOWORD(Size[0]) + 1;
        v35 = v73;
      }
    }
    if ( (_BYTE)v22 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 1203994LL);
      v59 = -1073741822;
    }
    else
    {
      v96 = 1;
      v66 = *(_BYTE *)(v8 + 446) + *(_BYTE *)(v73 + 480);
      v30 = v66;
      *((_WORD *)v11 + 10) = 0;
      *((_BYTE *)v11 + 23) = v30;
      v79 = v13 & -*(_DWORD *)(v8 + 436);
      *(_QWORD *)&Size[1] = v79;
      v24 = -*(_DWORD *)(v8 + 436) & (v14 + v13 + *(_DWORD *)(v8 + 436) - 1 - v79);
      Length_4 = v24;
      v27 = v24 >> v30;
      Length = v24 >> v30;
      v63 = v24 >> v30;
      if ( v63 )
      {
        *(_QWORD *)v71 = v24 / (unsigned __int16)v27;
        v76 = v24 / (unsigned __int16)v27;
        v31 = *(_QWORD *)(v8 + 32);
        if ( (__int64)(((unsigned __int64)(unsigned __int16)v27 << v30) + v79) < v31 )
          v31 = ((unsigned __int64)(unsigned __int16)v27 << v30) + v79;
        v79 = v31;
        v87 = v31;
        *((_BYTE *)v11 + 22) = v30;
        goto LABEL_61;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1203964LL);
      v59 = -1073741811;
    }
LABEL_112:
    v4 = Irp;
LABEL_120:
    NtfsFreeIoContext(a1);
    if ( v4 )
    {
      v56 = (struct _MDL *)*((_QWORD *)v4 + 1);
      if ( v56 )
      {
        if ( v57 )
          MmUnlockPages(v56);
        IoFreeMdl(*((PMDL *)v4 + 1));
      }
      IoFreeIrp(v4);
    }
    if ( v58 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v78 + 304) + 136LL));
    if ( NtfsStatusDebugFlags && v59 )
      NtfsStatusTraceAndDebugInternal(a1, v59, 1204484LL);
    v9 = v59;
    LOBYTE(v55) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v59, v55, v59 >= 0);
    return v9;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1203595LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1203596LL);
  return 3221225507LL;
}
