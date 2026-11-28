/*
 * XREFs of LfsRestartLogFile @ 0x1C012C65C
 * Callers:
 *     LfsOpenLogFile @ 0x1C012ADE0 (LfsOpenLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C00079EC (LfsReleaseLfcb.c)
 *     LfsCaptureClientRestartArea @ 0x1C002B0C8 (LfsCaptureClientRestartArea.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     LfsDeallocateRestartArea @ 0x1C00AE3B4 (LfsDeallocateRestartArea.c)
 *     LfsDeallocateLfcb @ 0x1C012A964 (LfsDeallocateLfcb.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C012AB24 (LfsUpdateLfcbFromRestart.c)
 *     LfsInitializeLogFilePriv @ 0x1C012B164 (LfsInitializeLogFilePriv.c)
 *     LfsAllocateRestartArea @ 0x1C012C480 (LfsAllocateRestartArea.c)
 *     LfsFindCurrentAvail @ 0x1C012C550 (LfsFindCurrentAvail.c)
 *     LfsFindLastLsn @ 0x1C012D4A0 (LfsFindLastLsn.c)
 *     LfsReadRestart @ 0x1C012F108 (LfsReadRestart.c)
 *     LfsPinOrMapData @ 0x1C012F46C (LfsPinOrMapData.c)
 *     LfsUpdateLfcbFromPgHeader @ 0x1C012F544 (LfsUpdateLfcbFromPgHeader.c)
 *     LfsAllocateLfcb @ 0x1C012F600 (LfsAllocateLfcb.c)
 *     LfsNormalizeBasicLogFile @ 0x1C012F8EC (LfsNormalizeBasicLogFile.c)
 *     LfsUpdateLfcbFromNoRestart @ 0x1C015CCCC (LfsUpdateLfcbFromNoRestart.c)
 *     LfsUpdateRestartAreaFromLfcb @ 0x1C015D4D8 (LfsUpdateRestartAreaFromLfcb.c)
 */

