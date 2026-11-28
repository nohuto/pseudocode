/*
 * XREFs of DoAction @ 0x1C009F228
 * Callers:
 *     NtfsAbortTransaction @ 0x1C009EAA8 (NtfsAbortTransaction.c)
 *     RedoPass @ 0x1C01D06A8 (RedoPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_qqq @ 0x1C003A440 (WPP_SF_qqq.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050638 (NtfsPostVcbIsCorrupt.c)
 *     PinAttributeForRestart @ 0x1C009F5F4 (PinAttributeForRestart.c)
 *     OpenAttributeForRestart @ 0x1C009F698 (OpenAttributeForRestart.c)
 *     NtfsAddCachedRun @ 0x1C00A8E6C (NtfsAddCachedRun.c)
 *     NtfsCheckFileRecord @ 0x1C00BC3E0 (NtfsCheckFileRecord.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00D8664 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00D86C4 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsRestartInsertAttribute @ 0x1C00D9B28 (NtfsRestartInsertAttribute.c)
 *     NtfsRestartChangeMapping @ 0x1C00DF0E4 (NtfsRestartChangeMapping.c)
 *     NtfsRestartChangeValue @ 0x1C00DF610 (NtfsRestartChangeValue.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00E04AC (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00E1548 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C00E2968 (NtfsRestartDeleteSimpleAllocation.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C0111EDC (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C01123FC (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C0112734 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsCheckIndexBuffer @ 0x1C019DFB4 (NtfsCheckIndexBuffer.c)
 *     NtOfsRestartUpdateRelativeDataInIndex @ 0x1C01C5818 (NtOfsRestartUpdateRelativeDataInIndex.c)
 *     PinMftRecordForRestart @ 0x1C01D03F8 (PinMftRecordForRestart.c)
 */

