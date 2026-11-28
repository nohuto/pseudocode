/*
 * XREFs of LfsFindLastLsn @ 0x1C012D4A0
 * Callers:
 *     LfsRestartLogFile @ 0x1C012C65C (LfsRestartLogFile.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     LfsCheckSubsequentLogPage @ 0x1C012A4C0 (LfsCheckSubsequentLogPage.c)
 *     LfsFlushLogPages @ 0x1C012A544 (LfsFlushLogPages.c)
 *     LfsIsLastRecordRestart @ 0x1C012AD54 (LfsIsLastRecordRestart.c)
 *     LfsNextLogPageOffset @ 0x1C012ADB0 (LfsNextLogPageOffset.c)
 *     LfsPinOrMapData @ 0x1C012F46C (LfsPinOrMapData.c)
 */

void __fastcall LfsFindLastLsn(__int64 a1, int *a2)
{
  int *v2; // r8
  char *v4; // rsi
  __int64 v5; // r9
  unsigned __int64 v6; // rdx
  __int64 v7; // r12
  int v8; // ebx
  int v9; // ecx
  __int64 v10; // r15
  __int64 v11; // rcx
  int v12; // eax
  _QWORD *v13; // r9
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rsi
  signed __int64 v16; // rbx
  signed __int64 v17; // r14
  signed __int64 v18; // rcx
  int v19; // r9d
  __int16 v20; // cx
  __int64 v21; // rdx
  _QWORD *v22; // r10
  __int16 v23; // ax
  __int64 v24; // rdx
  unsigned int v25; // r8d
  _QWORD *v26; // rax
  char *v27; // r10
  signed __int64 v28; // r11
  unsigned __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // r14
  __int64 v32; // rdi
  int v33; // edi
  __int64 v34; // r11
  __int64 v35; // rax
  _QWORD *v36; // rdi
  unsigned __int64 v37; // r10
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  int v40; // edi
  int v41; // r9d
  __int64 v42; // rcx
  int v43; // edx
  char v44; // al
  unsigned __int16 v45; // cx
  int v46; // eax
  char v47; // al
  char v48; // di
  __int64 v49; // r14
  unsigned int v50; // r8d
  char *v51; // rdi
  int v52; // ecx
  __int64 v53; // rdi
  LARGE_INTEGER v54; // rsi
  __int64 v55; // rdx
  char v56; // al
  __int64 v57; // rdx
  __int16 v58; // ax
  _QWORD *v59; // rdx
  int v60; // r9d
  int v61; // ecx
  signed __int64 v62; // rax
  PVOID v63; // rcx
  PVOID v64; // rcx
  int v65; // edx
  unsigned int v66; // r11d
  __int64 v67; // r9
  __int64 v68; // rbx
  int v69; // ecx
  unsigned int v70; // edx
  unsigned __int64 v71; // rax
  __int64 v72; // rdx
  unsigned int v73; // r9d
  __int64 v74; // r11
  unsigned int v75; // r11d
  __int64 v76; // r9
  int v77; // ecx
  unsigned int v78; // ecx
  int v79; // ecx
  bool v80; // zf
  __int16 v81; // dx
  unsigned __int16 v82; // cx
  unsigned __int16 v83; // dx
  __int64 v84; // rax
  unsigned __int64 v85; // rdx
  char *v86; // rdi
  __int64 v87; // rcx
  __int64 v88; // r8
  bool v89; // zf
  int v90; // r8d
  __int64 v91; // rcx
  int v92; // r9d
  int v93; // ecx
  signed __int64 v94; // rax
  int v95; // r11d
  int v96; // eax
  char v97; // al
  int v98; // edi
  int v99; // edi
  int v100; // edi
  int v101; // edi
  int v102; // edi
  _DWORD *v103; // rdx
  LARGE_INTEGER v104; // r8
  bool IsLastRecordRestart; // [rsp+50h] [rbp-1F8h]
  char v106; // [rsp+51h] [rbp-1F7h]
  unsigned int v107; // [rsp+58h] [rbp-1F0h]
  int v108; // [rsp+58h] [rbp-1F0h]
  int v109; // [rsp+5Ch] [rbp-1ECh]
  char v110; // [rsp+64h] [rbp-1E4h]
  char v111; // [rsp+66h] [rbp-1E2h]
  __int16 v112; // [rsp+66h] [rbp-1E2h]
  signed __int64 v113; // [rsp+68h] [rbp-1E0h] BYREF
  __int64 v114; // [rsp+70h] [rbp-1D8h]
  unsigned int v115; // [rsp+78h] [rbp-1D0h]
  __int16 v116; // [rsp+7Ch] [rbp-1CCh]
  char *v117; // [rsp+80h] [rbp-1C8h] BYREF
  _QWORD *v118; // [rsp+88h] [rbp-1C0h]
  void *v119; // [rsp+90h] [rbp-1B8h] BYREF
  char v120; // [rsp+98h] [rbp-1B0h]
  char v121; // [rsp+99h] [rbp-1AFh]
  void *Src; // [rsp+A0h] [rbp-1A8h] BYREF
  __int64 v123; // [rsp+A8h] [rbp-1A0h]
  PVOID v124; // [rsp+B0h] [rbp-198h] BYREF
  PVOID v125; // [rsp+B8h] [rbp-190h] BYREF
  int v126; // [rsp+C0h] [rbp-188h]
  int v127; // [rsp+C4h] [rbp-184h]
  PVOID Bcb; // [rsp+C8h] [rbp-180h] BYREF
  __int64 v129; // [rsp+D0h] [rbp-178h]
  __int64 v130; // [rsp+D8h] [rbp-170h]
  unsigned int v131; // [rsp+E0h] [rbp-168h]
  unsigned __int64 v132; // [rsp+E8h] [rbp-160h]
  __int64 v133; // [rsp+F0h] [rbp-158h]
  _QWORD *v134; // [rsp+F8h] [rbp-150h]
  PVOID v135; // [rsp+100h] [rbp-148h] BYREF
  PVOID P; // [rsp+108h] [rbp-140h]
  signed __int64 v137; // [rsp+110h] [rbp-138h] BYREF
  __int64 v138; // [rsp+118h] [rbp-130h]
  __int64 v139; // [rsp+120h] [rbp-128h]
  __int64 v140; // [rsp+128h] [rbp-120h]
  PVOID v141; // [rsp+130h] [rbp-118h]
  PVOID v142; // [rsp+138h] [rbp-110h]
  __int64 v143; // [rsp+140h] [rbp-108h]
  char *v144; // [rsp+148h] [rbp-100h]
  __int64 v145; // [rsp+150h] [rbp-F8h]
  unsigned __int64 v146; // [rsp+158h] [rbp-F0h]
  int v147; // [rsp+160h] [rbp-E8h]
  __int64 v148; // [rsp+168h] [rbp-E0h]
  __int64 v149; // [rsp+170h] [rbp-D8h] BYREF
  size_t Size; // [rsp+178h] [rbp-D0h]
  signed __int64 v151; // [rsp+180h] [rbp-C8h]
  unsigned __int64 v152; // [rsp+188h] [rbp-C0h]
  unsigned __int64 v153; // [rsp+190h] [rbp-B8h]
  __int64 v154; // [rsp+198h] [rbp-B0h]
  _QWORD *v155; // [rsp+1A0h] [rbp-A8h]
  char *v156; // [rsp+1A8h] [rbp-A0h]
  char *v157; // [rsp+1B0h] [rbp-98h]
  char *v158; // [rsp+1B8h] [rbp-90h]
  signed __int64 v159; // [rsp+1C0h] [rbp-88h]
  unsigned __int64 v160; // [rsp+1C8h] [rbp-80h]
  unsigned __int64 v161; // [rsp+1D0h] [rbp-78h]
  unsigned __int64 v162; // [rsp+1D8h] [rbp-70h]
  __int64 v163; // [rsp+1E0h] [rbp-68h]
  __int64 v164; // [rsp+1E8h] [rbp-60h]
  __int64 v165; // [rsp+1F0h] [rbp-58h]
  __int64 v166; // [rsp+1F8h] [rbp-50h]
  signed __int64 v167; // [rsp+200h] [rbp-48h]
  char v168; // [rsp+250h] [rbp+8h] BYREF
  int *v169; // [rsp+258h] [rbp+10h]
  int v170; // [rsp+260h] [rbp+18h] BYREF
  char v171; // [rsp+268h] [rbp+20h]

  v169 = a2;
  v2 = a2;
  v4 = 0LL;
  IsLastRecordRestart = 0;
  v110 = 0;
  v171 = 0;
  v115 = 0;
  Bcb = 0LL;
  v135 = 0LL;
  v123 = 0LL;
  v125 = 0LL;
  Src = 0LL;
  v133 = 0LL;
  v124 = 0LL;
  v117 = 0LL;
  v111 = 0;
  v106 = 0;
  v5 = 0LL;
  v130 = 0LL;
  v138 = 0LL;
  v6 = 0LL;
  v132 = 0LL;
  v107 = 0;
  v134 = 0LL;
  v129 = 0LL;
  v142 = 0LL;
  v144 = 0LL;
  v137 = 0LL;
  v141 = 0LL;
  P = 0LL;
  v143 = 0LL;
  v7 = *(_QWORD *)(a1 + 280);
  v8 = 1;
  LOWORD(v170) = 1;
  LOWORD(v109) = 1;
  v9 = *(_DWORD *)(a1 + 428);
  v10 = LfsLi0;
  if ( (v9 & 0x10) != 0 )
    v10 = v7;
  LOBYTE(v116) = (v9 & 0x10) != 0;
  if ( (v9 & 8) != 0 )
  {
    if ( *(__int16 *)(a1 + 422) >= 2 )
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 40);
      v145 = (unsigned int)(2 * v11);
      v154 = v145;
      v113 = (unsigned int)(18 * v11);
      v159 = v113;
      v12 = 16;
      v127 = 16;
    }
    else
    {
      v11 = *(unsigned int *)(a1 + 40);
      v113 = *(_QWORD *)(a1 + 56) - v11;
      v159 = v113;
      v145 = v113 - v11;
      v154 = v113 - v11;
      v12 = 1;
      v127 = 1;
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v12 * v11), 0x7273664Cu);
    v14 = v160;
    v15 = v161;
    v16 = v151;
    v152 = v162;
    v17 = v153;
    LODWORD(v18) = v113;
    while ( 1 )
    {
      LOBYTE(v13) = 1;
      if ( (int)LfsPinOrMapData(
                  a1,
                  v18,
                  *(_DWORD *)(a1 + 40),
                  (_DWORD)v13,
                  1,
                  1,
                  (__int64)&v168,
                  (__int64)&v117,
                  (__int64)&v124,
                  (__int64)v169) < 0 )
        break;
      if ( v168 || *(_DWORD *)v117 != 1146241874 )
      {
        v63 = v124;
LABEL_130:
        CcUnpinData(v63);
        v117 = 0LL;
        v124 = 0LL;
        goto LABEL_14;
      }
      v20 = *(_WORD *)(a1 + 422);
      if ( v20 >= 2 )
        v21 = *((unsigned int *)v117 + 15);
      else
        v21 = *((_QWORD *)v117 + 1);
      v133 = v21;
      v167 = v21;
      if ( v20 >= 2 )
      {
        v14 = *((_QWORD *)v117 + 1);
        v160 = v14;
      }
LABEL_14:
      LOBYTE(v19) = 1;
      if ( (int)LfsPinOrMapData(
                  a1,
                  v145,
                  *(_DWORD *)(a1 + 40),
                  v19,
                  1,
                  1,
                  (__int64)&v168,
                  (__int64)&Src,
                  (__int64)&v125,
                  (__int64)v169) < 0 )
      {
        v64 = v125;
        if ( v125 )
        {
LABEL_133:
          CcUnpinData(v64);
          v22 = 0LL;
          Src = 0LL;
          v125 = 0LL;
        }
        else
        {
          v22 = Src;
        }
        v24 = v123;
        goto LABEL_21;
      }
      if ( v168 || (v22 = Src, *(_DWORD *)Src != 1146241874) )
      {
        v64 = v125;
        goto LABEL_133;
      }
      v23 = *(_WORD *)(a1 + 422);
      if ( v23 >= 2 )
        v24 = *((unsigned int *)Src + 15);
      else
        v24 = *((_QWORD *)Src + 1);
      v123 = v24;
      v166 = v24;
      if ( v23 >= 2 )
      {
        v15 = *((_QWORD *)Src + 1);
        v161 = v15;
      }
LABEL_21:
      v13 = 0LL;
      v118 = 0LL;
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        v25 = v107 + 1;
        v107 = v25;
        v126 = v25;
        v26 = v22;
        v134 = v22;
        v155 = v22;
        v142 = v125;
        v129 = v24;
        v164 = v24;
        Src = 0LL;
        v125 = 0LL;
        v27 = v117;
        v144 = v117;
        v156 = v117;
        v141 = v124;
        v28 = v133;
        v137 = v133;
        v165 = v133;
        v117 = 0LL;
        v124 = 0LL;
        if ( v134 )
        {
          if ( v27 )
          {
            v29 = v26[4];
            v30 = *((_QWORD *)v27 + 4);
            if ( (__int64)v29 >= v30 )
            {
              v130 = v123;
              v114 = v123;
            }
            else
            {
              v130 = v133;
              v114 = v133;
              v29 = v30;
            }
            v6 = v29 >> *(_DWORD *)(a1 + 124);
            v132 = v6;
            v146 = v6;
            LODWORD(v18) = v113;
            v26 = v134;
            goto LABEL_27;
          }
          if ( v26 )
          {
            v130 = v24;
            v114 = v24;
            v85 = v26[4];
LABEL_195:
            v6 = v85 >> *(_DWORD *)(a1 + 124);
            v132 = v6;
            v146 = v6;
            LODWORD(v18) = v113;
            goto LABEL_27;
          }
        }
        if ( v27 )
        {
          v130 = v133;
          v114 = v133;
          v85 = *((_QWORD *)v27 + 4);
          goto LABEL_195;
        }
        goto LABEL_199;
      }
      if ( v22 )
      {
        if ( !v117 )
        {
          v73 = *(_DWORD *)(a1 + 40);
          if ( (v22[2] & 1) != 0 && (signed __int64)v15 <= v22[4] )
            v73 = *((unsigned __int16 *)v22 + 12);
          v71 = ((v123 + (unsigned __int64)v73) >> 3)
              + (((v15 >> *(_DWORD *)(a1 + 124))
                + (v123 < (__int64)(-*(_DWORD *)(a1 + 40) & (v15 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                            - 3))))) << *(_DWORD *)(a1 + 124));
LABEL_152:
          v13 = v22;
          v118 = v22;
          v74 = v123;
          goto LABEL_160;
        }
        v65 = *(_DWORD *)(a1 + 120);
        v66 = *(_DWORD *)(a1 + 40);
        v67 = -v66;
        v68 = v67 & (v15 << v65 >> ((unsigned __int8)v65 - 3));
        Size = v67 & (v14 << v65 >> ((unsigned __int8)v65 - 3));
        v69 = *(_DWORD *)(a1 + 124);
        LODWORD(v114) = v69;
        v139 = v14 >> v69;
        if ( (v22[2] & 1) != 0 && (signed __int64)v15 <= v22[4] )
          v70 = *((unsigned __int16 *)v22 + 12);
        else
          v70 = v66;
        v71 = ((v123 + (unsigned __int64)v70) >> 3) + (((v15 >> v69) + (v123 < v68)) << v69);
        if ( (*((_DWORD *)v117 + 4) & 1) != 0 && (signed __int64)v14 <= *((_QWORD *)v117 + 4) )
          v66 = *((unsigned __int16 *)v117 + 12);
        v72 = v133;
        v16 = ((v133 + (unsigned __int64)v66) >> 3) + ((v139 + (v133 < (__int64)Size)) << v114);
        v151 = v16;
        if ( (__int64)v71 > v16 )
          goto LABEL_152;
      }
      else if ( v117 )
      {
        v75 = *(_DWORD *)(a1 + 40);
        v76 = -v75 & (v14 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3));
        v77 = *(_DWORD *)(a1 + 124);
        v139 = v14 >> v77;
        if ( (*((_DWORD *)v117 + 4) & 1) != 0 && (signed __int64)v14 <= *((_QWORD *)v117 + 4) )
          v75 = *((unsigned __int16 *)v117 + 12);
        v72 = v133;
        v16 = ((v133 + (unsigned __int64)v75) >> 3) + ((v139 + (v133 < v76)) << v77);
        v151 = v16;
      }
      else
      {
        v72 = v133;
      }
      v13 = v117;
      v71 = v16;
      v74 = v72;
      v118 = v117;
