/*
 * XREFs of LfsRestartLogFile @ 0x1C0118A7C
 * Callers:
 *     LfsOpenLogFile @ 0x1C0118700 (LfsOpenLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0019C3C (LfsReleaseLfcb.c)
 *     LfsCaptureClientRestartArea @ 0x1C0023AA0 (LfsCaptureClientRestartArea.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     LfsFindCurrentAvail @ 0x1C009F724 (LfsFindCurrentAvail.c)
 *     LfsAllocateRestartArea @ 0x1C00A0A80 (LfsAllocateRestartArea.c)
 *     LfsDeallocateRestartArea @ 0x1C00FCB98 (LfsDeallocateRestartArea.c)
 *     LfsPinOrMapData @ 0x1C00FCFD4 (LfsPinOrMapData.c)
 *     LfsReadRestart @ 0x1C01198B0 (LfsReadRestart.c)
 *     LfsUpdateLfcbFromPgHeader @ 0x1C0119E80 (LfsUpdateLfcbFromPgHeader.c)
 *     LfsAllocateLfcb @ 0x1C0119F34 (LfsAllocateLfcb.c)
 *     LfsNormalizeBasicLogFile @ 0x1C011A144 (LfsNormalizeBasicLogFile.c)
 *     LfsFindLastLsn @ 0x1C011A1E8 (LfsFindLastLsn.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C011BEE8 (LfsUpdateLfcbFromRestart.c)
 *     LfsInitializeLogFilePriv @ 0x1C011C16C (LfsInitializeLogFilePriv.c)
 *     LfsUpdateRestartAreaFromLfcb @ 0x1C011C1C0 (LfsUpdateRestartAreaFromLfcb.c)
 *     LfsUpdateLfcbFromNoRestart @ 0x1C011C26C (LfsUpdateLfcbFromNoRestart.c)
 *     LfsDeallocateLfcb @ 0x1C013FAB8 (LfsDeallocateLfcb.c)
 */