unsigned __int16 *LfsRestartLogFile(__int64 a1, __int16 a2, int a3, ...)
{
  __int64 v3; // r9
  _WORD *v5; // r15
  unsigned int *v6; // r13
  int v7; // r14d
  __int64 v8; // rcx
  char *Lfcb; // rbx
  int v10; // r8d
  int *v11; // rdi
  int v12; // eax
  _DWORD *v13; // r12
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
  unsigned __int16 *v28; // r12
  char *v29; // rsi
  unsigned __int16 v30; // cx
  _WORD *v31; // rdx
  int v32; // eax
  __int64 v33; // rcx
  _DWORD *v34; // rdi
  unsigned __int16 *v35; // rsi
  __int64 v36; // rcx
  __int64 v37; // rbx
  PFILE_OBJECT *v38; // r15
  int v39; // ecx
  int v40; // r8d
  unsigned __int16 v41; // dx
  char v42; // di
  char v43; // r15
  int v44; // ebx
  int v45; // r12d
  __int64 v46; // rdx
  __int64 v47; // rax
  unsigned __int16 v48; // dx
  bool v49; // zf
  unsigned __int16 v50; // cx
  __int64 v51; // rdx
  __int64 v52; // rcx
  ULONG v53; // edi
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  PMDL v56; // rax
  PVOID v57; // rax
  char v59; // [rsp+70h] [rbp-128h] BYREF
  char v60; // [rsp+71h] [rbp-127h]
  char v61; // [rsp+72h] [rbp-126h] BYREF
  char v62; // [rsp+73h] [rbp-125h]
  char v63; // [rsp+74h] [rbp-124h]
  char v64; // [rsp+75h] [rbp-123h] BYREF
  char v65; // [rsp+76h] [rbp-122h]
  char v66; // [rsp+77h] [rbp-121h] BYREF
  char v67; // [rsp+78h] [rbp-120h] BYREF
  char v68; // [rsp+79h] [rbp-11Fh] BYREF
  char v69; // [rsp+7Ah] [rbp-11Eh] BYREF
  _BYTE v70[5]; // [rsp+7Bh] [rbp-11Dh] BYREF
  unsigned __int16 v71; // [rsp+80h] [rbp-118h] BYREF
  int v72; // [rsp+88h] [rbp-110h] BYREF
  char v73; // [rsp+90h] [rbp-108h]
  char v74; // [rsp+91h] [rbp-107h]
  char v75; // [rsp+92h] [rbp-106h]
  PVOID P; // [rsp+98h] [rbp-100h]
  char *RestartArea; // [rsp+A0h] [rbp-F8h]
  __int64 v78; // [rsp+A8h] [rbp-F0h]
  char v79[8]; // [rsp+B0h] [rbp-E8h] BYREF
  PVOID v80; // [rsp+B8h] [rbp-E0h] BYREF
  PVOID v81; // [rsp+C0h] [rbp-D8h] BYREF
  unsigned __int16 *v82; // [rsp+C8h] [rbp-D0h] BYREF
  PFILE_OBJECT *v83; // [rsp+D0h] [rbp-C8h]
  void *Src; // [rsp+D8h] [rbp-C0h]
  __int64 v85; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v86; // [rsp+E8h] [rbp-B0h] BYREF
  __int64 v87; // [rsp+F0h] [rbp-A8h] BYREF
  int v88; // [rsp+F8h] [rbp-A0h] BYREF
  unsigned __int16 *v89; // [rsp+100h] [rbp-98h] BYREF
  __int64 v90; // [rsp+108h] [rbp-90h] BYREF
  __int64 v91; // [rsp+110h] [rbp-88h] BYREF
  __int64 v92; // [rsp+118h] [rbp-80h]
  PVOID Bcb; // [rsp+120h] [rbp-78h] BYREF
  _WORD *v94; // [rsp+128h] [rbp-70h]
  __int64 v95; // [rsp+130h] [rbp-68h]
  _DWORD *v96; // [rsp+138h] [rbp-60h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+140h] [rbp-58h] BYREF
  PVOID v98; // [rsp+148h] [rbp-50h] BYREF
  PVOID Buffer; // [rsp+150h] [rbp-48h] BYREF
  __int16 v101; // [rsp+1A8h] [rbp+10h] BYREF
  int v102; // [rsp+1B0h] [rbp+18h] BYREF
  va_list va; // [rsp+1B8h] [rbp+20h]
  __int64 v104; // [rsp+1B8h] [rbp+20h] BYREF
  __int64 v105; // [rsp+1C0h] [rbp+28h]
  __int64 v106; // [rsp+1C8h] [rbp+30h]
  __int64 v107; // [rsp+1D0h] [rbp+38h] BYREF
  va_list va1; // [rsp+1D0h] [rbp+38h]
  unsigned int *v109; // [rsp+1D8h] [rbp+40h]
  __int64 v110; // [rsp+1E0h] [rbp+48h]
  _DWORD *v111; // [rsp+1E8h] [rbp+50h]
  va_list va2; // [rsp+1F0h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v104 = va_arg(va1, _QWORD);
  v3 = v104;
  v105 = va_arg(va1, _QWORD);
  v106 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v107 = va_arg(va2, _QWORD);
  v109 = va_arg(va2, unsigned int *);
  v110 = va_arg(va2, _QWORD);
  v111 = va_arg(va2, _DWORD *);
  v102 = a3;
  v101 = a2;
  v78 = v104;
  v72 = 0;
  v71 = 1;
  P = 0LL;
  RestartArea = 0LL;
  v5 = 0LL;
  Src = 0LL;
  v94 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v63 = 1;
  v60 = 0;
  v62 = 0;
  v92 = 0LL;
  v95 = LfsLi0;
  v87 = 0LL;
  LOBYTE(v3) = 1;
  LfsNormalizeBasicLogFile((__int64 *)va, &v72, &v71, v3);
  v6 = v109;
  v7 = v104;
  Lfcb = (char *)LfsAllocateLfcb(v8, v104, (unsigned int)v105, *v109);
  P = Lfcb;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
  *((_QWORD *)Lfcb + 72) = v106;
  *((_QWORD *)Lfcb + 73) = NtfsSendLogEvent;
  v83 = (PFILE_OBJECT *)(Lfcb + 24);
  *((_QWORD *)Lfcb + 3) = a1;
  v11 = (int *)(Lfcb + 428);
  *((_DWORD *)Lfcb + 107) |= 0x300u;
  v12 = *v6;
  if ( (*v6 & 1) != 0 )
    *v11 = *((_DWORD *)Lfcb + 107) | 0x400;
  if ( (v12 & 0x10) != 0 )
    *v11 |= 0x2000u;
  if ( (v12 & 0x20) != 0 )
    *v11 |= 0x80000u;
  v13 = v111;
  if ( (v12 & 4) != 0
    || (LOBYTE(v10) = 1,
        Restart = LfsReadRestart(
                    (_DWORD)Lfcb,
                    v7,
                    v10,
                    (unsigned int)&v85,
                    (__int64)&v82,
                    (__int64)&v80,
                    (__int64)&v59,
                    (__int64)va1,
                    (__int64)v70,
                    (__int64)&v61,
                    (__int64)&v102,
                    (__int64)&v101,
                    (__int64)&v86,
                    (__int64)v111),
        v15 = 0LL,
        !Restart) )
  {
LABEL_103:
    *v13 = 12;
    v39 = *v6;
    if ( (*v6 & 4) == 0 && !v70[0] )
    {
      *v13 = 10;
      ExRaiseStatus(-1073741774);
    }
    if ( (v39 & 1) != 0 )
      ExRaiseStatus(-1073741662);
    v38 = v83;
    if ( (*v6 & 4) == 0 )
      goto LABEL_110;
    goto LABEL_109;
  }
  v16 = 0LL;
  v89 = 0LL;
  if ( !v85 )
  {
    *v11 &= ~0x100u;
    v17 = LfsReadRestart(
            (_DWORD)Lfcb,
            v7,
            0,
            (unsigned int)&v91,
            (__int64)&v89,
            (__int64)&v81,
            (__int64)&v67,
            (__int64)&v66,
            (__int64)v70,
            (__int64)&v68,
            (__int64)&v69,
            (__int64)&v64,
            (__int64)&v90,
            (__int64)v13);
    v18 = v17;
    v65 = v17;
    v15 = 0LL;
    if ( v17 )
    {
      if ( (_BYTE)v101 )
        goto LABEL_16;
      v18 = v17;
      if ( v64 )
        v18 = 0;
      v65 = v18;
    }
    if ( !(_BYTE)v101 )
    {
LABEL_19:
      if ( v18 )
        *v11 &= ~0x200u;
      v16 = v89;
      goto LABEL_24;
    }
LABEL_16:
    if ( !v18 || !v64 )
      goto LABEL_18;
    goto LABEL_19;
  }
  if ( (_BYTE)v101 )
  {
LABEL_18:
    LOBYTE(v101) = 0;
    goto LABEL_103;
  }
  *v11 &= ~0x200u;
  v18 = 0;
  v65 = 0;
LABEL_24:
  if ( !v18 )
    goto LABEL_47;
  if ( v90 <= v86 )
  {
    if ( (_BYTE)v107 )
    {
      if ( v66 )
      {
        v21 = v90;
        if ( v90 == v86 )
        {
          v22 = v16[14];
          if ( v82[14] == v22 )
          {
            if ( !(_BYTE)v102 || (v23 = 1, !v69) )
              v23 = 0;
            LOBYTE(v102) = v23;
          }
          else if ( (*((_BYTE *)v16 + v16[12] + 14) & 2) != 0 && v22 == 1 && v16[13] == 1 )
          {
            v85 = v91;
            v82 = v16;
            v59 = v67;
            LOBYTE(v107) = v66;
            v61 = v68;
            LOBYTE(v102) = 0;
            goto LABEL_42;
          }
        }
      }
    }
  }
  else
  {
    v19 = 1;
    v73 = 1;
    Bcb = 0LL;
    if ( v59 && v91 != 4096 )
    {
      v20 = LfsPinOrMapData((_DWORD)Lfcb, 4096, 4096, 0, 1, 1, (__int64)v79, (__int64)&v96, (__int64)&Bcb, (__int64)v13);
      v15 = 0LL;
      if ( v20 >= 0 )
      {
        v19 = *v96 != 1145784387;
        v73 = v19;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v15 = 0LL;
      }
    }
    if ( v19 )
    {
      v85 = v91;
      v82 = v16;
      v59 = v67;
      LOBYTE(v107) = v66;
      v61 = v68;
      LOBYTE(v102) = v69;
      v21 = v90;
LABEL_42:
      v86 = v21;
    }
  }
LABEL_47:
  if ( v85 )
    Lfcb[258] = 1;
  if ( (_BYTE)v107 )
  {
    v5 = (unsigned __int16 *)((char *)v82 + v82[12]);
    Src = v5;
    v94 = v5;
  }
  if ( v59 || (_BYTE)v101 || v5[6] == 0xFFFF )
  {
    if ( !LfsForceUpgrade || (*v6 & 8) != 0 )
      v40 = 1;
    else
      v40 = 2;
    v41 = !LfsForceUpgrade || (*v6 & 8) != 0;
    v42 = 0;
    v75 = 0;
    v43 = 0;
    v74 = 0;
    *v13 = 12;
    v60 = 1;
    v62 = 1;
    v44 = v72;
    v92 = (unsigned int)(2 * v72);
    if ( (_BYTE)v101 || !(_BYTE)v107 || v59 )
    {
      v78 = MEMORY[0xFFFFF78000000014];
      v44 = v72;
      v45 = MEMORY[0xFFFFF78000000014];
    }
    else
    {
      v45 = *((_DWORD *)v94 + 10);
      LODWORD(v78) = v45;
      if ( v72 == *((_DWORD *)v82 + 4) )
      {
        if ( v104 <= *((_QWORD *)v94 + 3) )
        {
          if ( (v94[7] & 1) == 0 )
          {
            v43 = 1;
            v74 = 1;
            v42 = 1;
            v75 = 1;
          }
          v60 = 0;
          v62 = 0;
        }
        else
        {
          v92 = *((_QWORD *)v94 + 3);
        }
      }
    }
    v35 = (unsigned __int16 *)P;
    LfsUpdateLfcbFromPgHeader((_DWORD)P, v44, v40, v41, 1);
    LfsUpdateLfcbFromNoRestart((_DWORD)v35, v104, v86, v71, v45, v42, v43);
    RestartArea = (char *)LfsAllocateRestartArea((__int64)v35, *((_DWORD *)v35 + 21), 0);
    LfsUpdateRestartAreaFromLfcb(v35, RestartArea);
    *((_QWORD *)v35 + 25) = v46;
    *((_QWORD *)v35 + 26) = v46 + v35[108];
    RestartArea = 0LL;
    if ( v80 )
    {
      CcUnpinData(v80);
      v80 = 0LL;
    }
    if ( v81 )
    {
      CcUnpinData(v81);
      v81 = 0LL;
    }
    v47 = v110;
    *((_QWORD *)v35 + 62) = v110;
    *(_DWORD *)(v47 + 12) = v44;
    *(_QWORD *)(v47 + 16) = v35;
    if ( (*v6 & 1) != 0 && v60 )
      ExRaiseStatus(-1073741662);
    v38 = v83;
  }
  else
  {
    v24 = v82;
    v25 = *((_DWORD *)v82 + 4);
    v26 = v72;
    if ( v72 != v25 )
    {
      v104 = v78;
      LOBYTE(v15) = v25 == 4096;
      LfsNormalizeBasicLogFile((__int64 *)va, &v72, &v71, v15);
      v26 = v72;
    }
    if ( v26 != *((_DWORD *)v24 + 4) || (v27 = v82, v26 != *((_DWORD *)v82 + 5)) )
      ExRaiseStatus(-1073741774);
    v63 = v61;
    LfsUpdateLfcbFromPgHeader((_DWORD)Lfcb, v26, v82[14], v82[13], v61);
    v28 = (unsigned __int16 *)Src;
    LfsUpdateLfcbFromRestart((__int64)Lfcb, v104, (__int64)Src, v27[12]);
    v29 = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
    RestartArea = v29;
    Src = Lfcb + 216;
    v30 = *((_WORD *)Lfcb + 108);
    if ( v30 == 64 )
    {
      memmove(v29, v28, *((unsigned int *)Lfcb + 59));
      v31 = Src;
    }
    else
    {
      memmove(v29, v28, v30);
      memmove(v29 + 64, (char *)v28 + *(unsigned __int16 *)Src, v28[10] - *(unsigned __int16 *)Src);
      v32 = MEMORY[0xFFFFF78000000014];
      v78 = MEMORY[0xFFFFF78000000014];
      v29 = RestartArea;
      *((_DWORD *)RestartArea + 10) = MEMORY[0xFFFFF78000000014];
      Lfcb = (char *)P;
      *((_DWORD *)P + 122) = v32;
      v31 = Src;
      *(_WORD *)Src = 64;
      *((_DWORD *)Lfcb + 59) = 160 * *((unsigned __int16 *)Lfcb + 128) + 64;
      *((_WORD *)v29 + 11) = *v31;
      *((_WORD *)v29 + 10) = *((_WORD *)Lfcb + 118);
      v26 = v72;
    }
    if ( (_BYTE)v102 )
      *v11 |= 0x40000u;
    *((_WORD *)v29 + 7) &= ~2u;
    ++*((_DWORD *)v29 + 10);
    *((_QWORD *)Lfcb + 25) = v29;
    *((_QWORD *)Lfcb + 26) = &v29[(unsigned __int16)*v31];
    RestartArea = 0LL;
    if ( v80 )
    {
      CcUnpinData(v80);
      v80 = 0LL;
    }
    if ( v81 )
    {
      CcUnpinData(v81);
      v81 = 0LL;
    }
    v33 = v110;
    *((_QWORD *)Lfcb + 62) = v110;
    *(_DWORD *)(v33 + 12) = v26;
    *(_QWORD *)(v33 + 16) = Lfcb;
    v34 = v111;
    LfsFindLastLsn(Lfcb, v111);
    if ( !LfsForceUpgrade && (v35 = (unsigned __int16 *)P, *((__int16 *)P + 211) >= 2)
      || (v35 = (unsigned __int16 *)P, LfsForceUpgrade) && *((__int16 *)P + 211) < 2 )
    {
      if ( (*v6 & 0x19) == 0 && *v34 == 11 )
      {
        LfsCaptureClientRestartArea(v35, &v88, &v87, (__int64)v34);
        v95 = *((_QWORD *)v35 + 35);
        LfsReleaseLfcb((__int64)v35);
        LfsDeallocateLfcb((char *)v35, 1);
        v37 = LfsAllocateLfcb(v36, v104, (unsigned int)v105, *v6);
        P = (PVOID)v37;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v37 + 456), 1u);
        *(_DWORD *)(v37 + 232) = v88;
        *(_QWORD *)(v37 + 224) = v87;
        v87 = 0LL;
        *(_QWORD *)(v37 + 576) = v106;
        *(_QWORD *)(v37 + 584) = NtfsSendLogEvent;
        v38 = (PFILE_OBJECT *)(v37 + 24);
        *(_QWORD *)(v37 + 24) = a1;
        *(_DWORD *)(v37 + 428) |= 0x2000300u;
        v39 = *v6;
        if ( (*v6 & 0x20) != 0 )
          *(_DWORD *)(v37 + 428) |= 0x80000u;
LABEL_109:
        v60 = 1;
LABEL_110:
        if ( !LfsForceUpgrade || (v48 = 0, (v39 & 8) != 0) )
          v48 = 1;
        if ( !LfsForceUpgrade || (v49 = (v39 & 8) == 0, v50 = 2, !v49) )
          v50 = 1;
        LfsUpdateLfcbFromPgHeader((_DWORD)P, v72, v50, v48, v63);
        v78 = MEMORY[0xFFFFF78000000014];
        v35 = (unsigned __int16 *)P;
        LfsUpdateLfcbFromNoRestart((_DWORD)P, v104, v95, v71, MEMORY[0xFFFFF78000000014], 0, 1);
        RestartArea = (char *)LfsAllocateRestartArea((__int64)v35, *((_DWORD *)v35 + 21), 0);
        LfsUpdateRestartAreaFromLfcb(v35, RestartArea);
        *((_QWORD *)v35 + 25) = v51;
        *((_QWORD *)v35 + 26) = v51 + v35[108];
        *((_BYTE *)v35 + 258) = 1;
        RestartArea = 0LL;
        v52 = v110;
        *((_QWORD *)v35 + 62) = v110;
        *(_DWORD *)(v52 + 12) = v72;
        *(_QWORD *)(v52 + 16) = v35;
        goto LABEL_118;
      }
    }
    LfsFindCurrentAvail((__int64)v35);
    v38 = v83;
    if ( v85 )
      *((_BYTE *)v35 + 258) = 1;
  }