LABEL_160:
      v78 = v107;
      if ( v13 )
      {
        if ( !v107 )
        {
          if ( *((_WORD *)v13 + 11) == (_WORD)v109 )
          {
            v152 = v71 >> *(_DWORD *)(a1 + 124);
            v162 = v152;
            v132 = v152;
            v146 = v152;
            v138 = *((unsigned int *)v13 + 15);
            v163 = v138;
            v130 = v138;
            v114 = v138;
            v17 = v71;
            v153 = v71;
            memmove(P, v13, *(unsigned int *)(a1 + 40));
            v107 = 1;
            v126 = 1;
            v13 = v118;
            v170 = *((unsigned __int16 *)v118 + 10);
            if ( (unsigned __int16)v170 > 1u )
            {
              v79 = v109;
              goto LABEL_165;
            }
            goto LABEL_179;
          }
          v78 = v107;
        }
        if ( v78 )
        {
          if ( v152 != v71 >> *(_DWORD *)(a1 + 124) )
            goto LABEL_182;
          Size = *(unsigned int *)(a1 + 40);
          v139 = v138 + Size;
          if ( v138 + Size != v74 || v17 >= (__int64)v71 )
            goto LABEL_182;
          v80 = (_WORD)v109 == (unsigned __int16)v170;
          if ( (unsigned __int16)v109 >= (unsigned __int16)v170 )
          {
LABEL_174:
            if ( v80 )
            {
              v81 = *((_WORD *)v13 + 11);
              if ( v81 != (_WORD)v109 && v81 != 1 )
                goto LABEL_182;
            }
            v138 = v139;
            v163 = v139;
            v17 = v71;
            v153 = v71;
            memmove((char *)P + v107 * (unsigned int)Size, v13, Size);
            v126 = ++v107;
            v13 = v118;
            v82 = *((_WORD *)v118 + 10);
            v83 = *((_WORD *)v118 + 11);
            if ( v82 == v83 )
            {
              v109 = 1;
              v170 = 1;
            }
            else
            {
              v170 = v82;
              v79 = v83;
              v109 = v83;
              if ( (unsigned __int16)v170 > 1u )
              {
LABEL_165:
                LOWORD(v79) = v79 + 1;
                v109 = v79;
              }
            }
LABEL_179:
            v22 = Src;
          }
          else
          {
            if ( *((_WORD *)v13 + 11) == (_WORD)v109 )
            {
              v80 = (_WORD)v109 == (unsigned __int16)v170;
              goto LABEL_174;
            }
LABEL_182:
            v13 = 0LL;
            v118 = 0LL;
          }
        }
        if ( v13 )
        {
          if ( v134 )
          {
            CcUnpinData(v142);
            v22 = Src;
          }
          v134 = v22;
          v155 = v22;
          v142 = v125;
          v129 = v123;
          v164 = v123;
          Src = 0LL;
          v125 = 0LL;
          if ( v144 )
            CcUnpinData(v141);
          v27 = v117;
          v144 = v117;
          v156 = v117;
          v141 = v124;
          v28 = v133;
          v137 = v133;
          v165 = v133;
          v117 = 0LL;
          v124 = 0LL;
          v84 = *(unsigned int *)(a1 + 40);
          v145 += v84;
          v154 = v145;
          v18 = v84 + v113;
          v113 = v18;
          v159 = v18;
          v13 = v118;
          v25 = v107;
          v26 = v134;
          goto LABEL_200;
        }
      }
      if ( v22 )
      {
        CcUnpinData(v125);
        Src = 0LL;
        v125 = 0LL;
        v13 = v118;
      }
      if ( v117 )
      {
        CcUnpinData(v124);
        v117 = 0LL;
        v124 = 0LL;
        v13 = v118;
      }
      v28 = v137;
      v26 = v134;
      v27 = v144;
      v25 = v107;
