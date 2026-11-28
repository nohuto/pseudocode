/*
 * XREFs of LfsFlushLfcb @ 0x1C0006590
 * Callers:
 *     LfsFlushLfcbCallout @ 0x1C0006550 (LfsFlushLfcbCallout.c)
 * Callees:
 *     LfsFlushLfcbPriv @ 0x1C0005B2C (LfsFlushLfcbPriv.c)
 *     LfsReleaseLfcb @ 0x1C00079EC (LfsReleaseLfcb.c)
 *     LfsTrackStatePriv @ 0x1C0007AD0 (LfsTrackStatePriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     LfsDeallocateLbcb @ 0x1C00AF5C4 (LfsDeallocateLbcb.c)
 *     LfsFindFirstIo @ 0x1C00B1F44 (LfsFindFirstIo.c)
 *     LfsIncrementFailedFlushCount @ 0x1C021D200 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v6; // rbx
  LARGE_INTEGER v7; // r13
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rsi
  char v11; // cl
  int v12; // eax
  unsigned int v13; // r11d
  __int64 v14; // r9
  unsigned int i; // ecx
  unsigned __int16 *v16; // rdx
  _WORD *v17; // rax
  unsigned int v18; // r8d
  __int64 v19; // rbx
  int v20; // edx
  int v21; // eax
  LARGE_INTEGER v22; // r11
  unsigned __int64 v23; // r9
  LARGE_INTEGER v24; // rdx
  signed __int64 v25; // r9
  __int64 v26; // rcx
  unsigned int v27; // ecx
  size_t v28; // r8
  __int64 v29; // r12
  int v30; // r11d
  int v31; // r8d
  _WORD *v32; // rcx
  __int64 v33; // rcx
  char v34; // r9
  char v35; // r11
  NTSTATUS v36; // eax
  struct _ERESOURCE *v37; // rcx
  __int64 v38; // rax
  LARGE_INTEGER v39; // rdx
  unsigned __int16 *v40; // rdx
  unsigned __int16 *v41; // rcx
  int v42; // r8d
  unsigned __int16 *v43; // r9
  int v44; // eax
  __int64 v45; // rax
  char v46; // dl
  _QWORD *v47; // r12
  __int64 v48; // r13
  __int64 v49; // rdx
  int v50; // eax
  int v51; // r9d
  __int64 v52; // rcx
  int v53; // r14d
  unsigned __int16 *v54; // rcx
  unsigned __int16 *v55; // r8
  unsigned __int16 **v56; // rax
  LARGE_INTEGER v57; // rdx
  unsigned int v58; // r10d
  bool v59; // cc
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // r9
  __int64 v63; // rax
  LARGE_INTEGER v64; // r8
  __int64 v65; // r10
  _DWORD *v66; // rbx
  unsigned __int16 *v67; // rdx
  int v68; // eax
  __int64 v69; // rcx
  int v70; // edx
  __int64 v71; // rdx
  int v72; // r8d
  unsigned __int16 **v73; // rax
  __int64 v74; // r8
  unsigned __int16 **v75; // rdx
  __int64 v76; // r9
  __int64 v77; // r9
  __int64 v78; // r8
  __int64 v79; // r11
  __int64 v80; // rax
  NTSTATUS Status; // ecx
  __int64 v82; // rdi
  __int64 *v83; // rsi
  __int64 *v84; // rdi
  struct _KEVENT *v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rcx
  __int64 **v88; // rax
  unsigned __int16 **v89; // rax
  unsigned __int16 *v90; // rdx
  unsigned __int16 ***v91; // rcx
  unsigned __int16 *v92; // rcx
  __int64 v93; // rdx
  char v94; // [rsp+50h] [rbp-1B8h]
  char v95; // [rsp+51h] [rbp-1B7h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+53h] [rbp-1B5h]
  int v98; // [rsp+58h] [rbp-1B0h]
  int v99; // [rsp+5Ch] [rbp-1ACh]
  unsigned int v100; // [rsp+5Ch] [rbp-1ACh]
  NTSTATUS v101; // [rsp+5Ch] [rbp-1ACh]
  unsigned int v102; // [rsp+60h] [rbp-1A8h] BYREF
  unsigned int v103; // [rsp+64h] [rbp-1A4h]
  int v104; // [rsp+68h] [rbp-1A0h]
  unsigned int v105; // [rsp+6Ch] [rbp-19Ch]
  NTSTATUS v106; // [rsp+70h] [rbp-198h] BYREF
  unsigned int v107; // [rsp+74h] [rbp-194h]
  int v108; // [rsp+78h] [rbp-190h]
  char v109; // [rsp+7Ch] [rbp-18Ch]
  int v110; // [rsp+80h] [rbp-188h]
  LARGE_INTEGER StartingOffset; // [rsp+88h] [rbp-180h] BYREF
  unsigned int v112; // [rsp+90h] [rbp-178h]
  LARGE_INTEGER v113; // [rsp+98h] [rbp-170h]
  unsigned __int16 *v114; // [rsp+A0h] [rbp-168h]
  unsigned __int16 *v115; // [rsp+A8h] [rbp-160h]
  _QWORD *v116; // [rsp+B0h] [rbp-158h] BYREF
  unsigned __int16 **v117; // [rsp+B8h] [rbp-150h]
  int v118; // [rsp+C0h] [rbp-148h]
  int v119; // [rsp+C4h] [rbp-144h]
  int v120; // [rsp+C8h] [rbp-140h]
  int v121; // [rsp+CCh] [rbp-13Ch]
  unsigned __int16 *v122; // [rsp+D0h] [rbp-138h]
  __int64 v123; // [rsp+D8h] [rbp-130h]
  LARGE_INTEGER v124; // [rsp+E0h] [rbp-128h]
  LARGE_INTEGER v125; // [rsp+E8h] [rbp-120h]
  int v126; // [rsp+F0h] [rbp-118h]
  void *v127; // [rsp+F8h] [rbp-110h]
  int v128; // [rsp+100h] [rbp-108h] BYREF
  LARGE_INTEGER v129; // [rsp+108h] [rbp-100h] BYREF
  int v130; // [rsp+110h] [rbp-F8h]
  int v131; // [rsp+114h] [rbp-F4h]
  __int64 v132; // [rsp+118h] [rbp-F0h]
  unsigned __int16 *v133; // [rsp+120h] [rbp-E8h]
  __int64 v134; // [rsp+128h] [rbp-E0h]
  int v135; // [rsp+130h] [rbp-D8h]
  int v136; // [rsp+134h] [rbp-D4h]
  LARGE_INTEGER v137; // [rsp+138h] [rbp-D0h]
  unsigned __int16 *v138; // [rsp+140h] [rbp-C8h]
  __int64 v139; // [rsp+148h] [rbp-C0h]
  __int64 v140; // [rsp+150h] [rbp-B8h]
  __int64 v141; // [rsp+158h] [rbp-B0h]
  __int64 v142; // [rsp+160h] [rbp-A8h]
  __int64 v143; // [rsp+168h] [rbp-A0h]
  __int64 v144; // [rsp+170h] [rbp-98h]
  unsigned __int16 *v145; // [rsp+178h] [rbp-90h]
  unsigned __int16 *v146; // [rsp+180h] [rbp-88h]
  unsigned __int16 *v147; // [rsp+188h] [rbp-80h] BYREF
  __int64 v148; // [rsp+190h] [rbp-78h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+198h] [rbp-70h] BYREF
  struct _KEVENT Event; // [rsp+1A8h] [rbp-60h] BYREF
  __int64 v151; // [rsp+1C0h] [rbp-48h]

  v6 = a1;
  v120 = 0;
  v118 = 0;
  v121 = 0;
  v126 = 0;
  v7.QuadPart = 0LL;
  v113.QuadPart = 0LL;
  v125.QuadPart = 0LL;
  v105 = 0;
  v112 = 0;
  v94 = 0;
  v128 = 0;
  v135 = 0;
  v8 = LfsZeroLsn;
  v144 = LfsZeroLsn;
  v108 = 0;
  v106 = 0;
  v131 = 0;
  v136 = 0;
  v95 = 0;
  v146 = 0LL;
  v117 = (unsigned __int16 **)&v116;
  v116 = &v116;
  v9 = 0LL;
  v141 = 0LL;
  v10 = 0LL;
  v140 = 0LL;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  v139 = 4096LL;
  if ( a4 )
    *(_DWORD *)(v6 + 428) |= 0x1000u;
  v47 = (_QWORD *)(v6 + 128);
  if ( (_QWORD *)*v47 == v47 )
  {
LABEL_85:
    v53 = v108;
    goto LABEL_202;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( a2 > **(_QWORD **)(v6 + 200) )
  {
    v71 = *(_QWORD *)(v6 + 136) - 8LL;
    v133 = (unsigned __int16 *)v71;
    v72 = *(_DWORD *)(v71 + 108);
    if ( (*(_BYTE *)(v6 + 428) & 8) != 0 && (v72 & 0x20) == 0 )
    {
      v138 = (unsigned __int16 *)(*(_QWORD *)(v71 + 72) + (*(_DWORD *)(v71 + 64) & (unsigned int)-*(_DWORD *)(v6 + 40)));
      a2 = *((_QWORD *)v138 + 4);
    }
    else
    {
      a2 = *(_QWORD *)(v71 + 88);
    }
    if ( (v72 & 0x20) != 0 )
    {
      v46 = 1;
      a3 = 1;
    }
    else
    {
      v46 = 0;
      a3 = 0;
      v10 = a2;
      v140 = a2;
    }
  }
  else
  {
    v46 = a3;
  }
  v45 = *v47 - 8LL;
  v114 = (unsigned __int16 *)v45;
  v148 = v45;
  v48 = *(_QWORD *)(v6 + 264);
  v151 = v48;
  v124 = v137;
  v123 = v132;
  v19 = v134;
  v29 = v143;
  v42 = 0;
  while ( (v42 & 1) == 0 )
  {
    LOBYTE(v42) = v46;
    LfsFindFirstIo(a1, a2, v42, v45, (__int64)&v147, (__int64)&StartingOffset, (__int64)&v128, (__int64)&v102);
    v65 = a1;
    v49 = *(unsigned int *)(a1 + 40);
    v104 = v102 * *(_DWORD *)(a1 + 40);
    v119 = v104;
    v11 = v128;
    v98 = v128;
    v50 = v128 & 4;
    v110 = v50;
    if ( (v128 & 4) != 0 )
    {
      v51 = *((_DWORD *)v114 + 27) >> 6;
      LOBYTE(v51) = (*((_DWORD *)v114 + 27) & 0x40) != 0;
      v130 = v51;
      v124 = StartingOffset;
      v137 = StartingOffset;
      v64 = *(LARGE_INTEGER *)(a1 + 160);
      StartingOffset = v64;
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        v63 = (unsigned int)(2 * v49);
        v123 = v63;
        if ( v64.QuadPart != v63 )
        {
          *(_QWORD *)(a1 + 160) = v63;
          v132 = (unsigned int)(2 * v49);
          goto LABEL_6;
        }
        *(_QWORD *)(a1 + 160) = (unsigned int)(3 * v49);
      }
      else
      {
        v52 = (unsigned int)(2 * v49);
        if ( v64.QuadPart != v52 )
        {
          *(_QWORD *)(a1 + 160) = v52;
          v123 = (unsigned int)(17 * v49);
          v132 = v123;
LABEL_5:
          v11 = v98;
LABEL_6:
          v109 = v51;
          goto LABEL_7;
        }
        *(_QWORD *)(a1 + 160) = (unsigned int)(18 * v49);
      }
      v123 = v49;
      v132 = v49;
      goto LABEL_5;
    }
    LOBYTE(v50) = 0;
    v130 = v50;
    v109 = 0;
    v64 = StartingOffset;
LABEL_7:
    v12 = v11 & 2;
    v99 = v12;
    if ( (v11 & 2) != 0 )
    {
      LfsReleaseLfcb(a1);
      v64 = StartingOffset;
      v65 = a1;
      v12 = v99;
    }
    if ( !v12 )
    {
      v13 = 0;
      v107 = 0;
      v14 = (__int64)v114;
      v122 = v114;
      v133 = v114;
      for ( i = 1; ; ++i )
      {
        v103 = i;
        if ( i > v102 )
        {
          if ( (v98 & 6) == 0 )
          {
            LfsReleaseLfcb(v65);
            v64 = StartingOffset;
            v14 = (__int64)v122;
            v13 = v107;
          }
          if ( !v110 && v13 )
          {
            MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v14 + 72) + *(_DWORD *)(v14 + 52) - v13), v13);
            v64 = StartingOffset;
          }
          v33 = a1;
          v34 = v94;
          goto LABEL_45;
        }
        v16 = (unsigned __int16 *)(*(_QWORD *)(v14 + 72) + *(unsigned int *)(v14 + 52));
        v115 = v16;
        v138 = v16;
        if ( !v110 )
        {
          v17 = v16;
          goto LABEL_14;
        }
        if ( i == 1 )
          break;
        v127 = (void *)(v64.QuadPart + *(_QWORD *)(v65 + 528) + *(_DWORD *)(v65 + 40) * (i - 1) - v123);
LABEL_34:
        v100 = i - 1;
        v28 = *(unsigned int *)(v65 + 40);
        v115 = (unsigned __int16 *)((char *)v16 + *(_DWORD *)(v65 + 184) + (unsigned int)v28 * (i - 1));
        v138 = v115;
        memmove(v127, v115, v28);
        v16 = v115;
        if ( v103 == v102 )
        {
          v29 = *((_QWORD *)v115 + 1);
          v143 = v29;
          v65 = a1;
          if ( *(__int16 *)(a1 + 422) >= 2 )
          {
            v30 = *(_DWORD *)(a1 + 184);
            v118 = v30;
            v126 = v30;
            v31 = *(_DWORD *)(a1 + 40);
            v121 = v30 + v102 * v31;
            v126 = v121;
            if ( v31 - (unsigned int)v115[12] < *(unsigned __int16 *)(a1 + 96) )
            {
              v120 = v121;
              v118 = v121;
            }
            else
            {
              v120 = v31 * (v102 - 1) + v30;
              v118 = v120;
            }
          }
        }
        else
        {
          v65 = a1;
        }
        v13 = v107;
        if ( *(__int16 *)(v65 + 422) < 2 )
        {
          v17 = v127;
          *((_QWORD *)v127 + 1) = v124.QuadPart + v100 * *(_DWORD *)(v65 + 40);
        }
        else
        {
          v32 = v127;
          *((_DWORD *)v127 + 15) = v124.LowPart + v100 * *(_DWORD *)(v65 + 40);
          v17 = v32;
        }
        v14 = (__int64)v122;
        i = v103;
LABEL_14:
        v17[11] = i;
        v18 = v102;
        v17[10] = v102;
        if ( (*((_DWORD *)v16 + 4) & 1) != 0 )
        {
          if ( (*(_DWORD *)(v65 + 428) & 8) == 0 || (*(_DWORD *)(v14 + 108) & 0x20) != 0 )
            v19 = *(_QWORD *)(v14 + 96);
          else
            v19 = *((_QWORD *)v16 + 4);
          v134 = v19;
          v94 = 1;
        }
        v20 = v110;
        if ( !v110 )
        {
          if ( i == v18 )
          {
            v60 = *(unsigned int *)(v65 + 40);
            if ( (_DWORD)v60 != 4096 )
            {
              v78 = *(unsigned int *)(v14 + 52);
              v79 = *(_QWORD *)(v14 + 40);
              v20 = v110;
              if ( (v79 + v78) % v139 )
              {
                v13 = v107;
              }
              else
              {
                v80 = v78 + v79 + v60;
                v13 = v107;
                if ( v80 < *(_QWORD *)(v65 + 32) )
                {
                  v104 += v60;
                  v119 = v104;
                }
              }
              v18 = v102;
            }
            i = v103;
          }
          *(_DWORD *)(v14 + 52) += *(_DWORD *)(v65 + 40);
          v13 += *(_DWORD *)(v65 + 40);
          v107 = v13;
        }
        if ( i < v18 )
        {
          v21 = *(_DWORD *)(v14 + 52);
          if ( *(_DWORD *)(v14 + 48) == v21 )
          {
            if ( !v20 )
            {
              MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v14 + 72) + v21 - v13), v13);
              v13 = 0;
              v107 = 0;
              v65 = a1;
              v14 = (__int64)v122;
              i = v103;
            }
            v14 = *(_QWORD *)(v14 + 8) - 8LL;
            v122 = (unsigned __int16 *)v14;
            v133 = (unsigned __int16 *)v14;
          }
        }
        v64 = StartingOffset;
      }
      v22 = v124;
      if ( *(__int16 *)(v65 + 422) >= 2 )
      {
        v23 = *((_QWORD *)v16 + 1);
        v24.QuadPart = -*(_DWORD *)(v65 + 40) & (v23 << *(_DWORD *)(v65 + 120) >> ((unsigned __int8)*(_DWORD *)(v65 + 120)
                                                                                 - 3));
        v25 = v23 >> *(_DWORD *)(v65 + 124);
        v142 = v25;
        if ( v24.QuadPart > v124.QuadPart )
          v142 = ++v25;
        if ( *(_QWORD *)(v65 + 176) == v124.QuadPart )
        {
          if ( *(_QWORD *)(v65 + 168) >= v25 )
            goto LABEL_31;
          *(_QWORD *)(v65 + 168) = v25;
        }
        else
        {
          *(_QWORD *)(v65 + 168) = v25;
          *(LARGE_INTEGER *)(v65 + 176) = v22;
        }
        *(_DWORD *)(v65 + 184) = 0;
        *(_DWORD *)(v65 + 188) = 0;
      }
LABEL_31:
      v26 = *(unsigned int *)(v65 + 184);
      if ( (_DWORD)v26 )
      {
        v104 -= v26;
        v119 = v104;
        v124.QuadPart = v26 + v22.QuadPart;
        v137.QuadPart = v26 + v22.QuadPart;
        v64.QuadPart += v26;
        StartingOffset = v64;
        v27 = v102 - (unsigned int)v26 / *(_DWORD *)(v65 + 40);
        v102 = v27;
      }
      else
      {
        v27 = v102;
      }
      v127 = (void *)(v64.QuadPart + *(_QWORD *)(v65 + 528) - v123);
      IoBuildPartialMdl(*(PMDL *)(v65 + 512), *(PMDL *)(v65 + 520), v127, v27 * *(_DWORD *)(v65 + 40));
      v65 = a1;
      v16 = v115;
      i = v103;
      goto LABEL_34;
    }
    v66 = *(_DWORD **)(v65 + 528);
    IoBuildPartialMdl(*(PMDL *)(v65 + 512), *(PMDL *)(v65 + 520), v66, *(_DWORD *)(v65 + 40));
    *v66 = 1381258066;
    *((_QWORD *)v66 + 1) = LfsLi0;
    *((_WORD *)v66 + 2) = *(_WORD *)(a1 + 416);
    *((_WORD *)v66 + 3) = *(_WORD *)(a1 + 418);
    v66[4] = *(_DWORD *)(a1 + 40);
    v66[5] = *(_DWORD *)(a1 + 40);
    *((_WORD *)v66 + 12) = *(_WORD *)(a1 + 76);
    *((_WORD *)v66 + 14) = *(_WORD *)(a1 + 422);
    *((_WORD *)v66 + 13) = *(_WORD *)(a1 + 424);
    if ( (*(_DWORD *)(a1 + 428) & 1) != 0 )
    {
      *(_WORD *)(*((_QWORD *)v114 + 9) + 14LL) &= ~1u;
      if ( *(__int16 *)(a1 + 422) >= 2 )
        *(_DWORD *)(a1 + 192) = 16 * *(_DWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 428) |= 2u;
    }
    memmove((char *)v66 + *(unsigned int *)(a1 + 76), *((const void **)v114 + 9), *((unsigned int *)v114 + 12));
    v67 = v114;
    v19 = *((_QWORD *)v114 + 11);
    v134 = v19;
    v34 = 1;
    v94 = 1;
    v33 = a1;
    v68 = *(_DWORD *)(a1 + 40);
    v104 = v68;
    v119 = v68;
    *((_DWORD *)v114 + 12) = 0;
    *((_DWORD *)v67 + 13) = v68;
    v64 = StartingOffset;
LABEL_45:
    v35 = v98;
    if ( (v98 & 6) != 0 )
    {
      if ( v113.QuadPart )
      {
        v62 = LfsZeroLsn;
        if ( v95 )
          v62 = v8;
        LfsFlushLfcbPriv(v33, v113, v105, v62, 0, v98 & 4, IsResourceAcquiredExclusiveLite, &v116, &v106, &v129);
        v113.QuadPart = 0LL;
        v125.QuadPart = 0LL;
        v95 = 0;
        v105 = 0;
        v112 = 0;
        v108 = v106;
        v64 = StartingOffset;
      }
      **(LARGE_INTEGER **)(a1 + 496) = v64;
      *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v104;
      if ( v110 )
      {
        LfsReleaseLfcb(a1);
        if ( *(_QWORD *)(a1 + 568) )
        {
          if ( v29 > v9 )
          {
            _guard_dispatch_icall_fptr();
            v9 = v29;
            v141 = v29;
          }
        }
      }
      if ( (v98 & 2) != 0 && qword_1C00835F8 )
      {
        v131 = _guard_dispatch_icall_fptr();
        v136 = v131;
      }
      v101 = IoSynchronousPageWrite(
               *(PFILE_OBJECT *)(a1 + 24),
               *(PMDL *)(a1 + 520),
               &StartingOffset,
               &Event,
               &IoStatusBlock);
      if ( v101 == 259 )
      {
        v36 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      else
      {
        KeResetEvent(&Event);
        v36 = v101;
      }
      if ( v36 < 0 || IoStatusBlock.Status < 0 )
      {
        Status = v108;
        if ( v108 >= 0 )
        {
          if ( v36 >= 0 )
          {
            if ( IoStatusBlock.Status < 0 )
              Status = IoStatusBlock.Status;
            v108 = Status;
            v106 = Status;
          }
          else
          {
            v108 = v36;
            v106 = v36;
          }
          v129 = StartingOffset;
        }
      }
    }
    else
    {
      if ( *(_QWORD *)(v33 + 568) && v34 && v19 > v9 )
      {
        if ( v19 > v10 )
          v10 = v19;
        v140 = v10;
        _guard_dispatch_icall_fptr();
        v9 = v10;
        v141 = v10;
        v64 = StartingOffset;
        v33 = a1;
        v35 = v98;
      }
      v57 = v113;
      if ( !v113.QuadPart )
      {
        v57 = v64;
        v113 = v64;
        v125 = v64;
        v58 = v104;
LABEL_110:
        v112 = v58;
        v105 = v58;
        goto LABEL_111;
      }
      v58 = v105;
      v59 = v64.QuadPart < v113.QuadPart;
      if ( v64.QuadPart > v113.QuadPart )
      {
        v58 = v104 + v105;
        goto LABEL_110;
      }
      while ( v59 || v58 >= 0x100000 )
      {
        v77 = LfsZeroLsn;
        if ( v95 )
          v77 = v8;
        LfsFlushLfcbPriv(v33, v57, v58, v77, 0, v35 & 4, IsResourceAcquiredExclusiveLite, &v116, &v106, &v129);
        v64 = StartingOffset;
        if ( StartingOffset.QuadPart < v113.QuadPart )
        {
          v57 = StartingOffset;
          v125 = StartingOffset;
          v58 = v104;
        }
        else
        {
          v57.QuadPart = 0LL;
          v125.QuadPart = 0LL;
          v58 = 0;
        }
        v112 = v58;
        v105 = v58;
        v113 = v57;
        v95 = 0;
        v108 = v106;
        v33 = a1;
        v35 = v98;
LABEL_111:
        v59 = v64.QuadPart < v57.QuadPart;
      }
    }
    v37 = *(struct _ERESOURCE **)(a1 + 456);
    if ( IsResourceAcquiredExclusiveLite )
      ExAcquireResourceExclusiveLite(v37, 1u);
    else
      ExAcquireResourceSharedLite(v37, 1u);
    if ( (v98 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 184) = v120;
      *(_DWORD *)(a1 + 188) = v121;
    }
    if ( (v98 & 2) != 0 && qword_1C00835F8 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v69 = *(_QWORD *)(a1 + 352);
      if ( *(_QWORD *)(a1 + 344) < v69 )
        *(_QWORD *)(a1 + 344) = v69;
      if ( v69 < v48 )
        *(_QWORD *)(a1 + 352) = v48;
      if ( v131 < 0 )
        ++*(_DWORD *)(a1 + 364);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    }
    if ( v94 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v38 = a1;
      if ( (v98 & 2) != 0 )
      {
        *(_QWORD *)(a1 + 288) = v19;
        v39 = v113;
      }
      else
      {
        v39 = v113;
        if ( v113.QuadPart )
        {
          v61 = *(_QWORD *)(a1 + 280);
          if ( v61 <= v19 && (!v95 || v8 < v19 && v61 <= v8) )
          {
            v8 = v19;
            v144 = v19;
            v95 = 1;
          }
        }
        else if ( *(_QWORD *)(a1 + 280) < v19 )
        {
          *(_QWORD *)(a1 + 280) = v19;
        }
      }
      if ( !v39.QuadPart )
      {
        v40 = (unsigned __int16 *)(a1 + 472);
        v122 = (unsigned __int16 *)(a1 + 472);
        v41 = *(unsigned __int16 **)(a1 + 472);
        v115 = v41;
        v145 = v41;
        while ( v41 != v40 && v19 > *((_QWORD *)v41 + 5) )
        {
          v74 = *(_QWORD *)v41;
          v75 = (unsigned __int16 **)*((_QWORD *)v41 + 1);
          if ( *(unsigned __int16 **)(*(_QWORD *)v41 + 8LL) != v41 || *v75 != v41 )
            __fastfail(3u);
          *v75 = (unsigned __int16 *)v74;
          *(_QWORD *)(v74 + 8) = v75;
          LfsTrackStatePriv(v38, 3LL, v41);
          LfsTrackStatePriv(a1, 5LL, *((_QWORD *)v115 + 5));
          KeSetEvent((PRKEVENT)(v115 + 8), 0, 0);
          v40 = v122;
          v41 = *(unsigned __int16 **)v122;
          v115 = v41;
          v145 = v41;
          v38 = a1;
        }
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v38 + 456) + 120LL));
    }
    v42 = v98;
    if ( (v98 & 2) != 0 )
    {
      if ( v108 >= 0 )
      {
        *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
        v135 = 0;
      }
      v43 = v114;
      if ( IoStatusBlock.Status >= 0 )
      {
        v70 = *(_DWORD *)(*((_QWORD *)v114 + 9) + 40LL);
        if ( *(_DWORD *)(a1 + 488) != v70 )
          *(_DWORD *)(a1 + 488) = v70;
      }
    }
    else
    {
      v43 = v114;
    }
    v44 = v98 & 4;
    if ( (v98 & 4) == 0 || (_BYTE)v130 )
    {
      v133 = v43;
      do
      {
        v54 = v43 + 4;
        v55 = (unsigned __int16 *)*((_QWORD *)v43 + 1);
        v115 = v55;
        if ( !v44 && *((_DWORD *)v43 + 12) > *((_DWORD *)v43 + 13) )
          break;
        v56 = (unsigned __int16 **)*((_QWORD *)v43 + 2);
        if ( *((unsigned __int16 **)v55 + 1) != v54 || *v56 != v54 )
          __fastfail(3u);
        *v56 = v55;
        *((_QWORD *)v55 + 1) = v56;
        if ( v113.QuadPart )
        {
          v73 = v117;
          if ( *v117 != (unsigned __int16 *)&v116 )
            __fastfail(3u);
          *(_QWORD *)v54 = &v116;
          *((_QWORD *)v43 + 2) = v73;
          *v73 = v54;
          v117 = (unsigned __int16 **)(v43 + 4);
        }
        else
        {
          LfsDeallocateLbcb(a1);
          v55 = v115;
          v43 = v114;
        }
        v146 = v43;
        if ( (v98 & 4) != 0 )
          break;
        v43 = v55 - 4;
        v114 = v55 - 4;
        v133 = v55 - 4;
        v44 = 0;
      }
      while ( v55 != (unsigned __int16 *)(a1 + 128) );
      v42 = v98;
    }
    LODWORD(v45) = (_DWORD)v147;
    v114 = v147;
    v148 = (__int64)v147;
    v46 = a3;
  }
  v7 = v113;
  v6 = a1;
  if ( !v113.QuadPart )
    goto LABEL_85;
  v76 = LfsZeroLsn;
  if ( v95 )
    v76 = v8;
  LfsFlushLfcbPriv(a1, v113, v105, v76, 0, v42 & 4, IsResourceAcquiredExclusiveLite, &v116, &v106, &v129);
  v7.QuadPart = 0LL;
  v125.QuadPart = 0LL;
  v112 = 0;
  v53 = v106;
LABEL_202:
  v82 = *(_QWORD *)(v6 + 456);
  if ( v7.QuadPart )
  {
    while ( v116 != &v116 )
    {
      v89 = v117;
      if ( v117 == (unsigned __int16 **)&v116 )
        v89 = (unsigned __int16 **)v117[1];
      v90 = (__int64)*v89;
      v91 = v89[1];
      if ( *((unsigned __int16 ***)*v89 + 1) != v89 || (unsigned __int16 **)*v91 != v89 )
        __fastfail(3u);
      *v91 = v90;
      *(_QWORD *)(v90 + 8) = v91;
      v92 = (_QWORD *)(v6 + 128);
      v93 = *(_QWORD *)(v6 + 128);
      if ( *(_QWORD *)(v93 + 8) != v6 + 128 )
        __fastfail(3u);
      *v89 = (unsigned __int16 *)v93;
      v89[1] = (unsigned __int16 *)v92;
      *(_QWORD *)(v93 + 8) = v89;
      *v92 = v89;
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v6 + 456) + 120LL));
  if ( a4 )
    *(_DWORD *)(v6 + 428) &= ~0x1000u;
  *(_QWORD *)(v6 + 504) = 0LL;
  *(_DWORD *)(v82 + 176) = 0;
  LfsTrackStatePriv(v6, 1LL, 0LL);
  v83 = (__int64 *)(v6 + 472);
  v84 = *(__int64 **)(v6 + 472);
  if ( v84 != (__int64 *)(v6 + 472) )
    goto LABEL_213;
  v85 = *(struct _KEVENT **)(v6 + 600);
  if ( v85 )
    KeSetEvent(v85, 0, 0);
  while ( v84 != v83 )
  {
LABEL_213:
    v86 = *(_QWORD *)(v6 + 288);
    if ( *(_QWORD *)(v6 + 280) > v86 )
      v86 = *(_QWORD *)(v6 + 280);
    v87 = *v84;
    v59 = v86 < v84[5];
    v88 = (__int64 **)v84[1];
    if ( v59 )
    {
      if ( *(__int64 **)(v87 + 8) != v84 || *v88 != v84 )
        __fastfail(3u);
      *v88 = (__int64 *)v87;
      *(_QWORD *)(v87 + 8) = v88;
      LfsTrackStatePriv(v6, 3LL, v84);
      LfsTrackStatePriv(v6, 5LL, v84[5]);
      KeSetEvent((PRKEVENT)(v84 + 2), 0, 0);
      break;
    }
    if ( *(__int64 **)(v87 + 8) != v84 || *v88 != v84 )
      __fastfail(3u);
    *v88 = (__int64 *)v87;
    *(_QWORD *)(v87 + 8) = v88;
    LfsTrackStatePriv(v6, 3LL, v84);
    LfsTrackStatePriv(v6, 5LL, v84[5]);
    KeSetEvent((PRKEVENT)(v84 + 2), 0, 0);
    v84 = (__int64 *)*v83;
  }
  if ( v53 < 0 )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(v6 + 200) + 48LL) = v129;
    *(_DWORD *)(*(_QWORD *)(v6 + 200) + 44LL) = v53;
    *(_QWORD *)(*(_QWORD *)(v6 + 200) + 56LL) = *(_QWORD *)(v6 + 280);
    LfsIncrementFailedFlushCount(v6, (unsigned int)v53);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v6 + 456) + 120LL));
  if ( v53 < 0 )
    _guard_dispatch_icall_fptr();
}
