/*
 * XREFs of LfsFindLastLsn @ 0x1C01375D4
 * Callers:
 *     LfsRestartLogFile @ 0x1C01357E8 (LfsRestartLogFile.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     LfsPinOrMapData @ 0x1C0115644 (LfsPinOrMapData.c)
 *     LfsFlushLogPages @ 0x1C0139144 (LfsFlushLogPages.c)
 *     LfsIsLastRecordRestart @ 0x1C01391C0 (LfsIsLastRecordRestart.c)
 *     LfsNextLogPageOffset @ 0x1C01392E4 (LfsNextLogPageOffset.c)
 *     LfsCheckSubsequentLogPage @ 0x1C0139674 (LfsCheckSubsequentLogPage.c)
 */

void __fastcall LfsFindLastLsn(__int64 a1, int *a2)
{
  int *v2; // r8
  char *v4; // rdi
  LARGE_INTEGER v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r12
  int v8; // ebx
  int v9; // eax
  __int64 v10; // r15
  __int64 v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rsi
  signed __int64 v15; // rbx
  signed __int64 v16; // r14
  LARGE_INTEGER v17; // rcx
  __int16 v18; // cx
  __int64 v19; // rdx
  PVOID v20; // rcx
  _QWORD *v21; // r10
  __int16 v22; // ax
  __int64 v23; // rdx
  PVOID v24; // rcx
  _QWORD *v25; // r9
  int v26; // edx
  unsigned int v27; // r11d
  __int64 v28; // r9
  __int64 v29; // rbx
  int v30; // ecx
  unsigned int v31; // edx
  unsigned __int64 v32; // rax
  __int64 v33; // rdx
  unsigned int v34; // r9d
  __int64 v35; // r11
  unsigned int v36; // r11d
  __int64 v37; // r9
  int v38; // ecx
  unsigned int v39; // ecx
  int v40; // ecx
  bool v41; // zf
  __int16 v42; // dx
  unsigned __int16 v43; // r8
  _QWORD *v44; // r8
  __int64 v45; // r10
  __int64 v46; // rax
  unsigned int v47; // r11d
  _QWORD *v48; // rax
  unsigned __int64 v49; // rdx
  __int64 v50; // rax
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rsi
  LARGE_INTEGER v53; // r14
  int v54; // r14d
  __int64 v55; // r11
  int v56; // r9d
  char *v57; // r14
  __int64 v58; // rcx
  __int64 v59; // r8
  bool v60; // zf
  unsigned int v61; // r10d
  unsigned __int64 v62; // rax
  unsigned int v63; // r9d
  unsigned int v64; // eax
  int v65; // ecx
  LARGE_INTEGER v66; // rax
  __int64 v67; // rax
  _QWORD *v68; // r10
  unsigned __int64 v69; // r8
  __int16 v70; // ax
  _QWORD *v71; // rdx
  unsigned int v72; // r9d
  unsigned int v73; // eax
  unsigned int v74; // ecx
  int v75; // ecx
  LARGE_INTEGER v76; // rax
  __int64 v77; // rcx
  int v78; // ecx
  unsigned int v79; // eax
  unsigned int v80; // edx
  char v81; // al
  LARGE_INTEGER v82; // r14
  unsigned __int16 v83; // cx
  int v84; // eax
  __int64 v85; // rdx
  char v86; // al
  int v87; // r11d
  unsigned __int64 v88; // rsi
  unsigned int v89; // r8d
  char *v90; // rsi
  int v91; // ecx
  LARGE_INTEGER v92; // rdi
  __int64 v93; // rdx
  _DWORD *v94; // rdx
  __int64 v95; // r8
  char v96; // [rsp+50h] [rbp-1F8h]
  char v97; // [rsp+50h] [rbp-1F8h]
  char v98; // [rsp+51h] [rbp-1F7h]
  unsigned __int16 v99; // [rsp+54h] [rbp-1F4h]
  char v100; // [rsp+58h] [rbp-1F0h]
  unsigned int v101; // [rsp+60h] [rbp-1E8h]
  int v102; // [rsp+60h] [rbp-1E8h]
  int v103; // [rsp+64h] [rbp-1E4h]
  char IsLastRecordRestart; // [rsp+6Ch] [rbp-1DCh]
  __int16 v105; // [rsp+6Ch] [rbp-1DCh]
  char v106; // [rsp+6Eh] [rbp-1DAh]
  __int16 v107; // [rsp+6Eh] [rbp-1DAh]
  LARGE_INTEGER v108; // [rsp+70h] [rbp-1D8h] BYREF
  unsigned int v109; // [rsp+78h] [rbp-1D0h]
  _QWORD *v110; // [rsp+80h] [rbp-1C8h] BYREF
  _QWORD *v111; // [rsp+88h] [rbp-1C0h]
  void *v112; // [rsp+90h] [rbp-1B8h] BYREF
  char v113; // [rsp+98h] [rbp-1B0h]
  char v114; // [rsp+99h] [rbp-1AFh]
  void *Src; // [rsp+A0h] [rbp-1A8h] BYREF
  __int64 QuadPart; // [rsp+A8h] [rbp-1A0h]
  PVOID Bcb; // [rsp+B0h] [rbp-198h] BYREF
  PVOID v118; // [rsp+B8h] [rbp-190h] BYREF
  int v119; // [rsp+C0h] [rbp-188h]
  PVOID v120; // [rsp+C8h] [rbp-180h] BYREF
  LARGE_INTEGER v121; // [rsp+D0h] [rbp-178h] BYREF
  __int64 v122; // [rsp+D8h] [rbp-170h]
  __int64 v123; // [rsp+E0h] [rbp-168h]
  __int64 v124; // [rsp+E8h] [rbp-160h]
  unsigned int v125; // [rsp+F0h] [rbp-158h]
  unsigned __int64 v126; // [rsp+F8h] [rbp-150h]
  _QWORD *v127; // [rsp+100h] [rbp-148h]
  PVOID v128; // [rsp+108h] [rbp-140h] BYREF
  PVOID P; // [rsp+110h] [rbp-138h]
  unsigned __int64 v130; // [rsp+118h] [rbp-130h]
  PVOID v131; // [rsp+120h] [rbp-128h]
  PVOID v132; // [rsp+128h] [rbp-120h]
  __int64 v133; // [rsp+130h] [rbp-118h]
  __int64 v134; // [rsp+138h] [rbp-110h]
  _QWORD *v135; // [rsp+140h] [rbp-108h]
  unsigned __int64 v136; // [rsp+148h] [rbp-100h]
  LARGE_INTEGER v137; // [rsp+150h] [rbp-F8h]
  unsigned __int64 v138; // [rsp+158h] [rbp-F0h]
  __int64 v139; // [rsp+160h] [rbp-E8h]
  __int64 v140; // [rsp+168h] [rbp-E0h]
  int v141; // [rsp+170h] [rbp-D8h]
  __int64 v142; // [rsp+178h] [rbp-D0h]
  _WORD *v143; // [rsp+180h] [rbp-C8h] BYREF
  size_t Size; // [rsp+188h] [rbp-C0h]
  signed __int64 v145; // [rsp+190h] [rbp-B8h]
  unsigned __int64 v146; // [rsp+198h] [rbp-B0h]
  LARGE_INTEGER v147; // [rsp+1A0h] [rbp-A8h]
  _QWORD *v148; // [rsp+1A8h] [rbp-A0h]
  _QWORD *v149; // [rsp+1B0h] [rbp-98h]
  char *v150; // [rsp+1B8h] [rbp-90h]
  char *v151; // [rsp+1C0h] [rbp-88h]
  LARGE_INTEGER v152; // [rsp+1C8h] [rbp-80h]
  unsigned __int64 v153; // [rsp+1D0h] [rbp-78h]
  unsigned __int64 v154; // [rsp+1D8h] [rbp-70h]
  unsigned __int64 v155; // [rsp+1E0h] [rbp-68h]
  __int64 v156; // [rsp+1E8h] [rbp-60h]
  __int64 v157; // [rsp+1F0h] [rbp-58h]
  __int64 v158; // [rsp+1F8h] [rbp-50h]
  LARGE_INTEGER v159; // [rsp+200h] [rbp-48h]
  __int64 v160; // [rsp+208h] [rbp-40h]
  char v161; // [rsp+250h] [rbp+8h] BYREF
  int *v162; // [rsp+258h] [rbp+10h]
  unsigned int v163; // [rsp+260h] [rbp+18h] BYREF
  unsigned __int64 v164; // [rsp+268h] [rbp+20h]

  v162 = a2;
  v2 = a2;
  v4 = 0LL;
  IsLastRecordRestart = 0;
  v96 = 0;
  v98 = 0;
  v109 = 0;
  v120 = 0LL;
  v128 = 0LL;
  QuadPart = 0LL;
  v118 = 0LL;
  Src = 0LL;
  v124 = 0LL;
  Bcb = 0LL;
  v110 = 0LL;
  v106 = 0;
  v100 = 0;
  LOBYTE(v164) = 0;
  v5.QuadPart = 0LL;
  v122 = 0LL;
  v140 = 0LL;
  v6 = 0LL;
  v126 = 0LL;
  v101 = 0;
  v127 = 0LL;
  v121.QuadPart = 0LL;
  v132 = 0LL;
  v135 = 0LL;
  v139 = 0LL;
  v131 = 0LL;
  P = 0LL;
  v133 = 0LL;
  v7 = *(_QWORD *)(a1 + 280);
  v8 = 1;
  v99 = 1;
  LOWORD(v103) = 1;
  v9 = *(_DWORD *)(a1 + 428);
  if ( (v9 & 0x10) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 280);
    LOBYTE(v164) = 1;
  }
  else
  {
    v10 = LfsLi0;
  }
  if ( (v9 & 8) != 0 )
  {
    if ( *(__int16 *)(a1 + 422) < 2 )
    {
      v11 = *(unsigned int *)(a1 + 40);
      v108.QuadPart = *(_QWORD *)(a1 + 56) - v11;
      v152 = v108;
      v137.QuadPart = v108.QuadPart - v11;
      v147.QuadPart = v108.QuadPart - v11;
      v12 = 1;
      v163 = 1;
    }
    else
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 40);
      v137.QuadPart = (unsigned int)(2 * v11);
      v147 = v137;
      v108.QuadPart = (unsigned int)(18 * v11);
      v152 = v108;
      v12 = 16;
      v163 = 16;
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v12 * v11), 0x7273664Cu);
    v13 = v153;
    v14 = v154;
    v15 = v145;
    v136 = v155;
    v16 = v146;
    v17 = v108;
    while ( (int)LfsPinOrMapData(a1, v17, *(_DWORD *)(a1 + 40), 1, 1, 1, &v161, (PVOID *)&v110, &Bcb, v162) >= 0 )
    {
      if ( v161 || *(_DWORD *)v110 != 1146241874 )
      {
        v20 = Bcb;
LABEL_19:
        CcUnpinData(v20);
        v110 = 0LL;
        Bcb = 0LL;
        goto LABEL_20;
      }
      v18 = *(_WORD *)(a1 + 422);
      if ( v18 < 2 )
        v19 = v110[1];
      else
        v19 = *((unsigned int *)v110 + 15);
      v124 = v19;
      v160 = v19;
      if ( v18 >= 2 )
      {
        v13 = v110[1];
        v153 = v13;
      }
LABEL_20:
      if ( (int)LfsPinOrMapData(a1, v137, *(_DWORD *)(a1 + 40), 1, 1, 1, &v161, &Src, &v118, v162) < 0 )
      {
        v24 = v118;
        if ( v118 )
        {
LABEL_29:
          CcUnpinData(v24);
          v21 = 0LL;
          Src = 0LL;
          v118 = 0LL;
        }
        else
        {
          v21 = Src;
        }
        v23 = QuadPart;
        goto LABEL_33;
      }
      if ( v161 || (v21 = Src, *(_DWORD *)Src != 1146241874) )
      {
        v24 = v118;
        goto LABEL_29;
      }
      v22 = *(_WORD *)(a1 + 422);
      if ( v22 < 2 )
        v23 = *((_QWORD *)Src + 1);
      else
        v23 = *((unsigned int *)Src + 15);
      QuadPart = v23;
      v159.QuadPart = v23;
      if ( v22 >= 2 )
      {
        v14 = *((_QWORD *)Src + 1);
        v154 = v14;
      }
LABEL_33:
      v25 = 0LL;
      v111 = 0LL;
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        v47 = v101 + 1;
        v101 = v47;
        v119 = v47;
        v48 = v21;
        v127 = v21;
        v148 = v21;
        v132 = v118;
        v121.QuadPart = v23;
        v157 = v23;
        Src = 0LL;
        v118 = 0LL;
        v44 = v110;
        v135 = v110;
        v149 = v110;
        v131 = Bcb;
        v45 = v124;
        v139 = v124;
        v158 = v124;
        v110 = 0LL;
        Bcb = 0LL;
        if ( v127 )
        {
          if ( v44 )
          {
            v49 = v48[4];
            v50 = v44[4];
            if ( (__int64)v49 < v50 )
            {
              v122 = v124;
              v123 = v124;
              v49 = v50;
            }
            else
            {
              v122 = QuadPart;
              v123 = QuadPart;
            }
            v6 = v49 >> *(_DWORD *)(a1 + 124);
            v126 = v6;
            v138 = v6;
            v17 = v108;
            v48 = v127;
            goto LABEL_104;
          }
          if ( v48 )
          {
            v122 = v23;
            v123 = v23;
            v51 = v48[4];
LABEL_98:
            v6 = v51 >> *(_DWORD *)(a1 + 124);
            v126 = v6;
            v138 = v6;
            v17 = v108;
            goto LABEL_104;
          }
        }
        if ( v44 )
        {
          v122 = v124;
          v123 = v124;
          v51 = v44[4];
          goto LABEL_98;
        }
        goto LABEL_102;
      }
      if ( v21 )
      {
        if ( !v110 )
        {
          v34 = *(_DWORD *)(a1 + 40);
          if ( (v21[2] & 1) != 0 && (signed __int64)v14 <= v21[4] )
            v34 = *((unsigned __int16 *)v21 + 12);
          v32 = ((QuadPart + (unsigned __int64)v34) >> 3)
              + (((v14 >> *(_DWORD *)(a1 + 124))
                + (QuadPart < (__int64)(-*(_DWORD *)(a1 + 40) & (v14 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                                - 3))))) << *(_DWORD *)(a1 + 124));
LABEL_49:
          v25 = v21;
          v111 = v21;
          v35 = QuadPart;
          goto LABEL_57;
        }
        v26 = *(_DWORD *)(a1 + 120);
        v27 = *(_DWORD *)(a1 + 40);
        v28 = -v27;
        v29 = v28 & (v14 << v26 >> ((unsigned __int8)v26 - 3));
        Size = v28 & (v13 << v26 >> ((unsigned __int8)v26 - 3));
        v30 = *(_DWORD *)(a1 + 124);
        LODWORD(v123) = v30;
        v134 = v13 >> v30;
        if ( (v21[2] & 1) != 0 && (signed __int64)v14 <= v21[4] )
          v31 = *((unsigned __int16 *)v21 + 12);
        else
          v31 = v27;
        v32 = ((QuadPart + (unsigned __int64)v31) >> 3) + (((v14 >> v30) + (QuadPart < v29)) << v30);
        if ( (v110[2] & 1) != 0 && (signed __int64)v13 <= v110[4] )
          v27 = *((unsigned __int16 *)v110 + 12);
        v33 = v124;
        v15 = ((v124 + (unsigned __int64)v27) >> 3) + ((v134 + (v124 < (__int64)Size)) << v123);
        v145 = v15;
        if ( (__int64)v32 > v15 )
          goto LABEL_49;
      }
      else if ( v110 )
      {
        v36 = *(_DWORD *)(a1 + 40);
        v37 = -v36 & (v13 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3));
        v38 = *(_DWORD *)(a1 + 124);
        v134 = v13 >> v38;
        if ( (v110[2] & 1) != 0 && (signed __int64)v13 <= v110[4] )
          v36 = *((unsigned __int16 *)v110 + 12);
        v33 = v124;
        v15 = ((v124 + (unsigned __int64)v36) >> 3) + ((v134 + (v124 < v37)) << v38);
        v145 = v15;
      }
      else
      {
        v33 = v124;
      }
      v25 = v110;
      v32 = v15;
      v35 = v33;
      v111 = v110;
