/*
 * XREFs of LfsRestartLogFile @ 0x1C012ADDC
 * Callers:
 *     LfsOpenLogFile @ 0x1C012AA5C (LfsOpenLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C00074B4 (LfsReleaseLfcb.c)
 *     LfsCaptureClientRestartArea @ 0x1C00250B4 (LfsCaptureClientRestartArea.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     LfsDeallocateLfcb @ 0x1C00A8840 (LfsDeallocateLfcb.c)
 *     LfsAllocateRestartArea @ 0x1C010F8B0 (LfsAllocateRestartArea.c)
 *     LfsFindCurrentAvail @ 0x1C010F980 (LfsFindCurrentAvail.c)
 *     LfsDeallocateRestartArea @ 0x1C0115720 (LfsDeallocateRestartArea.c)
 *     LfsPinOrMapData @ 0x1C0116628 (LfsPinOrMapData.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C012A5FC (LfsUpdateLfcbFromRestart.c)
 *     LfsUpdateLfcbFromPgHeader @ 0x1C012BC24 (LfsUpdateLfcbFromPgHeader.c)
 *     LfsReadRestart @ 0x1C012BCE0 (LfsReadRestart.c)
 *     LfsAllocateLfcb @ 0x1C012C060 (LfsAllocateLfcb.c)
 *     LfsInitializeLogFilePriv @ 0x1C012C554 (LfsInitializeLogFilePriv.c)
 *     LfsUpdateRestartAreaFromLfcb @ 0x1C012C5B0 (LfsUpdateRestartAreaFromLfcb.c)
 *     LfsUpdateLfcbFromNoRestart @ 0x1C012C664 (LfsUpdateLfcbFromNoRestart.c)
 *     LfsNormalizeBasicLogFile @ 0x1C012C7F0 (LfsNormalizeBasicLogFile.c)
 *     LfsFindLastLsn @ 0x1C012DB74 (LfsFindLastLsn.c)
 */

