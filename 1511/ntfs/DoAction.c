/*
 * XREFs of DoAction @ 0x1C0090C6C
 * Callers:
 *     NtfsAbortTransaction @ 0x1C009069C (NtfsAbortTransaction.c)
 *     RedoPass @ 0x1C01B4E38 (RedoPass.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqq @ 0x1C0038038 (WPP_SF_qqq.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C004CA58 (NtfsPostVcbIsCorrupt.c)
 *     PinAttributeForRestart @ 0x1C00905FC (PinAttributeForRestart.c)
 *     OpenAttributeForRestart @ 0x1C0091068 (OpenAttributeForRestart.c)
 *     PinMftRecordForRestart @ 0x1C0091244 (PinMftRecordForRestart.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00AF2FC (NtfsRestartClearBitsInBitMap.c)
 *     NtfsAddCachedRun @ 0x1C00B10C0 (NtfsAddCachedRun.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00B18D8 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsRestartChangeValue @ 0x1C00B340C (NtfsRestartChangeValue.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B74B8 (NtfsRestartInsertAttribute.c)
 *     NtfsRestartChangeMapping @ 0x1C00B8D80 (NtfsRestartChangeMapping.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00BA518 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsCheckFileRecord @ 0x1C00D34E0 (NtfsCheckFileRecord.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C00F55D8 (NtfsRestartDeleteSimpleAllocation.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C00F57C0 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C00F5AF0 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0103BD0 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C01458CC (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsCheckIndexBuffer @ 0x1C0188914 (NtfsCheckIndexBuffer.c)
 *     NtOfsRestartUpdateRelativeDataInIndex @ 0x1C01AAEDC (NtOfsRestartUpdateRelativeDataInIndex.c)
 */

void __fastcall DoAction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int *Src,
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
  __int64 v20; // r10
  __int64 v21; // rdx
  char *v22; // rcx
  unsigned int v23; // r8d
  __int64 v24; // rax
  unsigned int *v25; // r8
  __int64 v26; // rax
  int v27; // r9d
  __int64 v28; // r8
  __int64 v29; // rdx
  char *v30; // rcx
  unsigned int v31; // r9d
  __int64 v32; // rax
  unsigned int *v33; // r12
  unsigned int v34; // r8d
  signed __int64 v35; // rcx
  signed __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // r10
  __int64 v39; // rdx
  char *v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rax
  int v43; // r9d
  unsigned int v44; // edx
  unsigned int v45; // r8d
  __int64 v46; // r10
  __int64 v47; // rdx
  char *v48; // rcx
  unsigned int v49; // r8d
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  unsigned int v54; // r8d
  int v55; // eax
  size_t v56; // r8
  PVOID *v57; // rcx
  size_t v58; // r12
  __int64 v59; // r9
  unsigned int *v60; // rdx
  int v61; // r9d
  int v62; // r9d
  int v63; // r9d
  int v64; // r9d
  int v65; // eax
  int v66; // eax
  __int64 v67; // rcx
  unsigned int v68; // r9d
  __int64 v69; // r8
  unsigned int v70; // r15d
  bool v71; // zf
  unsigned __int16 v72; // r11
  unsigned int *v73; // r9
  __int64 v74; // r11
  __int64 v75; // r10
  __int64 v76; // rdx
  char *v77; // rcx
  __int64 v78; // r8
  __int64 v79; // rax
  char *v80; // r9
  __int64 v81; // rax
  unsigned int v82; // edx
  __int64 v83; // r8
  unsigned int v84; // r11d
  bool v85; // zf
  unsigned __int16 v86; // cx
  __int64 v87; // rdx
  char *v88; // rcx
  __int64 v89; // r9
  __int64 v90; // rax
  char *v91; // r9
  __int64 v92; // rax
  unsigned int v93; // edx
  __int64 v94; // r10
  unsigned int v95; // r11d
  bool v96; // zf
  unsigned __int16 v97; // cx
  __int64 v98; // r10
  __int64 v99; // r8
  __int64 v100; // rdx
  char *v101; // rcx
  __int64 v102; // r9
  __int64 v103; // rax
  _QWORD *v104; // rcx
  unsigned int *v105; // rdx
  __int64 v106; // r8
  __int64 v107; // rdx
  char *v108; // rcx
  __int64 v109; // r9
  __int64 v110; // rax
  char *v111; // rax
  unsigned int v112; // ecx
  int v113; // r11d
  __int64 v114; // rdx
  unsigned int v115; // r9d
  __int64 v116; // rdx
  int v117; // eax
  int v118; // eax
  __int64 v119; // r9
  __int64 v120; // rdx
  unsigned int v121; // ecx
  __int64 v122; // r8
  __int64 v123; // r10
  bool v124; // zf
  unsigned __int16 v125; // r11
  __int64 v126; // rcx
  int v127; // r9d
  int v128; // r9d
  int v129; // r9d
  int v130; // r9d
  int v131; // r9d
  unsigned int *v132; // r12
  unsigned int v133; // r8d
  signed __int64 v134; // rcx
  signed __int64 v135; // rax
  LONGLONG v136; // r14
  _QWORD *v137; // rsi
  _QWORD *v138; // rdi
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
  PULONG v237; // [rsp+60h] [rbp-68h] BYREF
  LONGLONG Lbn; // [rsp+68h] [rbp-60h] BYREF
  PULONG BitMapBuffer; // [rsp+70h] [rbp-58h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+78h] [rbp-50h] BYREF
  _RTL_BITMAP v241; // [rsp+80h] [rbp-48h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+90h] [rbp-38h] BYREF
  __int64 v243; // [rsp+E8h] [rbp+20h] BYREF

  v14 = a10;
  *a10 = 0LL;
  v15 = (_QWORD *)a11;
  *(_QWORD *)a11 = 0LL;
  if ( a4 > 15 )
  {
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
              v52 = (__int64)a10;
              if ( *(_DWORD *)a10 == BaadSignature )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v37 = 0xC001E12F1LL;
                goto LABEL_708;
              }
              if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
                goto LABEL_111;
              if ( *((_DWORD *)a10 + 6) > (unsigned int)*(unsigned __int16 *)(a3 + 16) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x11001E12F2LL);
                v52 = (__int64)a10;
              }
              if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 344) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v37 = 0xF001E12F3LL;
                goto LABEL_708;
              }
              *v15 = v52 + 8;
              v56 = (unsigned int)Size;
              v53 = *(unsigned __int16 *)(a3 + 16);