LABEL_57:
      v39 = v101;
      if ( v25 )
      {
        if ( !v101 )
        {
          if ( *((_WORD *)v25 + 11) == (_WORD)v103 )
          {
            v136 = v32 >> *(_DWORD *)(a1 + 124);
            v155 = v136;
            v126 = v136;
            v138 = v136;
            v140 = *((unsigned int *)v25 + 15);
            v156 = v140;
            v122 = v140;
            v123 = v140;
            v16 = v32;
            v146 = v32;
            memmove(P, v25, *(unsigned int *)(a1 + 40));
            v101 = 1;
            v119 = 1;
            v25 = v111;
            v99 = *((_WORD *)v111 + 10);
            if ( v99 > 1u )
            {
              v40 = v103;
              goto LABEL_62;
            }
            goto LABEL_76;
          }
          v39 = v101;
        }
        if ( v39 )
        {
          if ( v136 != v32 >> *(_DWORD *)(a1 + 124) )
            goto LABEL_79;
          Size = *(unsigned int *)(a1 + 40);
          v134 = v140 + Size;
          if ( v140 + Size != v35 || v16 >= (__int64)v32 )
            goto LABEL_79;
          v41 = (_WORD)v103 == v99;
          if ( (unsigned __int16)v103 >= v99 )
          {
LABEL_71:
            if ( v41 )
            {
              v42 = *((_WORD *)v25 + 11);
              if ( v42 != (_WORD)v103 && v42 != 1 )
                goto LABEL_79;
            }
            v140 = v134;
            v156 = v134;
            v16 = v32;
            v146 = v32;
            memmove((char *)P + v101 * (unsigned int)Size, v25, Size);
            v119 = ++v101;
            v25 = v111;
            v43 = *((_WORD *)v111 + 11);
            if ( *((_WORD *)v111 + 10) == v43 )
            {
              v103 = 1;
              v99 = 1;
            }
            else
            {
              v99 = *((_WORD *)v111 + 10);
              v40 = v43;
              v103 = v43;
              if ( v99 > 1u )
              {
LABEL_62:
                LOWORD(v40) = v40 + 1;
                v103 = v40;
              }
            }
LABEL_76:
            v21 = Src;
          }
          else
          {
            if ( *((_WORD *)v25 + 11) == (_WORD)v103 )
            {
              v41 = (_WORD)v103 == v99;
              goto LABEL_71;
            }
LABEL_79:
            v25 = 0LL;
            v111 = 0LL;
          }
        }
        if ( v25 )
        {
          if ( v127 )
          {
            CcUnpinData(v132);
            v21 = Src;
          }
          v127 = v21;
          v148 = v21;
          v132 = v118;
          v121.QuadPart = QuadPart;
          v157 = QuadPart;
          Src = 0LL;
          v118 = 0LL;
          if ( v135 )
            CcUnpinData(v131);
          v44 = v110;
          v135 = v110;
          v149 = v110;
          v131 = Bcb;
          v45 = v124;
          v139 = v124;
          v158 = v124;
          v110 = 0LL;
          Bcb = 0LL;
          v46 = *(unsigned int *)(a1 + 40);
          v137.QuadPart += v46;
          v147 = v137;
          v17.QuadPart = v46 + v108.QuadPart;
          v108 = v17;
          v152 = v17;
          v25 = v111;
          v47 = v101;
          v48 = v127;
          goto LABEL_103;
        }
      }
      if ( v21 )
      {
        CcUnpinData(v118);
        Src = 0LL;
        v118 = 0LL;
        v25 = v111;
      }
      if ( v110 )
      {
        CcUnpinData(Bcb);
        v110 = 0LL;
        Bcb = 0LL;
        v25 = v111;
      }
      v45 = v139;
      v48 = v127;
      v47 = v101;
      v44 = v135;