__int64 LfsRestartLogFile(__int64 a1, __int16 a2, int a3, ...)
{
  _WORD *v3; // r9
  _WORD *v5; // r12
  int v6; // r14d
  __int64 v7; // rcx
  __int64 Lfcb; // rbx
  int v9; // r8d
  int *v10; // rdi
  int *v11; // r15
  int v12; // eax
  _DWORD *v13; // r13
  char Restart; // al
  __int64 v15; // r9
  unsigned __int16 *v16; // rsi
  char v17; // al
  char v18; // cl
  bool v19; // r14
  int v20; // eax
  __int64 v21; // rax
  unsigned __int16 v22; // dx
  char v23; // al
  unsigned __int16 *v24; // rsi
  int v25; // eax
  int v26; // r15d
  unsigned __int16 *v27; // rsi
  char *v28; // rsi
  unsigned __int16 v29; // cx
  _WORD *v30; // rdx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rsi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rbx
  PFILE_OBJECT *v37; // r13
  int v38; // ecx
  int v39; // r8d
  unsigned __int16 v40; // dx
  char v41; // di
  char v42; // r15
  int v43; // ebx
  int v44; // r12d
  __int64 v45; // rdx
  __int64 v46; // rax
  unsigned __int16 v47; // dx
  bool v48; // zf
  unsigned __int16 v49; // cx
  __int64 v50; // rdx
  __int64 v51; // rcx
  ULONG v52; // edi
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  PMDL v55; // rax
  PVOID v56; // rax
  __int64 v57; // r9
  __int64 v58; // rdx
  char v60; // [rsp+70h] [rbp-128h] BYREF
  char v61; // [rsp+71h] [rbp-127h]
  char v62; // [rsp+72h] [rbp-126h] BYREF
  char v63; // [rsp+73h] [rbp-125h]
  char v64; // [rsp+74h] [rbp-124h]
  char v65; // [rsp+75h] [rbp-123h] BYREF
  char v66; // [rsp+76h] [rbp-122h] BYREF
  char v67; // [rsp+77h] [rbp-121h] BYREF
  char v68; // [rsp+78h] [rbp-120h] BYREF
  char v69; // [rsp+79h] [rbp-11Fh] BYREF
  char v70; // [rsp+7Ah] [rbp-11Eh] BYREF
  char v71; // [rsp+7Bh] [rbp-11Dh]
  int v72; // [rsp+80h] [rbp-118h] BYREF
  unsigned __int16 v73; // [rsp+88h] [rbp-110h] BYREF
  char v74; // [rsp+90h] [rbp-108h]
  char v75; // [rsp+91h] [rbp-107h]
  char v76; // [rsp+92h] [rbp-106h]
  __int64 v77; // [rsp+98h] [rbp-100h]
  char *RestartArea; // [rsp+A0h] [rbp-F8h]
  unsigned __int16 *v79; // [rsp+A8h] [rbp-F0h] BYREF
  PVOID v80; // [rsp+B0h] [rbp-E8h] BYREF
  char v81[8]; // [rsp+B8h] [rbp-E0h] BYREF
  PVOID v82; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v83; // [rsp+C8h] [rbp-D0h]
  PFILE_OBJECT *v84; // [rsp+D0h] [rbp-C8h]
  __int64 v85; // [rsp+D8h] [rbp-C0h] BYREF
  _WORD *v86; // [rsp+E0h] [rbp-B8h]
  __int64 v87; // [rsp+E8h] [rbp-B0h] BYREF
  __int64 v88; // [rsp+F0h] [rbp-A8h] BYREF
  unsigned __int16 *v89; // [rsp+F8h] [rbp-A0h] BYREF
  __int64 v90; // [rsp+100h] [rbp-98h] BYREF
  int v91; // [rsp+108h] [rbp-90h] BYREF
  __int64 v92; // [rsp+110h] [rbp-88h] BYREF
  __int64 v93; // [rsp+118h] [rbp-80h]
  _WORD *v94; // [rsp+120h] [rbp-78h]
  PVOID Bcb; // [rsp+128h] [rbp-70h] BYREF
  __int64 v96; // [rsp+130h] [rbp-68h]
  _DWORD *v97; // [rsp+138h] [rbp-60h] BYREF
  PVOID v98; // [rsp+140h] [rbp-58h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+148h] [rbp-50h] BYREF
  PVOID Buffer; // [rsp+150h] [rbp-48h] BYREF
  __int16 v102; // [rsp+1A8h] [rbp+10h] BYREF
  int v103; // [rsp+1B0h] [rbp+18h] BYREF
  va_list va; // [rsp+1B8h] [rbp+20h]
  _WORD *v105; // [rsp+1B8h] [rbp+20h] BYREF
  __int64 v106; // [rsp+1C0h] [rbp+28h]
  __int64 v107; // [rsp+1C8h] [rbp+30h]
  __int64 v108; // [rsp+1D0h] [rbp+38h] BYREF
  va_list va1; // [rsp+1D0h] [rbp+38h]
  int *v110; // [rsp+1D8h] [rbp+40h]
  __int64 v111; // [rsp+1E0h] [rbp+48h]
  _DWORD *v112; // [rsp+1E8h] [rbp+50h]
  va_list va2; // [rsp+1F0h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v105 = va_arg(va1, _WORD *);
  v3 = v105;
  v106 = va_arg(va1, _QWORD);
  v107 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v108 = va_arg(va2, _QWORD);
  v110 = va_arg(va2, int *);
  v111 = va_arg(va2, _QWORD);
  v112 = va_arg(va2, _DWORD *);
  v103 = a3;
  v102 = a2;
  v86 = v105;
  v72 = 0;
  v73 = 1;
  v77 = 0LL;
  RestartArea = 0LL;
  v5 = 0LL;
  v94 = 0LL;
  v80 = 0LL;
  v82 = 0LL;
  v64 = 1;
  v61 = 0;
  v63 = 0;
  v93 = 0LL;
  v96 = LfsLi0;
  v88 = 0LL;
  LOBYTE(v3) = 1;
  LfsNormalizeBasicLogFile((_WORD **)va, &v72, &v73, v3);
  v6 = (int)v105;
  Lfcb = LfsAllocateLfcb(v7, v105, (unsigned int)v106);
  v77 = Lfcb;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(Lfcb + 456), 1u);
  *(_QWORD *)(Lfcb + 576) = v107;
  *(_QWORD *)(Lfcb + 584) = NtfsSendLogEvent;
  v84 = (PFILE_OBJECT *)(Lfcb + 24);
  *(_QWORD *)(Lfcb + 24) = a1;
  v10 = (int *)(Lfcb + 428);
  *(_DWORD *)(Lfcb + 428) |= 0x300u;
  v11 = v110;
  v12 = *v110;
  if ( (*v110 & 1) != 0 )
    *v10 = *(_DWORD *)(Lfcb + 428) | 0x400;
  if ( (v12 & 0x10) != 0 )
    *v10 |= 0x2000u;
  if ( (v12 & 0x20) != 0 )
    *v10 |= 0x80000u;
  v13 = v112;
  if ( (v12 & 4) != 0
    || (LOBYTE(v9) = 1,
        Restart = LfsReadRestart(
                    Lfcb,
                    v6,
                    v9,
                    (unsigned int)&v87,
                    (__int64)&v79,
                    (__int64)&v80,
                    (__int64)&v60,
                    (__int64)va1,
                    (__int64)&v66,
                    (__int64)&v62,
                    (__int64)&v103,
                    (__int64)&v102,
                    (__int64)&v85,
                    (__int64)v112),
        v15 = 0LL,
        !Restart) )
  {
LABEL_104:
    *v13 = 12;
    v38 = *v11;
    if ( (*v11 & 4) == 0 && !v66 )
    {
      *v13 = 10;
      ExRaiseStatus(-1073741774);
    }
    if ( (v38 & 1) != 0 )
      ExRaiseStatus(-1073741662);
    v37 = v84;
    if ( (*v11 & 4) == 0 )
      goto LABEL_111;
    goto LABEL_110;
  }
  v16 = 0LL;
  v89 = 0LL;
  if ( !v87 )
  {
    *v10 &= ~0x100u;
    v17 = LfsReadRestart(
            Lfcb,
            v6,
            0,
            (unsigned int)&v90,
            (__int64)&v89,
            (__int64)&v82,
            (__int64)&v65,
            (__int64)&v70,
            (__int64)&v66,
            (__int64)&v68,
            (__int64)&v67,
            (__int64)&v69,
            (__int64)&v92,
            (__int64)v13);
    v18 = v17;
    v71 = v17;
    v15 = 0LL;
    if ( v17 )
    {
      if ( (_BYTE)v102 )
        goto LABEL_16;
      v18 = v17;
      if ( v69 )
        v18 = 0;
      v71 = v18;
    }
    if ( !(_BYTE)v102 )
    {
LABEL_19:
      if ( v18 )
        *v10 &= ~0x200u;
      v16 = v89;
      goto LABEL_24;
    }
LABEL_16:
    if ( !v18 || !v69 )
      goto LABEL_18;
    goto LABEL_19;
  }
  if ( (_BYTE)v102 )
  {
LABEL_18:
    LOBYTE(v102) = 0;
    goto LABEL_104;
  }
  *v10 &= ~0x200u;
  v18 = 0;
  v71 = 0;
