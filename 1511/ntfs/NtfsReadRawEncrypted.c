/*
 * XREFs of NtfsReadRawEncrypted @ 0x1C01A0EF4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsInitializeIoContext @ 0x1C000452C (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C0005398 (NtfsFreeIoContext.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsNonCachedIo @ 0x1C0010F50 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C00122E8 (NtfsLockUserBuffer.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017848 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003F3E0 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C00FBE98 (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsReadRawEncrypted(__int64 a1, __int64 a2)
{
  PIRP v4; // r14
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v8; // r12
  unsigned __int32 v9; // ebx
  int v10; // r8d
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
  LARGE_INTEGER v23; // r8
  ULONG v24; // r10d
  char v25; // dl
  ULONG j; // eax
  ULONG v27; // ebx
  __int64 v28; // rcx
  LARGE_INTEGER v29; // r8
  char v30; // r9
  signed __int64 v31; // rax
  char *v32; // rcx
  unsigned __int64 v33; // r9
  LONGLONG v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // r11
  unsigned __int16 v37; // ax
  LARGE_INTEGER v38; // rdx
  ULONG v39; // ebx
  char *v40; // r8
  char v41; // cl
  __int64 v42; // rax
  char v43; // cl
  LONGLONG v44; // rdi
  LONGLONG v45; // rbx
  PIRP v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  _DWORD *v49; // r9
  LARGE_INTEGER v50; // rcx
  LARGE_INTEGER v51; // rdx
  __int64 v52; // r11
  signed __int64 v53; // rcx
  int v54; // eax
  struct _MDL *v55; // rcx
  __int64 v56; // r9
  char v57; // [rsp+41h] [rbp-197h]
  char v58; // [rsp+42h] [rbp-196h]
  NTSTATUS v59; // [rsp+44h] [rbp-194h]
  char IsRangeAllocated; // [rsp+48h] [rbp-190h]
  unsigned int Size; // [rsp+4Ch] [rbp-18Ch]
  unsigned __int16 Sizea; // [rsp+4Ch] [rbp-18Ch]
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp-178h] BYREF
  __int16 v64; // [rsp+68h] [rbp-170h]
  unsigned int Length; // [rsp+6Ch] [rbp-16Ch]
  int Length_4; // [rsp+70h] [rbp-168h]
  int v67; // [rsp+74h] [rbp-164h]
  char v68; // [rsp+78h] [rbp-160h]
  int v69; // [rsp+7Ch] [rbp-15Ch]
  ULONG v70; // [rsp+80h] [rbp-158h]
  volatile void *Address; // [rsp+88h] [rbp-150h]
  ULONG v72[2]; // [rsp+90h] [rbp-148h]
  __int64 v73; // [rsp+98h] [rbp-140h]
  __int64 v74; // [rsp+A0h] [rbp-138h]
  __int64 v75; // [rsp+A8h] [rbp-130h] BYREF
  int v76; // [rsp+B0h] [rbp-128h]
  unsigned int v77; // [rsp+B4h] [rbp-124h]
  unsigned int v78; // [rsp+B8h] [rbp-120h]
  LARGE_INTEGER v79; // [rsp+C0h] [rbp-118h]
  __int64 v80; // [rsp+C8h] [rbp-110h] BYREF
  unsigned __int64 v81; // [rsp+D0h] [rbp-108h]
  int v82; // [rsp+D8h] [rbp-100h]
  __int64 v83; // [rsp+E0h] [rbp-F8h]
  __int64 v84; // [rsp+E8h] [rbp-F0h] BYREF
  unsigned int v85; // [rsp+F0h] [rbp-E8h]
  int v86[2]; // [rsp+F8h] [rbp-E0h] BYREF
  signed __int64 QuadPart; // [rsp+100h] [rbp-D8h]
  int v88; // [rsp+108h] [rbp-D0h]
  signed __int64 v89; // [rsp+110h] [rbp-C8h]
  __int64 v90; // [rsp+118h] [rbp-C0h]
  char *v91; // [rsp+120h] [rbp-B8h]
  LONGLONG v92[5]; // [rsp+128h] [rbp-B0h] BYREF
  char v93[136]; // [rsp+150h] [rbp-88h] BYREF
  char v95; // [rsp+1F8h] [rbp+20h]

  v4 = 0LL;
  v64 = 0;
  v74 = 0LL;
  v67 = 0;
  v73 = 0LL;
  v69 = 0;
  v59 = 0;
  v57 = 0;
  v95 = 0;
  IsRangeAllocated = 1;
  v58 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v83 = *(_QWORD *)(v5 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, v83, (__int64)&v75, &v80, (__int64)v86, (__int64)&v84, 1) != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1202782);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1202783);
    return 3221225485LL;
  }
  v8 = *(_QWORD *)v86;
  if ( (*(_WORD *)(*(_QWORD *)v86 + 444LL) & 0x4000) == 0 || (*(_BYTE *)(v84 + 104) & 9) == 0 )
  {
    v9 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1202800);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1202801;
    goto LABEL_133;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v86 + 496LL) & 0x1000000) != 0 )
  {
    v9 = -1073741816;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741816, 1202809);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1202810;
LABEL_133:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  Address = *(volatile void **)(v5 + 32);
  Length = *(_DWORD *)(v5 + 16);
  v11 = NtfsMapUserBuffer(a2, 16);
  v12 = *(_DWORD *)(v5 + 8);
  Size = v12;
  if ( Length >= 0x10 && v12 >= 0x30 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(Address, Length, 1u);
      ProbeForWrite(v11, v12, 1u);
    }
    v13 = *(_QWORD *)Address;
    v90 = *(_QWORD *)Address;
    v14 = *((unsigned int *)Address + 2);
    v76 = *((_DWORD *)Address + 2);
    memset(v11, 0, Size);
    v15 = *(_QWORD *)(v80 + 296);
    if ( v15 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 1u);
      v58 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v80 + 296) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v84) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1072103362, 1202924);
        v59 = -1072103362;
        goto LABEL_118;
      }
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v8 + 168), v8, 0);
    if ( v13 >= *(_QWORD *)(v8 + 32) || v13 >= *(_QWORD *)(v8 + 24) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741807, 1202963);
      v59 = -1073741807;
    }
    else if ( v13 >= 0 && (_DWORD)v14 )
    {
      v16 = v75;
      v17 = -*(_DWORD *)(v75 + 348) & (*(_QWORD *)(v8 + 40) + *(_DWORD *)(v75 + 348) - 1);
      v89 = v17;
      v92[3] = v17;
      if ( v13 >= v17 )
      {
        if ( *(_BYTE *)(v8 + 444) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741822, 1203000);
        }
        else
        {
          v18 = 0;
          for ( i = (*(_DWORD *)(v75 + 468) & (v14 + *(_DWORD *)(v75 + 464))) - 1; ; i >>= 1 )
          {
            v70 = i;
            if ( !i )
              break;
            ++v18;
          }
          v76 = 1 << v18;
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
          *((_BYTE *)v11 + 24) = *(_BYTE *)(v16 + 472);
          *((_BYTE *)v11 + 25) = 1;
          *((_WORD *)v11 + 13) = 1;
          *((_DWORD *)v11 + 7) = 1 << v18;
        }
        v59 = 0;
        goto LABEL_118;
      }
      if ( v13 + v14 <= v17 )
      {
        v21 = 0;
      }
      else
      {
        LODWORD(v14) = v17 - v13;
        v76 = v17 - v13;
        v21 = 1;
      }
      v22 = *(_WORD *)(v8 + 444);
      if ( (v22 & 0x80FF) == 0 )
      {
        *((_WORD *)v11 + 10) = 0;
        v23.QuadPart = v13 & *(int *)(v16 + 468);
        FileOffset = v23;
        v24 = *(_DWORD *)(v16 + 468) & (v14 + v13 + *(_DWORD *)(v16 + 464) - v23.LowPart);
        Length_4 = v24;
        v25 = 0;
        for ( j = v24 - 1; ; j >>= 1 )
        {
          v70 = j;
          if ( !j )
            break;
          ++v25;
        }
        if ( !v21 )
        {
          v24 = 1 << v25;
          Length_4 = 1 << v25;
          if ( v23.QuadPart + (unsigned int)(1 << v25) > v17 )
          {
            v24 = v17 - v23.LowPart;
            Length_4 = v17 - v23.LowPart;
          }
        }
        LOWORD(v27) = 1;
        Length = 1;
        v64 = 1;
        *(_QWORD *)v72 = v24;
        v78 = v24;
        v28 = (1LL << v25) + v23.QuadPart;
        v29 = *(LARGE_INTEGER *)(v8 + 32);
        if ( v28 < v29.QuadPart )
          v29.QuadPart = v28;
        v79 = v29;
        QuadPart = v29.QuadPart;
        *((_BYTE *)v11 + 22) = v25;
        *((_BYTE *)v11 + 23) = v25;
LABEL_61:
        v85 = *(_DWORD *)(v16 + 348) - 1;
        v88 = 4 * (unsigned __int16)v27 + 28;
        v32 = (char *)v11 + v85;
        v33 = (~v85 & (unsigned __int64)&v32[4 * (unsigned __int16)v27 + 44]) - (_QWORD)v11;
        v81 = v33;
        v77 = (~v85 & ((_DWORD)v32 + 4 * (unsigned __int16)v27 + 44)) - (_DWORD)v11;
        if ( (unsigned int)v33 + v24 > Size )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1203261);
          v59 = -1073741789;
          goto LABEL_118;
        }
        v34 = (LONGLONG)v11 + 4 * (unsigned int)(unsigned __int16)v27 + 28;
        v92[1] = v34;
        *(_QWORD *)v34 = 0LL;
        *(_QWORD *)(v34 + 8) = 0LL;
        *(_DWORD *)v34 = ExtendedEncryptedDataInfoSignature;
        *(_DWORD *)(v34 + 4) = 16;
        if ( *(__int16 *)(v8 + 444) < 0 )
          *(_DWORD *)(v34 + 8) = 1;
        *((_DWORD *)v11 + 2) = v33;
        *((_WORD *)v11 + 13) = v27;
        if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1203299);
          v59 = -1073741202;
          goto LABEL_118;
        }
        v35 = a2;
        CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(v83 + 40), &FileOffset, v24, (PIO_STATUS_BLOCK)(a2 + 48));
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        v36 = v75;
        *v11 = FileOffset.QuadPart;
        *((_BYTE *)v11 + 24) = *(_BYTE *)(v36 + 472);
        *((_BYTE *)v11 + 25) = 1;
        if ( !*(_QWORD *)(a1 + 168) )
        {
          NtfsInitializeIoContext(a1, (__int64)v93, 0);
          v36 = v75;
        }
        *(_QWORD *)(a2 + 56) = *((unsigned int *)v11 + 2);
        v37 = 0;
        v38 = FileOffset;
        v39 = v72[0];
        while ( 1 )
        {
          Sizea = v37;
          if ( v37 >= (unsigned __int16)Length )
          {
            *((_DWORD *)v11 + 3) = v79.LowPart - *(_DWORD *)v11;
            *((_DWORD *)v11 + 4) = v74;
            goto LABEL_118;
          }
          v40 = (char *)v11 + (unsigned int)v81;
          Address = v40;
          v91 = v40;
          v41 = v95;
          if ( v95 )
          {
            v42 = *(unsigned int *)(v36 + 464);
            v43 = *(_BYTE *)(v36 + 472);
            v44 = (v42 + v38.QuadPart) >> v43;
            v45 = (v38.QuadPart + v42 + v39) >> v43;
            NtfsPreloadAllocation(a1, v8, v44, v45 - 1);
            IsRangeAllocated = NtfsIsRangeAllocated(v8, v44, v45, 0, v92);
            v38 = FileOffset;
            v35 = a2;
            v37 = Sizea;
            v40 = (char *)Address;
            v41 = v95;
          }
          v39 = v72[0];
          if ( IsRangeAllocated )
          {
            if ( v41 && v38.QuadPart + v72[0] > v89 )
            {
              v39 = v89 - v38.LowPart;
              *(_QWORD *)v72 = v89 - v38.QuadPart;
              v78 = v89 - v38.LowPart;
            }
            v46 = IoBuildAsynchronousFsdRequest(
                    3u,
                    *(PDEVICE_OBJECT *)(*(_QWORD *)(v75 + 232) + 8LL),
                    v40,
                    v39,
                    &FileOffset,
                    0LL);
            v4 = v46;
            if ( !v46 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 1203443);
              v59 = -1073741670;
              goto LABEL_118;
            }
            --*((_BYTE *)v46 + 67);
            v47 = *((_QWORD *)v46 + 23) - 72LL;
            v92[2] = v47;
            *((_QWORD *)v46 + 23) = v47;
            *(_QWORD *)(v47 + 40) = *(_QWORD *)(*(_QWORD *)(v75 + 232) + 8LL);
            *((_QWORD *)v46 + 14) = Address;
            NtfsLockUserBuffer(a1, (__int64)v46, IoWriteAccess, v39);
            v57 = 1;
            *(_BYTE *)(a1 + 24) = 3;
            NtfsNonCachedIo(a1, v4, v8, FileOffset.QuadPart, v39, 2);
            v48 = *((unsigned int *)v4 + 14);
            *(_QWORD *)(v35 + 56) += v48;
            v49 = (_DWORD *)v11 + Sizea + 7;
            *v49 = v48;
            v81 = (unsigned int)(v48 + v81);
            v77 = v81;
          }
          else
          {
            v49 = (_DWORD *)v11 + v37 + 7;
            *v49 = 0;
            LODWORD(v48) = *(_DWORD *)(v8 + 436);
          }
          v82 = v48;
          v50 = *(LARGE_INTEGER *)(v8 + 32);
          v51 = FileOffset;
          if ( (unsigned int)v48 + FileOffset.QuadPart <= v50.QuadPart )
          {
            v73 = (unsigned int)(v48 + v73);
            v69 = v73;
          }
          else
          {
            LODWORD(v52) = v73;
            if ( FileOffset.QuadPart < v50.QuadPart )
            {
              v52 = (unsigned int)(v50.LowPart - FileOffset.LowPart + v73);
              v73 = v52;
              v69 = v52;
            }
            if ( (*(_WORD *)(v8 + 444) & 0x80FF) == 0 )
            {
              *(_QWORD *)(v35 + 56) -= (unsigned int)*v49;
              LODWORD(v83) = (v52 + 511) & 0xFFFFFE00;
              *(_QWORD *)(v35 + 56) += (unsigned int)v83;
              *v49 = (v52 + 511) & 0xFFFFFE00;
              v51 = FileOffset;
            }
          }
          v53 = *(_QWORD *)(v8 + 40);
          if ( (unsigned int)v48 + v51.QuadPart <= v53 )
          {
            v74 = (unsigned int)(v48 + v74);
            v67 = v74;
          }
          else if ( v53 > v51.QuadPart )
          {
            if ( (_WORD)Length == 1 )
            {
              v54 = ((v53 + 511) & 0xFFFFFE00) - v51.LowPart;
              if ( v54 > 0 && v54 < (unsigned int)v48 )
              {
                memset((char *)Address + v54, 0, (unsigned int)(v48 - v54));
                v51 = FileOffset;
              }
            }
            v74 = (unsigned int)(*(_DWORD *)(v8 + 40) - v51.LowPart + v74);
            v67 = v74;
          }
          v38.QuadPart = v39 + v51.QuadPart;
          FileOffset = v38;
          if ( v4 )
          {
            v55 = (struct _MDL *)*((_QWORD *)v4 + 1);
            if ( v55 )
            {
              if ( v57 )
              {
                MmUnlockPages(v55);
                v57 = 0;
              }
              IoFreeMdl(*((PMDL *)v4 + 1));
              *((_QWORD *)v4 + 1) = 0LL;
            }
            IoFreeIrp(v4);
            v4 = 0LL;
            v38 = FileOffset;
          }
          v37 = Sizea + 1;
          v36 = v75;
        }
      }
      if ( (_BYTE)v22 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741822, 1203230);
        v59 = -1073741822;
      }
      else
      {
        v95 = 1;
        v68 = *(_BYTE *)(v8 + 446) + *(_BYTE *)(v75 + 472);
        v30 = v68;
        *((_WORD *)v11 + 10) = 0;
        *((_BYTE *)v11 + 23) = v30;
        v79.QuadPart = v13 & -*(_DWORD *)(v8 + 436);
        FileOffset = v79;
        v24 = -*(_DWORD *)(v8 + 436) & (v14 + v13 + *(_DWORD *)(v8 + 436) - 1 - v79.LowPart);
        Length_4 = v24;
        v27 = v24 >> v30;
        Length = v24 >> v30;
        v64 = v24 >> v30;
        if ( v64 )
        {
          *(_QWORD *)v72 = v24 / (unsigned __int16)v27;
          v78 = v24 / (unsigned __int16)v27;
          v31 = *(_QWORD *)(v8 + 32);
          if ( (__int64)(((unsigned __int64)(unsigned __int16)v27 << v30) + v79.QuadPart) < v31 )
            v31 = ((unsigned __int64)(unsigned __int16)v27 << v30) + v79.QuadPart;
          v79.QuadPart = v31;
          QuadPart = v31;
          *((_BYTE *)v11 + 22) = v30;
          goto LABEL_61;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1203200);
        v59 = -1073741811;
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1202974);
      v59 = -1073741811;
    }
LABEL_118:
    NtfsFreeIoContext(a1);
    if ( v58 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v80 + 296) + 136LL));
    if ( (_BYTE)NtfsStatusDebugFlags && v59 )
      NtfsStatusTraceAndDebugInternal(a1, v59, 1203720);
    v9 = v59;
    LOBYTE(v56) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v59, v56, v59 >= 0);
    return v9;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1202831);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1LL, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1202832);
  return 3221225507LL;
}