__int64 LfsRestartLogFile(__int64 a1, __int16 a2, int a3, ...)
{
  __int64 v3; // r9
  _WORD *v5; // r15
  unsigned int *v6; // r13
  int v7; // r14d
  __int64 v8; // rcx
  __int64 Lfcb; // rbx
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
  __int64 v35; // rsi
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
  __int64 v58; // r9
  __int64 v59; // rdx
  char v61; // [rsp+70h] [rbp-128h] BYREF
  char v62; // [rsp+71h] [rbp-127h]
  char v63; // [rsp+72h] [rbp-126h] BYREF
  char v64; // [rsp+73h] [rbp-125h]
  char v65; // [rsp+74h] [rbp-124h]
  char v66; // [rsp+75h] [rbp-123h] BYREF
  char v67; // [rsp+76h] [rbp-122h]
  char v68; // [rsp+77h] [rbp-121h] BYREF
  char v69; // [rsp+78h] [rbp-120h] BYREF
  char v70; // [rsp+79h] [rbp-11Fh] BYREF
  char v71; // [rsp+7Ah] [rbp-11Eh] BYREF
  _BYTE v72[5]; // [rsp+7Bh] [rbp-11Dh] BYREF
  unsigned __int16 v73; // [rsp+80h] [rbp-118h] BYREF
  int v74; // [rsp+88h] [rbp-110h] BYREF
  char v75; // [rsp+90h] [rbp-108h]
  char v76; // [rsp+91h] [rbp-107h]
  char v77; // [rsp+92h] [rbp-106h]
  __int64 v78; // [rsp+98h] [rbp-100h]
  char *RestartArea; // [rsp+A0h] [rbp-F8h]
  __int64 v80; // [rsp+A8h] [rbp-F0h]
  char v81[8]; // [rsp+B0h] [rbp-E8h] BYREF
  PVOID v82; // [rsp+B8h] [rbp-E0h] BYREF
  PVOID v83; // [rsp+C0h] [rbp-D8h] BYREF
  unsigned __int16 *v84; // [rsp+C8h] [rbp-D0h] BYREF
  PFILE_OBJECT *v85; // [rsp+D0h] [rbp-C8h]
  void *Src; // [rsp+D8h] [rbp-C0h]
  __int64 v87; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v88; // [rsp+E8h] [rbp-B0h] BYREF
  __int64 v89; // [rsp+F0h] [rbp-A8h] BYREF
  int v90; // [rsp+F8h] [rbp-A0h] BYREF
  unsigned __int16 *v91; // [rsp+100h] [rbp-98h] BYREF
  __int64 v92; // [rsp+108h] [rbp-90h] BYREF
  __int64 v93; // [rsp+110h] [rbp-88h] BYREF
  __int64 v94; // [rsp+118h] [rbp-80h]
  PVOID Bcb; // [rsp+120h] [rbp-78h] BYREF
  _WORD *v96; // [rsp+128h] [rbp-70h]
  __int64 v97; // [rsp+130h] [rbp-68h]
  _DWORD *v98; // [rsp+138h] [rbp-60h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+140h] [rbp-58h] BYREF
  PVOID v100; // [rsp+148h] [rbp-50h] BYREF
  PVOID Buffer; // [rsp+150h] [rbp-48h] BYREF
  __int16 v103; // [rsp+1A8h] [rbp+10h] BYREF
  int v104; // [rsp+1B0h] [rbp+18h] BYREF
  va_list va; // [rsp+1B8h] [rbp+20h]
  __int64 v106; // [rsp+1B8h] [rbp+20h] BYREF
  __int64 v107; // [rsp+1C0h] [rbp+28h]
  __int64 v108; // [rsp+1C8h] [rbp+30h]
  __int64 v109; // [rsp+1D0h] [rbp+38h] BYREF
  va_list va1; // [rsp+1D0h] [rbp+38h]
  unsigned int *v111; // [rsp+1D8h] [rbp+40h]
  __int64 v112; // [rsp+1E0h] [rbp+48h]
  _DWORD *v113; // [rsp+1E8h] [rbp+50h]
  va_list va2; // [rsp+1F0h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v106 = va_arg(va1, _QWORD);
  v3 = v106;
  v107 = va_arg(va1, _QWORD);
  v108 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v109 = va_arg(va2, _QWORD);
  v111 = va_arg(va2, unsigned int *);
  v112 = va_arg(va2, _QWORD);
  v113 = va_arg(va2, _DWORD *);
  v104 = a3;
  v103 = a2;
  v80 = v106;
  v74 = 0;
  v73 = 1;
  v78 = 0LL;
  RestartArea = 0LL;
  v5 = 0LL;
  Src = 0LL;
  v96 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v65 = 1;
  v62 = 0;
  v64 = 0;
  v94 = 0LL;
  v97 = LfsLi0;
  v89 = 0LL;
  LOBYTE(v3) = 1;
  LfsNormalizeBasicLogFile((__int64 *)va, &v74, &v73, v3);
  v6 = v111;
  v7 = v106;
  Lfcb = LfsAllocateLfcb(v8, v106, (unsigned int)v107, *v111);
  v78 = Lfcb;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(Lfcb + 456), 1u);
  *(_QWORD *)(Lfcb + 576) = v108;
  *(_QWORD *)(Lfcb + 584) = NtfsSendLogEvent;
  v85 = (PFILE_OBJECT *)(Lfcb + 24);
  *(_QWORD *)(Lfcb + 24) = a1;
  v11 = (int *)(Lfcb + 428);
  *(_DWORD *)(Lfcb + 428) |= 0x300u;
  v12 = *v6;
  if ( (*v6 & 1) != 0 )
    *v11 = *(_DWORD *)(Lfcb + 428) | 0x400;
  if ( (v12 & 0x10) != 0 )
    *v11 |= 0x2000u;
  if ( (v12 & 0x20) != 0 )
    *v11 |= 0x80000u;
  v13 = v113;
  if ( (v12 & 4) != 0
    || (LOBYTE(v10) = 1,
        Restart = LfsReadRestart(
                    Lfcb,
                    v7,
                    v10,
                    (unsigned int)&v87,
                    (__int64)&v84,
                    (__int64)&v82,
                    (__int64)&v61,
                    (__int64)va1,
                    (__int64)v72,
                    (__int64)&v63,
                    (__int64)&v104,
                    (__int64)&v103,
                    (__int64)&v88,
                    (__int64)v113),
        v15 = 0LL,
        !Restart) )
  {
LABEL_103:
    *v13 = 12;
    v39 = *v6;
    if ( (*v6 & 4) == 0 && !v72[0] )
    {
      *v13 = 10;
      ExRaiseStatus(-1073741774);
    }
    if ( (v39 & 1) != 0 )
      ExRaiseStatus(-1073741662);
    v38 = v85;
    if ( (*v6 & 4) == 0 )
      goto LABEL_110;
    goto LABEL_109;
  }
  v16 = 0LL;
  v91 = 0LL;
  if ( !v87 )
  {
    *v11 &= ~0x100u;
    v17 = LfsReadRestart(
            Lfcb,
            v7,
            0,
            (unsigned int)&v93,
            (__int64)&v91,
            (__int64)&v83,
            (__int64)&v69,
            (__int64)&v68,
            (__int64)v72,
            (__int64)&v70,
            (__int64)&v71,
            (__int64)&v66,
            (__int64)&v92,
            (__int64)v13);
    v18 = v17;
    v67 = v17;
    v15 = 0LL;
    if ( v17 )
    {
      if ( (_BYTE)v103 )
        goto LABEL_16;
      v18 = v17;
      if ( v66 )
        v18 = 0;
      v67 = v18;
    }
    if ( !(_BYTE)v103 )
    {
LABEL_19:
      if ( v18 )
        *v11 &= ~0x200u;
      v16 = v91;
      goto LABEL_24;
    }
LABEL_16:
    if ( !v18 || !v66 )
      goto LABEL_18;
    goto LABEL_19;
  }
  if ( (_BYTE)v103 )
  {
LABEL_18:
    LOBYTE(v103) = 0;
    goto LABEL_103;
  }
  *v11 &= ~0x200u;
  v18 = 0;
  v67 = 0;