LABEL_102:
      v17 = v108;
LABEL_103:
      v6 = v126;
LABEL_104:
      if ( !v25 || v47 >= v163 )
      {
        Src = v48;
        v118 = v132;
        QuadPart = v121.QuadPart;
        v159 = v121;
        v4 = 0LL;
        v148 = 0LL;
        v132 = 0LL;
        v110 = v44;
        Bcb = v131;
        v124 = v45;
        v160 = v45;
        v149 = 0LL;
        v131 = 0LL;
        v111 = 0LL;
        v8 = 1;
        v99 = 1;
        LOWORD(v103) = 1;
        v2 = v162;
        v5.QuadPart = v122;
        goto LABEL_107;
      }
    }
    v20 = Bcb;
    if ( !Bcb )
      goto LABEL_20;
    goto LABEL_19;
  }
LABEL_107:
  v52 = *(_QWORD *)(a1 + 104);
  if ( v52 == v6 )
  {
    v53 = v5;
    if ( *(_QWORD *)(a1 + 64) < v5.QuadPart )
      v53 = *(LARGE_INTEGER *)(a1 + 64);
  }
  else
  {
    v53 = *(LARGE_INTEGER *)(a1 + 64);
  }
  v121 = v53;
  if ( v53.QuadPart != *(_QWORD *)(a1 + 56) || (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v130 = v52;
  }
  else
  {
    v130 = ++v52;
    v98 = 1;
    v113 = 1;
  }
  while ( 1 )
  {
    v111 = 0LL;
    v54 = LfsPinOrMapData(a1, v53, *(_DWORD *)(a1 + 40), 1, 1, 1, &v161, &v112, &v120, v2);
    LODWORD(v123) = v54;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
      a1,
      (LARGE_INTEGER)v121.QuadPart,
      &v108,
      &v163);
    v56 = *(_DWORD *)(a1 + 428);
    if ( (v56 & 8) == 0 )
      goto LABEL_172;
    if ( v101 <= 1 )
    {
      if ( v99 == (_WORD)v103 || v99 == (unsigned __int16)v103 + 1 )
      {
        if ( v55 == QuadPart )
          v4 = (char *)Src;
        v111 = v4;
        if ( v55 == v124 && (!v4 || v110 && v110[4] > *((_QWORD *)Src + 4)) )
        {
          v4 = (char *)v110;
          v111 = v110;
        }
      }
      goto LABEL_165;
    }
    v57 = 0LL;
    v150 = 0LL;
    if ( v55 == v140 )
    {
      v4 = (char *)P + v55 - v122;
      v111 = v4;
      goto LABEL_140;
    }
    v58 = v122;
    if ( v122 > v55 || v55 >= v140 )
      goto LABEL_140;
    v57 = (char *)P + v55 - v122;
    v150 = v57;
    v59 = v133;
    v60 = v133 == 0;
    if ( v133 )
      goto LABEL_137;
    if ( (int)v123 < 0
      || v161 != (_BYTE)v133
      || *(_DWORD *)v112 != 1146241874
      || *((_QWORD *)v57 + 1) != *((_QWORD *)v112 + 1)
      || *((_WORD *)v57 + 12) != *((_WORD *)v112 + 12) )
    {
      goto LABEL_136;
    }
    if ( (_WORD)v103 != v99 )
      goto LABEL_131;
    if ( *((_WORD *)v112 + 11) != 1 )
    {
      if ( (_WORD)v103 == v99 )
        goto LABEL_135;
LABEL_131:
      if ( *((unsigned __int16 *)v112 + 11) != (unsigned __int16)v103 + 1 || *((_WORD *)v112 + 10) != v99 )
      {
        v58 = v122;
LABEL_135:
        v59 = v133;
LABEL_136:
        v60 = v59 == 0;
LABEL_137:
        if ( v60 )
          v59 = v58;
        v133 = v59;
        v134 = v59;
LABEL_140:
        if ( v57 )
        {
          v164 = *((_QWORD *)v57 + 1);
          v61 = *(_DWORD *)(a1 + 40);
          v62 = (v164 >> *(_DWORD *)(a1 + 124))
              + (v55 < (__int64)(-v61 & (v164 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3))));
          if ( v10 != *((_QWORD *)v57 + 4) && v62 != v52 )
            goto LABEL_143;
          if ( (*((_DWORD *)v57 + 4) & 1) != 0 )
          {
            *(_QWORD *)(a1 + 104) = v52;
            v63 = v56 & 0xFFFFFFEF;
            *(_DWORD *)(a1 + 428) = v63;
            *(_QWORD *)(a1 + 280) = *((_QWORD *)v57 + 4);
            v64 = *((unsigned __int16 *)v57 + 12);
            if ( v64 >= *(_DWORD *)(a1 + 80) && v64 <= v61 && *(unsigned __int16 *)(a1 + 96) <= v61 - v64 )
            {
              *(_DWORD *)(a1 + 428) = v63 | 0x10;
              *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v57 + 12);
            }
            **(_QWORD **)(a1 + 200) = *(_QWORD *)(a1 + 280);
            *(_DWORD *)(a1 + 428) &= ~4u;
            v65 = *(_DWORD *)(a1 + 428);
            v66 = v108;
            if ( (v65 & 0x10) != 0 )
              v66.QuadPart = v55;
            *(LARGE_INTEGER *)(a1 + 64) = v66;
            v4 = 0LL;
            if ( v98 )
              *(_DWORD *)(a1 + 428) = v65 | 1;
            IsLastRecordRestart = LfsIsLastRecordRestart(a1, v57, v55);
            v10 = *((_QWORD *)v57 + 4);
          }
          else
          {
            v4 = 0LL;
            IsLastRecordRestart = 0;
            v10 = v164;
          }
          goto LABEL_202;
        }
        v54 = v123;
        goto LABEL_165;
      }
    }
    v150 = 0LL;
    v54 = v123;
