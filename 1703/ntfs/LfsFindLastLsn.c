/*
 * XREFs of LfsFindLastLsn @ 0x1C012DB74
 * Callers:
 *     LfsRestartLogFile @ 0x1C012ADDC (LfsRestartLogFile.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 *     LfsPinOrMapData @ 0x1C0116628 (LfsPinOrMapData.c)
 *     LfsNextLogPageOffset @ 0x1C0116700 (LfsNextLogPageOffset.c)
 *     LfsFlushLogPages @ 0x1C012F7F4 (LfsFlushLogPages.c)
 *     LfsIsLastRecordRestart @ 0x1C012F874 (LfsIsLastRecordRestart.c)
 *     LfsCheckSubsequentLogPage @ 0x1C012F8D4 (LfsCheckSubsequentLogPage.c)
 */

void __fastcall LfsFindLastLsn(__int64 a1, int *a2)
{
  int *v2; // r8
  char *v4; // rsi
  LARGE_INTEGER v5; // rcx
  LARGE_INTEGER v6; // rdx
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
  __int16 v17; // cx
  __int64 v18; // rdx
  _DWORD *v19; // r10
  __int16 v20; // ax
  __int64 v21; // rdx
  _QWORD *v22; // r9
  unsigned int v23; // ecx
  _QWORD *v24; // rax
  __int64 v25; // r11
  _QWORD *v26; // r8
  __int64 v27; // r10
  unsigned __int64 v28; // rdx
  __int64 v29; // rax
  LARGE_INTEGER v30; // r14
  LARGE_INTEGER v31; // rdi
  int v32; // edi
  __int64 v33; // r11
  int v34; // r9d
  __int64 v35; // rax
  _QWORD *v36; // rdi
  unsigned __int64 v37; // r10
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  int v40; // edi
  __int64 v41; // rcx
  int v42; // edx
  char v43; // al
  unsigned __int16 v44; // cx
  int v45; // eax
  __int64 v46; // rdx
  char v47; // al
  char v48; // di
  LARGE_INTEGER v49; // r14
  unsigned int v50; // r8d
  char *v51; // rdi
  int v52; // ecx
  LARGE_INTEGER v53; // rsi
  __int64 v54; // rdx
  __int64 v55; // rdi
  PVOID v56; // rcx
  PVOID v57; // rcx
  int v58; // edx
  unsigned int v59; // r11d
  __int64 v60; // r9
  __int64 v61; // rbx
  int v62; // ecx
  unsigned int v63; // edx
  unsigned __int64 v64; // rax
  __int64 v65; // rdx
  unsigned int v66; // r9d
  __int64 v67; // r11
  unsigned int v68; // r11d
  __int64 v69; // r9
  int v70; // ecx
  unsigned int v71; // ecx
  int v72; // ecx
  bool v73; // zf
  __int16 v74; // dx
  unsigned __int16 v75; // cx
  unsigned __int16 v76; // dx
  __int64 v77; // rax
  unsigned __int64 v78; // rdx
  char *v79; // rdi
  __int64 v80; // rcx
  LARGE_INTEGER v81; // r8
  bool v82; // zf
  int v83; // r8d
  __int64 v84; // rcx
  unsigned int v85; // r9d
  int v86; // ecx
  LARGE_INTEGER v87; // rax
  __int16 v88; // ax
  _QWORD *v89; // rdx
  unsigned int v90; // r9d
  int v91; // ecx
  LARGE_INTEGER v92; // rax
  int v93; // r11d
  int v94; // edi
  int v95; // edi
  int v96; // edi
  int v97; // edi
  int v98; // edi
  _DWORD *v99; // rdx
  __int64 v100; // r8
  char IsLastRecordRestart; // [rsp+50h] [rbp-1F8h]
  char v102; // [rsp+51h] [rbp-1F7h]
  unsigned int v103; // [rsp+54h] [rbp-1F4h]
  int v104; // [rsp+54h] [rbp-1F4h]
  int v105; // [rsp+5Ch] [rbp-1ECh]
  char v106; // [rsp+64h] [rbp-1E4h]
  char v107; // [rsp+66h] [rbp-1E2h]
  __int16 v108; // [rsp+66h] [rbp-1E2h]
  char v109; // [rsp+68h] [rbp-1E0h]
  __int16 v110; // [rsp+68h] [rbp-1E0h]
  unsigned __int16 v111; // [rsp+70h] [rbp-1D8h]
  unsigned int v112; // [rsp+78h] [rbp-1D0h]
  unsigned int v113; // [rsp+78h] [rbp-1D0h]
  LARGE_INTEGER v114; // [rsp+80h] [rbp-1C8h] BYREF
  _QWORD *v115; // [rsp+88h] [rbp-1C0h] BYREF
  _QWORD *v116; // [rsp+90h] [rbp-1B8h]
  void *v117; // [rsp+98h] [rbp-1B0h] BYREF
  char v118; // [rsp+A0h] [rbp-1A8h]
  char v119; // [rsp+A1h] [rbp-1A7h]
  void *Src; // [rsp+A8h] [rbp-1A0h] BYREF
  __int64 v121; // [rsp+B0h] [rbp-198h]
  PVOID v122; // [rsp+B8h] [rbp-190h] BYREF
  PVOID v123; // [rsp+C0h] [rbp-188h] BYREF
  int v124; // [rsp+C8h] [rbp-180h]
  int v125; // [rsp+CCh] [rbp-17Ch]
  PVOID Bcb; // [rsp+D0h] [rbp-178h] BYREF
  __int64 v127; // [rsp+D8h] [rbp-170h]
  __int64 QuadPart; // [rsp+E0h] [rbp-168h]
  __int64 v129; // [rsp+E8h] [rbp-160h]
  unsigned int v130; // [rsp+F0h] [rbp-158h]
  _QWORD *v131; // [rsp+F8h] [rbp-150h]
  PVOID v132; // [rsp+100h] [rbp-148h] BYREF
  PVOID P; // [rsp+108h] [rbp-140h]
  LARGE_INTEGER v134; // [rsp+110h] [rbp-138h] BYREF
  LARGE_INTEGER v135; // [rsp+118h] [rbp-130h]
  LARGE_INTEGER v136; // [rsp+120h] [rbp-128h]
  LARGE_INTEGER v137; // [rsp+128h] [rbp-120h]
  PVOID v138; // [rsp+130h] [rbp-118h]
  PVOID v139; // [rsp+138h] [rbp-110h]
  LARGE_INTEGER v140; // [rsp+140h] [rbp-108h]
  _QWORD *v141; // [rsp+148h] [rbp-100h]
  __int64 v142; // [rsp+150h] [rbp-F8h]
  LARGE_INTEGER v143; // [rsp+158h] [rbp-F0h]
  LARGE_INTEGER v144; // [rsp+160h] [rbp-E8h]
  int v145; // [rsp+168h] [rbp-E0h]
  __int64 v146; // [rsp+170h] [rbp-D8h]
  _WORD *v147; // [rsp+178h] [rbp-D0h] BYREF
  size_t Size; // [rsp+180h] [rbp-C8h]
  signed __int64 v149; // [rsp+188h] [rbp-C0h]
  LARGE_INTEGER v150; // [rsp+190h] [rbp-B8h]
  unsigned __int64 v151; // [rsp+198h] [rbp-B0h]
  LARGE_INTEGER v152; // [rsp+1A0h] [rbp-A8h]
  _DWORD *v153; // [rsp+1A8h] [rbp-A0h]
  _QWORD *v154; // [rsp+1B0h] [rbp-98h]
  char *v155; // [rsp+1B8h] [rbp-90h]
  char *v156; // [rsp+1C0h] [rbp-88h]
  LARGE_INTEGER v157; // [rsp+1C8h] [rbp-80h]
  unsigned __int64 v158; // [rsp+1D0h] [rbp-78h]
  unsigned __int64 v159; // [rsp+1D8h] [rbp-70h]
  LARGE_INTEGER v160; // [rsp+1E0h] [rbp-68h]
  LARGE_INTEGER v161; // [rsp+1E8h] [rbp-60h]
  __int64 v162; // [rsp+1F0h] [rbp-58h]
  __int64 v163; // [rsp+1F8h] [rbp-50h]
  __int64 v164; // [rsp+200h] [rbp-48h]
  __int64 v165; // [rsp+208h] [rbp-40h]
  char v166; // [rsp+250h] [rbp+8h] BYREF
  int *v167; // [rsp+258h] [rbp+10h]
  int v168; // [rsp+260h] [rbp+18h] BYREF
  char v169; // [rsp+268h] [rbp+20h]

  v167 = a2;
  v2 = a2;
  v4 = 0LL;
  IsLastRecordRestart = 0;
  v109 = 0;
  v169 = 0;
  v112 = 0;
  Bcb = 0LL;
  v132 = 0LL;
  v121 = 0LL;
  v123 = 0LL;
  Src = 0LL;
  v129 = 0LL;
  v122 = 0LL;
  v115 = 0LL;
  v107 = 0;
  v102 = 0;
  v106 = 0;
  v5.QuadPart = 0LL;
  QuadPart = 0LL;
  v135.QuadPart = 0LL;
  v6.QuadPart = 0LL;
  v114.QuadPart = 0LL;
  v103 = 0;
  v131 = 0LL;
  v142 = 0LL;
  v139 = 0LL;
  v141 = 0LL;
  v127 = 0LL;
  v138 = 0LL;
  P = 0LL;
  v140.QuadPart = 0LL;
  v7 = *(_QWORD *)(a1 + 280);
  v8 = 1;
  LOWORD(v168) = 1;
  LOWORD(v105) = 1;
  v9 = *(_DWORD *)(a1 + 428);
  if ( (v9 & 0x10) != 0 )
  {
    v10 = v7;
    v106 = 1;
  }
  else
  {
    v10 = LfsLi0;
  }
  if ( (v9 & 8) != 0 )
  {
    if ( *(__int16 *)(a1 + 422) >= 2 )
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 40);
      v143.QuadPart = (unsigned int)(2 * v11);
      v152 = v143;
      v134.QuadPart = (unsigned int)(18 * v11);
      v157 = v134;
      v12 = 16;
      v125 = 16;
    }
    else
    {
      v11 = *(unsigned int *)(a1 + 40);
      v134.QuadPart = *(_QWORD *)(a1 + 56) - v11;
      v157 = v134;
      v143.QuadPart = v134.QuadPart - v11;
      v152.QuadPart = v134.QuadPart - v11;
      v12 = 1;
      v125 = 1;
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v12 * v11), 0x7273664Cu);
    v13 = v158;
    v14 = v159;
    v15 = v149;
    v150 = v160;
    v16 = v151;
    while ( (int)LfsPinOrMapData(a1, v134, *(_DWORD *)(a1 + 40), 1, 1, 1, &v166, (PVOID *)&v115, &v122, v167) >= 0 )
    {
      if ( v166 || *(_DWORD *)v115 != 1146241874 )
      {
        v56 = v122;
LABEL_104:
        CcUnpinData(v56);
        v115 = 0LL;
        v122 = 0LL;
        goto LABEL_14;
      }
      v17 = *(_WORD *)(a1 + 422);
      if ( v17 >= 2 )
        v18 = *((unsigned int *)v115 + 15);
      else
        v18 = v115[1];
      v129 = v18;
      v165 = v18;
      if ( v17 >= 2 )
      {
        v13 = v115[1];
        v158 = v13;
      }
LABEL_14:
      if ( (int)LfsPinOrMapData(a1, v143, *(_DWORD *)(a1 + 40), 1, 1, 1, &v166, &Src, &v123, v167) < 0 )
      {
        v57 = v123;
        if ( v123 )
        {
LABEL_107:
          CcUnpinData(v57);
          v19 = 0LL;
          Src = 0LL;
          v123 = 0LL;
        }
        else
        {
          v19 = Src;
        }
        v21 = v121;
        goto LABEL_21;
      }
      if ( v166 || (v19 = Src, *(_DWORD *)Src != 1146241874) )
      {
        v57 = v123;
        goto LABEL_107;
      }
      v20 = *(_WORD *)(a1 + 422);
      if ( v20 >= 2 )
        v21 = *((unsigned int *)Src + 15);
      else
        v21 = *((_QWORD *)Src + 1);
      v121 = v21;
      v164 = v21;
      if ( v20 >= 2 )
      {
        v14 = *((_QWORD *)Src + 1);
        v159 = v14;
      }
LABEL_21:
      v22 = 0LL;
      v116 = 0LL;
      if ( *(__int16 *)(a1 + 422) >= 2 )
      {
        if ( v19 )
        {
          if ( v115 )
          {
            v58 = *(_DWORD *)(a1 + 120);
            v59 = *(_DWORD *)(a1 + 40);
            v60 = -v59;
            v61 = v60 & (v14 << v58 >> ((unsigned __int8)v58 - 3));
            Size = v60 & (v13 << v58 >> ((unsigned __int8)v58 - 3));
            v62 = *(_DWORD *)(a1 + 124);
            v136.QuadPart = v13 >> v62;
            if ( (v19[4] & 1) != 0 && (signed __int64)v14 <= *((_QWORD *)v19 + 4) )
              v63 = *((unsigned __int16 *)v19 + 12);
            else
              v63 = v59;
            v64 = ((v121 + (unsigned __int64)v63) >> 3) + (((v14 >> v62) + (v121 < v61)) << v62);
            if ( (v115[2] & 1) != 0 && (signed __int64)v13 <= v115[4] )
              v59 = *((unsigned __int16 *)v115 + 12);
            v65 = v129;
            v15 = ((v129 + (unsigned __int64)v59) >> 3) + ((v136.QuadPart + (v129 < (__int64)Size)) << v62);
            v149 = v15;
            if ( (__int64)v64 <= v15 )
              goto LABEL_133;
          }
          else
          {
            v66 = *(_DWORD *)(a1 + 40);
            if ( (v19[4] & 1) != 0 && (signed __int64)v14 <= *((_QWORD *)v19 + 4) )
              v66 = *((unsigned __int16 *)v19 + 12);
            v64 = ((v121 + (unsigned __int64)v66) >> 3)
                + (((v14 >> *(_DWORD *)(a1 + 124))
                  + (v121 < (__int64)(-*(_DWORD *)(a1 + 40) & (v14 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                              - 3))))) << *(_DWORD *)(a1 + 124));
          }
          v22 = v19;
          v116 = v19;
          v67 = v121;
        }
        else
        {
          if ( v115 )
          {
            v68 = *(_DWORD *)(a1 + 40);
            v69 = -v68 & (v13 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3));
            v70 = *(_DWORD *)(a1 + 124);
            v136.QuadPart = v13 >> v70;
            if ( (v115[2] & 1) != 0 && (signed __int64)v13 <= v115[4] )
              v68 = *((unsigned __int16 *)v115 + 12);
            v65 = v129;
            v15 = ((v129 + (unsigned __int64)v68) >> 3) + ((v136.QuadPart + (v129 < v69)) << v70);
            v149 = v15;
          }
          else
          {
            v65 = v129;
          }
LABEL_133:
          v22 = v115;
          v64 = v15;
          v67 = v65;
          v116 = v115;
        }
        v71 = v103;
        if ( !v22 )
          goto LABEL_163;
        if ( !v103 )
        {
          if ( *((_WORD *)v22 + 11) == (_WORD)v105 )
          {
            v150.QuadPart = v64 >> *(_DWORD *)(a1 + 124);
            v160 = v150;
            v114 = v150;
            v144 = v150;
            v135.QuadPart = *((unsigned int *)v22 + 15);
            v161 = v135;
            QuadPart = v135.QuadPart;
            v16 = v64;
            v151 = v64;
            memmove(P, v22, *(unsigned int *)(a1 + 40));
            v103 = 1;
            v124 = 1;
            v22 = v116;
            v168 = *((unsigned __int16 *)v116 + 10);
            if ( (unsigned __int16)v168 > 1u )
            {
              v72 = v105;
              goto LABEL_139;
            }
            goto LABEL_153;
          }
          v71 = v103;
        }
        if ( v71 )
        {
          if ( v150.QuadPart != v64 >> *(_DWORD *)(a1 + 124) )
            goto LABEL_156;
          Size = *(unsigned int *)(a1 + 40);
          v136.QuadPart = v135.QuadPart + Size;
          if ( v135.QuadPart + Size != v67 || v16 >= (__int64)v64 )
            goto LABEL_156;
          v73 = (_WORD)v105 == (unsigned __int16)v168;
          if ( (unsigned __int16)v105 >= (unsigned __int16)v168 )
          {
LABEL_148:
            if ( v73 )
            {
              v74 = *((_WORD *)v22 + 11);
              if ( v74 != (_WORD)v105 && v74 != 1 )
                goto LABEL_156;
            }
            v135 = v136;
            v161 = v136;
            v16 = v64;
            v151 = v64;
            memmove((char *)P + v103 * (unsigned int)Size, v22, Size);
            v124 = ++v103;
            v22 = v116;
            v75 = *((_WORD *)v116 + 10);
            v76 = *((_WORD *)v116 + 11);
            if ( v75 == v76 )
            {
              v105 = 1;
              v168 = 1;
            }
            else
            {
              v168 = v75;
              v72 = v76;
              v105 = v76;
              if ( (unsigned __int16)v168 > 1u )
              {
LABEL_139:
                LOWORD(v72) = v72 + 1;
                v105 = v72;
              }
            }
LABEL_153:
            v19 = Src;
          }
          else
          {
            if ( *((_WORD *)v22 + 11) == (_WORD)v105 )
            {
              v73 = (_WORD)v105 == (unsigned __int16)v168;
              goto LABEL_148;
            }
LABEL_156:
            v22 = 0LL;
            v116 = 0LL;
          }
        }
        if ( v22 )
        {
          if ( v131 )
          {
            CcUnpinData(v139);
            v19 = Src;
          }
          v131 = v19;
          v153 = v19;
          v139 = v123;
          v142 = v121;
          v162 = v121;
          Src = 0LL;
          v123 = 0LL;
          if ( v141 )
            CcUnpinData(v138);
          v26 = v115;
          v141 = v115;
          v154 = v115;
          v138 = v122;
          v27 = v129;
          v127 = v129;
          v163 = v129;
          v115 = 0LL;
          v122 = 0LL;
          v77 = *(unsigned int *)(a1 + 40);
          v143.QuadPart += v77;
          v152 = v143;
          v134.QuadPart += v77;
          v157 = v134;
          v22 = v116;
        }
        else
        {
LABEL_163:
          if ( v19 )
          {
            CcUnpinData(v123);
            Src = 0LL;
            v123 = 0LL;
            v22 = v116;
          }
          if ( v115 )
          {
            CcUnpinData(v122);
            v115 = 0LL;
            v122 = 0LL;
            v22 = v116;
          }
          v27 = v127;
          v26 = v141;
        }
        v24 = v131;
        v23 = v103;
        v25 = v142;
        goto LABEL_174;
      }
      v23 = v103 + 1;
      v103 = v23;
      v124 = v23;
      v24 = v19;
      v131 = v19;
      v153 = v19;
      v139 = v123;
      v25 = v21;
      v142 = v21;
      v162 = v21;
      Src = 0LL;
      v123 = 0LL;
      v26 = v115;
      v141 = v115;
      v154 = v115;
      v138 = v122;
      v27 = v129;
      v127 = v129;
      v163 = v129;
      v115 = 0LL;
      v122 = 0LL;
      if ( v131 )
      {
        if ( v26 )
        {
          v28 = v24[4];
          v29 = v26[4];
          if ( (__int64)v28 < v29 )
          {
            QuadPart = v129;
            v28 = v29;
          }
          else
          {
            QuadPart = v121;
          }
          v6.QuadPart = v28 >> *(_DWORD *)(a1 + 124);
          v114 = v6;
          v144 = v6;
          v24 = v131;
          goto LABEL_27;
        }
        if ( v24 )
        {
          QuadPart = v121;
          v78 = v24[4];
LABEL_169:
          v6.QuadPart = v78 >> *(_DWORD *)(a1 + 124);
          v114 = v6;
          v144 = v6;
          goto LABEL_27;
        }
      }
      if ( v26 )
      {
        QuadPart = v129;
        v78 = v26[4];
        goto LABEL_169;
      }
