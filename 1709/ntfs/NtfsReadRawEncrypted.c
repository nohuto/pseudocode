/*
 * XREFs of NtfsReadRawEncrypted @ 0x1C01CDC78
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeIoContext @ 0x1C00063BC (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C0007DC0 (NtfsInitializeIoContext.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C0012C5C (NtfsLockUserBuffer.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D6C8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00460EC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C0149744 (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsReadRawEncrypted(__int64 a1, _IO_STATUS_BLOCK *a2)
{
  __int64 v2; // rsi
  PIRP v4; // r15
  ULONG_PTR Information; // rbx
  __int64 v6; // r9
  __int64 v8; // r12
  unsigned int v9; // ebx
  __int64 v10; // r8
  unsigned int *v11; // rdi
  _QWORD *v12; // r14
  unsigned int v13; // ebx
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // r10d
  int v19; // r9d
  signed __int64 v20; // r11
  __int16 v21; // cx
  int v22; // edx
  int v23; // eax
  char v24; // r8
  ULONG i; // eax
  __int64 v26; // rcx
  char v27; // r10
  __int16 v28; // ax
  LARGE_INTEGER v29; // rdx
  ULONG v30; // esi
  char v31; // r8
  ULONG j; // eax
  unsigned __int16 v33; // r10
  __int64 v34; // rdi
  unsigned __int64 v35; // rdx
  char v36; // r11
  __int64 v37; // rdx
  int v38; // r8d
  int v39; // ecx
  ULONG v40; // edi
  signed __int64 v41; // rdi
  unsigned int v42; // ebx
  _DWORD *v43; // rcx
  _IO_STATUS_BLOCK *v44; // rdi
  unsigned int v45; // ebx
  __int64 v46; // rcx
  unsigned __int16 v47; // r10
  __int64 QuadPart; // rdx
  __int16 v49; // ax
  char *v50; // r11
  char v51; // r8
  char v52; // cl
  __int64 v53; // rdi
  __int64 v54; // r9
  __int64 v55; // rax
  LONGLONG v56; // rbx
  unsigned int v57; // r9d
  char v58; // cl
  ULONG k; // esi
  ULONG v60; // ebx
  LONGLONG v61; // rcx
  LONGLONG v62; // r8
  __int64 v63; // r8
  __int64 v64; // rdx
  ULONG v65; // r9d
  unsigned int *v66; // r8
  ULONG v67; // eax
  LONGLONG v68; // r8
  LARGE_INTEGER v69; // rcx
  LARGE_INTEGER v70; // rdx
  DWORD v71; // r11d
  unsigned int v72; // edx
  signed __int64 v73; // rcx
  int v74; // eax
  struct _MDL *v75; // rcx
  __int64 v76; // r9
  struct _MDL *v77; // rcx
  char v78; // [rsp+41h] [rbp-197h]
  int v79; // [rsp+44h] [rbp-194h]
  char v80; // [rsp+48h] [rbp-190h]
  char IsRangeAllocated; // [rsp+4Ah] [rbp-18Eh]
  unsigned __int16 v82; // [rsp+50h] [rbp-188h]
  LARGE_INTEGER FileOffset; // [rsp+58h] [rbp-180h] BYREF
  __int64 v84; // [rsp+60h] [rbp-178h] BYREF
  PIRP Irp; // [rsp+68h] [rbp-170h]
  DWORD v86; // [rsp+70h] [rbp-168h]
  int v87; // [rsp+74h] [rbp-164h]
  int v88; // [rsp+78h] [rbp-160h]
  ULONG v89; // [rsp+7Ch] [rbp-15Ch]
  unsigned int Size; // [rsp+80h] [rbp-158h]
  unsigned int Size_4; // [rsp+84h] [rbp-154h]
  int v92; // [rsp+88h] [rbp-150h]
  unsigned int v93; // [rsp+8Ch] [rbp-14Ch]
  int v94; // [rsp+90h] [rbp-148h]
  ULONG v95; // [rsp+94h] [rbp-144h]
  __int64 v96; // [rsp+98h] [rbp-140h]
  __int16 v97; // [rsp+A0h] [rbp-138h]
  char v98; // [rsp+A4h] [rbp-134h]
  LARGE_INTEGER v99; // [rsp+A8h] [rbp-130h]
  __int64 v100; // [rsp+B0h] [rbp-128h]
  signed __int64 v101; // [rsp+B8h] [rbp-120h]
  signed __int64 v102; // [rsp+C0h] [rbp-118h]
  __int64 v103; // [rsp+C8h] [rbp-110h] BYREF
  ULONG v104; // [rsp+D0h] [rbp-108h]
  ULONG v105; // [rsp+D4h] [rbp-104h]
  signed __int64 v106; // [rsp+D8h] [rbp-100h]
  unsigned __int64 v107; // [rsp+E0h] [rbp-F8h]
  __int64 v108; // [rsp+E8h] [rbp-F0h]
  __int64 v109; // [rsp+F0h] [rbp-E8h] BYREF
  int v110[2]; // [rsp+F8h] [rbp-E0h] BYREF
  int v111; // [rsp+100h] [rbp-D8h]
  int v112; // [rsp+104h] [rbp-D4h]
  LARGE_INTEGER v113; // [rsp+108h] [rbp-D0h]
  _QWORD *v114; // [rsp+110h] [rbp-C8h]
  signed __int64 v115; // [rsp+118h] [rbp-C0h]
  __int64 v116; // [rsp+120h] [rbp-B8h]
  signed __int64 v117; // [rsp+128h] [rbp-B0h]
  char *v118; // [rsp+130h] [rbp-A8h]
  LONGLONG v119[3]; // [rsp+138h] [rbp-A0h] BYREF
  char v120[136]; // [rsp+150h] [rbp-88h] BYREF
  unsigned int Length; // [rsp+1F0h] [rbp+18h]
  char v123; // [rsp+1F8h] [rbp+20h]

  v2 = (__int64)a2;
  v4 = 0LL;
  Irp = 0LL;
  v87 = 0;
  v86 = 0;
  v79 = 0;
  v78 = 0;
  v123 = 0;
  v100 = 1LL;
  IsRangeAllocated = 1;
  v80 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  Information = a2[11].Information;
  v108 = *(_QWORD *)(Information + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, v108, (__int64)&v84, &v103, (__int64)v110, (__int64)&v109, 1) != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1204045LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1204046LL);
    return 3221225485LL;
  }
  v8 = *(_QWORD *)v110;
  if ( (*(_WORD *)(*(_QWORD *)v110 + 444LL) & 0x4000) == 0 || (*(_BYTE *)(v109 + 104) & 9) == 0 )
  {
    v9 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1204063LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741790, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1204064LL;
    goto LABEL_189;
  }
  if ( (*(_DWORD *)(v84 + 24) & 0x40000) != 0 )
  {
    v9 = -1073740646;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1204073LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740646, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1204074LL;
LABEL_189:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v110 + 496LL) & 0x1000000) != 0 )
  {
    v9 = -1073741816;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 1204082LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741816, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1204083LL;
    goto LABEL_189;
  }
  v11 = *(unsigned int **)(Information + 32);
  Length = *(_DWORD *)(Information + 16);
  v12 = NtfsMapUserBuffer(v2, 16);
  v13 = *(_DWORD *)(Information + 8);
  Size = v13;
  if ( Length >= 0x10 && v13 >= 0x30 )
  {
    if ( *(_BYTE *)(v2 + 64) )
    {
      ProbeForRead(v11, Length, 1u);
      ProbeForWrite(v12, v13, 1u);
    }
    v14 = *(_QWORD *)v11;
    v116 = *(_QWORD *)v11;
    v15 = v11[2];
    v88 = v15;
    memset(v12, 0, Size);
    v16 = *(_QWORD *)(v103 + 304);
    if ( v16 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v16 + 136), 1u);
      v80 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v103 + 304) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v109) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863934LL, 1204198LL);
        v79 = -1072103362;
LABEL_167:
        v4 = Irp;
        goto LABEL_168;
      }
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v8 + 168), v8, 0);
    if ( v14 >= *(_QWORD *)(v8 + 32) || v14 >= *(_QWORD *)(v8 + 24) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1204235LL);
      v79 = -1073741807;
      goto LABEL_167;
    }
    if ( v14 < 0 || !(_DWORD)v15 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1204246LL);
      v79 = -1073741811;
      goto LABEL_167;
    }
    v17 = v84;
    v18 = *(_DWORD *)(v84 + 356);
    v19 = v18 - 1;
    v20 = -v18 & (v18 - 1 + *(_QWORD *)(v8 + 40));
    v115 = v20;
    v117 = v20;
    if ( v14 >= v20 )
    {
      v21 = *(_WORD *)(v8 + 444);
      if ( (_BYTE)v21 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 1204277LL);
        v4 = Irp;
        v22 = v88;
      }
      else
      {
        if ( v21 >= 0 || ((*(_DWORD *)(v8 + 436) - 1) & (unsigned int)v14) != 0 )
          v23 = -v18 & (v15 + v18 - 1);
        else
          v23 = -*(_DWORD *)(v8 + 436) & (v15 + *(_DWORD *)(v8 + 436) - 1);
        v24 = 0;
        for ( i = v23 - 1; ; i >>= 1 )
        {
          v89 = i;
          if ( !i )
            break;
          ++v24;
        }
        v22 = 1 << v24;
        v88 = 1 << v24;
        *v12 = v14;
        *((_DWORD *)v12 + 2) = 48;
        v26 = *(_QWORD *)(v8 + 32) - v14;
        if ( (unsigned int)(1 << v24) < v26 )
          LODWORD(v26) = 1 << v24;
        *((_DWORD *)v12 + 3) = v26;
        *((_DWORD *)v12 + 4) = 0;
        *((_WORD *)v12 + 10) = 0;
        *((_BYTE *)v12 + 22) = v24;
        *((_BYTE *)v12 + 23) = v24;
        *((_BYTE *)v12 + 24) = *(_BYTE *)(v84 + 480);
        *((_BYTE *)v12 + 25) = 1;
        *((_WORD *)v12 + 13) = 1;
        v114 = v12 + 4;
        *((_DWORD *)v12 + 8) = ExtendedEncryptedDataInfoSignature;
        *((_DWORD *)v12 + 9) = 16;
        if ( *(__int16 *)(v8 + 444) < 0 )
        {
          v22 &= -(((unsigned int)v14 & (*(_DWORD *)(v8 + 436) - 1)) != 0LL);
          v88 = v22;
          *((_DWORD *)v12 + 10) = 1;
          *((_BYTE *)v12 + 25) = 2;
        }
        if ( v22 + 48 > Size )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1204405LL);
          v4 = Irp;
          v22 = v88;
        }
        *((_DWORD *)v12 + 7) = v22;
      }
      *(_QWORD *)(v2 + 56) = (unsigned int)(v22 + 48);
      v79 = 0;
      goto LABEL_168;
    }
    if ( v14 + v15 <= v20 )
    {
      v27 = 0;
    }
    else
    {
      LODWORD(v15) = v20 - v14;
      v88 = v20 - v14;
      v27 = 1;
    }
    v111 = v19;
    v28 = *(_WORD *)(v8 + 444);
    if ( (v28 & 0x80FF) == 0 )
    {
      *((_WORD *)v12 + 10) = 0;
      v29.QuadPart = v14 & -*(_DWORD *)(v17 + 356);
      FileOffset = v29;
      v30 = -*(_DWORD *)(v17 + 356) & (v15 + v14 - 1 + *(_DWORD *)(v17 + 356) - v29.LowPart);
      v31 = 0;
      for ( j = v30 - 1; ; j >>= 1 )
      {
        v89 = j;
        if ( !j )
          break;
        ++v31;
      }
      if ( !v27 )
      {
        v30 = 1 << v31;
        if ( v29.QuadPart + (unsigned int)(1 << v31) > v20 )
          v30 = v20 - v29.LowPart;
      }
      v33 = 1;
      v92 = 1;
      v97 = 1;
      v96 = v30;
      Size_4 = v30;
      v34 = *(_QWORD *)(v8 + 32);
      if ( (1LL << v31) + v29.QuadPart < v34 )
        v34 = (1LL << v31) + v29.QuadPart;
      v102 = v34;
      v106 = v34;
      v35 = -*(_DWORD *)(v84 + 356) & (unsigned __int64)(v34 + *(_DWORD *)(v84 + 356) - 1);
      v107 = v35;
      *((_BYTE *)v12 + 22) = v31;
      *((_BYTE *)v12 + 23) = v31;
      v99 = v113;
      v95 = v105;
      goto LABEL_82;
    }
    if ( (_BYTE)v28 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225474LL, 1204670LL);
      v79 = -1073741822;
      goto LABEL_160;
    }
    v123 = 1;
    v98 = *(_BYTE *)(v8 + 446) + *(_BYTE *)(v84 + 480);
    v36 = v98;
    *((_WORD *)v12 + 10) = 0;
    v37 = v14 & -*(_DWORD *)(v17 + 356);
    FileOffset.QuadPart = v37;
    v38 = v15;
    v30 = -*(_DWORD *)(v17 + 356) & (v15 + *(_DWORD *)(v17 + 356) - v37 + v14 - 1);
    v39 = *(_DWORD *)(v8 + 436);
    v99.QuadPart = v14 & -v39;
    v113 = v99;
    v40 = -v39 & (v14 + v39 - v99.LowPart - 1 + v15);
    v95 = v40;
    v105 = v40;
    v92 = v40 >> v36;
    v97 = v40 >> v36;
    v8 = *(_QWORD *)v110;
    if ( !v97 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1204577LL);
      v79 = -1073741811;
LABEL_73:
      v2 = (__int64)a2;
LABEL_160:
      v4 = Irp;
LABEL_168:
      NtfsFreeIoContext(a1);
      if ( v4 )
      {
        v77 = (struct _MDL *)*((_QWORD *)v4 + 1);
        if ( v77 )
        {
          if ( v78 )
            MmUnlockPages(v77);
          IoFreeMdl(*((PMDL *)v4 + 1));
        }
        IoFreeIrp(v4);
      }
      if ( v80 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v103 + 304) + 136LL));
      if ( (_BYTE)NtfsStatusDebugFlags && v79 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v79, 1205253LL);
      v9 = v79;
      LOBYTE(v76) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v79, v76, v79 >= 0);
      return v9;
    }
    if ( (unsigned __int16)(v40 >> v36) <= (unsigned __int16)v100 )
    {
      if ( !v27 )
      {
LABEL_79:
        v41 = *(_QWORD *)(*(_QWORD *)v110 + 32LL);
        if ( v37 + v30 < v41 )
          v41 = v37 + v30;
        v102 = v41;
        v106 = v41;
        v35 = -*(_DWORD *)(v84 + 356) & (unsigned __int64)(v41 + *(_DWORD *)(v84 + 356) - 1);
        v107 = v35;
        *((_BYTE *)v12 + 22) = v36;
        *((_BYTE *)v12 + 23) = v36;
        v96 = Size_4;
        v33 = v92;
LABEL_82:
        v101 = v35;
        v112 = 4 * v33 + 28;
        v42 = (~v19 & (4 * v33 + 44 + v19 + (_DWORD)v12)) - (_DWORD)v12;
        v93 = v42;
        v94 = v42;
        if ( v42 <= Size && (v123 || v30 + v42 <= Size) )
        {
          v43 = (_DWORD *)v12 + (unsigned int)v33 + 7;
          v114 = v43;
          *v43 = ExtendedEncryptedDataInfoSignature;
          v43[1] = 16;
          if ( *(__int16 *)(v8 + 444) < 0 )
            v43[2] = 1;
          *((_DWORD *)v12 + 2) = v42;
          *((_WORD *)v12 + 13) = v33;
          if ( (*(_DWORD *)(v8 + 496) & 0x10000) == 0 )
          {
            v44 = a2;
            CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(v108 + 40), &FileOffset, v30, a2 + 3);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2[3].0);
            v45 = v93;
            *v12 = FileOffset.QuadPart;
            v46 = v84;
            *((_BYTE *)v12 + 24) = *(_BYTE *)(v84 + 480);
            *((_BYTE *)v12 + 25) = 1;
            if ( !*(_QWORD *)(a1 + 168) )
            {
              NtfsInitializeIoContext(a1, (__int64)v120, 0);
              v46 = v84;
            }
            a2[3].Information = *((unsigned int *)v12 + 2);
            v47 = 0;
            v82 = 0;
            QuadPart = FileOffset.QuadPart;
            while ( 1 )
            {
              v49 = v92;
              if ( v47 >= (unsigned __int16)v92 )
              {
                *((_DWORD *)v12 + 3) = v102 - *(_DWORD *)v12;
                *((_DWORD *)v12 + 4) = v87;
                v2 = (__int64)a2;
                goto LABEL_168;
              }
              v50 = (char *)v12 + v45;
              v100 = (__int64)v50;
              v118 = v50;
              v51 = v123;
              if ( v123 )
              {
                v52 = *(_BYTE *)(v46 + 480);
                v53 = QuadPart >> v52;
                v54 = QuadPart + *(unsigned int *)(v8 + 436);
                v55 = v54;
                if ( v101 < v54 )
                  v55 = v101;
                v56 = (v55 + *(unsigned int *)(v84 + 472)) >> v52;
                if ( v101 < v54 )
                  LODWORD(v54) = v101;
                v57 = v54 - QuadPart;
                v96 = v57;
                Size_4 = v57;
                NtfsPreloadAllocation(a1, v8, QuadPart >> v52, v56 - 1);
                IsRangeAllocated = NtfsIsRangeAllocated(v8, v53, v56, 0, v119);
                QuadPart = FileOffset.QuadPart;
                v44 = a2;
                v47 = v82;
                v50 = (char *)v100;
                v49 = v92;
                v51 = v123;
              }
              if ( IsRangeAllocated )
              {
                if ( v51 )
                {
                  if ( v49 != 1 || QuadPart == v99.QuadPart && v30 == v95 )
                  {
                    v60 = v96;
                  }
                  else
                  {
                    v58 = 0;
                    for ( k = v30 - 1; ; k >>= 1 )
                    {
                      v89 = k;
                      if ( !k )
                        break;
                      ++v58;
                    }
                    v30 = 1 << v58;
                    v60 = 1 << v58;
                    v96 = (unsigned int)(1 << v58);
                    Size_4 = 1 << v58;
                    *((_BYTE *)v12 + 22) = v58;
                    *((_BYTE *)v12 + 23) = v58;
                    QuadPart = FileOffset.QuadPart;
                    v61 = FileOffset.QuadPart + (unsigned int)(1 << v58);
                    v62 = *(_QWORD *)(v8 + 32);
                    if ( v61 < v62 )
                      v62 = v61;
                    v102 = v62;
                    v106 = v62;
                    v101 = -*(_DWORD *)(v84 + 356) & (unsigned __int64)(v62 + *(_DWORD *)(v84 + 356) - 1);
                    v107 = v101;
                  }
                  if ( QuadPart + v60 > v115 )
                  {
                    v60 = v115 - QuadPart;
                    v96 = (unsigned int)(v115 - QuadPart);
                    Size_4 = v115 - QuadPart;
                  }
                  if ( v60 + v93 > Size )
                  {
                    if ( !(_BYTE)NtfsStatusDebugFlags )
                      goto LABEL_119;
                    v63 = 1204927LL;
LABEL_118:
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v63);
                    goto LABEL_119;
                  }
                }
                else
                {
                  v60 = v96;
                }
                v4 = IoBuildAsynchronousFsdRequest(
                       3u,
                       *(PDEVICE_OBJECT *)(*(_QWORD *)(v84 + 240) + 8LL),
                       v50,
                       v60,
                       &FileOffset,
                       0LL);
                Irp = v4;
                if ( !v4 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1204947LL);
                  v79 = -1073741670;
                  goto LABEL_73;
                }
                --*((_BYTE *)v4 + 67);
                v64 = *((_QWORD *)v4 + 23) - 72LL;
                v119[1] = v64;
                *((_QWORD *)v4 + 23) = v64;
                *(_QWORD *)(v64 + 40) = *(_QWORD *)(*(_QWORD *)(v84 + 240) + 8LL);
                *((_QWORD *)v4 + 14) = v100;
                NtfsLockUserBuffer(a1, (__int64)v4, IoWriteAccess, v60);
                v78 = 1;
                *(_BYTE *)(a1 + 24) = 3;
                NtfsNonCachedIo(a1, v4, v8, (LARGE_INTEGER *)FileOffset.QuadPart, v60, 2);
                v104 = *((_DWORD *)v4 + 14);
                v65 = v104;
                v44[3].Information += v104;
                v66 = (unsigned int *)v12 + v82 + 7;
                *v66 = v65;
                v93 += v65;
                v94 = v93;
              }
              else
              {
                v65 = *(_DWORD *)(v8 + 436);
                v104 = v65;
                v60 = v65;
                v96 = v65;
                Size_4 = v65;
                if ( v49 == 1 )
                {
                  v67 = v95;
                  if ( QuadPart != v99.QuadPart || v30 != v95 )
                  {
                    FileOffset = v99;
                    *v12 = v99.QuadPart;
                    v30 = v67;
                    v68 = *(_QWORD *)(v8 + 32);
                    if ( FileOffset.QuadPart + v67 < v68 )
                      v68 = FileOffset.QuadPart + v67;
                    v102 = v68;
                    v106 = v68;
                    v101 = -*(_DWORD *)(v84 + 356) & (unsigned __int64)(v68 + *(_DWORD *)(v84 + 356) - 1);
                    v107 = v101;
                  }
                }
                v66 = (unsigned int *)v12 + v47 + 7;
                *v66 = 0;
              }
              v69 = *(LARGE_INTEGER *)(v8 + 32);
              v70 = FileOffset;
              if ( v65 + FileOffset.QuadPart <= v69.QuadPart )
              {
                v86 += v65;
              }
              else
              {
                v71 = v86;
                if ( FileOffset.QuadPart < v69.QuadPart )
                {
                  v71 = v69.LowPart - FileOffset.LowPart + v86;
                  v86 = v71;
                }
                if ( (*(_WORD *)(v8 + 444) & 0x80FF) == 0 )
                {
                  v44[3].Information -= *v66;
                  v72 = -*(_DWORD *)(v84 + 356) & (v71 + *(_DWORD *)(v84 + 356) - 1);
                  LODWORD(v108) = v72;
                  v44[3].Information += v72;
                  *v66 = v72;
                  v70 = FileOffset;
                }
              }
              v73 = *(_QWORD *)(v8 + 40);
              if ( v65 + v70.QuadPart <= v73 )
              {
                v87 += v65;
              }
              else if ( v73 > v70.QuadPart )
              {
                if ( (_WORD)v92 == 1 )
                {
                  v74 = ((v73 + 511) & 0xFFFFFE00) - v70.LowPart;
                  if ( v74 > 0 && v74 < v65 )
                  {
                    memset((void *)(v100 + v74), 0, v65 - v74);
                    v70 = FileOffset;
                  }
                }
                v87 += *(_DWORD *)(v8 + 40) - v70.LowPart;
              }
              QuadPart = v60 + v70.QuadPart;
              FileOffset.QuadPart = QuadPart;
              if ( v4 )
              {
                v75 = (struct _MDL *)*((_QWORD *)v4 + 1);
                if ( v75 )
                {
                  if ( v78 )
                  {
                    MmUnlockPages(v75);
                    v78 = 0;
                  }
                  IoFreeMdl(*((PMDL *)v4 + 1));
                  *((_QWORD *)v4 + 1) = 0LL;
                }
                IoFreeIrp(v4);
                v4 = 0LL;
                Irp = 0LL;
                QuadPart = FileOffset.QuadPart;
              }
              v47 = ++v82;
              v45 = v93;
              v46 = v84;
            }
          }
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1204740LL);
          v79 = -1073741202;
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v63 = 1204704LL;
            goto LABEL_118;
          }
LABEL_119:
          v79 = -1073741789;
        }
        goto LABEL_73;
      }
      v94 = (~v19 & ((_DWORD)v12 + v19 + 32)) - (_DWORD)v12;
      if ( v40 + v94 > Size )
      {
        v37 = v14 & 0x7FFFFFFFFFFF0000LL;
        FileOffset.QuadPart = v14 & 0xFFFFFFFFFFFF0000uLL;
        v30 = (v38 - (v14 & 0xFFFF0000) + v14 + 0xFFFF) & 0xFFFF0000;
        goto LABEL_79;
      }
    }
    v37 = v99.QuadPart;
    FileOffset = v99;
    v30 = v40;
    goto LABEL_79;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1204104LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741789, 1LL, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1204105LL);
  return 3221225507LL;
}
