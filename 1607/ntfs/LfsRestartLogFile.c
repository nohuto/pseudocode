/*
 * XREFs of LfsRestartLogFile @ 0x1C01357E8
 * Callers:
 *     LfsOpenLogFile @ 0x1C01353C8 (LfsOpenLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0019080 (LfsReleaseLfcb.c)
 *     LfsCaptureClientRestartArea @ 0x1C00257DC (LfsCaptureClientRestartArea.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     LfsDeallocateRestartArea @ 0x1C00FBCD4 (LfsDeallocateRestartArea.c)
 *     LfsAllocateRestartArea @ 0x1C00FC3B4 (LfsAllocateRestartArea.c)
 *     LfsFindCurrentAvail @ 0x1C00FCFC0 (LfsFindCurrentAvail.c)
 *     LfsDeallocateLfcb @ 0x1C00FD54C (LfsDeallocateLfcb.c)
 *     LfsPinOrMapData @ 0x1C0115644 (LfsPinOrMapData.c)
 *     LfsNormalizeBasicLogFile @ 0x1C0135744 (LfsNormalizeBasicLogFile.c)
 *     LfsUpdateLfcbFromPgHeader @ 0x1C0136698 (LfsUpdateLfcbFromPgHeader.c)
 *     LfsReadRestart @ 0x1C013674C (LfsReadRestart.c)
 *     LfsAllocateLfcb @ 0x1C0136D3C (LfsAllocateLfcb.c)
 *     LfsInitializeLogFilePriv @ 0x1C0136F8C (LfsInitializeLogFilePriv.c)
 *     LfsUpdateRestartAreaFromLfcb @ 0x1C0136FE0 (LfsUpdateRestartAreaFromLfcb.c)
 *     LfsUpdateLfcbFromNoRestart @ 0x1C013708C (LfsUpdateLfcbFromNoRestart.c)
 *     LfsFindLastLsn @ 0x1C01375D4 (LfsFindLastLsn.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C013930C (LfsUpdateLfcbFromRestart.c)
 */