LABEL_174:
      v6 = v114;
LABEL_27:
      if ( !v22 || v23 >= v125 )
      {
        Src = v24;
        v123 = v139;
        v121 = v25;
        v164 = v25;
        v4 = 0LL;
        v153 = 0LL;
        v139 = 0LL;
        v115 = v26;
        v122 = v138;
        v129 = v27;
        v165 = v27;
        v154 = 0LL;
        v138 = 0LL;
        v116 = 0LL;
        v8 = 1;
        LOWORD(v105) = 1;
        v2 = v167;
        v5.QuadPart = QuadPart;
        goto LABEL_29;
      }
    }
    v56 = v122;
    if ( !v122 )
      goto LABEL_14;
    goto LABEL_104;
  }
LABEL_29:
  v30 = *(LARGE_INTEGER *)(a1 + 104);
  if ( v30.QuadPart == v6.QuadPart )
  {
    v31 = v5;
    if ( *(_QWORD *)(a1 + 64) < v5.QuadPart )
      v31 = *(LARGE_INTEGER *)(a1 + 64);
  }
  else
  {
    v31 = *(LARGE_INTEGER *)(a1 + 64);
  }
  v127 = v31.QuadPart;
  if ( v31.QuadPart != *(_QWORD *)(a1 + 56) || (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v137 = v30;
  }
  else
  {
    ++v30.QuadPart;
    v137 = v30;
    v169 = 1;
    v118 = 1;
  }
  v111 = 1;
  while ( 1 )
  {
    v116 = 0LL;
    v32 = LfsPinOrMapData(a1, v31, *(_DWORD *)(a1 + 40), 1, 1, 1, &v166, &v117, &Bcb, v2);
    v125 = v32;
    LfsNextLogPageOffset(a1, v127, (signed __int64 *)&v114, &v168);
    v34 = *(_DWORD *)(a1 + 428);
    if ( (v34 & 8) == 0 )
      break;
    if ( v103 <= 1 )
    {
      if ( v111 == (_WORD)v105 || v111 == (unsigned __int16)v105 + 1 )
      {
        if ( v33 == v121 )
          v4 = (char *)Src;
        v116 = v4;
        if ( v33 == v129 && (!v4 || v115 && v115[4] > *((_QWORD *)Src + 4)) )
        {
          v4 = (char *)v115;
          v116 = v115;
        }
      }
      goto LABEL_44;
    }
    v79 = 0LL;
    v155 = 0LL;
    if ( v33 == v135.QuadPart )
    {
      v4 = (char *)P + v33 - QuadPart;
      v116 = v4;
    }
    else
    {
      v80 = QuadPart;
      if ( QuadPart <= v33 && v33 < v135.QuadPart )
      {
        v79 = (char *)P + v33 - QuadPart;
        v155 = v79;
        v81 = v140;
        v82 = v140.QuadPart == 0;
        if ( !v140.QuadPart )
        {
          if ( v125 >= 0
            && !v166
            && *(_DWORD *)v117 == 1146241874
            && *((_QWORD *)v79 + 1) == *((_QWORD *)v117 + 1)
            && *((_WORD *)v79 + 12) == *((_WORD *)v117 + 12) )
          {
            if ( (_WORD)v105 != v111 )
              goto LABEL_194;
            if ( *((_WORD *)v117 + 11) == 1 )
              goto LABEL_195;
            if ( (_WORD)v105 != v111 )
            {
LABEL_194:
              if ( *((unsigned __int16 *)v117 + 11) == (unsigned __int16)v105 + 1 && *((_WORD *)v117 + 10) == v111 )
              {
LABEL_195:
                v155 = 0LL;
LABEL_196:
                v32 = v125;
LABEL_44:
                if ( v4 )
                {
                  v35 = *((_QWORD *)v4 + 4);
                  if ( v10 < v35 )
                  {
                    if ( v30.QuadPart != (unsigned __int64)v35 >> *(_DWORD *)(a1 + 124) )
                    {
                      v4 = 0LL;
                      v116 = 0LL;
                    }
                  }
                  else
                  {
                    if ( v10 > v35 )
                      v4 = 0LL;
                    v116 = v4;
                  }
                }
                break;
              }
              v80 = QuadPart;
            }
            v81 = v140;
          }
          v82 = v81.QuadPart == 0;
        }
        if ( v82 )
          v81.QuadPart = v80;
        v140 = v81;
        v136 = v81;
      }
    }
    if ( !v79 )
      goto LABEL_196;
    v83 = *(_DWORD *)(a1 + 40);
    v84 = (*((_QWORD *)v79 + 1) >> *(_DWORD *)(a1 + 124))
        + (v33 < (-v83 & (*((_QWORD *)v79 + 1) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3))));
    if ( v10 != *((_QWORD *)v79 + 4) && v84 != v30.QuadPart )
    {
      v39 = v84 + 1;
      goto LABEL_54;
    }
    if ( (*((_DWORD *)v79 + 4) & 1) == 0 )
    {
      v4 = 0LL;
      IsLastRecordRestart = 0;
      v10 = *((_QWORD *)v79 + 1);
      v146 = v10;
      goto LABEL_246;
    }
    *(LARGE_INTEGER *)(a1 + 104) = v30;
    v85 = v34 & 0xFFFFFFEF;
    *(_DWORD *)(a1 + 428) = v85;
    *(_QWORD *)(a1 + 280) = *((_QWORD *)v79 + 4);
    if ( *(unsigned __int16 *)(a1 + 96) <= v83 - (unsigned int)*((unsigned __int16 *)v79 + 12) )
    {
      *(_DWORD *)(a1 + 428) = v85 | 0x10;
      *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v79 + 12);
    }
    **(_QWORD **)(a1 + 200) = *(_QWORD *)(a1 + 280);
    *(_DWORD *)(a1 + 428) &= ~4u;
    v86 = *(_DWORD *)(a1 + 428);
    v87 = v114;
    if ( (v86 & 0x10) != 0 )
      v87.QuadPart = v33;
    *(LARGE_INTEGER *)(a1 + 64) = v87;
    v4 = 0LL;
    if ( v169 )
      *(_DWORD *)(a1 + 428) = v86 | 1;
    IsLastRecordRestart = LfsIsLastRecordRestart(a1, v79, v33);
    v10 = *((_QWORD *)v79 + 4);