LABEL_199:
      LODWORD(v18) = v113;
LABEL_200:
      v6 = v132;
LABEL_27:
      if ( !v13 || v25 >= v127 )
      {
        Src = v26;
        v125 = v142;
        v123 = v129;
        v166 = v129;
        v4 = 0LL;
        v155 = 0LL;
        v142 = 0LL;
        v117 = v27;
        v124 = v141;
        v133 = v28;
        v167 = v28;
        v156 = 0LL;
        v141 = 0LL;
        v118 = 0LL;
        v8 = 1;
        LOWORD(v109) = 1;
        v2 = v169;
        v5 = v130;
        goto LABEL_29;
      }
    }
    v63 = v124;
    if ( !v124 )
      goto LABEL_14;
    goto LABEL_130;
  }
LABEL_29:
  v31 = *(_QWORD *)(a1 + 104);
  if ( v31 == v6 )
  {
    v32 = v5;
    if ( *(_QWORD *)(a1 + 64) < v5 )
      v32 = *(_QWORD *)(a1 + 64);
  }
  else
  {
    v32 = *(_QWORD *)(a1 + 64);
  }
  v129 = v32;
  if ( v32 != *(_QWORD *)(a1 + 56) || (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v140 = v31;
  }
  else
  {
    v140 = ++v31;
    v171 = 1;
    v120 = 1;
  }
  LODWORD(v114) = 1;
  while ( 1 )
  {
    v118 = 0LL;
    LOBYTE(v5) = 1;
    v33 = LfsPinOrMapData(
            a1,
            v32,
            *(_DWORD *)(a1 + 40),
            v5,
            1,
            1,
            (__int64)&v168,
            (__int64)&v119,
            (__int64)&Bcb,
            (__int64)v2);
    v127 = v33;
    LfsNextLogPageOffset(a1, v129, &v113, &v170);
    LODWORD(v5) = *(_DWORD *)(a1 + 428);
    if ( (v5 & 8) == 0 )
      goto LABEL_50;
    if ( v107 <= 1 )
    {
      if ( (_WORD)v114 == (_WORD)v109 || (unsigned __int16)v114 == (unsigned __int16)v109 + 1 )
      {
        if ( v34 == v123 )
          v4 = (char *)Src;
        v118 = v4;
        if ( v34 == v133 && (!v4 || v117 && *((_QWORD *)v117 + 4) > *((_QWORD *)Src + 4)) )
        {
          v4 = v117;
          v118 = v117;
        }
      }
      goto LABEL_45;
    }
    v86 = 0LL;
    v157 = 0LL;
    if ( v34 == v138 )
    {
      v4 = (char *)P + v34 - v130;
      v118 = v4;
      goto LABEL_227;
    }
    v87 = v130;
    if ( v130 <= v34 && v34 < v138 )
      break;
LABEL_227:
    if ( !v86 )
      goto LABEL_220;
    v90 = *(_DWORD *)(a1 + 40);
    v91 = (*((_QWORD *)v86 + 1) >> *(_DWORD *)(a1 + 124))
        + (v34 < (-v90 & (*((_QWORD *)v86 + 1) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3))));
    if ( v10 != *((_QWORD *)v86 + 4) && v91 != v31 )
    {
      v39 = v91 + 1;
      goto LABEL_55;
    }
    if ( (*((_DWORD *)v86 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v31;
      v92 = v5 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v92;
      *(_QWORD *)(a1 + 280) = *((_QWORD *)v86 + 4);
      if ( *(unsigned __int16 *)(a1 + 96) <= v90 - (unsigned int)*((unsigned __int16 *)v86 + 12) )
      {
        *(_DWORD *)(a1 + 428) = v92 | 0x10;
        *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v86 + 12);
      }
      **(_QWORD **)(a1 + 200) = *(_QWORD *)(a1 + 280);
      *(_DWORD *)(a1 + 428) &= ~4u;
      v93 = *(_DWORD *)(a1 + 428);
      v94 = v113;
      if ( (v93 & 0x10) != 0 )
        v94 = v34;
      *(_QWORD *)(a1 + 64) = v94;
      v4 = 0LL;
      if ( v171 )
        *(_DWORD *)(a1 + 428) = v93 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, (__int64)v86, v34);
      v10 = *((_QWORD *)v86 + 4);
LABEL_115:
      v148 = v10;
      goto LABEL_116;
    }
    v4 = 0LL;
    IsLastRecordRestart = 0;
    v10 = *((_QWORD *)v86 + 1);
    v148 = v10;
LABEL_116:
    v110 = 1;
    if ( (_BYTE)v170 )
    {
      v140 = ++v31;
      v171 = 1;
      v120 = 1;
    }
    LODWORD(v32) = v113;
    v129 = v113;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LOBYTE(v116) = 0;
    v2 = v169;
  }
  v86 = (char *)P + v34 - v130;
  v157 = v86;
  v88 = v143;
  v89 = v143 == 0;
  if ( v143 )
  {
LABEL_224:
    if ( v89 )
      v88 = v87;
    v143 = v88;
    v139 = v88;
    goto LABEL_227;
  }
  if ( v127 < 0
    || v168
    || *(_DWORD *)v119 != 1146241874
    || *((_QWORD *)v86 + 1) != *((_QWORD *)v119 + 1)
    || *((_WORD *)v86 + 12) != *((_WORD *)v119 + 12) )
  {
LABEL_223:
    v89 = v88 == 0;
    goto LABEL_224;
  }
  if ( (_WORD)v109 == (_WORD)v114 )
  {
    if ( *((_WORD *)v119 + 11) == 1 )
      goto LABEL_219;
    if ( (_WORD)v109 == (_WORD)v114 )
    {
LABEL_222:
      v88 = v143;
      goto LABEL_223;
    }
  }
  if ( *((unsigned __int16 *)v119 + 11) != (unsigned __int16)v109 + 1 || *((_WORD *)v119 + 10) != (_WORD)v114 )
  {
    v87 = v130;
    goto LABEL_222;
  }