__int64 LfsRestartLogFile(__int64 a1, __int16 a2, int a3, ...)
{
  _WORD *v4; // r13
  unsigned int *v5; // r12
  int v6; // r14d
  __int64 v7; // rcx
  __int64 Lfcb; // rbx
  int v9; // r8d
  int *v10; // rdi
  int v11; // eax
  _DWORD *v12; // r15
  unsigned __int16 *v13; // rsi
  char Restart; // al
  char v15; // cl
  bool v16; // r14
  __int64 v17; // rax
  unsigned __int16 v18; // dx
  char v19; // al
  unsigned __int16 *v20; // rsi
  int v21; // eax
  int v22; // r12d
  unsigned __int16 *v23; // rsi
  char *v24; // rsi
  unsigned __int16 v25; // r8
  _WORD *v26; // rdx
  unsigned __int16 v27; // cx
  unsigned int v28; // eax
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rsi
  __int64 v32; // rcx
  __int64 v33; // rbx
  PFILE_OBJECT *v34; // r15
  int v35; // ecx
  int v36; // r8d
  unsigned __int16 v37; // dx
  char v38; // di
  char v39; // r12
  int v40; // ebx
  int v41; // r15d
  __int64 v42; // rdx
  __int64 v43; // rax
  unsigned __int16 v44; // dx
  bool v45; // zf
  unsigned __int16 v46; // cx
  __int64 v47; // rdx
  __int64 v48; // rcx
  ULONG v49; // edi
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  PMDL v52; // rax
  PVOID v53; // rax
  __int64 v54; // r9
  __int64 v55; // rdx
  char v57; // [rsp+70h] [rbp-128h] BYREF
  char v58; // [rsp+71h] [rbp-127h]
  char v59; // [rsp+72h] [rbp-126h] BYREF
  char v60; // [rsp+73h] [rbp-125h]
  char v61; // [rsp+74h] [rbp-124h]
  char v62; // [rsp+75h] [rbp-123h] BYREF
  char v63; // [rsp+76h] [rbp-122h]
  char v64; // [rsp+77h] [rbp-121h] BYREF
  char v65; // [rsp+78h] [rbp-120h] BYREF
  char v66; // [rsp+79h] [rbp-11Fh] BYREF
  char v67; // [rsp+7Ah] [rbp-11Eh] BYREF
  _BYTE v68[5]; // [rsp+7Bh] [rbp-11Dh] BYREF
  unsigned __int16 v69; // [rsp+80h] [rbp-118h] BYREF
  int v70; // [rsp+88h] [rbp-110h] BYREF
  char v71; // [rsp+90h] [rbp-108h]
  char v72; // [rsp+91h] [rbp-107h]
  char v73; // [rsp+92h] [rbp-106h]
  __int64 v74; // [rsp+98h] [rbp-100h]
  char *RestartArea; // [rsp+A0h] [rbp-F8h]
  char v76[8]; // [rsp+A8h] [rbp-F0h] BYREF
  unsigned __int16 *v77; // [rsp+B0h] [rbp-E8h] BYREF
  PVOID v78; // [rsp+B8h] [rbp-E0h] BYREF
  PVOID v79; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v80; // [rsp+C8h] [rbp-D0h]
  PFILE_OBJECT *v81; // [rsp+D0h] [rbp-C8h]
  __int64 v82; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v83; // [rsp+E0h] [rbp-B8h] BYREF
  _WORD *v84; // [rsp+E8h] [rbp-B0h]
  __int64 v85; // [rsp+F0h] [rbp-A8h] BYREF
  int v86; // [rsp+F8h] [rbp-A0h] BYREF
  unsigned __int16 *v87; // [rsp+100h] [rbp-98h] BYREF
  __int64 v88; // [rsp+108h] [rbp-90h] BYREF
  __int64 v89; // [rsp+110h] [rbp-88h] BYREF
  __int64 v90; // [rsp+118h] [rbp-80h]
  PVOID Bcb; // [rsp+120h] [rbp-78h] BYREF
  _WORD *v92; // [rsp+128h] [rbp-70h]
  __int64 v93; // [rsp+130h] [rbp-68h]
  _DWORD *v94; // [rsp+138h] [rbp-60h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+140h] [rbp-58h] BYREF
  PVOID v96; // [rsp+148h] [rbp-50h] BYREF
  PVOID Buffer; // [rsp+150h] [rbp-48h] BYREF
  __int16 v99; // [rsp+1A8h] [rbp+10h] BYREF
  int v100; // [rsp+1B0h] [rbp+18h] BYREF
  va_list va; // [rsp+1B8h] [rbp+20h]
  _WORD *v102; // [rsp+1B8h] [rbp+20h] BYREF
  __int64 v103; // [rsp+1C0h] [rbp+28h]
  __int64 v104; // [rsp+1C8h] [rbp+30h]
  __int64 v105; // [rsp+1D0h] [rbp+38h] BYREF
  va_list va1; // [rsp+1D0h] [rbp+38h]
  unsigned int *v107; // [rsp+1D8h] [rbp+40h]
  __int64 v108; // [rsp+1E0h] [rbp+48h]
  _DWORD *v109; // [rsp+1E8h] [rbp+50h]
  va_list va2; // [rsp+1F0h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v102 = va_arg(va1, _WORD *);
  v103 = va_arg(va1, _QWORD);
  v104 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v105 = va_arg(va2, _QWORD);
  v107 = va_arg(va2, unsigned int *);
  v108 = va_arg(va2, _QWORD);
  v109 = va_arg(va2, _DWORD *);
  v100 = a3;
  v99 = a2;
  v84 = v102;
  v70 = 0;
  v69 = 1;
  v74 = 0LL;
  RestartArea = 0LL;
  v4 = 0LL;
  v92 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v61 = 1;
  v58 = 0;
  v60 = 0;
  v90 = 0LL;
  v93 = LfsLi0;
  v85 = 0LL;
  LfsNormalizeBasicLogFile((__int64 *)va, &v70, &v69, 1);
  v5 = v107;
  v6 = (int)v102;
  Lfcb = LfsAllocateLfcb(v7, v102, (unsigned int)v103, *v107);
  v74 = Lfcb;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(Lfcb + 456), 1u);
  *(_QWORD *)(Lfcb + 576) = v104;
  *(_QWORD *)(Lfcb + 584) = NtfsSendLogEvent;
  v81 = (PFILE_OBJECT *)(Lfcb + 24);
  *(_QWORD *)(Lfcb + 24) = a1;
  v10 = (int *)(Lfcb + 428);
  *(_DWORD *)(Lfcb + 428) |= 0x300u;
  v11 = *v5;
  if ( (*v5 & 1) != 0 )
    *v10 = *(_DWORD *)(Lfcb + 428) | 0x400;
  if ( (v11 & 0x10) != 0 )
    *v10 |= 0x2000u;
  if ( (v11 & 0x20) != 0 )
    *v10 |= 0x80000u;
  v12 = v109;
  if ( (v11 & 4) != 0
    || (LOBYTE(v9) = 1,
        !(unsigned __int8)LfsReadRestart(
                            Lfcb,
                            v6,
                            v9,
                            (unsigned int)&v82,
                            (__int64)&v77,
                            (__int64)&v78,
                            (__int64)&v57,
                            (__int64)va1,
                            (__int64)v68,
                            (__int64)&v59,
                            (__int64)&v100,
                            (__int64)&v99,
                            (__int64)&v83,
                            (__int64)v109)) )
  {
LABEL_111:
    *v12 = 12;
    v35 = *v5;
    if ( (*v5 & 4) == 0 && !v68[0] )
    {
      *v12 = 10;
      ExRaiseStatus(-1073741774);
    }
    if ( (v35 & 1) != 0 )
      ExRaiseStatus(-1073741662);
    v34 = v81;
    if ( (*v5 & 4) == 0 )
      goto LABEL_118;
    goto LABEL_117;
  }
  v13 = 0LL;
  v87 = 0LL;
  if ( !v82 )
  {
    *v10 &= ~0x100u;
    Restart = LfsReadRestart(
                Lfcb,
                v6,
                0,
                (unsigned int)&v89,
                (__int64)&v87,
                (__int64)&v79,
                (__int64)&v65,
                (__int64)&v64,
                (__int64)v68,
                (__int64)&v66,
                (__int64)&v67,
                (__int64)&v62,
                (__int64)&v88,
                (__int64)v12);
    v15 = Restart;
    v63 = Restart;
    if ( Restart )
    {
      if ( (_BYTE)v99 )
        goto LABEL_16;
      v15 = Restart;
      if ( v62 )
        v15 = 0;
      v63 = v15;
    }
    if ( !(_BYTE)v99 )
    {
LABEL_19:
      if ( v15 )
        *v10 &= ~0x200u;
      v13 = v87;
      goto LABEL_24;
    }
LABEL_16:
    if ( !v15 || !v62 )
      goto LABEL_18;
    goto LABEL_19;
  }
  if ( (_BYTE)v99 )
  {
LABEL_18:
    LOBYTE(v99) = 0;
    goto LABEL_111;
  }
  *v10 &= ~0x200u;
  v15 = 0;
  v63 = 0;