LABEL_139:
              v57 = (PVOID *)(v52 + v53);
LABEL_148:
              memset(v57, 0, v56);
              return;
            }
            PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, &a9);
            if ( *(_DWORD *)a11 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v37 = 0xC001E12D4LL;
              goto LABEL_708;
            }
            if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
              goto LABEL_111;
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
              v37 = 0xE001E12D5LL;
              goto LABEL_708;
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
              v37 = 0x19001E12D8LL;
              goto LABEL_708;
            }
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v37 = 0x1E001E12D9LL;
              goto LABEL_708;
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
              v37 = 0xC001E12B9LL;
              goto LABEL_708;
            }
            if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
              goto LABEL_111;
            if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v37 = 0xD001E12BALL;
              goto LABEL_708;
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
              v37 = 0x17001E12BBLL;
              goto LABEL_708;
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
              v37 = 0x18001E12C0LL;
              goto LABEL_708;
            }
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v37 = 0x1E001E12C1LL;
              goto LABEL_708;
            }
            v202 = &v207[v211];
          }
          NtOfsRestartUpdateRelativeDataInIndex(v202, Src);
          return;
        }
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, &a9);
        if ( *(_DWORD *)a11 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v37 = 0xC001E129DLL;
          goto LABEL_708;
        }
        if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
          goto LABEL_111;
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
          v37 = 0xE001E129ELL;
          goto LABEL_708;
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
          v37 = 0x19001E12A1LL;
          goto LABEL_708;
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
          v37 = 0xC001E127CLL;
          goto LABEL_708;
        }
        if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
          goto LABEL_111;
        if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v37 = 0xD001E127DLL;
          goto LABEL_708;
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
          v37 = 0x17001E127ELL;
          goto LABEL_708;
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
          v37 = 0x18001E1283LL;
          goto LABEL_708;
        }
        v189 = &v226[v230];
      }
      v56 = (unsigned int)Size;
      v57 = (PVOID *)&v189[*(unsigned __int16 *)v189];
      goto LABEL_549;
    }
    if ( a4 == 22 )
    {
      OpenAttributeForRestart(a1, a2, a3, &a9);
      PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&BitMapBuffer, &a9);
      v33 = Src;
      v34 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 472);
      if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v34 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v37 = 0x1D001E11F9LL;
        goto LABEL_708;
      }
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v34);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_527ef00b2ec090b7c837d5bc308d1356_Traceguids,
          a1,
          a2,
          &BitMapHeader);
      }
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, *v33, v33[1]);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
      {
        *(_QWORD *)(a2 + 288) += v33[1];
        v35 = *(_QWORD *)(a2 + 288);
        v36 = *(_QWORD *)(a2 + 8272);
        if ( v36 < v35 )
          _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8272), v35, v36);
        NtfsAddCachedRun(
          a1,
          *(_QWORD *)(a1 + 64),
          *v33 + 8 * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 472))),
          v33[1],
          2);
      }
      return;
    }
    v127 = a4 - 16;
    if ( v127 )
    {
      v128 = v127 - 1;
      if ( v128 )
      {
        v129 = v128 - 1;
        if ( v129 )
        {
          v130 = v129 - 1;
          if ( v130 )
          {
            v131 = v130 - 1;
            if ( v131 )
            {
              if ( v131 == 1 )
              {
                OpenAttributeForRestart(a1, a2, a3, &a9);
                PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&v237, &a9);
                v132 = Src;
                v133 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 472);
                if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v133 )
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v37 = 0x1D001E1137LL;
                  goto LABEL_708;
                }
                RtlInitializeBitMap(&v241, v237, 8 * v133);
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  WPP_SF_qqq(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0xBu,
                    (__int64)&WPP_527ef00b2ec090b7c837d5bc308d1356_Traceguids,
                    a1,
                    a2,
                    &v241);
                }
                NtfsRestartSetBitsInBitMap(a1, &v241, *v132, v132[1]);
                if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
                {
                  *(_QWORD *)(a2 + 288) -= v132[1];
                  v134 = *(_QWORD *)(a2 + 288);
                  v135 = *(_QWORD *)(a2 + 8264);
                  if ( v135 > v134 )
                    _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8264), v134, v135);
                  v136 = *v132
                       + (unsigned __int64)(8
                                          * ((*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 472))
                                           + (*(unsigned __int16 *)(a3 + 20) << 9)));
                  v137 = (_QWORD *)(a2 + 1616);
                  if ( (_QWORD *)*v137 != v137 )
                  {
                    v138 = (_QWORD *)*v137;
                    while ( !FsRtlLookupBaseMcbEntry(
                               (PBASE_MCB)(v138 + 2),
                               v136,
                               &Lbn,
                               &SectorCountFromLbn,
                               0LL,
                               0LL,
                               0LL)
                         || Lbn == -1 )
                    {
                      v138 = (_QWORD *)*v138;
                      if ( v138 == v137 )
                        return;
                    }
                    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v138 + 2), v136, v132[1]);
                    v138[6] -= v132[1];
                    *(_QWORD *)(a2 + 296) -= v132[1];
                  }
                }
              }
              return;
            }
            PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, &a9);
            if ( *(_DWORD *)a11 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v37 = 0xC001E1102LL;
              goto LABEL_708;
            }
            if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
              goto LABEL_111;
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
              v37 = 0xE001E1103LL;
              goto LABEL_708;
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
              v37 = 0x19001E1106LL;
              goto LABEL_708;
            }
            v57 = (PVOID *)(v144 + a11 + 24);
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
              v37 = 0xC001E10E0LL;
              goto LABEL_708;
            }
            if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
              goto LABEL_111;
            if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v37 = 0xD001E10E1LL;
              goto LABEL_708;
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
              v37 = 0x17001E10E2LL;
              goto LABEL_708;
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
              v37 = 0x18001E10E7LL;
              goto LABEL_708;
            }
            v57 = (PVOID *)&v151[v155 + 24];
          }
          v56 = 56LL;
