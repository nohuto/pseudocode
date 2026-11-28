/*
 * XREFs of LfsFlushLfcb @ 0x1C0017DDC
 * Callers:
 *     LfsFlushLfcbCallout @ 0x1C0017DA0 (LfsFlushLfcbCallout.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0019080 (LfsReleaseLfcb.c)
 *     LfsTrackStatePriv @ 0x1C0019178 (LfsTrackStatePriv.c)
 *     LfsFlushLfcbPriv @ 0x1C00195E8 (LfsFlushLfcbPriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     LfsFindFirstIo @ 0x1C00FAFAC (LfsFindFirstIo.c)
 *     LfsDeallocateLbcb @ 0x1C00FBC5C (LfsDeallocateLbcb.c)
 *     LfsIncrementFailedFlushCount @ 0x1C02039D8 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v6; // rsi
  int v7; // r12d
  __int64 v8; // r14
  __int64 v9; // rdi
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // r10
  __int64 v14; // rax
  __int64 v15; // r12
  __int64 v16; // rbx
  __int64 v17; // r15
  int v18; // r8d
  __int64 v19; // rdx
  unsigned int v20; // r10d
  char v21; // r9
  LARGE_INTEGER v22; // r8
  __int64 v23; // rcx
  int v24; // eax
  _DWORD *v25; // rbx
  __int64 v26; // rcx
  char v27; // dl
  unsigned int v28; // r11d
  __int64 v29; // r9
  unsigned int i; // ecx
  char *v31; // rdx
  LARGE_INTEGER v32; // r11
  unsigned __int64 v33; // r9
  LARGE_INTEGER v34; // rdx
  signed __int64 v35; // r9
  __int64 v36; // rcx
  size_t v37; // r8
  int v38; // r9d
  int v39; // r8d
  char *v40; // rcx
  char *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r10
  int v45; // eax
  char v46; // r10
  LARGE_INTEGER v47; // rdx
  __int64 v48; // r9
  NTSTATUS v49; // eax
  NTSTATUS Status; // ecx
  LARGE_INTEGER v51; // rcx
  unsigned int v52; // edx
  bool v53; // cc
  struct _ERESOURCE *v54; // rcx
  __int64 v55; // rax
  LARGE_INTEGER v56; // rcx
  __int64 v57; // rax
  char *v58; // rcx
  char *v59; // rax
  __int64 v60; // rdx
  char **v61; // rcx
  char *v62; // r9
  int v63; // ecx
  int v64; // eax
  char *v65; // rcx
  char *v66; // r8
  char **v67; // rax
  _QWORD *v68; // rax
  __int64 v69; // r9
  __int64 v70; // r9
  __int64 v71; // rbx
  __int64 *v72; // rdi
  __int64 *v73; // rbx
  struct _KEVENT *v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rcx
  __int64 **v77; // rax
  int IoStatusBlock; // [rsp+20h] [rbp-1C8h]
  int v79; // [rsp+28h] [rbp-1C0h]
  int v80; // [rsp+30h] [rbp-1B8h]
  char v81; // [rsp+50h] [rbp-198h]
  char v82; // [rsp+51h] [rbp-197h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+53h] [rbp-195h]
  int v85; // [rsp+58h] [rbp-190h]
  bool v86; // [rsp+5Dh] [rbp-18Bh]
  int v87; // [rsp+60h] [rbp-188h]
  unsigned int v88; // [rsp+60h] [rbp-188h]
  NTSTATUS v89; // [rsp+60h] [rbp-188h]
  unsigned int v90; // [rsp+64h] [rbp-184h]
  int v91; // [rsp+68h] [rbp-180h]
  unsigned int v92; // [rsp+6Ch] [rbp-17Ch]
  NTSTATUS v93; // [rsp+70h] [rbp-178h] BYREF
  unsigned int v94; // [rsp+74h] [rbp-174h] BYREF
  unsigned int v95; // [rsp+78h] [rbp-170h]
  int v96; // [rsp+7Ch] [rbp-16Ch]
  LARGE_INTEGER StartingOffset; // [rsp+80h] [rbp-168h] BYREF
  unsigned int v98; // [rsp+88h] [rbp-160h]
  _DWORD Length[3]; // [rsp+8Ch] [rbp-15Ch]
  LARGE_INTEGER v100; // [rsp+98h] [rbp-150h]
  char *v101; // [rsp+A0h] [rbp-148h]
  __int64 v102; // [rsp+A8h] [rbp-140h] BYREF
  __int64 *v103; // [rsp+B0h] [rbp-138h]
  int v104; // [rsp+B8h] [rbp-130h]
  int v105; // [rsp+BCh] [rbp-12Ch]
  int v106; // [rsp+C0h] [rbp-128h]
  __int64 v107; // [rsp+C8h] [rbp-120h]
  LARGE_INTEGER v108; // [rsp+D0h] [rbp-118h]
  void *v109; // [rsp+D8h] [rbp-110h]
  LARGE_INTEGER v110; // [rsp+E0h] [rbp-108h]
  int v111; // [rsp+E8h] [rbp-100h]
  int v112; // [rsp+ECh] [rbp-FCh] BYREF
  __int64 v113; // [rsp+F0h] [rbp-F8h]
  LARGE_INTEGER v114; // [rsp+F8h] [rbp-F0h] BYREF
  int v115; // [rsp+100h] [rbp-E8h]
  int v116; // [rsp+104h] [rbp-E4h]
  __int64 v117; // [rsp+108h] [rbp-E0h]
  char *v118; // [rsp+110h] [rbp-D8h]
  __int64 v119; // [rsp+118h] [rbp-D0h]
  int v120; // [rsp+120h] [rbp-C8h]
  int v121; // [rsp+124h] [rbp-C4h]
  LARGE_INTEGER v122; // [rsp+128h] [rbp-C0h]
  char *v123; // [rsp+130h] [rbp-B8h]
  __int64 v124; // [rsp+138h] [rbp-B0h]
  __int64 v125; // [rsp+140h] [rbp-A8h]
  __int64 v126; // [rsp+148h] [rbp-A0h]
  __int64 v127; // [rsp+150h] [rbp-98h]
  __int64 v128; // [rsp+158h] [rbp-90h]
  char *v129; // [rsp+160h] [rbp-88h]
  char *v130; // [rsp+168h] [rbp-80h]
  __int64 v131; // [rsp+170h] [rbp-78h] BYREF
  __int64 v132; // [rsp+178h] [rbp-70h]
  _IO_STATUS_BLOCK v133; // [rsp+180h] [rbp-68h] BYREF
  struct _KEVENT Event; // [rsp+190h] [rbp-58h] BYREF
  __int64 v135; // [rsp+1A8h] [rbp-40h]

  v106 = 0;
  v104 = 0;
  v116 = 0;
  v115 = 0;
  v100.QuadPart = 0LL;
  v110.QuadPart = 0LL;
  v92 = 0;
  v98 = 0;
  v81 = 0;
  v112 = 0;
  v120 = 0;
  v6 = LfsZeroLsn;
  v128 = LfsZeroLsn;
  v7 = 0;
  v96 = 0;
  v93 = 0;
  v111 = 0;
  v121 = 0;
  v82 = 0;
  v130 = 0LL;
  v103 = &v102;
  v102 = (__int64)&v102;
  v8 = 0LL;
  v125 = 0LL;
  v9 = 0LL;
  v124 = 0LL;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  if ( a4 )
    *(_DWORD *)(a1 + 428) |= 0x1000u;
  v10 = (_QWORD *)(a1 + 128);
  if ( (_QWORD *)*v10 == v10 )
    goto LABEL_196;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  LODWORD(v11) = a2;
  if ( a2 <= **(_QWORD **)(a1 + 200) )
  {
    v13 = a3;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 136) - 8LL;
    v118 = (char *)v12;
    if ( (*(_DWORD *)(a1 + 428) & 8) == 0 || (*(_DWORD *)(v12 + 108) & 0x20) != 0 )
    {
      v11 = *(_QWORD *)(v12 + 88);
    }
    else
    {
      v123 = (char *)(*(_QWORD *)(v12 + 72) + (*(_DWORD *)(v12 + 64) & (unsigned int)-*(_DWORD *)(a1 + 40)));
      v11 = *((_QWORD *)v123 + 4);
    }
    LODWORD(a2) = v11;
    if ( (*(_DWORD *)(v12 + 108) & 0x20) != 0 )
    {
      v13 = 1;
      a3 = 1;
    }
    else
    {
      v13 = 0;
      a3 = 0;
      v9 = v11;
      v124 = v11;
    }
  }
  v14 = *v10 - 8LL;
  *(_QWORD *)&Length[1] = v14;
  v132 = v14;
  v15 = *(_QWORD *)(a1 + 264);
  v135 = v15;
  v108 = v122;
  v107 = v117;
  v16 = v119;
  v17 = v127;
  v18 = 0;
LABEL_14:
  if ( (v18 & 1) == 0 )
  {
    LOBYTE(v18) = v13;
    LfsFindFirstIo(a1, v11, v18, v14, (__int64)&v131, (__int64)&StartingOffset, (__int64)&v112, (__int64)&v94);
    v19 = *(unsigned int *)(a1 + 40);
    v20 = v94;
    v91 = v94 * *(_DWORD *)(a1 + 40);
    v105 = v91;
    v21 = v112;
    v85 = v112;
    v95 = v112 & 4;
    if ( (v112 & 4) == 0 )
    {
      v86 = 0;
      v22 = StartingOffset;
      goto LABEL_26;
    }
    v86 = (*(_BYTE *)(*(_QWORD *)&Length[1] + 108LL) & 0x40) != 0;
    v108 = StartingOffset;
    v122 = StartingOffset;
    v22 = *(LARGE_INTEGER *)(a1 + 160);
    StartingOffset = v22;
    v23 = (unsigned int)(2 * v19);
    if ( *(__int16 *)(a1 + 422) < 2 )
    {
      v107 = (unsigned int)(2 * v19);
      if ( v22.QuadPart == v23 )
      {
        *(_QWORD *)(a1 + 160) = (unsigned int)(3 * v19);
        goto LABEL_22;
      }
      *(_QWORD *)(a1 + 160) = v23;
    }
    else
    {
      if ( v22.QuadPart == v23 )
      {
        *(_QWORD *)(a1 + 160) = (unsigned int)(18 * v19);
LABEL_22:
        v107 = v19;
        v117 = v19;
LABEL_26:
        v24 = v21 & 2;
        v87 = v24;
        if ( (v21 & 2) != 0 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))LfsReleaseLfcb)(a1, v19, (LARGE_INTEGER)v22.QuadPart);
          v22 = StartingOffset;
          v24 = v87;
          v20 = v94;
        }
        if ( v24 )
        {
          v25 = *(_DWORD **)(a1 + 528);
          IoBuildPartialMdl(*(PMDL *)(a1 + 512), *(PMDL *)(a1 + 520), v25, *(_DWORD *)(a1 + 40));
          *v25 = 1381258066;
          *((_QWORD *)v25 + 1) = LfsLi0;
          *((_WORD *)v25 + 2) = *(_WORD *)(a1 + 416);
          *((_WORD *)v25 + 3) = *(_WORD *)(a1 + 418);
          v25[4] = *(_DWORD *)(a1 + 40);
          v25[5] = *(_DWORD *)(a1 + 40);
          *((_WORD *)v25 + 12) = *(_WORD *)(a1 + 76);
          *((_WORD *)v25 + 14) = *(_WORD *)(a1 + 422);
          *((_WORD *)v25 + 13) = *(_WORD *)(a1 + 424);
          if ( (*(_DWORD *)(a1 + 428) & 1) != 0 )
          {
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)&Length[1] + 72LL) + 14LL) &= ~1u;
            if ( *(__int16 *)(a1 + 422) >= 2 )
              *(_DWORD *)(a1 + 192) = 16 * *(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 428) |= 2u;
          }
          memmove(
            (char *)v25 + *(unsigned int *)(a1 + 76),
            *(const void **)(*(_QWORD *)&Length[1] + 72LL),
            *(unsigned int *)(*(_QWORD *)&Length[1] + 48LL));
          v26 = *(_QWORD *)&Length[1];
          v16 = *(_QWORD *)(*(_QWORD *)&Length[1] + 88LL);
          v119 = v16;
          v27 = 1;
          v81 = 1;
          v105 = *(_DWORD *)(a1 + 40);
          v91 = v105;
          *(_DWORD *)(*(_QWORD *)&Length[1] + 48LL) = 0;
          *(_DWORD *)(v26 + 52) = v91;
          v22 = StartingOffset;
          goto LABEL_88;
        }
        v28 = 0;
        Length[0] = 0;
        v29 = *(_QWORD *)&Length[1];
        v113 = *(_QWORD *)&Length[1];
        v118 = *(char **)&Length[1];
        for ( i = 1; ; ++i )
        {
          v90 = i;
          if ( i > v20 )
          {
            if ( (v85 & 6) == 0 )
            {
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))LfsReleaseLfcb)(a1, v19, (LARGE_INTEGER)v22.QuadPart);
              v22 = StartingOffset;
              v29 = v113;
              v28 = Length[0];
            }
            if ( !v95 && v28 )
            {
              MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v29 + 72) + *(_DWORD *)(v29 + 52) - v28), v28);
              v22 = StartingOffset;
            }
            v27 = v81;
LABEL_88:
            v46 = v85;
            if ( (v85 & 6) != 0 )
            {
              v47 = v100;
              if ( v100.QuadPart )
              {
                v48 = LfsZeroLsn;
                if ( v82 )
                  v48 = v6;
                LOBYTE(v80) = IsResourceAcquiredExclusiveLite;
                LOBYTE(v79) = v85 & 4;
                LOBYTE(IoStatusBlock) = 0;
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD))LfsFlushLfcbPriv)(
                  a1,
                  (LARGE_INTEGER)v100.QuadPart,
                  v92,
                  v48,
                  IoStatusBlock,
                  v79,
                  v80,
                  &v102,
                  &v93,
                  &v114);
                v47.QuadPart = 0LL;
                v100.QuadPart = 0LL;
                v110.QuadPart = 0LL;
                v82 = 0;
                v92 = 0;
                v98 = 0;
                v96 = v93;
                v22 = StartingOffset;
              }
              **(LARGE_INTEGER **)(a1 + 496) = v22;
              *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v91;
              if ( v95 )
              {
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))LfsReleaseLfcb)(
                  a1,
                  (LARGE_INTEGER)v47.QuadPart,
                  (LARGE_INTEGER)v22.QuadPart);
                if ( *(_QWORD *)(a1 + 568) )
                {
                  if ( v17 > v8 )
                  {
                    _guard_dispatch_icall_fptr();
                    v8 = v17;
                    v125 = v17;
                  }
                }
              }
              if ( (v85 & 2) != 0 && qword_1C0078578 )
              {
                v111 = _guard_dispatch_icall_fptr();
                v121 = v111;
              }
              v89 = IoSynchronousPageWrite(
                      *(PFILE_OBJECT *)(a1 + 24),
                      *(PMDL *)(a1 + 520),
                      &StartingOffset,
                      &Event,
                      &v133);
              if ( v89 == 259 )
              {
                v49 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
              }
              else
              {
                KeResetEvent(&Event);
                v49 = v89;
              }
              if ( v49 < 0 || v133.Status < 0 )
              {
                Status = v96;
                if ( v96 >= 0 )
                {
                  if ( v49 >= 0 )
                  {
                    if ( v133.Status < 0 )
                      Status = v133.Status;
                    v96 = Status;
                    v93 = Status;
                  }
                  else
                  {
                    v96 = v49;
                    v93 = v49;
                  }
                  v114 = StartingOffset;
                }
              }
              goto LABEL_126;
            }
            if ( *(_QWORD *)(a1 + 568) && v27 && v16 > v8 )
            {
              if ( v16 > v9 )
                v9 = v16;
              v124 = v9;
              _guard_dispatch_icall_fptr();
              v8 = v9;
              v125 = v9;
              v22 = StartingOffset;
              v46 = v85;
            }
            v51 = v100;
            if ( !v100.QuadPart )
            {
              v51 = v22;
              v100 = v22;
              v110 = v22;
              v52 = v91;
LABEL_122:
              v98 = v52;
              v92 = v52;
              goto LABEL_123;
            }
            v52 = v92;
            v53 = v22.QuadPart < v100.QuadPart;
            if ( v22.QuadPart > v100.QuadPart )
            {
              v52 = v91 + v92;
              goto LABEL_122;
            }
            while ( v53 || v52 >= 0x100000 )
            {
              v69 = LfsZeroLsn;
              if ( v82 )
                v69 = v6;
              LOBYTE(v80) = IsResourceAcquiredExclusiveLite;
              LOBYTE(v79) = v46 & 4;
              LOBYTE(IoStatusBlock) = 0;
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD))LfsFlushLfcbPriv)(
                a1,
                (LARGE_INTEGER)v51.QuadPart,
                v52,
                v69,
                IoStatusBlock,
                v79,
                v80,
                &v102,
                &v93,
                &v114);
              v22 = StartingOffset;
              if ( StartingOffset.QuadPart >= v100.QuadPart )
              {
                v51.QuadPart = 0LL;
                v110.QuadPart = 0LL;
                v52 = 0;
              }
              else
              {
                v51 = StartingOffset;
                v110 = StartingOffset;
                v52 = v91;
              }
              v98 = v52;
              v92 = v52;
              v100 = v51;
              v82 = 0;
              v96 = v93;
              v46 = v85;
LABEL_123:
              v53 = v22.QuadPart < v51.QuadPart;
            }
LABEL_126:
            v54 = *(struct _ERESOURCE **)(a1 + 456);
            if ( IsResourceAcquiredExclusiveLite )
              ExAcquireResourceExclusiveLite(v54, 1u);
            else
              ExAcquireResourceSharedLite(v54, 1u);
            if ( (v85 & 4) != 0 )
            {
              *(_DWORD *)(a1 + 184) = v106;
              *(_DWORD *)(a1 + 188) = v116;
            }
            if ( (v85 & 2) != 0 && qword_1C0078578 )
            {
              ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
              v55 = *(_QWORD *)(a1 + 352);
              if ( *(_QWORD *)(a1 + 344) < v55 )
                *(_QWORD *)(a1 + 344) = v55;
              if ( v55 < v15 )
                *(_QWORD *)(a1 + 352) = v15;
              if ( v111 < 0 )
                ++*(_DWORD *)(a1 + 364);
              ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
            }
            if ( v81 )
            {
              ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
              if ( (v85 & 2) != 0 )
              {
                *(_QWORD *)(a1 + 288) = v16;
                v56 = v100;
              }
              else
              {
                v56 = v100;
                if ( v100.QuadPart )
                {
                  v57 = *(_QWORD *)(a1 + 280);
                  if ( v57 <= v16 && (!v82 || v57 <= v6 && v6 < v16) )
                  {
                    v6 = v16;
                    v128 = v16;
                    v82 = 1;
                  }
                }
                else if ( *(_QWORD *)(a1 + 280) < v16 )
                {
                  *(_QWORD *)(a1 + 280) = v16;
                }
              }
              if ( !v56.QuadPart )
              {
                v58 = (char *)(a1 + 472);
                v59 = *(char **)(a1 + 472);
                v101 = v59;
                v129 = v59;
                while ( v59 != v58 && v16 > *((_QWORD *)v59 + 5) )
                {
                  v60 = *(_QWORD *)v59;
                  v61 = (char **)*((_QWORD *)v59 + 1);
                  if ( *(char **)(*(_QWORD *)v59 + 8LL) != v59 || *v61 != v59 )
                    __fastfail(3u);
                  *v61 = (char *)v60;
                  *(_QWORD *)(v60 + 8) = v61;
                  LfsTrackStatePriv(a1, 3LL);
                  LfsTrackStatePriv(a1, 5LL);
                  KeSetEvent((PRKEVENT)(v101 + 16), 0, 0);
                  v58 = (char *)(a1 + 472);
                  v59 = *(char **)(a1 + 472);
                  v101 = v59;
                  v129 = v59;
                }
              }
              ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
            }
            v18 = v85;
            if ( (v85 & 2) != 0 )
            {
              if ( v96 >= 0 )
              {
                *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
                v120 = 0;
              }
              v62 = *(char **)&Length[1];
              if ( v133.Status >= 0 )
              {
                v63 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&Length[1] + 72LL) + 40LL);
                if ( *(_DWORD *)(a1 + 488) != v63 )
                  *(_DWORD *)(a1 + 488) = v63;
              }
            }
            else
            {
              v62 = *(char **)&Length[1];
            }
            v64 = v85 & 4;
            if ( (v85 & 4) == 0 || v86 )
            {
              v118 = v62;
              do
              {
                v65 = v62 + 8;
                v66 = (char *)*((_QWORD *)v62 + 1);
                v101 = v66;
                if ( !v64 && *((_DWORD *)v62 + 12) > *((_DWORD *)v62 + 13) )
                  break;
                v67 = (char **)*((_QWORD *)v62 + 2);
                if ( *((char **)v66 + 1) != v65 || *v67 != v65 )
                  __fastfail(3u);
                *v67 = v66;
                *((_QWORD *)v66 + 1) = v67;
                if ( v100.QuadPart )
                {
                  v68 = v103;
                  if ( (__int64 *)*v103 != &v102 )
                    __fastfail(3u);
                  *(_QWORD *)v65 = &v102;
                  *((_QWORD *)v62 + 2) = v68;
                  *v68 = v65;
                  v103 = (__int64 *)(v62 + 8);
                }
                else
                {
                  LfsDeallocateLbcb(a1, v62);
                  v66 = v101;
                  v62 = *(char **)&Length[1];
                }
                v130 = v62;
                if ( (v85 & 4) != 0 )
                  break;
                v62 = v66 - 8;
                *(_QWORD *)&Length[1] = v66 - 8;
                v118 = v66 - 8;
                v64 = 0;
              }
              while ( v66 != (char *)(a1 + 128) );
              v18 = v85;
            }
            LODWORD(v14) = v131;
            *(_QWORD *)&Length[1] = v131;
            v132 = v131;
            LODWORD(v11) = a2;
            v13 = a3;
            goto LABEL_14;
          }
          v31 = (char *)(*(_QWORD *)(v29 + 72) + *(unsigned int *)(v29 + 52));
          v101 = v31;
          v123 = v31;
          if ( v95 )
            break;
          v41 = v31;
LABEL_61:
          *((_WORD *)v41 + 11) = i;
          *((_WORD *)v41 + 10) = v20;
          if ( (*((_DWORD *)v31 + 4) & 1) != 0 )
          {
            if ( (*(_DWORD *)(a1 + 428) & 8) == 0 || (*(_DWORD *)(v29 + 108) & 0x20) != 0 )
              v16 = *(_QWORD *)(v29 + 96);
            else
              v16 = *((_QWORD *)v31 + 4);
            v119 = v16;
            v81 = 1;
          }
          v19 = v95;
          if ( !v95 )
          {
            if ( i == v20 )
            {
              v42 = *(unsigned int *)(a1 + 40);
              if ( (_DWORD)v42 != 4096 )
              {
                v43 = *(unsigned int *)(v29 + 52);
                v44 = *(_QWORD *)(v29 + 40);
                v19 = v95;
                if ( (((((v44 + v43) >> 63) & 0xFFF) + (unsigned __int16)v44 + (unsigned __int16)v43) & 0xFFF) == (((v44 + v43) >> 63) & 0xFFF)
                  && v43 + v44 + v42 < *(_QWORD *)(a1 + 32) )
                {
                  v91 += v42;
                  v105 = v91;
                }
                v20 = v94;
              }
              i = v90;
            }
            *(_DWORD *)(v29 + 52) += *(_DWORD *)(a1 + 40);
            v28 += *(_DWORD *)(a1 + 40);
            Length[0] = v28;
          }
          if ( i < v20 )
          {
            v45 = *(_DWORD *)(v29 + 52);
            if ( *(_DWORD *)(v29 + 48) == v45 )
            {
              if ( !(_DWORD)v19 )
              {
                MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v29 + 72) + v45 - v28), v28);
                v28 = 0;
                Length[0] = 0;
                v29 = v113;
                i = v90;
                v20 = v94;
              }
              v29 = *(_QWORD *)(v29 + 8) - 8LL;
              v113 = v29;
              v118 = (char *)v29;
            }
          }
          v22 = StartingOffset;
        }
        if ( i != 1 )
        {
          v109 = (void *)(v22.QuadPart + *(_QWORD *)(a1 + 528) + *(_DWORD *)(a1 + 40) * (i - 1) - v107);
          goto LABEL_50;
        }
        v32 = v108;
        if ( *(__int16 *)(a1 + 422) >= 2 )
        {
          v33 = *((_QWORD *)v31 + 1);
          v34.QuadPart = -*(_DWORD *)(a1 + 40) & (v33 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                 - 3));
          v35 = v33 >> *(_DWORD *)(a1 + 124);
          v126 = v35;
          if ( v34.QuadPart > v108.QuadPart )
            v126 = ++v35;
          if ( *(_QWORD *)(a1 + 176) != v108.QuadPart )
          {
            *(_QWORD *)(a1 + 168) = v35;
            *(LARGE_INTEGER *)(a1 + 176) = v32;
            goto LABEL_45;
          }
          if ( *(_QWORD *)(a1 + 168) < v35 )
          {
            *(_QWORD *)(a1 + 168) = v35;
LABEL_45:
            *(_DWORD *)(a1 + 184) = 0;
            *(_DWORD *)(a1 + 188) = 0;
          }
        }
        v36 = *(unsigned int *)(a1 + 184);
        if ( (_DWORD)v36 )
        {
          v91 -= v36;
          v105 = v91;
          v108.QuadPart = v36 + v32.QuadPart;
          v122.QuadPart = v36 + v32.QuadPart;
          v22.QuadPart += v36;
          StartingOffset = v22;
          v20 -= (unsigned int)v36 / *(_DWORD *)(a1 + 40);
          v94 = v20;
        }
        v109 = (void *)(v22.QuadPart + *(_QWORD *)(a1 + 528) - v107);
        IoBuildPartialMdl(*(PMDL *)(a1 + 512), *(PMDL *)(a1 + 520), v109, v20 * *(_DWORD *)(a1 + 40));
        v31 = v101;
        i = v90;
LABEL_50:
        v88 = i - 1;
        v37 = *(unsigned int *)(a1 + 40);
        v101 = &v31[*(_DWORD *)(a1 + 184) + (unsigned int)v37 * (i - 1)];
        v123 = v101;
        memmove(v109, v101, v37);
        v20 = v94;
        v31 = v101;
        if ( v90 == v94 )
        {
          v17 = *((_QWORD *)v101 + 1);
          v127 = v17;
          if ( *(__int16 *)(a1 + 422) < 2 )
            goto LABEL_58;
          v38 = *(_DWORD *)(a1 + 184);
          v104 = v38;
          v115 = v38;
          v39 = *(_DWORD *)(a1 + 40);
          v116 = v38 + v94 * v39;
          v115 = v116;
          if ( v39 - (unsigned int)*((unsigned __int16 *)v101 + 12) >= *(unsigned __int16 *)(a1 + 96) )
            v106 = v39 * (v94 - 1) + v38;
          else
            v106 = v38 + v94 * v39;
          v104 = v106;
        }
        if ( *(__int16 *)(a1 + 422) >= 2 )
        {
          v40 = (char *)v109;
          *((_DWORD *)v109 + 15) = v108.LowPart + *(_DWORD *)(a1 + 40) * v88;
LABEL_59:
          v41 = v40;
          v29 = v113;
          i = v90;
          v28 = Length[0];
          goto LABEL_61;
        }
LABEL_58:
        v40 = (char *)v109;
        *((_QWORD *)v109 + 1) = v108.QuadPart + *(_DWORD *)(a1 + 40) * v88;
        goto LABEL_59;
      }
      *(_QWORD *)(a1 + 160) = v23;
      v23 = (unsigned int)(17 * v19);
      v107 = v23;
    }
    v117 = v23;
    goto LABEL_26;
  }
  if ( v100.QuadPart )
  {
    v70 = LfsZeroLsn;
    if ( v82 )
      v70 = v6;
    LOBYTE(v80) = IsResourceAcquiredExclusiveLite;
    LOBYTE(v79) = v18 & 4;
    LOBYTE(IoStatusBlock) = 0;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD))LfsFlushLfcbPriv)(
      a1,
      (LARGE_INTEGER)v100.QuadPart,
      v92,
      v70,
      IoStatusBlock,
      v79,
      v80,
      &v102,
      &v93,
      &v114);
    v110.QuadPart = 0LL;
    v98 = 0;
    v7 = v93;
  }
  else
  {
    v7 = v96;
  }
LABEL_196:
  v71 = *(_QWORD *)(a1 + 456);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v71 + 120));
  if ( a4 )
    *(_DWORD *)(a1 + 428) &= ~0x1000u;
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_DWORD *)(v71 + 176) = 0;
  LfsTrackStatePriv(a1, 1LL);
  v72 = (__int64 *)(a1 + 472);
  v73 = *(__int64 **)(a1 + 472);
  if ( v73 != (__int64 *)(a1 + 472) )
    goto LABEL_201;
  v74 = *(struct _KEVENT **)(a1 + 600);
  if ( v74 )
    KeSetEvent(v74, 0, 0);
  while ( v73 != v72 )
  {
LABEL_201:
    v75 = *(_QWORD *)(a1 + 288);
    if ( *(_QWORD *)(a1 + 280) > v75 )
      v75 = *(_QWORD *)(a1 + 280);
    v76 = *v73;
    v53 = v75 < v73[5];
    v77 = (__int64 **)v73[1];
    if ( v53 )
    {
      if ( *(__int64 **)(v76 + 8) != v73 || *v77 != v73 )
        __fastfail(3u);
      *v77 = (__int64 *)v76;
      *(_QWORD *)(v76 + 8) = v77;
      LfsTrackStatePriv(a1, 3LL);
      LfsTrackStatePriv(a1, 5LL);
      KeSetEvent((PRKEVENT)(v73 + 2), 0, 0);
      break;
    }
    if ( *(__int64 **)(v76 + 8) != v73 || *v77 != v73 )
      __fastfail(3u);
    *v77 = (__int64 *)v76;
    *(_QWORD *)(v76 + 8) = v77;
    LfsTrackStatePriv(a1, 3LL);
    LfsTrackStatePriv(a1, 5LL);
    KeSetEvent((PRKEVENT)(v73 + 2), 0, 0);
    v73 = (__int64 *)*v72;
  }
  if ( v7 < 0 )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(a1 + 200) + 48LL) = v114;
    *(_DWORD *)(*(_QWORD *)(a1 + 200) + 44LL) = v7;
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 56LL) = *(_QWORD *)(a1 + 280);
    LfsIncrementFailedFlushCount(a1, (unsigned int)v7);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
  if ( v7 < 0 )
    _guard_dispatch_icall_fptr();
}