void __fastcall DoAction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int16 *Src,
        size_t Size,
        unsigned int a7,
        _QWORD *a8,
        unsigned __int16 *a9,
        PVOID *a10,
        __int64 a11)
{
  PVOID *v14; // rdi
  _QWORD *v15; // r13
  int v16; // r9d
  int v17; // r9d
  int v18; // r9d
  int v19; // r9d
  int v20; // r9d
  unsigned int *v21; // r12
  unsigned int v22; // r8d
  signed __int64 v23; // rcx
  signed __int64 v24; // rax
  LONGLONG v25; // rsi
  __int64 *i; // rdi
  unsigned int *v27; // r12
  unsigned int v28; // r8d
  signed __int64 v29; // rcx
  signed __int64 v30; // rax
  int v31; // r9d
  int v32; // r9d
  int v33; // r9d
  int v34; // r9d
  int v35; // r9d
  __int64 v36; // rax
  __int64 v37; // r10
  __int64 v38; // rdx
  char *v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rax
  int v42; // r9d
  unsigned int v43; // edx
  BOOL v44; // eax
  unsigned int v45; // r8d
  __int64 v46; // r8
  __int64 v47; // rdx
  char *v48; // rcx
  unsigned int v49; // r9d
  __int64 v50; // rax
  __int64 v51; // r10
  __int64 v52; // rdx
  char *v53; // rcx
  unsigned int v54; // r8d
  __int64 v55; // rax
  unsigned __int16 *v56; // r8
  __int64 v57; // rax
  __int64 v58; // r10
  __int64 v59; // rdx
  char *v60; // rcx
  unsigned int v61; // r8d
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  unsigned int v66; // r8d
  int v67; // eax
  size_t v68; // r8
  PVOID *v69; // rcx
  size_t v70; // r12
  __int64 v71; // r9
  unsigned __int16 *v72; // rdx
  int v73; // r9d
  int v74; // r9d
  int v75; // r9d
  int v76; // r9d
  int v77; // eax
  int v78; // eax
  __int64 v79; // rcx
  unsigned int v80; // r9d
  __int64 v81; // r8
  unsigned int v82; // r15d
  bool v83; // zf
  unsigned __int16 v84; // r11
  void *v85; // r9
  __int64 v86; // r11
  __int64 v87; // r10
  __int64 v88; // rdx
  char *v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rax
  char *v92; // r9
  __int64 v93; // rax
  unsigned int v94; // edx
  __int64 v95; // r8
  unsigned int v96; // r11d
  bool v97; // zf
  unsigned __int16 v98; // cx
  __int64 v99; // rdx
  char *v100; // rcx
  __int64 v101; // r9
  __int64 v102; // rax
  char *v103; // r9
  __int64 v104; // rax
  unsigned int v105; // edx
  __int64 v106; // r10
  unsigned int v107; // r11d
  bool v108; // zf
  unsigned __int16 v109; // cx
  __int64 v110; // r10
  __int64 v111; // r8
  __int64 v112; // rdx
  char *v113; // rcx
  __int64 v114; // r9
  __int64 v115; // rax
  _QWORD *v116; // rcx
  _QWORD *v117; // rdx
  __int64 v118; // r8
  __int64 v119; // rdx
  char *v120; // rcx
  __int64 v121; // r9
  __int64 v122; // rax
  char *v123; // rax
  unsigned int v124; // ecx
  int v125; // r11d
  __int64 v126; // rdx
  unsigned int v127; // r9d
  __int64 v128; // rdx
  int v129; // eax
  int v130; // eax
  __int64 v131; // r9
  __int64 v132; // rdx
  unsigned int v133; // ecx
  __int64 v134; // r8
  __int64 v135; // r10
  bool v136; // zf
  unsigned __int16 v137; // r11
  __int64 v138; // rcx
  int v139; // eax
  int v140; // eax
  __int64 v141; // rdx
  unsigned int v142; // ecx
  __int64 v143; // r8
  __int64 v144; // r9
  bool v145; // zf
  unsigned __int16 v146; // r10
  __int64 v147; // rdx
  char *v148; // rcx
  __int64 v149; // r8
  __int64 v150; // rax
  char *v151; // r8
  __int64 v152; // rax
  unsigned int v153; // edx
  __int64 v154; // r9
  __int64 v155; // rcx
  bool v156; // zf
  unsigned __int16 v157; // r10
  int v158; // eax
  int v159; // eax
  __int64 v160; // r10
  __int64 v161; // rdx
  unsigned int v162; // ecx
  __int64 v163; // r8
  unsigned int v164; // r11d
  bool v165; // zf
  unsigned __int16 v166; // r9
  __int64 v167; // r8
  __int64 v168; // rdx
  char *v169; // rcx
  __int64 v170; // r8
  __int64 v171; // rax
  char *v172; // r9
  __int64 v173; // rax
  unsigned int v174; // edx
  __int64 v175; // r8
  unsigned int v176; // r11d
  bool v177; // zf
  unsigned __int16 v178; // cx
  int v179; // eax
  int v180; // eax
  __int64 v181; // r15
  __int64 v182; // rdx
  __int64 v183; // rcx
  unsigned int v184; // r8d
  __int64 v185; // r9
  unsigned int v186; // r10d
  bool v187; // zf
  unsigned __int16 v188; // r11
  char *v189; // rax
  int v190; // r9d
  int v191; // r9d
  int v192; // r9d
  int v193; // r9d
  int v194; // eax
  int v195; // eax
  __int64 v196; // rdx
  unsigned int v197; // ecx
  __int64 v198; // r8
  __int64 v199; // r9
  bool v200; // zf
  unsigned __int16 v201; // r10
  char *v202; // rcx
  __int64 v203; // rdx
  char *v204; // rcx
  __int64 v205; // r8
  __int64 v206; // rax
  char *v207; // r8
  __int64 v208; // rax
  unsigned int v209; // edx
  __int64 v210; // r9
  __int64 v211; // rcx
  bool v212; // zf
  unsigned __int16 v213; // r10
  int v214; // eax
  int v215; // eax
  __int64 v216; // rdx
  unsigned int v217; // ecx
  __int64 v218; // r8
  __int64 v219; // r9
  bool v220; // zf
  unsigned __int16 v221; // r10
  __int64 v222; // rdx
  char *v223; // rcx
  __int64 v224; // r8
  __int64 v225; // rax
  char *v226; // r8
  __int64 v227; // rax
  unsigned int v228; // edx
  __int64 v229; // r9
  __int64 v230; // rcx
  bool v231; // zf
  unsigned __int16 v232; // r10
  int SectorCountFromStartingLbn; // [rsp+28h] [rbp-A0h]
  PULONG Index; // [rsp+30h] [rbp-98h]
  __int64 v235; // [rsp+50h] [rbp-78h] BYREF
  __int64 v236; // [rsp+58h] [rbp-70h] BYREF
  PULONG BitMapBuffer; // [rsp+60h] [rbp-68h] BYREF
  LONGLONG Lbn; // [rsp+68h] [rbp-60h] BYREF
  PULONG v239; // [rsp+70h] [rbp-58h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+78h] [rbp-50h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+80h] [rbp-48h] BYREF
  _RTL_BITMAP v242; // [rsp+90h] [rbp-38h] BYREF
  __int64 v243; // [rsp+E8h] [rbp+20h] BYREF

  v14 = a10;
  *a10 = 0LL;
  v15 = (_QWORD *)a11;
  *(_QWORD *)a11 = 0LL;
  if ( a4 <= 15 )
  {
    if ( a4 == 15 )
    {
      PinAttributeForRestart(a1, a2, a3, 0, (_DWORD)v14, (unsigned int)&a11, (__int64)&a9);
      if ( *(_DWORD *)a11 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0xC001E1055LL;
        goto LABEL_706;
      }
      if ( !a8 || *(_DWORD *)a11 != HoleSignature && *a8 > *(_QWORD *)(a11 + 8) )
      {
        if ( a9 )
          v129 = *a9;
        else
          v129 = 0;
        if ( (v129 == 1795 || (!a9 ? (v130 = 0) : (v130 = *a9), v130 == 1796))
          && (unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
        {
          v131 = a11;
          v132 = *(unsigned int *)(a11 + 24);
          v133 = v132 + 24;
          v134 = a11 + 24 + v132;
          v135 = *(unsigned __int16 *)(a3 + 18);
          v136 = (_DWORD)v132 + 24 == (_DWORD)v135;
          if ( (int)v132 + 24 < (unsigned int)v135 )
          {
            do
            {
              if ( (unsigned int)v132 >= *(_DWORD *)(a11 + 28) )
                break;
              v137 = *(_WORD *)(v134 + 8);
              if ( !v137 )
                break;
              v133 += v137;
              LODWORD(v132) = v137 + (_DWORD)v132;
              v134 += v137;
            }
            while ( v133 < (unsigned int)v135 );
            v136 = v133 == (_DWORD)v135;
          }
          if ( v136 )
          {
            v138 = a11 + v135;
            *v15 = a11 + 8;
            NtfsRestartDeleteSimpleAllocation(v138, v131, v134);
            return;
          }
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v36 = 0x19001E1059LL;
        }
        else
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v36 = 0xE001E1056LL;
        }
        goto LABEL_706;
      }
      goto LABEL_128;
    }
    if ( a4 > 8 )
    {
      v73 = a4 - 9;
      if ( v73 )
      {
        v74 = v73 - 2;
        if ( v74 )
        {
          v75 = v74 - 1;
          if ( v75 )
          {
            v76 = v75 - 1;
            if ( v76 )
            {
              if ( v76 != 1 )
                return;
              PinAttributeForRestart(a1, a2, a3, 0, (_DWORD)v14, (unsigned int)&a11, (__int64)&a9);
              if ( *(_DWORD *)a11 == BaadSignature )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v36 = 0xC001E1032LL;
                goto LABEL_706;
              }
              if ( !a8 || *(_DWORD *)a11 != HoleSignature && *a8 > *(_QWORD *)(a11 + 8) )
              {
                if ( a9 )
                  v77 = *a9;
                else
                  v77 = 0;
                if ( (v77 == 1795 || (!a9 ? (v78 = 0) : (v78 = *a9), v78 == 1796))
                  && (unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
                {
                  v79 = *(unsigned int *)(a11 + 24);
                  v80 = v79 + 24;
                  v81 = a11 + 24 + v79;
                  v82 = *(unsigned __int16 *)(a3 + 18);
                  v83 = (_DWORD)v79 + 24 == v82;
                  if ( (int)v79 + 24 < v82 )
                  {
                    do
                    {
                      if ( (unsigned int)v79 >= *(_DWORD *)(a11 + 28) )
                        break;
                      v84 = *(_WORD *)(v81 + 8);
                      if ( !v84 )
                        break;
                      v80 += v84;
                      LODWORD(v79) = v84 + (_DWORD)v79;
                      v81 += v84;
                    }
                    while ( v80 < v82 );
                    v83 = v80 == v82;
                  }
                  if ( v83 )
                  {
                    v85 = Src;
                    v86 = Src[4];
                    if ( (unsigned __int64)Src + v86 <= a3 + (unsigned __int64)a7
                      && (unsigned int)v86 <= *(_DWORD *)(a11 + 32) - *(_DWORD *)(a11 + 28) )
                    {
                      *v15 = a11 + 8;
                      NtfsRestartInsertSimpleAllocation(v85);
                      return;
                    }
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v36 = 0x1B001E1039LL;
                  }
                  else
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v36 = 0x19001E1038LL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v36 = 0xE001E1033LL;
                }
                goto LABEL_706;
              }
              goto LABEL_128;
            }
            PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v36 = 0xC001E1001LL;
              goto LABEL_706;
            }
            if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
              goto LABEL_128;
            if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
            {
              v87 = (__int64)a10;
              v88 = *((unsigned __int16 *)a10 + 10);
              v89 = (char *)a10 + v88;
              v90 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v88 < (unsigned int)v90 )
              {
                if ( *(_DWORD *)v89 == -1 )
                  break;
                v91 = *((unsigned int *)v89 + 1);
                if ( !(_DWORD)v91 )
                  break;
                LODWORD(v88) = v91 + v88;
                v89 += v91;
              }
              if ( (_DWORD)v88 == (_DWORD)v90 && *(_DWORD *)v89 == 144 )
              {
                v92 = (char *)a10 + v90;
                v93 = *(unsigned __int16 *)((char *)a10 + v90 + 20);
                v94 = v93 + 16 + *(_DWORD *)((char *)a10 + v90 + v93 + 16);
                v95 = (__int64)a10 + v90 + v93 + *(unsigned int *)((char *)a10 + v90 + v93 + 16) + 16;
                v96 = *(unsigned __int16 *)(a3 + 18);
                v97 = v94 == v96;
                if ( v94 < v96 )
                {
                  do
                  {
                    if ( v94 >= *((_DWORD *)v92 + 1) )
                      break;
                    v98 = *(_WORD *)(v95 + 8);
                    if ( !v98 )
                      break;
                    v94 += v98;
                    v95 += v98;
                  }
                  while ( v94 < v96 );
                  v97 = v94 == v96;
                }
                if ( v97 )
                {
                  *v15 = a10 + 1;
                  if ( (unsigned __int8)NtfsRestartDeleteSimpleRoot(a1, &v92[*(unsigned __int16 *)(a3 + 18)], v87) )
                    return;
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v36 = 0x167001E101BLL;
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v36 = 0x18001E1009LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v36 = 0x17001E1003LL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v36 = 0xD001E1002LL;
            }
          }
          else
          {
            PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v36 = 0xC001E0FD2LL;
              goto LABEL_706;
            }
            if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
              goto LABEL_128;
            if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
            {
              v99 = *((unsigned __int16 *)a10 + 10);
              v100 = (char *)a10 + v99;
              v101 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v99 < (unsigned int)v101 )
              {
                if ( *(_DWORD *)v100 == -1 )
                  break;
                v102 = *((unsigned int *)v100 + 1);
                if ( !(_DWORD)v102 )
                  break;
                LODWORD(v99) = v102 + v99;
                v100 += v102;
              }
              if ( (_DWORD)v99 == (_DWORD)v101 && *(_DWORD *)v100 == 144 )
              {
                v103 = (char *)a10 + v101;
                v104 = *((unsigned __int16 *)v103 + 10);
                v105 = v104 + 16 + *(_DWORD *)&v103[v104 + 16];
                v106 = (__int64)&v103[v104 + 16 + *(unsigned int *)&v103[v104 + 16]];
                v107 = *(unsigned __int16 *)(a3 + 18);
                v108 = v105 == v107;
                if ( v105 < v107 )
                {
                  do
                  {
                    if ( v105 >= *((_DWORD *)v103 + 1) )
                      break;
                    v109 = *(_WORD *)(v106 + 8);
                    if ( !v109 )
                      break;
                    v105 += v109;
                    v106 += v109;
                  }
                  while ( v105 < v107 );
                  v108 = v105 == v107;
                }
                if ( v108 )
                {
                  v110 = Src[4];
                  if ( (unsigned __int64)Src + v110 > a3 + (unsigned __int64)a7
                    || (unsigned int)v110 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v36 = 0x1A001E0FDDLL;
                  }
                  else
                  {
                    *v15 = a10 + 1;
                    if ( (unsigned __int8)NtfsRestartInsertSimpleRoot(a1) )
                      return;
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v36 = 0x1F001E0FECLL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v36 = 0x18001E0FDCLL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v36 = 0x17001E0FD4LL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v36 = 0xD001E0FD3LL;
            }
          }
        }
        else
        {
          PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
          if ( *(_DWORD *)a10 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0xC001E0FA7LL;
            goto LABEL_706;
          }
          if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
            goto LABEL_128;
          if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
          {
            v111 = (__int64)a10;
            v112 = *((unsigned __int16 *)a10 + 10);
            v113 = (char *)a10 + v112;
            v114 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v112 < (unsigned int)v114 )
            {
              if ( *(_DWORD *)v113 == -1 )
                break;
              v115 = *((unsigned int *)v113 + 1);
              if ( !(_DWORD)v115 )
                break;
              LODWORD(v112) = v115 + v112;
              v113 += v115;
            }
            if ( (_DWORD)v112 != (_DWORD)v114 || *(_DWORD *)v113 == -1 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v36 = 0x10001E0FA9LL;
            }
            else
            {
              if ( *((_BYTE *)a10 + v114 + 8) )
              {
                *v15 = a10 + 1;
                v116 = (_QWORD *)(v111 + *(unsigned __int16 *)(a3 + 16));
                v117 = Src;
                v116[5] = *(_QWORD *)Src;
                v116[6] = v117[2];
                v116[7] = v117[1];
                if ( (unsigned int)Size >= 0x20 )
                  v116[8] = v117[3];
                return;
              }
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v36 = 0x16001E0FAALL;
            }
          }
          else
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0xD001E0FA8LL;
          }
        }
      }
      else
      {
        PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
        if ( *(_DWORD *)a10 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v36 = 0xC001E0F5BLL;
          goto LABEL_706;
        }
        if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
          goto LABEL_128;
        if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
        {
          v118 = (__int64)a10;
          v119 = *((unsigned __int16 *)a10 + 10);
          v120 = (char *)a10 + v119;
          v121 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v119 < (unsigned int)v121 )
          {
            if ( *(_DWORD *)v120 == -1 )
              break;
            v122 = *((unsigned int *)v120 + 1);
            if ( !(_DWORD)v122 )
              break;
            LODWORD(v119) = v122 + v119;
            v120 += v122;
          }
          if ( (_DWORD)v119 != (_DWORD)v121 || *(_DWORD *)v120 == -1 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0x10001E0F5DLL;
          }
          else
          {
            v123 = (char *)a10 + v121;
            v124 = *(unsigned __int16 *)(a3 + 18);
            v125 = Size;
            LODWORD(v126) = v124 + Size;
            if ( *(_DWORD *)((char *)a10 + v121) != -1 )
            {
              if ( v123[8] )
              {
                if ( (unsigned __int16)v124 >= *((_WORD *)v123 + 16) )
                {
                  v127 = *((_DWORD *)v123 + 1);
                  if ( v124 <= v127 )
                  {
                    if ( (unsigned int)v126 <= v127
                      || (LODWORD(v126) = v126 - v127, (unsigned int)v126 <= *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6)) )
                    {
                      *v15 = a10 + 1;
                      if ( a9 )
                      {
                        v235 = *(_QWORD *)(*((_QWORD *)a9 + 21) + 8LL);
                      }
                      else if ( *(_DWORD *)(v118 + 32) )
                      {
                        v235 = *(_QWORD *)(v118 + 32);
                      }
                      else
                      {
                        v128 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9)
                                       + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 480))) >> *(_BYTE *)(a2 + 484);
                        LODWORD(v235) = v128;
                        v126 = v128 >> 32;
                        WORD2(v235) = v126;
                        HIWORD(v235) = *(_WORD *)(v118 + 16);
                      }
                      LODWORD(Index) = v125;
                      NtfsRestartChangeMapping(
                        a1,
                        v126,
                        v118,
                        *(unsigned __int16 *)(a3 + 16),
                        *(unsigned __int16 *)(a3 + 18),
                        Src,
                        (size_t)Index,
                        (__int64)&v235,
                        (__int64)a9);
                      return;
                    }
                  }
                }
              }
            }
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0x15001E0F5ELL;
          }
        }
        else
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v36 = 0xD001E0F5CLL;
        }
      }