LABEL_165:
    if ( v4 )
    {
      v67 = *((_QWORD *)v4 + 4);
      if ( v10 >= v67 )
      {
        if ( v10 > v67 )
          v4 = 0LL;
        v111 = v4;
      }
      else if ( v52 != (unsigned __int64)v67 >> *(_DWORD *)(a1 + 124) )
      {
        v4 = 0LL;
        v111 = 0LL;
      }
    }
LABEL_172:
    if ( v54 < 0 )
    {
      LOBYTE(v164) = 2;
      goto LABEL_208;
    }
    if ( v161 )
    {
      LOBYTE(v164) = 1;
      goto LABEL_208;
    }
    v68 = v112;
    v69 = *((_QWORD *)v112 + 1);
    v62 = v69 >> *(_DWORD *)(a1 + 124);
    if ( v10 != v69 && v62 != v52 )
    {
LABEL_143:
      LOBYTE(v164) = (v62 + 1 == v52) + 3;
      goto LABEL_208;
    }
    if ( v99 == (_WORD)v103 )
    {
      v70 = *((_WORD *)v112 + 11);
      if ( v70 != 1 && (!(_BYTE)v164 || v70 != *((_WORD *)v112 + 10)) )
        break;
      goto LABEL_185;
    }
    if ( *((_WORD *)v112 + 10) != v99 || *((unsigned __int16 *)v112 + 11) != (unsigned __int16)v103 + 1 )
      break;