LABEL_24:
  if ( !v15 )
    goto LABEL_47;
  if ( v88 <= v83 )
  {
    if ( (_BYTE)v105 )
    {
      if ( v64 )
      {
        v17 = v88;
        if ( v88 == v83 )
        {
          v18 = v13[14];
          if ( v77[14] == v18 )
          {
            if ( !(_BYTE)v100 || (v19 = 1, !v67) )
              v19 = 0;
            LOBYTE(v100) = v19;
          }
          else if ( (*((_BYTE *)v13 + v13[12] + 14) & 2) != 0 && v18 == 1 && v13[13] == 1 )
          {
            v82 = v89;
            v77 = v13;
            v57 = v65;
            LOBYTE(v105) = v64;
            v59 = v66;
            LOBYTE(v100) = 0;
            goto LABEL_42;
          }
        }
      }
    }
  }
  else
  {
    v16 = 1;
    v71 = 1;
    Bcb = 0LL;
    if ( v57 && v89 != 4096 )
    {
      if ( (int)LfsPinOrMapData(Lfcb, (LARGE_INTEGER)4096LL, 0x1000u, 0, 1, 1, v76, (PVOID *)&v94, &Bcb, v12) >= 0 )
      {
        v16 = *v94 != 1145784387;
        v71 = v16;
      }
      if ( Bcb )
        CcUnpinData(Bcb);
    }
    if ( v16 )
    {
      v82 = v89;
      v77 = v13;
      v57 = v65;
      LOBYTE(v105) = v64;
      v59 = v66;
      LOBYTE(v100) = v67;
      v17 = v88;
LABEL_42:
      v83 = v17;
    }
  }