LABEL_24:
  if ( !v18 )
    goto LABEL_47;
  if ( v92 <= v85 )
  {
    if ( (_BYTE)v108 )
    {
      if ( v70 )
      {
        v21 = v92;
        if ( v92 == v85 )
        {
          v22 = v16[14];
          if ( v79[14] == v22 )
          {
            if ( !(_BYTE)v103 || (v23 = 1, !v67) )
              v23 = 0;
            LOBYTE(v103) = v23;
          }
          else if ( (*((_BYTE *)v16 + v16[12] + 14) & 2) != 0 && v22 == 1 && v16[13] == 1 )
          {
            v87 = v90;
            v79 = v16;
            v60 = v65;
            LOBYTE(v108) = v70;
            v62 = v68;
            LOBYTE(v103) = 0;
            goto LABEL_42;
          }
        }
      }
    }
  }
  else
  {
    v19 = 1;
    v74 = 1;
    Bcb = 0LL;
    if ( v60 && v90 != 4096 )
    {
      v20 = LfsPinOrMapData(Lfcb, (LARGE_INTEGER)4096LL, 0x1000u, 0, 1, 1, v81, (PVOID *)&v97, &Bcb, v13);
      v15 = 0LL;
      if ( v20 >= 0 )
      {
        v19 = *v97 != 1145784387;
        v74 = v19;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v15 = 0LL;
      }
    }
    if ( v19 )
    {
      v87 = v90;
      v79 = v16;
      v60 = v65;
      LOBYTE(v108) = v70;
      v62 = v68;
      LOBYTE(v103) = v67;
      v21 = v92;
LABEL_42:
      v85 = v21;
    }
  }