LABEL_706:
      NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, v36);
      return;
    }
    if ( a4 == 8 )
    {
      v70 = (unsigned int)Size;
      PinAttributeForRestart(a1, a2, a3, Size, (_DWORD)v14, (unsigned int)&v236, (__int64)&a9);
      v71 = *(unsigned __int16 *)(a3 + 16);
      if ( *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480) < (unsigned int)v71
                                                                   + (_DWORD)v70
                                                                   + (*(unsigned __int16 *)(a3 + 20) << 9) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0x14001E0F45LL;
        goto LABEL_706;
      }
      v69 = (PVOID *)(v236 + v71);
    }
    else
    {
      v31 = a4 - 2;
      if ( v31 )
      {
        v32 = v31 - 1;
        if ( !v32 )
        {
          PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
          v63 = (__int64)a10;
          if ( *(_DWORD *)a10 == FileSignature && a8 && (__int64)a10[1] >= *a8 )
            return;
          *v15 = a10 + 1;
          *(_WORD *)(v63 + 22) &= ~1u;
          ++*((_WORD *)a10 + 8);
          v64 = (__int64)a10;
          v65 = *((unsigned int *)a10 + 6);
          if ( (unsigned int)v65 < 0x18 )
            return;
          v66 = *(_DWORD *)(a2 + 352);
          if ( (unsigned int)v65 > v66 )
            return;
          v67 = *((_DWORD *)a10 + 7);
          if ( v67 != v66 )
            return;
          v68 = (unsigned int)(v67 - v65);
LABEL_156:
          v69 = (PVOID *)(v64 + v65);
          goto LABEL_165;
        }
        v33 = v32 - 1;
        if ( !v33 )
        {
          PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
          if ( *(_DWORD *)a10 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0xC001E0EC4LL;
            goto LABEL_706;
          }
          if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
          {
            if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
            {
              v58 = (__int64)a10;
              v59 = *((unsigned __int16 *)a10 + 10);
              v60 = (char *)a10 + v59;
              v61 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v59 < v61 )
              {
                if ( *(_DWORD *)v60 == -1 )
                  break;
                v62 = *((unsigned int *)v60 + 1);
                if ( !(_DWORD)v62 )
                  break;
                LODWORD(v59) = v62 + v59;
                v60 += v62;
              }
              if ( (_DWORD)v59 == v61 )
              {
                if ( v61 + (unsigned int)Size <= *(_DWORD *)(a2 + 352) )
                {
                  *v15 = a10 + 1;
                  NtfsRestartWriteEndOfFileRecord(v58, v58 + *(unsigned __int16 *)(a3 + 16), Src);
                  return;
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v36 = 0xF001E0EC7LL;
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v36 = 0x10001E0EC6LL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v36 = 0xD001E0EC5LL;
            }
            goto LABEL_706;
          }
          goto LABEL_128;
        }
        v34 = v33 - 1;
        if ( !v34 )
        {
          PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
          if ( *(_DWORD *)a10 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0xC001E0EE2LL;
            goto LABEL_706;
          }
          if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
          {
            if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
            {
              v51 = (__int64)a10;
              v52 = *((unsigned __int16 *)a10 + 10);
              v53 = (char *)a10 + v52;
              v54 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v52 < v54 )
              {
                if ( *(_DWORD *)v53 == -1 )
                  break;
                v55 = *((unsigned int *)v53 + 1);
                if ( !(_DWORD)v55 )
                  break;
                LODWORD(v52) = v55 + v52;
                v53 += v55;
              }
              if ( (_DWORD)v52 == v54 )
              {
                if ( (unsigned int)Size >= 0x18 )
                {
                  v56 = Src;
                  v57 = *((unsigned int *)Src + 1);
                  if ( (v57 & 7) == 0
                    && (unsigned __int64)Src + v57 <= a3 + (unsigned __int64)a7
                    && (unsigned int)Size <= *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
                  {
                    *v15 = a10 + 1;
                    NtfsRestartInsertAttribute(v51, *(unsigned __int16 *)(a3 + 16), v56, 0LL, 0LL, 0);
                    return;
                  }
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v36 = 0x12001E0EE5LL;
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v36 = 0x10001E0EE4LL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v36 = 0xD001E0EE3LL;
            }
            goto LABEL_706;
          }
          goto LABEL_128;
        }
        v35 = v34 - 1;
        if ( !v35 )
        {
          PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
          if ( *(_DWORD *)a10 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0xC001E0F01LL;
            goto LABEL_706;
          }
          if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
          {
            if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
            {
              v46 = (__int64)a10;
              v47 = *((unsigned __int16 *)a10 + 10);
              v48 = (char *)a10 + v47;
              v49 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v47 < v49 )
              {
                if ( *(_DWORD *)v48 == -1 )
                  break;
                v50 = *((unsigned int *)v48 + 1);
                if ( !(_DWORD)v50 )
                  break;
                LODWORD(v47) = v50 + v47;
                v48 += v50;
              }
              if ( (_DWORD)v47 == v49 && *(_DWORD *)v48 != -1 )
              {
                *v15 = a10 + 1;
                NtfsRestartRemoveAttribute(v46, *(unsigned __int16 *)(a3 + 16));
                return;
              }
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v36 = 0x10001E0F03LL;
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v36 = 0xD001E0F02LL;
            }
            goto LABEL_706;
          }
          goto LABEL_128;
        }
        if ( v35 != 1 )
          return;
        PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
        if ( *(_DWORD *)a10 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v36 = 0xC001E0F1BLL;
          goto LABEL_706;
        }
        if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
        {
LABEL_128:
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          return;
        }
        if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v36 = 0xD001E0F1CLL;
          goto LABEL_706;
        }
        v37 = (__int64)a10;
        v38 = *((unsigned __int16 *)a10 + 10);
        v39 = (char *)a10 + v38;
        v40 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v38 < (unsigned int)v40 )
        {
          if ( *(_DWORD *)v39 == -1 )
            break;
          v41 = *((unsigned int *)v39 + 1);
          if ( !(_DWORD)v41 )
            break;
          LODWORD(v38) = v41 + v38;
          v39 += v41;
        }
        if ( (_DWORD)v38 != (_DWORD)v40 || *(_DWORD *)v39 == -1 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v36 = 0x10001E0F1DLL;
          goto LABEL_706;
        }
        v42 = Size;
        v43 = Size + *(unsigned __int16 *)(a3 + 18);
        if ( *(_WORD *)(a3 + 6) == *(_WORD *)(a3 + 10) )
        {
          v44 = v43 > *(_DWORD *)((char *)a10 + *(unsigned __int16 *)(a3 + 16) + 4);
        }
        else
        {
          v45 = *(_DWORD *)((char *)a10 + v40 + 4);
          if ( v43 > v45 && v43 - v45 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
          {
LABEL_65:
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0x13001E0F1ELL;
            goto LABEL_706;
          }
          v44 = 0;
        }
        if ( !v44 )
        {
          *v15 = a10 + 1;
          LOBYTE(SectorCountFromStartingLbn) = *(_WORD *)(a3 + 6) != *(_WORD *)(a3 + 10);
          NtfsRestartChangeValue(
            v37,
            *(unsigned __int16 *)(a3 + 16),
            *(unsigned __int16 *)(a3 + 18),
            Src,
            v42,
            SectorCountFromStartingLbn);
          return;
        }
        goto LABEL_65;
      }
      v70 = (unsigned int)Size;
      if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 352) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0xF001E0E68LL;
        goto LABEL_706;
      }
      PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
      v69 = a10;
      if ( *(_DWORD *)a10 == FileSignature && a8 && (__int64)a10[1] >= *a8 )
        return;
      *v15 = a10 + 1;
    }
    v72 = Src;
    v68 = v70;
    if ( Src )
      goto LABEL_548;
