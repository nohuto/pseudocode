/*
 * XREFs of DoAction @ 0x1C014FF74
 * Callers:
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 *     RedoPass @ 0x1C01E2494 (RedoPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_qqq @ 0x1C003E1C0 (WPP_SF_qqq.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0053D00 (NtfsPostVcbIsCorrupt.c)
 *     NtfsCheckFileRecord @ 0x1C00BFF20 (NtfsCheckFileRecord.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00F9D60 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00FAE54 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1C00FBA1C (NtfsRestartInsertAttribute.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C00FD29C (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C00FD5E0 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeMapping @ 0x1C0108A4C (NtfsRestartChangeMapping.c)
 *     NtfsAddCachedRun @ 0x1C010BC7C (NtfsAddCachedRun.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C010C888 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C010EDEC (NtfsRestartClearBitsInBitMap.c)
 *     PinAttributeForRestart @ 0x1C014F438 (PinAttributeForRestart.c)
 *     OpenAttributeForRestart @ 0x1C015054C (OpenAttributeForRestart.c)
 *     PinMftRecordForRestart @ 0x1C015C6E0 (PinMftRecordForRestart.c)
 *     NtfsRestartChangeValue @ 0x1C016DCD8 (NtfsRestartChangeValue.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C016E6C4 (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsCheckIndexBuffer @ 0x1C01B13D0 (NtfsCheckIndexBuffer.c)
 *     NtOfsRestartUpdateRelativeDataInIndex @ 0x1C01D91A8 (NtOfsRestartUpdateRelativeDataInIndex.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C01DA934 (NtfsRestartDeleteSimpleAllocation.c)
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
  PVOID *v14; // rbx
  _QWORD *v15; // r12
  int v16; // r9d
  int v17; // r9d
  int v18; // r9d
  int v19; // r9d
  int v20; // r9d
  __int64 v21; // r8
  __int64 v22; // rdx
  char *v23; // rcx
  unsigned int v24; // r9d
  __int64 v25; // rax
  __int64 v26; // r10
  __int64 v27; // rdx
  char *v28; // rcx
  unsigned int v29; // r8d
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // rax
  unsigned int *v33; // r15
  unsigned int v34; // r8d
  signed __int64 v35; // rcx
  signed __int64 v36; // rax
  int v37; // r9d
  int v38; // r9d
  int v39; // r9d
  int v40; // r9d
  int v41; // r9d
  unsigned int *v42; // r15
  unsigned int v43; // r8d
  signed __int64 v44; // rcx
  signed __int64 v45; // rax
  LONGLONG v46; // rdi
  __int64 *i; // rbx
  __int64 v48; // rax
  __int64 v49; // r10
  __int64 v50; // rdx
  char *v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rax
  int v54; // r9d
  unsigned int v55; // edx
  BOOL v56; // eax
  unsigned int v57; // r8d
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
  char *v69; // rcx
  size_t v70; // r15
  __int64 v71; // r9
  unsigned int *v72; // rdx
  int v73; // r9d
  int v74; // r9d
  int v75; // r9d
  int v76; // r9d
  int v77; // eax
  int v78; // eax
  __int64 v79; // r10
  __int64 v80; // rcx
  unsigned int v81; // r9d
  __int64 v82; // r8
  unsigned int v83; // r14d
  bool v84; // zf
  unsigned __int16 v85; // r11
  const void **v86; // r9
  __int64 v87; // r11
  int v88; // r10d
  __int64 v89; // rdx
  char *v90; // rcx
  __int64 v91; // r8
  __int64 v92; // rax
  __int64 v93; // r9
  __int64 v94; // rax
  unsigned int v95; // edx
  __int64 v96; // r8
  unsigned int v97; // r11d
  bool v98; // zf
  unsigned __int16 v99; // cx
  __int64 v100; // r8
  __int64 v101; // rdx
  char *v102; // rcx
  __int64 v103; // r9
  __int64 v104; // rax
  __int64 v105; // r9
  __int64 v106; // rax
  unsigned int v107; // edx
  __int64 v108; // r10
  unsigned int v109; // r11d
  bool v110; // zf
  unsigned __int16 v111; // cx
  const void **v112; // rdx
  __int64 v113; // r10
  __int64 v114; // r8
  __int64 v115; // rdx
  char *v116; // rcx
  __int64 v117; // r9
  __int64 v118; // rax
  _QWORD *v119; // rcx
  unsigned int *v120; // rdx
  __int64 v121; // r8
  __int64 v122; // rdx
  char *v123; // rcx
  __int64 v124; // r9
  __int64 v125; // rax
  char *v126; // rax
  unsigned int v127; // ecx
  int v128; // r11d
  __int64 v129; // rdx
  unsigned int v130; // r9d
  __int64 v131; // rdx
  int v132; // eax
  int v133; // eax
  __int64 v134; // r9
  __int64 v135; // rdx
  unsigned int v136; // ecx
  __int64 v137; // r8
  __int64 v138; // r10
  bool v139; // zf
  unsigned __int16 v140; // r11
  int v141; // eax
  int v142; // eax
  __int64 v143; // rdx
  unsigned int v144; // ecx
  __int64 v145; // r8
  __int64 v146; // r9
  bool v147; // zf
  unsigned __int16 v148; // r10
  __int64 v149; // rdx
  char *v150; // rcx
  __int64 v151; // r8
  __int64 v152; // rax
  char *v153; // r8
  __int64 v154; // rax
  unsigned int v155; // edx
  __int64 v156; // r9
  __int64 v157; // rcx
  bool v158; // zf
  unsigned __int16 v159; // r10
  int v160; // eax
  int v161; // eax
  __int64 v162; // r10
  __int64 v163; // rdx
  unsigned int v164; // ecx
  __int64 v165; // r8
  unsigned int v166; // r11d
  bool v167; // zf
  unsigned __int16 v168; // r9
  __int64 v169; // r8
  __int64 v170; // rdx
  char *v171; // rcx
  __int64 v172; // r8
  __int64 v173; // rax
  char *v174; // r9
  __int64 v175; // rax
  unsigned int v176; // edx
  __int64 v177; // r8
  unsigned int v178; // r11d
  bool v179; // zf
  unsigned __int16 v180; // cx
  int v181; // eax
  int v182; // eax
  __int64 v183; // r14
  __int64 v184; // rdx
  __int64 v185; // rcx
  unsigned int v186; // r8d
  __int64 v187; // r9
  unsigned int v188; // r10d
  bool v189; // zf
  unsigned __int16 v190; // r11
  char *v191; // rax
  int v192; // r9d
  int v193; // r9d
  int v194; // r9d
  int v195; // r9d
  int v196; // eax
  int v197; // eax
  __int64 v198; // rdx
  unsigned int v199; // ecx
  __int64 v200; // r8
  __int64 v201; // r9
  bool v202; // zf
  unsigned __int16 v203; // r10
  char *v204; // rcx
  __int64 v205; // rdx
  char *v206; // rcx
  __int64 v207; // r8
  __int64 v208; // rax
  char *v209; // r8
  __int64 v210; // rax
  unsigned int v211; // edx
  __int64 v212; // r9
  __int64 v213; // rcx
  bool v214; // zf
  unsigned __int16 v215; // r10
  int v216; // eax
  int v217; // eax
  __int64 v218; // rdx
  unsigned int v219; // ecx
  __int64 v220; // r8
  __int64 v221; // r9
  bool v222; // zf
  unsigned __int16 v223; // r10
  __int64 v224; // rdx
  char *v225; // rcx
  __int64 v226; // r8
  __int64 v227; // rax
  char *v228; // r8
  __int64 v229; // rax
  unsigned int v230; // edx
  __int64 v231; // r9
  __int64 v232; // rcx
  bool v233; // zf
  unsigned __int16 v234; // r10
  int SectorCountFromStartingLbn; // [rsp+28h] [rbp-A0h]
  PULONG Index; // [rsp+30h] [rbp-98h]
  __int64 v237; // [rsp+50h] [rbp-78h] BYREF
  char *v238; // [rsp+58h] [rbp-70h] BYREF
  PULONG v239; // [rsp+60h] [rbp-68h] BYREF
  LONGLONG Lbn; // [rsp+68h] [rbp-60h] BYREF
  PULONG BitMapBuffer; // [rsp+70h] [rbp-58h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+78h] [rbp-50h] BYREF
  _RTL_BITMAP v243; // [rsp+80h] [rbp-48h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+90h] [rbp-38h] BYREF
  __int64 v245; // [rsp+E8h] [rbp+20h] BYREF

  v14 = a10;
  *a10 = 0LL;
  v15 = (_QWORD *)a11;
  *(_QWORD *)a11 = 0LL;
  if ( a4 > 15 )
  {
    if ( a4 > 22 )
    {
      v192 = a4 - 33;
      if ( v192 )
      {
        v193 = v192 - 1;
        if ( v193 )
        {
          v194 = v193 - 1;
          if ( v194 )
          {
            v195 = v194 - 1;
            if ( v195 )
            {
              if ( v195 != 1 )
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
                v48 = 0xC001E12A5LL;
                goto LABEL_708;
              }
              if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
                goto LABEL_131;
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
                v48 = 0xF001E12A7LL;
                goto LABEL_708;
              }
              *v15 = v64 + 8;
              v68 = (unsigned int)Size;
              v65 = *(unsigned __int16 *)(a3 + 16);
LABEL_159:
              v69 = (char *)(v64 + v65);
LABEL_168:
              memset(v69, 0, v68);
              return;
            }
            PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&a11, (__int64 *)&a9);
            if ( *(_DWORD *)a11 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0xC001E1288LL;
              goto LABEL_708;
            }
            if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
              goto LABEL_131;
            if ( a9 )
              v196 = *a9;
            else
              v196 = 0;
            if ( v196 != 1795 && (!a9 ? (v197 = 0) : (v197 = *a9), v197 != 1796)
              || !(unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0xE001E1289LL;
              goto LABEL_708;
            }
            v198 = *(unsigned int *)(a11 + 24);
            v199 = v198 + 24;
            v200 = a11 + 24 + v198;
            v201 = *(unsigned __int16 *)(a3 + 18);
            v202 = (_DWORD)v198 + 24 == (_DWORD)v201;
            if ( (int)v198 + 24 < (unsigned int)v201 )
            {
              do
              {
                if ( (unsigned int)v198 >= *(_DWORD *)(a11 + 28) )
                  break;
                v203 = *(_WORD *)(v200 + 8);
                if ( !v203 )
                  break;
                v199 += v203;
                LODWORD(v198) = v203 + (_DWORD)v198;
                v200 += v203;
              }
              while ( v199 < (unsigned int)v201 );
              v202 = v199 == (_DWORD)v201;
            }
            if ( !v202 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0x19001E128CLL;
              goto LABEL_708;
            }
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0x1E001E128DLL;
              goto LABEL_708;
            }
            v204 = (char *)(a11 + v201);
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
              v48 = 0xC001E126DLL;
              goto LABEL_708;
            }
            if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
              goto LABEL_131;
            if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v245) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0xD001E126ELL;
              goto LABEL_708;
            }
            v205 = *((unsigned __int16 *)a10 + 10);
            v206 = (char *)a10 + v205;
            v207 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v205 < (unsigned int)v207 )
            {
              if ( *(_DWORD *)v206 == -1 )
                break;
              v208 = *((unsigned int *)v206 + 1);
              if ( !(_DWORD)v208 )
                break;
              LODWORD(v205) = v208 + v205;
              v206 += v208;
            }
            if ( (_DWORD)v205 != (_DWORD)v207 || *(_DWORD *)v206 != 144 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0x17001E126FLL;
              goto LABEL_708;
            }
            v209 = (char *)a10 + v207;
            v210 = *((unsigned __int16 *)v209 + 10);
            v211 = v210 + 16 + *(_DWORD *)&v209[v210 + 16];
            v212 = (__int64)&v209[v210 + 16 + *(unsigned int *)&v209[v210 + 16]];
            v213 = *(unsigned __int16 *)(a3 + 18);
            v214 = v211 == (_DWORD)v213;
            if ( v211 < (unsigned int)v213 )
            {
              do
              {
                if ( v211 >= *((_DWORD *)v209 + 1) )
                  break;
                v215 = *(_WORD *)(v212 + 8);
                if ( !v215 )
                  break;
                v211 += v215;
                v212 += v215;
              }
              while ( v211 < (unsigned int)v213 );
              v214 = v211 == (_DWORD)v213;
            }
            if ( !v214 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0x18001E1274LL;
              goto LABEL_708;
            }
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0x1E001E1275LL;
              goto LABEL_708;
            }
            v204 = &v209[v213];
          }
          NtOfsRestartUpdateRelativeDataInIndex(v204, Src);
          return;
        }
        PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&a11, (__int64 *)&a9);
        if ( *(_DWORD *)a11 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v48 = 0xC001E1251LL;
          goto LABEL_708;
        }
        if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
          goto LABEL_131;
        if ( a9 )
          v216 = *a9;
        else
          v216 = 0;
        if ( v216 != 1795 && (!a9 ? (v217 = 0) : (v217 = *a9), v217 != 1796)
          || !(unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v48 = 0xE001E1252LL;
          goto LABEL_708;
        }
        v218 = *(unsigned int *)(a11 + 24);
        v219 = v218 + 24;
        v220 = a11 + 24 + v218;
        v221 = *(unsigned __int16 *)(a3 + 18);
        v222 = (_DWORD)v218 + 24 == (_DWORD)v221;
        if ( (int)v218 + 24 < (unsigned int)v221 )
        {
          do
          {
            if ( (unsigned int)v218 >= *(_DWORD *)(a11 + 28) )
              break;
            v223 = *(_WORD *)(v220 + 8);
            if ( !v223 )
              break;
            v219 += v223;
            LODWORD(v218) = v223 + (_DWORD)v218;
            v220 += v223;
          }
          while ( v219 < (unsigned int)v221 );
          v222 = v219 == (_DWORD)v221;
        }
        if ( !v222 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v48 = 0x19001E1255LL;
          goto LABEL_708;
        }
        v191 = (char *)(a11 + v221);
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
          v48 = 0xC001E1230LL;
          goto LABEL_708;
        }
        if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
          goto LABEL_131;
        if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v245) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v48 = 0xD001E1231LL;
          goto LABEL_708;
        }
        v224 = *((unsigned __int16 *)a10 + 10);
        v225 = (char *)a10 + v224;
        v226 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v224 < (unsigned int)v226 )
        {
          if ( *(_DWORD *)v225 == -1 )
            break;
          v227 = *((unsigned int *)v225 + 1);
          if ( !(_DWORD)v227 )
            break;
          LODWORD(v224) = v227 + v224;
          v225 += v227;
        }
        if ( (_DWORD)v224 != (_DWORD)v226 || *(_DWORD *)v225 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v48 = 0x17001E1232LL;
          goto LABEL_708;
        }
        v228 = (char *)a10 + v226;
        v229 = *((unsigned __int16 *)v228 + 10);
        v230 = v229 + 16 + *(_DWORD *)&v228[v229 + 16];
        v231 = (__int64)&v228[v229 + 16 + *(unsigned int *)&v228[v229 + 16]];
        v232 = *(unsigned __int16 *)(a3 + 18);
        v233 = v230 == (_DWORD)v232;
        if ( v230 < (unsigned int)v232 )
        {
          do
          {
            if ( v230 >= *((_DWORD *)v228 + 1) )
              break;
            v234 = *(_WORD *)(v231 + 8);
            if ( !v234 )
              break;
            v230 += v234;
            v231 += v234;
          }
          while ( v230 < (unsigned int)v232 );
          v233 = v230 == (_DWORD)v232;
        }
        if ( !v233 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v48 = 0x18001E1237LL;
          goto LABEL_708;
        }
        v191 = &v228[v232];
      }
      v68 = (unsigned int)Size;
      v69 = &v191[*(unsigned __int16 *)v191];
      goto LABEL_549;
    }
    if ( a4 == 22 )
    {
      OpenAttributeForRestart(a1, a2, a3, &a9);
      PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&BitMapBuffer, (__int64 *)&a9);
      v33 = Src;
      v34 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480);
      if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v34 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v48 = 0x1D001E11CFLL;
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
          (__int64)&WPP_f3e9d4b97cf43b18227ab9b594f6817f_Traceguids,
          a1,
          a2,
          &BitMapHeader);
      }
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, *v33, v33[1]);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
      {
        *(_QWORD *)(a2 + 296) += v33[1];
        v35 = *(_QWORD *)(a2 + 296);
        v36 = *(_QWORD *)(a2 + 8296);
        if ( v36 < v35 )
          _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8296), v35, v36);
        NtfsAddCachedRun(
          a1,
          *(_QWORD *)(a1 + 64),
          *v33
        + (unsigned __int64)(8
                           * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 480)))),
          v33[1],
          2);
      }
      return;
    }
    v37 = a4 - 16;
    if ( v37 )
    {
      v38 = v37 - 1;
      if ( v38 )
      {
        v39 = v38 - 1;
        if ( v39 )
        {
          v40 = v39 - 1;
          if ( v40 )
          {
            v41 = v40 - 1;
            if ( v41 )
            {
              if ( v41 == 1 )
              {
                OpenAttributeForRestart(a1, a2, a3, &a9);
                PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v239, (__int64 *)&a9);
                v42 = Src;
                v43 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480);
                if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v43 )
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v48 = 0x1D001E112DLL;
                  goto LABEL_708;
                }
                RtlInitializeBitMap(&v243, v239, 8 * v43);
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
                    &v243);
                }
                NtfsRestartSetBitsInBitMap(a1, &v243, *v42, v42[1]);
                if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
                {
                  *(_QWORD *)(a2 + 296) -= v42[1];
                  v44 = *(_QWORD *)(a2 + 296);
                  v45 = *(_QWORD *)(a2 + 8288);
                  if ( v45 > v44 )
                    _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8288), v44, v45);
                  v46 = *v42
                      + (unsigned __int64)(8
                                         * ((*(unsigned __int16 *)(a3 + 20) << 9)
                                          + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 480))));
                  for ( i = *(__int64 **)(a2 + 1672); i != (__int64 *)(a2 + 1672); i = (__int64 *)*i )
                  {
                    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 2), v46, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL)
                      && Lbn != -1 )
                    {
                      FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 2), v46, v42[1]);
                      i[6] -= v42[1];
                      *(_QWORD *)(a2 + 304) -= v42[1];
                      return;
                    }
                  }
                }
              }
              return;
            }
            PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&a11, (__int64 *)&a9);
            if ( *(_DWORD *)a11 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0xC001E10F8LL;
              goto LABEL_708;
            }
            if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
              goto LABEL_131;
            if ( a9 )
              v141 = *a9;
            else
              v141 = 0;
            if ( v141 != 1795 && (!a9 ? (v142 = 0) : (v142 = *a9), v142 != 1796)
              || !(unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0xE001E10F9LL;
              goto LABEL_708;
            }
            v143 = *(unsigned int *)(a11 + 24);
            v144 = v143 + 24;
            v145 = a11 + 24 + v143;
            v146 = *(unsigned __int16 *)(a3 + 18);
            v147 = (_DWORD)v143 + 24 == (_DWORD)v146;
            if ( (int)v143 + 24 < (unsigned int)v146 )
            {
              do
              {
                if ( (unsigned int)v143 >= *(_DWORD *)(a11 + 28) )
                  break;
                v148 = *(_WORD *)(v145 + 8);
                if ( !v148 )
                  break;
                v144 += v148;
                LODWORD(v143) = v148 + (_DWORD)v143;
                v145 += v148;
              }
              while ( v144 < (unsigned int)v146 );
              v147 = v144 == (_DWORD)v146;
            }
            if ( !v147 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0x19001E10FCLL;
              goto LABEL_708;
            }
            v69 = (char *)(v146 + a11 + 24);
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
              v48 = 0xC001E10D6LL;
              goto LABEL_708;
            }
            if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
              goto LABEL_131;
            if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v245) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0xD001E10D7LL;
              goto LABEL_708;
            }
            v149 = *((unsigned __int16 *)a10 + 10);
            v150 = (char *)a10 + v149;
            v151 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v149 < (unsigned int)v151 )
            {
              if ( *(_DWORD *)v150 == -1 )
                break;
              v152 = *((unsigned int *)v150 + 1);
              if ( !(_DWORD)v152 )
                break;
              LODWORD(v149) = v152 + v149;
              v150 += v152;
            }
            if ( (_DWORD)v149 != (_DWORD)v151 || *(_DWORD *)v150 != 144 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0x17001E10D8LL;
              goto LABEL_708;
            }
            v153 = (char *)a10 + v151;
            v154 = *((unsigned __int16 *)v153 + 10);
            v155 = v154 + 16 + *(_DWORD *)&v153[v154 + 16];
            v156 = (__int64)&v153[v154 + 16 + *(unsigned int *)&v153[v154 + 16]];
            v157 = *(unsigned __int16 *)(a3 + 18);
            v158 = v155 == (_DWORD)v157;
            if ( v155 < (unsigned int)v157 )
            {
              do
              {
                if ( v155 >= *((_DWORD *)v153 + 1) )
                  break;
                v159 = *(_WORD *)(v156 + 8);
                if ( !v159 )
                  break;
                v155 += v159;
                v156 += v159;
              }
              while ( v155 < (unsigned int)v157 );
              v158 = v155 == (_DWORD)v157;
            }
            if ( !v158 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0x18001E10DDLL;
              goto LABEL_708;
            }
            v69 = &v153[v157 + 24];
          }
          v68 = 56LL;
LABEL_549:
          v72 = Src;
          goto LABEL_550;
        }
        PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&a11, (__int64 *)&a9);
        if ( *(_DWORD *)a11 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v48 = 0xC001E10B8LL;
          goto LABEL_708;
        }
        if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
          goto LABEL_131;
        if ( a9 )
          v160 = *a9;
        else
          v160 = 0;
        if ( v160 != 1795 && (!a9 ? (v161 = 0) : (v161 = *a9), v161 != 1796)
          || !(unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v48 = 0xE001E10B9LL;
          goto LABEL_708;
        }
        v162 = a11;
        v163 = *(unsigned int *)(a11 + 24);
        v164 = v163 + 24;
        v165 = a11 + 24 + v163;
        v166 = *(unsigned __int16 *)(a3 + 18);
        v167 = (_DWORD)v163 + 24 == v166;
        if ( (int)v163 + 24 < v166 )
        {
          do
          {
            if ( (unsigned int)v163 >= *(_DWORD *)(a11 + 28) )
              break;
            v168 = *(_WORD *)(v165 + 8);
            if ( !v168 )
              break;
            v164 += v168;
            LODWORD(v163) = v168 + (_DWORD)v163;
            v165 += v168;
          }
          while ( v164 < v166 );
          v167 = v164 == v166;
        }
        if ( !v167 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v48 = 0x19001E10BCLL;
          goto LABEL_708;
        }
        *v15 = a11 + 8;
        v169 = v162 + *(unsigned __int16 *)(a3 + 18);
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
          v48 = 0xC001E1093LL;
          goto LABEL_708;
        }
        if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
          goto LABEL_131;
        if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v245) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v48 = 0xD001E1094LL;
          goto LABEL_708;
        }
        v170 = *((unsigned __int16 *)a10 + 10);
        v171 = (char *)a10 + v170;
        v172 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v170 < (unsigned int)v172 )
        {
          if ( *(_DWORD *)v171 == -1 )
            break;
          v173 = *((unsigned int *)v171 + 1);
          if ( !(_DWORD)v173 )
            break;
          LODWORD(v170) = v173 + v170;
          v171 += v173;
        }
        if ( (_DWORD)v170 != (_DWORD)v172 || *(_DWORD *)v171 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v48 = 0x17001E1095LL;
          goto LABEL_708;
        }
        v174 = (char *)a10 + v172;
        v175 = *(unsigned __int16 *)((char *)a10 + v172 + 20);
        v176 = v175 + 16 + *(_DWORD *)((char *)a10 + v172 + v175 + 16);
        v177 = (__int64)a10 + v172 + v175 + *(unsigned int *)((char *)a10 + v172 + v175 + 16) + 16;
        v178 = *(unsigned __int16 *)(a3 + 18);
        v179 = v176 == v178;
        if ( v176 < v178 )
        {
          do
          {
            if ( v176 >= *((_DWORD *)v174 + 1) )
              break;
            v180 = *(_WORD *)(v177 + 8);
            if ( !v180 )
              break;
            v176 += v180;
            v177 += v180;
          }
          while ( v176 < v178 );
          v179 = v176 == v178;
        }
        if ( !v179 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v48 = 0x18001E109BLL;
          goto LABEL_708;
        }
        *v15 = a10 + 1;
        v169 = (__int64)&v174[*(unsigned __int16 *)(a3 + 18)];
      }
      *(_QWORD *)(*(unsigned __int16 *)(v169 + 8) + v169 - 8) = *(_QWORD *)Src;
      return;
    }
    PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&a11, (__int64 *)&a9);
    if ( *(_DWORD *)a11 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v48 = 0xC001E1072LL;
      goto LABEL_708;
    }
    if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
      goto LABEL_131;
    if ( a9 )
      v181 = *a9;
    else
      v181 = 0;
    if ( v181 != 1795 && (!a9 ? (v182 = 0) : (v182 = *a9), v182 != 1796)
      || !(unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v48 = 0xE001E1073LL;
      goto LABEL_708;
    }
    v183 = a11;
    v184 = a11 + 24;
    v185 = *(unsigned int *)(a11 + 24);
    v186 = v185 + 24;
    v187 = a11 + 24 + v185;
    v188 = *(unsigned __int16 *)(a3 + 18);
    v189 = (_DWORD)v185 + 24 == v188;
    if ( (int)v185 + 24 < v188 )
    {
      do
      {
        if ( (unsigned int)v185 >= *(_DWORD *)(a11 + 28) )
          break;
        v190 = *(_WORD *)(v187 + 8);
        if ( !v190 )
          break;
        v186 += v190;
        LODWORD(v185) = v190 + (_DWORD)v185;
        v187 += v190;
      }
      while ( v186 < v188 );
      v189 = v186 == v188;
    }
    if ( !v189 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v48 = 0x19001E1076LL;
      goto LABEL_708;
    }
    v68 = (unsigned int)Size;
    if ( v188 + (unsigned int)Size > *(_DWORD *)(a11 + 32) + 24 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v48 = 0x1C001E1077LL;
      goto LABEL_708;
    }
    *v15 = a11 + 8;
    v69 = (char *)(v183 + *(unsigned __int16 *)(a3 + 18));
    *(_DWORD *)(v184 + 4) = v68 + v183 + *(unsigned __int16 *)(a3 + 18) - v184;
    goto LABEL_549;
  }
  if ( a4 == 15 )
  {
    PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&a11, (__int64 *)&a9);
    if ( *(_DWORD *)a11 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v48 = 0xC001E1055LL;
      goto LABEL_708;
    }
    if ( !a8 || *(_DWORD *)a11 != HoleSignature && *a8 > *(_QWORD *)(a11 + 8) )
    {
      if ( a9 )
        v132 = *a9;
      else
        v132 = 0;
      if ( (v132 == 1795 || (!a9 ? (v133 = 0) : (v133 = *a9), v133 == 1796))
        && (unsigned __int8)NtfsCheckIndexBuffer(a9, a11, 0LL) )
      {
        v134 = a11;
        v135 = *(unsigned int *)(a11 + 24);
        v136 = v135 + 24;
        v137 = a11 + 24 + v135;
        v138 = *(unsigned __int16 *)(a3 + 18);
        v139 = (_DWORD)v135 + 24 == (_DWORD)v138;
        if ( (int)v135 + 24 < (unsigned int)v138 )
        {
          do
          {
            if ( (unsigned int)v135 >= *(_DWORD *)(a11 + 28) )
              break;
            v140 = *(_WORD *)(v137 + 8);
            if ( !v140 )
              break;
            v136 += v140;
            LODWORD(v135) = v140 + (_DWORD)v135;
            v137 += v140;
          }
          while ( v136 < (unsigned int)v138 );
          v139 = v136 == (_DWORD)v138;
        }
        if ( v139 )
        {
          *v15 = a11 + 8;
          NtfsRestartDeleteSimpleAllocation(v134 + v138, v134, v137);
          return;
        }
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v48 = 0x19001E1059LL;
      }
      else
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v48 = 0xE001E1056LL;
      }
      goto LABEL_708;
    }
    goto LABEL_131;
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
            PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&a11, (__int64 *)&a9);
            if ( *(_DWORD *)a11 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0xC001E1032LL;
              goto LABEL_708;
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
                v79 = a11;
                v80 = *(unsigned int *)(a11 + 24);
                v81 = v80 + 24;
                v82 = a11 + 24 + v80;
                v83 = *(unsigned __int16 *)(a3 + 18);
                v84 = (_DWORD)v80 + 24 == v83;
                if ( (int)v80 + 24 < v83 )
                {
                  do
                  {
                    if ( (unsigned int)v80 >= *(_DWORD *)(a11 + 28) )
                      break;
                    v85 = *(_WORD *)(v82 + 8);
                    if ( !v85 )
                      break;
                    v81 += v85;
                    LODWORD(v80) = v85 + (_DWORD)v80;
                    v82 += v85;
                  }
                  while ( v81 < v83 );
                  v84 = v81 == v83;
                }
                if ( v84 )
                {
                  v86 = (const void **)Src;
                  v87 = *((unsigned __int16 *)Src + 4);
                  if ( (unsigned __int64)Src + v87 <= a3 + (unsigned __int64)a7
                    && (unsigned int)v87 <= *(_DWORD *)(a11 + 32) - *(_DWORD *)(a11 + 28) )
                  {
                    *v15 = a11 + 8;
                    NtfsRestartInsertSimpleAllocation(v86, v79, (_WORD *)(v79 + *(unsigned __int16 *)(a3 + 18)));
                    return;
                  }
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v48 = 0x1B001E1039LL;
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v48 = 0x19001E1038LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v48 = 0xE001E1033LL;
              }
              goto LABEL_708;
            }
            goto LABEL_131;
          }
          PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
          if ( *(_DWORD *)a10 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v48 = 0xC001E1001LL;
            goto LABEL_708;
          }
          if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
            goto LABEL_131;
          if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v245) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v48 = 0xD001E1002LL;
            goto LABEL_708;
          }
          v88 = (int)a10;
          v89 = *((unsigned __int16 *)a10 + 10);
          v90 = (char *)a10 + v89;
          v91 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v89 < (unsigned int)v91 )
          {
            if ( *(_DWORD *)v90 == -1 )
              break;
            v92 = *((unsigned int *)v90 + 1);
            if ( !(_DWORD)v92 )
              break;
            LODWORD(v89) = v92 + v89;
            v90 += v92;
          }
          if ( (_DWORD)v89 != (_DWORD)v91 || *(_DWORD *)v90 != 144 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v48 = 0x17001E1003LL;
            goto LABEL_708;
          }
          v93 = (__int64)a10 + v91;
          v94 = *(unsigned __int16 *)((char *)a10 + v91 + 20);
          v95 = v94 + 16 + *(_DWORD *)((char *)a10 + v91 + v94 + 16);
          v96 = (__int64)a10 + v91 + v94 + *(unsigned int *)((char *)a10 + v91 + v94 + 16) + 16;
          v97 = *(unsigned __int16 *)(a3 + 18);
          v98 = v95 == v97;
          if ( v95 < v97 )
          {
            do
            {
              if ( v95 >= *(_DWORD *)(v93 + 4) )
                break;
              v99 = *(_WORD *)(v96 + 8);
              if ( !v99 )
                break;
              v95 += v99;
              v96 += v99;
            }
            while ( v95 < v97 );
            v98 = v95 == v97;
          }
          if ( !v98 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v48 = 0x18001E1009LL;
            goto LABEL_708;
          }
          *v15 = a10 + 1;
          if ( !(unsigned __int8)NtfsRestartDeleteSimpleRoot(
                                   a1,
                                   (unsigned __int16 *)(v93 + *(unsigned __int16 *)(a3 + 18)),
                                   v88,
                                   v93,
                                   1) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v48 = 0x167001E101BLL;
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
            v48 = 0xC001E0FD2LL;
            goto LABEL_708;
          }
          if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
            goto LABEL_131;
          if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v245) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v48 = 0xD001E0FD3LL;
            goto LABEL_708;
          }
          v100 = (__int64)a10;
          v101 = *((unsigned __int16 *)a10 + 10);
          v102 = (char *)a10 + v101;
          v103 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v101 < (unsigned int)v103 )
          {
            if ( *(_DWORD *)v102 == -1 )
              break;
            v104 = *((unsigned int *)v102 + 1);
            if ( !(_DWORD)v104 )
              break;
            LODWORD(v101) = v104 + v101;
            v102 += v104;
          }
          if ( (_DWORD)v101 != (_DWORD)v103 || *(_DWORD *)v102 != 144 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v48 = 0x17001E0FD4LL;
            goto LABEL_708;
          }
          v105 = (__int64)a10 + v103;
          v106 = *(unsigned __int16 *)(v105 + 20);
          v107 = v106 + 16 + *(_DWORD *)(v106 + v105 + 16);
          v108 = v106 + v105 + 16 + *(unsigned int *)(v106 + v105 + 16);
          v109 = *(unsigned __int16 *)(a3 + 18);
          v110 = v107 == v109;
          if ( v107 < v109 )
          {
            do
            {
              if ( v107 >= *(_DWORD *)(v105 + 4) )
                break;
              v111 = *(_WORD *)(v108 + 8);
              if ( !v111 )
                break;
              v107 += v111;
              v108 += v111;
            }
            while ( v107 < v109 );
            v110 = v107 == v109;
          }
          if ( !v110 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v48 = 0x18001E0FDCLL;
            goto LABEL_708;
          }
          v112 = (const void **)Src;
          v113 = *((unsigned __int16 *)Src + 4);
          if ( (unsigned __int64)Src + v113 > a3 + (unsigned __int64)a7
            || (unsigned int)v113 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v48 = 0x1A001E0FDDLL;
            goto LABEL_708;
          }
          *v15 = a10 + 1;
          if ( !NtfsRestartInsertSimpleRoot(a1, v112, v100, v105, (_WORD *)(v105 + *(unsigned __int16 *)(a3 + 18))) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v48 = 0x1F001E0FECLL;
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
          v48 = 0xC001E0FA7LL;
          goto LABEL_708;
        }
        if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
          goto LABEL_131;
        if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v245) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v48 = 0xD001E0FA8LL;
          goto LABEL_708;
        }
        v114 = (__int64)a10;
        v115 = *((unsigned __int16 *)a10 + 10);
        v116 = (char *)a10 + v115;
        v117 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v115 < (unsigned int)v117 )
        {
          if ( *(_DWORD *)v116 == -1 )
            break;
          v118 = *((unsigned int *)v116 + 1);
          if ( !(_DWORD)v118 )
            break;
          LODWORD(v115) = v118 + v115;
          v116 += v118;
        }
        if ( (_DWORD)v115 != (_DWORD)v117 || *(_DWORD *)v116 == -1 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v48 = 0x10001E0FA9LL;
          goto LABEL_708;
        }
        if ( !*((_BYTE *)a10 + v117 + 8) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v48 = 0x16001E0FAALL;
          goto LABEL_708;
        }
        *v15 = a10 + 1;
        v119 = (_QWORD *)(v114 + *(unsigned __int16 *)(a3 + 16));
        v120 = Src;
        v119[5] = *(_QWORD *)Src;
        v119[6] = *((_QWORD *)v120 + 2);
        v119[7] = *((_QWORD *)v120 + 1);
        if ( (unsigned int)Size >= 0x20 )
          v119[8] = *((_QWORD *)v120 + 3);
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
        v48 = 0xC001E0F5BLL;
        goto LABEL_708;
      }
      if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
        goto LABEL_131;
      if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v245) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v48 = 0xD001E0F5CLL;
        goto LABEL_708;
      }
      v121 = (__int64)a10;
      v122 = *((unsigned __int16 *)a10 + 10);
      v123 = (char *)a10 + v122;
      v124 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v122 < (unsigned int)v124 )
      {
        if ( *(_DWORD *)v123 == -1 )
          break;
        v125 = *((unsigned int *)v123 + 1);
        if ( !(_DWORD)v125 )
          break;
        LODWORD(v122) = v125 + v122;
        v123 += v125;
      }
      if ( (_DWORD)v122 != (_DWORD)v124 || *(_DWORD *)v123 == -1 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v48 = 0x10001E0F5DLL;
        goto LABEL_708;
      }
      v126 = (char *)a10 + v124;
      v127 = *(unsigned __int16 *)(a3 + 18);
      v128 = Size;
      v129 = v127 + (unsigned int)Size;
      if ( *(_DWORD *)((char *)a10 + v124) == -1
        || !v126[8]
        || (unsigned __int16)v127 < *((_WORD *)v126 + 16)
        || (v130 = *((_DWORD *)v126 + 1), v127 > v130)
        || (unsigned int)v129 > v130
        && (v129 = (unsigned int)v129 - v130, (unsigned int)v129 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6)) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v48 = 0x15001E0F5ELL;
        goto LABEL_708;
      }
      *v15 = a10 + 1;
      if ( a9 )
      {
        v237 = *(_QWORD *)(*((_QWORD *)a9 + 21) + 8LL);
      }
      else if ( *(_DWORD *)(v121 + 32) )
      {
        v237 = *(_QWORD *)(v121 + 32);
      }
      else
      {
        v131 = (__int64)((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 480))) >> *(_BYTE *)(a2 + 484);
        LODWORD(v237) = v131;
        v129 = v131 >> 32;
        WORD2(v237) = v129;
        HIWORD(v237) = *(_WORD *)(v121 + 16);
      }
      LODWORD(Index) = v128;
      NtfsRestartChangeMapping(
        a1,
        v129,
        v121,
        *(unsigned __int16 *)(a3 + 16),
        *(unsigned __int16 *)(a3 + 18),
        Src,
        (size_t)Index,
        (__int64)&v237,
        (__int64)a9);
    }
  }
  else
  {
    if ( a4 == 8 )
    {
      v70 = (unsigned int)Size;
      PinAttributeForRestart(a1, a2, a3, Size, v14, (PVOID *)&v238, (__int64 *)&a9);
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
        v48 = 0x14001E0F45LL;
        goto LABEL_708;
      }
      v69 = &v238[v71];
LABEL_174:
      v72 = Src;
      v68 = v70;
      if ( !Src )
        goto LABEL_168;
LABEL_550:
      memmove(v69, v72, v68);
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
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( !v20 )
            {
              PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
              if ( *(_DWORD *)a10 == BaadSignature )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v48 = 0xC001E0F01LL;
                goto LABEL_708;
              }
              if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
              {
                if ( NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v245) )
                {
                  v21 = (__int64)a10;
                  v22 = *((unsigned __int16 *)a10 + 10);
                  v23 = (char *)a10 + v22;
                  v24 = *(unsigned __int16 *)(a3 + 16);
                  while ( (unsigned int)v22 < v24 )
                  {
                    if ( *(_DWORD *)v23 == -1 )
                      break;
                    v25 = *((unsigned int *)v23 + 1);
                    if ( !(_DWORD)v25 )
                      break;
                    LODWORD(v22) = v25 + v22;
                    v23 += v25;
                  }
                  if ( (_DWORD)v22 == v24 && *(_DWORD *)v23 != -1 )
                  {
                    *v15 = a10 + 1;
                    NtfsRestartRemoveAttribute(v21, *(unsigned __int16 *)(a3 + 16));
                    return;
                  }
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v48 = 0x10001E0F03LL;
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v48 = 0xD001E0F02LL;
                }
LABEL_708:
                NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, v48);
                return;
              }
              goto LABEL_131;
            }
            if ( v20 != 1 )
              return;
            PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0xC001E0F1BLL;
              goto LABEL_708;
            }
            if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
              goto LABEL_131;
            if ( !NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v245) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0xD001E0F1CLL;
              goto LABEL_708;
            }
            v49 = (__int64)a10;
            v50 = *((unsigned __int16 *)a10 + 10);
            v51 = (char *)a10 + v50;
            v52 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v50 < (unsigned int)v52 )
            {
              if ( *(_DWORD *)v51 == -1 )
                break;
              v53 = *((unsigned int *)v51 + 1);
              if ( !(_DWORD)v53 )
                break;
              LODWORD(v50) = v53 + v50;
              v51 += v53;
            }
            if ( (_DWORD)v50 != (_DWORD)v52 || *(_DWORD *)v51 == -1 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0x10001E0F1DLL;
              goto LABEL_708;
            }
            v54 = Size;
            v55 = Size + *(unsigned __int16 *)(a3 + 18);
            if ( *(_WORD *)(a3 + 6) == *(_WORD *)(a3 + 10) )
            {
              v56 = v55 > *(_DWORD *)((char *)a10 + *(unsigned __int16 *)(a3 + 16) + 4);
            }
            else
            {
              v57 = *(_DWORD *)((char *)a10 + v52 + 4);
              if ( v55 > v57 && v55 - v57 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
              {
LABEL_91:
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v48 = 0x13001E0F1ELL;
                goto LABEL_708;
              }
              v56 = 0;
            }
            if ( !v56 )
            {
              *v15 = a10 + 1;
              LOBYTE(SectorCountFromStartingLbn) = *(_WORD *)(a3 + 6) != *(_WORD *)(a3 + 10);
              NtfsRestartChangeValue(
                v49,
                *(unsigned __int16 *)(a3 + 16),
                *(unsigned __int16 *)(a3 + 18),
                Src,
                v54,
                SectorCountFromStartingLbn);
              return;
            }
            goto LABEL_91;
          }
          PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
          if ( *(_DWORD *)a10 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v48 = 0xC001E0EE2LL;
            goto LABEL_708;
          }
          if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
          {
            if ( NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v245) )
            {
              v26 = (__int64)a10;
              v27 = *((unsigned __int16 *)a10 + 10);
              v28 = (char *)a10 + v27;
              v29 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v27 < v29 )
              {
                if ( *(_DWORD *)v28 == -1 )
                  break;
                v30 = *((unsigned int *)v28 + 1);
                if ( !(_DWORD)v30 )
                  break;
                LODWORD(v27) = v30 + v27;
                v28 += v30;
              }
              if ( (_DWORD)v27 == v29 )
              {
                if ( (unsigned int)Size >= 0x18 )
                {
                  v31 = (__int64)Src;
                  v32 = Src[1];
                  if ( (v32 & 7) == 0
                    && (unsigned __int64)Src + v32 <= a3 + (unsigned __int64)a7
                    && (unsigned int)Size <= *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
                  {
                    *v15 = a10 + 1;
                    NtfsRestartInsertAttribute(v26, *(unsigned __int16 *)(a3 + 16), v31, 0LL, 0LL, 0);
                    return;
                  }
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v48 = 0x12001E0EE5LL;
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v48 = 0x10001E0EE4LL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0xD001E0EE3LL;
            }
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
            v48 = 0xC001E0EC4LL;
            goto LABEL_708;
          }
          if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
          {
            if ( NtfsCheckFileRecord(a1, (__int64)a10, 0LL, 0LL, 0, &v245) )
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
                v48 = 0xF001E0EC7LL;
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v48 = 0x10001E0EC6LL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v48 = 0xD001E0EC5LL;
            }
            goto LABEL_708;
          }
        }
LABEL_131:
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        return;
      }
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
      goto LABEL_159;
    }
    v70 = (unsigned int)Size;
    if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 352) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v48 = 0xF001E0E68LL;
      goto LABEL_708;
    }
    PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
    v69 = (char *)a10;
    if ( *(_DWORD *)a10 != FileSignature || !a8 || (__int64)a10[1] < *a8 )
    {
      *v15 = a10 + 1;
      goto LABEL_174;
    }
  }
}