LABEL_47:
  if ( v82 )
    *(_BYTE *)(Lfcb + 258) = 1;
  if ( (_BYTE)v105 )
  {
    v4 = (unsigned __int16 *)((char *)v77 + v77[12]);
    v92 = v4;
    if ( v4[10] < 0x28u )
    {
      *v12 = 25;
      ExRaiseStatus(-1073741774);
    }
  }
  if ( v57 || (_BYTE)v99 || v4[6] == 0xFFFF )
  {
    if ( !LfsForceUpgrade || (*v5 & 8) != 0 )
      v36 = 1;
    else
      v36 = 2;
    v37 = !LfsForceUpgrade || (*v5 & 8) != 0;
    v38 = 0;
    v73 = 0;
    v39 = 0;
    v72 = 0;
    *v12 = 12;
    v58 = 1;
    v60 = 1;
    v40 = v70;
    v90 = (unsigned int)(2 * v70);
    if ( (_BYTE)v99 || !(_BYTE)v105 || v57 )
    {
      v80 = MEMORY[0xFFFFF78000000014];
      v40 = v70;
      v41 = MEMORY[0xFFFFF78000000014];
    }
    else
    {
      v41 = *((_DWORD *)v92 + 10);
      LODWORD(v80) = v41;
      if ( v70 == *((_DWORD *)v77 + 4) )
      {
        if ( (__int64)v102 <= *((_QWORD *)v92 + 3) )
        {
          if ( (v92[7] & 1) == 0 )
          {
            v39 = 1;
            v72 = 1;
            v38 = 1;
            v73 = 1;
          }
          v58 = 0;
          v60 = 0;
        }
        else
        {
          v90 = *((_QWORD *)v92 + 3);
        }
      }
    }
    v31 = v74;
    LfsUpdateLfcbFromPgHeader(v74, v40, v36, v37, 1);
    LfsUpdateLfcbFromNoRestart(v31, (_DWORD)v102, v83, v69, v41, v38, v39);
    RestartArea = (char *)LfsAllocateRestartArea(v31, *(_DWORD *)(v31 + 84), 0);
    LfsUpdateRestartAreaFromLfcb(v31, RestartArea);
    *(_QWORD *)(v31 + 200) = v42;
    *(_QWORD *)(v31 + 208) = v42 + *(unsigned __int16 *)(v31 + 216);
    RestartArea = 0LL;
    if ( v78 )
    {
      CcUnpinData(v78);
      v78 = 0LL;
    }
    if ( v79 )
    {
      CcUnpinData(v79);
      v79 = 0LL;
    }
    v43 = v108;
    *(_QWORD *)(v31 + 496) = v108;
    *(_DWORD *)(v43 + 12) = v40;
    *(_QWORD *)(v43 + 16) = v31;
    v5 = v107;
    if ( (*v107 & 1) != 0 && v58 )
      ExRaiseStatus(-1073741662);
    v34 = v81;
  }
  else
  {
    v20 = v77;
    v21 = *((_DWORD *)v77 + 4);
    v22 = v70;
    if ( v70 != v21 )
    {
      v102 = v84;
      LfsNormalizeBasicLogFile((__int64 *)va, &v70, &v69, v21 == 4096);
      v22 = v70;
    }
    if ( v22 != *((_DWORD *)v20 + 4) || (v23 = v77, v22 != *((_DWORD *)v77 + 5)) )
      ExRaiseStatus(-1073741774);
    v61 = v59;
    LfsUpdateLfcbFromPgHeader(Lfcb, v22, v77[14], v77[13], v59);
    LfsUpdateLfcbFromRestart(Lfcb, v102, v4, v23[12]);
    v24 = (char *)LfsAllocateRestartArea(Lfcb, *(_DWORD *)(Lfcb + 84), 0);
    RestartArea = v24;
    v84 = (_WORD *)(Lfcb + 216);
    v25 = *(_WORD *)(Lfcb + 216);
    if ( v25 == 64 )
    {
      memmove(v24, v4, *(unsigned int *)(Lfcb + 236));
      v26 = v84;
    }
    else
    {
      if ( v25 < 0x28u
        || (v27 = v4[10], v25 > v27)
        || (v28 = *(_DWORD *)(Lfcb + 84), v25 > v28)
        || v27 > v28
        || v27 - (unsigned int)v25 > v28 - 64 )
      {
        *v12 = 25;
        ExRaiseStatus(-1073741774);
      }
      memmove(v24, v4, v25);
      memmove(v24 + 64, (char *)v4 + (unsigned __int16)*v84, (unsigned __int16)v4[10] - (unsigned __int16)*v84);
      v29 = MEMORY[0xFFFFF78000000014];
      v80 = MEMORY[0xFFFFF78000000014];
      v24 = RestartArea;
      *((_DWORD *)RestartArea + 10) = MEMORY[0xFFFFF78000000014];
      Lfcb = v74;
      *(_DWORD *)(v74 + 488) = v29;
      v26 = v84;
      *v84 = 64;
      *(_DWORD *)(Lfcb + 236) = 160 * *(unsigned __int16 *)(Lfcb + 256) + 64;
      *((_WORD *)v24 + 11) = *v26;
      *((_WORD *)v24 + 10) = *(_WORD *)(Lfcb + 236);
      v22 = v70;
    }
    if ( (_BYTE)v100 )
      *v10 |= 0x40000u;
    *((_WORD *)v24 + 7) &= ~2u;
    ++*((_DWORD *)v24 + 10);
    *(_QWORD *)(Lfcb + 200) = v24;
    *(_QWORD *)(Lfcb + 208) = &v24[(unsigned __int16)*v26];
    RestartArea = 0LL;
    if ( v78 )
    {
      CcUnpinData(v78);
      v78 = 0LL;
    }
    if ( v79 )
    {
      CcUnpinData(v79);
      v79 = 0LL;
    }
    v30 = v108;
    *(_QWORD *)(Lfcb + 496) = v108;
    *(_DWORD *)(v30 + 12) = v22;
    *(_QWORD *)(v30 + 16) = Lfcb;
    LfsFindLastLsn(Lfcb, v12);
    if ( (LfsForceUpgrade || (v31 = v74, *(__int16 *)(v74 + 422) < 2))
      && ((v31 = v74, !LfsForceUpgrade) || *(__int16 *)(v74 + 422) >= 2) )
    {
      v5 = v107;
    }
    else
    {
      v5 = v107;
      if ( (*v107 & 0x19) == 0 && *v12 == 11 )
      {
        LfsCaptureClientRestartArea((_QWORD *)v31, &v86, &v85, (__int64)v12);
        v93 = *(_QWORD *)(v31 + 280);
        LfsReleaseLfcb(v31);
        LfsDeallocateLfcb(v31, 1);
        v33 = LfsAllocateLfcb(v32, v102, (unsigned int)v103, *v5);
        v74 = v33;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v33 + 456), 1u);
        *(_DWORD *)(v33 + 232) = v86;
        *(_QWORD *)(v33 + 224) = v85;
        v85 = 0LL;
        *(_QWORD *)(v33 + 576) = v104;
        *(_QWORD *)(v33 + 584) = NtfsSendLogEvent;
        v34 = (PFILE_OBJECT *)(v33 + 24);
        *(_QWORD *)(v33 + 24) = a1;
        *(_DWORD *)(v33 + 428) |= 0x2000300u;
        v35 = *v5;
        if ( (*v5 & 0x20) != 0 )
          *(_DWORD *)(v33 + 428) |= 0x80000u;
LABEL_117:
        v58 = 1;
LABEL_118:
        if ( !LfsForceUpgrade || (v44 = 0, (v35 & 8) != 0) )
          v44 = 1;
        if ( !LfsForceUpgrade || (v45 = (v35 & 8) == 0, v46 = 2, !v45) )
          v46 = 1;
        LfsUpdateLfcbFromPgHeader(v74, v70, v46, v44, v61);
        v80 = MEMORY[0xFFFFF78000000014];
        v31 = v74;
        LfsUpdateLfcbFromNoRestart(v74, (_DWORD)v102, v93, v69, MEMORY[0xFFFFF78000000014], 0, 1);
        RestartArea = (char *)LfsAllocateRestartArea(v31, *(_DWORD *)(v31 + 84), 0);
        LfsUpdateRestartAreaFromLfcb(v31, RestartArea);
        *(_QWORD *)(v31 + 200) = v47;
        *(_QWORD *)(v31 + 208) = v47 + *(unsigned __int16 *)(v31 + 216);
        *(_BYTE *)(v31 + 258) = 1;
        RestartArea = 0LL;
        v48 = v108;
        *(_QWORD *)(v31 + 496) = v108;
        *(_DWORD *)(v48 + 12) = v70;
        *(_QWORD *)(v48 + 16) = v31;
        goto LABEL_126;
      }
    }
    LfsFindCurrentAvail(v31);
    v34 = v81;
    if ( v82 )
      *(_BYTE *)(v31 + 258) = 1;
  }
