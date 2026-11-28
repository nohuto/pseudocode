/*
 * XREFs of LfsFindLastLsn @ 0x1C011A1E8
 * Callers:
 *     LfsRestartLogFile @ 0x1C0118A7C (LfsRestartLogFile.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     LfsPinOrMapData @ 0x1C00FCFD4 (LfsPinOrMapData.c)
 *     LfsNextLogPageOffset @ 0x1C011BE64 (LfsNextLogPageOffset.c)
 *     LfsIsLastRecordRestart @ 0x1C011BE8C (LfsIsLastRecordRestart.c)
 *     LfsFlushLogPages @ 0x1C011C3F4 (LfsFlushLogPages.c)
 *     LfsCheckSubsequentLogPage @ 0x1C0149D60 (LfsCheckSubsequentLogPage.c)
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
  _QWORD *v20; // r10
  __int16 v21; // ax
  __int64 v22; // rdx
  _QWORD *v23; // r9
  unsigned int v24; // r8d
  _QWORD *v25; // rax
  _QWORD *v26; // r10
  __int64 v27; // r11
  unsigned __int64 v28; // rdx
  __int64 v29; // rax
  unsigned __int64 v30; // rsi
  LARGE_INTEGER v31; // r14
  int v32; // r14d
  __int64 v33; // r11
  int v34; // r9d
  __int64 v35; // rax
  _QWORD *v36; // r10
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // edx
  char v41; // al
  LARGE_INTEGER v42; // r14
  unsigned __int16 v43; // cx
  int v44; // eax
  char v45; // al
  unsigned __int64 v46; // rsi
  unsigned int v47; // r8d
  char *v48; // rsi
  int v49; // ecx
  LARGE_INTEGER v50; // rdi
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int16 v53; // ax
  _QWORD *v54; // rdx
  unsigned int v55; // r9d
  int v56; // edx
  LARGE_INTEGER v57; // rcx
  PVOID v58; // rcx
  PVOID v59; // rcx
  int v60; // edx
  unsigned int v61; // r11d
  __int64 v62; // r9
  __int64 v63; // rbx
  int v64; // ecx
  unsigned int v65; // edx
  unsigned __int64 v66; // rax
  __int64 v67; // rdx
  unsigned int v68; // r9d
  __int64 v69; // r11
  unsigned int v70; // r11d
  __int64 v71; // r9
  int v72; // ecx
  unsigned int v73; // ecx
  int v74; // ecx
  bool v75; // zf
  __int16 v76; // dx
  unsigned __int16 v77; // r8
  __int64 v78; // rax
  unsigned __int64 v79; // rdx
  char *v80; // r14
  __int64 v81; // rcx
  __int64 v82; // r8
  bool v83; // zf
  int v84; // r10d
  unsigned int v85; // r9d
  int v86; // edx
  LARGE_INTEGER v87; // rcx
  int v88; // r11d
  _DWORD *v89; // rdx
  __int64 v90; // r8
  char v91; // [rsp+50h] [rbp-1F8h]
  char v92; // [rsp+50h] [rbp-1F8h]
  char v93; // [rsp+51h] [rbp-1F7h]
  unsigned __int16 v94; // [rsp+54h] [rbp-1F4h]
  unsigned int v95; // [rsp+58h] [rbp-1F0h]
  int v96; // [rsp+58h] [rbp-1F0h]
  char v97; // [rsp+5Ch] [rbp-1ECh]
  int v98; // [rsp+64h] [rbp-1E4h]
  char IsLastRecordRestart; // [rsp+6Ch] [rbp-1DCh]
  __int16 v100; // [rsp+6Ch] [rbp-1DCh]
  char v101; // [rsp+6Eh] [rbp-1DAh]
  __int16 v102; // [rsp+6Eh] [rbp-1DAh]
  LARGE_INTEGER v103; // [rsp+70h] [rbp-1D8h] BYREF
  unsigned int v104; // [rsp+78h] [rbp-1D0h]
  _QWORD *v105; // [rsp+80h] [rbp-1C8h]
  _QWORD *v106; // [rsp+88h] [rbp-1C0h] BYREF
  void *v107; // [rsp+90h] [rbp-1B8h] BYREF
  void *Src; // [rsp+98h] [rbp-1B0h] BYREF
  char v109; // [rsp+A0h] [rbp-1A8h]
  char v110; // [rsp+A1h] [rbp-1A7h]
  __int64 QuadPart; // [rsp+A8h] [rbp-1A0h]
  PVOID v112; // [rsp+B0h] [rbp-198h] BYREF
  PVOID v113; // [rsp+B8h] [rbp-190h] BYREF
  int v114; // [rsp+C0h] [rbp-188h]
  PVOID Bcb; // [rsp+C8h] [rbp-180h] BYREF
  LARGE_INTEGER v116; // [rsp+D0h] [rbp-178h] BYREF
  __int64 v117; // [rsp+D8h] [rbp-170h]
  __int64 v118; // [rsp+E0h] [rbp-168h]
  __int64 v119; // [rsp+E8h] [rbp-160h]
  unsigned int v120; // [rsp+F0h] [rbp-158h]
  unsigned __int64 v121; // [rsp+F8h] [rbp-150h]
  PVOID P; // [rsp+100h] [rbp-148h]
  PVOID v123; // [rsp+108h] [rbp-140h] BYREF
  _QWORD *v124; // [rsp+110h] [rbp-138h]
  PVOID v125; // [rsp+118h] [rbp-130h]
  PVOID v126; // [rsp+120h] [rbp-128h]
  unsigned __int64 v127; // [rsp+128h] [rbp-120h]
  __int64 v128; // [rsp+130h] [rbp-118h]
  __int64 v129; // [rsp+138h] [rbp-110h]
  _QWORD *v130; // [rsp+140h] [rbp-108h]
  unsigned __int64 v131; // [rsp+148h] [rbp-100h]
  unsigned __int64 v132; // [rsp+150h] [rbp-F8h]
  LARGE_INTEGER v133; // [rsp+158h] [rbp-F0h]
  __int64 v134; // [rsp+160h] [rbp-E8h]
  __int64 v135; // [rsp+168h] [rbp-E0h]
  _WORD *v136; // [rsp+170h] [rbp-D8h] BYREF
  __int64 v137; // [rsp+178h] [rbp-D0h]
  int v138; // [rsp+180h] [rbp-C8h]
  size_t Size; // [rsp+188h] [rbp-C0h]
  unsigned __int64 v140; // [rsp+190h] [rbp-B8h]
  signed __int64 v141; // [rsp+198h] [rbp-B0h]
  LARGE_INTEGER v142; // [rsp+1A0h] [rbp-A8h]
  LARGE_INTEGER v143; // [rsp+1A8h] [rbp-A0h]
  _QWORD *v144; // [rsp+1B0h] [rbp-98h]
  _QWORD *v145; // [rsp+1B8h] [rbp-90h]
  char *v146; // [rsp+1C0h] [rbp-88h]
  char *v147; // [rsp+1C8h] [rbp-80h]
  unsigned __int64 v148; // [rsp+1D0h] [rbp-78h]
  __int64 v149; // [rsp+1D8h] [rbp-70h]
  unsigned __int64 v150; // [rsp+1E0h] [rbp-68h]
  __int64 v151; // [rsp+1E8h] [rbp-60h]
  __int64 v152; // [rsp+1F0h] [rbp-58h]
  LARGE_INTEGER v153; // [rsp+1F8h] [rbp-50h]
  unsigned __int64 v154; // [rsp+200h] [rbp-48h]
  __int64 v155; // [rsp+208h] [rbp-40h]
  char v156; // [rsp+250h] [rbp+8h] BYREF
  int *v157; // [rsp+258h] [rbp+10h]
  unsigned int v158; // [rsp+260h] [rbp+18h] BYREF
  unsigned __int64 v159; // [rsp+268h] [rbp+20h]

  v157 = a2;
  v2 = a2;
  v4 = 0LL;
  IsLastRecordRestart = 0;
  v91 = 0;
  v93 = 0;
  v104 = 0;
  Bcb = 0LL;
  v123 = 0LL;
  QuadPart = 0LL;
  v113 = 0LL;
  Src = 0LL;
  v119 = 0LL;
  v112 = 0LL;
  v106 = 0LL;
  v101 = 0;
  v97 = 0;
  LOBYTE(v159) = 0;
  v5.QuadPart = 0LL;
  v117 = 0LL;
  v135 = 0LL;
  v6 = 0LL;
  v121 = 0LL;
  v95 = 0;
  v124 = 0LL;
  v116.QuadPart = 0LL;
  v126 = 0LL;
  v130 = 0LL;
  v134 = 0LL;
  v125 = 0LL;
  P = 0LL;
  v128 = 0LL;
  v7 = *(_QWORD *)(a1 + 280);
  v8 = 1;
  v94 = 1;
  LOWORD(v98) = 1;
  v9 = *(_DWORD *)(a1 + 428);
  if ( (v9 & 0x10) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 280);
    LOBYTE(v159) = 1;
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
      v133.QuadPart = (unsigned int)(2 * v11);
      v143 = v133;
      v103.QuadPart = (unsigned int)(18 * v11);
      v142 = v103;
      v12 = 16;
      v158 = 16;
    }
    else
    {
      v11 = *(unsigned int *)(a1 + 40);
      v103.QuadPart = *(_QWORD *)(a1 + 56) - v11;
      v142 = v103;
      v133.QuadPart = v103.QuadPart - v11;
      v143.QuadPart = v103.QuadPart - v11;
      v12 = 1;
      v158 = 1;
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v12 * v11), 0x7273664Cu);
    v13 = v154;
    v14 = v150;
    v15 = v141;
    v131 = v148;
    v16 = v140;
    v17 = v103;
    while ( (int)LfsPinOrMapData(a1, v17, *(_DWORD *)(a1 + 40), 1, 1, 1, &v156, (PVOID *)&v106, &v112, v157) >= 0 )
    {
      if ( v156 || *(_DWORD *)v106 != 1146241874 )
      {
        v58 = v112;
LABEL_125:
        CcUnpinData(v58);
        v106 = 0LL;
        v112 = 0LL;
        goto LABEL_14;
      }
      v18 = *(_WORD *)(a1 + 422);
      if ( v18 >= 2 )
        v19 = *((unsigned int *)v106 + 15);
      else
        v19 = v106[1];
      v119 = v19;
      v155 = v19;
      if ( v18 >= 2 )
      {
        v13 = v106[1];
        v154 = v13;
      }
LABEL_14:
      if ( (int)LfsPinOrMapData(a1, v133, *(_DWORD *)(a1 + 40), 1, 1, 1, &v156, &Src, &v113, v157) < 0 )
      {
        v59 = v113;
        if ( v113 )
        {
LABEL_128:
          CcUnpinData(v59);
          v20 = 0LL;
          Src = 0LL;
          v113 = 0LL;
        }
        else
        {
          v20 = Src;
        }
        v22 = QuadPart;
        goto LABEL_21;
      }
      if ( v156 || (v20 = Src, *(_DWORD *)Src != 1146241874) )
      {
        v59 = v113;
        goto LABEL_128;
      }
      v21 = *(_WORD *)(a1 + 422);
      if ( v21 >= 2 )
        v22 = *((unsigned int *)Src + 15);
      else
        v22 = *((_QWORD *)Src + 1);
      QuadPart = v22;
      v153.QuadPart = v22;
      if ( v21 >= 2 )
      {
        v14 = *((_QWORD *)Src + 1);
        v150 = v14;
      }
LABEL_21:
      v23 = 0LL;
      v105 = 0LL;
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        v24 = v95 + 1;
        v95 = v24;
        v114 = v24;
        v25 = v20;
        v124 = v20;
        v145 = v20;
        v126 = v113;
        v116.QuadPart = v22;
        v149 = v22;
        Src = 0LL;
        v113 = 0LL;
        v26 = v106;
        v130 = v106;
        v144 = v106;
        v125 = v112;
        v27 = v119;
        v134 = v119;
        v151 = v119;
        v106 = 0LL;
        v112 = 0LL;
        if ( v124 )
        {
          if ( v26 )
          {
            v28 = v25[4];
            v29 = v26[4];
            if ( (__int64)v28 >= v29 )
            {
              v117 = QuadPart;
              v118 = QuadPart;
            }
            else
            {
              v117 = v119;
              v118 = v119;
              v28 = v29;
            }
            v6 = v28 >> *(_DWORD *)(a1 + 124);
            v121 = v6;
            v132 = v6;
            v17 = v103;
            v25 = v124;
            goto LABEL_27;
          }
          if ( v25 )
          {
            v117 = v22;
            v118 = v22;
            v79 = v25[4];
LABEL_190:
            v6 = v79 >> *(_DWORD *)(a1 + 124);
            v121 = v6;
            v132 = v6;
            v17 = v103;
            goto LABEL_27;
          }
        }
        if ( v26 )
        {
          v117 = v119;
          v118 = v119;
          v79 = v26[4];
          goto LABEL_190;
        }
        goto LABEL_194;
      }
      if ( v20 )
      {
        if ( !v106 )
        {
          v68 = *(_DWORD *)(a1 + 40);
          if ( (v20[2] & 1) != 0 && (signed __int64)v14 <= v20[4] )
            v68 = *((unsigned __int16 *)v20 + 12);
          v66 = ((QuadPart + (unsigned __int64)v68) >> 3)
              + (((v14 >> *(_DWORD *)(a1 + 124))
                + (QuadPart < (__int64)(-*(_DWORD *)(a1 + 40) & (v14 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                                - 3))))) << *(_DWORD *)(a1 + 124));
LABEL_147:
          v23 = v20;
          v105 = v20;
          v69 = QuadPart;
          goto LABEL_155;
        }
        v60 = *(_DWORD *)(a1 + 120);
        v61 = *(_DWORD *)(a1 + 40);
        v62 = -v61;
        v63 = v62 & (v14 << v60 >> ((unsigned __int8)v60 - 3));
        Size = v62 & (v13 << v60 >> ((unsigned __int8)v60 - 3));
        v64 = *(_DWORD *)(a1 + 124);
        LODWORD(v118) = v64;
        v129 = v13 >> v64;
        if ( (v20[2] & 1) != 0 && (signed __int64)v14 <= v20[4] )
          v65 = *((unsigned __int16 *)v20 + 12);
        else
          v65 = v61;
        v66 = ((QuadPart + (unsigned __int64)v65) >> 3) + (((v14 >> v64) + (QuadPart < v63)) << v64);
        if ( (v106[2] & 1) != 0 && (signed __int64)v13 <= v106[4] )
          v61 = *((unsigned __int16 *)v106 + 12);
        v67 = v119;
        v15 = ((v119 + (unsigned __int64)v61) >> 3) + ((v129 + (v119 < (__int64)Size)) << v118);
        v141 = v15;
        if ( (__int64)v66 > v15 )
          goto LABEL_147;
      }
      else if ( v106 )
      {
        v70 = *(_DWORD *)(a1 + 40);
        v71 = -v70 & (v13 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3));
        v72 = *(_DWORD *)(a1 + 124);
        v129 = v13 >> v72;
        if ( (v106[2] & 1) != 0 && (signed __int64)v13 <= v106[4] )
          v70 = *((unsigned __int16 *)v106 + 12);
        v67 = v119;
        v15 = ((v119 + (unsigned __int64)v70) >> 3) + ((v129 + (v119 < v71)) << v72);
        v141 = v15;
      }
      else
      {
        v67 = v119;
      }
      v23 = v106;
      v66 = v15;
      v69 = v67;
      v105 = v106;
LABEL_155:
      v73 = v95;
      if ( v23 )
      {
        if ( !v95 )
        {
          if ( *((_WORD *)v23 + 11) == (_WORD)v98 )
          {
            v131 = v66 >> *(_DWORD *)(a1 + 124);
            v148 = v131;
            v121 = v131;
            v132 = v131;
            v135 = *((unsigned int *)v23 + 15);
            v152 = v135;
            v117 = v135;
            v118 = v135;
            v16 = v66;
            v140 = v66;
            memmove(P, v23, *(unsigned int *)(a1 + 40));
            v95 = 1;
            v114 = 1;
            v23 = v105;
            v94 = *((_WORD *)v105 + 10);
            if ( v94 > 1u )
            {
              v74 = v98;
              goto LABEL_160;
            }
            goto LABEL_174;
          }
          v73 = v95;
        }
        if ( v73 )
        {
          if ( v131 != v66 >> *(_DWORD *)(a1 + 124) )
            goto LABEL_177;
          Size = *(unsigned int *)(a1 + 40);
          v129 = v135 + Size;
          if ( v135 + Size != v69 || v16 >= (__int64)v66 )
            goto LABEL_177;
          v75 = (_WORD)v98 == v94;
          if ( (unsigned __int16)v98 >= v94 )
          {
LABEL_169:
            if ( v75 )
            {
              v76 = *((_WORD *)v23 + 11);
              if ( v76 != (_WORD)v98 && v76 != 1 )
                goto LABEL_177;
            }
            v135 = v129;
            v152 = v129;
            v16 = v66;
            v140 = v66;
            memmove((char *)P + v95 * (unsigned int)Size, v23, Size);
            v114 = ++v95;
            v23 = v105;
            v77 = *((_WORD *)v105 + 11);
            if ( *((_WORD *)v105 + 10) == v77 )
            {
              v98 = 1;
              v94 = 1;
            }
            else
            {
              v94 = *((_WORD *)v105 + 10);
              v74 = v77;
              v98 = v77;
              if ( v94 > 1u )
              {
LABEL_160:
                LOWORD(v74) = v74 + 1;
                v98 = v74;
              }
            }
LABEL_174:
            v20 = Src;
          }
          else
          {
            if ( *((_WORD *)v23 + 11) == (_WORD)v98 )
            {
              v75 = (_WORD)v98 == v94;
              goto LABEL_169;
            }
LABEL_177:
            v23 = 0LL;
            v105 = 0LL;
          }
        }
        if ( v23 )
        {
          if ( v124 )
          {
            CcUnpinData(v126);
            v20 = Src;
          }
          v124 = v20;
          v145 = v20;
          v126 = v113;
          v116.QuadPart = QuadPart;
          v149 = QuadPart;
          Src = 0LL;
          v113 = 0LL;
          if ( v130 )
            CcUnpinData(v125);
          v26 = v106;
          v130 = v106;
          v144 = v106;
          v125 = v112;
          v27 = v119;
          v134 = v119;
          v151 = v119;
          v106 = 0LL;
          v112 = 0LL;
          v78 = *(unsigned int *)(a1 + 40);
          v133.QuadPart += v78;
          v143 = v133;
          v17.QuadPart = v78 + v103.QuadPart;
          v103 = v17;
          v142 = v17;
          v23 = v105;
          v24 = v95;
          v25 = v124;
          goto LABEL_195;
        }
      }
      if ( v20 )
      {
        CcUnpinData(v113);
        Src = 0LL;
        v113 = 0LL;
        v23 = v105;
      }
      if ( v106 )
      {
        CcUnpinData(v112);
        v106 = 0LL;
        v112 = 0LL;
        v23 = v105;
      }
      v27 = v134;
      v25 = v124;
      v26 = v130;
      v24 = v95;
LABEL_194:
      v17 = v103;
LABEL_195:
      v6 = v121;
LABEL_27:
      if ( !v23 || v24 >= v158 )
      {
        Src = v25;
        v113 = v126;
        QuadPart = v116.QuadPart;
        v153 = v116;
        v4 = 0LL;
        v145 = 0LL;
        v126 = 0LL;
        v106 = v26;
        v112 = v125;
        v119 = v27;
        v155 = v27;
        v144 = 0LL;
        v125 = 0LL;
        v105 = 0LL;
        v8 = 1;
        v94 = 1;
        LOWORD(v98) = 1;
        v2 = v157;
        v5.QuadPart = v117;
        goto LABEL_29;
      }
    }
    v58 = v112;
    if ( !v112 )
      goto LABEL_14;
    goto LABEL_125;
  }
LABEL_29:
  v30 = *(_QWORD *)(a1 + 104);
  if ( v30 == v6 )
  {
    v31 = v5;
    if ( *(_QWORD *)(a1 + 64) < v5.QuadPart )
      v31 = *(LARGE_INTEGER *)(a1 + 64);
  }
  else
  {
    v31 = *(LARGE_INTEGER *)(a1 + 64);
  }
  v116 = v31;
  if ( v31.QuadPart != *(_QWORD *)(a1 + 56) || (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v127 = v30;
  }
  else
  {
    v127 = ++v30;
    v93 = 1;
    v110 = 1;
  }
  while ( 1 )
  {
    v105 = 0LL;
    v32 = LfsPinOrMapData(a1, v31, *(_DWORD *)(a1 + 40), 1, 1, 1, &v156, &v107, &Bcb, v2);
    LODWORD(v118) = v32;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
      a1,
      (LARGE_INTEGER)v116.QuadPart,
      &v103,
      &v158);
    v34 = *(_DWORD *)(a1 + 428);
    if ( (v34 & 8) == 0 )
      goto LABEL_49;
    if ( v95 <= 1 )
    {
      if ( v94 == (_WORD)v98 || v94 == (unsigned __int16)v98 + 1 )
      {
        if ( v33 == QuadPart )
          v4 = (char *)Src;
        v105 = v4;
        if ( v33 == v119 && (!v4 || v106 && v106[4] > *((_QWORD *)Src + 4)) )
        {
          v4 = (char *)v106;
          v105 = v106;
        }
      }
      goto LABEL_44;
    }
    v80 = 0LL;
    v147 = 0LL;
    if ( v33 == v135 )
    {
      v4 = (char *)P + v33 - v117;
      v105 = v4;
      goto LABEL_221;
    }
    v81 = v117;
    if ( v117 > v33 || v33 >= v135 )
      goto LABEL_221;
    v80 = (char *)P + v33 - v117;
    v147 = v80;
    v82 = v128;
    v83 = v128 == 0;
    if ( v128 )
      goto LABEL_218;
    if ( (int)v118 < 0
      || v156 != (_BYTE)v128
      || *(_DWORD *)v107 != 1146241874
      || *((_QWORD *)v80 + 1) != *((_QWORD *)v107 + 1)
      || *((_WORD *)v80 + 12) != *((_WORD *)v107 + 12) )
    {
      goto LABEL_217;
    }
    if ( (_WORD)v98 == v94 )
    {
      if ( *((_WORD *)v107 + 11) == 1 )
        goto LABEL_214;
      if ( (_WORD)v98 == v94 )
        goto LABEL_216;
    }
    if ( *((unsigned __int16 *)v107 + 11) != (unsigned __int16)v98 + 1 || *((_WORD *)v107 + 10) != v94 )
    {
      v81 = v117;
LABEL_216:
      v82 = v128;
LABEL_217:
      v83 = v82 == 0;
LABEL_218:
      if ( v83 )
        v82 = v81;
      v128 = v82;
      v129 = v82;
LABEL_221:
      if ( v80 )
      {
        v159 = *((_QWORD *)v80 + 1);
        v84 = *(_DWORD *)(a1 + 40);
        v38 = (v159 >> *(_DWORD *)(a1 + 124))
            + (v33 < (__int64)(-v84 & (v159 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3))));
        if ( v10 != *((_QWORD *)v80 + 4) && v38 != v30 )
        {
LABEL_53:
          LOBYTE(v159) = (v38 + 1 == v30) + 3;
          goto LABEL_54;
        }
        if ( (*((_DWORD *)v80 + 4) & 1) != 0 )
        {
          *(_QWORD *)(a1 + 104) = v30;
          v85 = v34 & 0xFFFFFFEF;
          *(_DWORD *)(a1 + 428) = v85;
          *(_QWORD *)(a1 + 280) = *((_QWORD *)v80 + 4);
          if ( *(unsigned __int16 *)(a1 + 96) <= v84 - (unsigned int)*((unsigned __int16 *)v80 + 12) )
          {
            *(_DWORD *)(a1 + 428) = v85 | 0x10;
            *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v80 + 12);
          }
          **(_QWORD **)(a1 + 200) = *(_QWORD *)(a1 + 280);
          *(_DWORD *)(a1 + 428) &= ~4u;
          v86 = *(_DWORD *)(a1 + 428);
          v87 = v103;
          v4 = 0LL;
          if ( (v86 & 0x10) != 0 )
            v87.QuadPart = v33;
          *(LARGE_INTEGER *)(a1 + 64) = v87;
          if ( v93 )
            *(_DWORD *)(a1 + 428) = v86 | 1;
          IsLastRecordRestart = LfsIsLastRecordRestart(a1, v80, v33);
          v10 = *((_QWORD *)v80 + 4);
        }
        else
        {
          v4 = 0LL;
          IsLastRecordRestart = 0;
          v10 = v159;
        }
        goto LABEL_113;
      }
      v32 = v118;
      goto LABEL_44;
    }
LABEL_214:
    v147 = 0LL;
    v32 = v118;
LABEL_44:
    if ( v4 )
    {
      v35 = *((_QWORD *)v4 + 4);
      if ( v10 < v35 )
      {
        if ( v30 != (unsigned __int64)v35 >> *(_DWORD *)(a1 + 124) )
        {
          v4 = 0LL;
          v105 = 0LL;
        }
      }
      else
      {
        if ( v10 > v35 )
          v4 = 0LL;
        v105 = v4;
      }
    }
LABEL_49:
    if ( v32 < 0 )
    {
      LOBYTE(v159) = 2;
      goto LABEL_54;
    }
    if ( v156 )
    {
      LOBYTE(v159) = 1;
      goto LABEL_54;
    }
    v36 = v107;
    v37 = *((_QWORD *)v107 + 1);
    v38 = v37 >> *(_DWORD *)(a1 + 124);
    if ( v10 != v37 && v38 != v30 )
      goto LABEL_53;
    if ( v94 == (_WORD)v98 )
    {
      v53 = *((_WORD *)v107 + 11);
      if ( v53 != 1 && (!(_BYTE)v159 || v53 != *((_WORD *)v107 + 10)) )
        break;
      goto LABEL_101;
    }
    if ( *((_WORD *)v107 + 10) != v94 || *((unsigned __int16 *)v107 + 11) != (unsigned __int16)v98 + 1 )
      break;
LABEL_101:
    if ( v4 && *((_QWORD *)v4 + 4) > (signed __int64)v37 )
    {
      v101 = 1;
      LOBYTE(v159) = 6;
      goto LABEL_54;
    }
    v4 = 0LL;
    v105 = 0LL;
    v54 = v107;
    if ( (*((_DWORD *)v107 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v30;
      v55 = v34 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v55;
      if ( (v55 & 8) != 0 )
      {
        *(_QWORD *)(a1 + 280) = v54[4];
        if ( *(unsigned __int16 *)(a1 + 96) <= *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v54 + 12) )
        {
          *(_DWORD *)(a1 + 428) = v55 | 0x10;
          *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v54 + 12);
        }
      }
      else
      {
        *(_QWORD *)(a1 + 280) = v36[1];
      }
      **(_QWORD **)(a1 + 200) = *(_QWORD *)(a1 + 280);
      *(_DWORD *)(a1 + 428) &= ~4u;
      v56 = *(_DWORD *)(a1 + 428);
      v57 = v103;
      if ( (v56 & 0x10) != 0 )
        v57.QuadPart = v33;
      *(LARGE_INTEGER *)(a1 + 64) = v57;
      if ( v93 )
        *(_DWORD *)(a1 + 428) = v56 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v107, v33);
    }
    else
    {
      IsLastRecordRestart = 0;
    }
    v94 = *((_WORD *)v107 + 10);
    LOWORD(v98) = *((_WORD *)v107 + 11);
    v10 = *((_QWORD *)v107 + 1);
LABEL_113:
    v137 = v10;
    v91 = 1;
    if ( (_BYTE)v158 )
    {
      v127 = ++v30;
      v93 = 1;
      v110 = 1;
    }
    v31 = v103;
    v116 = v103;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LOBYTE(v159) = 0;
    v2 = v157;
  }
  LOBYTE(v159) = 5;
LABEL_54:
  if ( v4 )
  {
    *(_QWORD *)(a1 + 104) = v30;
    v39 = *((_QWORD *)v4 + 4);
    *(_QWORD *)(a1 + 280) = v39;
    **(_QWORD **)(a1 + 200) = v39;
    *(_DWORD *)(a1 + 428) &= ~4u;
    v40 = *(_DWORD *)(a1 + 428);
    if ( *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v4 + 12) < *(unsigned __int16 *)(a1 + 96) )
    {
      *(_DWORD *)(a1 + 428) = v40 & 0xFFFFFFEF;
      *(LARGE_INTEGER *)(a1 + 64) = v103;
    }
    else
    {
      *(_DWORD *)(a1 + 428) = v40 | 0x10;
      *(_QWORD *)(a1 + 64) = v33;
      *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v4 + 12);
    }
    if ( v93 )
      *(_DWORD *)(a1 + 428) |= 1u;
    v41 = LfsIsLastRecordRestart(a1, v4, v33);
    v10 = *((_QWORD *)v4 + 4);
    v137 = v10;
  }
  else
  {
    v41 = v91 != 0 ? IsLastRecordRestart : 0;
  }
  v92 = v41;
  if ( (_BYTE)v158 )
    v127 = ++v30;
  v42 = v103;
  v116 = v103;
  v131 = v30;
  if ( v101 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 14LL) & 1) != 0 )
  {
    v94 = 2;
    LOWORD(v98) = 1;
    goto LABEL_261;
  }
  v43 = v94;
  if ( (_WORD)v98 == v94 )
  {
    if ( (_BYTE)v158 )
    {
      v94 = 2;
      LOWORD(v98) = 1;
    }
    else
    {
      v102 = 1;
      while ( 1 )
      {
        if ( v123 )
        {
          CcUnpinData(v123);
          v123 = 0LL;
        }
        v44 = LfsPinOrMapData(a1, v103, *(_DWORD *)(a1 + 40), 1, 1, 1, &v156, (PVOID *)&v136, &v123, v157);
        *(_DWORD *)(a1 + 428) |= 0x100000u;
        if ( v156 )
          goto LABEL_72;
        if ( v44 >= 0 )
          break;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
          a1,
          (LARGE_INTEGER)v103.QuadPart,
          &v103,
          &v158);
        if ( (_BYTE)v158 )
        {
          v127 = ++v30;
          v94 = 2;
          LOWORD(v98) = 1;
        }
        ++v102;
        v120 = ++v104;
        if ( (_BYTE)v158 )
          goto LABEL_261;
      }
      v100 = v136[11];
      if ( v100 != v102
        || !(unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsCheckSubsequentLogPage)(
                               a1,
                               v136,
                               (LARGE_INTEGER)v103.QuadPart,
                               v30) )
      {
LABEL_72:
        v45 = 1;
        v43 = v94;
        *(_DWORD *)(a1 + 428) |= 0x200000u;
        goto LABEL_73;
      }
      v94 = *(_WORD *)(v52 + 20) + 1;
      LOWORD(v98) = v100;
      if ( qword_1C0073318 )
      {
        v97 = 1;
        v109 = 1;
      }
    }
LABEL_261:
    v43 = v94;
  }
  v45 = 0;
LABEL_73:
  if ( !v45 )
  {
    v88 = v43 - (unsigned __int16)v98 - 1;
    v138 = v88;
    *(_DWORD *)(a1 + 428) |= 0x400000u;
    v104 += v88;
    v120 = v104;
    while ( 1 )
    {
      v138 = v88 - 1;
      if ( !v88 )
        break;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
        a1,
        (LARGE_INTEGER)v103.QuadPart,
        &v103,
        &v158);
      if ( (_BYTE)v158 )
        v127 = ++v30;
    }
    if ( v123 )
    {
      CcUnpinData(v123);
      v123 = 0LL;
    }
    if ( !v97
      && (int)LfsPinOrMapData(a1, v103, *(_DWORD *)(a1 + 40), 1, 1, 1, &v156, (PVOID *)&v136, &v123, v157) >= 0
      && !v156
      && (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsCheckSubsequentLogPage)(
                            a1,
                            v136,
                            (LARGE_INTEGER)v103.QuadPart,
                            v30) )
    {
      if ( !qword_1C0073318 )
      {
        switch ( (unsigned __int8)v159 )
        {
          case 1u:
            *v157 = 4;
            break;
          case 2u:
            *v157 = 5;
            break;
          case 3u:
            *v157 = 6;
            break;
          case 4u:
            *v157 = 7;
            break;
          case 5u:
            *v157 = 8;
            break;
          case 6u:
            *v157 = 9;
            break;
        }
        ExRaiseStatus(-1073741774);
      }
      v97 = 1;
      v109 = 1;
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x400) == 0 )
  {
    v46 = v131;
    v127 = v131;
    v47 = v104;
    if ( v97 )
    {
      if ( v104 < 0x140000u / *(_DWORD *)(a1 + 40) )
        v47 = 0x140000u / *(_DWORD *)(a1 + 40);
      v104 = v47;
      v120 = v47;
    }
    if ( v128 )
    {
      v48 = (char *)P + v128 - v117;
      v146 = v48;
      v49 = v95 - (unsigned int)(v128 - v117) / *(_DWORD *)(a1 + 40);
      v96 = v49;
      v114 = v49;
      if ( !v4 )
      {
        v96 = --v49;
        v114 = v49;
      }
LABEL_81:
      while ( v49 )
      {
        if ( *(__int16 *)(a1 + 422) >= 2 )
          v50.QuadPart = *((unsigned int *)v48 + 15);
        else
          v50 = *(LARGE_INTEGER *)(v48 + 8);
        LfsPinOrMapData(a1, v50, *(_DWORD *)(a1 + 40), 1, 0, 1, &v156, &v107, &Bcb, v157);
        memmove(v107, v48, *(unsigned int *)(a1 + 40));
        if ( *(__int16 *)(a1 + 422) >= 2 )
          *((_DWORD *)v107 + 15) = 0;
        else
          *((_QWORD *)v107 + 1) = *((_QWORD *)v107 + 4);
        *((_WORD *)v107 + 11) = 1;
        *((_WORD *)v107 + 10) = 1;
        *(_DWORD *)(a1 + 428) |= 0x800000u;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsFlushLogPages)(
          a1,
          v51,
          (LARGE_INTEGER)v50.QuadPart,
          *(unsigned int *)(a1 + 40),
          &Bcb);
        v47 = v104;
        if ( v104 && v50.QuadPart == v42.QuadPart )
        {
          v42.QuadPart += *(unsigned int *)(a1 + 40);
          v116 = v42;
          v47 = v104 - 1;
          v104 = v47;
          v120 = v47;
        }
        v48 += *(unsigned int *)(a1 + 40);
        v146 = v48;
        v49 = v96 - 1;
        v96 = v49;
        v114 = v49;
      }
      v46 = v131;
    }
    else if ( v4 )
    {
      v48 = v4;
      v146 = v4;
      v49 = 1;
      v96 = 1;
      v114 = 1;
      goto LABEL_81;
    }
    v159 = *(_QWORD *)(a1 + 272);
    LODWORD(v159) = *(_DWORD *)(a1 + 48) & v159;
    while ( 1 )
    {
      v104 = v47 - 1;
      v120 = v47 - 1;
      if ( !v47 || v42.QuadPart == v159 )
        break;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      if ( (int)LfsPinOrMapData(a1, v42, *(_DWORD *)(a1 + 40), 1, 1, 1, &v156, &v107, &Bcb, v157) >= 0
        && (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsCheckSubsequentLogPage)(
                              a1,
                              v107,
                              (LARGE_INTEGER)v42.QuadPart,
                              v46) )
      {
        *v89 = 1145127234;
        *(_DWORD *)(a1 + 428) |= 0x1000000u;
        LfsFlushLogPages(a1, v89, v90, *(unsigned int *)(a1 + 40), &Bcb);
      }
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
        a1,
        (LARGE_INTEGER)v42.QuadPart,
        &v116,
        &v158);
      if ( (_BYTE)v158 )
        v127 = ++v46;
      v42 = v116;
      v47 = v104;
    }
  }
  if ( v10 == v7 )
  {
    if ( v92 && (*(_DWORD *)(a1 + 428) & 0x40000) != 0 )
      v8 = 11;
    *v157 = v8;
  }
  else
  {
    *v157 = (v10 != *(_QWORD *)(a1 + 280)) + 2;
  }
  if ( v125 )
    CcUnpinData(v125);
  if ( v126 )
    CcUnpinData(v126);
  if ( v112 )
    CcUnpinData(v112);
  if ( v113 )
    CcUnpinData(v113);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v123 )
    CcUnpinData(v123);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