LABEL_185:
    if ( v4 && *((_QWORD *)v4 + 4) > (signed __int64)v69 )
    {
      v106 = 1;
      LOBYTE(v164) = 6;
      goto LABEL_208;
    }
    v4 = 0LL;
    v111 = 0LL;
    v71 = v112;
    if ( (*((_DWORD *)v112 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v52;
      v72 = v56 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v72;
      if ( (v72 & 8) != 0 )
      {
        *(_QWORD *)(a1 + 280) = v71[4];
        v73 = *((unsigned __int16 *)v71 + 12);
        if ( v73 >= *(_DWORD *)(a1 + 80) )
        {
          v74 = *(_DWORD *)(a1 + 40);
          if ( v73 <= v74 && *(unsigned __int16 *)(a1 + 96) <= v74 - v73 )
          {
            *(_DWORD *)(a1 + 428) = v72 | 0x10;
            *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v71 + 12);
          }
        }
      }
      else
      {
        *(_QWORD *)(a1 + 280) = v68[1];
      }
      **(_QWORD **)(a1 + 200) = *(_QWORD *)(a1 + 280);
      *(_DWORD *)(a1 + 428) &= ~4u;
      v75 = *(_DWORD *)(a1 + 428);
      v76 = v108;
      if ( (v75 & 0x10) != 0 )
        v76.QuadPart = v55;
      *(LARGE_INTEGER *)(a1 + 64) = v76;
      if ( v98 )
        *(_DWORD *)(a1 + 428) = v75 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v112, v55);
    }
    else
    {
      IsLastRecordRestart = 0;
    }
    v99 = *((_WORD *)v112 + 10);
    LOWORD(v103) = *((_WORD *)v112 + 11);
    v10 = *((_QWORD *)v112 + 1);