LABEL_126:
  if ( (*v5 & 1) == 0 )
  {
    v49 = (unsigned int)(34 * *(_DWORD *)(v31 + 40)) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v49, 0x7273664Cu);
    *(_QWORD *)(v31 + 528) = PoolWithTag;
    memset(PoolWithTag, 0, v49);
    Mdl = IoAllocateMdl(*(PVOID *)(v31 + 528), v49, 0, 0, 0LL);
    *(_QWORD *)(v31 + 512) = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    v52 = IoAllocateMdl(*(PVOID *)(v31 + 528), 16 * *(_DWORD *)(v31 + 40), 0, 0, 0LL);
    *(_QWORD *)(v31 + 520) = v52;
    if ( !v52 )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(*(PMDL *)(v31 + 512));
    *(_DWORD *)(v31 + 248) = 2;
    v53 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * *(_DWORD *)(v31 + 236)), 0x2073664Cu);
    *(_QWORD *)(v31 + 240) = v53;
    if ( !v53 )
      ExRaiseStatus(-1073741670);
    FileOffset.QuadPart = *(_QWORD *)(v31 + 32) - *(unsigned int *)(v31 + 40);
    CcMapData(*v34, &FileOffset, *(_DWORD *)(v31 + 40), 1u, &v96, &Buffer);
    CcUnpinData(v96);
    LOBYTE(v54) = v60;
    LOBYTE(v55) = v58;
    LfsInitializeLogFilePriv(v31, v55, v90, v54);
  }
  LfsReleaseLfcb(v31);
  if ( v78 )
    CcUnpinData(v78);
  if ( v79 )
    CcUnpinData(v79);
  if ( v61 && (int)v5[1] < 2 )
    v5[1] = 2;
  return v31;
}