LABEL_245:
    v146 = v10;
LABEL_246:
    v109 = 1;
    if ( (_BYTE)v168 )
    {
      ++v30.QuadPart;
      v137 = v30;
      v169 = 1;
      v118 = 1;
    }
    v31 = v114;
    v127 = v114.QuadPart;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v106 = 0;
    v2 = v167;
  }
  if ( v32 < 0 )
  {
    v40 = 2;
    goto LABEL_55;
  }
  if ( v166 )
  {
    v40 = 1;
    goto LABEL_55;
  }
  v36 = v117;
  v37 = *((_QWORD *)v117 + 1);
  v38 = v37 >> *(_DWORD *)(a1 + 124);
  if ( v10 != v37 && v38 != v30.QuadPart )
  {
    v39 = v38 + 1;
LABEL_54:
    v40 = 4 - (v30.QuadPart != v39);
    goto LABEL_55;
  }
  if ( v111 == (_WORD)v105 )
  {
    v88 = *((_WORD *)v117 + 11);
    if ( v88 != 1 && (!v106 || v88 != *((_WORD *)v117 + 10)) )
      goto LABEL_251;
    goto LABEL_230;
  }
  if ( *((_WORD *)v117 + 10) == v111 && *((unsigned __int16 *)v117 + 11) == (unsigned __int16)v105 + 1 )
  {
LABEL_230:
    if ( v4 && *((_QWORD *)v4 + 4) > (signed __int64)v37 )
    {
      v107 = 1;
      v40 = 6;
      goto LABEL_55;
    }
    v4 = 0LL;
    v116 = 0LL;
    v89 = v117;
    if ( (*((_DWORD *)v117 + 4) & 1) != 0 )
    {
      *(LARGE_INTEGER *)(a1 + 104) = v30;
      v90 = v34 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v90;
      if ( (v90 & 8) != 0 )
      {
        *(_QWORD *)(a1 + 280) = v89[4];
        if ( *(unsigned __int16 *)(a1 + 96) <= *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v89 + 12) )
        {
          *(_DWORD *)(a1 + 428) = v90 | 0x10;
          *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v89 + 12);
        }
      }
      else
      {
        *(_QWORD *)(a1 + 280) = v36[1];
      }
      **(_QWORD **)(a1 + 200) = *(_QWORD *)(a1 + 280);
      *(_DWORD *)(a1 + 428) &= ~4u;
      v91 = *(_DWORD *)(a1 + 428);
      v92 = v114;
      if ( (v91 & 0x10) != 0 )
        v92.QuadPart = v33;
      *(LARGE_INTEGER *)(a1 + 64) = v92;
      if ( v169 )
        *(_DWORD *)(a1 + 428) = v91 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v117, v33);
    }
    else
    {
      IsLastRecordRestart = 0;
    }
    v111 = *((_WORD *)v117 + 10);
    LOWORD(v105) = *((_WORD *)v117 + 11);
    v10 = *((_QWORD *)v117 + 1);
    goto LABEL_245;
  }