LABEL_47:
  if ( v87 )
    *(_BYTE *)(Lfcb + 258) = 1;
  if ( (_BYTE)v108 )
  {
    v5 = (unsigned __int16 *)((char *)v79 + v79[12]);
    v94 = v5;
  }
  if ( v60 || (_BYTE)v102 || v5[6] == 0xFFFF )
  {
    if ( !LfsForceUpgrade || (*v11 & 8) != 0 )
      v39 = 1;
    else
      v39 = 2;
    v40 = !LfsForceUpgrade || (*v11 & 8) != 0;
    v41 = 0;
    v75 = 0;
    v42 = 0;
    v76 = 0;
    *v13 = 12;
    v61 = 1;
    v63 = 1;
    v43 = v72;
    v93 = (unsigned int)(2 * v72);
    if ( (_BYTE)v102 || !(_BYTE)v108 || v60 )
    {
      v83 = MEMORY[0xFFFFF78000000014];
      v43 = v72;
      v44 = MEMORY[0xFFFFF78000000014];
    }
    else
    {
      v44 = *((_DWORD *)v94 + 10);
      LODWORD(v83) = v44;
      if ( v72 == *((_DWORD *)v79 + 4) )
      {
        if ( (__int64)v105 <= *((_QWORD *)v94 + 3) )
        {
          if ( (v94[7] & 1) == 0 )
          {
            v42 = 1;
            v76 = 1;
            v41 = 1;
            v75 = 1;
          }
          v61 = 0;
          v63 = 0;
        }
        else
        {
          v93 = *((_QWORD *)v94 + 3);
        }
      }
    }
    v33 = v77;
    LfsUpdateLfcbFromPgHeader(v77, v43, v39, v40, 1);
    LfsUpdateLfcbFromNoRestart(v33, (_DWORD)v105, v85, v73, v44, v41, v42);
    RestartArea = (char *)LfsAllocateRestartArea(v33, *(_DWORD *)(v33 + 84), 0);
    LfsUpdateRestartAreaFromLfcb(v33, RestartArea);
    *(_QWORD *)(v33 + 200) = v45;
    *(_QWORD *)(v33 + 208) = v45 + *(unsigned __int16 *)(v33 + 216);
    RestartArea = 0LL;
    if ( v80 )
    {
      CcUnpinData(v80);
      v80 = 0LL;
    }
    if ( v82 )
    {
      CcUnpinData(v82);
      v82 = 0LL;
    }
    v46 = v111;
    *(_QWORD *)(v33 + 496) = v111;
    *(_DWORD *)(v46 + 12) = v43;
    *(_QWORD *)(v46 + 16) = v33;
    v11 = v110;
    if ( (*v110 & 1) != 0 && v61 )
      ExRaiseStatus(-1073741662);
    v37 = v84;
  }
  else
  {
    v24 = v79;
    v25 = *((_DWORD *)v79 + 4);
    v26 = v72;
    if ( v72 != v25 )
    {
      v105 = v86;
      LOBYTE(v15) = v25 == 4096;
      LfsNormalizeBasicLogFile((_WORD **)va, &v72, &v73, v15);
      v26 = v72;
    }
    if ( v26 != *((_DWORD *)v24 + 4) || (v27 = v79, v26 != *((_DWORD *)v79 + 5)) )
      ExRaiseStatus(-1073741774);
    v64 = v62;
    LfsUpdateLfcbFromPgHeader(Lfcb, v26, v79[14], v79[13], v62);
    LfsUpdateLfcbFromRestart(Lfcb, v105, v5, v27[12]);
    v28 = (char *)LfsAllocateRestartArea(Lfcb, *(_DWORD *)(Lfcb + 84), 0);
    RestartArea = v28;
    v86 = (_WORD *)(Lfcb + 216);
    v29 = *(_WORD *)(Lfcb + 216);
    if ( v29 == 64 )
    {
      memmove(v28, v5, *(unsigned int *)(Lfcb + 236));
      v30 = v86;
    }
    else
    {
      memmove(v28, v5, v29);
      memmove(v28 + 64, (char *)v5 + (unsigned __int16)*v86, (unsigned __int16)v5[10] - (unsigned __int16)*v86);
      v31 = MEMORY[0xFFFFF78000000014];
      v83 = MEMORY[0xFFFFF78000000014];
      v28 = RestartArea;
      *((_DWORD *)RestartArea + 10) = MEMORY[0xFFFFF78000000014];
      Lfcb = v77;
      *(_DWORD *)(v77 + 488) = v31;
      v30 = v86;
      *v86 = 64;
      *(_DWORD *)(Lfcb + 236) = 160 * *(unsigned __int16 *)(Lfcb + 256) + 64;
      *((_WORD *)v28 + 11) = *v30;
      *((_WORD *)v28 + 10) = *(_WORD *)(Lfcb + 236);
      v26 = v72;
    }
    if ( (_BYTE)v103 )
      *v10 |= 0x40000u;
    *((_WORD *)v28 + 7) &= ~2u;
    ++*((_DWORD *)v28 + 10);
    *(_QWORD *)(Lfcb + 200) = v28;
    *(_QWORD *)(Lfcb + 208) = &v28[(unsigned __int16)*v30];
    RestartArea = 0LL;
    if ( v80 )
    {
      CcUnpinData(v80);
      v80 = 0LL;
    }
    if ( v82 )
    {
      CcUnpinData(v82);
      v82 = 0LL;
    }
    v32 = v111;
    *(_QWORD *)(Lfcb + 496) = v111;
    *(_DWORD *)(v32 + 12) = v26;
    *(_QWORD *)(v32 + 16) = Lfcb;
    LfsFindLastLsn(Lfcb, v13);
    if ( (LfsForceUpgrade || (v33 = v77, *(__int16 *)(v77 + 422) < 2))
      && ((v33 = v77, !LfsForceUpgrade) || *(__int16 *)(v77 + 422) >= 2) )
    {
      v11 = v110;
    }
    else
    {
      v11 = v110;
      if ( (*v110 & 0x19) == 0 && *v13 == 11 )
      {
        LfsCaptureClientRestartArea((_QWORD *)v33, &v91, &v88, (__int64)v13);
        v96 = *(_QWORD *)(v33 + 280);
        LfsReleaseLfcb(v33);
        LOBYTE(v34) = 1;
        LfsDeallocateLfcb(v33, v34);
        v36 = LfsAllocateLfcb(v35, v105, (unsigned int)v106);
        v77 = v36;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v36 + 456), 1u);
        *(_DWORD *)(v36 + 232) = v91;
        *(_QWORD *)(v36 + 224) = v88;
        v88 = 0LL;
        *(_QWORD *)(v36 + 576) = v107;
        *(_QWORD *)(v36 + 584) = NtfsSendLogEvent;
        v37 = (PFILE_OBJECT *)(v36 + 24);
        *(_QWORD *)(v36 + 24) = a1;
        *(_DWORD *)(v36 + 428) |= 0x2000300u;
        v38 = *v11;
        if ( (*v11 & 0x20) != 0 )
          *(_DWORD *)(v36 + 428) |= 0x80000u;
LABEL_110:
        v61 = 1;
LABEL_111:
        if ( !LfsForceUpgrade || (v47 = 0, (v38 & 8) != 0) )
          v47 = 1;
        if ( !LfsForceUpgrade || (v48 = (v38 & 8) == 0, v49 = 2, !v48) )
          v49 = 1;
        LfsUpdateLfcbFromPgHeader(v77, v72, v49, v47, v64);
        v83 = MEMORY[0xFFFFF78000000014];
        v33 = v77;
        LfsUpdateLfcbFromNoRestart(v77, (_DWORD)v105, v96, v73, MEMORY[0xFFFFF78000000014], 0, 1);
        RestartArea = (char *)LfsAllocateRestartArea(v33, *(_DWORD *)(v33 + 84), 0);
        LfsUpdateRestartAreaFromLfcb(v33, RestartArea);
        *(_QWORD *)(v33 + 200) = v50;
        *(_QWORD *)(v33 + 208) = v50 + *(unsigned __int16 *)(v33 + 216);
        *(_BYTE *)(v33 + 258) = 1;
        RestartArea = 0LL;
        v51 = v111;
        *(_QWORD *)(v33 + 496) = v111;
        *(_DWORD *)(v51 + 12) = v72;
        *(_QWORD *)(v51 + 16) = v33;
        goto LABEL_119;
      }
    }
    LfsFindCurrentAvail(v33);
    v37 = v84;
    if ( v87 )
      *(_BYTE *)(v33 + 258) = 1;
  }
