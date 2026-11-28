/*
 * XREFs of DoAction @ 0x1C0098674
 * Callers:
 *     NtfsAbortTransaction @ 0x1C0097F18 (NtfsAbortTransaction.c)
 *     RedoPass @ 0x1C01B2C74 (RedoPass.c)
 * Callees:
 *     RtlULongAdd @ 0x1C00060BC (RtlULongAdd.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     WPP_SF_qqq @ 0x1C00369BC (WPP_SF_qqq.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050090 (NtfsPostVcbIsCorrupt.c)
 *     PinAttributeForRestart @ 0x1C0097BF4 (PinAttributeForRestart.c)
 *     OpenAttributeForRestart @ 0x1C009B500 (OpenAttributeForRestart.c)
 *     PinMftRecordForRestart @ 0x1C009C120 (PinMftRecordForRestart.c)
 *     NtfsCheckIndexBuffer @ 0x1C009C350 (NtfsCheckIndexBuffer.c)
 *     NtfsRestartChangeValue @ 0x1C009DD1C (NtfsRestartChangeValue.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00A04D0 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C00A6108 (NtfsRestartDeleteSimpleAllocation.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00A846C (NtfsRestartClearBitsInBitMap.c)
 *     NtfsCheckFileRecord @ 0x1C00BAAB0 (NtfsCheckFileRecord.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00E0910 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsRestartInsertAttribute @ 0x1C00E1098 (NtfsRestartInsertAttribute.c)
 *     NtfsRestartChangeMapping @ 0x1C00E4C98 (NtfsRestartChangeMapping.c)
 *     NtfsAddCachedRun @ 0x1C00E6780 (NtfsAddCachedRun.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00E6D28 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C010D418 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C010D748 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C0179230 (NtfsRestartWriteEndOfFileRecord.c)
 *     NtOfsRestartUpdateRelativeDataInIndex @ 0x1C01A6D08 (NtOfsRestartUpdateRelativeDataInIndex.c)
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
        __int64 a10,
        __int64 pulResult)
{
  PVOID *v14; // rdi
  _QWORD *v15; // r13
  int v16; // r9d
  int v17; // r9d
  int v18; // r9d
  int v19; // r9d
  int v20; // r9d
  __int64 v21; // rax
  __int64 v22; // rdx
  _DWORD *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // r15
  BOOL v27; // eax
  int v28; // r8d
  int v29; // r10d
  unsigned int v30; // eax
  unsigned int v31; // edx
  __int16 v32; // r11
  __int16 v33; // r12
  unsigned int v34; // r9d
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rdx
  _DWORD *v38; // rcx
  unsigned int v39; // r9d
  __int64 v40; // rax
  __int64 v41; // r10
  __int64 v42; // rdx
  _DWORD *v43; // rcx
  unsigned int v44; // r8d
  __int64 v45; // rax
  unsigned int *v46; // r8
  __int64 v47; // rdx
  __int64 v48; // r10
  __int64 v49; // rdx
  _DWORD *v50; // rcx
  unsigned int v51; // r8d
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  unsigned int v56; // r8d
  int v57; // eax
  size_t v58; // r8
  char *v59; // rcx
  size_t v60; // r12
  __int64 v61; // r9
  unsigned int *v62; // rdx
  int v63; // r9d
  int v64; // r9d
  int v65; // r9d
  int v66; // r9d
  int v67; // eax
  int v68; // eax
  __int64 v69; // r12
  unsigned int v70; // r15d
  __int64 v71; // r13
  BOOL v72; // eax
  unsigned int v73; // ecx
  bool v74; // zf
  unsigned __int16 v75; // r8
  unsigned __int16 v76; // r8
  void *v77; // r9
  __int64 v78; // r8
  __int64 v79; // rdx
  _DWORD *v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rax
  __int64 v83; // r12
  __int64 v84; // rax
  unsigned int *v85; // rcx
  __int64 v86; // r13
  unsigned int v87; // r15d
  char *v88; // r13
  BOOL v89; // eax
  unsigned int v90; // ecx
  bool v91; // zf
  unsigned __int16 v92; // dx
  unsigned __int16 v93; // dx
  __int64 v94; // r8
  __int64 v95; // rdx
  _DWORD *v96; // rcx
  __int64 v97; // r8
  __int64 v98; // rax
  __int64 v99; // r12
  __int64 v100; // rax
  unsigned int *v101; // rcx
  __int64 v102; // r13
  unsigned int v103; // r15d
  char *v104; // r13
  BOOL v105; // eax
  unsigned int v106; // ecx
  bool v107; // zf
  unsigned __int16 v108; // dx
  unsigned __int16 v109; // dx
  unsigned int *v110; // rdx
  __int64 v111; // r9
  __int64 v112; // r8
  __int64 v113; // r8
  __int64 v114; // rdx
  _DWORD *v115; // rcx
  __int64 v116; // r9
  __int64 v117; // rax
  _QWORD *v118; // rcx
  _QWORD *v119; // rdx
  __int64 v120; // rdx
  _DWORD *v121; // rcx
  __int64 v122; // r8
  __int64 v123; // rax
  __int64 v124; // r13
  BOOL v125; // eax
  int v126; // r11d
  int v127; // eax
  __int64 v128; // rdx
  unsigned int v129; // r9d
  __int64 v130; // r8
  __int64 v131; // rdx
  int v132; // eax
  int v133; // eax
  __int64 v134; // r12
  unsigned int v135; // r15d
  __int64 v136; // r13
  BOOL v137; // eax
  unsigned int v138; // edx
  unsigned __int16 v139; // r8
  unsigned __int16 v140; // r8
  __int64 v141; // rcx
  int v142; // r9d
  int v143; // r9d
  int v144; // r9d
  int v145; // r9d
  int v146; // r9d
  unsigned int *v147; // r13
  unsigned __int64 v148; // r8
  signed __int64 v149; // rcx
  signed __int64 v150; // rax
  LONGLONG v151; // r14
  _QWORD *v152; // rsi
  _QWORD *v153; // rdi
  int v154; // eax
  int v155; // eax
  __int64 v156; // r12
  unsigned int v157; // r15d
  __int64 v158; // r13
  BOOL v159; // eax
  unsigned int v160; // edx
  unsigned __int16 v161; // r8
  unsigned __int16 v162; // r8
  __int64 v163; // r14
  int v164; // r10d
  __int64 v165; // r11
  unsigned int v166; // ecx
  __int64 v167; // rdx
  _DWORD *v168; // rcx
  __int64 v169; // r8
  __int64 v170; // rax
  __int64 v171; // r13
  __int64 v172; // rax
  unsigned int *v173; // rcx
  __int64 v174; // r12
  unsigned int v175; // r15d
  char *v176; // r12
  BOOL v177; // eax
  unsigned int v178; // edx
  unsigned __int16 v179; // r8
  unsigned __int16 v180; // r8
  unsigned __int64 v181; // r9
  unsigned int v182; // r8d
  int v183; // eax
  int v184; // eax
  __int64 v185; // r12
  unsigned int v186; // r15d
  __int64 v187; // r13
  BOOL v188; // eax
  unsigned int v189; // ecx
  bool v190; // zf
  unsigned __int16 v191; // dx
  unsigned __int16 v192; // dx
  __int64 v193; // rcx
  __int64 v194; // r8
  __int64 v195; // rdx
  _DWORD *v196; // rcx
  __int64 v197; // r8
  __int64 v198; // rax
  __int64 v199; // r12
  __int64 v200; // rax
  unsigned int *v201; // rcx
  __int64 v202; // r13
  unsigned int v203; // r15d
  char *v204; // r13
  BOOL v205; // eax
  unsigned int v206; // ecx
  bool v207; // zf
  unsigned __int16 v208; // dx
  unsigned __int16 v209; // dx
  int v210; // eax
  int v211; // eax
  __int64 v212; // r12
  unsigned int v213; // r15d
  __int64 v214; // r13
  BOOL v215; // eax
  unsigned int v216; // ecx
  __int64 v217; // r8
  bool v218; // zf
  unsigned __int16 v219; // dx
  unsigned __int16 v220; // dx
  size_t v221; // r10
  __int64 v222; // rdx
  unsigned int *v223; // r13
  unsigned __int64 v224; // r8
  signed __int64 v225; // rcx
  signed __int64 v226; // rax
  int v227; // r9d
  int v228; // r9d
  int v229; // r9d
  int v230; // r9d
  int v231; // eax
  int v232; // eax
  __int64 v233; // r12
  unsigned int v234; // r15d
  __int64 v235; // r13
  BOOL v236; // eax
  unsigned int v237; // edx
  unsigned __int16 v238; // r8
  unsigned __int16 v239; // r8
  unsigned int v240; // r14d
  __int64 v241; // r15
  int v242; // r10d
  unsigned __int16 *v243; // r11
  int v244; // edx
  unsigned int v245; // ecx
  __int64 v246; // r8
  unsigned __int16 *v247; // rcx
  __int64 v248; // rdx
  _DWORD *v249; // rcx
  __int64 v250; // r8
  __int64 v251; // rax
  __int64 v252; // r12
  __int64 v253; // rax
  unsigned int *v254; // rcx
  __int64 v255; // r13
  unsigned int v256; // r15d
  char *v257; // r13
  BOOL v258; // eax
  unsigned int v259; // edx
  unsigned int v260; // ecx
  unsigned __int16 v261; // r8
  unsigned __int16 v262; // r8
  unsigned __int16 *v263; // r9
  unsigned __int64 v264; // r10
  signed int v265; // edx
  unsigned int v266; // ecx
  int v267; // eax
  int v268; // eax
  __int64 v269; // r12
  unsigned int v270; // r15d
  __int64 v271; // r13
  BOOL v272; // eax
  unsigned int v273; // edx
  unsigned __int16 v274; // r8
  unsigned __int16 v275; // r8
  __int64 v276; // r14
  int v277; // r10d
  unsigned __int16 *v278; // r11
  signed int v279; // r8d
  unsigned __int16 v280; // cx
  unsigned int v281; // edx
  __int64 v282; // rdx
  _DWORD *v283; // rcx
  __int64 v284; // r8
  __int64 v285; // rax
  __int64 v286; // r12
  __int64 v287; // rax
  unsigned int *v288; // rcx
  __int64 v289; // r13
  unsigned int v290; // r15d
  char *v291; // r13
  BOOL v292; // eax
  unsigned int v293; // edx
  unsigned int v294; // ecx
  unsigned __int16 v295; // r8
  unsigned __int16 v296; // r8
  __int64 v297; // rax
  unsigned __int16 *v298; // rdx
  unsigned __int64 v299; // r8
  signed int v300; // r9d
  unsigned __int16 v301; // cx
  unsigned int v302; // r8d
  int StartingLbn; // [rsp+20h] [rbp-C8h]
  int SectorCountFromStartingLbn; // [rsp+28h] [rbp-C0h]
  PULONG Index; // [rsp+30h] [rbp-B8h]
  int v306[2]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v307; // [rsp+58h] [rbp-90h] BYREF
  ULONG v308; // [rsp+60h] [rbp-88h] BYREF
  __int64 v309; // [rsp+68h] [rbp-80h] BYREF
  __int64 v310; // [rsp+70h] [rbp-78h] BYREF
  PULONG BitMapBuffer; // [rsp+78h] [rbp-70h] BYREF
  LONGLONG Lbn; // [rsp+80h] [rbp-68h] BYREF
  PULONG v313; // [rsp+88h] [rbp-60h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+90h] [rbp-58h] BYREF
  _RTL_BITMAP v315; // [rsp+A0h] [rbp-48h] BYREF
  LONGLONG SectorCountFromLbn[2]; // [rsp+B0h] [rbp-38h] BYREF
  __int64 v317; // [rsp+108h] [rbp+20h] BYREF

  v14 = (PVOID *)a10;
  *(_QWORD *)a10 = 0LL;
  v15 = (_QWORD *)pulResult;
  *(_QWORD *)pulResult = 0LL;
  if ( a4 > 15 )
  {
    if ( a4 > 22 )
    {
      v227 = a4 - 33;
      if ( v227 )
      {
        v228 = v227 - 1;
        if ( v228 )
        {
          v229 = v228 - 1;
          if ( v229 )
          {
            v230 = v229 - 1;
            if ( v230 )
            {
              if ( v230 != 1 )
                return;
              PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)v306);
              v54 = *(_QWORD *)v306;
              if ( **(_DWORD **)v306 == BaadSignature )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xC001E142FLL;
                goto LABEL_868;
              }
              if ( !a8 || **(_DWORD **)v306 != HoleSignature && *a8 > *(_QWORD *)(*(_QWORD *)v306 + 8LL) )
              {
                if ( *(_DWORD *)(*(_QWORD *)v306 + 24LL) > (unsigned int)*(unsigned __int16 *)(a3 + 16) )
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x11001E1430LL);
                  v54 = *(_QWORD *)v306;
                }
                if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 352) )
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0xF001E1431LL;
                  goto LABEL_868;
                }
                *v15 = v54 + 8;
                v58 = (unsigned int)Size;
                v55 = *(unsigned __int16 *)(a3 + 16);
LABEL_134:
                v59 = (char *)(v54 + v55);
LABEL_143:
                memset(v59, 0, v58);
                return;
              }
              goto LABEL_107;
            }
            PinAttributeForRestart(a1, a2, a3, 0, (int)v14, (int)&v307, &a9);
            if ( *(_DWORD *)v307 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E1411LL;
              goto LABEL_868;
            }
            if ( a8 && (*(_DWORD *)v307 == HoleSignature || *a8 <= *(_QWORD *)(v307 + 8)) )
              goto LABEL_107;
            if ( a9 )
              v231 = *a9;
            else
              v231 = 0;
            if ( v231 != 1795 && (!a9 ? (v232 = 0) : (v232 = *a9), v232 != 1796)
              || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v307, 0LL) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xE001E1412LL;
              goto LABEL_868;
            }
            pulResult = v307 + 24;
            v233 = *(unsigned int *)(v307 + 24);
            v234 = v233 + 24;
            v235 = v307 + 24 + v233;
            v236 = EvaluateCurrentState((_DWORD **)&g_Feature_960741691_61607568_FeatureDescriptorDetails);
            v237 = *(unsigned __int16 *)(a3 + 18);
            if ( v236 )
            {
              for ( ; v234 < v237; v235 += v238 )
              {
                if ( (unsigned int)v233 >= *(_DWORD *)(pulResult + 4) )
                  break;
                v238 = *(_WORD *)(v235 + 8);
                if ( !v238 )
                  break;
                if ( (*(_BYTE *)(v235 + 12) & 2) != 0 )
                  break;
                v234 += v238;
                LODWORD(v233) = v238 + (_DWORD)v233;
              }
            }
            else
            {
              for ( ; v234 < v237; v235 += v239 )
              {
                if ( (unsigned int)v233 >= *(_DWORD *)(pulResult + 4) )
                  break;
                v239 = *(_WORD *)(v235 + 8);
                if ( !v239 )
                  break;
                v234 += v239;
                LODWORD(v233) = v239 + (_DWORD)v233;
              }
            }
            if ( v234 != *(unsigned __int16 *)(a3 + 18) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x19001E1415LL;
              goto LABEL_868;
            }
            v240 = Size;
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x1E001E1416LL;
              goto LABEL_868;
            }
            v241 = (unsigned __int16)v237;
            if ( RtlULongAdd(0x18u, *(_DWORD *)(pulResult + 8), (ULONG *)&a10) < 0 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x74001E1419LL;
              goto LABEL_868;
            }
            if ( v241 + 16 > (unsigned __int64)(unsigned int)a10
              || (v244 = v243[4], v244 + v242 > (unsigned int)a10)
              || (v243[6] & 2) != 0
              || *v243 < 0x10u
              || (v245 = v243[1], (int)(v245 + *v243) > v244)
              || v240 > v245 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x75001E1419LL;
              goto LABEL_868;
            }
            v246 = v240;
            v247 = v243;
          }
          else
          {
            PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)v306);
            if ( **(_DWORD **)v306 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E13F5LL;
              goto LABEL_868;
            }
            if ( a8 && (**(_DWORD **)v306 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v306 + 8LL)) )
              goto LABEL_107;
            if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v317) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E13F6LL;
              goto LABEL_868;
            }
            v248 = *(unsigned __int16 *)(*(_QWORD *)v306 + 20LL);
            v249 = (_DWORD *)(*(_QWORD *)v306 + v248);
            v250 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v248 < (unsigned int)v250 )
            {
              if ( *v249 == -1 )
                break;
              v251 = (unsigned int)v249[1];
              if ( !(_DWORD)v251 )
                break;
              LODWORD(v248) = v251 + v248;
              v249 = (_DWORD *)((char *)v249 + v251);
            }
            if ( (_DWORD)v248 != (_DWORD)v250 || *v249 != 144 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x17001E13F7LL;
              goto LABEL_868;
            }
            v252 = *(_QWORD *)v306 + v250;
            v253 = *(unsigned __int16 *)(*(_QWORD *)v306 + v250 + 20);
            v254 = (unsigned int *)(v253 + *(_QWORD *)v306 + v250 + 16);
            v255 = *v254;
            v256 = v255 + v253 + 16;
            v257 = (char *)v254 + v255;
            v258 = EvaluateCurrentState((_DWORD **)&g_Feature_960741691_61607568_FeatureDescriptorDetails);
            v259 = *(unsigned __int16 *)(a3 + 18);
            v260 = v259;
            if ( v258 )
            {
              for ( ; v256 < v259; v257 += v261 )
              {
                if ( v256 >= *(_DWORD *)(v252 + 4) )
                  break;
                v261 = *((_WORD *)v257 + 4);
                if ( !v261 )
                  break;
                if ( (v257[12] & 2) != 0 )
                  break;
                v256 += v261;
              }
            }
            else
            {
              for ( ; v256 < v259; v257 += v262 )
              {
                if ( v256 >= *(_DWORD *)(v252 + 4) )
                  break;
                v262 = *((_WORD *)v257 + 4);
                if ( !v262 )
                  break;
                v256 += v262;
              }
            }
            if ( v256 != v259 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x18001E13FCLL;
              goto LABEL_868;
            }
            v246 = (unsigned int)Size;
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x1E001E13FDLL;
              goto LABEL_868;
            }
            v263 = (unsigned __int16 *)((unsigned __int16)v259 + v252);
            v264 = *(unsigned int *)(v252 + 4);
            if ( (unsigned __int64)(unsigned __int16)v259 + 16 > v264
              || (v265 = v263[4], v265 + v260 > (unsigned int)v264)
              || (v263[6] & 2) != 0
              || *v263 < 0x10u
              || (v266 = v263[1], (int)(v266 + *v263) > v265)
              || (unsigned int)Size > v266 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x8A001E1400LL;
              goto LABEL_868;
            }
            v247 = v263;
          }
          NtOfsRestartUpdateRelativeDataInIndex(v247, Src, v246);
          return;
        }
        PinAttributeForRestart(a1, a2, a3, 0, (int)v14, (int)&v307, &a9);
        if ( *(_DWORD *)v307 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xC001E13D8LL;
          goto LABEL_868;
        }
        if ( a8 && (*(_DWORD *)v307 == HoleSignature || *a8 <= *(_QWORD *)(v307 + 8)) )
          goto LABEL_107;
        if ( a9 )
          v267 = *a9;
        else
          v267 = 0;
        if ( v267 != 1795 && (!a9 ? (v268 = 0) : (v268 = *a9), v268 != 1796)
          || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v307, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xE001E13D9LL;
          goto LABEL_868;
        }
        pulResult = v307 + 24;
        v269 = *(unsigned int *)(v307 + 24);
        v270 = v269 + 24;
        v271 = v307 + 24 + v269;
        v272 = EvaluateCurrentState((_DWORD **)&g_Feature_960741691_61607568_FeatureDescriptorDetails);
        v273 = *(unsigned __int16 *)(a3 + 18);
        if ( v272 )
        {
          for ( ; v270 < v273; v271 += v274 )
          {
            if ( (unsigned int)v269 >= *(_DWORD *)(pulResult + 4) )
              break;
            v274 = *(_WORD *)(v271 + 8);
            if ( !v274 )
              break;
            if ( (*(_BYTE *)(v271 + 12) & 2) != 0 )
              break;
            v270 += v274;
            LODWORD(v269) = v274 + (_DWORD)v269;
          }
        }
        else
        {
          for ( ; v270 < v273; v271 += v275 )
          {
            if ( (unsigned int)v269 >= *(_DWORD *)(pulResult + 4) )
              break;
            v275 = *(_WORD *)(v271 + 8);
            if ( !v275 )
              break;
            v270 += v275;
            LODWORD(v269) = v275 + (_DWORD)v269;
          }
        }
        if ( v270 != *(unsigned __int16 *)(a3 + 18) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x19001E13DCLL;
          goto LABEL_868;
        }
        v276 = (unsigned __int16)v273;
        if ( RtlULongAdd(0x18u, *(_DWORD *)(pulResult + 8), &v308) < 0 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x74001E13DFLL;
          goto LABEL_868;
        }
        if ( v276 + 16 > (unsigned __int64)v308
          || (v279 = v278[4], v279 + v277 > v308)
          || (v278[6] & 2) != 0
          || (v280 = *v278, *v278 < 0x10u)
          || (v281 = v278[1], (int)(v281 + v280) > v279)
          || (unsigned int)Size > v281 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x75001E13DFLL;
          goto LABEL_868;
        }
        v58 = (unsigned int)Size;
        v59 = (char *)v278 + v280;
      }
      else
      {
        PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)v306);
        if ( **(_DWORD **)v306 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xC001E13B6LL;
          goto LABEL_868;
        }
        if ( a8 && (**(_DWORD **)v306 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v306 + 8LL)) )
          goto LABEL_107;
        if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v317) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E13B7LL;
          goto LABEL_868;
        }
        v282 = *(unsigned __int16 *)(*(_QWORD *)v306 + 20LL);
        v283 = (_DWORD *)(*(_QWORD *)v306 + v282);
        v284 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v282 < (unsigned int)v284 )
        {
          if ( *v283 == -1 )
            break;
          v285 = (unsigned int)v283[1];
          if ( !(_DWORD)v285 )
            break;
          LODWORD(v282) = v285 + v282;
          v283 = (_DWORD *)((char *)v283 + v285);
        }
        if ( (_DWORD)v282 != (_DWORD)v284 || *v283 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x17001E13B8LL;
          goto LABEL_868;
        }
        v286 = *(_QWORD *)v306 + v284;
        v287 = *(unsigned __int16 *)(*(_QWORD *)v306 + v284 + 20);
        v288 = (unsigned int *)(v287 + *(_QWORD *)v306 + v284 + 16);
        v289 = *v288;
        v290 = v289 + v287 + 16;
        v291 = (char *)v288 + v289;
        v292 = EvaluateCurrentState((_DWORD **)&g_Feature_960741691_61607568_FeatureDescriptorDetails);
        v293 = *(unsigned __int16 *)(a3 + 18);
        v294 = v293;
        if ( v292 )
        {
          for ( ; v290 < v293; v291 += v295 )
          {
            if ( v290 >= *(_DWORD *)(v286 + 4) )
              break;
            v295 = *((_WORD *)v291 + 4);
            if ( !v295 )
              break;
            if ( (v291[12] & 2) != 0 )
              break;
            v290 += v295;
          }
        }
        else
        {
          for ( ; v290 < v293; v291 += v296 )
          {
            if ( v290 >= *(_DWORD *)(v286 + 4) )
              break;
            v296 = *((_WORD *)v291 + 4);
            if ( !v296 )
              break;
            v290 += v296;
          }
        }
        if ( v290 != v293 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x18001E13BDLL;
          goto LABEL_868;
        }
        v297 = (unsigned __int16)v293;
        v298 = (unsigned __int16 *)((unsigned __int16)v293 + v286);
        v299 = *(unsigned int *)(v286 + 4);
        if ( v297 + 16 > v299
          || (v300 = v298[4], v300 + v294 > (unsigned int)v299)
          || (v298[6] & 2) != 0
          || (v301 = *v298, *v298 < 0x10u)
          || (v302 = v298[1], (int)(v302 + v301) > v300)
          || (unsigned int)Size > v302 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x8A001E13C0LL;
          goto LABEL_868;
        }
        v58 = (unsigned int)Size;
        v59 = (char *)v298 + v301;
      }
      goto LABEL_632;
    }
    if ( a4 == 22 )
    {
      OpenAttributeForRestart(a1, a2, a3, &a9);
      PinAttributeForRestart(a1, a2, a3, 0, (int)v14, (int)&v313, &a9);
      v223 = Src;
      v224 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480);
      if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + (unsigned __int64)Src[1] + 7) >> 3) > v224 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x1D001E1355LL;
        goto LABEL_868;
      }
      RtlInitializeBitMap(&v315, v313, 8 * v224);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_cdde1b3a01973a1c41700afa31a6af35_Traceguids,
          a1,
          a2,
          &v315);
      }
      NtfsRestartClearBitsInBitMap(a1, &v315, *v223, v223[1]);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
      {
        *(_QWORD *)(a2 + 296) += v223[1];
        v225 = *(_QWORD *)(a2 + 296);
        v226 = *(_QWORD *)(a2 + 8296);
        if ( v226 < v225 )
          _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8296), v225, v226);
        NtfsAddCachedRun(
          a1,
          *(_QWORD *)(a1 + 64),
          *v223 + 8 * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 480))),
          v223[1],
          2);
      }
      return;
    }
    v142 = a4 - 16;
    if ( v142 )
    {
      v143 = v142 - 1;
      if ( v143 )
      {
        v144 = v143 - 1;
        if ( v144 )
        {
          v145 = v144 - 1;
          if ( v145 )
          {
            v146 = v145 - 1;
            if ( v146 )
            {
              if ( v146 != 1 )
                return;
              OpenAttributeForRestart(a1, a2, a3, &a9);
              PinAttributeForRestart(a1, a2, a3, 0, (int)v14, (int)&BitMapBuffer, &a9);
              v147 = Src;
              v148 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480);
              if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + (unsigned __int64)Src[1] + 7) >> 3) > v148 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x1D001E12B3LL;
                goto LABEL_868;
              }
              RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v148);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                WPP_SF_qqq(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xBu,
                  (__int64)&WPP_cdde1b3a01973a1c41700afa31a6af35_Traceguids,
                  a1,
                  a2,
                  &BitMapHeader);
              }
              NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, *v147, v147[1]);
              if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
              {
                *(_QWORD *)(a2 + 296) -= v147[1];
                v149 = *(_QWORD *)(a2 + 296);
                v150 = *(_QWORD *)(a2 + 8288);
                if ( v150 > v149 )
                  _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8288), v149, v150);
                v151 = *v147
                     + (unsigned __int64)(8
                                        * ((*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 480))
                                         + (*(unsigned __int16 *)(a3 + 20) << 9)));
                v152 = (_QWORD *)(a2 + 1624);
                if ( (_QWORD *)*v152 != v152 )
                {
                  v153 = (_QWORD *)*v152;
                  while ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)(v153 + 2), v151, &Lbn, SectorCountFromLbn, 0LL, 0LL, 0LL)
                       || Lbn == -1 )
                  {
                    v153 = (_QWORD *)*v153;
                    if ( v153 == v152 )
                      return;
                  }
                  FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v153 + 2), v151, v147[1]);
                  v153[6] -= v147[1];
                  *(_QWORD *)(a2 + 304) -= v147[1];
                }
              }
              return;
            }
            PinAttributeForRestart(a1, a2, a3, 0, (int)v14, (int)&v307, &a9);
            if ( *(_DWORD *)v307 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E127DLL;
              goto LABEL_868;
            }
            if ( a8 && (*(_DWORD *)v307 == HoleSignature || *a8 <= *(_QWORD *)(v307 + 8)) )
              goto LABEL_107;
            if ( a9 )
              v154 = *a9;
            else
              v154 = 0;
            if ( v154 != 1795 && (!a9 ? (v155 = 0) : (v155 = *a9), v155 != 1796)
              || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v307, 0LL) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xE001E127ELL;
              goto LABEL_868;
            }
            pulResult = v307 + 24;
            v156 = *(unsigned int *)(v307 + 24);
            v157 = v156 + 24;
            v158 = v307 + 24 + v156;
            v159 = EvaluateCurrentState((_DWORD **)&g_Feature_960741691_61607568_FeatureDescriptorDetails);
            v160 = *(unsigned __int16 *)(a3 + 18);
            if ( v159 )
            {
              for ( ; v157 < v160; v158 += v161 )
              {
                if ( (unsigned int)v156 >= *(_DWORD *)(pulResult + 4) )
                  break;
                v161 = *(_WORD *)(v158 + 8);
                if ( !v161 )
                  break;
                if ( (*(_BYTE *)(v158 + 12) & 2) != 0 )
                  break;
                v157 += v161;
                LODWORD(v156) = v161 + (_DWORD)v156;
              }
            }
            else
            {
              for ( ; v157 < v160; v158 += v162 )
              {
                if ( (unsigned int)v156 >= *(_DWORD *)(pulResult + 4) )
                  break;
                v162 = *(_WORD *)(v158 + 8);
                if ( !v162 )
                  break;
                v157 += v162;
                LODWORD(v156) = v162 + (_DWORD)v156;
              }
            }
            if ( v157 != *(unsigned __int16 *)(a3 + 18) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x19001E1281LL;
              goto LABEL_868;
            }
            v163 = v307;
            if ( RtlULongAdd(0x18u, *(_DWORD *)(pulResult + 8), (ULONG *)&pulResult) < 0 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x104001E1284LL;
              goto LABEL_868;
            }
            if ( (unsigned int)Size < 0x38
              || v165 + 16 > (unsigned __int64)(unsigned int)pulResult
              || (v166 = *(unsigned __int16 *)(v165 + v163 + 8), v164 + v166 > (unsigned int)pulResult)
              || (*(_BYTE *)(v165 + v163 + 12) & 2) != 0
              || v166 < 0x50
              || *(_WORD *)(v165 + v163 + 10) < 0x40u )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x105001E1284LL;
              goto LABEL_868;
            }
            v59 = (char *)(v165 + v163 + 24);
          }
          else
          {
            PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)v306);
            if ( **(_DWORD **)v306 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E125ALL;
              goto LABEL_868;
            }
            if ( a8 && (**(_DWORD **)v306 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v306 + 8LL)) )
              goto LABEL_107;
            if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v317) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E125BLL;
              goto LABEL_868;
            }
            v167 = *(unsigned __int16 *)(*(_QWORD *)v306 + 20LL);
            v168 = (_DWORD *)(*(_QWORD *)v306 + v167);
            v169 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v167 < (unsigned int)v169 )
            {
              if ( *v168 == -1 )
                break;
              v170 = (unsigned int)v168[1];
              if ( !(_DWORD)v170 )
                break;
              LODWORD(v167) = v170 + v167;
              v168 = (_DWORD *)((char *)v168 + v170);
            }
            if ( (_DWORD)v167 != (_DWORD)v169 || *v168 != 144 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x17001E125CLL;
              goto LABEL_868;
            }
            v171 = *(_QWORD *)v306 + v169;
            v172 = *(unsigned __int16 *)(*(_QWORD *)v306 + v169 + 20);
            v173 = (unsigned int *)(v172 + *(_QWORD *)v306 + v169 + 16);
            v174 = *v173;
            v175 = v174 + v172 + 16;
            v176 = (char *)v173 + v174;
            v177 = EvaluateCurrentState((_DWORD **)&g_Feature_960741691_61607568_FeatureDescriptorDetails);
            v178 = *(unsigned __int16 *)(a3 + 18);
            if ( v177 )
            {
              for ( ; v175 < v178; v176 += v179 )
              {
                if ( v175 >= *(_DWORD *)(v171 + 4) )
                  break;
                v179 = *((_WORD *)v176 + 4);
                if ( !v179 )
                  break;
                if ( (v176[12] & 2) != 0 )
                  break;
                v175 += v179;
              }
            }
            else
            {
              for ( ; v175 < v178; v176 += v180 )
              {
                if ( v175 >= *(_DWORD *)(v171 + 4) )
                  break;
                v180 = *((_WORD *)v176 + 4);
                if ( !v180 )
                  break;
                v175 += v180;
              }
            }
            if ( v175 != v178 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x18001E1261LL;
              goto LABEL_868;
            }
            if ( (unsigned int)Size < 0x38
              || (v181 = *(unsigned int *)(v171 + 4), (unsigned __int64)(unsigned __int16)v178 + 16 > v181)
              || (v182 = *(unsigned __int16 *)((unsigned __int16)v178 + v171 + 8), v178 + v182 > (unsigned int)v181)
              || (*(_BYTE *)((unsigned __int16)v178 + v171 + 12) & 2) != 0
              || v182 < 0x50
              || *(_WORD *)((unsigned __int16)v178 + v171 + 10) < 0x40u )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xF2001E1264LL;
              goto LABEL_868;
            }
            v59 = (char *)((unsigned __int16)v178 + v171 + 24);
          }
          v58 = 56LL;
LABEL_632:
          v62 = Src;
          goto LABEL_633;
        }
        PinAttributeForRestart(a1, a2, a3, 0, (int)v14, (int)&v307, &a9);
        if ( *(_DWORD *)v307 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xC001E123CLL;
          goto LABEL_868;
        }
        if ( a8 && (*(_DWORD *)v307 == HoleSignature || *a8 <= *(_QWORD *)(v307 + 8)) )
          goto LABEL_107;
        if ( a9 )
          v183 = *a9;
        else
          v183 = 0;
        if ( v183 != 1795 && (!a9 ? (v184 = 0) : (v184 = *a9), v184 != 1796)
          || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v307, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xE001E123DLL;
          goto LABEL_868;
        }
        a10 = v307 + 24;
        v185 = *(unsigned int *)(v307 + 24);
        v186 = v185 + 24;
        v187 = v307 + 24 + v185;
        v188 = EvaluateCurrentState((_DWORD **)&g_Feature_960741691_61607568_FeatureDescriptorDetails);
        v189 = *(unsigned __int16 *)(a3 + 18);
        if ( v188 )
        {
          v190 = v186 == v189;
          if ( v186 < v189 )
          {
            do
            {
              if ( (unsigned int)v185 >= *(_DWORD *)(a10 + 4) )
                break;
              v191 = *(_WORD *)(v187 + 8);
              if ( !v191 )
                break;
              if ( (*(_BYTE *)(v187 + 12) & 2) != 0 )
                break;
              v186 += v191;
              LODWORD(v185) = v191 + (_DWORD)v185;
              v187 += v191;
            }
            while ( v186 < v189 );
LABEL_547:
            v190 = v186 == v189;
          }
        }
        else
        {
          v190 = v186 == v189;
          if ( v186 < v189 )
          {
            do
            {
              if ( (unsigned int)v185 >= *(_DWORD *)(a10 + 4) )
                break;
              v192 = *(_WORD *)(v187 + 8);
              if ( !v192 )
                break;
              v186 += v192;
              LODWORD(v185) = v192 + (_DWORD)v185;
              v187 += v192;
            }
            while ( v186 < v189 );
            goto LABEL_547;
          }
        }
        if ( !v190 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x19001E1240LL;
          goto LABEL_868;
        }
        v193 = v307;
        *(_QWORD *)pulResult = v307 + 8;
        v194 = v193 + *(unsigned __int16 *)(a3 + 18);
LABEL_588:
        *(_QWORD *)(*(unsigned __int16 *)(v194 + 8) + v194 - 8) = *(_QWORD *)Src;
        return;
      }
      PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)v306);
      if ( **(_DWORD **)v306 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xC001E1217LL;
        goto LABEL_868;
      }
      if ( a8 && (**(_DWORD **)v306 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v306 + 8LL)) )
        goto LABEL_107;
      if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v317) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xD001E1218LL;
        goto LABEL_868;
      }
      v195 = *(unsigned __int16 *)(*(_QWORD *)v306 + 20LL);
      v196 = (_DWORD *)(*(_QWORD *)v306 + v195);
      v197 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v195 < (unsigned int)v197 )
      {
        if ( *v196 == -1 )
          break;
        v198 = (unsigned int)v196[1];
        if ( !(_DWORD)v198 )
          break;
        LODWORD(v195) = v198 + v195;
        v196 = (_DWORD *)((char *)v196 + v198);
      }
      if ( (_DWORD)v195 != (_DWORD)v197 || *v196 != 144 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x17001E1219LL;
        goto LABEL_868;
      }
      v199 = *(_QWORD *)v306 + v197;
      v200 = *(unsigned __int16 *)(*(_QWORD *)v306 + v197 + 20);
      v201 = (unsigned int *)(v200 + *(_QWORD *)v306 + v197 + 16);
      v202 = *v201;
      v203 = v202 + v200 + 16;
      v204 = (char *)v201 + v202;
      v205 = EvaluateCurrentState((_DWORD **)&g_Feature_960741691_61607568_FeatureDescriptorDetails);
      v206 = *(unsigned __int16 *)(a3 + 18);
      if ( v205 )
      {
        v207 = v203 == v206;
        if ( v203 < v206 )
        {
          do
          {
            if ( v203 >= *(_DWORD *)(v199 + 4) )
              break;
            v208 = *((_WORD *)v204 + 4);
            if ( !v208 )
              break;
            if ( (v204[12] & 2) != 0 )
              break;
            v203 += v208;
            v204 += v208;
          }
          while ( v203 < v206 );
LABEL_582:
          v207 = v203 == v206;
        }
      }
      else
      {
        v207 = v203 == v206;
        if ( v203 < v206 )
        {
          do
          {
            if ( v203 >= *(_DWORD *)(v199 + 4) )
              break;
            v209 = *((_WORD *)v204 + 4);
            if ( !v209 )
              break;
            v203 += v209;
            v204 += v209;
          }
          while ( v203 < v206 );
          goto LABEL_582;
        }
      }
      if ( !v207 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x18001E121FLL;
        goto LABEL_868;
      }
      *(_QWORD *)pulResult = *(_QWORD *)v306 + 8LL;
      v194 = v199 + *(unsigned __int16 *)(a3 + 18);
      goto LABEL_588;
    }
    PinAttributeForRestart(a1, a2, a3, 0, (int)v14, (int)&v307, &a9);
    if ( *(_DWORD *)v307 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xC001E11F6LL;
      goto LABEL_868;
    }
    if ( a8 && (*(_DWORD *)v307 == HoleSignature || *a8 <= *(_QWORD *)(v307 + 8)) )
      goto LABEL_107;
    if ( a9 )
      v210 = *a9;
    else
      v210 = 0;
    if ( v210 != 1795 && (!a9 ? (v211 = 0) : (v211 = *a9), v211 != 1796)
      || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v307, 0LL) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xE001E11F7LL;
      goto LABEL_868;
    }
    a10 = v307 + 24;
    v212 = *(unsigned int *)(v307 + 24);
    v213 = v212 + 24;
    v214 = v307 + 24 + v212;
    v215 = EvaluateCurrentState((_DWORD **)&g_Feature_960741691_61607568_FeatureDescriptorDetails);
    v216 = *(unsigned __int16 *)(a3 + 18);
    v217 = a10;
    if ( v215 )
    {
      v218 = v213 == v216;
      if ( v213 < v216 )
      {
        do
        {
          if ( (unsigned int)v212 >= *(_DWORD *)(a10 + 4) )
            break;
          v219 = *(_WORD *)(v214 + 8);
          if ( !v219 )
            break;
          if ( (*(_BYTE *)(v214 + 12) & 2) != 0 )
            break;
          v213 += v219;
          LODWORD(v212) = v219 + (_DWORD)v212;
          v214 += v219;
        }
        while ( v213 < v216 );
LABEL_622:
        v218 = v213 == v216;
      }
    }
    else
    {
      v218 = v213 == v216;
      if ( v213 < v216 )
      {
        do
        {
          if ( (unsigned int)v212 >= *(_DWORD *)(a10 + 4) )
            break;
          v220 = *(_WORD *)(v214 + 8);
          if ( !v220 )
            break;
          v213 += v220;
          LODWORD(v212) = v220 + (_DWORD)v212;
          v214 += v220;
        }
        while ( v213 < v216 );
        goto LABEL_622;
      }
    }
    if ( !v218 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x19001E11FALL;
      goto LABEL_868;
    }
    v221 = (unsigned int)Size;
    if ( (unsigned int)Size + v216 > *(_DWORD *)(a10 + 8) + 24 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x1C001E11FBLL;
      goto LABEL_868;
    }
    v222 = v307;
    *(_QWORD *)pulResult = v307 + 8;
    v59 = (char *)(v222 + *(unsigned __int16 *)(a3 + 18));
    *(_DWORD *)(v217 + 4) = v221 + v222 + *(unsigned __int16 *)(a3 + 18) - v217;
    v58 = v221;
    goto LABEL_632;
  }
  if ( a4 == 15 )
  {
    PinAttributeForRestart(a1, a2, a3, 0, (int)v14, (int)&v307, &a9);
    if ( *(_DWORD *)v307 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xC001E11D9LL;
      goto LABEL_868;
    }
    if ( !a8 || *(_DWORD *)v307 != HoleSignature && *a8 > *(_QWORD *)(v307 + 8) )
    {
      if ( a9 )
        v132 = *a9;
      else
        v132 = 0;
      if ( (v132 == 1795 || (!a9 ? (v133 = 0) : (v133 = *a9), v133 == 1796))
        && (unsigned __int8)NtfsCheckIndexBuffer(a9, v307, 0LL) )
      {
        a10 = v307 + 24;
        v134 = *(unsigned int *)(v307 + 24);
        v135 = v134 + 24;
        v136 = v307 + 24 + v134;
        v137 = EvaluateCurrentState((_DWORD **)&g_Feature_960741691_61607568_FeatureDescriptorDetails);
        v138 = *(unsigned __int16 *)(a3 + 18);
        if ( v137 )
        {
          for ( ; v135 < v138; v136 += v139 )
          {
            if ( (unsigned int)v134 >= *(_DWORD *)(a10 + 4) )
              break;
            v139 = *(_WORD *)(v136 + 8);
            if ( !v139 )
              break;
            if ( (*(_BYTE *)(v136 + 12) & 2) != 0 )
              break;
            v135 += v139;
            LODWORD(v134) = v139 + (_DWORD)v134;
          }
        }
        else
        {
          for ( ; v135 < v138; v136 += v140 )
          {
            if ( (unsigned int)v134 >= *(_DWORD *)(a10 + 4) )
              break;
            v140 = *(_WORD *)(v136 + 8);
            if ( !v140 )
              break;
            v135 += v140;
            LODWORD(v134) = v140 + (_DWORD)v134;
          }
        }
        if ( v135 == *(unsigned __int16 *)(a3 + 18) )
        {
          v141 = v307 + (unsigned __int16)v138;
          *(_QWORD *)pulResult = v307 + 8;
          NtfsRestartDeleteSimpleAllocation(v141);
          return;
        }
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x19001E11DDLL;
      }
      else
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xE001E11DALL;
      }
      goto LABEL_868;
    }
    goto LABEL_107;
  }
  if ( a4 > 8 )
  {
    v63 = a4 - 9;
    if ( !v63 )
    {
      PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)v306);
      if ( **(_DWORD **)v306 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xC001E10DBLL;
        goto LABEL_868;
      }
      if ( !a8 || **(_DWORD **)v306 != HoleSignature && *a8 > *(_QWORD *)(*(_QWORD *)v306 + 8LL) )
      {
        if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v317) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E10DCLL;
          goto LABEL_868;
        }
        v120 = *(unsigned __int16 *)(*(_QWORD *)v306 + 20LL);
        v121 = (_DWORD *)(*(_QWORD *)v306 + v120);
        v122 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v120 < (unsigned int)v122 )
        {
          if ( *v121 == -1 )
            break;
          v123 = (unsigned int)v121[1];
          if ( !(_DWORD)v123 )
            break;
          LODWORD(v120) = v123 + v120;
          v121 = (_DWORD *)((char *)v121 + v123);
        }
        if ( (_DWORD)v120 != (_DWORD)v122 || *v121 == -1 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x10001E10DDLL;
          goto LABEL_868;
        }
        v124 = *(_QWORD *)v306 + v122;
        v125 = EvaluateCurrentState((_DWORD **)&g_Feature_2212394297_63023422_FeatureDescriptorDetails);
        v126 = Size;
        v74 = !v125;
        v127 = *(unsigned __int16 *)(a3 + 18);
        if ( v74 )
          LODWORD(v128) = v127 + Size;
        else
          LODWORD(v128) = (v127 + Size + 7) & 0xFFFFFFF8;
        if ( *(_DWORD *)v124 == -1
          || !*(_BYTE *)(v124 + 8)
          || (unsigned __int16)v127 < *(_WORD *)(v124 + 32)
          || (v129 = *(_DWORD *)(v124 + 4), *(unsigned __int16 *)(a3 + 18) > v129)
          || (v130 = *(_QWORD *)v306, (unsigned int)v128 > v129)
          && (LODWORD(v128) = v128 - v129,
              (unsigned int)v128 > *(_DWORD *)(*(_QWORD *)v306 + 28LL) - *(_DWORD *)(*(_QWORD *)v306 + 24LL)) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x15001E10DELL;
          goto LABEL_868;
        }
        *(_QWORD *)pulResult = *(_QWORD *)v306 + 8LL;
        if ( a9 )
        {
          v309 = *(_QWORD *)(*((_QWORD *)a9 + 21) + 8LL);
        }
        else if ( *(_DWORD *)(v130 + 32) )
        {
          v309 = *(_QWORD *)(v130 + 32);
        }
        else
        {
          v131 = (__int64)((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 480))) >> *(_BYTE *)(a2 + 484);
          LODWORD(v309) = v131;
          v128 = v131 >> 32;
          WORD2(v309) = v128;
          HIWORD(v309) = *(_WORD *)(v130 + 16);
        }
        LODWORD(Index) = v126;
        NtfsRestartChangeMapping(
          a1,
          v128,
          v130,
          *(unsigned __int16 *)(a3 + 16),
          *(unsigned __int16 *)(a3 + 18),
          Src,
          (size_t)Index,
          (__int64)&v309,
          (__int64)a9);
        return;
      }
      goto LABEL_107;
    }
    v64 = v63 - 2;
    if ( !v64 )
    {
      PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)v306);
      if ( **(_DWORD **)v306 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xC001E1127LL;
        goto LABEL_868;
      }
      if ( !a8 || **(_DWORD **)v306 != HoleSignature && *a8 > *(_QWORD *)(*(_QWORD *)v306 + 8LL) )
      {
        if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v317) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E1128LL;
          goto LABEL_868;
        }
        v113 = *(_QWORD *)v306;
        v114 = *(unsigned __int16 *)(*(_QWORD *)v306 + 20LL);
        v115 = (_DWORD *)(*(_QWORD *)v306 + v114);
        v116 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v114 < (unsigned int)v116 )
        {
          if ( *v115 == -1 )
            break;
          v117 = (unsigned int)v115[1];
          if ( !(_DWORD)v117 )
            break;
          LODWORD(v114) = v117 + v114;
          v115 = (_DWORD *)((char *)v115 + v117);
        }
        if ( (_DWORD)v114 != (_DWORD)v116 || *v115 == -1 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x10001E1129LL;
          goto LABEL_868;
        }
        if ( !*(_BYTE *)(v116 + *(_QWORD *)v306 + 8) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x16001E112ALL;
          goto LABEL_868;
        }
        *v15 = *(_QWORD *)v306 + 8LL;
        v118 = (_QWORD *)(v113 + *(unsigned __int16 *)(a3 + 16));
        v119 = Src;
        v118[5] = *(_QWORD *)Src;
        v118[6] = v119[2];
        v118[7] = v119[1];
        if ( (unsigned int)Size >= 0x20 )
          v118[8] = v119[3];
        return;
      }
      goto LABEL_107;
    }
    v65 = v64 - 1;
    if ( v65 )
    {
      v66 = v65 - 1;
      if ( v66 )
      {
        if ( v66 != 1 )
          return;
        PinAttributeForRestart(a1, a2, a3, 0, (int)v14, (int)&v307, &a9);
        if ( *(_DWORD *)v307 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xC001E11B4LL;
          goto LABEL_868;
        }
        if ( !a8 || *(_DWORD *)v307 != HoleSignature && *a8 > *(_QWORD *)(v307 + 8) )
        {
          if ( a9 )
            v67 = *a9;
          else
            v67 = 0;
          if ( v67 != 1795 && (!a9 ? (v68 = 0) : (v68 = *a9), v68 != 1796)
            || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v307, 0LL) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xE001E11B5LL;
            goto LABEL_868;
          }
          a10 = v307 + 24;
          v69 = *(unsigned int *)(v307 + 24);
          v70 = v69 + 24;
          v71 = v307 + 24 + v69;
          v72 = EvaluateCurrentState((_DWORD **)&g_Feature_960741691_61607568_FeatureDescriptorDetails);
          v73 = *(unsigned __int16 *)(a3 + 18);
          if ( v72 )
          {
            v74 = v70 == v73;
            if ( v70 >= v73 )
              goto LABEL_187;
            do
            {
              if ( (unsigned int)v69 >= *(_DWORD *)(a10 + 4) )
                break;
              v75 = *(_WORD *)(v71 + 8);
              if ( !v75 )
                break;
              if ( (*(_BYTE *)(v71 + 12) & 2) != 0 )
                break;
              v70 += v75;
              LODWORD(v69) = v75 + (_DWORD)v69;
              v71 += v75;
            }
            while ( v70 < v73 );
          }
          else
          {
            v74 = v70 == v73;
            if ( v70 >= v73 )
              goto LABEL_187;
            do
            {
              if ( (unsigned int)v69 >= *(_DWORD *)(a10 + 4) )
                break;
              v76 = *(_WORD *)(v71 + 8);
              if ( !v76 )
                break;
              v70 += v76;
              LODWORD(v69) = v76 + (_DWORD)v69;
              v71 += v76;
            }
            while ( v70 < v73 );
          }
          v74 = v70 == v73;
LABEL_187:
          if ( v74 )
          {
            v77 = Src;
            v78 = *((unsigned __int16 *)Src + 4);
            if ( (unsigned __int64)Src + v78 > a3 + (unsigned __int64)a7
              || (unsigned int)v78 > *(_DWORD *)(a10 + 8) - *(_DWORD *)(a10 + 4) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x1B001E11BBLL;
            }
            else
            {
              if ( *((__int16 *)Src + 6) >= 0 )
              {
                *(_QWORD *)pulResult = v307 + 8;
                NtfsRestartInsertSimpleAllocation(v77);
                return;
              }
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x23E001E11BDLL;
            }
          }
          else
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x19001E11BALL;
          }
          goto LABEL_868;
        }
LABEL_107:
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        return;
      }
      PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)v306);
      if ( **(_DWORD **)v306 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xC001E1183LL;
        goto LABEL_868;
      }
      if ( a8 && (**(_DWORD **)v306 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v306 + 8LL)) )
        goto LABEL_107;
      if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v317) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xD001E1184LL;
        goto LABEL_868;
      }
      v79 = *(unsigned __int16 *)(*(_QWORD *)v306 + 20LL);
      v80 = (_DWORD *)(*(_QWORD *)v306 + v79);
      v81 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v79 < (unsigned int)v81 )
      {
        if ( *v80 == -1 )
          break;
        v82 = (unsigned int)v80[1];
        if ( !(_DWORD)v82 )
          break;
        LODWORD(v79) = v82 + v79;
        v80 = (_DWORD *)((char *)v80 + v82);
      }
      if ( (_DWORD)v79 != (_DWORD)v81 || *v80 != 144 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x17001E1185LL;
        goto LABEL_868;
      }
      v83 = *(_QWORD *)v306 + v81;
      v84 = *(unsigned __int16 *)(*(_QWORD *)v306 + v81 + 20);
      v85 = (unsigned int *)(v84 + *(_QWORD *)v306 + v81 + 16);
      v86 = *v85;
      v87 = v86 + v84 + 16;
      v88 = (char *)v85 + v86;
      v89 = EvaluateCurrentState((_DWORD **)&g_Feature_960741691_61607568_FeatureDescriptorDetails);
      v90 = *(unsigned __int16 *)(a3 + 18);
      if ( v89 )
      {
        v91 = v87 == v90;
        if ( v87 >= v90 )
          goto LABEL_231;
        do
        {
          if ( v87 >= *(_DWORD *)(v83 + 4) )
            break;
          v92 = *((_WORD *)v88 + 4);
          if ( !v92 )
            break;
          if ( (v88[12] & 2) != 0 )
            break;
          v87 += v92;
          v88 += v92;
        }
        while ( v87 < v90 );
      }
      else
      {
        v91 = v87 == v90;
        if ( v87 >= v90 )
          goto LABEL_231;
        do
        {
          if ( v87 >= *(_DWORD *)(v83 + 4) )
            break;
          v93 = *((_WORD *)v88 + 4);
          if ( !v93 )
            break;
          v87 += v93;
          v88 += v93;
        }
        while ( v87 < v90 );
      }
      v91 = v87 == v90;
LABEL_231:
      if ( v91 )
      {
        v94 = *(_QWORD *)v306;
        *(_QWORD *)pulResult = *(_QWORD *)v306 + 8LL;
        LOBYTE(StartingLbn) = 1;
        if ( (unsigned __int8)NtfsRestartDeleteSimpleRoot(
                                a1,
                                v83 + *(unsigned __int16 *)(a3 + 18),
                                v94,
                                v83,
                                StartingLbn) )
          return;
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x167001E119DLL;
      }
      else
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x18001E118BLL;
      }
      goto LABEL_868;
    }
    PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)v306);
    if ( **(_DWORD **)v306 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xC001E1152LL;
      goto LABEL_868;
    }
    if ( a8 && (**(_DWORD **)v306 == HoleSignature || *a8 <= *(_QWORD *)(*(_QWORD *)v306 + 8LL)) )
      goto LABEL_107;
    if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v317) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xD001E1153LL;
      goto LABEL_868;
    }
    v95 = *(unsigned __int16 *)(*(_QWORD *)v306 + 20LL);
    v96 = (_DWORD *)(*(_QWORD *)v306 + v95);
    v97 = *(unsigned __int16 *)(a3 + 16);
    while ( (unsigned int)v95 < (unsigned int)v97 )
    {
      if ( *v96 == -1 )
        break;
      v98 = (unsigned int)v96[1];
      if ( !(_DWORD)v98 )
        break;
      LODWORD(v95) = v98 + v95;
      v96 = (_DWORD *)((char *)v96 + v98);
    }
    if ( (_DWORD)v95 != (_DWORD)v97 || *v96 != 144 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x17001E1154LL;
      goto LABEL_868;
    }
    v99 = *(_QWORD *)v306 + v97;
    v100 = *(unsigned __int16 *)(*(_QWORD *)v306 + v97 + 20);
    v101 = (unsigned int *)(v100 + *(_QWORD *)v306 + v97 + 16);
    v102 = *v101;
    v103 = v102 + v100 + 16;
    v104 = (char *)v101 + v102;
    v105 = EvaluateCurrentState((_DWORD **)&g_Feature_960741691_61607568_FeatureDescriptorDetails);
    v106 = *(unsigned __int16 *)(a3 + 18);
    if ( v105 )
    {
      v107 = v103 == v106;
      if ( v103 >= v106 )
        goto LABEL_272;
      do
      {
        if ( v103 >= *(_DWORD *)(v99 + 4) )
          break;
        v108 = *((_WORD *)v104 + 4);
        if ( !v108 )
          break;
        if ( (v104[12] & 2) != 0 )
          break;
        v103 += v108;
        v104 += v108;
      }
      while ( v103 < v106 );
    }
    else
    {
      v107 = v103 == v106;
      if ( v103 >= v106 )
        goto LABEL_272;
      do
      {
        if ( v103 >= *(_DWORD *)(v99 + 4) )
          break;
        v109 = *((_WORD *)v104 + 4);
        if ( !v109 )
          break;
        v103 += v109;
        v104 += v109;
      }
      while ( v103 < v106 );
    }
    v107 = v103 == v106;
LABEL_272:
    if ( v107 )
    {
      v110 = Src;
      v111 = *((unsigned __int16 *)Src + 4);
      if ( (unsigned __int64)Src + v111 > a3 + (unsigned __int64)a7
        || (v112 = *(_QWORD *)v306,
            (unsigned int)v111 > *(_DWORD *)(*(_QWORD *)v306 + 28LL) - *(_DWORD *)(*(_QWORD *)v306 + 24LL)) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x1A001E115DLL;
      }
      else if ( *((__int16 *)Src + 6) >= 0 )
      {
        *(_QWORD *)pulResult = *(_QWORD *)v306 + 8LL;
        if ( (unsigned __int8)NtfsRestartInsertSimpleRoot(a1, v110, v112, v99, v99 + *(unsigned __int16 *)(a3 + 18)) )
          return;
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x1F001E116ELL;
      }
      else
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x23D001E115FLL;
      }
    }
    else
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x18001E115CLL;
    }
    goto LABEL_868;
  }
  if ( a4 == 8 )
  {
    v60 = (unsigned int)Size;
    PinAttributeForRestart(a1, a2, a3, Size + *(unsigned __int16 *)(a3 + 16), (int)v14, (int)&v310, &a9);
    v61 = *(unsigned __int16 *)(a3 + 16);
    if ( *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480) < (unsigned int)v61
                                                                 + (_DWORD)v60
                                                                 + (*(unsigned __int16 *)(a3 + 20) << 9) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x14001E10C5LL;
      goto LABEL_868;
    }
    v59 = (char *)(v310 + v61);
LABEL_149:
    v62 = Src;
    v58 = v60;
    if ( !Src )
      goto LABEL_143;
LABEL_633:
    memmove(v59, v62, v58);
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
          if ( v20 )
          {
            if ( v20 != 1 )
              return;
            PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)v306);
            if ( **(_DWORD **)v306 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E109CLL;
LABEL_868:
              NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, v21);
              return;
            }
            if ( !a8 || **(_DWORD **)v306 != HoleSignature && *a8 > *(_QWORD *)(*(_QWORD *)v306 + 8LL) )
            {
              if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v317) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xD001E109DLL;
                goto LABEL_868;
              }
              v22 = *(unsigned __int16 *)(*(_QWORD *)v306 + 20LL);
              v23 = (_DWORD *)(*(_QWORD *)v306 + v22);
              v24 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v22 < (unsigned int)v24 )
              {
                if ( *v23 == -1 )
                  break;
                v25 = (unsigned int)v23[1];
                if ( !(_DWORD)v25 )
                  break;
                LODWORD(v22) = v25 + v22;
                v23 = (_DWORD *)((char *)v23 + v25);
              }
              if ( (_DWORD)v22 != (_DWORD)v24 || *v23 == -1 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x10001E109ELL;
                goto LABEL_868;
              }
              v26 = *(_QWORD *)v306 + v24;
              v27 = EvaluateCurrentState((_DWORD **)&g_Feature_2212394297_63023422_FeatureDescriptorDetails);
              v28 = *(unsigned __int16 *)(a3 + 18);
              v29 = Size;
              v74 = !v27;
              v30 = v28 + Size;
              if ( v74 )
                v31 = v28 + Size;
              else
                v31 = (v30 + 7) & 0xFFFFFFF8;
              v32 = *(_WORD *)(a3 + 6);
              v33 = *(_WORD *)(a3 + 10);
              if ( v32 == v33 )
              {
                if ( v30 <= *(_DWORD *)(v26 + 4) )
                {
LABEL_40:
                  if ( v32 == v33 || (unsigned __int16)v28 >= 0x18u )
                  {
                    v35 = *(_QWORD *)v306;
                    *v15 = *(_QWORD *)v306 + 8LL;
                    LOBYTE(SectorCountFromStartingLbn) = *(_WORD *)(a3 + 6) != *(_WORD *)(a3 + 10);
                    NtfsRestartChangeValue(
                      v35,
                      *(unsigned __int16 *)(a3 + 16),
                      *(unsigned __int16 *)(a3 + 18),
                      Src,
                      v29,
                      SectorCountFromStartingLbn);
                    return;
                  }
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x24001E10A0LL;
                  goto LABEL_868;
                }
              }
              else
              {
                v34 = *(_DWORD *)(v26 + 4);
                if ( v31 <= v34
                  || v31 - v34 <= *(_DWORD *)(*(_QWORD *)v306 + 28LL) - *(_DWORD *)(*(_QWORD *)v306 + 24LL) )
                {
                  goto LABEL_40;
                }
              }
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x13001E109FLL;
              goto LABEL_868;
            }
          }
          else
          {
            PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)v306);
            if ( **(_DWORD **)v306 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E1082LL;
              goto LABEL_868;
            }
            if ( !a8 || **(_DWORD **)v306 != HoleSignature && *a8 > *(_QWORD *)(*(_QWORD *)v306 + 8LL) )
            {
              if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v317) )
              {
                v36 = *(_QWORD *)v306;
                v37 = *(unsigned __int16 *)(*(_QWORD *)v306 + 20LL);
                v38 = (_DWORD *)(*(_QWORD *)v306 + v37);
                v39 = *(unsigned __int16 *)(a3 + 16);
                while ( (unsigned int)v37 < v39 )
                {
                  if ( *v38 == -1 )
                    break;
                  v40 = (unsigned int)v38[1];
                  if ( !(_DWORD)v40 )
                    break;
                  LODWORD(v37) = v40 + v37;
                  v38 = (_DWORD *)((char *)v38 + v40);
                }
                if ( (_DWORD)v37 == v39 && *v38 != -1 )
                {
                  *v15 = *(_QWORD *)v306 + 8LL;
                  NtfsRestartRemoveAttribute(v36, *(unsigned __int16 *)(a3 + 16));
                  return;
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x10001E1084LL;
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xD001E1083LL;
              }
              goto LABEL_868;
            }
          }
        }
        else
        {
          PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)v306);
          if ( **(_DWORD **)v306 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xC001E1063LL;
            goto LABEL_868;
          }
          if ( !a8 || **(_DWORD **)v306 != HoleSignature && *a8 > *(_QWORD *)(*(_QWORD *)v306 + 8LL) )
          {
            if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v317) )
            {
              v41 = *(_QWORD *)v306;
              v42 = *(unsigned __int16 *)(*(_QWORD *)v306 + 20LL);
              v43 = (_DWORD *)(*(_QWORD *)v306 + v42);
              v44 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v42 < v44 )
              {
                if ( *v43 == -1 )
                  break;
                v45 = (unsigned int)v43[1];
                if ( !(_DWORD)v45 )
                  break;
                LODWORD(v42) = v45 + v42;
                v43 = (_DWORD *)((char *)v43 + v45);
              }
              if ( (_DWORD)v42 == v44 )
              {
                if ( (unsigned int)Size >= 0x18 )
                {
                  v46 = Src;
                  v47 = Src[1];
                  if ( (v47 & 7) == 0
                    && (unsigned __int64)Src + v47 <= a3 + (unsigned __int64)a7
                    && (unsigned int)v47 <= (unsigned int)Size
                    && (unsigned int)Size <= *(_DWORD *)(*(_QWORD *)v306 + 28LL) - *(_DWORD *)(*(_QWORD *)v306 + 24LL) )
                  {
                    *v15 = *(_QWORD *)v306 + 8LL;
                    NtfsRestartInsertAttribute(v41, *(unsigned __int16 *)(a3 + 16), v46, 0LL, 0LL, 0);
                    return;
                  }
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x12001E1066LL;
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x10001E1065LL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E1064LL;
            }
            goto LABEL_868;
          }
        }
      }
      else
      {
        PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)v306);
        if ( **(_DWORD **)v306 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xC001E1045LL;
          goto LABEL_868;
        }
        if ( !a8 || **(_DWORD **)v306 != HoleSignature && *a8 > *(_QWORD *)(*(_QWORD *)v306 + 8LL) )
        {
          if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v317) )
          {
            v48 = *(_QWORD *)v306;
            v49 = *(unsigned __int16 *)(*(_QWORD *)v306 + 20LL);
            v50 = (_DWORD *)(*(_QWORD *)v306 + v49);
            v51 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v49 < v51 )
            {
              if ( *v50 == -1 )
                break;
              v52 = (unsigned int)v50[1];
              if ( !(_DWORD)v52 )
                break;
              LODWORD(v49) = v52 + v49;
              v50 = (_DWORD *)((char *)v50 + v52);
            }
            if ( (_DWORD)v49 == v51 )
            {
              if ( v51 + (unsigned int)Size <= *(_DWORD *)(a2 + 352) )
              {
                *v15 = *(_QWORD *)v306 + 8LL;
                NtfsRestartWriteEndOfFileRecord(v48, v48 + *(unsigned __int16 *)(a3 + 16), Src);
                return;
              }
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xF001E1048LL;
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x10001E1047LL;
            }
          }
          else
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xD001E1046LL;
          }
          goto LABEL_868;
        }
      }
      goto LABEL_107;
    }
    PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)v306);
    v53 = *(_QWORD *)v306;
    if ( **(_DWORD **)v306 == FileSignature && a8 && *(_QWORD *)(*(_QWORD *)v306 + 8LL) >= *a8 )
      return;
    *v15 = *(_QWORD *)v306 + 8LL;
    *(_WORD *)(v53 + 22) &= ~1u;
    ++*(_WORD *)(*(_QWORD *)v306 + 16LL);
    v54 = *(_QWORD *)v306;
    v55 = *(unsigned int *)(*(_QWORD *)v306 + 24LL);
    if ( (unsigned int)v55 < 0x18 )
      return;
    v56 = *(_DWORD *)(a2 + 352);
    if ( (unsigned int)v55 > v56 )
      return;
    v57 = *(_DWORD *)(*(_QWORD *)v306 + 28LL);
    if ( v57 != v56 )
      return;
    v58 = (unsigned int)(v57 - v55);
    goto LABEL_134;
  }
  v60 = (unsigned int)Size;
  if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 352) )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0xF001E0FE9LL;
    goto LABEL_868;
  }
  PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)v306);
  v59 = *(char **)v306;
  if ( **(_DWORD **)v306 != FileSignature || !a8 || *(_QWORD *)(*(_QWORD *)v306 + 8LL) < *a8 )
  {
    *v15 = *(_QWORD *)v306 + 8LL;
    goto LABEL_149;
  }
}