LABEL_24:
  if ( !v18 )
    goto LABEL_47;
  if ( v92 <= v88 )
  {
    if ( (_BYTE)v109 )
    {
      if ( v68 )
      {
        v21 = v92;
        if ( v92 == v88 )
        {
          v22 = v16[14];
          if ( v84[14] == v22 )
          {
            if ( !(_BYTE)v104 || (v23 = 1, !v71) )
              v23 = 0;
            LOBYTE(v104) = v23;
          }
          else if ( (*((_BYTE *)v16 + v16[12] + 14) & 2) != 0 && v22 == 1 && v16[13] == 1 )
          {
            v87 = v93;
            v84 = v16;
            v61 = v69;
            LOBYTE(v109) = v68;
            v63 = v70;
            LOBYTE(v104) = 0;
            goto LABEL_42;
          }
        }
      }
    }
  }
  else
  {
    v19 = 1;
    v75 = 1;
    Bcb = 0LL;
    if ( v61 && v93 != 4096 )
    {
      v20 = LfsPinOrMapData(Lfcb, (LARGE_INTEGER)4096LL, 0x1000u, 0, 1, 1, v81, (PVOID *)&v98, &Bcb, v13);
      v15 = 0LL;
      if ( v20 >= 0 )
      {
        v19 = *v98 != 1145784387;
        v75 = v19;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v15 = 0LL;
      }
    }
    if ( v19 )
    {
      v87 = v93;
      v84 = v16;
      v61 = v69;
      LOBYTE(v109) = v68;
      v63 = v70;
      LOBYTE(v104) = v71;
      v21 = v92;
LABEL_42:
      v88 = v21;
    }
  }