LABEL_119:
  if ( (*v11 & 1) == 0 )
  {
    v52 = (unsigned int)(34 * *(_DWORD *)(v33 + 40)) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v52, 0x7273664Cu);
    *(_QWORD *)(v33 + 528) = PoolWithTag;
    memset(PoolWithTag, 0, v52);
    Mdl = IoAllocateMdl(*(PVOID *)(v33 + 528), v52, 0, 0, 0LL);
    *(_QWORD *)(v33 + 512) = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    v55 = IoAllocateMdl(*(PVOID *)(v33 + 528), 16 * *(_DWORD *)(v33 + 40), 0, 0, 0LL);
    *(_QWORD *)(v33 + 520) = v55;
    if ( !v55 )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(*(PMDL *)(v33 + 512));
    *(_DWORD *)(v33 + 248) = 2;
    v56 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * *(_DWORD *)(v33 + 236)), 0x2073664Cu);
    *(_QWORD *)(v33 + 240) = v56;
    if ( !v56 )
      ExRaiseStatus(-1073741670);
    FileOffset.QuadPart = *(_QWORD *)(v33 + 32) - *(unsigned int *)(v33 + 40);
    CcMapData(*v37, &FileOffset, *(_DWORD *)(v33 + 40), 1u, &v98, &Buffer);
    CcUnpinData(v98);
    LOBYTE(v57) = v63;
    LOBYTE(v58) = v61;
    LfsInitializeLogFilePriv(v33, v58, v93, v57);
  }
  LfsReleaseLfcb(v33);
  if ( v80 )
    CcUnpinData(v80);
  if ( v82 )
    CcUnpinData(v82);
  if ( v64 && v11[1] < 2 )
    v11[1] = 2;
  return v33;
}