LABEL_251:
  v40 = 5;
LABEL_55:
  if ( v4 )
  {
    *(LARGE_INTEGER *)(a1 + 104) = v30;
    v41 = *((_QWORD *)v4 + 4);
    *(_QWORD *)(a1 + 280) = v41;
    **(_QWORD **)(a1 + 200) = v41;
    *(_DWORD *)(a1 + 428) &= ~4u;
    v42 = *(_DWORD *)(a1 + 428);
    if ( *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v4 + 12) < *(unsigned __int16 *)(a1 + 96) )
    {
      *(_DWORD *)(a1 + 428) = v42 & 0xFFFFFFEF;
      *(LARGE_INTEGER *)(a1 + 64) = v114;
    }
    else
    {
      *(_DWORD *)(a1 + 428) = v42 | 0x10;
      *(_QWORD *)(a1 + 64) = v33;
      *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v4 + 12);
    }
    if ( v169 )
      *(_DWORD *)(a1 + 428) |= 1u;
    v43 = LfsIsLastRecordRestart(a1, v4, v33);
    v10 = *((_QWORD *)v4 + 4);
    v146 = v10;
  }
  else
  {
    v43 = v109 != 0 ? IsLastRecordRestart : 0;
  }
  v169 = v43;
  if ( (_BYTE)v168 )
  {
    ++v30.QuadPart;
    v137 = v30;
  }
  v135 = v114;
  v134 = v114;
  v136 = v30;
  if ( v107 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 14LL) & 1) != 0 )
  {
    v111 = 2;
    LOWORD(v105) = 1;
    goto LABEL_262;
  }
  v44 = v111;
  if ( (_WORD)v105 == v111 )
  {
    if ( (_BYTE)v168 )
    {
      v111 = 2;
      LOWORD(v105) = 1;
    }
    else
    {
      v108 = 1;
      while ( 1 )
      {
        if ( v132 )
        {
          CcUnpinData(v132);
          v132 = 0LL;
        }
        v45 = LfsPinOrMapData(a1, v114, *(_DWORD *)(a1 + 40), 1, 1, 1, &v166, (PVOID *)&v147, &v132, v167);
        *(_DWORD *)(a1 + 428) |= 0x100000u;
        if ( v166 )
          goto LABEL_74;
        if ( v45 >= 0 )
          break;
        LfsNextLogPageOffset(a1, v114.QuadPart, (signed __int64 *)&v114, &v168);
        if ( (_BYTE)v168 )
        {
          ++v30.QuadPart;
          v137 = v30;
          v111 = 2;
          LOWORD(v105) = 1;
        }
        ++v108;
        v130 = ++v112;
        if ( (_BYTE)v168 )
          goto LABEL_262;
      }
      v110 = v147[11];
      if ( v110 != v108
        || !(unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsCheckSubsequentLogPage)(
                               a1,
                               v147,
                               (LARGE_INTEGER)v114.QuadPart,
                               (LARGE_INTEGER)v30.QuadPart) )
      {
LABEL_74:
        v47 = 1;
        v44 = v111;
        *(_DWORD *)(a1 + 428) |= 0x200000u;
        goto LABEL_75;
      }
      v111 = *(_WORD *)(v46 + 20) + 1;
      LOWORD(v105) = v110;
      if ( qword_1C007E598 )
      {
        v102 = 1;
        v119 = 1;
      }
    }
LABEL_262:
    v44 = v111;
  }
  v47 = 0;