LABEL_219:
  v157 = 0LL;
LABEL_220:
  v33 = v127;
LABEL_45:
  if ( v4 )
  {
    v35 = *((_QWORD *)v4 + 4);
    if ( v10 < v35 )
    {
      if ( v31 != (unsigned __int64)v35 >> *(_DWORD *)(a1 + 124) )
      {
        v4 = 0LL;
        v118 = 0LL;
      }
    }
    else
    {
      if ( v10 > v35 )
        v4 = 0LL;
      v118 = v4;
    }
  }
LABEL_50:
  if ( v33 < 0 )
  {
    v40 = 2;
    goto LABEL_56;
  }
  if ( v168 )
  {
    v40 = 1;
    goto LABEL_56;
  }
  v36 = v119;
  v37 = *((_QWORD *)v119 + 1);
  v38 = v37 >> *(_DWORD *)(a1 + 124);
  if ( v10 != v37 && v38 != v31 )
  {
    v39 = v38 + 1;
LABEL_55:
    v40 = 4 - (v31 != v39);
    goto LABEL_56;
  }
  if ( (_WORD)v114 == (_WORD)v109 )
  {
    v58 = *((_WORD *)v119 + 11);
    if ( v58 != 1 && (!(_BYTE)v116 || v58 != *((_WORD *)v119 + 10)) )
      goto LABEL_254;
    goto LABEL_103;
  }
  if ( *((_WORD *)v119 + 10) == (_WORD)v114 && *((unsigned __int16 *)v119 + 11) == (unsigned __int16)v109 + 1 )
  {
LABEL_103:
    if ( v4 && *((_QWORD *)v4 + 4) > (signed __int64)v37 )
    {
      v111 = 1;
      v40 = 6;
      goto LABEL_56;
    }
    v4 = 0LL;
    v118 = 0LL;
    v59 = v119;
    if ( (*((_DWORD *)v119 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v31;
      v60 = v5 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v60;
      if ( (v60 & 8) != 0 )
      {
        *(_QWORD *)(a1 + 280) = v59[4];
        if ( *(unsigned __int16 *)(a1 + 96) <= *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v59 + 12) )
        {
          *(_DWORD *)(a1 + 428) = v60 | 0x10;
          *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v59 + 12);
        }
      }
      else
      {
        *(_QWORD *)(a1 + 280) = v36[1];
      }
      **(_QWORD **)(a1 + 200) = *(_QWORD *)(a1 + 280);
      *(_DWORD *)(a1 + 428) &= ~4u;
      v61 = *(_DWORD *)(a1 + 428);
      v62 = v113;
      if ( (v61 & 0x10) != 0 )
        v62 = v34;
      *(_QWORD *)(a1 + 64) = v62;
      if ( v171 )
        *(_DWORD *)(a1 + 428) = v61 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, (__int64)v119, v34);
    }
    else
    {
      IsLastRecordRestart = 0;
    }
    LODWORD(v114) = *((unsigned __int16 *)v119 + 10);
    LOWORD(v109) = *((_WORD *)v119 + 11);
    v10 = *((_QWORD *)v119 + 1);
    goto LABEL_115;
  }