LABEL_202:
    v142 = v10;
    v96 = 1;
    if ( (_BYTE)v163 )
    {
      v130 = ++v52;
      v98 = 1;
      v113 = 1;
    }
    v53 = v108;
    v121 = v108;
    if ( v120 )
    {
      CcUnpinData(v120);
      v120 = 0LL;
    }
    LOBYTE(v164) = 0;
    v2 = v162;
  }
  LOBYTE(v164) = 5;
LABEL_208:
  if ( v4 )
  {
    *(_QWORD *)(a1 + 104) = v52;
    v77 = *((_QWORD *)v4 + 4);
    *(_QWORD *)(a1 + 280) = v77;
    **(_QWORD **)(a1 + 200) = v77;
    *(_DWORD *)(a1 + 428) &= ~4u;
    v78 = *(_DWORD *)(a1 + 428);
    v79 = *((unsigned __int16 *)v4 + 12);
    if ( v79 < *(_DWORD *)(a1 + 80)
      || (v80 = *(_DWORD *)(a1 + 40), v79 > v80)
      || v80 - v79 < *(unsigned __int16 *)(a1 + 96) )
    {
      *(_DWORD *)(a1 + 428) = v78 & 0xFFFFFFEF;
      *(LARGE_INTEGER *)(a1 + 64) = v108;
    }
    else
    {
      *(_DWORD *)(a1 + 428) = v78 | 0x10;
      *(_QWORD *)(a1 + 64) = v55;
      *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v4 + 12);
    }
    if ( v98 )
      *(_DWORD *)(a1 + 428) |= 1u;
    v81 = LfsIsLastRecordRestart(a1, v4, v55);
    v10 = *((_QWORD *)v4 + 4);
    v142 = v10;
  }
  else
  {
    v81 = v96 != 0 ? IsLastRecordRestart : 0;
  }
  v97 = v81;
  if ( (_BYTE)v163 )
    v130 = ++v52;
  v82 = v108;
  v121 = v108;
  v136 = v52;
  if ( v106 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 14LL) & 1) != 0 )
  {
    v99 = 2;
    LOWORD(v103) = 1;
    goto LABEL_240;
  }
  v83 = v99;
  if ( (_WORD)v103 == v99 )
  {
    if ( (_BYTE)v163 )
    {
      v99 = 2;
      LOWORD(v103) = 1;
    }
    else
    {
      v107 = 1;
      while ( 1 )
      {
        if ( v128 )
        {
          CcUnpinData(v128);
          v128 = 0LL;
        }
        v84 = LfsPinOrMapData(a1, v108, *(_DWORD *)(a1 + 40), 1, 1, 1, &v161, (PVOID *)&v143, &v128, v162);
        *(_DWORD *)(a1 + 428) |= 0x100000u;
        if ( v161 )
          goto LABEL_238;
        if ( v84 >= 0 )
          break;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
          a1,
          (LARGE_INTEGER)v108.QuadPart,
          &v108,
          &v163);
        if ( (_BYTE)v163 )
        {
          v130 = ++v52;
          v99 = 2;
          LOWORD(v103) = 1;
        }
        ++v107;
        v125 = ++v109;
        if ( (_BYTE)v163 )
          goto LABEL_240;
      }
      v105 = v143[11];
      if ( v105 != v107
        || !(unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsCheckSubsequentLogPage)(
                               a1,
                               v143,
                               (LARGE_INTEGER)v108.QuadPart,
                               v52) )
      {
LABEL_238:
        v86 = 1;
        v83 = v99;
        *(_DWORD *)(a1 + 428) |= 0x200000u;
        goto LABEL_242;
      }
      v99 = *(_WORD *)(v85 + 20) + 1;
      LOWORD(v103) = v105;
      if ( qword_1C0078578 )
      {
        v100 = 1;
        v114 = 1;
      }
    }