LABEL_47:
  if ( v87 )
    *(_BYTE *)(Lfcb + 258) = 1;
  if ( (_BYTE)v109 )
  {
    v5 = (unsigned __int16 *)((char *)v84 + v84[12]);
    Src = v5;
    v96 = v5;
  }
  if ( v61 || (_BYTE)v103 || v5[6] == 0xFFFF )
  {
    if ( !LfsForceUpgrade || (*v6 & 8) != 0 )
      v40 = 1;
    else
      v40 = 2;
    v41 = !LfsForceUpgrade || (*v6 & 8) != 0;
    v42 = 0;
    v77 = 0;
    v43 = 0;
    v76 = 0;
    *v13 = 12;
    v62 = 1;
    v64 = 1;
    v44 = v74;
    v94 = (unsigned int)(2 * v74);
    if ( (_BYTE)v103 || !(_BYTE)v109 || v61 )
    {
      v80 = MEMORY[0xFFFFF78000000014];
      v44 = v74;
      v45 = MEMORY[0xFFFFF78000000014];
    }
    else
    {
      v45 = *((_DWORD *)v96 + 10);
      LODWORD(v80) = v45;
      if ( v74 == *((_DWORD *)v84 + 4) )
      {
        if ( v106 <= *((_QWORD *)v96 + 3) )
        {
          if ( (v96[7] & 1) == 0 )
          {
            v43 = 1;
            v76 = 1;
            v42 = 1;
            v77 = 1;
          }
          v62 = 0;
          v64 = 0;
        }
        else
        {
          v94 = *((_QWORD *)v96 + 3);
        }
      }
    }
    v35 = v78;
    LfsUpdateLfcbFromPgHeader(v78, v44, v40, v41, 1);
    LfsUpdateLfcbFromNoRestart(v35, v106, v88, v73, v45, v42, v43);
    RestartArea = (char *)LfsAllocateRestartArea(v35, *(_DWORD *)(v35 + 84), 0);
    LfsUpdateRestartAreaFromLfcb(v35, RestartArea);
    *(_QWORD *)(v35 + 200) = v46;
    *(_QWORD *)(v35 + 208) = v46 + *(unsigned __int16 *)(v35 + 216);
    RestartArea = 0LL;
    if ( v82 )
    {
      CcUnpinData(v82);
      v82 = 0LL;
    }
    if ( v83 )
    {
      CcUnpinData(v83);
      v83 = 0LL;
    }
    v47 = v112;
    *(_QWORD *)(v35 + 496) = v112;
    *(_DWORD *)(v47 + 12) = v44;
    *(_QWORD *)(v47 + 16) = v35;
    if ( (*v6 & 1) != 0 && v62 )
      ExRaiseStatus(-1073741662);
    v38 = v85;
  }
  else
  {
    v24 = v84;
    v25 = *((_DWORD *)v84 + 4);
    v26 = v74;
    if ( v74 != v25 )
    {
      v106 = v80;
      LOBYTE(v15) = v25 == 4096;
      LfsNormalizeBasicLogFile((__int64 *)va, &v74, &v73, v15);
      v26 = v74;
    }
    if ( v26 != *((_DWORD *)v24 + 4) || (v27 = v84, v26 != *((_DWORD *)v84 + 5)) )
      ExRaiseStatus(-1073741774);
    v65 = v63;
    LfsUpdateLfcbFromPgHeader(Lfcb, v26, v84[14], v84[13], v63);
    v28 = (unsigned __int16 *)Src;
    LfsUpdateLfcbFromRestart(Lfcb, v106, (__int64)Src, v27[12]);
    v29 = (char *)LfsAllocateRestartArea(Lfcb, *(_DWORD *)(Lfcb + 84), 0);
    RestartArea = v29;
    Src = (void *)(Lfcb + 216);
    v30 = *(_WORD *)(Lfcb + 216);
    if ( v30 == 64 )
    {
      memmove(v29, v28, *(unsigned int *)(Lfcb + 236));
      v31 = Src;
    }
    else
    {
      memmove(v29, v28, v30);
      memmove(v29 + 64, (char *)v28 + *(unsigned __int16 *)Src, v28[10] - *(unsigned __int16 *)Src);
      v32 = MEMORY[0xFFFFF78000000014];
      v80 = MEMORY[0xFFFFF78000000014];
      v29 = RestartArea;
      *((_DWORD *)RestartArea + 10) = MEMORY[0xFFFFF78000000014];
      Lfcb = v78;
      *(_DWORD *)(v78 + 488) = v32;
      v31 = Src;
      *(_WORD *)Src = 64;
      *(_DWORD *)(Lfcb + 236) = 160 * *(unsigned __int16 *)(Lfcb + 256) + 64;
      *((_WORD *)v29 + 11) = *v31;
      *((_WORD *)v29 + 10) = *(_WORD *)(Lfcb + 236);
      v26 = v74;
    }
    if ( (_BYTE)v104 )
      *v11 |= 0x40000u;
    *((_WORD *)v29 + 7) &= ~2u;
    ++*((_DWORD *)v29 + 10);
    *(_QWORD *)(Lfcb + 200) = v29;
    *(_QWORD *)(Lfcb + 208) = &v29[(unsigned __int16)*v31];
    RestartArea = 0LL;
    if ( v82 )
    {
      CcUnpinData(v82);
      v82 = 0LL;
    }
    if ( v83 )
    {
      CcUnpinData(v83);
      v83 = 0LL;
    }
    v33 = v112;
    *(_QWORD *)(Lfcb + 496) = v112;
    *(_DWORD *)(v33 + 12) = v26;
    *(_QWORD *)(v33 + 16) = Lfcb;
    v34 = v113;
    LfsFindLastLsn(Lfcb, v113);
    if ( !LfsForceUpgrade && (v35 = v78, *(__int16 *)(v78 + 422) >= 2)
      || (v35 = v78, LfsForceUpgrade) && *(__int16 *)(v78 + 422) < 2 )
    {
      if ( (*v6 & 0x19) == 0 && *v34 == 11 )
      {
        LfsCaptureClientRestartArea((_QWORD *)v35, &v90, &v89, (__int64)v34);
        v97 = *(_QWORD *)(v35 + 280);
        LfsReleaseLfcb(v35);
        LfsDeallocateLfcb(v35, 1);
        v37 = LfsAllocateLfcb(v36, v106, (unsigned int)v107, *v6);
        v78 = v37;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v37 + 456), 1u);
        *(_DWORD *)(v37 + 232) = v90;
        *(_QWORD *)(v37 + 224) = v89;
        v89 = 0LL;
        *(_QWORD *)(v37 + 576) = v108;
        *(_QWORD *)(v37 + 584) = NtfsSendLogEvent;
        v38 = (PFILE_OBJECT *)(v37 + 24);
        *(_QWORD *)(v37 + 24) = a1;
        *(_DWORD *)(v37 + 428) |= 0x2000300u;
        v39 = *v6;
        if ( (*v6 & 0x20) != 0 )
          *(_DWORD *)(v37 + 428) |= 0x80000u;
LABEL_109:
        v62 = 1;
LABEL_110:
        if ( !LfsForceUpgrade || (v48 = 0, (v39 & 8) != 0) )
          v48 = 1;
        if ( !LfsForceUpgrade || (v49 = (v39 & 8) == 0, v50 = 2, !v49) )
          v50 = 1;
        LfsUpdateLfcbFromPgHeader(v78, v74, v50, v48, v65);
        v80 = MEMORY[0xFFFFF78000000014];
        v35 = v78;
        LfsUpdateLfcbFromNoRestart(v78, v106, v97, v73, MEMORY[0xFFFFF78000000014], 0, 1);
        RestartArea = (char *)LfsAllocateRestartArea(v35, *(_DWORD *)(v35 + 84), 0);
        LfsUpdateRestartAreaFromLfcb(v35, RestartArea);
        *(_QWORD *)(v35 + 200) = v51;
        *(_QWORD *)(v35 + 208) = v51 + *(unsigned __int16 *)(v35 + 216);
        *(_BYTE *)(v35 + 258) = 1;
        RestartArea = 0LL;
        v52 = v112;
        *(_QWORD *)(v35 + 496) = v112;
        *(_DWORD *)(v52 + 12) = v74;
        *(_QWORD *)(v52 + 16) = v35;
        goto LABEL_118;
      }
    }
    LfsFindCurrentAvail(v35);
    v38 = v85;
    if ( v87 )
      *(_BYTE *)(v35 + 258) = 1;
  }