LABEL_118:
  if ( (*v6 & 1) == 0 )
  {
    v53 = (unsigned int)(34 * *((_DWORD *)v35 + 10)) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v53, 0x7273664Cu);
    *((_QWORD *)v35 + 66) = PoolWithTag;
    memset(PoolWithTag, 0, v53);
    Mdl = IoAllocateMdl(*((PVOID *)v35 + 66), v53, 0, 0, 0LL);
    *((_QWORD *)v35 + 64) = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    v56 = IoAllocateMdl(*((PVOID *)v35 + 66), 16 * *((_DWORD *)v35 + 10), 0, 0, 0LL);
    *((_QWORD *)v35 + 65) = v56;
    if ( !v56 )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(*((PMDL *)v35 + 64));
    *((_DWORD *)v35 + 62) = 2;
    v57 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * *((_DWORD *)v35 + 59)), 0x2073664Cu);
    *((_QWORD *)v35 + 30) = v57;
    if ( !v57 )
      ExRaiseStatus(-1073741670);
    FileOffset.QuadPart = *((_QWORD *)v35 + 4) - *((unsigned int *)v35 + 10);
    CcMapData(*v38, &FileOffset, *((_DWORD *)v35 + 10), 1u, &v98, &Buffer);
    CcUnpinData(v98);
    LfsInitializeLogFilePriv((__int64)v35, v60, v92, v62);
  }
  LfsReleaseLfcb((__int64)v35);
  if ( v80 )
    CcUnpinData(v80);
  if ( v81 )
    CcUnpinData(v81);
  if ( v63 && (int)v6[1] < 2 )
    v6[1] = 2;
  return v35;
}