LABEL_75:
  if ( v47 )
    goto LABEL_76;
  v93 = v44 - (unsigned __int16)v105 - 1;
  v145 = v93;
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  v112 += v93;
  v130 = v112;
  while ( 1 )
  {
    v145 = v93 - 1;
    if ( !v93 )
      break;
    LfsNextLogPageOffset(a1, v114.QuadPart, (signed __int64 *)&v114, &v168);
    if ( (_BYTE)v168 )
    {
      ++v30.QuadPart;
      v137 = v30;
    }
  }
  if ( v132 )
  {
    CcUnpinData(v132);
    v132 = 0LL;
  }
  if ( v102
    || (int)LfsPinOrMapData(a1, v114, *(_DWORD *)(a1 + 40), 1, 1, 1, &v166, (PVOID *)&v147, &v132, v167) < 0
    || v166
    || !(unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsCheckSubsequentLogPage)(
                           a1,
                           v147,
                           (LARGE_INTEGER)v114.QuadPart,
                           (LARGE_INTEGER)v30.QuadPart) )
  {
LABEL_76:
    v48 = v102;
  }
  else
  {
    if ( !qword_1C007E598 )
    {
      v94 = v40 - 1;
      if ( v94 )
      {
        v95 = v94 - 1;
        if ( v95 )
        {
          v96 = v95 - 1;
          if ( v96 )
          {
            v97 = v96 - 1;
            if ( v97 )
            {
              v98 = v97 - 1;
              if ( v98 )
              {
                if ( v98 == 1 )
                  *v167 = 9;
              }
              else
              {
                *v167 = 8;
              }
            }
            else
            {
              *v167 = 7;
            }
          }
          else
          {
            *v167 = 6;
          }
        }
        else
        {
          *v167 = 5;
        }
      }
      else
      {
        *v167 = 4;
      }
      ExRaiseStatus(-1073741774);
    }
    v48 = 1;
    v119 = 1;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x400) == 0 )
  {
    v49 = v136;
    v137 = v136;
    v50 = v112;
    if ( v48 )
    {
      if ( v112 < 0x140000u / *(_DWORD *)(a1 + 40) )
        v50 = 0x140000u / *(_DWORD *)(a1 + 40);
      v112 = v50;
      v130 = v50;
    }
    if ( v140.QuadPart )
    {
      v51 = (char *)P + v140.QuadPart - QuadPart;
      v156 = v51;
      v52 = v103 - (unsigned int)(v140.LowPart - QuadPart) / *(_DWORD *)(a1 + 40);
      v104 = v52;
      v124 = v52;
      if ( !v4 )
      {
        v104 = --v52;
        v124 = v52;
      }
LABEL_84:
      while ( v52 )
      {
        if ( *(__int16 *)(a1 + 422) >= 2 )
          v53.QuadPart = *((unsigned int *)v51 + 15);
        else
          v53 = *(LARGE_INTEGER *)(v51 + 8);
        LfsPinOrMapData(a1, v53, *(_DWORD *)(a1 + 40), 1, 0, 1, &v166, &v117, &Bcb, v167);
        memmove(v117, v51, *(unsigned int *)(a1 + 40));
        if ( *(__int16 *)(a1 + 422) >= 2 )
          *((_DWORD *)v117 + 15) = 0;
        else
          *((_QWORD *)v117 + 1) = *((_QWORD *)v117 + 4);
        *((_WORD *)v117 + 11) = 1;
        *((_WORD *)v117 + 10) = 1;
        *(_DWORD *)(a1 + 428) |= 0x800000u;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsFlushLogPages)(
          a1,
          v54,
          (LARGE_INTEGER)v53.QuadPart,
          *(unsigned int *)(a1 + 40),
          &Bcb);
        v50 = v112;
        if ( v112 )
        {
          if ( v53.QuadPart == v135.QuadPart )
          {
            v135.QuadPart += *(unsigned int *)(a1 + 40);
            v134 = v135;
            v50 = v112 - 1;
            v112 = v50;
            v130 = v50;
          }
        }
        v51 += *(unsigned int *)(a1 + 40);
        v156 = v51;
        v52 = v104 - 1;
        v104 = v52;
        v124 = v52;
      }
    }
    else if ( v4 )
    {
      v51 = v4;
      v156 = v4;
      v52 = 1;
      v104 = 1;
      v124 = 1;
      goto LABEL_84;
    }
    v127 = *(_QWORD *)(a1 + 272);
    LODWORD(v127) = *(_DWORD *)(a1 + 48) & v127;
    v55 = v135.QuadPart;
    while ( 1 )
    {
      v113 = v50 - 1;
      v130 = v50 - 1;
      if ( !v50 || v55 == v127 )
        break;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      if ( (int)LfsPinOrMapData(a1, (LARGE_INTEGER)v55, *(_DWORD *)(a1 + 40), 1, 1, 1, &v166, &v117, &Bcb, v167) >= 0
        && (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsCheckSubsequentLogPage)(
                              a1,
                              v117,
                              v55,
                              (LARGE_INTEGER)v49.QuadPart) )
      {
        *v99 = 1145127234;
        *(_DWORD *)(a1 + 428) |= 0x1000000u;
        LfsFlushLogPages(a1, v99, v100, *(unsigned int *)(a1 + 40), &Bcb);
      }
      LfsNextLogPageOffset(a1, v55, (signed __int64 *)&v134, &v168);
      if ( (_BYTE)v168 )
      {
        ++v49.QuadPart;
        v137 = v49;
      }
      v55 = v134.QuadPart;
      v50 = v113;
    }
  }
  if ( v10 == v7 )
  {
    if ( v169 && (*(_DWORD *)(a1 + 428) & 0x40000) != 0 )
      v8 = 11;
    *v167 = v8;
  }
  else
  {
    *v167 = (v10 != *(_QWORD *)(a1 + 280)) + 2;
  }
  if ( v138 )
    CcUnpinData(v138);
  if ( v139 )
    CcUnpinData(v139);
  if ( v122 )
    CcUnpinData(v122);
  if ( v123 )
    CcUnpinData(v123);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v132 )
    CcUnpinData(v132);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