LABEL_254:
  v40 = 5;
LABEL_56:
  v41 = 0;
  if ( v4 )
  {
    *(_QWORD *)(a1 + 104) = v31;
    v42 = *((_QWORD *)v4 + 4);
    *(_QWORD *)(a1 + 280) = v42;
    **(_QWORD **)(a1 + 200) = v42;
    *(_DWORD *)(a1 + 428) &= ~4u;
    v43 = *(_DWORD *)(a1 + 428);
    if ( *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v4 + 12) < *(unsigned __int16 *)(a1 + 96) )
    {
      *(_DWORD *)(a1 + 428) = v43 & 0xFFFFFFEF;
      *(_QWORD *)(a1 + 64) = v113;
    }
    else
    {
      *(_DWORD *)(a1 + 428) = v43 | 0x10;
      *(_QWORD *)(a1 + 64) = v34;
      *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v4 + 12);
    }
    if ( v171 )
      *(_DWORD *)(a1 + 428) |= 1u;
    v44 = LfsIsLastRecordRestart(a1, (__int64)v4, v34);
    v10 = *((_QWORD *)v4 + 4);
    v148 = v10;
    v41 = 0;
  }
  else
  {
    v44 = v110 != 0 && IsLastRecordRestart;
  }
  v171 = v44;
  if ( (_BYTE)v170 )
    v140 = ++v31;
  v129 = v113;
  v137 = v113;
  v139 = v31;
  if ( v111 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 14LL) & 1) != 0 )
  {
    LODWORD(v114) = 2;
    LOWORD(v109) = 1;
    goto LABEL_264;
  }
  v45 = v114;
  if ( (_WORD)v109 == (_WORD)v114 )
  {
    if ( (_BYTE)v170 )
    {
      LODWORD(v114) = 2;
      LOWORD(v109) = 1;
    }
    else
    {
      v112 = 1;
      while ( 1 )
      {
        if ( v135 )
        {
          CcUnpinData(v135);
          v135 = 0LL;
        }
        LOBYTE(v41) = 1;
        v46 = LfsPinOrMapData(
                a1,
                v113,
                *(_DWORD *)(a1 + 40),
                v41,
                1,
                1,
                (__int64)&v168,
                (__int64)&v149,
                (__int64)&v135,
                (__int64)v169);
        *(_DWORD *)(a1 + 428) |= 0x100000u;
        v41 = 0;
        if ( v168 )
          goto LABEL_74;
        if ( v46 >= 0 )
          break;
        LfsNextLogPageOffset(a1, v113, &v113, &v170);
        v41 = 0;
        if ( (_BYTE)v170 )
        {
          v140 = ++v31;
          LODWORD(v114) = 2;
          LOWORD(v109) = 1;
        }
        ++v112;
        v131 = ++v115;
        if ( (_BYTE)v170 )
          goto LABEL_264;
      }
      v116 = *(_WORD *)(v149 + 22);
      if ( v116 != v112 || (v56 = LfsCheckSubsequentLogPage(a1, v149, v113, v31), v41 = 0, !v56) )
      {
LABEL_74:
        v47 = 1;
        v45 = v114;
        *(_DWORD *)(a1 + 428) |= 0x200000u;
        goto LABEL_75;
      }
      LODWORD(v114) = (unsigned __int16)(*(_WORD *)(v57 + 20) + 1);
      LOWORD(v109) = v116;
      if ( qword_1C00835F8 )
      {
        v106 = 1;
        v121 = 1;
      }
    }
LABEL_264:
    v45 = v114;
  }
  v47 = 0;