LABEL_240:
    v83 = v99;
  }
  v86 = 0;
LABEL_242:
  if ( !v86 )
  {
    v87 = v83 - (unsigned __int16)v103 - 1;
    v141 = v87;
    *(_DWORD *)(a1 + 428) |= 0x400000u;
    v109 += v87;
    v125 = v109;
    while ( 1 )
    {
      v141 = v87 - 1;
      if ( !v87 )
        break;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
        a1,
        (LARGE_INTEGER)v108.QuadPart,
        &v108,
        &v163);
      if ( (_BYTE)v163 )
        v130 = ++v52;
    }
    if ( v128 )
    {
      CcUnpinData(v128);
      v128 = 0LL;
    }
    if ( !v100
      && (int)LfsPinOrMapData(a1, v108, *(_DWORD *)(a1 + 40), 1, 1, 1, &v161, (PVOID *)&v143, &v128, v162) >= 0
      && !v161
      && (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsCheckSubsequentLogPage)(
                            a1,
                            v143,
                            (LARGE_INTEGER)v108.QuadPart,
                            v52) )
    {
      if ( !qword_1C0078578 )
      {
        switch ( (unsigned __int8)v164 )
        {
          case 1u:
            *v162 = 4;
            break;
          case 2u:
            *v162 = 5;
            break;
          case 3u:
            *v162 = 6;
            break;
          case 4u:
            *v162 = 7;
            break;
          case 5u:
            *v162 = 8;
            break;
          case 6u:
            *v162 = 9;
            break;
        }
        ExRaiseStatus(-1073741774);
      }
      v100 = 1;
      v114 = 1;
    }
  }
  if ( v120 )
  {
    CcUnpinData(v120);
    v120 = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x400) == 0 )
  {
    v88 = v136;
    v130 = v136;
    v89 = v109;
    if ( v100 )
    {
      if ( v109 < 0x140000u / *(_DWORD *)(a1 + 40) )
        v89 = 0x140000u / *(_DWORD *)(a1 + 40);
      v109 = v89;
      v125 = v89;
    }
    if ( v133 )
    {
      v90 = (char *)P + v133 - v122;
      v151 = v90;
      v91 = v101 - (unsigned int)(v133 - v122) / *(_DWORD *)(a1 + 40);
      v102 = v91;
      v119 = v91;
      if ( !v4 )
      {
        v102 = --v91;
        v119 = v91;
      }
LABEL_281:
      while ( v91 )
      {
        if ( *(__int16 *)(a1 + 422) < 2 )
          v92 = *(LARGE_INTEGER *)(v90 + 8);
        else
          v92.QuadPart = *((unsigned int *)v90 + 15);
        LfsPinOrMapData(a1, v92, *(_DWORD *)(a1 + 40), 1, 0, 1, &v161, &v112, &v120, v162);
        memmove(v112, v90, *(unsigned int *)(a1 + 40));
        if ( *(__int16 *)(a1 + 422) < 2 )
          *((_QWORD *)v112 + 1) = *((_QWORD *)v112 + 4);
        else
          *((_DWORD *)v112 + 15) = 0;
        *((_WORD *)v112 + 11) = 1;
        *((_WORD *)v112 + 10) = 1;
        *(_DWORD *)(a1 + 428) |= 0x800000u;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsFlushLogPages)(
          a1,
          v93,
          (LARGE_INTEGER)v92.QuadPart,
          *(unsigned int *)(a1 + 40),
          &v120);
        v89 = v109;
        if ( v109 && v92.QuadPart == v82.QuadPart )
        {
          v82.QuadPart += *(unsigned int *)(a1 + 40);
          v121 = v82;
          v89 = v109 - 1;
          v109 = v89;
          v125 = v89;
        }
        v90 += *(unsigned int *)(a1 + 40);
        v151 = v90;
        v91 = v102 - 1;
        v102 = v91;
        v119 = v91;
      }
      v88 = v136;
    }
    else if ( v4 )
    {
      v90 = v4;
      v151 = v4;
      v91 = 1;
      v102 = 1;
      v119 = 1;
      goto LABEL_281;
    }
    v164 = *(_QWORD *)(a1 + 272);
    LODWORD(v164) = *(_DWORD *)(a1 + 48) & v164;
    while ( 1 )
    {
      v109 = v89 - 1;
      v125 = v89 - 1;
      if ( !v89 || v82.QuadPart == v164 )
        break;
      if ( v120 )
      {
        CcUnpinData(v120);
        v120 = 0LL;
      }
      if ( (int)LfsPinOrMapData(a1, v82, *(_DWORD *)(a1 + 40), 1, 1, 1, &v161, &v112, &v120, v162) >= 0
        && (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsCheckSubsequentLogPage)(
                              a1,
                              v112,
                              (LARGE_INTEGER)v82.QuadPart,
                              v88) )
      {
        *v94 = 1145127234;
        *(_DWORD *)(a1 + 428) |= 0x1000000u;
        LfsFlushLogPages(a1, v94, v95, *(unsigned int *)(a1 + 40), &v120);
      }
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
        a1,
        (LARGE_INTEGER)v82.QuadPart,
        &v121,
        &v163);
      if ( (_BYTE)v163 )
        v130 = ++v88;
      v82 = v121;
      v89 = v109;
    }
  }
  if ( v10 == v7 )
  {
    if ( v97 && (*(_DWORD *)(a1 + 428) & 0x40000) != 0 )
      v8 = 11;
    *v162 = v8;
  }
  else
  {
    *v162 = (v10 != *(_QWORD *)(a1 + 280)) + 2;
  }
  if ( v131 )
    CcUnpinData(v131);
  if ( v132 )
    CcUnpinData(v132);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v118 )
    CcUnpinData(v118);
  if ( v120 )
    CcUnpinData(v120);
  if ( v128 )
    CcUnpinData(v128);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