LABEL_118:
  if ( (*v6 & 1) == 0 )
  {
    v53 = (unsigned int)(34 * *(_DWORD *)(v35 + 40)) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v53, 0x7273664Cu);
    *(_QWORD *)(v35 + 528) = PoolWithTag;
    memset(PoolWithTag, 0, v53);
    Mdl = IoAllocateMdl(*(PVOID *)(v35 + 528), v53, 0, 0, 0LL);
    *(_QWORD *)(v35 + 512) = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    v56 = IoAllocateMdl(*(PVOID *)(v35 + 528), 16 * *(_DWORD *)(v35 + 40), 0, 0, 0LL);
    *(_QWORD *)(v35 + 520) = v56;
    if ( !v56 )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(*(PMDL *)(v35 + 512));
    *(_DWORD *)(v35 + 248) = 2;
    v57 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * *(_DWORD *)(v35 + 236)), 0x2073664Cu);
    *(_QWORD *)(v35 + 240) = v57;
    if ( !v57 )
      ExRaiseStatus(-1073741670);
    FileOffset.QuadPart = *(_QWORD *)(v35 + 32) - *(unsigned int *)(v35 + 40);
    CcMapData(*v38, &FileOffset, *(_DWORD *)(v35 + 40), 1u, &v100, &Buffer);
    CcUnpinData(v100);
    LOBYTE(v58) = v64;
    LOBYTE(v59) = v62;
    LfsInitializeLogFilePriv(v35, v59, v94, v58);
  }
  LfsReleaseLfcb(v35);
  if ( v82 )
    CcUnpinData(v82);
  if ( v83 )
    CcUnpinData(v83);
  if ( v65 && (int)v6[1] < 2 )
    v6[1] = 2;
  return v35;
}