LABEL_75:
  if ( v47 )
    goto LABEL_76;
  v95 = v45 - (unsigned __int16)v109 - 1;
  v147 = v95;
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  v115 += v95;
  v131 = v115;
  while ( 1 )
  {
    v147 = v95 - 1;
    if ( !v95 )
      break;
    LfsNextLogPageOffset(a1, v113, &v113, &v170);
    v41 = 0;
    if ( (_BYTE)v170 )
      v140 = ++v31;
  }
  if ( v135 )
  {
    CcUnpinData(v135);
    v41 = 0;
    v135 = 0LL;
  }
  if ( v106
    || (LOBYTE(v41) = 1,
        v96 = LfsPinOrMapData(
                a1,
                v113,
                *(_DWORD *)(a1 + 40),
                v41,
                1,
                1,
                (__int64)&v168,
                (__int64)&v149,
                (__int64)&v135,
                (__int64)v169),
        v41 = 0,
        v96 < 0)
    || v168
    || (v97 = LfsCheckSubsequentLogPage(a1, v149, v113, v31), v41 = 0, !v97) )
  {
LABEL_76:
    v48 = v106;
  }
  else
  {
    if ( !qword_1C00835F8 )
    {
      v98 = v40 - 1;
      if ( v98 )
      {
        v99 = v98 - 1;
        if ( v99 )
        {
          v100 = v99 - 1;
          if ( v100 )
          {
            v101 = v100 - 1;
            if ( v101 )
            {
              v102 = v101 - 1;
              if ( v102 )
              {
                if ( v102 == 1 )
                  *v169 = 9;
              }
              else
              {
                *v169 = 8;
              }
            }
            else
            {
              *v169 = 7;
            }
          }
          else
          {
            *v169 = 6;
          }
        }
        else
        {
          *v169 = 5;
        }
      }
      else
      {
        *v169 = 4;
      }
      ExRaiseStatus(-1073741774);
    }
    v48 = 1;
    v121 = 1;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    v41 = 0;
    Bcb = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x400) == 0 )
  {
    v49 = v139;
    v140 = v139;
    v50 = v115;
    if ( v48 )
    {
      if ( v115 < 0x140000u / *(_DWORD *)(a1 + 40) )
        v50 = 0x140000u / *(_DWORD *)(a1 + 40);
      v115 = v50;
      v131 = v50;
    }
    if ( v143 )
    {
      v51 = (char *)P + v143 - v130;
      v158 = v51;
      v52 = v107 - (unsigned int)(v143 - v130) / *(_DWORD *)(a1 + 40);
      v108 = v52;
      v126 = v52;
      if ( !v4 )
      {
        v108 = --v52;
        v126 = v52;
      }
LABEL_84:
      while ( v52 )
      {
        if ( *(__int16 *)(a1 + 422) >= 2 )
          v54.QuadPart = *((unsigned int *)v51 + 15);
        else
          v54 = *(LARGE_INTEGER *)(v51 + 8);
        LOBYTE(v41) = 1;
        LfsPinOrMapData(
          a1,
          v54.LowPart,
          *(_DWORD *)(a1 + 40),
          v41,
          0,
          1,
          (__int64)&v168,
          (__int64)&v119,
          (__int64)&Bcb,
          (__int64)v169);
        memmove(v119, v51, *(unsigned int *)(a1 + 40));
        if ( *(__int16 *)(a1 + 422) >= 2 )
          *((_DWORD *)v119 + 15) = 0;
        else
          *((_QWORD *)v119 + 1) = *((_QWORD *)v119 + 4);
        *((_WORD *)v119 + 11) = 1;
        *((_WORD *)v119 + 10) = 1;
        *(_DWORD *)(a1 + 428) |= 0x800000u;
        LfsFlushLogPages(a1, v55, v54, *(_DWORD *)(a1 + 40), &Bcb);
        v50 = v115;
        v41 = 0;
        if ( v115 && v54.QuadPart == v129 )
        {
          v129 += *(unsigned int *)(a1 + 40);
          v137 = v129;
          v50 = v115 - 1;
          v115 = v50;
          v131 = v50;
        }
        v51 += *(unsigned int *)(a1 + 40);
        v158 = v51;
        v52 = v108 - 1;
        v108 = v52;
        v126 = v52;
      }
    }
    else if ( v4 )
    {
      v51 = v4;
      v158 = v4;
      v52 = 1;
      v108 = 1;
      v126 = 1;
      goto LABEL_84;
    }
    v138 = *(_QWORD *)(a1 + 272);
    LODWORD(v138) = *(_DWORD *)(a1 + 48) & v138;
    v53 = v129;
    while ( 1 )
    {
      v115 = v50 - 1;
      v131 = v50 - 1;
      if ( !v50 || v53 == v138 )
        break;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      LOBYTE(v41) = 1;
      if ( (int)LfsPinOrMapData(
                  a1,
                  v53,
                  *(_DWORD *)(a1 + 40),
                  v41,
                  1,
                  1,
                  (__int64)&v168,
                  (__int64)&v119,
                  (__int64)&Bcb,
                  (__int64)v169) >= 0
        && LfsCheckSubsequentLogPage(a1, (__int64)v119, v53, v49) )
      {
        *v103 = 1145127234;
        *(_DWORD *)(a1 + 428) |= 0x1000000u;
        LfsFlushLogPages(a1, (__int64)v103, v104, *(_DWORD *)(a1 + 40), &Bcb);
      }
      LfsNextLogPageOffset(a1, v53, &v137, &v170);
      v41 = 0;
      if ( (_BYTE)v170 )
        v140 = ++v49;
      v53 = v137;
      v50 = v115;
    }
  }
  if ( v10 == v7 )
  {
    if ( v171 && (*(_DWORD *)(a1 + 428) & 0x40000) != 0 )
      v8 = 11;
    *v169 = v8;
  }
  else
  {
    *v169 = (v10 != *(_QWORD *)(a1 + 280)) + 2;
  }
  if ( v141 )
    CcUnpinData(v141);
  if ( v142 )
    CcUnpinData(v142);
  if ( v124 )
    CcUnpinData(v124);
  if ( v125 )
    CcUnpinData(v125);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v135 )
    CcUnpinData(v135);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
