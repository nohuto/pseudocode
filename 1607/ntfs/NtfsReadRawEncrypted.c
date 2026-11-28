/*
 * XREFs of NtfsReadRawEncrypted @ 0x1C019BB20
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsNonCachedIo @ 0x1C0007140 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C00083B4 (NtfsLockUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017630 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsInitializeIoContext @ 0x1C0017740 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C0017CD8 (NtfsFreeIoContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003E7DC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIsRangeAllocated @ 0x1C010EC24 (NtfsIsRangeAllocated.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall NtfsReadRawEncrypted(__int64 a1, __int64 a2)
{
  PIRP v4; // r14
  __int64 v5; // rbx
  __int64 v7; // r12
  unsigned __int32 v8; // ebx
  __int64 v9; // r8
  _QWORD *v10; // r15
  unsigned int v11; // ebx
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r11
  ULONG v19; // eax
  __int64 v20; // rcx
  char v21; // cl
  __int16 v22; // ax
  __int64 v23; // r8
  ULONG v24; // r10d
  char v25; // dl
  ULONG i; // eax
  unsigned int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rax
  signed __int64 v31; // rax
  char *v32; // rcx
  char *v33; // rcx
  __int64 v34; // rdi
  __int64 v35; // r11
  unsigned __int16 v36; // ax
  ULONG v37; // ebx
  char *v38; // r8
  char v39; // cl
  __int64 v40; // rax
  char v41; // cl
  LONGLONG v42; // rdi
  LONGLONG v43; // rbx
  PIRP v44; // rax
  __int64 v45; // rdx
  signed __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // r11
  signed __int64 v49; // rcx
  int v50; // eax
  struct _MDL *v51; // rcx
  struct _MDL *v52; // rcx
  char v53; // [rsp+41h] [rbp-187h]
  char v54; // [rsp+42h] [rbp-186h]
  signed __int32 v55; // [rsp+44h] [rbp-184h]
  char IsRangeAllocated; // [rsp+48h] [rbp-180h]
  _DWORD Size[3]; // [rsp+4Ch] [rbp-17Ch] BYREF
  PIRP Irp; // [rsp+58h] [rbp-170h]
  __int16 v59; // [rsp+60h] [rbp-168h]
  unsigned int Length; // [rsp+64h] [rbp-164h]
  int Length_4; // [rsp+68h] [rbp-160h]
  char v62; // [rsp+6Ch] [rbp-15Ch]
  ULONG v63; // [rsp+70h] [rbp-158h]
  int v64; // [rsp+74h] [rbp-154h]
  int v65; // [rsp+78h] [rbp-150h]
  __int64 v66; // [rsp+80h] [rbp-148h]
  ULONG v67[2]; // [rsp+88h] [rbp-140h]
  __int64 v68; // [rsp+90h] [rbp-138h]
  __int64 v69; // [rsp+98h] [rbp-130h] BYREF
  volatile void *Address; // [rsp+A0h] [rbp-128h]
  int v71; // [rsp+A8h] [rbp-120h]
  unsigned int v72; // [rsp+ACh] [rbp-11Ch]
  int v73; // [rsp+B0h] [rbp-118h]
  __int64 v74; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v75; // [rsp+C0h] [rbp-108h]
  int v76; // [rsp+C8h] [rbp-100h]
  __int64 v77; // [rsp+D0h] [rbp-F8h]
  __int64 v78; // [rsp+D8h] [rbp-F0h]
  __int64 v79; // [rsp+E0h] [rbp-E8h] BYREF
  int v80; // [rsp+E8h] [rbp-E0h]
  unsigned int v81; // [rsp+ECh] [rbp-DCh]
  __int64 v82; // [rsp+F0h] [rbp-D8h] BYREF
  signed __int64 v83; // [rsp+F8h] [rbp-D0h]
  signed __int64 v84; // [rsp+100h] [rbp-C8h]
  __int64 v85; // [rsp+108h] [rbp-C0h]
  __int64 v86; // [rsp+110h] [rbp-B8h]
  char *v87; // [rsp+118h] [rbp-B0h]
  char *v88; // [rsp+120h] [rbp-A8h]
  LONGLONG v89[3]; // [rsp+128h] [rbp-A0h] BYREF
  char v90[136]; // [rsp+140h] [rbp-88h] BYREF
  char v92; // [rsp+1E8h] [rbp+20h]

  v4 = 0LL;
  Irp = 0LL;
  v59 = 0;
  v66 = 0LL;
  v65 = 0;
  v68 = 0LL;
  v64 = 0;
  v55 = 0;
  v53 = 0;
  v92 = 0;
  IsRangeAllocated = 1;
  v54 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v78 = *(_QWORD *)(v5 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, v78, (__int64)&v69, &v74, (__int64)&v82, (__int64)&v79, 1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1203517LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1203518LL);
    return 3221225485LL;
  }
  v7 = v82;
  if ( (*(_WORD *)(v82 + 444) & 0x4000) == 0 || (*(_BYTE *)(v79 + 104) & 9) == 0 )
  {
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1203535LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1203536LL;
    goto LABEL_142;
  }
  if ( (*(_DWORD *)(v82 + 496) & 0x1000000) != 0 )
  {
    v8 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 1203544LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741816, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1203545LL;
LABEL_142:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  Address = *(volatile void **)(v5 + 32);
  Length = *(_DWORD *)(v5 + 16);
  v10 = NtfsMapUserBuffer(a2, 16);
  v11 = *(_DWORD *)(v5 + 8);
  Size[0] = v11;
  if ( Length >= 0x10 && v11 >= 0x30 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(Address, Length, 1u);
      ProbeForWrite(v10, v11, 1u);
    }
    v12 = *(_QWORD *)Address;
    v85 = *(_QWORD *)Address;
    v13 = *((unsigned int *)Address + 2);
    v71 = *((_DWORD *)Address + 2);
    memset(v10, 0, Size[0]);
    v14 = *(_QWORD *)(v74 + 296);
    if ( v14 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
      v17 = 1LL;
      v54 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v74 + 296) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v79) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 1203659LL);
        v55 = -1072103362;
LABEL_120:
        v4 = Irp;
        goto LABEL_121;
      }
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v7 + 168), v7, 0);
    if ( v12 >= *(_QWORD *)(v7 + 32) || v12 >= *(_QWORD *)(v7 + 24) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, 1203698LL);
      v55 = -1073741807;
      goto LABEL_120;
    }
    if ( v12 < 0 || !(_DWORD)v13 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1203709LL);
      v55 = -1073741811;
      goto LABEL_120;
    }
    v18 = v69;
    v16 = -*(_DWORD *)(v69 + 356) & (*(_QWORD *)(v7 + 40) + *(_DWORD *)(v69 + 356) - 1);
    v84 = v16;
    v86 = v16;
    if ( v12 >= v16 )
    {
      if ( *(_BYTE *)(v7 + 444) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 1203735LL);
        v4 = Irp;
      }
      else
      {
        LOBYTE(v15) = 0;
        v19 = (*(_DWORD *)(v69 + 476) & (v13 + *(_DWORD *)(v69 + 472))) - 1;
        v16 = 1LL;
        while ( 1 )
        {
          v63 = v19;
          if ( !v19 )
            break;
          LOBYTE(v15) = v15 + 1;
          v19 >>= 1;
        }
        v17 = (unsigned int)(1 << v15);
        v71 = 1 << v15;
        *v10 = v12;
        *((_DWORD *)v10 + 2) = 32;
        v20 = *(_QWORD *)(v7 + 32) - v12;
        if ( v17 < v20 )
          LODWORD(v20) = 1 << v15;
        *((_DWORD *)v10 + 3) = v20;
        *((_DWORD *)v10 + 4) = 0;
        *((_WORD *)v10 + 10) = 0;
        *((_BYTE *)v10 + 22) = v15;
        *((_BYTE *)v10 + 23) = v15;
        *((_BYTE *)v10 + 24) = *(_BYTE *)(v18 + 480);
        *((_BYTE *)v10 + 25) = 1;
        *((_WORD *)v10 + 13) = 1;
        *((_DWORD *)v10 + 7) = v17;
      }
      v55 = 0;
      goto LABEL_121;
    }
    v17 = 1LL;
    if ( v12 + v13 <= v16 )
    {
      v21 = 0;
    }
    else
    {
      v13 = v16 - v12;
      v71 = v16 - v12;
      v21 = 1;
    }
    v22 = *(_WORD *)(v7 + 444);
    v15 = 33023LL;
    if ( (v22 & 0x80FF) == 0 )
    {
      *((_WORD *)v10 + 10) = 0;
      v23 = v12 & *(int *)(v18 + 476);
      *(_QWORD *)&Size[1] = v23;
      v24 = *(_DWORD *)(v18 + 476) & (v13 + v12 + *(_DWORD *)(v18 + 472) - v23);
      Length_4 = v24;
      v25 = 0;
      for ( i = v24 - 1; ; i >>= 1 )
      {
        v63 = i;
        if ( !i )
          break;
        ++v25;
      }
      if ( !v21 )
      {
        v24 = 1 << v25;
        Length_4 = 1 << v25;
        if ( v23 + (unsigned int)(1 << v25) > v16 )
        {
          v24 = v16 - v23;
          Length_4 = v16 - v23;
        }
      }
      LOWORD(v27) = 1;
      Length = 1;
      v59 = 1;
      *(_QWORD *)v67 = v24;
      v72 = v24;
      v28 = (1LL << v25) + v23;
      v29 = *(_QWORD *)(v7 + 32);
      if ( v28 < v29 )
        v29 = v28;
      v75 = v29;
      v83 = v29;
      *((_BYTE *)v10 + 22) = v25;
      *((_BYTE *)v10 + 23) = v25;
LABEL_61:
      v17 = (unsigned int)(*(_DWORD *)(v18 + 356) - 1);
      v80 = v17;
      v81 = 4 * (unsigned __int16)v27 + 28;
      v16 = v81;
      v32 = (char *)v10 + (unsigned int)v17;
      v15 = ((unsigned int)~(_DWORD)v17 & (unsigned __int64)&v32[4 * (unsigned __int16)v27 + 44]) - (_QWORD)v10;
      v77 = v15;
      v73 = (~(_DWORD)v17 & ((_DWORD)v32 + 4 * (unsigned __int16)v27 + 44)) - (_DWORD)v10;
      if ( (unsigned int)v15 + v24 <= Size[0] && (unsigned int)v15 + v24 >= (unsigned int)v15 )
      {
        v33 = (char *)v10 + v81;
        v87 = v33;
        *(_QWORD *)v33 = 0LL;
        *((_QWORD *)v33 + 1) = 0LL;
        *(_DWORD *)v33 = ExtendedEncryptedDataInfoSignature;
        *((_DWORD *)v33 + 1) = 16;
        v17 = 0x8000LL;
        if ( *(__int16 *)(v7 + 444) < 0 )
          *((_DWORD *)v33 + 2) = 1;
        *((_DWORD *)v10 + 2) = v15;
        *((_WORD *)v10 + 13) = v27;
        if ( (*(_DWORD *)(v7 + 496) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1204035LL);
          v55 = -1073741202;
          goto LABEL_113;
        }
        v34 = a2;
        CcFlushCache(
          *(PSECTION_OBJECT_POINTERS *)(v78 + 40),
          (PLARGE_INTEGER)&Size[1],
          v24,
          (PIO_STATUS_BLOCK)(a2 + 48));
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        v35 = v69;
        *v10 = *(_QWORD *)&Size[1];
        *((_BYTE *)v10 + 24) = *(_BYTE *)(v35 + 480);
        *((_BYTE *)v10 + 25) = 1;
        if ( !*(_QWORD *)(a1 + 168) )
        {
          NtfsInitializeIoContext(a1, (__int64)v90, 0LL, v16);
          v35 = v69;
        }
        *(_QWORD *)(a2 + 56) = *((unsigned int *)v10 + 2);
        v36 = 0;
        v17 = *(_QWORD *)&Size[1];
        v37 = v67[0];
        while ( 1 )
        {
          LOWORD(Size[0]) = v36;
          if ( v36 >= (unsigned __int16)Length )
          {
            *((_DWORD *)v10 + 3) = v75 - *(_DWORD *)v10;
            *((_DWORD *)v10 + 4) = v66;
            goto LABEL_121;
          }
          v38 = (char *)v10 + (unsigned int)v77;
          Address = v38;
          v88 = v38;
          v39 = v92;
          if ( v92 )
          {
            v40 = *(unsigned int *)(v35 + 472);
            v41 = *(_BYTE *)(v35 + 480);
            v42 = (v40 + v17) >> v41;
            v43 = (v17 + v40 + v37) >> v41;
            NtfsPreloadAllocationInternal(a1, v7, 0, v42, v43 - 1, 0LL);
            IsRangeAllocated = NtfsIsRangeAllocated(v7, v42, v43, 0, v89);
            v17 = *(_QWORD *)&Size[1];
            v34 = a2;
            v36 = Size[0];
            v38 = (char *)Address;
            v39 = v92;
          }
          v37 = v67[0];
          if ( IsRangeAllocated )
          {
            if ( v39 && v17 + v67[0] > v84 )
            {
              v37 = v84 - v17;
              *(_QWORD *)v67 = v84 - v17;
              v72 = v84 - v17;
            }
            v44 = IoBuildAsynchronousFsdRequest(
                    3u,
                    *(PDEVICE_OBJECT *)(*(_QWORD *)(v69 + 240) + 8LL),
                    v38,
                    v37,
                    (PLARGE_INTEGER)&Size[1],
                    0LL);
            v4 = v44;
            Irp = v44;
            if ( !v44 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 1204179LL);
              v55 = -1073741670;
              goto LABEL_113;
            }
            --*((_BYTE *)v44 + 67);
            v45 = *((_QWORD *)v44 + 23) - 72LL;
            v89[1] = v45;
            *((_QWORD *)v44 + 23) = v45;
            *(_QWORD *)(v45 + 40) = *(_QWORD *)(*(_QWORD *)(v69 + 240) + 8LL);
            *((_QWORD *)v44 + 14) = Address;
            NtfsLockUserBuffer(a1, (__int64)v44, IoWriteAccess, v37);
            v53 = 1;
            *(_BYTE *)(a1 + 24) = 3;
            NtfsNonCachedIo(a1, v4, v7, *(__int64 *)&Size[1], v37, 2);
            v15 = *((unsigned int *)v4 + 14);
            *(_QWORD *)(v34 + 56) += v15;
            v16 = (__int64)v10 + 4 * LOWORD(Size[0]) + 28;
            *(_DWORD *)v16 = v15;
            v77 = (unsigned int)(v15 + v77);
            v73 = v77;
          }
          else
          {
            v16 = (__int64)v10 + 4 * v36 + 28;
            *(_DWORD *)v16 = 0;
            v15 = *(unsigned int *)(v7 + 436);
          }
          v76 = v15;
          v46 = *(_QWORD *)(v7 + 32);
          v47 = *(_QWORD *)&Size[1];
          if ( (unsigned int)v15 + *(_QWORD *)&Size[1] <= v46 )
          {
            v68 = (unsigned int)(v15 + v68);
            v64 = v68;
          }
          else
          {
            LODWORD(v48) = v68;
            if ( *(__int64 *)&Size[1] < v46 )
            {
              v48 = (unsigned int)(v46 - Size[1] + v68);
              v68 = v48;
              v64 = v48;
            }
            if ( (*(_WORD *)(v7 + 444) & 0x80FF) == 0 )
            {
              *(_QWORD *)(v34 + 56) -= *(unsigned int *)v16;
              LODWORD(v78) = (v48 + 511) & 0xFFFFFE00;
              *(_QWORD *)(v34 + 56) += (unsigned int)v78;
              *(_DWORD *)v16 = (v48 + 511) & 0xFFFFFE00;
              v47 = *(_QWORD *)&Size[1];
            }
          }
          v49 = *(_QWORD *)(v7 + 40);
          if ( (unsigned int)v15 + v47 <= v49 )
          {
            v66 = (unsigned int)(v15 + v66);
            v65 = v66;
          }
          else if ( v49 > v47 )
          {
            if ( (_WORD)Length == 1 )
            {
              v50 = ((v49 + 511) & 0xFFFFFE00) - v47;
              if ( v50 > 0 && v50 < (unsigned int)v15 )
              {
                memset((char *)Address + v50, 0, (unsigned int)(v15 - v50));
                v47 = *(_QWORD *)&Size[1];
              }
            }
            v66 = (unsigned int)(*(_DWORD *)(v7 + 40) - v47 + v66);
            v65 = v66;
          }
          v17 = v37 + v47;
          *(_QWORD *)&Size[1] = v17;
          if ( v4 )
          {
            v51 = (struct _MDL *)*((_QWORD *)v4 + 1);
            if ( v51 )
            {
              if ( v53 )
              {
                MmUnlockPages(v51);
                v53 = 0;
              }
              IoFreeMdl(*((PMDL *)v4 + 1));
              *((_QWORD *)v4 + 1) = 0LL;
            }
            IoFreeIrp(v4);
            v4 = 0LL;
            Irp = 0LL;
            v17 = *(_QWORD *)&Size[1];
          }
          v36 = LOWORD(Size[0]) + 1;
          v35 = v69;
        }
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1203997LL);
      v55 = -1073741789;
      goto LABEL_113;
    }
    if ( (_BYTE)v22 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000002, 1203965LL);
      v55 = -1073741822;
    }
    else
    {
      v92 = 1;
      v62 = *(_BYTE *)(v7 + 446) + *(_BYTE *)(v69 + 480);
      LOBYTE(v16) = v62;
      *((_WORD *)v10 + 10) = 0;
      *((_BYTE *)v10 + 23) = v16;
      v75 = v12 & -*(_DWORD *)(v7 + 436);
      *(_QWORD *)&Size[1] = v75;
      v30 = (unsigned int)-*(_DWORD *)(v7 + 436);
      v17 = v30 & (v13 + v12 + (unsigned int)(*(_DWORD *)(v7 + 436) - 1) - v75);
      v24 = v17;
      Length_4 = v30 & (v13 + v12 + *(_DWORD *)(v7 + 436) - 1 - v75);
      v27 = (unsigned int)v17 >> v16;
      Length = (unsigned int)v17 >> v16;
      v59 = (unsigned int)v17 >> v16;
      if ( v59 )
      {
        *(_QWORD *)v67 = (unsigned int)v17 / (unsigned __int16)v27;
        v72 = (unsigned int)v17 / (unsigned __int16)v27;
        v31 = *(_QWORD *)(v7 + 32);
        if ( (__int64)(((unsigned __int64)(unsigned __int16)v27 << v16) + v75) < v31 )
          v31 = ((unsigned __int64)(unsigned __int16)v27 << v16) + v75;
        v75 = v31;
        v83 = v31;
        *((_BYTE *)v10 + 22) = v16;
        goto LABEL_61;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1203935LL);
      v55 = -1073741811;
    }
LABEL_113:
    v4 = Irp;
LABEL_121:
    NtfsFreeIoContext(a1, v17, v15, v16);
    if ( v4 )
    {
      v52 = (struct _MDL *)*((_QWORD *)v4 + 1);
      if ( v52 )
      {
        if ( v53 )
          MmUnlockPages(v52);
        IoFreeMdl(*((PMDL *)v4 + 1));
      }
      IoFreeIrp(v4);
    }
    if ( v54 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v74 + 296) + 136LL));
    if ( NtfsStatusDebugFlags && v55 )
      NtfsStatusTraceAndDebugInternal(a1, v55, 1204456LL);
    v8 = v55;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v55, a2 != 0, v55 >= 0);
    return v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1203566LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1203567LL);
  return 3221225507LL;
}