LABEL_165:
    memset(v69, 0, v68);
    return;
  }
  if ( a4 == 22 )
  {
    OpenAttributeForRestart(a1, a2, a3, &a9);
    PinAttributeForRestart(a1, a2, a3, 0, (_DWORD)v14, (unsigned int)&v239, (__int64)&a9);
    v27 = (unsigned int *)Src;
    v28 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480);
    if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((unsigned int)(*(_DWORD *)Src + *((_DWORD *)Src + 1) + 7) >> 3) <= v28 )
    {
      RtlInitializeBitMap(&v242, v239, 8 * v28);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_f3e9d4b97cf43b18227ab9b594f6817f_Traceguids,
          a1,
          a2,
          &v242);
      }
      NtfsRestartClearBitsInBitMap(a1, &v242, *v27, v27[1]);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
      {
        *(_QWORD *)(a2 + 296) += v27[1];
        v29 = *(_QWORD *)(a2 + 296);
        v30 = *(_QWORD *)(a2 + 8360);
        if ( v30 < v29 )
          _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8360), v29, v30);
        NtfsAddCachedRun(
          a1,
          *(_QWORD *)(a1 + 64),
          *v27 + 8 * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 480))),
          v27[1],
          2);
      }
      return;
    }
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v36 = 0x1D001E11CFLL;
    goto LABEL_706;
  }
  if ( a4 > 22 )
  {
    v190 = a4 - 33;
    if ( v190 )
    {
      v191 = v190 - 1;
      if ( v191 )
      {
        v192 = v191 - 1;
        if ( v192 )
        {
          v193 = v192 - 1;
          if ( v193 )
          {
            if ( v193 != 1 )
              return;
            PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
            v64 = (__int64)a10;
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v36 = 0xC001E12A5LL;
              goto LABEL_706;
            }
            if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
              goto LABEL_128;
            if ( *((_DWORD *)a10 + 6) > (unsigned int)*(unsigned __int16 *)(a3 + 16) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x11001E12A6LL);
              v64 = (__int64)a10;
            }
            if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 352) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v36 = 0xF001E12A7LL;
              goto LABEL_706;
            }
            *v15 = v64 + 8;
            v68 = (unsigned int)Size;
            v65 = *(unsigned __int16 *)(a3 + 16);
            goto LABEL_156;
          }
          PinAttributeForRestart(a1, a2, a3, 0, (_DWORD)v14, (unsigned int)&a11, (__int64)&a9);
          if ( *(_DWORD *)a11 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0xC001E1288LL;
            goto LABEL_706;
          }
          if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
            goto LABEL_128;
          if ( a9 )
            v194 = *a9;
          else
            v194 = 0;
          if ( v194 != 1795 && (!a9 ? (v195 = 0) : (v195 = *a9), v195 != 1796)
            || !(unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0xE001E1289LL;
            goto LABEL_706;
          }
          v196 = *(unsigned int *)(a11 + 24);
          v197 = v196 + 24;
          v198 = a11 + 24 + v196;
          v199 = *(unsigned __int16 *)(a3 + 18);
          v200 = (_DWORD)v196 + 24 == (_DWORD)v199;
          if ( (int)v196 + 24 < (unsigned int)v199 )
          {
            do
            {
              if ( (unsigned int)v196 >= *(_DWORD *)(a11 + 28) )
                break;
              v201 = *(_WORD *)(v198 + 8);
              if ( !v201 )
                break;
              v197 += v201;
              LODWORD(v196) = v201 + (_DWORD)v196;
              v198 += v201;
            }
            while ( v197 < (unsigned int)v199 );
            v200 = v197 == (_DWORD)v199;
          }
          if ( !v200 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0x19001E128CLL;
            goto LABEL_706;
          }
          if ( (unsigned int)Size < 4 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0x1E001E128DLL;
            goto LABEL_706;
          }
          v202 = (char *)(a11 + v199);
        }
        else
        {
          PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
          if ( *(_DWORD *)a10 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0xC001E126DLL;
            goto LABEL_706;
          }
          if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
            goto LABEL_128;
          if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0xD001E126ELL;
            goto LABEL_706;
          }
          v203 = *((unsigned __int16 *)a10 + 10);
          v204 = (char *)a10 + v203;
          v205 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v203 < (unsigned int)v205 )
          {
            if ( *(_DWORD *)v204 == -1 )
              break;
            v206 = *((unsigned int *)v204 + 1);
            if ( !(_DWORD)v206 )
              break;
            LODWORD(v203) = v206 + v203;
            v204 += v206;
          }
          if ( (_DWORD)v203 != (_DWORD)v205 || *(_DWORD *)v204 != 144 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0x17001E126FLL;
            goto LABEL_706;
          }
          v207 = (char *)a10 + v205;
          v208 = *((unsigned __int16 *)v207 + 10);
          v209 = v208 + 16 + *(_DWORD *)&v207[v208 + 16];
          v210 = (__int64)&v207[v208 + 16 + *(unsigned int *)&v207[v208 + 16]];
          v211 = *(unsigned __int16 *)(a3 + 18);
          v212 = v209 == (_DWORD)v211;
          if ( v209 < (unsigned int)v211 )
          {
            do
            {
              if ( v209 >= *((_DWORD *)v207 + 1) )
                break;
              v213 = *(_WORD *)(v210 + 8);
              if ( !v213 )
                break;
              v209 += v213;
              v210 += v213;
            }
            while ( v209 < (unsigned int)v211 );
            v212 = v209 == (_DWORD)v211;
          }
          if ( !v212 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0x18001E1274LL;
            goto LABEL_706;
          }
          if ( (unsigned int)Size < 4 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v36 = 0x1E001E1275LL;
            goto LABEL_706;
          }
          v202 = &v207[v211];
        }
        NtOfsRestartUpdateRelativeDataInIndex(v202, Src);
        return;
      }
      PinAttributeForRestart(a1, a2, a3, 0, (_DWORD)v14, (unsigned int)&a11, (__int64)&a9);
      if ( *(_DWORD *)a11 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0xC001E1251LL;
        goto LABEL_706;
      }
      if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
        goto LABEL_128;
      if ( a9 )
        v214 = *a9;
      else
        v214 = 0;
      if ( v214 != 1795 && (!a9 ? (v215 = 0) : (v215 = *a9), v215 != 1796)
        || !(unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0xE001E1252LL;
        goto LABEL_706;
      }
      v216 = *(unsigned int *)(a11 + 24);
      v217 = v216 + 24;
      v218 = a11 + 24 + v216;
      v219 = *(unsigned __int16 *)(a3 + 18);
      v220 = (_DWORD)v216 + 24 == (_DWORD)v219;
      if ( (int)v216 + 24 < (unsigned int)v219 )
      {
        do
        {
          if ( (unsigned int)v216 >= *(_DWORD *)(a11 + 28) )
            break;
          v221 = *(_WORD *)(v218 + 8);
          if ( !v221 )
            break;
          v217 += v221;
          LODWORD(v216) = v221 + (_DWORD)v216;
          v218 += v221;
        }
        while ( v217 < (unsigned int)v219 );
        v220 = v217 == (_DWORD)v219;
      }
      if ( !v220 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0x19001E1255LL;
        goto LABEL_706;
      }
      v189 = (char *)(a11 + v219);
    }
    else
    {
      PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
      if ( *(_DWORD *)a10 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0xC001E1230LL;
        goto LABEL_706;
      }
      if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
        goto LABEL_128;
      if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0xD001E1231LL;
        goto LABEL_706;
      }
      v222 = *((unsigned __int16 *)a10 + 10);
      v223 = (char *)a10 + v222;
      v224 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v222 < (unsigned int)v224 )
      {
        if ( *(_DWORD *)v223 == -1 )
          break;
        v225 = *((unsigned int *)v223 + 1);
        if ( !(_DWORD)v225 )
          break;
        LODWORD(v222) = v225 + v222;
        v223 += v225;
      }
      if ( (_DWORD)v222 != (_DWORD)v224 || *(_DWORD *)v223 != 144 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0x17001E1232LL;
        goto LABEL_706;
      }
      v226 = (char *)a10 + v224;
      v227 = *((unsigned __int16 *)v226 + 10);
      v228 = v227 + 16 + *(_DWORD *)&v226[v227 + 16];
      v229 = (__int64)&v226[v227 + 16 + *(unsigned int *)&v226[v227 + 16]];
      v230 = *(unsigned __int16 *)(a3 + 18);
      v231 = v228 == (_DWORD)v230;
      if ( v228 < (unsigned int)v230 )
      {
        do
        {
          if ( v228 >= *((_DWORD *)v226 + 1) )
            break;
          v232 = *(_WORD *)(v229 + 8);
          if ( !v232 )
            break;
          v228 += v232;
          v229 += v232;
        }
        while ( v228 < (unsigned int)v230 );
        v231 = v228 == (_DWORD)v230;
      }
      if ( !v231 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0x18001E1237LL;
        goto LABEL_706;
      }
      v189 = &v226[v230];
    }
    v68 = (unsigned int)Size;
    v69 = (PVOID *)&v189[*(unsigned __int16 *)v189];
    goto LABEL_547;
  }
  v16 = a4 - 16;
  if ( !v16 )
  {
    PinAttributeForRestart(a1, a2, a3, 0, (_DWORD)v14, (unsigned int)&a11, (__int64)&a9);
    if ( *(_DWORD *)a11 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v36 = 0xC001E1072LL;
      goto LABEL_706;
    }
    if ( !a8 || *(_DWORD *)a11 != HoleSignature && *a8 > *(_QWORD *)(a11 + 8) )
    {
      if ( a9 )
        v179 = *a9;
      else
        v179 = 0;
      if ( v179 != 1795 && (!a9 ? (v180 = 0) : (v180 = *a9), v180 != 1796)
        || !(unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0xE001E1073LL;
        goto LABEL_706;
      }
      v181 = a11;
      v182 = a11 + 24;
      v183 = *(unsigned int *)(a11 + 24);
      v184 = v183 + 24;
      v185 = a11 + 24 + v183;
      v186 = *(unsigned __int16 *)(a3 + 18);
      v187 = (_DWORD)v183 + 24 == v186;
      if ( (int)v183 + 24 < v186 )
      {
        do
        {
          if ( (unsigned int)v183 >= *(_DWORD *)(a11 + 28) )
            break;
          v188 = *(_WORD *)(v185 + 8);
          if ( !v188 )
            break;
          v184 += v188;
          LODWORD(v183) = v188 + (_DWORD)v183;
          v185 += v188;
        }
        while ( v184 < v186 );
        v187 = v184 == v186;
      }
      if ( !v187 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0x19001E1076LL;
        goto LABEL_706;
      }
      v68 = (unsigned int)Size;
      if ( v186 + (unsigned int)Size > *(_DWORD *)(a11 + 32) + 24 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0x1C001E1077LL;
        goto LABEL_706;
      }
      *v15 = a11 + 8;
      v69 = (PVOID *)(v181 + *(unsigned __int16 *)(a3 + 18));
      *(_DWORD *)(v182 + 4) = v68 + v181 + *(unsigned __int16 *)(a3 + 18) - v182;
      goto LABEL_547;
    }
    goto LABEL_128;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
    if ( *(_DWORD *)a10 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v36 = 0xC001E1093LL;
      goto LABEL_706;
    }
    if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
      goto LABEL_128;
    if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v36 = 0xD001E1094LL;
      goto LABEL_706;
    }
    v168 = *((unsigned __int16 *)a10 + 10);
    v169 = (char *)a10 + v168;
    v170 = *(unsigned __int16 *)(a3 + 16);
    while ( (unsigned int)v168 < (unsigned int)v170 )
    {
      if ( *(_DWORD *)v169 == -1 )
        break;
      v171 = *((unsigned int *)v169 + 1);
      if ( !(_DWORD)v171 )
        break;
      LODWORD(v168) = v171 + v168;
      v169 += v171;
    }
    if ( (_DWORD)v168 != (_DWORD)v170 || *(_DWORD *)v169 != 144 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v36 = 0x17001E1095LL;
      goto LABEL_706;
    }
    v172 = (char *)a10 + v170;
    v173 = *(unsigned __int16 *)((char *)a10 + v170 + 20);
    v174 = v173 + 16 + *(_DWORD *)((char *)a10 + v170 + v173 + 16);
    v175 = (__int64)a10 + v170 + v173 + *(unsigned int *)((char *)a10 + v170 + v173 + 16) + 16;
    v176 = *(unsigned __int16 *)(a3 + 18);
    v177 = v174 == v176;
    if ( v174 < v176 )
    {
      do
      {
        if ( v174 >= *((_DWORD *)v172 + 1) )
          break;
        v178 = *(_WORD *)(v175 + 8);
        if ( !v178 )
          break;
        v174 += v178;
        v175 += v178;
      }
      while ( v174 < v176 );
      v177 = v174 == v176;
    }
    if ( !v177 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v36 = 0x18001E109BLL;
      goto LABEL_706;
    }
    *v15 = a10 + 1;
    v167 = (__int64)&v172[*(unsigned __int16 *)(a3 + 18)];
    goto LABEL_507;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    PinAttributeForRestart(a1, a2, a3, 0, (_DWORD)v14, (unsigned int)&a11, (__int64)&a9);
    if ( *(_DWORD *)a11 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v36 = 0xC001E10B8LL;
      goto LABEL_706;
    }
    if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
      goto LABEL_128;
    if ( a9 )
      v158 = *a9;
    else
      v158 = 0;
    if ( v158 != 1795 && (!a9 ? (v159 = 0) : (v159 = *a9), v159 != 1796)
      || !(unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v36 = 0xE001E10B9LL;
      goto LABEL_706;
    }
    v160 = a11;
    v161 = *(unsigned int *)(a11 + 24);
    v162 = v161 + 24;
    v163 = a11 + 24 + v161;
    v164 = *(unsigned __int16 *)(a3 + 18);
    v165 = (_DWORD)v161 + 24 == v164;
    if ( (int)v161 + 24 < v164 )
    {
      do
      {
        if ( (unsigned int)v161 >= *(_DWORD *)(a11 + 28) )
          break;
        v166 = *(_WORD *)(v163 + 8);
        if ( !v166 )
          break;
        v162 += v166;
        LODWORD(v161) = v166 + (_DWORD)v161;
        v163 += v166;
      }
      while ( v162 < v164 );
      v165 = v162 == v164;
    }
    if ( !v165 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v36 = 0x19001E10BCLL;
      goto LABEL_706;
    }
    *v15 = a11 + 8;
    v167 = v160 + *(unsigned __int16 *)(a3 + 18);
LABEL_507:
    *(_QWORD *)(*(unsigned __int16 *)(v167 + 8) + v167 - 8) = *(_QWORD *)Src;
    return;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
    if ( *(_DWORD *)a10 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v36 = 0xC001E10D6LL;
      goto LABEL_706;
    }
    if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
    {
      if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0xD001E10D7LL;
        goto LABEL_706;
      }
      v147 = *((unsigned __int16 *)a10 + 10);
      v148 = (char *)a10 + v147;
      v149 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v147 < (unsigned int)v149 )
      {
        if ( *(_DWORD *)v148 == -1 )
          break;
        v150 = *((unsigned int *)v148 + 1);
        if ( !(_DWORD)v150 )
          break;
        LODWORD(v147) = v150 + v147;
        v148 += v150;
      }
      if ( (_DWORD)v147 != (_DWORD)v149 || *(_DWORD *)v148 != 144 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0x17001E10D8LL;
        goto LABEL_706;
      }
      v151 = (char *)a10 + v149;
      v152 = *((unsigned __int16 *)v151 + 10);
      v153 = v152 + 16 + *(_DWORD *)&v151[v152 + 16];
      v154 = (__int64)&v151[v152 + 16 + *(unsigned int *)&v151[v152 + 16]];
      v155 = *(unsigned __int16 *)(a3 + 18);
      v156 = v153 == (_DWORD)v155;
      if ( v153 < (unsigned int)v155 )
      {
        do
        {
          if ( v153 >= *((_DWORD *)v151 + 1) )
            break;
          v157 = *(_WORD *)(v154 + 8);
          if ( !v157 )
            break;
          v153 += v157;
          v154 += v157;
        }
        while ( v153 < (unsigned int)v155 );
        v156 = v153 == (_DWORD)v155;
      }
      if ( !v156 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0x18001E10DDLL;
        goto LABEL_706;
      }
      v69 = (PVOID *)&v151[v155 + 24];
LABEL_445:
      v68 = 56LL;
LABEL_547:
      v72 = Src;
LABEL_548:
      memmove(v69, v72, v68);
      return;
    }
    goto LABEL_128;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    PinAttributeForRestart(a1, a2, a3, 0, (_DWORD)v14, (unsigned int)&a11, (__int64)&a9);
    if ( *(_DWORD *)a11 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v36 = 0xC001E10F8LL;
      goto LABEL_706;
    }
    if ( !a8 || *(_DWORD *)a11 != HoleSignature && *a8 > *(_QWORD *)(a11 + 8) )
    {
      if ( a9 )
        v139 = *a9;
      else
        v139 = 0;
      if ( v139 != 1795 && (!a9 ? (v140 = 0) : (v140 = *a9), v140 != 1796)
        || !(unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0xE001E10F9LL;
        goto LABEL_706;
      }
      v141 = *(unsigned int *)(a11 + 24);
      v142 = v141 + 24;
      v143 = a11 + 24 + v141;
      v144 = *(unsigned __int16 *)(a3 + 18);
      v145 = (_DWORD)v141 + 24 == (_DWORD)v144;
      if ( (int)v141 + 24 < (unsigned int)v144 )
      {
        do
        {
          if ( (unsigned int)v141 >= *(_DWORD *)(a11 + 28) )
            break;
          v146 = *(_WORD *)(v143 + 8);
          if ( !v146 )
            break;
          v142 += v146;
          LODWORD(v141) = v146 + (_DWORD)v141;
          v143 += v146;
        }
        while ( v142 < (unsigned int)v144 );
        v145 = v142 == (_DWORD)v144;
      }
      if ( !v145 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v36 = 0x19001E10FCLL;
        goto LABEL_706;
      }
      v69 = (PVOID *)(v144 + a11 + 24);
      goto LABEL_445;
    }
    goto LABEL_128;
  }
  if ( v20 != 1 )
    return;
  OpenAttributeForRestart(a1, a2, a3, &a9);
  PinAttributeForRestart(a1, a2, a3, 0, (_DWORD)v14, (unsigned int)&BitMapBuffer, (__int64)&a9);
  v21 = (unsigned int *)Src;
  v22 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480);
  if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((unsigned int)(*(_DWORD *)Src + *((_DWORD *)Src + 1) + 7) >> 3) > v22 )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v36 = 0x1D001E112DLL;
    goto LABEL_706;
  }
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v22);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_f3e9d4b97cf43b18227ab9b594f6817f_Traceguids,
      a1,
      a2,
      &BitMapHeader);
  }
  NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, *v21, v21[1]);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
  {
    *(_QWORD *)(a2 + 296) -= v21[1];
    v23 = *(_QWORD *)(a2 + 296);
    v24 = *(_QWORD *)(a2 + 8352);
    if ( v24 > v23 )
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v23, v24);
    v25 = *v21
        + (unsigned __int64)(8
                           * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 480))));
    for ( i = *(__int64 **)(a2 + 1672); i != (__int64 *)(a2 + 1672); i = (__int64 *)*i )
    {
      if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 2), v25, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) && Lbn != -1 )
      {
        FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 2), v25, v21[1]);
        i[6] -= v21[1];
        *(_QWORD *)(a2 + 304) -= v21[1];
        return;
      }
    }
  }
}