LABEL_549:
          v60 = Src;
          goto LABEL_550;
        }
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, &a9);
        if ( *(_DWORD *)a11 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v37 = 0xC001E10C2LL;
          goto LABEL_708;
        }
        if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
          goto LABEL_111;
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
          v37 = 0xE001E10C3LL;
          goto LABEL_708;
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
          v37 = 0x19001E10C6LL;
          goto LABEL_708;
        }
        *v15 = a11 + 8;
        v167 = v160 + *(unsigned __int16 *)(a3 + 18);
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
          v37 = 0xC001E109DLL;
          goto LABEL_708;
        }
        if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
          goto LABEL_111;
        if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v37 = 0xD001E109ELL;
          goto LABEL_708;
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
          v37 = 0x17001E109FLL;
          goto LABEL_708;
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
          v37 = 0x18001E10A5LL;
          goto LABEL_708;
        }
        *v15 = a10 + 1;
        v167 = (__int64)&v172[*(unsigned __int16 *)(a3 + 18)];
      }
      *(_QWORD *)(*(unsigned __int16 *)(v167 + 8) + v167 - 8) = *(_QWORD *)Src;
      return;
    }
    PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, &a9);
    if ( *(_DWORD *)a11 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v37 = 0xC001E107CLL;
      goto LABEL_708;
    }
    if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
      goto LABEL_111;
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
      v37 = 0xE001E107DLL;
      goto LABEL_708;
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
      v37 = 0x19001E1080LL;
      goto LABEL_708;
    }
    v56 = (unsigned int)Size;
    if ( v186 + (unsigned int)Size > *(_DWORD *)(a11 + 32) + 24 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v37 = 0x1C001E1081LL;
      goto LABEL_708;
    }
    *v15 = a11 + 8;
    v57 = (PVOID *)(v181 + *(unsigned __int16 *)(a3 + 18));
    *(_DWORD *)(v182 + 4) = v56 + v181 + *(unsigned __int16 *)(a3 + 18) - v182;
    goto LABEL_549;
  }
  if ( a4 == 15 )
  {
    PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, &a9);
    if ( *(_DWORD *)a11 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v37 = 0xC001E105FLL;
      goto LABEL_708;
    }
    if ( !a8 || *(_DWORD *)a11 != HoleSignature && *a8 > *(_QWORD *)(a11 + 8) )
    {
      if ( a9 )
        v117 = *a9;
      else
        v117 = 0;
      if ( (v117 == 1795 || (!a9 ? (v118 = 0) : (v118 = *a9), v118 == 1796))
        && (unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
      {
        v119 = a11;
        v120 = *(unsigned int *)(a11 + 24);
        v121 = v120 + 24;
        v122 = a11 + 24 + v120;
        v123 = *(unsigned __int16 *)(a3 + 18);
        v124 = (_DWORD)v120 + 24 == (_DWORD)v123;
        if ( (int)v120 + 24 < (unsigned int)v123 )
        {
          do
          {
            if ( (unsigned int)v120 >= *(_DWORD *)(a11 + 28) )
              break;
            v125 = *(_WORD *)(v122 + 8);
            if ( !v125 )
              break;
            v121 += v125;
            LODWORD(v120) = v125 + (_DWORD)v120;
            v122 += v125;
          }
          while ( v121 < (unsigned int)v123 );
          v124 = v121 == (_DWORD)v123;
        }
        if ( v124 )
        {
          v126 = a11 + v123;
          *v15 = a11 + 8;
          NtfsRestartDeleteSimpleAllocation(v126, v119, v122);
          return;
        }
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v37 = 0x19001E1063LL;
      }
      else
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v37 = 0xE001E1060LL;
      }
      goto LABEL_708;
    }
    goto LABEL_111;
  }
  if ( a4 > 8 )
  {
    v61 = a4 - 9;
    if ( v61 )
    {
      v62 = v61 - 2;
      if ( v62 )
      {
        v63 = v62 - 1;
        if ( v63 )
        {
          v64 = v63 - 1;
          if ( v64 )
          {
            if ( v64 != 1 )
              return;
            PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, &a9);
            if ( *(_DWORD *)a11 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v37 = 0xC001E103CLL;
              goto LABEL_708;
            }
            if ( !a8 || *(_DWORD *)a11 != HoleSignature && *a8 > *(_QWORD *)(a11 + 8) )
            {
              if ( a9 )
                v65 = *a9;
              else
                v65 = 0;
              if ( (v65 == 1795 || (!a9 ? (v66 = 0) : (v66 = *a9), v66 == 1796))
                && (unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
              {
                v67 = *(unsigned int *)(a11 + 24);
                v68 = v67 + 24;
                v69 = a11 + 24 + v67;
                v70 = *(unsigned __int16 *)(a3 + 18);
                v71 = (_DWORD)v67 + 24 == v70;
                if ( (int)v67 + 24 < v70 )
                {
                  do
                  {
                    if ( (unsigned int)v67 >= *(_DWORD *)(a11 + 28) )
                      break;
                    v72 = *(_WORD *)(v69 + 8);
                    if ( !v72 )
                      break;
                    v68 += v72;
                    LODWORD(v67) = v72 + (_DWORD)v67;
                    v69 += v72;
                  }
                  while ( v68 < v70 );
                  v71 = v68 == v70;
                }
                if ( v71 )
                {
                  v73 = Src;
                  v74 = *((unsigned __int16 *)Src + 4);
                  if ( (unsigned __int64)Src + v74 <= a3 + (unsigned __int64)a7
                    && (unsigned int)v74 <= *(_DWORD *)(a11 + 32) - *(_DWORD *)(a11 + 28) )
                  {
                    *v15 = a11 + 8;
                    NtfsRestartInsertSimpleAllocation(v73);
                    return;
                  }
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v37 = 0x1B001E1043LL;
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v37 = 0x19001E1042LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v37 = 0xE001E103DLL;
              }
              goto LABEL_708;
            }
            goto LABEL_111;
          }
          PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
          if ( *(_DWORD *)a10 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v37 = 0xC001E100BLL;
            goto LABEL_708;
          }
          if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
            goto LABEL_111;
          if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v37 = 0xD001E100CLL;
            goto LABEL_708;
          }
          v75 = (__int64)a10;
          v76 = *((unsigned __int16 *)a10 + 10);
          v77 = (char *)a10 + v76;
          v78 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v76 < (unsigned int)v78 )
          {
            if ( *(_DWORD *)v77 == -1 )
              break;
            v79 = *((unsigned int *)v77 + 1);
            if ( !(_DWORD)v79 )
              break;
            LODWORD(v76) = v79 + v76;
            v77 += v79;
          }
          if ( (_DWORD)v76 != (_DWORD)v78 || *(_DWORD *)v77 != 144 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v37 = 0x17001E100DLL;
            goto LABEL_708;
          }
          v80 = (char *)a10 + v78;
          v81 = *(unsigned __int16 *)((char *)a10 + v78 + 20);
          v82 = v81 + 16 + *(_DWORD *)((char *)a10 + v78 + v81 + 16);
          v83 = (__int64)a10 + v78 + v81 + *(unsigned int *)((char *)a10 + v78 + v81 + 16) + 16;
          v84 = *(unsigned __int16 *)(a3 + 18);
          v85 = v82 == v84;
          if ( v82 < v84 )
          {
            do
            {
              if ( v82 >= *((_DWORD *)v80 + 1) )
                break;
              v86 = *(_WORD *)(v83 + 8);
              if ( !v86 )
                break;
              v82 += v86;
              v83 += v86;
            }
            while ( v82 < v84 );
            v85 = v82 == v84;
          }
          if ( !v85 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v37 = 0x18001E1013LL;
            goto LABEL_708;
          }
          *v15 = a10 + 1;
          if ( !(unsigned __int8)NtfsRestartDeleteSimpleRoot(a1, &v80[*(unsigned __int16 *)(a3 + 18)], v75) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v37 = 0x167001E1025LL;
            goto LABEL_708;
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
            v37 = 0xC001E0FDCLL;
            goto LABEL_708;
          }
          if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
            goto LABEL_111;
          if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v37 = 0xD001E0FDDLL;
            goto LABEL_708;
          }
          v87 = *((unsigned __int16 *)a10 + 10);
          v88 = (char *)a10 + v87;
          v89 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v87 < (unsigned int)v89 )
          {
            if ( *(_DWORD *)v88 == -1 )
              break;
            v90 = *((unsigned int *)v88 + 1);
            if ( !(_DWORD)v90 )
              break;
            LODWORD(v87) = v90 + v87;
            v88 += v90;
          }
          if ( (_DWORD)v87 != (_DWORD)v89 || *(_DWORD *)v88 != 144 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v37 = 0x17001E0FDELL;
            goto LABEL_708;
          }
          v91 = (char *)a10 + v89;
          v92 = *((unsigned __int16 *)v91 + 10);
          v93 = v92 + 16 + *(_DWORD *)&v91[v92 + 16];
          v94 = (__int64)&v91[v92 + 16 + *(unsigned int *)&v91[v92 + 16]];
          v95 = *(unsigned __int16 *)(a3 + 18);
          v96 = v93 == v95;
          if ( v93 < v95 )
          {
            do
            {
              if ( v93 >= *((_DWORD *)v91 + 1) )
                break;
              v97 = *(_WORD *)(v94 + 8);
              if ( !v97 )
                break;
              v93 += v97;
              v94 += v97;
            }
            while ( v93 < v95 );
            v96 = v93 == v95;
          }
          if ( !v96 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v37 = 0x18001E0FE6LL;
            goto LABEL_708;
          }
          v98 = *((unsigned __int16 *)Src + 4);
          if ( (unsigned __int64)Src + v98 > a3 + (unsigned __int64)a7
            || (unsigned int)v98 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v37 = 0x1A001E0FE7LL;
            goto LABEL_708;
          }
          *v15 = a10 + 1;
          if ( !(unsigned __int8)NtfsRestartInsertSimpleRoot(a1) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v37 = 0x1F001E0FF6LL;
            goto LABEL_708;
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
          v37 = 0xC001E0FB1LL;
          goto LABEL_708;
        }
        if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
          goto LABEL_111;
        if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v37 = 0xD001E0FB2LL;
          goto LABEL_708;
        }
        v99 = (__int64)a10;
        v100 = *((unsigned __int16 *)a10 + 10);
        v101 = (char *)a10 + v100;
        v102 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v100 < (unsigned int)v102 )
        {
          if ( *(_DWORD *)v101 == -1 )
            break;
          v103 = *((unsigned int *)v101 + 1);
          if ( !(_DWORD)v103 )
            break;
          LODWORD(v100) = v103 + v100;
          v101 += v103;
        }
        if ( (_DWORD)v100 != (_DWORD)v102 || *(_DWORD *)v101 == -1 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v37 = 0x10001E0FB3LL;
          goto LABEL_708;
        }
        if ( !*((_BYTE *)a10 + v102 + 8) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v37 = 0x16001E0FB4LL;
          goto LABEL_708;
        }
        *v15 = a10 + 1;
        v104 = (_QWORD *)(v99 + *(unsigned __int16 *)(a3 + 16));
        v105 = Src;
        v104[5] = *(_QWORD *)Src;
        v104[6] = *((_QWORD *)v105 + 2);
        v104[7] = *((_QWORD *)v105 + 1);
        if ( (unsigned int)Size >= 0x20 )
          v104[8] = *((_QWORD *)v105 + 3);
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
        v37 = 0xC001E0F65LL;
        goto LABEL_708;
      }
      if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
        goto LABEL_111;
      if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v37 = 0xD001E0F66LL;
        goto LABEL_708;
      }
      v106 = (__int64)a10;
      v107 = *((unsigned __int16 *)a10 + 10);
      v108 = (char *)a10 + v107;
      v109 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v107 < (unsigned int)v109 )
      {
        if ( *(_DWORD *)v108 == -1 )
          break;
        v110 = *((unsigned int *)v108 + 1);
        if ( !(_DWORD)v110 )
          break;
        LODWORD(v107) = v110 + v107;
        v108 += v110;
      }
      if ( (_DWORD)v107 != (_DWORD)v109 || *(_DWORD *)v108 == -1 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v37 = 0x10001E0F67LL;
        goto LABEL_708;
      }
      v111 = (char *)a10 + v109;
      v112 = *(unsigned __int16 *)(a3 + 18);
      v113 = Size;
      LODWORD(v114) = v112 + Size;
      if ( *(_DWORD *)((char *)a10 + v109) == -1
        || !v111[8]
        || (unsigned __int16)v112 < *((_WORD *)v111 + 16)
        || (v115 = *((_DWORD *)v111 + 1), v112 > v115)
        || (unsigned int)v114 > v115
        && (LODWORD(v114) = v114 - v115, (unsigned int)v114 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6)) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v37 = 0x15001E0F68LL;
        goto LABEL_708;
      }
      *v15 = a10 + 1;
      if ( a9 )
      {
        v235 = *(_QWORD *)(*((_QWORD *)a9 + 21) + 8LL);
      }
      else if ( *(_DWORD *)(v106 + 32) )
      {
        v235 = *(_QWORD *)(v106 + 32);
      }
      else
      {
        v116 = (__int64)((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 472))) >> *(_BYTE *)(a2 + 476);
        LODWORD(v235) = v116;
        v114 = v116 >> 32;
        WORD2(v235) = v114;
        HIWORD(v235) = *(_WORD *)(v106 + 16);
      }
      LODWORD(Index) = v113;
      NtfsRestartChangeMapping(
        a1,
        v114,
        v106,
        *(unsigned __int16 *)(a3 + 16),
        *(unsigned __int16 *)(a3 + 18),
        Src,
        (size_t)Index,
        (__int64)&v235,
        (__int64)a9);
    }
  }
  else
  {
    if ( a4 == 8 )
    {
      v58 = (unsigned int)Size;
      PinAttributeForRestart(a1, a2, a3, Size, (__int64)v14, (__int64)&v236, &a9);
      v59 = *(unsigned __int16 *)(a3 + 16);
      if ( *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 472) < (unsigned int)v59
                                                                   + (_DWORD)v58
                                                                   + (*(unsigned __int16 *)(a3 + 20) << 9) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v37 = 0x14001E0F4FLL;
        goto LABEL_708;
      }
      v57 = (PVOID *)(v236 + v59);
LABEL_154:
      v60 = Src;
      v56 = v58;
      if ( !Src )
        goto LABEL_148;
LABEL_550:
      memmove(v57, v60, v56);
      return;
    }
    v16 = a4 - 2;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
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
              v37 = 0xC001E0EECLL;
              goto LABEL_708;
            }
            if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
            {
              if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
              {
                v20 = (__int64)a10;
                v21 = *((unsigned __int16 *)a10 + 10);
                v22 = (char *)a10 + v21;
                v23 = *(unsigned __int16 *)(a3 + 16);
                while ( (unsigned int)v21 < v23 )
                {
                  if ( *(_DWORD *)v22 == -1 )
                    break;
                  v24 = *((unsigned int *)v22 + 1);
                  if ( !(_DWORD)v24 )
                    break;
                  LODWORD(v21) = v24 + v21;
                  v22 += v24;
                }
                if ( (_DWORD)v21 == v23 )
                {
                  if ( (unsigned int)Size >= 0x18 )
                  {
                    v25 = Src;
                    v26 = Src[1];
                    if ( (v26 & 7) == 0
                      && (unsigned __int64)Src + v26 <= a3 + (unsigned __int64)a7
                      && (unsigned int)Size <= *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
                    {
                      *v15 = a10 + 1;
                      NtfsRestartInsertAttribute(v20, *(unsigned __int16 *)(a3 + 16), v25, 0LL, 0LL, 0);
                      return;
                    }
                  }
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v37 = 0x12001E0EEFLL;
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v37 = 0x10001E0EEELL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v37 = 0xD001E0EEDLL;
              }
LABEL_708:
              NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, v37);
              return;
            }
            goto LABEL_111;
          }
          v27 = v19 - 1;
          if ( !v27 )
          {
            PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v37 = 0xC001E0F0BLL;
              goto LABEL_708;
            }
            if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
            {
              if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
              {
                v28 = (__int64)a10;
                v29 = *((unsigned __int16 *)a10 + 10);
                v30 = (char *)a10 + v29;
                v31 = *(unsigned __int16 *)(a3 + 16);
                while ( (unsigned int)v29 < v31 )
                {
                  if ( *(_DWORD *)v30 == -1 )
                    break;
                  v32 = *((unsigned int *)v30 + 1);
                  if ( !(_DWORD)v32 )
                    break;
                  LODWORD(v29) = v32 + v29;
                  v30 += v32;
                }
                if ( (_DWORD)v29 == v31 && *(_DWORD *)v30 != -1 )
                {
                  *v15 = a10 + 1;
                  NtfsRestartRemoveAttribute(v28, *(unsigned __int16 *)(a3 + 16));
                  return;
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v37 = 0x10001E0F0DLL;
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v37 = 0xD001E0F0CLL;
              }
              goto LABEL_708;
            }
            goto LABEL_111;
          }
          if ( v27 != 1 )
            return;
          PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
          if ( *(_DWORD *)a10 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v37 = 0xC001E0F25LL;
            goto LABEL_708;
          }
          if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
            goto LABEL_111;
          if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v243) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v37 = 0xD001E0F26LL;
            goto LABEL_708;
          }
          v38 = (__int64)a10;
          v39 = *((unsigned __int16 *)a10 + 10);
          v40 = (char *)a10 + v39;
          v41 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v39 < (unsigned int)v41 )
          {
            if ( *(_DWORD *)v40 == -1 )
              break;
            v42 = *((unsigned int *)v40 + 1);
            if ( !(_DWORD)v42 )
              break;
            LODWORD(v39) = v42 + v39;
            v40 += v42;
          }
          if ( (_DWORD)v39 != (_DWORD)v41 || *(_DWORD *)v40 == -1 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v37 = 0x10001E0F27LL;
            goto LABEL_708;
          }
          v43 = Size;
          v44 = Size + *(unsigned __int16 *)(a3 + 18);
          if ( *(_WORD *)(a3 + 6) == *(_WORD *)(a3 + 10) )
          {
            if ( v44 > *(_DWORD *)((char *)a10 + v41 + 4) )
            {
LABEL_70:
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v37 = 0x13001E0F28LL;
              goto LABEL_708;
            }
          }
          else
          {
            v45 = *(_DWORD *)((char *)a10 + v41 + 4);
            if ( v44 > v45 && v44 - v45 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
              goto LABEL_70;
          }
          *v15 = a10 + 1;
          LOBYTE(SectorCountFromStartingLbn) = *(_WORD *)(a3 + 6) != *(_WORD *)(a3 + 10);
          NtfsRestartChangeValue(
            v38,
            *(unsigned __int16 *)(a3 + 16),
            *(unsigned __int16 *)(a3 + 18),
            Src,
            v43,
            SectorCountFromStartingLbn);
          return;
        }
        PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
        if ( *(_DWORD *)a10 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v37 = 0xC001E0ECELL;
          goto LABEL_708;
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
            if ( (_DWORD)v47 == v49 )
            {
              if ( v49 + (unsigned int)Size <= *(_DWORD *)(a2 + 344) )
              {
                *v15 = a10 + 1;
                NtfsRestartWriteEndOfFileRecord(v46, v46 + *(unsigned __int16 *)(a3 + 16), Src);
                return;
              }
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v37 = 0xF001E0ED1LL;
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v37 = 0x10001E0ED0LL;
            }
          }
          else
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v37 = 0xD001E0ECFLL;
          }
          goto LABEL_708;
        }
LABEL_111:
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        return;
      }
      PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
      v51 = (__int64)a10;
      if ( *(_DWORD *)a10 == FileSignature && a8 && (__int64)a10[1] >= *a8 )
        return;
      *v15 = a10 + 1;
      *(_WORD *)(v51 + 22) &= ~1u;
      ++*((_WORD *)a10 + 8);
      v52 = (__int64)a10;
      v53 = *((unsigned int *)a10 + 6);
      if ( (unsigned int)v53 < 0x18 )
        return;
      v54 = *(_DWORD *)(a2 + 344);
      if ( (unsigned int)v53 > v54 )
        return;
      v55 = *((_DWORD *)a10 + 7);
      if ( v55 != v54 )
        return;
      v56 = (unsigned int)(v55 - v53);
      goto LABEL_139;
    }
    v58 = (unsigned int)Size;
    if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 344) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v37 = 0xF001E0E72LL;
      goto LABEL_708;
    }
    PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
    v57 = a10;
    if ( *(_DWORD *)a10 != FileSignature || !a8 || (__int64)a10[1] < *a8 )
    {
      *v15 = a10 + 1;
      goto LABEL_154;
    }
  }
}
