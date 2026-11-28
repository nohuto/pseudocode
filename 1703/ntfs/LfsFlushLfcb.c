/*
 * XREFs of LfsFlushLfcb @ 0x1C0006070
 * Callers:
 *     LfsFlushLfcbCallout @ 0x1C0006000 (LfsFlushLfcbCallout.c)
 * Callees:
 *     LfsFlushLfcbPriv @ 0x1C00032B0 (LfsFlushLfcbPriv.c)
 *     LfsReleaseLfcb @ 0x1C00074B4 (LfsReleaseLfcb.c)
 *     LfsTrackStatePriv @ 0x1C00074E8 (LfsTrackStatePriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     LfsDeallocateLbcb @ 0x1C00AEE98 (LfsDeallocateLbcb.c)
 *     LfsFindFirstIo @ 0x1C00AF448 (LfsFindFirstIo.c)
 *     LfsIncrementFailedFlushCount @ 0x1C020EAF4 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v6; // rbx
  LARGE_INTEGER v7; // r13
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rsi
  int v11; // eax
  unsigned int v12; // r11d
  __int64 v13; // r9
  unsigned int i; // ecx
  unsigned __int16 *v15; // rdx
  _WORD *v16; // rax
  unsigned int v17; // r8d
  __int64 v18; // rbx
  int v19; // edx
  int v20; // eax
  size_t v21; // r8
  _WORD *v22; // rcx
  __int64 v23; // rcx
  char v24; // r9
  char v25; // r11
  NTSTATUS v26; // eax
  struct _ERESOURCE *v27; // rcx
  __int64 v28; // rax
  LARGE_INTEGER v29; // rdx
  unsigned __int16 *v30; // rdx
  unsigned __int16 *v31; // rcx
  int v32; // r8d
  unsigned __int16 *v33; // r9
  int v34; // eax
  __int64 v35; // rax
  char v36; // dl
  _QWORD *v37; // r12
  __int64 v38; // r13
  __int64 v39; // r12
  __int64 v40; // rdx
  char v41; // r9
  __int64 v42; // rcx
  int v43; // r14d
  LARGE_INTEGER v44; // r11
  unsigned __int64 v45; // r9
  LARGE_INTEGER v46; // rdx
  signed __int64 v47; // r9
  __int64 v48; // rcx
  unsigned int v49; // ecx
  int v50; // r11d
  int v51; // r8d
  unsigned __int16 *v52; // rcx
  unsigned __int16 *v53; // r8
  unsigned __int16 **v54; // rax
  __int64 v55; // rcx
  LARGE_INTEGER v56; // rdx
  unsigned int v57; // r10d
  bool v58; // cc
  __int64 v59; // rcx
  __int64 v60; // r9
  LARGE_INTEGER v61; // r8
  __int64 v62; // r10
  _DWORD *v63; // rbx
  unsigned __int16 *v64; // rdx
  int v65; // eax
  __int64 v66; // rcx
  int v67; // edx
  __int64 v68; // rdx
  int v69; // r8d
  __int64 v70; // r8
  unsigned __int16 **v71; // rdx
  unsigned __int16 **v72; // rax
  __int64 v73; // r9
  __int64 v74; // r8
  __int64 v75; // r11
  __int64 v76; // rax
  NTSTATUS Status; // ecx
  __int64 v78; // r9
  __int64 v79; // rdi
  __int64 *v80; // rsi
  __int64 *v81; // rdi
  struct _KEVENT *v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rcx
  __int64 **v85; // rax
  unsigned __int16 **v86; // rax
  unsigned __int16 *v87; // rdx
  unsigned __int16 ***v88; // rcx
  unsigned __int16 *v89; // rcx
  __int64 v90; // rdx
  char v91; // [rsp+50h] [rbp-1B8h]
  char v92; // [rsp+51h] [rbp-1B7h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+53h] [rbp-1B5h]
  int v95; // [rsp+58h] [rbp-1B0h]
  bool v96; // [rsp+5Dh] [rbp-1ABh]
  int v97; // [rsp+60h] [rbp-1A8h]
  unsigned int v98; // [rsp+60h] [rbp-1A8h]
  NTSTATUS v99; // [rsp+60h] [rbp-1A8h]
  unsigned int v100; // [rsp+64h] [rbp-1A4h] BYREF
  unsigned int v101; // [rsp+68h] [rbp-1A0h]
  int v102; // [rsp+6Ch] [rbp-19Ch]
  unsigned int v103; // [rsp+70h] [rbp-198h]
  NTSTATUS v104; // [rsp+74h] [rbp-194h] BYREF
  unsigned int v105; // [rsp+78h] [rbp-190h]
  int v106; // [rsp+7Ch] [rbp-18Ch]
  int v107; // [rsp+80h] [rbp-188h]
  LARGE_INTEGER StartingOffset; // [rsp+88h] [rbp-180h] BYREF
  unsigned int v109; // [rsp+90h] [rbp-178h]
  LARGE_INTEGER v110; // [rsp+98h] [rbp-170h]
  unsigned __int16 *v111; // [rsp+A0h] [rbp-168h]
  unsigned __int16 *v112; // [rsp+A8h] [rbp-160h]
  _QWORD *v113; // [rsp+B0h] [rbp-158h] BYREF
  unsigned __int16 **v114; // [rsp+B8h] [rbp-150h]
  int v115; // [rsp+C0h] [rbp-148h]
  int v116; // [rsp+C4h] [rbp-144h]
  int v117; // [rsp+C8h] [rbp-140h]
  unsigned __int16 *v118; // [rsp+D0h] [rbp-138h]
  int v119; // [rsp+D8h] [rbp-130h]
  __int64 v120; // [rsp+E0h] [rbp-128h]
  LARGE_INTEGER v121; // [rsp+E8h] [rbp-120h]
  LARGE_INTEGER v122; // [rsp+F0h] [rbp-118h]
  int v123; // [rsp+F8h] [rbp-110h] BYREF
  void *v124; // [rsp+100h] [rbp-108h]
  LARGE_INTEGER v125; // [rsp+108h] [rbp-100h] BYREF
  int v126; // [rsp+110h] [rbp-F8h]
  int v127; // [rsp+114h] [rbp-F4h]
  __int64 v128; // [rsp+118h] [rbp-F0h]
  unsigned __int16 *v129; // [rsp+120h] [rbp-E8h]
  __int64 v130; // [rsp+128h] [rbp-E0h]
  int v131; // [rsp+130h] [rbp-D8h]
  int v132; // [rsp+134h] [rbp-D4h]
  LARGE_INTEGER v133; // [rsp+138h] [rbp-D0h]
  unsigned __int16 *v134; // [rsp+140h] [rbp-C8h]
  __int64 v135; // [rsp+148h] [rbp-C0h]
  __int64 v136; // [rsp+150h] [rbp-B8h]
  __int64 v137; // [rsp+158h] [rbp-B0h]
  __int64 v138; // [rsp+160h] [rbp-A8h]
  __int64 v139; // [rsp+168h] [rbp-A0h]
  __int64 v140; // [rsp+170h] [rbp-98h]
  unsigned __int16 *v141; // [rsp+178h] [rbp-90h]
  unsigned __int16 *v142; // [rsp+180h] [rbp-88h]
  unsigned __int16 *v143; // [rsp+188h] [rbp-80h] BYREF
  __int64 v144; // [rsp+190h] [rbp-78h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+198h] [rbp-70h] BYREF
  struct _KEVENT Event; // [rsp+1A8h] [rbp-60h] BYREF
  __int64 v147; // [rsp+1C0h] [rbp-48h]

  v6 = a1;
  v117 = 0;
  v115 = 0;
  v119 = 0;
  v127 = 0;
  v7.QuadPart = 0LL;
  v110.QuadPart = 0LL;
  v122.QuadPart = 0LL;
  v103 = 0;
  v109 = 0;
  v91 = 0;
  v123 = 0;
  v132 = 0;
  v8 = LfsZeroLsn;
  v140 = LfsZeroLsn;
  v106 = 0;
  v104 = 0;
  v126 = 0;
  v131 = 0;
  v92 = 0;
  v142 = 0LL;
  v114 = (unsigned __int16 **)&v113;
  v113 = &v113;
  v9 = 0LL;
  v137 = 0LL;
  v10 = 0LL;
  v136 = 0LL;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  v135 = 4096LL;
  if ( a4 )
    *(_DWORD *)(v6 + 428) |= 0x1000u;
  v37 = (_QWORD *)(v6 + 128);
  if ( (_QWORD *)*v37 == v37 )
  {
LABEL_74:
    v43 = v106;
    goto LABEL_201;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( a2 > **(_QWORD **)(v6 + 200) )
  {
    v68 = *(_QWORD *)(v6 + 136) - 8LL;
    v129 = (unsigned __int16 *)v68;
    v69 = *(_DWORD *)(v68 + 108);
    if ( (*(_BYTE *)(v6 + 428) & 8) != 0 && (v69 & 0x20) == 0 )
    {
      v134 = (unsigned __int16 *)(*(_QWORD *)(v68 + 72) + (*(_DWORD *)(v68 + 64) & (unsigned int)-*(_DWORD *)(v6 + 40)));
      a2 = *((_QWORD *)v134 + 4);
    }
    else
    {
      a2 = *(_QWORD *)(v68 + 88);
    }
    if ( (v69 & 0x20) != 0 )
    {
      v36 = 1;
      a3 = 1;
    }
    else
    {
      v36 = 0;
      a3 = 0;
      v10 = a2;
      v136 = a2;
    }
  }
  else
  {
    v36 = a3;
  }
  v35 = *v37 - 8LL;
  v111 = (unsigned __int16 *)v35;
  v144 = v35;
  v38 = *(_QWORD *)(v6 + 264);
  v147 = v38;
  v121 = v133;
  v120 = v128;
  v18 = v130;
  v39 = v139;
  v32 = 0;
  while ( (v32 & 1) == 0 )
  {
    LOBYTE(v32) = v36;
    LfsFindFirstIo(a1, a2, v32, v35, (__int64)&v143, (__int64)&StartingOffset, (__int64)&v123, (__int64)&v100);
    v62 = a1;
    v40 = *(unsigned int *)(a1 + 40);
    v102 = v100 * *(_DWORD *)(a1 + 40);
    v116 = v102;
    v41 = v123;
    v95 = v123;
    v107 = v123 & 4;
    if ( (v123 & 4) != 0 )
    {
      v96 = (v111[54] & 0x40) != 0;
      v121 = StartingOffset;
      v133 = StartingOffset;
      v61 = *(LARGE_INTEGER *)(a1 + 160);
      StartingOffset = v61;
      v42 = (unsigned int)(2 * v40);
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        v120 = (unsigned int)(2 * v40);
        if ( v61.QuadPart == v42 )
        {
          *(_QWORD *)(a1 + 160) = (unsigned int)(3 * v40);
          goto LABEL_4;
        }
        *(_QWORD *)(a1 + 160) = v42;
      }
      else
      {
        if ( v61.QuadPart == v42 )
        {
          *(_QWORD *)(a1 + 160) = (unsigned int)(18 * v40);
LABEL_4:
          v120 = v40;
          v128 = v40;
          goto LABEL_5;
        }
        *(_QWORD *)(a1 + 160) = v42;
        v42 = (unsigned int)(17 * v40);
        v120 = v42;
      }
      v128 = v42;
    }
    else
    {
      v96 = 0;
      v61 = StartingOffset;
    }
LABEL_5:
    v11 = v41 & 2;
    v97 = v11;
    if ( (v41 & 2) != 0 )
    {
      LfsReleaseLfcb(a1);
      v61 = StartingOffset;
      v62 = a1;
      v11 = v97;
    }
    if ( !v11 )
    {
      v12 = 0;
      v105 = 0;
      v13 = (__int64)v111;
      v118 = v111;
      v129 = v111;
      for ( i = 1; ; ++i )
      {
        v101 = i;
        if ( i > v100 )
        {
          if ( (v95 & 6) == 0 )
          {
            LfsReleaseLfcb(v62);
            v61 = StartingOffset;
            v13 = (__int64)v118;
            v12 = v105;
          }
          if ( !v107 && v12 )
          {
            MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v13 + 72) + *(_DWORD *)(v13 + 52) - v12), v12);
            v61 = StartingOffset;
          }
          v23 = a1;
          v24 = v91;
          goto LABEL_34;
        }
        v15 = (unsigned __int16 *)(*(_QWORD *)(v13 + 72) + *(unsigned int *)(v13 + 52));
        v112 = v15;
        v134 = v15;
        if ( !v107 )
        {
          v16 = v15;
          goto LABEL_12;
        }
        if ( i == 1 )
          break;
        v124 = (void *)(v61.QuadPart + *(_QWORD *)(v62 + 528) + *(_DWORD *)(v62 + 40) * (i - 1) - v120);
LABEL_25:
        v98 = i - 1;
        v21 = *(unsigned int *)(v62 + 40);
        v112 = (unsigned __int16 *)((char *)v15 + *(_DWORD *)(v62 + 184) + (unsigned int)v21 * (i - 1));
        v134 = v112;
        memmove(v124, v112, v21);
        v15 = v112;
        if ( v101 == v100 )
        {
          v39 = *((_QWORD *)v112 + 1);
          v139 = v39;
          v62 = a1;
          if ( *(__int16 *)(a1 + 422) >= 2 )
          {
            v50 = *(_DWORD *)(a1 + 184);
            v115 = v50;
            v127 = v50;
            v51 = *(_DWORD *)(a1 + 40);
            v119 = v50 + v100 * v51;
            v127 = v119;
            if ( v51 - (unsigned int)v112[12] < *(unsigned __int16 *)(a1 + 96) )
            {
              v117 = v119;
              v115 = v119;
            }
            else
            {
              v117 = v51 * (v100 - 1) + v50;
              v115 = v117;
            }
          }
        }
        else
        {
          v62 = a1;
        }
        v12 = v105;
        if ( *(__int16 *)(v62 + 422) < 2 )
        {
          v16 = v124;
          *((_QWORD *)v124 + 1) = v121.QuadPart + v98 * *(_DWORD *)(v62 + 40);
        }
        else
        {
          v22 = v124;
          *((_DWORD *)v124 + 15) = v121.LowPart + v98 * *(_DWORD *)(v62 + 40);
          v16 = v22;
        }
        v13 = (__int64)v118;
        i = v101;
LABEL_12:
        v16[11] = i;
        v17 = v100;
        v16[10] = v100;
        if ( (*((_DWORD *)v15 + 4) & 1) != 0 )
        {
          if ( (*(_DWORD *)(v62 + 428) & 8) == 0 || (*(_DWORD *)(v13 + 108) & 0x20) != 0 )
            v18 = *(_QWORD *)(v13 + 96);
          else
            v18 = *((_QWORD *)v15 + 4);
          v130 = v18;
          v91 = 1;
        }
        v19 = v107;
        if ( !v107 )
        {
          if ( i == v17 )
          {
            v55 = *(unsigned int *)(v62 + 40);
            if ( (_DWORD)v55 != 4096 )
            {
              v74 = *(unsigned int *)(v13 + 52);
              v75 = *(_QWORD *)(v13 + 40);
              v19 = v107;
              if ( (v75 + v74) % v135 )
              {
                v12 = v105;
              }
              else
              {
                v76 = v74 + v75 + v55;
                v12 = v105;
                if ( v76 < *(_QWORD *)(v62 + 32) )
                {
                  v102 += v55;
                  v116 = v102;
                }
              }
              v17 = v100;
            }
            i = v101;
          }
          *(_DWORD *)(v13 + 52) += *(_DWORD *)(v62 + 40);
          v12 += *(_DWORD *)(v62 + 40);
          v105 = v12;
        }
        if ( i < v17 )
        {
          v20 = *(_DWORD *)(v13 + 52);
          if ( *(_DWORD *)(v13 + 48) == v20 )
          {
            if ( !v19 )
            {
              MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v13 + 72) + v20 - v12), v12);
              v12 = 0;
              v105 = 0;
              v62 = a1;
              v13 = (__int64)v118;
              i = v101;
            }
            v13 = *(_QWORD *)(v13 + 8) - 8LL;
            v118 = (unsigned __int16 *)v13;
            v129 = (unsigned __int16 *)v13;
          }
        }
        v61 = StartingOffset;
      }
      v44 = v121;
      if ( *(__int16 *)(v62 + 422) >= 2 )
      {
        v45 = *((_QWORD *)v15 + 1);
        v46.QuadPart = -*(_DWORD *)(v62 + 40) & (v45 << *(_DWORD *)(v62 + 120) >> ((unsigned __int8)*(_DWORD *)(v62 + 120)
                                                                                 - 3));
        v47 = v45 >> *(_DWORD *)(v62 + 124);
        v138 = v47;
        if ( v46.QuadPart > v121.QuadPart )
          v138 = ++v47;
        if ( *(_QWORD *)(v62 + 176) == v121.QuadPart )
        {
          if ( *(_QWORD *)(v62 + 168) >= v47 )
            goto LABEL_80;
          *(_QWORD *)(v62 + 168) = v47;
        }
        else
        {
          *(_QWORD *)(v62 + 168) = v47;
          *(LARGE_INTEGER *)(v62 + 176) = v44;
        }
        *(_DWORD *)(v62 + 184) = 0;
        *(_DWORD *)(v62 + 188) = 0;
      }
LABEL_80:
      v48 = *(unsigned int *)(v62 + 184);
      if ( (_DWORD)v48 )
      {
        v102 -= v48;
        v116 = v102;
        v121.QuadPart = v48 + v44.QuadPart;
        v133.QuadPart = v48 + v44.QuadPart;
        v61.QuadPart += v48;
        StartingOffset = v61;
        v49 = v100 - (unsigned int)v48 / *(_DWORD *)(v62 + 40);
        v100 = v49;
      }
      else
      {
        v49 = v100;
      }
      v124 = (void *)(v61.QuadPart + *(_QWORD *)(v62 + 528) - v120);
      IoBuildPartialMdl(*(PMDL *)(v62 + 512), *(PMDL *)(v62 + 520), v124, v49 * *(_DWORD *)(v62 + 40));
      v62 = a1;
      v15 = v112;
      i = v101;
      goto LABEL_25;
    }
    v63 = *(_DWORD **)(v62 + 528);
    IoBuildPartialMdl(*(PMDL *)(v62 + 512), *(PMDL *)(v62 + 520), v63, *(_DWORD *)(v62 + 40));
    *v63 = 1381258066;
    *((_QWORD *)v63 + 1) = LfsLi0;
    *((_WORD *)v63 + 2) = *(_WORD *)(a1 + 416);
    *((_WORD *)v63 + 3) = *(_WORD *)(a1 + 418);
    v63[4] = *(_DWORD *)(a1 + 40);
    v63[5] = *(_DWORD *)(a1 + 40);
    *((_WORD *)v63 + 12) = *(_WORD *)(a1 + 76);
    *((_WORD *)v63 + 14) = *(_WORD *)(a1 + 422);
    *((_WORD *)v63 + 13) = *(_WORD *)(a1 + 424);
    if ( (*(_DWORD *)(a1 + 428) & 1) != 0 )
    {
      *(_WORD *)(*((_QWORD *)v111 + 9) + 14LL) &= ~1u;
      if ( *(__int16 *)(a1 + 422) >= 2 )
        *(_DWORD *)(a1 + 192) = 16 * *(_DWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 428) |= 2u;
    }
    memmove((char *)v63 + *(unsigned int *)(a1 + 76), *((const void **)v111 + 9), *((unsigned int *)v111 + 12));
    v64 = v111;
    v18 = *((_QWORD *)v111 + 11);
    v130 = v18;
    v24 = 1;
    v91 = 1;
    v23 = a1;
    v65 = *(_DWORD *)(a1 + 40);
    v102 = v65;
    v116 = v65;
    *((_DWORD *)v111 + 12) = 0;
    *((_DWORD *)v64 + 13) = v65;
    v61 = StartingOffset;
LABEL_34:
    v25 = v95;
    if ( (v95 & 6) != 0 )
    {
      if ( v110.QuadPart )
      {
        v60 = LfsZeroLsn;
        if ( v92 )
          v60 = v8;
        LfsFlushLfcbPriv(v23, v110, v103, v60, 0, v95 & 4, IsResourceAcquiredExclusiveLite, &v113, &v104, &v125);
        v110.QuadPart = 0LL;
        v122.QuadPart = 0LL;
        v92 = 0;
        v103 = 0;
        v109 = 0;
        v106 = v104;
        v61 = StartingOffset;
      }
      **(LARGE_INTEGER **)(a1 + 496) = v61;
      *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v102;
      if ( v107 )
      {
        LfsReleaseLfcb(a1);
        if ( *(_QWORD *)(a1 + 568) )
        {
          if ( v39 > v9 )
          {
            _guard_dispatch_icall_fptr();
            v9 = v39;
            v137 = v39;
          }
        }
      }
      if ( (v95 & 2) != 0 && qword_1C007E598 )
      {
        v126 = _guard_dispatch_icall_fptr();
        v131 = v126;
      }
      v99 = IoSynchronousPageWrite(
              *(PFILE_OBJECT *)(a1 + 24),
              *(PMDL *)(a1 + 520),
              &StartingOffset,
              &Event,
              &IoStatusBlock);
      if ( v99 == 259 )
      {
        v26 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      else
      {
        KeResetEvent(&Event);
        v26 = v99;
      }
      if ( v26 < 0 || IoStatusBlock.Status < 0 )
      {
        Status = v106;
        if ( v106 >= 0 )
        {
          if ( v26 >= 0 )
          {
            if ( IoStatusBlock.Status < 0 )
              Status = IoStatusBlock.Status;
            v106 = Status;
            v104 = Status;
          }
          else
          {
            v106 = v26;
            v104 = v26;
          }
          v125 = StartingOffset;
        }
      }
    }
    else
    {
      if ( *(_QWORD *)(v23 + 568) && v24 && v18 > v9 )
      {
        if ( v18 > v10 )
          v10 = v18;
        v136 = v10;
        _guard_dispatch_icall_fptr();
        v9 = v10;
        v137 = v10;
        v61 = StartingOffset;
        v23 = a1;
        v25 = v95;
      }
      v56 = v110;
      if ( !v110.QuadPart )
      {
        v56 = v61;
        v110 = v61;
        v122 = v61;
        v57 = v102;
LABEL_112:
        v109 = v57;
        v103 = v57;
        goto LABEL_113;
      }
      v57 = v103;
      v58 = v61.QuadPart < v110.QuadPart;
      if ( v61.QuadPart > v110.QuadPart )
      {
        v57 = v102 + v103;
        goto LABEL_112;
      }
      while ( v58 || v57 >= 0x100000 )
      {
        v78 = LfsZeroLsn;
        if ( v92 )
          v78 = v8;
        LfsFlushLfcbPriv(v23, v56, v57, v78, 0, v25 & 4, IsResourceAcquiredExclusiveLite, &v113, &v104, &v125);
        v61 = StartingOffset;
        if ( StartingOffset.QuadPart >= v110.QuadPart )
        {
          v56.QuadPart = 0LL;
          v122.QuadPart = 0LL;
          v57 = 0;
        }
        else
        {
          v56 = StartingOffset;
          v122 = StartingOffset;
          v57 = v102;
        }
        v109 = v57;
        v103 = v57;
        v110 = v56;
        v92 = 0;
        v106 = v104;
        v23 = a1;
        v25 = v95;
LABEL_113:
        v58 = v61.QuadPart < v56.QuadPart;
      }
    }
    v27 = *(struct _ERESOURCE **)(a1 + 456);
    if ( IsResourceAcquiredExclusiveLite )
      ExAcquireResourceExclusiveLite(v27, 1u);
    else
      ExAcquireResourceSharedLite(v27, 1u);
    if ( (v95 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 184) = v117;
      *(_DWORD *)(a1 + 188) = v119;
    }
    if ( (v95 & 2) != 0 && qword_1C007E598 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v66 = *(_QWORD *)(a1 + 352);
      if ( *(_QWORD *)(a1 + 344) < v66 )
        *(_QWORD *)(a1 + 344) = v66;
      if ( v66 < v38 )
        *(_QWORD *)(a1 + 352) = v38;
      if ( v126 < 0 )
        ++*(_DWORD *)(a1 + 364);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    }
    if ( v91 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v28 = a1;
      if ( (v95 & 2) != 0 )
      {
        *(_QWORD *)(a1 + 288) = v18;
        v29 = v110;
      }
      else
      {
        v29 = v110;
        if ( v110.QuadPart )
        {
          v59 = *(_QWORD *)(a1 + 280);
          if ( v59 <= v18 && (!v92 || v8 < v18 && v59 <= v8) )
          {
            v8 = v18;
            v140 = v18;
            v92 = 1;
          }
        }
        else if ( *(_QWORD *)(a1 + 280) < v18 )
        {
          *(_QWORD *)(a1 + 280) = v18;
        }
      }
      if ( !v29.QuadPart )
      {
        v30 = (unsigned __int16 *)(a1 + 472);
        v118 = (unsigned __int16 *)(a1 + 472);
        v31 = *(unsigned __int16 **)(a1 + 472);
        v112 = v31;
        v141 = v31;
        while ( v31 != v30 && v18 > *((_QWORD *)v31 + 5) )
        {
          v70 = *(_QWORD *)v31;
          v71 = (unsigned __int16 **)*((_QWORD *)v31 + 1);
          if ( *(unsigned __int16 **)(*(_QWORD *)v31 + 8LL) != v31 || *v71 != v31 )
            __fastfail(3u);
          *v71 = (unsigned __int16 *)v70;
          *(_QWORD *)(v70 + 8) = v71;
          LfsTrackStatePriv(v28, 3LL, v31);
          LfsTrackStatePriv(a1, 5LL, *((_QWORD *)v112 + 5));
          KeSetEvent((PRKEVENT)(v112 + 8), 0, 0);
          v30 = v118;
          v31 = *(unsigned __int16 **)v118;
          v112 = v31;
          v141 = v31;
          v28 = a1;
        }
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v28 + 456) + 120LL));
    }
    v32 = v95;
    if ( (v95 & 2) != 0 )
    {
      if ( v106 >= 0 )
      {
        *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
        v132 = 0;
      }
      v33 = v111;
      if ( IoStatusBlock.Status >= 0 )
      {
        v67 = *(_DWORD *)(*((_QWORD *)v111 + 9) + 40LL);
        if ( *(_DWORD *)(a1 + 488) != v67 )
          *(_DWORD *)(a1 + 488) = v67;
      }
    }
    else
    {
      v33 = v111;
    }
    v34 = v95 & 4;
    if ( (v95 & 4) == 0 || v96 )
    {
      v129 = v33;
      do
      {
        v52 = v33 + 4;
        v53 = (unsigned __int16 *)*((_QWORD *)v33 + 1);
        v112 = v53;
        if ( !v34 && *((_DWORD *)v33 + 12) > *((_DWORD *)v33 + 13) )
          break;
        v54 = (unsigned __int16 **)*((_QWORD *)v33 + 2);
        if ( *((unsigned __int16 **)v53 + 1) != v52 || *v54 != v52 )
          __fastfail(3u);
        *v54 = v53;
        *((_QWORD *)v53 + 1) = v54;
        if ( v110.QuadPart )
        {
          v72 = v114;
          if ( *v114 != (unsigned __int16 *)&v113 )
            __fastfail(3u);
          *(_QWORD *)v52 = &v113;
          *((_QWORD *)v33 + 2) = v72;
          *v72 = v52;
          v114 = (unsigned __int16 **)(v33 + 4);
        }
        else
        {
          LfsDeallocateLbcb(a1);
          v53 = v112;
          v33 = v111;
        }
        v142 = v33;
        if ( (v95 & 4) != 0 )
          break;
        v33 = v53 - 4;
        v111 = v53 - 4;
        v129 = v53 - 4;
        v34 = 0;
      }
      while ( v53 != (unsigned __int16 *)(a1 + 128) );
      v32 = v95;
    }
    LODWORD(v35) = (_DWORD)v143;
    v111 = v143;
    v144 = (__int64)v143;
    v36 = a3;
  }
  v7 = v110;
  v6 = a1;
  if ( !v110.QuadPart )
    goto LABEL_74;
  v73 = LfsZeroLsn;
  if ( v92 )
    v73 = v8;
  LfsFlushLfcbPriv(a1, v110, v103, v73, 0, v32 & 4, IsResourceAcquiredExclusiveLite, &v113, &v104, &v125);
  v7.QuadPart = 0LL;
  v122.QuadPart = 0LL;
  v109 = 0;
  v43 = v104;
LABEL_201:
  v79 = *(_QWORD *)(v6 + 456);
  if ( v7.QuadPart )
  {
    while ( v113 != &v113 )
    {
      v86 = v114;
      if ( v114 == (unsigned __int16 **)&v113 )
        v86 = (unsigned __int16 **)v114[1];
      v87 = (__int64)*v86;
      v88 = v86[1];
      if ( *((unsigned __int16 ***)*v86 + 1) != v86 || (unsigned __int16 **)*v88 != v86 )
        __fastfail(3u);
      *v88 = v87;
      *(_QWORD *)(v87 + 8) = v88;
      v89 = (_QWORD *)(v6 + 128);
      v90 = *(_QWORD *)(v6 + 128);
      if ( *(_QWORD *)(v90 + 8) != v6 + 128 )
        __fastfail(3u);
      *v86 = (unsigned __int16 *)v90;
      v86[1] = (unsigned __int16 *)v89;
      *(_QWORD *)(v90 + 8) = v86;
      *v89 = v86;
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v6 + 456) + 120LL));
  if ( a4 )
    *(_DWORD *)(v6 + 428) &= ~0x1000u;
  *(_QWORD *)(v6 + 504) = 0LL;
  *(_DWORD *)(v79 + 176) = 0;
  LfsTrackStatePriv(v6, 1LL, 0LL);
  v80 = (__int64 *)(v6 + 472);
  v81 = *(__int64 **)(v6 + 472);
  if ( v81 != (__int64 *)(v6 + 472) )
    goto LABEL_212;
  v82 = *(struct _KEVENT **)(v6 + 600);
  if ( v82 )
    KeSetEvent(v82, 0, 0);
  while ( v81 != v80 )
  {
LABEL_212:
    v83 = *(_QWORD *)(v6 + 288);
    if ( *(_QWORD *)(v6 + 280) > v83 )
      v83 = *(_QWORD *)(v6 + 280);
    v84 = *v81;
    v58 = v83 < v81[5];
    v85 = (__int64 **)v81[1];
    if ( v58 )
    {
      if ( *(__int64 **)(v84 + 8) != v81 || *v85 != v81 )
        __fastfail(3u);
      *v85 = (__int64 *)v84;
      *(_QWORD *)(v84 + 8) = v85;
      LfsTrackStatePriv(v6, 3LL, v81);
      LfsTrackStatePriv(v6, 5LL, v81[5]);
      KeSetEvent((PRKEVENT)(v81 + 2), 0, 0);
      break;
    }
    if ( *(__int64 **)(v84 + 8) != v81 || *v85 != v81 )
      __fastfail(3u);
    *v85 = (__int64 *)v84;
    *(_QWORD *)(v84 + 8) = v85;
    LfsTrackStatePriv(v6, 3LL, v81);
    LfsTrackStatePriv(v6, 5LL, v81[5]);
    KeSetEvent((PRKEVENT)(v81 + 2), 0, 0);
    v81 = (__int64 *)*v80;
  }
  if ( v43 < 0 )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(v6 + 200) + 48LL) = v125;
    *(_DWORD *)(*(_QWORD *)(v6 + 200) + 44LL) = v43;
    *(_QWORD *)(*(_QWORD *)(v6 + 200) + 56LL) = *(_QWORD *)(v6 + 280);
    LfsIncrementFailedFlushCount(v6, (unsigned int)v43);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v6 + 456) + 120LL));
  if ( v43 < 0 )
    _guard_dispatch_icall_fptr();
}
