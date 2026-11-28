/*
 * XREFs of ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803065CC
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180304930 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180311A70 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RtlULongLongAdd @ 0x18006FD10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006FD30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006FD50 (StringCchLengthW.c)
 *     SHGetFileInfoW @ 0x1800978B8 (SHGetFileInfoW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x1800B08F0 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B08F4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B0918 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B5198 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 *     HIDA_ILClone @ 0x180233C78 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x180235FC4 (GetVolumeFlags.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1802692EC (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1802FA1D8 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x180312150 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803129D8 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x18031368C (HIDA_FillFindData.c)
 *     SetDlgItemTextWithToolTip @ 0x180313C10 (SetDlgItemTextWithToolTip.c)
 */

__int64 __fastcall CFilePropSheetPage::_InitMultiplePrsht(CFilePropSheetPage *this)
{
  unsigned int v2; // r15d
  int v3; // r12d
  WCHAR *v4; // rdi
  UINT v5; // r14d
  DWORD FileAttributesW; // esi
  struct _ITEMIDLIST_ABSOLUTE *v7; // rbx
  UINT v8; // r9d
  unsigned __int16 *v9; // rax
  int v10; // ecx
  int v11; // edx
  struct _ITEMIDLIST_ABSOLUTE *v12; // rbx
  unsigned int v13; // esi
  HLOCAL v14; // rax
  unsigned __int8 *v15; // r15
  int LastError; // esi
  int v17; // r14d
  unsigned __int8 *v18; // r13
  HANDLE ProcessHeap; // rax
  void *v20; // r12
  size_t v21; // r15
  HANDLE v22; // rax
  void *v23; // rbx
  unsigned int v24; // r13d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  int v30; // r11d
  int v31; // r10d
  int v32; // eax
  int v33; // r11d
  int v34; // r10d
  int v35; // eax
  size_t v36; // rdx
  int v37; // r11d
  int v38; // r10d
  int v39; // eax
  int v40; // r11d
  int v41; // r10d
  int v42; // eax
  int v43; // r11d
  int v44; // r10d
  int v45; // eax
  int v46; // r11d
  unsigned int v47; // ebx
  HANDLE v48; // rax
  void *v49; // r9
  int v50; // edx
  _DWORD *v51; // r9
  void *v52; // rbx
  HANDLE v53; // rax
  void *v54; // rbx
  HANDLE v55; // rax
  HANDLE v56; // rax
  HANDLE v57; // rax
  unsigned __int8 *v58; // r12
  unsigned __int8 *v59; // r15
  HANDLE v60; // rax
  void *v61; // r13
  size_t v62; // r15
  HANDLE v63; // rax
  void *v64; // rbx
  unsigned int v65; // r12d
  unsigned int v66; // r10d
  int v67; // eax
  unsigned int v68; // r10d
  int v69; // r11d
  int v70; // eax
  unsigned int v71; // r10d
  int v72; // r11d
  int v73; // eax
  int v74; // r11d
  unsigned int v75; // ebx
  HANDLE v76; // rax
  void *v77; // r9
  __int64 v78; // rdx
  _DWORD *v79; // r9
  _DWORD *v80; // rcx
  int v81; // r9d
  _DWORD *v82; // rcx
  int v83; // eax
  int v84; // edx
  int *v85; // r9
  unsigned __int64 v86; // r9
  unsigned int v87; // r10d
  int v88; // r11d
  _DWORD *v89; // r9
  void *v90; // rcx
  int v91; // eax
  int v92; // edx
  int *v93; // r9
  int v94; // eax
  unsigned __int64 v95; // r9
  unsigned int v96; // r10d
  int v97; // r11d
  unsigned int *v98; // r9
  const void *v99; // rdx
  void *v100; // rcx
  int v101; // eax
  int v102; // edx
  size_t v103; // rdx
  int *v104; // r9
  int v105; // eax
  unsigned __int64 v106; // r9
  unsigned int v107; // r10d
  int v108; // r11d
  _DWORD *v109; // r9
  _QWORD *v110; // rax
  int v111; // eax
  int v112; // edx
  int v113; // ebx
  int *v114; // r9
  int v115; // eax
  unsigned __int64 v116; // r9
  unsigned int v117; // r10d
  _DWORD *v118; // r9
  __int64 v119; // r11
  void *v120; // rcx
  int v121; // eax
  int v122; // edx
  int *v123; // r9
  unsigned __int64 v124; // r9
  unsigned int v125; // r10d
  int v126; // r11d
  int v127; // edx
  _DWORD *v128; // r9
  _DWORD *v129; // rcx
  int v130; // eax
  int v131; // edx
  int *v132; // r9
  int v133; // eax
  unsigned __int64 v134; // r9
  unsigned int v135; // r10d
  int v136; // r11d
  int v137; // edx
  _DWORD *v138; // r9
  _DWORD *v139; // rcx
  int v140; // eax
  unsigned int v141; // ecx
  int v142; // r10d
  int v143; // eax
  unsigned int v144; // r10d
  int v145; // r9d
  int v146; // eax
  int v147; // r9d
  int v148; // eax
  int v149; // r9d
  int v150; // eax
  int v151; // r9d
  int v152; // eax
  int v153; // r9d
  int v154; // eax
  unsigned __int8 *v155; // rbx
  unsigned int v156; // r12d
  int v157; // r13d
  int v158; // esi
  unsigned int v159; // eax
  unsigned int v160; // ebx
  HANDLE v161; // rax
  _DWORD *v162; // rbx
  __int64 v163; // rdx
  SIZE_T v164; // rcx
  HANDLE v165; // rax
  _QWORD *v166; // r15
  int v167; // esi
  unsigned __int64 v168; // rsi
  _BYTE *v169; // rdx
  unsigned __int8 v170; // al
  unsigned __int64 i; // rcx
  unsigned __int8 *v172; // r11
  int v173; // ebx
  _BYTE *v174; // r12
  unsigned int v175; // edx
  int v176; // r8d
  int v177; // ebx
  int v178; // r10d
  char v179; // r9
  int v180; // edx
  unsigned int v181; // ebx
  int v182; // ecx
  int v183; // r8d
  unsigned __int64 v184; // r13
  int v185; // edi
  unsigned __int8 *v186; // r15
  int v187; // r14d
  _BYTE *v188; // r12
  int v189; // r11d
  int v190; // r10d
  int v191; // ecx
  int v192; // r11d
  int v193; // r10d
  int v194; // ebx
  unsigned int v195; // r9d
  int v196; // ebx
  int v197; // r9d
  int v198; // ebx
  unsigned int v199; // r9d
  int v200; // ebx
  int v201; // r9d
  int v202; // ebx
  int v203; // r9d
  int v204; // ebx
  int v205; // r9d
  unsigned int v206; // ebx
  unsigned int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  int v210; // ebx
  int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  int v214; // ebx
  int v215; // r9d
  unsigned int v216; // ebx
  int v217; // r9d
  void *v218; // r12
  unsigned int v219; // esi
  HANDLE v220; // rax
  _QWORD *v221; // rbx
  HANDLE v222; // rax
  void *v223; // rax
  HANDLE v224; // rax
  _OWORD *v225; // rax
  HANDLE v226; // rax
  _QWORD *v227; // rax
  void *v228; // r12
  HANDLE v229; // rax
  void *v230; // r12
  HANDLE v231; // rax
  void *v232; // r12
  HANDLE v233; // rax
  HANDLE v234; // rax
  void *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  void *v239; // rbx
  HANDLE v240; // rax
  void *v241; // rbx
  HANDLE v242; // rax
  HANDLE v243; // rax
  const void **v244; // r15
  int v245; // esi
  unsigned int v246; // eax
  unsigned int v247; // ebx
  HANDLE v248; // rax
  _DWORD *v249; // rbx
  SIZE_T v250; // rcx
  SIZE_T v251; // rcx
  HANDLE v252; // rax
  int v253; // eax
  int v254; // ecx
  unsigned int v255; // eax
  int v256; // eax
  unsigned int v257; // r9d
  unsigned int *v258; // rcx
  unsigned int v259; // r15d
  int v260; // r10d
  int v261; // r10d
  SIZE_T v262; // rax
  unsigned int *v263; // rcx
  unsigned int v264; // r15d
  int v265; // r10d
  int v266; // r9d
  int v267; // r10d
  SIZE_T v268; // rax
  int v269; // ebx
  int v270; // r11d
  unsigned int v271; // eax
  unsigned int v272; // ebx
  int v273; // esi
  HANDLE v274; // rax
  _DWORD *v275; // rax
  _DWORD *v276; // rbx
  bool v277; // sf
  unsigned int v278; // edx
  FARPROC ProcAddress; // rax
  int v280; // eax
  _QWORD *v281; // r15
  signed int v282; // esi
  SIZE_T v283; // r10
  unsigned __int64 v284; // r12
  unsigned __int64 v285; // r8
  unsigned int v286; // ecx
  unsigned int v287; // r11d
  unsigned __int64 v288; // r13
  unsigned int v289; // eax
  unsigned int v290; // r8d
  unsigned __int64 v291; // rcx
  unsigned __int64 v292; // rax
  unsigned int v293; // eax
  unsigned int v294; // r9d
  unsigned int v295; // r8d
  SIZE_T v296; // rbx
  unsigned int v297; // eax
  unsigned int v298; // ecx
  unsigned int v299; // eax
  int v300; // r9d
  HANDLE v301; // rax
  _QWORD *v302; // rbx
  HANDLE v303; // rax
  void *v304; // rax
  HANDLE v305; // rax
  size_t v306; // r12
  void *v307; // rax
  const void *v308; // r12
  unsigned int v309; // eax
  unsigned int v310; // r13d
  HANDLE v311; // rax
  void *v312; // rax
  void *v313; // r12
  HANDLE v314; // rax
  void *v315; // r12
  HANDLE v316; // rax
  void *v317; // r12
  HANDLE v318; // rax
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  HANDLE v326; // rax
  int v327; // esi
  size_t v328; // r15
  unsigned __int64 v329; // r12
  DirectUI *v330; // r13
  unsigned __int8 v331; // al
  SIZE_T v332; // rdx
  unsigned __int8 *v333; // r11
  int v334; // r8d
  int v335; // ebx
  int v336; // r15d
  int v337; // r10d
  char v338; // r9
  int v339; // edx
  DirectUI *v340; // rdx
  unsigned int v341; // ebx
  unsigned int v342; // r15d
  int v343; // ecx
  int v344; // edx
  int v345; // r15d
  unsigned __int64 v346; // rcx
  int v347; // r14d
  _BYTE *v348; // r13
  int v349; // eax
  unsigned __int8 *v350; // r12
  unsigned __int64 v351; // rdi
  int v352; // r11d
  int v353; // r10d
  int v354; // ecx
  int v355; // r11d
  int v356; // ebx
  int v357; // r10d
  unsigned int v358; // r15d
  int v359; // ebx
  unsigned int v360; // r15d
  int v361; // ebx
  int v362; // r15d
  unsigned int v363; // ebx
  int v364; // r15d
  int v365; // ebx
  int v366; // r15d
  unsigned int v367; // ebx
  int v368; // r15d
  int v369; // ebx
  unsigned int v370; // r9d
  int v371; // ebx
  int v372; // r9d
  int v373; // ebx
  int v374; // r9d
  unsigned int v375; // r8d
  int v376; // r9d
  int v377; // r8d
  int v378; // r9d
  unsigned int v379; // r8d
  int v380; // r9d
  unsigned __int64 j; // rcx
  DirectUI *v382; // rbx
  int v383; // r15d
  HANDLE v384; // rax
  int v385; // edx
  int v386; // esi
  __int64 v387; // rdx
  unsigned int v388; // r10d
  SIZE_T v389; // r12
  int v390; // edx
  __int64 v391; // r9
  const void *v392; // rbx
  void *v393; // r13
  size_t v394; // r9
  size_t v395; // r11
  int *v396; // r9
  size_t v397; // r11
  int v398; // eax
  unsigned __int64 v399; // r9
  unsigned int v400; // r10d
  HANDLE v401; // rax
  void *v402; // r15
  HANDLE v403; // rax
  _QWORD *v404; // r15
  void *v405; // rbx
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  void *v414; // rbx
  HANDLE v415; // rax
  _QWORD *v416; // r15
  void *v417; // rbx
  HANDLE v418; // rax
  void *v419; // rbx
  HANDLE v420; // rax
  void *v421; // rbx
  HANDLE v422; // rax
  HANDLE v423; // rax
  void *v424; // rbx
  HANDLE v425; // rax
  int v426; // edx
  int v427; // r9d
  int *v428; // rax
  unsigned __int64 v429; // rcx
  unsigned int v430; // r10d
  int v431; // r9d
  int v432; // r9d
  _QWORD *v433; // rax
  unsigned __int64 v434; // rcx
  unsigned int v435; // r10d
  int v436; // r9d
  int v437; // r9d
  _DWORD *v438; // rax
  unsigned __int64 v439; // rcx
  unsigned int v440; // r10d
  int v441; // r9d
  int v442; // r11d
  const void *v443; // rbx
  unsigned __int64 v444; // rcx
  unsigned int v445; // r10d
  int v446; // r9d
  int v447; // r9d
  _DWORD *v448; // rax
  unsigned int *v449; // rcx
  unsigned int v450; // r15d
  unsigned int v451; // r10d
  unsigned int v452; // r11d
  int v453; // r9d
  int v454; // r9d
  _DWORD *v455; // rax
  int v456; // ecx
  int *v457; // r10
  unsigned __int64 v458; // r10
  unsigned int v459; // r9d
  int v460; // r11d
  int v461; // ebx
  _DWORD *v462; // r10
  void *v463; // rcx
  int *v464; // r10
  unsigned __int64 v465; // r10
  unsigned int v466; // r9d
  int v467; // r11d
  int v468; // ebx
  unsigned int *v469; // r10
  const void *v470; // rdx
  void *v471; // rcx
  void *v472; // rbx
  HANDLE v473; // rax
  void *v474; // rbx
  HANDLE v475; // rax
  HANDLE v476; // rax
  HANDLE v477; // rax
  int v478; // ebx
  int *v479; // r10
  unsigned __int64 v480; // r10
  unsigned int v481; // r9d
  int v482; // r11d
  _DWORD *v483; // r10
  _QWORD *v484; // rax
  unsigned int v485; // ecx
  unsigned int v486; // r9d
  unsigned __int8 *v487; // rbx
  unsigned int v488; // r12d
  _QWORD *v489; // r13
  int v490; // r15d
  unsigned int v491; // eax
  unsigned int v492; // ebx
  HANDLE v493; // rax
  _DWORD *v494; // rbx
  __int64 v495; // rdx
  SIZE_T v496; // rcx
  HANDLE v497; // rax
  int v498; // r15d
  _QWORD *v499; // r13
  int v500; // r15d
  SIZE_T v501; // r15
  _BYTE *v502; // rdx
  unsigned __int8 v503; // al
  unsigned __int64 k; // rcx
  unsigned __int8 *v505; // r11
  int v506; // ebx
  _BYTE *v507; // r12
  unsigned int v508; // edx
  int v509; // r8d
  int v510; // ebx
  int v511; // r10d
  char v512; // r9
  int v513; // edx
  int v514; // ecx
  unsigned int v515; // ebx
  int v516; // ecx
  int v517; // r8d
  SIZE_T v518; // rcx
  int v519; // edi
  _BYTE *v520; // r13
  int v521; // r14d
  unsigned __int8 *v522; // r15
  SIZE_T v523; // r12
  int v524; // r11d
  int v525; // r10d
  int v526; // ecx
  int v527; // r11d
  int v528; // r10d
  int v529; // ebx
  unsigned int v530; // r9d
  int v531; // ebx
  int v532; // r9d
  int v533; // ebx
  unsigned int v534; // r9d
  int v535; // ebx
  int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  int v539; // ebx
  int v540; // r9d
  unsigned int v541; // ebx
  unsigned int v542; // r9d
  int v543; // ebx
  int v544; // r9d
  int v545; // ebx
  int v546; // r9d
  int v547; // ebx
  int v548; // r9d
  int v549; // ebx
  int v550; // r9d
  unsigned int v551; // ebx
  int v552; // r9d
  void *v553; // r12
  unsigned int v554; // r15d
  HANDLE v555; // rax
  _QWORD *v556; // rbx
  HANDLE v557; // rax
  void *v558; // rax
  HANDLE v559; // rax
  _OWORD *v560; // rax
  HANDLE v561; // rax
  _QWORD *v562; // rax
  void *v563; // r12
  HANDLE v564; // rax
  void *v565; // r12
  HANDLE v566; // rax
  void *v567; // r12
  HANDLE v568; // rax
  HANDLE v569; // rax
  void *v570; // rbx
  HANDLE v571; // rax
  void *v572; // rbx
  HANDLE v573; // rax
  void *v574; // rbx
  HANDLE v575; // rax
  void *v576; // rbx
  HANDLE v577; // rax
  HANDLE v578; // rax
  const void **v579; // r12
  int v580; // r15d
  unsigned int v581; // eax
  unsigned int v582; // ebx
  HANDLE v583; // rax
  _DWORD *v584; // rbx
  SIZE_T v585; // rcx
  SIZE_T v586; // rcx
  HANDLE v587; // rax
  int v588; // ebx
  int v589; // eax
  int v590; // ecx
  unsigned int v591; // eax
  int v592; // eax
  unsigned int v593; // r9d
  unsigned int *v594; // rcx
  unsigned int v595; // r12d
  int v596; // r10d
  int v597; // r10d
  unsigned int *v598; // rax
  unsigned int *v599; // rcx
  unsigned int v600; // r12d
  int v601; // r9d
  int v602; // r10d
  int v603; // r10d
  unsigned int *v604; // rax
  int v605; // ecx
  int v606; // r11d
  unsigned int v607; // eax
  unsigned int v608; // ebx
  int v609; // r15d
  HANDLE v610; // rax
  unsigned int *v611; // rax
  unsigned int *v612; // rbx
  void *v613; // r12
  HANDLE v614; // rax
  _QWORD *v615; // r12
  void *v616; // rbx
  HANDLE v617; // rax
  void *v618; // rbx
  HANDLE v619; // rax
  void *v620; // rbx
  HANDLE v621; // rax
  HANDLE v622; // rax
  void *v623; // rbx
  HANDLE v624; // rax
  void *v625; // rbx
  HANDLE v626; // rax
  void *v627; // rbx
  HANDLE v628; // rax
  void *v629; // rbx
  HANDLE v630; // rax
  void *v631; // rbx
  HANDLE v632; // rax
  HANDLE v633; // rax
  void *v634; // rbx
  HANDLE v635; // rax
  unsigned int *v636; // rbx
  int v637; // r9d
  unsigned int v638; // r10d
  int *v639; // rax
  int v640; // r9d
  signed int v641; // eax
  unsigned int v642; // edx
  FARPROC v643; // rax
  int v644; // eax
  signed int v645; // r15d
  unsigned int v646; // r10d
  size_t v647; // r9
  unsigned __int64 v648; // r12
  unsigned __int64 v649; // r8
  unsigned __int64 v650; // rax
  unsigned int v651; // ecx
  SIZE_T v652; // r11
  unsigned int v653; // eax
  unsigned int v654; // r8d
  unsigned __int64 v655; // rcx
  unsigned int v656; // eax
  unsigned int v657; // r9d
  unsigned int v658; // r8d
  size_t v659; // rbx
  unsigned int v660; // eax
  unsigned int v661; // ecx
  unsigned int v662; // eax
  int v663; // r9d
  HANDLE v664; // rax
  _QWORD *v665; // rax
  _QWORD *v666; // rbx
  HANDLE v667; // rax
  void *v668; // rax
  const void *v669; // r12
  HANDLE v670; // rax
  void *v671; // rax
  const void *v672; // r12
  size_t v673; // rax
  unsigned int v674; // r15d
  HANDLE v675; // rax
  void *v676; // rax
  void *v677; // r12
  HANDLE v678; // rax
  void *v679; // r12
  HANDLE v680; // rax
  void *v681; // r12
  HANDLE v682; // rax
  HANDLE v683; // rax
  void *v684; // rbx
  HANDLE v685; // rax
  void *v686; // rbx
  HANDLE v687; // rax
  void *v688; // rbx
  HANDLE v689; // rax
  HANDLE v690; // rax
  DirectUI *v691; // rbx
  int v692; // r15d
  size_t v693; // r13
  __int64 v694; // r12
  size_t v695; // r12
  DirectUI *v696; // rax
  int v697; // r11d
  DirectUI *v698; // r9
  unsigned __int8 v699; // al
  SIZE_T v700; // rdx
  SIZE_T v701; // r10
  int v702; // r13d
  unsigned int v703; // ebx
  int v704; // r8d
  unsigned __int8 *v705; // rdi
  char v706; // r10
  int v707; // edx
  DirectUI *v708; // rdx
  unsigned int v709; // r13d
  int v710; // ecx
  int v711; // edx
  size_t v712; // rcx
  int v713; // r14d
  _BYTE *v714; // r12
  int v715; // eax
  unsigned __int8 *v716; // r15
  size_t v717; // rdi
  int v718; // r11d
  int v719; // r10d
  int v720; // ecx
  int v721; // r11d
  int v722; // ebx
  int v723; // r10d
  unsigned int v724; // r13d
  int v725; // ebx
  unsigned int v726; // r13d
  int v727; // ebx
  int v728; // r13d
  unsigned int v729; // ebx
  int v730; // r13d
  int v731; // ebx
  int v732; // r13d
  unsigned int v733; // ebx
  int v734; // r13d
  int v735; // ebx
  unsigned int v736; // r9d
  int v737; // ebx
  int v738; // r9d
  int v739; // ebx
  int v740; // r9d
  unsigned int v741; // r8d
  int v742; // r9d
  int v743; // r8d
  int v744; // r9d
  unsigned int v745; // r8d
  int v746; // r9d
  size_t n; // rcx
  int v748; // r12d
  HANDLE v749; // rax
  int v750; // edx
  int v751; // r15d
  __int64 v752; // rdx
  unsigned int v753; // r10d
  SIZE_T v754; // r13
  int v755; // edx
  __int64 v756; // r9
  SIZE_T v757; // r11
  const void *v758; // rbx
  void *v759; // rax
  size_t v760; // r9
  size_t v761; // r11
  int *v762; // r9
  size_t v763; // r11
  int v764; // eax
  unsigned __int64 v765; // r9
  unsigned int v766; // r10d
  HANDLE v767; // rax
  int v768; // r9d
  _QWORD *v769; // r11
  _QWORD *v770; // rax
  HLOCAL v771; // rax
  unsigned __int8 *v772; // r12
  unsigned __int8 *v773; // rsi
  HANDLE v774; // rax
  unsigned __int8 *v775; // rax
  unsigned __int8 *v776; // r10
  unsigned __int8 *v777; // r15
  size_t v778; // rsi
  HANDLE v779; // rax
  unsigned __int8 *v780; // rax
  unsigned __int8 *v781; // r13
  unsigned int v782; // r12d
  int v783; // eax
  int v784; // r10d
  int v785; // eax
  int v786; // eax
  int v787; // r10d
  int v788; // eax
  int v789; // r9d
  int v790; // eax
  int v791; // r10d
  int v792; // eax
  int v793; // r9d
  int v794; // eax
  int v795; // r10d
  int v796; // eax
  size_t v797; // rdx
  int v798; // r9d
  int v799; // eax
  int v800; // r10d
  int v801; // eax
  int v802; // eax
  int v803; // r10d
  int v804; // eax
  int v805; // r9d
  int v806; // eax
  int v807; // r10d
  int v808; // eax
  int v809; // r9d
  unsigned int v810; // ebx
  HANDLE v811; // rax
  void *v812; // rax
  unsigned int *v813; // r9
  unsigned int v814; // r11d
  _DWORD *v815; // rcx
  int v816; // eax
  int v817; // edx
  int *v818; // r9
  int v819; // eax
  unsigned __int64 v820; // r9
  unsigned int v821; // r10d
  int v822; // r11d
  _DWORD *v823; // r9
  void *v824; // rcx
  __int64 v825; // r13
  int v826; // eax
  int v827; // edx
  int *v828; // r9
  int v829; // eax
  __int64 v830; // rcx
  unsigned __int64 v831; // r9
  unsigned int v832; // r10d
  int v833; // r11d
  __int64 v834; // rdx
  unsigned int *v835; // r9
  void *v836; // rcx
  int v837; // eax
  size_t v838; // rdx
  int *v839; // r9
  int v840; // eax
  unsigned __int64 v841; // r9
  unsigned int v842; // r10d
  int v843; // r11d
  _DWORD *v844; // r9
  void *v845; // rbx
  HANDLE v846; // rax
  void *v847; // rbx
  HANDLE v848; // rax
  HANDLE v849; // rax
  HANDLE v850; // rax
  unsigned __int8 *v851; // r15
  unsigned __int8 *v852; // rsi
  HANDLE v853; // rax
  unsigned __int8 *v854; // rax
  unsigned __int8 *v855; // r12
  size_t v856; // rsi
  HANDLE v857; // rax
  unsigned __int8 *v858; // rax
  unsigned __int8 *v859; // r13
  unsigned int v860; // r15d
  unsigned int v861; // r11d
  int v862; // eax
  unsigned int v863; // r11d
  int v864; // r9d
  int v865; // eax
  unsigned int v866; // r11d
  int v867; // r9d
  int v868; // eax
  int v869; // r9d
  unsigned int v870; // ebx
  HANDLE v871; // rax
  void *v872; // rax
  unsigned int *v873; // r9
  unsigned int v874; // r11d
  _DWORD *v875; // rcx
  int v876; // r9d
  _QWORD *v877; // rax
  int v878; // eax
  int v879; // edx
  int v880; // r10d
  int v881; // ebx
  int *v882; // r9
  int v883; // eax
  unsigned __int64 v884; // r9
  unsigned int v885; // r10d
  _DWORD *v886; // r9
  __int64 v887; // r11
  void *v888; // rcx
  int v889; // eax
  int v890; // edx
  int *v891; // r9
  int v892; // eax
  unsigned __int64 v893; // r9
  unsigned int v894; // r10d
  int v895; // r11d
  _DWORD *v896; // r9
  _DWORD *v897; // rcx
  int v898; // eax
  int v899; // edx
  int *v900; // r9
  int v901; // eax
  unsigned __int64 v902; // r9
  unsigned int v903; // r10d
  int v904; // r11d
  _DWORD *v905; // r9
  _DWORD *v906; // rcx
  int v907; // eax
  unsigned int v908; // ecx
  int v909; // r10d
  int v910; // eax
  unsigned int v911; // r10d
  int v912; // r9d
  int v913; // eax
  int v914; // eax
  int v915; // r9d
  int v916; // eax
  int v917; // r9d
  int v918; // eax
  int v919; // r9d
  int v920; // eax
  int v921; // r9d
  int v922; // eax
  unsigned __int8 *v923; // rbx
  unsigned int v924; // r15d
  int v925; // r12d
  unsigned __int8 *v926; // r13
  int v927; // r14d
  unsigned int v928; // eax
  unsigned int v929; // ebx
  HANDLE v930; // rax
  char *v931; // rax
  char *v932; // rbx
  __int64 v933; // rdx
  SIZE_T v934; // rcx
  HANDLE v935; // rax
  _QWORD *v936; // rsi
  int v937; // r14d
  unsigned __int64 v938; // r14
  _BYTE *v939; // rax
  _BYTE *v940; // r13
  unsigned __int8 v941; // al
  unsigned __int64 ii; // rcx
  unsigned __int8 *v943; // r11
  int v944; // ebx
  unsigned int v945; // edx
  _BYTE *v946; // r15
  int v947; // r8d
  int v948; // ebx
  int v949; // r12d
  char v950; // r9
  int v951; // edx
  unsigned int v952; // ebx
  int v953; // ecx
  int v954; // r8d
  unsigned __int64 v955; // r12
  int v956; // edi
  unsigned __int8 *v957; // r13
  int v958; // esi
  _BYTE *v959; // r15
  int v960; // r11d
  int v961; // r10d
  int v962; // ecx
  int v963; // r11d
  int v964; // r10d
  int v965; // ebx
  unsigned int v966; // r9d
  int v967; // ebx
  int v968; // r9d
  int v969; // ebx
  unsigned int v970; // r9d
  int v971; // ebx
  int v972; // r9d
  int v973; // ebx
  int v974; // r9d
  int v975; // ebx
  int v976; // r9d
  unsigned int v977; // ebx
  unsigned int v978; // r9d
  int v979; // ebx
  int v980; // r9d
  int v981; // ebx
  int v982; // r9d
  int v983; // ebx
  int v984; // r9d
  int v985; // ebx
  int v986; // r9d
  unsigned int v987; // ebx
  int v988; // r9d
  unsigned int v989; // r14d
  HANDLE v990; // rax
  _DWORD *v991; // rax
  _DWORD *v992; // rbx
  HANDLE v993; // rax
  void *v994; // rax
  HANDLE v995; // rax
  _OWORD *v996; // rax
  HANDLE v997; // rax
  _QWORD *v998; // rax
  void *v999; // r15
  HANDLE v1000; // rax
  void *v1001; // r15
  HANDLE v1002; // rax
  void *v1003; // r15
  HANDLE v1004; // rax
  HANDLE v1005; // rax
  void *v1006; // rbx
  HANDLE v1007; // rax
  void *v1008; // rbx
  HANDLE v1009; // rax
  void *v1010; // rbx
  HANDLE v1011; // rax
  void *v1012; // rbx
  HANDLE v1013; // rax
  HANDLE v1014; // rax
  const void **v1015; // rsi
  int v1016; // r14d
  unsigned int v1017; // eax
  unsigned int v1018; // ebx
  HANDLE v1019; // rax
  _DWORD *v1020; // rax
  void *v1021; // rbx
  int v1022; // eax
  SIZE_T v1023; // rcx
  int v1024; // eax
  SIZE_T v1025; // rcx
  int v1026; // eax
  HANDLE v1027; // rax
  int v1028; // ebx
  int v1029; // eax
  int v1030; // ecx
  unsigned int v1031; // eax
  int v1032; // eax
  unsigned int v1033; // r9d
  unsigned int *v1034; // rcx
  unsigned int v1035; // esi
  int v1036; // r10d
  int v1037; // r10d
  SIZE_T v1038; // rax
  unsigned int v1039; // ebx
  int v1040; // r14d
  HANDLE v1041; // rax
  unsigned __int8 *v1042; // rax
  unsigned int *v1043; // rcx
  unsigned int v1044; // esi
  int v1045; // r9d
  int v1046; // r10d
  int v1047; // r10d
  SIZE_T v1048; // rax
  bool v1049; // zf
  int v1050; // r11d
  unsigned int v1051; // eax
  signed int v1052; // eax
  unsigned int v1053; // edx
  FARPROC v1054; // rax
  int v1055; // eax
  _QWORD *v1056; // rsi
  signed int v1057; // r14d
  SIZE_T v1058; // r10
  unsigned __int64 v1059; // r15
  unsigned __int64 v1060; // r8
  unsigned int v1061; // ecx
  unsigned int v1062; // r11d
  unsigned __int64 v1063; // r12
  unsigned int v1064; // eax
  unsigned int v1065; // r8d
  unsigned __int64 v1066; // rcx
  unsigned __int64 v1067; // rax
  unsigned int v1068; // eax
  unsigned int v1069; // r9d
  SIZE_T v1070; // r13
  size_t v1071; // r8
  unsigned int v1072; // eax
  unsigned int v1073; // ecx
  unsigned int v1074; // eax
  int v1075; // r8d
  HANDLE v1076; // rax
  _QWORD *v1077; // rax
  _QWORD *v1078; // rbx
  HANDLE v1079; // rax
  void *v1080; // rax
  HANDLE v1081; // rax
  size_t v1082; // r15
  void *v1083; // rax
  const void *v1084; // r15
  HANDLE v1085; // rax
  void *v1086; // rax
  void *v1087; // r15
  HANDLE v1088; // rax
  void *v1089; // r15
  HANDLE v1090; // rax
  void *v1091; // r15
  HANDLE v1092; // rax
  HANDLE v1093; // rax
  void *v1094; // rbx
  HANDLE v1095; // rax
  void *v1096; // rbx
  HANDLE v1097; // rax
  void *v1098; // rbx
  HANDLE v1099; // rax
  HANDLE v1100; // rax
  int v1101; // r14d
  SIZE_T v1102; // rsi
  unsigned __int64 v1103; // r15
  DirectUI *v1104; // rax
  DirectUI *v1105; // r12
  unsigned __int8 v1106; // al
  unsigned __int8 *v1107; // r11
  DirectUI *v1108; // rbx
  unsigned int v1109; // esi
  int v1110; // r8d
  int v1111; // r13d
  char v1112; // r9
  int v1113; // edx
  unsigned int v1114; // edx
  int v1115; // ecx
  int v1116; // r8d
  unsigned __int64 v1117; // rdx
  unsigned __int64 v1118; // r13
  int v1119; // edi
  _BYTE *v1120; // r12
  int v1121; // eax
  unsigned __int8 *v1122; // r15
  int v1123; // ebx
  int v1124; // r11d
  int v1125; // ecx
  int v1126; // ebx
  int v1127; // esi
  int v1128; // r11d
  unsigned int v1129; // r9d
  int v1130; // esi
  unsigned int v1131; // r9d
  int v1132; // esi
  int v1133; // r9d
  unsigned int v1134; // esi
  int v1135; // r9d
  int v1136; // esi
  int v1137; // r9d
  unsigned int v1138; // esi
  int v1139; // r9d
  int v1140; // esi
  unsigned int v1141; // r10d
  int v1142; // esi
  int v1143; // r10d
  int v1144; // esi
  int v1145; // r10d
  unsigned int v1146; // esi
  int v1147; // r10d
  int v1148; // esi
  int v1149; // r10d
  unsigned int v1150; // esi
  int v1151; // r10d
  int v1152; // edx
  unsigned __int64 jj; // rcx
  DirectUI *v1154; // rbx
  int v1155; // esi
  HANDLE v1156; // rax
  int v1157; // edx
  int v1158; // r14d
  __int64 v1159; // rdx
  unsigned int v1160; // r11d
  SIZE_T v1161; // r15
  int v1162; // edx
  __int64 v1163; // r9
  void *v1164; // r10
  const void *v1165; // rbx
  void *v1166; // r12
  unsigned int v1167; // r13d
  size_t v1168; // r9
  size_t v1169; // r11
  int *v1170; // r9
  size_t v1171; // r11
  int v1172; // eax
  unsigned __int64 v1173; // r9
  unsigned int v1174; // r10d
  HANDLE v1175; // rax
  void *v1176; // rsi
  HANDLE v1177; // rax
  _QWORD *v1178; // rsi
  void *v1179; // rbx
  HANDLE v1180; // rax
  void *v1181; // rbx
  HANDLE v1182; // rax
  void *v1183; // rbx
  HANDLE v1184; // rax
  HANDLE v1185; // rax
  void *v1186; // rbx
  HANDLE v1187; // rax
  void *v1188; // rbx
  HANDLE v1189; // rax
  _QWORD *v1190; // rsi
  void *v1191; // rbx
  HANDLE v1192; // rax
  void *v1193; // rbx
  HANDLE v1194; // rax
  void *v1195; // rbx
  HANDLE v1196; // rax
  HANDLE v1197; // rax
  void *v1198; // rbx
  HANDLE v1199; // rax
  int v1200; // r9d
  int *v1201; // rax
  unsigned __int64 v1202; // rcx
  unsigned int v1203; // r10d
  int v1204; // eax
  int v1205; // r9d
  int v1206; // r9d
  _QWORD *v1207; // rax
  unsigned __int64 v1208; // rcx
  unsigned int v1209; // r10d
  int v1210; // eax
  int v1211; // r9d
  int v1212; // r9d
  _DWORD *v1213; // rax
  unsigned __int64 v1214; // rcx
  unsigned int v1215; // r10d
  int v1216; // eax
  int v1217; // r9d
  int v1218; // r11d
  const void *v1219; // rbx
  unsigned __int64 v1220; // rcx
  unsigned int v1221; // r10d
  int v1222; // eax
  int v1223; // r9d
  int v1224; // r9d
  _DWORD *v1225; // rax
  unsigned int *v1226; // rcx
  unsigned int v1227; // esi
  unsigned int v1228; // r10d
  unsigned int v1229; // r11d
  int v1230; // r9d
  int v1231; // r9d
  _DWORD *v1232; // rax
  int v1233; // ecx
  int *v1234; // r10
  unsigned __int64 v1235; // r10
  int v1236; // eax
  unsigned int v1237; // r9d
  int v1238; // r11d
  int v1239; // ebx
  _DWORD *v1240; // r10
  void *v1241; // rcx
  unsigned int v1242; // r11d
  int *v1243; // r10
  unsigned __int64 v1244; // r10
  int v1245; // eax
  unsigned int v1246; // r9d
  int v1247; // r11d
  int v1248; // ebx
  unsigned int *v1249; // r10
  void *v1250; // rcx
  unsigned int v1251; // r11d
  int *v1252; // r10
  unsigned __int64 v1253; // r10
  int v1254; // eax
  unsigned int v1255; // r9d
  int v1256; // r11d
  _DWORD *v1257; // r10
  _QWORD *v1258; // rax
  unsigned int v1259; // ecx
  unsigned int v1260; // r9d
  unsigned __int8 *v1261; // rbx
  unsigned int v1262; // r12d
  unsigned __int8 *v1263; // r13
  int v1264; // esi
  unsigned int v1265; // eax
  unsigned int v1266; // ebx
  HANDLE v1267; // rax
  char *v1268; // rax
  char *v1269; // rbx
  __int64 v1270; // rdx
  LPVOID v1271; // rcx
  HANDLE v1272; // rax
  int v1273; // esi
  _QWORD *v1274; // r15
  int v1275; // esi
  size_t v1276; // rsi
  _BYTE *v1277; // rax
  _BYTE *v1278; // rdx
  unsigned __int8 v1279; // al
  unsigned __int64 kk; // rcx
  unsigned __int8 *v1281; // r13
  int v1282; // ebx
  _BYTE *v1283; // r11
  unsigned int v1284; // edx
  int v1285; // r8d
  int v1286; // ebx
  int v1287; // r12d
  char v1288; // r9
  int v1289; // edx
  unsigned int v1290; // ebx
  int v1291; // ecx
  int v1292; // r8d
  size_t v1293; // r12
  int v1294; // edi
  _BYTE *v1295; // rsi
  int v1296; // r15d
  unsigned __int8 *v1297; // r13
  int v1298; // r11d
  int v1299; // r10d
  int v1300; // ecx
  int v1301; // r11d
  int v1302; // r10d
  int v1303; // ebx
  unsigned int v1304; // r9d
  int v1305; // ebx
  int v1306; // r9d
  int v1307; // ebx
  unsigned int v1308; // r9d
  int v1309; // ebx
  int v1310; // r9d
  int v1311; // ebx
  int v1312; // r9d
  int v1313; // ebx
  int v1314; // r9d
  unsigned int v1315; // ebx
  unsigned int v1316; // r9d
  int v1317; // ebx
  int v1318; // r9d
  int v1319; // ebx
  int v1320; // r9d
  int v1321; // ebx
  int v1322; // r9d
  int v1323; // ebx
  int v1324; // r9d
  unsigned int v1325; // ebx
  int v1326; // r9d
  void *v1327; // r12
  unsigned int v1328; // esi
  HANDLE v1329; // rax
  _DWORD *v1330; // rax
  _DWORD *v1331; // rbx
  HANDLE v1332; // rax
  void *v1333; // rax
  HANDLE v1334; // rax
  _OWORD *v1335; // rax
  HANDLE v1336; // rax
  _QWORD *v1337; // rax
  void *v1338; // r12
  HANDLE v1339; // rax
  void *v1340; // r12
  HANDLE v1341; // rax
  void *v1342; // r12
  HANDLE v1343; // rax
  HANDLE v1344; // rax
  void *v1345; // rbx
  HANDLE v1346; // rax
  void *v1347; // rbx
  HANDLE v1348; // rax
  void *v1349; // rbx
  HANDLE v1350; // rax
  void *v1351; // rbx
  HANDLE v1352; // rax
  HANDLE v1353; // rax
  const void **v1354; // r15
  int v1355; // esi
  unsigned int v1356; // eax
  unsigned int v1357; // ebx
  HANDLE v1358; // rax
  _DWORD *v1359; // rax
  void *v1360; // rbx
  int v1361; // eax
  SIZE_T v1362; // rcx
  int v1363; // eax
  SIZE_T v1364; // rcx
  int v1365; // eax
  HANDLE v1366; // rax
  int v1367; // ebx
  int v1368; // eax
  int v1369; // ecx
  unsigned int v1370; // eax
  int v1371; // eax
  unsigned int v1372; // r9d
  unsigned int *v1373; // rcx
  unsigned int v1374; // r15d
  int v1375; // r10d
  int v1376; // r10d
  SIZE_T v1377; // rax
  unsigned int v1378; // ebx
  int v1379; // esi
  HANDLE v1380; // rax
  unsigned __int8 *v1381; // rax
  unsigned int *v1382; // rcx
  unsigned int v1383; // r15d
  int v1384; // r9d
  int v1385; // r10d
  int v1386; // r10d
  SIZE_T v1387; // rax
  int v1388; // r11d
  unsigned int v1389; // eax
  signed int v1390; // eax
  unsigned int v1391; // edx
  FARPROC v1392; // rax
  int v1393; // eax
  _QWORD *v1394; // r15
  signed int v1395; // esi
  SIZE_T v1396; // r10
  unsigned __int64 v1397; // r12
  unsigned __int64 v1398; // r8
  unsigned int v1399; // ecx
  unsigned int v1400; // r11d
  unsigned __int64 v1401; // r13
  unsigned int v1402; // eax
  unsigned int v1403; // r8d
  unsigned __int64 v1404; // rcx
  unsigned __int64 v1405; // rax
  unsigned int v1406; // eax
  unsigned int v1407; // r9d
  unsigned int v1408; // r8d
  size_t v1409; // rsi
  unsigned int v1410; // eax
  unsigned int v1411; // ecx
  unsigned int v1412; // eax
  int v1413; // r9d
  HANDLE v1414; // rax
  _QWORD *v1415; // rax
  _QWORD *v1416; // rbx
  HANDLE v1417; // rax
  void *v1418; // rax
  HANDLE v1419; // rax
  size_t v1420; // r12
  void *v1421; // rax
  const void *v1422; // r13
  unsigned int v1423; // eax
  unsigned int v1424; // r12d
  HANDLE v1425; // rax
  void *v1426; // rax
  void *v1427; // r12
  HANDLE v1428; // rax
  void *v1429; // r12
  HANDLE v1430; // rax
  void *v1431; // r12
  HANDLE v1432; // rax
  HANDLE v1433; // rax
  void *v1434; // rbx
  HANDLE v1435; // rax
  void *v1436; // rbx
  HANDLE v1437; // rax
  void *v1438; // rbx
  HANDLE v1439; // rax
  HANDLE v1440; // rax
  DirectUI *v1441; // rbx
  int v1442; // esi
  size_t v1443; // r15
  __int64 v1444; // r12
  size_t v1445; // r12
  DirectUI *v1446; // rax
  unsigned __int64 v1447; // rdx
  DirectUI *v1448; // r13
  unsigned __int8 v1449; // al
  unsigned __int8 *v1450; // r10
  DirectUI *v1451; // r9
  int v1452; // r8d
  int v1453; // r15d
  int v1454; // ebx
  int v1455; // r11d
  char v1456; // di
  int v1457; // edx
  unsigned int v1458; // ebx
  unsigned int v1459; // r15d
  int v1460; // ecx
  int v1461; // r15d
  size_t v1462; // rcx
  int v1463; // eax
  _BYTE *v1464; // r13
  int v1465; // esi
  unsigned __int8 *v1466; // r12
  size_t v1467; // rdi
  int v1468; // r11d
  int v1469; // r10d
  int v1470; // ecx
  int v1471; // r11d
  int v1472; // ebx
  int v1473; // r10d
  unsigned int v1474; // r15d
  int v1475; // ebx
  unsigned int v1476; // r15d
  int v1477; // ebx
  int v1478; // r15d
  unsigned int v1479; // ebx
  int v1480; // r15d
  int v1481; // ebx
  int v1482; // r15d
  unsigned int v1483; // ebx
  int v1484; // r15d
  int v1485; // ebx
  unsigned int v1486; // r9d
  int v1487; // ebx
  int v1488; // r9d
  int v1489; // ebx
  int v1490; // r9d
  unsigned int v1491; // r8d
  int v1492; // r9d
  int v1493; // r8d
  int v1494; // r9d
  unsigned int v1495; // r8d
  int v1496; // r9d
  size_t mm; // rcx
  int v1498; // r15d
  HANDLE v1499; // rax
  int v1500; // edx
  int v1501; // esi
  __int64 v1502; // rdx
  unsigned int v1503; // r11d
  SIZE_T v1504; // r12
  int v1505; // edx
  __int64 v1506; // r9
  void *v1507; // r10
  const void *v1508; // rbx
  void *v1509; // r13
  size_t v1510; // r9
  size_t v1511; // r11
  int *v1512; // r9
  size_t v1513; // r11
  int v1514; // eax
  unsigned __int64 v1515; // r9
  unsigned int v1516; // r10d
  HANDLE v1517; // rax
  void *v1518; // r15
  HANDLE v1519; // rax
  _QWORD *v1520; // r15
  void *v1521; // rbx
  HANDLE v1522; // rax
  void *v1523; // rbx
  HANDLE v1524; // rax
  void *v1525; // rbx
  HANDLE v1526; // rax
  HANDLE v1527; // rax
  void *v1528; // rbx
  HANDLE v1529; // rax
  void *v1530; // rbx
  HANDLE v1531; // rax
  _QWORD *v1532; // r15
  void *v1533; // rbx
  HANDLE v1534; // rax
  void *v1535; // rbx
  HANDLE v1536; // rax
  void *v1537; // rbx
  HANDLE v1538; // rax
  HANDLE v1539; // rax
  void *v1540; // rbx
  HANDLE v1541; // rax
  unsigned int *v1542; // rbx
  unsigned int v1543; // r9d
  int v1544; // r10d
  __int64 v1545; // r11
  int *v1546; // rax
  int v1547; // r9d
  int v1548; // r9d
  _QWORD *v1549; // rax
  void *v1550; // rbx
  HANDLE v1551; // rax
  void *v1552; // rbx
  HANDLE v1553; // rax
  HANDLE v1554; // rax
  HANDLE v1555; // rax
  int v1556; // ebx
  char v1557; // bl
  CFilePropSheetPage *v1558; // rax
  CFilePropSheetPage *v1559; // r14
  WCHAR *v1560; // rbx
  const WCHAR *v1561; // r9
  HWND DlgItem; // rax
  HWND v1563; // rcx
  HWND v1564; // rax
  HWND v1565; // rax
  SIZE_T dwBytes; // [rsp+30h] [rbp-D0h] BYREF
  SIZE_T m; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int *v1569; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 *v1570; // [rsp+48h] [rbp-B8h]
  unsigned __int8 *v1571; // [rsp+50h] [rbp-B0h]
  SIZE_T v1572; // [rsp+58h] [rbp-A8h] BYREF
  SIZE_T v1573; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v1574; // [rsp+68h] [rbp-98h]
  size_t v1575; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v1576; // [rsp+78h] [rbp-88h]
  size_t v1577; // [rsp+80h] [rbp-80h] BYREF
  LPVOID lpMem; // [rsp+88h] [rbp-78h]
  size_t v1579; // [rsp+90h] [rbp-70h] BYREF
  SIZE_T v1580; // [rsp+98h] [rbp-68h] BYREF
  int v1581; // [rsp+A0h] [rbp-60h]
  int v1582; // [rsp+A4h] [rbp-5Ch]
  int v1583; // [rsp+A8h] [rbp-58h]
  int v1584; // [rsp+ACh] [rbp-54h]
  DirectUI *v1585; // [rsp+B0h] [rbp-50h] BYREF
  int v1586; // [rsp+B8h] [rbp-48h]
  int v1587; // [rsp+BCh] [rbp-44h]
  int v1588; // [rsp+C0h] [rbp-40h]
  int v1589; // [rsp+C4h] [rbp-3Ch]
  size_t v1590; // [rsp+C8h] [rbp-38h] BYREF
  void *v1591; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v1592; // [rsp+D8h] [rbp-28h]
  unsigned int v1593; // [rsp+DCh] [rbp-24h]
  unsigned int v1594; // [rsp+E0h] [rbp-20h]
  int v1595; // [rsp+E4h] [rbp-1Ch]
  size_t v1596; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v1597; // [rsp+F0h] [rbp-10h]
  unsigned int v1598; // [rsp+F4h] [rbp-Ch]
  unsigned int v1599; // [rsp+F8h] [rbp-8h]
  unsigned int v1600; // [rsp+FCh] [rbp-4h]
  SIZE_T v1601; // [rsp+100h] [rbp+0h] BYREF
  size_t v1602; // [rsp+108h] [rbp+8h] BYREF
  void *v1603; // [rsp+110h] [rbp+10h]
  size_t v1604; // [rsp+118h] [rbp+18h] BYREF
  LPVOID v1605; // [rsp+120h] [rbp+20h]
  LPVOID v1606; // [rsp+128h] [rbp+28h]
  SIZE_T v1607; // [rsp+130h] [rbp+30h] BYREF
  LPVOID v1608; // [rsp+138h] [rbp+38h] BYREF
  size_t pcchLength; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v1610; // [rsp+148h] [rbp+48h]
  unsigned int v1611; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v1612; // [rsp+150h] [rbp+50h]
  unsigned int v1613; // [rsp+154h] [rbp+54h]
  int v1614; // [rsp+158h] [rbp+58h]
  int v1615; // [rsp+15Ch] [rbp+5Ch]
  int v1616; // [rsp+160h] [rbp+60h]
  LPVOID v1617; // [rsp+168h] [rbp+68h]
  int v1618; // [rsp+170h] [rbp+70h]
  unsigned int v1619; // [rsp+174h] [rbp+74h] BYREF
  unsigned int v1620; // [rsp+178h] [rbp+78h] BYREF
  int v1621; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v1622; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v1623; // [rsp+184h] [rbp+84h] BYREF
  unsigned int v1624; // [rsp+188h] [rbp+88h]
  unsigned int v1625; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v1626; // [rsp+190h] [rbp+90h]
  unsigned int v1627; // [rsp+194h] [rbp+94h]
  unsigned __int64 v1628; // [rsp+198h] [rbp+98h]
  LPVOID v1629; // [rsp+1A0h] [rbp+A0h]
  unsigned __int64 v1630; // [rsp+1A8h] [rbp+A8h]
  LPVOID v1631; // [rsp+1B0h] [rbp+B0h]
  int v1632; // [rsp+1B8h] [rbp+B8h]
  int v1633; // [rsp+1BCh] [rbp+BCh]
  unsigned int v1634; // [rsp+1C0h] [rbp+C0h]
  unsigned int v1635; // [rsp+1C4h] [rbp+C4h]
  int v1636; // [rsp+1C8h] [rbp+C8h]
  int v1637; // [rsp+1CCh] [rbp+CCh]
  BOOL v1638; // [rsp+1D0h] [rbp+D0h]
  int v1639; // [rsp+1D4h] [rbp+D4h]
  unsigned int v1640; // [rsp+1D8h] [rbp+D8h] BYREF
  int v1641; // [rsp+1E0h] [rbp+E0h]
  int v1642; // [rsp+1E8h] [rbp+E8h]
  int v1643; // [rsp+1F0h] [rbp+F0h]
  int v1644; // [rsp+1F8h] [rbp+F8h]
  int v1645; // [rsp+1FCh] [rbp+FCh]
  int v1646; // [rsp+200h] [rbp+100h]
  int v1647; // [rsp+204h] [rbp+104h]
  unsigned int v1648; // [rsp+208h] [rbp+108h]
  int v1649; // [rsp+20Ch] [rbp+10Ch]
  int v1650; // [rsp+210h] [rbp+110h]
  int v1651; // [rsp+214h] [rbp+114h]
  unsigned int v1652; // [rsp+218h] [rbp+118h] BYREF
  int v1653; // [rsp+21Ch] [rbp+11Ch]
  int v1654; // [rsp+220h] [rbp+120h]
  unsigned int v1655; // [rsp+224h] [rbp+124h] BYREF
  unsigned int v1656; // [rsp+228h] [rbp+128h] BYREF
  unsigned int v1657; // [rsp+22Ch] [rbp+12Ch]
  BOOL v1658; // [rsp+230h] [rbp+130h]
  int v1659; // [rsp+234h] [rbp+134h]
  int v1660; // [rsp+238h] [rbp+138h]
  int v1661; // [rsp+23Ch] [rbp+13Ch]
  int v1662; // [rsp+240h] [rbp+140h]
  int v1663; // [rsp+244h] [rbp+144h]
  int v1664; // [rsp+248h] [rbp+148h]
  DirectUI *v1665; // [rsp+250h] [rbp+150h]
  DirectUI *v1666; // [rsp+258h] [rbp+158h]
  DirectUI *v1667; // [rsp+260h] [rbp+160h]
  DirectUI *v1668; // [rsp+268h] [rbp+168h]
  unsigned int v1669; // [rsp+270h] [rbp+170h]
  unsigned int v1670; // [rsp+274h] [rbp+174h]
  int v1671; // [rsp+278h] [rbp+178h]
  unsigned int v1672; // [rsp+27Ch] [rbp+17Ch] BYREF
  unsigned int v1673; // [rsp+280h] [rbp+180h]
  unsigned int v1674; // [rsp+284h] [rbp+184h]
  int v1675; // [rsp+288h] [rbp+188h]
  unsigned int v1676; // [rsp+28Ch] [rbp+18Ch] BYREF
  unsigned int v1677; // [rsp+290h] [rbp+190h]
  unsigned int v1678; // [rsp+294h] [rbp+194h]
  unsigned int v1679; // [rsp+298h] [rbp+198h]
  int v1680; // [rsp+29Ch] [rbp+19Ch]
  int v1681; // [rsp+2A0h] [rbp+1A0h]
  int v1682; // [rsp+2A4h] [rbp+1A4h]
  int v1683; // [rsp+2A8h] [rbp+1A8h]
  unsigned int v1684; // [rsp+2ACh] [rbp+1ACh] BYREF
  unsigned int v1685; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v1686; // [rsp+2B4h] [rbp+1B4h]
  unsigned __int64 v1687; // [rsp+2B8h] [rbp+1B8h]
  LPVOID v1688; // [rsp+2C0h] [rbp+1C0h]
  int v1689; // [rsp+2C8h] [rbp+1C8h]
  unsigned int v1690; // [rsp+2CCh] [rbp+1CCh] BYREF
  unsigned int v1691; // [rsp+2D0h] [rbp+1D0h]
  unsigned __int64 v1692; // [rsp+2D8h] [rbp+1D8h]
  LPVOID v1693; // [rsp+2E0h] [rbp+1E0h]
  LPVOID v1694; // [rsp+2E8h] [rbp+1E8h]
  LPVOID v1695; // [rsp+2F0h] [rbp+1F0h]
  LPVOID v1696; // [rsp+2F8h] [rbp+1F8h]
  LPVOID v1697; // [rsp+300h] [rbp+200h]
  CFilePropSheetPage *v1698; // [rsp+308h] [rbp+208h]
  int v1699; // [rsp+310h] [rbp+210h]
  int v1700; // [rsp+314h] [rbp+214h]
  int v1701; // [rsp+318h] [rbp+218h]
  int v1702; // [rsp+31Ch] [rbp+21Ch]
  int v1703; // [rsp+320h] [rbp+220h]
  int v1704; // [rsp+328h] [rbp+228h]
  int v1705; // [rsp+32Ch] [rbp+22Ch]
  int v1706; // [rsp+330h] [rbp+230h]
  int v1707; // [rsp+334h] [rbp+234h]
  int v1708; // [rsp+338h] [rbp+238h]
  int v1709; // [rsp+33Ch] [rbp+23Ch]
  unsigned int v1710; // [rsp+340h] [rbp+240h]
  int v1711; // [rsp+344h] [rbp+244h]
  unsigned int v1712; // [rsp+348h] [rbp+248h]
  int v1713; // [rsp+34Ch] [rbp+24Ch]
  int v1714; // [rsp+350h] [rbp+250h]
  int v1715; // [rsp+354h] [rbp+254h]
  int v1716; // [rsp+358h] [rbp+258h]
  int v1717; // [rsp+35Ch] [rbp+25Ch]
  int v1718; // [rsp+360h] [rbp+260h]
  int v1719; // [rsp+364h] [rbp+264h]
  int v1720; // [rsp+368h] [rbp+268h]
  int v1721; // [rsp+36Ch] [rbp+26Ch]
  int v1722; // [rsp+370h] [rbp+270h]
  int v1723; // [rsp+378h] [rbp+278h]
  int v1724; // [rsp+37Ch] [rbp+27Ch]
  int v1725; // [rsp+380h] [rbp+280h]
  LPVOID v1726; // [rsp+388h] [rbp+288h]
  int v1727; // [rsp+390h] [rbp+290h]
  int v1728; // [rsp+394h] [rbp+294h]
  LPVOID v1729; // [rsp+398h] [rbp+298h]
  int *v1730; // [rsp+3A0h] [rbp+2A0h] BYREF
  LPVOID v1731; // [rsp+3A8h] [rbp+2A8h]
  int v1732; // [rsp+3B0h] [rbp+2B0h]
  LPVOID v1733; // [rsp+3B8h] [rbp+2B8h]
  size_t v1734; // [rsp+3C0h] [rbp+2C0h] BYREF
  int v1735; // [rsp+3C8h] [rbp+2C8h]
  int v1736; // [rsp+3CCh] [rbp+2CCh]
  unsigned int v1737; // [rsp+3D0h] [rbp+2D0h]
  int v1738; // [rsp+3D8h] [rbp+2D8h]
  int v1739; // [rsp+3E0h] [rbp+2E0h]
  int v1740; // [rsp+3E8h] [rbp+2E8h]
  int v1741; // [rsp+3F0h] [rbp+2F0h]
  int v1742; // [rsp+3F8h] [rbp+2F8h]
  int v1743; // [rsp+3FCh] [rbp+2FCh]
  unsigned int v1744; // [rsp+400h] [rbp+300h]
  int v1745; // [rsp+404h] [rbp+304h]
  int v1746; // [rsp+408h] [rbp+308h]
  unsigned __int64 v1747; // [rsp+410h] [rbp+310h]
  unsigned __int64 v1748; // [rsp+418h] [rbp+318h]
  unsigned __int64 v1749; // [rsp+420h] [rbp+320h]
  size_t v1750; // [rsp+428h] [rbp+328h]
  size_t v1751; // [rsp+430h] [rbp+330h]
  unsigned __int64 v1752; // [rsp+438h] [rbp+338h]
  size_t v1753; // [rsp+440h] [rbp+340h]
  size_t Size; // [rsp+448h] [rbp+348h]
  unsigned __int64 v1755; // [rsp+450h] [rbp+350h]
  unsigned __int64 v1756; // [rsp+458h] [rbp+358h]
  unsigned __int64 v1757; // [rsp+460h] [rbp+360h]
  size_t v1758; // [rsp+468h] [rbp+368h]
  size_t v1759; // [rsp+470h] [rbp+370h]
  unsigned __int64 v1760; // [rsp+478h] [rbp+378h]
  size_t v1761; // [rsp+480h] [rbp+380h]
  size_t v1762; // [rsp+488h] [rbp+388h]
  size_t v1763; // [rsp+490h] [rbp+390h]
  size_t v1764; // [rsp+498h] [rbp+398h]
  void *Src; // [rsp+4A0h] [rbp+3A0h]
  void *v1766; // [rsp+4A8h] [rbp+3A8h]
  unsigned __int64 v1767; // [rsp+4B0h] [rbp+3B0h]
  SIZE_T v1768; // [rsp+4B8h] [rbp+3B8h]
  __int64 *v1769; // [rsp+4C0h] [rbp+3C0h]
  __int64 v1770; // [rsp+4C8h] [rbp+3C8h]
  _OWORD *v1771; // [rsp+4D0h] [rbp+3D0h]
  __int64 v1772; // [rsp+4D8h] [rbp+3D8h]
  SIZE_T v1773; // [rsp+4E0h] [rbp+3E0h]
  SIZE_T v1774; // [rsp+4E8h] [rbp+3E8h]
  HMODULE phModule; // [rsp+4F0h] [rbp+3F0h] BYREF
  int v1776; // [rsp+4F8h] [rbp+3F8h]
  int *v1777; // [rsp+500h] [rbp+400h]
  _QWORD *v1778; // [rsp+508h] [rbp+408h]
  _DWORD *v1779; // [rsp+510h] [rbp+410h]
  const void *v1780; // [rsp+518h] [rbp+418h]
  _DWORD *v1781; // [rsp+520h] [rbp+420h]
  _DWORD *v1782; // [rsp+528h] [rbp+428h]
  __int64 v1783; // [rsp+530h] [rbp+430h]
  void *v1784; // [rsp+538h] [rbp+438h]
  void *v1785; // [rsp+540h] [rbp+440h]
  unsigned __int64 v1786; // [rsp+548h] [rbp+448h]
  unsigned __int64 v1787; // [rsp+550h] [rbp+450h]
  SIZE_T v1788; // [rsp+558h] [rbp+458h]
  __int64 *v1789; // [rsp+560h] [rbp+460h]
  __int64 v1790; // [rsp+568h] [rbp+468h]
  _OWORD *v1791; // [rsp+570h] [rbp+470h]
  __int64 v1792; // [rsp+578h] [rbp+478h]
  unsigned int *v1793; // [rsp+580h] [rbp+480h]
  unsigned int *v1794; // [rsp+588h] [rbp+488h]
  HMODULE hModule; // [rsp+590h] [rbp+490h] BYREF
  int v1796; // [rsp+598h] [rbp+498h]
  void *v1797; // [rsp+5A0h] [rbp+4A0h]
  void *v1798; // [rsp+5A8h] [rbp+4A8h]
  unsigned __int64 v1799; // [rsp+5B0h] [rbp+4B0h]
  SIZE_T v1800; // [rsp+5B8h] [rbp+4B8h]
  __int64 *v1801; // [rsp+5C0h] [rbp+4C0h]
  __int64 v1802; // [rsp+5C8h] [rbp+4C8h]
  unsigned __int8 *v1803; // [rsp+5D0h] [rbp+4D0h]
  __int64 v1804; // [rsp+5D8h] [rbp+4D8h]
  SIZE_T v1805; // [rsp+5E0h] [rbp+4E0h]
  SIZE_T v1806; // [rsp+5E8h] [rbp+4E8h]
  HMODULE v1807; // [rsp+5F0h] [rbp+4F0h] BYREF
  int *v1808; // [rsp+5F8h] [rbp+4F8h]
  _QWORD *v1809; // [rsp+600h] [rbp+500h]
  _DWORD *v1810; // [rsp+608h] [rbp+508h]
  const void *v1811; // [rsp+610h] [rbp+510h]
  _DWORD *v1812; // [rsp+618h] [rbp+518h]
  _DWORD *v1813; // [rsp+620h] [rbp+520h]
  __int64 v1814; // [rsp+628h] [rbp+528h]
  void *v1815; // [rsp+630h] [rbp+530h]
  void *v1816; // [rsp+638h] [rbp+538h]
  unsigned __int64 v1817; // [rsp+640h] [rbp+540h]
  unsigned __int64 v1818; // [rsp+648h] [rbp+548h]
  size_t v1819; // [rsp+650h] [rbp+550h]
  __int64 *v1820; // [rsp+658h] [rbp+558h]
  __int64 v1821; // [rsp+660h] [rbp+560h]
  unsigned __int8 *v1822; // [rsp+668h] [rbp+568h]
  __int64 v1823; // [rsp+670h] [rbp+570h]
  SIZE_T v1824; // [rsp+678h] [rbp+578h]
  SIZE_T v1825; // [rsp+680h] [rbp+580h]
  HMODULE v1826; // [rsp+688h] [rbp+588h] BYREF
  unsigned int v1827; // [rsp+690h] [rbp+590h]
  unsigned int v1828; // [rsp+694h] [rbp+594h]
  int v1829; // [rsp+698h] [rbp+598h]
  int v1830; // [rsp+69Ch] [rbp+59Ch]
  _QWORD v1831[2]; // [rsp+6A0h] [rbp+5A0h] BYREF
  int v1832; // [rsp+6B0h] [rbp+5B0h]
  unsigned int v1833; // [rsp+6B4h] [rbp+5B4h]
  int v1834; // [rsp+6B8h] [rbp+5B8h]
  _QWORD v1835[2]; // [rsp+6C0h] [rbp+5C0h] BYREF
  int v1836; // [rsp+6D0h] [rbp+5D0h]
  unsigned int v1837; // [rsp+6D4h] [rbp+5D4h]
  int v1838; // [rsp+6D8h] [rbp+5D8h]
  _QWORD v1839[2]; // [rsp+6E0h] [rbp+5E0h] BYREF
  int v1840; // [rsp+6F0h] [rbp+5F0h]
  unsigned int v1841; // [rsp+6F4h] [rbp+5F4h]
  int v1842; // [rsp+6F8h] [rbp+5F8h]
  _QWORD v1843[2]; // [rsp+700h] [rbp+600h] BYREF
  int v1844; // [rsp+710h] [rbp+610h]
  unsigned int v1845; // [rsp+714h] [rbp+614h]
  int v1846; // [rsp+718h] [rbp+618h]
  __int64 v1847; // [rsp+720h] [rbp+620h]
  int *v1848; // [rsp+728h] [rbp+628h]
  __int64 v1849; // [rsp+730h] [rbp+630h]
  int *v1850; // [rsp+738h] [rbp+638h]
  _QWORD *v1851; // [rsp+740h] [rbp+640h]
  _QWORD *v1852; // [rsp+748h] [rbp+648h]
  unsigned __int64 nn; // [rsp+750h] [rbp+650h] BYREF
  LPCWSTR lpFileName; // [rsp+758h] [rbp+658h] BYREF
  LPVOID pv; // [rsp+760h] [rbp+660h] BYREF
  int v1856; // [rsp+768h] [rbp+668h] BYREF
  SHFILEINFOW psfi; // [rsp+770h] [rbp+670h] BYREF
  WCHAR v1858[128]; // [rsp+A30h] [rbp+930h] BYREF
  unsigned __int16 v1859[256]; // [rsp+B30h] [rbp+A30h] BYREF
  WCHAR Buffer[384]; // [rsp+D30h] [rbp+C30h] BYREF

  v1698 = this;
  v1616 = -1;
  v1658 = 0;
  v1634 = 0;
  v1681 = -1;
  v1638 = 1;
  v2 = -1;
  v3 = -1;
  memset_0(v1859, 0, sizeof(v1859));
  v4 = 0LL;
  nn = 0LL;
  lpFileName = 0LL;
  v5 = 0;
  pv = 0LL;
  while ( 1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpFileName,
      0LL);
    if ( !(unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), v5, &lpFileName, 0LL, 0) )
      break;
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW == -1 )
      FileAttributesW = 0;
    v1634 |= FileAttributesW;
    v2 &= FileAttributesW;
    if ( !v1658 )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      v7 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), v5);
      if ( v7 )
        SHGetFileInfoW((LPCWSTR)v7, 0, &psfi, v8, 0x408u);
      if ( v1859[0] )
      {
        v9 = v1859;
        do
        {
          v10 = *(unsigned __int16 *)((char *)v9 + (char *)psfi.szTypeName - (char *)v1859);
          v11 = *v9 - v10;
          if ( v11 )
            break;
          ++v9;
        }
        while ( v10 );
        v1658 = v11 != 0;
      }
      else
      {
        StringCchCopyW((char *)v1859, 256LL, (char *)psfi.szTypeName);
      }
      if ( v7 )
        CoTaskMemFree(v7);
    }
    v12 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL), v5);
    if ( v12 && !pv && (FileAttributesW & 0x4000) != 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      GetSourceEnterpriseId((LPCITEMIDLIST)v12, (unsigned __int16 **)&pv);
    }
    v3 &= GetVolumeFlags((char *)lpFileName, (LPWSTR)this + 594, 0x30u);
    if ( v1638 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName);
      if ( v4 )
      {
        v1638 = StrCmpIW(v4, lpFileName) == 0;
      }
      else
      {
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          (void **)&nn,
          lpFileName);
        v4 = (WCHAR *)nn;
      }
    }
    if ( v12 )
      CoTaskMemFree(v12);
    ++v5;
  }
  v1681 = v3;
  if ( (v3 & 0x40) != 0 )
    *((_DWORD *)this + 11) = 1;
  v13 = v1634;
  if ( (v1634 & 0x10) != 0 )
    *((_DWORD *)this + 325) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v2, v13);
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
  *(_QWORD *)((char *)this + 1348) = *((_QWORD *)this + 165);
  *((_DWORD *)this + 339) = *((_DWORD *)this + 332);
  v1682 = 0;
  v1683 = 0;
  v1730 = 0LL;
  v1671 = 0;
  v1601 = 0LL;
  v1639 = 0;
  v1670 = 0;
  v14 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1601, (__int64)v14);
  v15 = 0LL;
  v1607 = v1601;
  LastError = -1073741801;
  v17 = -2147024882;
  if ( !v1601 )
  {
    LastError = -2147024882;
LABEL_1057:
    v478 = v1642;
    goto LABEL_1058;
  }
  Src = &unk_1805EC690;
  v18 = 0LL;
  v1577 = 0LL;
  lpMem = 0LL;
  v1689 = 0;
  v1630 = 0LL;
  v1631 = 0LL;
  v1632 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v20 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  if ( v20 )
  {
    memcpy_0(v20, Src, Size);
    v21 = (unsigned int)Size;
    v18 = (unsigned __int8 *)v20;
    v1570 = (unsigned __int8 *)v20;
    v1762 = 8LL;
    v1766 = &unk_1805EC5E0;
    v22 = GetProcessHeap();
    v23 = HeapAlloc(v22, 8u, 8uLL);
    v1580 = (SIZE_T)v23;
    if ( !v23 )
    {
      v15 = 0LL;
      goto LABEL_75;
    }
    memcpy_0(v23, v1766, v1762);
    v24 = v1762;
    v1571 = (unsigned __int8 *)v23;
    v1757 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v25 = RtlUIntAdd(4u, 4, &v1569);
    v26 = v1615;
    LastError = v25;
    if ( v25 >= 0 )
      v26 = (int)v1569;
    v1615 = v26;
    if ( v25 < 0 )
      goto LABEL_653;
    v27 = RtlUIntAdd(0, v26, &dwBytes);
    LastError = v27 | 0x10000000;
    if ( v27 >= 0 )
    {
      LastError = RtlUIntAdd(4u, v21, &v1569);
      if ( LastError >= 0 )
        v28 = (int)v1569;
      v1615 = v28;
      if ( LastError < 0 )
        goto LABEL_653;
      v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
      LastError = v30 | v29;
      if ( (v30 | v29) >= 0 )
      {
        LastError = RtlUIntAdd(4u, v24, &v1569);
        if ( LastError >= 0 )
          v31 = (int)v1569;
        v1615 = v31;
        if ( LastError < 0 )
          goto LABEL_653;
        v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
        LastError = v33 | v32;
        if ( (v33 | v32) >= 0 )
        {
          LastError = RtlUIntAdd(4u, 8, &v1569);
          if ( LastError >= 0 )
            v34 = (int)v1569;
          v1615 = v34;
          if ( LastError < 0 )
            goto LABEL_653;
          v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
          LastError = v37 | v35;
          if ( (v37 | v35) >= 0 )
          {
            if ( StringCchLengthW(L"feclient-EfsEnabled", v36, &pcchLength) < 0 )
            {
              LastError = -1073741762;
              goto LABEL_54;
            }
            LastError = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v1569);
            if ( LastError >= 0 )
              v38 = (int)v1569;
            v1615 = v38;
            if ( LastError >= 0 )
            {
              v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
              LastError = v40 | v39;
              if ( (v40 | v39) < 0 )
                goto LABEL_54;
              LastError = RtlUIntAdd(4u, 4, &v1569);
              if ( LastError >= 0 )
                v41 = (int)v1569;
              v1615 = v41;
              if ( LastError >= 0 )
              {
                v42 = RtlUIntAdd(dwBytes, v41, &dwBytes);
                LastError = v43 | v42;
                if ( (v43 | v42) < 0 )
                  goto LABEL_54;
                LastError = RtlUIntAdd(4u, 4, &v1569);
                if ( LastError >= 0 )
                  v44 = (int)v1569;
                v1615 = v44;
                if ( LastError >= 0 )
                {
                  v45 = RtlUIntAdd(dwBytes, v44, &dwBytes);
                  LastError = v46 | v45;
                  if ( (v46 | v45) < 0 )
                    goto LABEL_54;
                  HIDWORD(v1577) = dwBytes;
                  v47 = dwBytes;
                  v48 = GetProcessHeap();
                  v49 = HeapAlloc(v48, 8u, v47);
                  if ( !v49 )
                  {
                    LastError = -1073741801;
LABEL_69:
                    v15 = v1571;
                    goto LABEL_74;
                  }
                  lpMem = v49;
                  LODWORD(v1577) = 0;
                  v1741 = 0;
                  LastError = RtlULongLongAdd((unsigned __int64)v49, 4LL, &v1591);
                  if ( LastError < 0 )
                    goto LABEL_73;
                  if ( v51 + 2 > (_DWORD *)((char *)v51 + HIDWORD(v1577)) )
                  {
LABEL_72:
                    LastError = -1073741789;
                    goto LABEL_73;
                  }
                  v82 = v1591;
                  *v51 = v50;
                  *v82 = v1741;
                  LODWORD(v1577) = v1577 + 1;
                  if ( (_DWORD)v21 )
                  {
                    if ( !lpMem )
                    {
                      v83 = RtlUIntAdd(4u, v21, &v1569);
                      v84 = v1659;
                      LastError = v83;
                      if ( v83 >= 0 )
                        v84 = (int)v1569;
                      v1659 = v84;
                      if ( v83 < 0 )
                        goto LABEL_73;
                      LastError = RtlUIntAdd(HIDWORD(v1577), v84, (_DWORD *)&v1577 + 1);
                      if ( LastError < 0 )
                        goto LABEL_73;
                      LODWORD(v1577) = v1577 + 1;
                      goto LABEL_121;
                    }
                    v85 = (int *)lpMem;
                    v1579 = (size_t)lpMem;
                    if ( (_DWORD)v1577 )
                    {
                      do
                      {
                        LastError = RtlUIntAdd(4u, *v85, &v1569);
                        if ( LastError >= 0 )
                          v87 = (unsigned int)v1569;
                        v1659 = v87;
                        if ( LastError < 0 )
                          goto LABEL_73;
                        LastError = RtlULongLongAdd(v86, v87, &v1579);
                        if ( LastError < 0 )
                          goto LABEL_73;
                        v85 = (int *)v1579;
                      }
                      while ( v88 + 1 < (unsigned int)v1577 );
                    }
                    LastError = RtlULongLongAdd((unsigned __int64)v85, 4LL, &v1591);
                    if ( LastError < 0 )
                      goto LABEL_73;
                    if ( (char *)v89 + v21 + 4 > (char *)lpMem + HIDWORD(v1577) )
                      goto LABEL_72;
                    v90 = v1591;
                    *v89 = v21;
                    memcpy_0(v90, v20, v21);
                    LODWORD(v1577) = v1577 + 1;
                  }
                  else
                  {
                    LastError = -1073741811;
                  }
                  if ( LastError < 0 )
                    goto LABEL_73;
LABEL_121:
                  if ( v24 )
                  {
                    if ( !lpMem )
                    {
                      v91 = RtlUIntAdd(4u, v24, &v1569);
                      v92 = v1664;
                      LastError = v91;
                      if ( v91 >= 0 )
                        v92 = (int)v1569;
                      v1664 = v92;
                      if ( v91 < 0 )
                        goto LABEL_73;
                      LastError = RtlUIntAdd(HIDWORD(v1577), v92, (_DWORD *)&v1577 + 1);
                      if ( LastError < 0 )
                        goto LABEL_73;
                      LODWORD(v1577) = v1577 + 1;
                      goto LABEL_139;
                    }
                    v93 = (int *)lpMem;
                    v1579 = (size_t)lpMem;
                    if ( (_DWORD)v1577 )
                    {
                      do
                      {
                        v94 = RtlUIntAdd(4u, *v93, &v1569);
                        LastError = v94;
                        if ( v94 >= 0 )
                          v96 = (unsigned int)v1569;
                        v1664 = v96;
                        if ( v94 < 0 )
                          goto LABEL_73;
                        LastError = RtlULongLongAdd(v95, v96, &v1579);
                        if ( LastError < 0 )
                          goto LABEL_73;
                        v93 = (int *)v1579;
                      }
                      while ( v97 + 1 < (unsigned int)v1577 );
                    }
                    LastError = RtlULongLongAdd((unsigned __int64)v93, 4LL, &v1591);
                    if ( LastError < 0 )
                      goto LABEL_73;
                    if ( (char *)v98 + v24 + 4 > (char *)lpMem + HIDWORD(v1577) )
                      goto LABEL_72;
                    v99 = (const void *)v1580;
                    v100 = v1591;
                    *v98 = v24;
                    memcpy_0(v100, v99, v24);
                    LODWORD(v1577) = v1577 + 1;
                  }
                  else
                  {
                    LastError = -1073741811;
                  }
                  if ( LastError < 0 )
                    goto LABEL_73;
LABEL_139:
                  v1767 = v1757;
                  if ( lpMem )
                  {
                    v104 = (int *)lpMem;
                    v1579 = (size_t)lpMem;
                    if ( (_DWORD)v1577 )
                    {
                      do
                      {
                        v105 = RtlUIntAdd(4u, *v104, &v1569);
                        LastError = v105;
                        if ( v105 >= 0 )
                          v107 = (unsigned int)v1569;
                        v1654 = v107;
                        if ( v105 < 0 )
                          goto LABEL_73;
                        LastError = RtlULongLongAdd(v106, v107, &v1579);
                        if ( LastError < 0 )
                          goto LABEL_73;
                        v104 = (int *)v1579;
                      }
                      while ( v108 + 1 < (unsigned int)v1577 );
                    }
                    LastError = RtlULongLongAdd((unsigned __int64)v104, 4LL, &v1591);
                    if ( LastError < 0 )
                      goto LABEL_73;
                    if ( v109 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v1577)) )
                      goto LABEL_72;
                    v110 = v1591;
                    *v109 = 8;
                    *v110 = v1767;
                    LODWORD(v1577) = v1577 + 1;
                  }
                  else
                  {
                    v101 = RtlUIntAdd(4u, 8, &v1569);
                    v102 = v1654;
                    LastError = v101;
                    if ( v101 >= 0 )
                      v102 = (int)v1569;
                    v1654 = v102;
                    if ( v101 < 0 )
                      goto LABEL_73;
                    LastError = RtlUIntAdd(HIDWORD(v1577), v102, (_DWORD *)&v1577 + 1);
                    if ( LastError < 0 )
                      goto LABEL_73;
                    LODWORD(v1577) = v1577 + 1;
                  }
                  if ( StringCchLengthW(L"feclient-EfsEnabled", v103, &v1579) < 0 )
                  {
                    LastError = -1073741762;
                    goto LABEL_73;
                  }
                  LastError = RtlULongLongAdd(v1579, 1LL, &v1579);
                  if ( LastError < 0 )
                    goto LABEL_73;
                  if ( 2 * (_DWORD)v1579 )
                  {
                    if ( lpMem )
                    {
                      v113 = 0;
                      v114 = (int *)lpMem;
                      v1579 = (size_t)lpMem;
                      if ( (_DWORD)v1577 )
                      {
                        do
                        {
                          v115 = RtlUIntAdd(4u, *v114, &v1569);
                          LastError = v115;
                          if ( v115 >= 0 )
                            v117 = (unsigned int)v1569;
                          v1651 = v117;
                          if ( v115 < 0 )
                            goto LABEL_73;
                          LastError = RtlULongLongAdd(v116, v117, &v1579);
                          if ( LastError < 0 )
                            goto LABEL_73;
                          v114 = (int *)v1579;
                        }
                        while ( ++v113 < (unsigned int)v1577 );
                      }
                      LastError = RtlULongLongAdd((unsigned __int64)v114, 4LL, &v1591);
                      if ( LastError < 0 )
                        goto LABEL_73;
                      if ( (char *)v118 + v119 + 4 <= (char *)lpMem + HIDWORD(v1577) )
                      {
                        v120 = v1591;
                        *v118 = v119;
                        memcpy_0(v120, L"feclient-EfsEnabled", (unsigned int)v119);
                        LODWORD(v1577) = v1577 + 1;
                      }
                      else
                      {
                        LastError = -1073741789;
                      }
                    }
                    else
                    {
                      v111 = RtlUIntAdd(4u, 2 * (int)v1579, &v1569);
                      v112 = v1651;
                      LastError = v111;
                      if ( v111 >= 0 )
                        v112 = (int)v1569;
                      v1651 = v112;
                      if ( v111 < 0 )
                        goto LABEL_73;
                      LastError = RtlUIntAdd(HIDWORD(v1577), v112, (_DWORD *)&v1577 + 1);
                      if ( LastError < 0 )
                        goto LABEL_73;
                      LODWORD(v1577) = v1577 + 1;
                      LastError = 0;
                    }
                  }
                  else
                  {
                    LastError = -1073741811;
                  }
                  if ( LastError < 0 )
                    goto LABEL_73;
                  v1738 = v1639;
                  if ( !lpMem )
                  {
                    v121 = RtlUIntAdd(4u, 4, &v1569);
                    v122 = v1647;
                    LastError = v121;
                    if ( v121 >= 0 )
                      v122 = (int)v1569;
                    v1647 = v122;
                    if ( v121 < 0 )
                      goto LABEL_73;
                    LastError = RtlUIntAdd(HIDWORD(v1577), v122, (_DWORD *)&v1577 + 1);
                    if ( LastError < 0 )
                      goto LABEL_73;
                    LODWORD(v1577) = v1577 + 1;
                    goto LABEL_191;
                  }
                  v123 = (int *)lpMem;
                  v1579 = (size_t)lpMem;
                  if ( (_DWORD)v1577 )
                  {
                    do
                    {
                      LastError = RtlUIntAdd(4u, *v123, &v1569);
                      if ( LastError >= 0 )
                        v125 = (unsigned int)v1569;
                      v1647 = v125;
                      if ( LastError < 0 )
                        goto LABEL_73;
                      LastError = RtlULongLongAdd(v124, v125, &v1579);
                      if ( LastError < 0 )
                        goto LABEL_73;
                      v123 = (int *)v1579;
                    }
                    while ( v126 + 1 < (unsigned int)v1577 );
                  }
                  LastError = RtlULongLongAdd((unsigned __int64)v123, 4LL, &v1591);
                  if ( LastError >= 0 )
                  {
                    if ( v128 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v1577)) )
                      goto LABEL_72;
                    v129 = v1591;
                    *v128 = v127;
                    *v129 = v1738;
                    LODWORD(v1577) = v1577 + 1;
LABEL_191:
                    v1641 = 4;
                    if ( lpMem )
                    {
                      v132 = (int *)lpMem;
                      v1579 = (size_t)lpMem;
                      if ( (_DWORD)v1577 )
                      {
                        while ( 1 )
                        {
                          v133 = RtlUIntAdd(4u, *v132, &v1569);
                          LastError = v133;
                          if ( v133 >= 0 )
                            v135 = (unsigned int)v1569;
                          v1646 = v135;
                          if ( v133 < 0 )
                            break;
                          LastError = RtlULongLongAdd(v134, v135, &v1579);
                          if ( LastError < 0 )
                            break;
                          v132 = (int *)v1579;
                          if ( v136 + 1 >= (unsigned int)v1577 )
                            goto LABEL_203;
                        }
                      }
                      else
                      {
LABEL_203:
                        LastError = RtlULongLongAdd((unsigned __int64)v132, 4LL, &v1591);
                        if ( LastError >= 0 )
                        {
                          if ( v138 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v1577)) )
                            goto LABEL_72;
                          v139 = v1591;
                          *v138 = v137;
                          *v139 = v1641;
                          LODWORD(v1577) = v1577 + 1;
LABEL_206:
                          v140 = RtlUIntAdd(4u, 4, &v1569);
                          v142 = v1618;
                          LastError = v140;
                          if ( v140 >= 0 )
                            v142 = (int)v1569;
                          v1618 = v142;
                          if ( v140 < 0 )
                            goto LABEL_231;
                          LODWORD(dwBytes) = v142;
                          v143 = RtlUIntAdd(v141, v141 + 4, &v1569);
                          v145 = v144;
                          LastError = v143;
                          if ( v143 >= 0 )
                            v145 = (int)v1569;
                          v1618 = v145;
                          if ( v143 < 0 )
                            goto LABEL_231;
                          LastError = RtlUIntAdd(v144, v145, &dwBytes);
                          if ( LastError < 0 )
                            goto LABEL_231;
                          v146 = RtlUIntAdd(4u, 4, &v1569);
                          LastError = v146;
                          if ( v146 >= 0 )
                            v147 = (int)v1569;
                          v1618 = v147;
                          if ( v146 < 0 )
                            goto LABEL_231;
                          LastError = RtlUIntAdd(dwBytes, v147, &dwBytes);
                          if ( LastError < 0 )
                            goto LABEL_231;
                          v148 = RtlUIntAdd(4u, 4, &v1569);
                          LastError = v148;
                          if ( v148 >= 0 )
                            v149 = (int)v1569;
                          v1618 = v149;
                          if ( v148 < 0 )
                            goto LABEL_231;
                          LastError = RtlUIntAdd(dwBytes, v149, &dwBytes);
                          if ( LastError < 0 )
                            goto LABEL_231;
                          v150 = RtlUIntAdd(4u, 4, &v1569);
                          LastError = v150;
                          if ( v150 >= 0 )
                            v151 = (int)v1569;
                          v1618 = v151;
                          if ( v150 < 0 )
                            goto LABEL_231;
                          LastError = RtlUIntAdd(dwBytes, v151, &dwBytes);
                          if ( LastError < 0 )
                            goto LABEL_231;
                          v152 = RtlUIntAdd(4u, 4, &v1569);
                          LastError = v152;
                          if ( v152 >= 0 )
                            v153 = (int)v1569;
                          v1618 = v153;
                          if ( v152 < 0 )
                          {
LABEL_231:
                            v154 = v1641;
                          }
                          else
                          {
                            LastError = RtlUIntAdd(dwBytes, v153, &dwBytes);
                            v154 = v1641;
                            if ( LastError >= 0 )
                              v154 = dwBytes;
                          }
                          LODWORD(v1569) = v154;
                          if ( LastError < 0 )
                            goto LABEL_69;
                          v155 = 0LL;
                          v1606 = 0LL;
                          v156 = 0;
                          v1695 = 0LL;
                          v1579 = 0LL;
                          v157 = 0;
                          LODWORD(v1585) = 0;
                          v1608 = 0LL;
                          v1610 = 0;
                          v1617 = 0LL;
                          v1573 = 0LL;
                          v1624 = 0;
                          v1755 = __rdtsc();
                          v1619 = 8;
                          v158 = RtlUIntAdd(8u, SHIDWORD(v1577), &v1619);
                          if ( v158 >= 0 )
                          {
                            v159 = (v1619 + 7) & 0xFFFFFFF8;
                            if ( v159 >= v1619 )
                            {
                              v1619 = (v1619 + 7) & 0xFFFFFFF8;
                              v160 = v159;
                              v161 = GetProcessHeap();
                              v162 = HeapAlloc(v161, 8u, v160);
                              if ( v162 )
                              {
                                *v162 = v1577;
                                m = (SIZE_T)v162;
                                v158 = RtlULongLongAdd((unsigned __int64)v162, 4LL, &m);
                                if ( v158 >= 0 )
                                {
                                  v164 = m;
                                  *(_DWORD *)m = HIDWORD(v1577);
                                  v158 = RtlULongLongAdd(v164, v163, &m);
                                  if ( v158 >= 0 )
                                  {
                                    *(_QWORD *)((char *)v162 + v1619 - 8) = v1755;
                                    memcpy_0((void *)m, lpMem, HIDWORD(v1577));
                                    v156 = v1619;
                                    v1606 = v162;
                                    v162 = 0LL;
                                  }
                                }
                                if ( v162 )
                                {
                                  v165 = GetProcessHeap();
                                  HeapFree(v165, 0, v162);
                                }
                                v155 = (unsigned __int8 *)v1606;
                              }
                              else
                              {
                                v158 = -1073741801;
                                v155 = 0LL;
                              }
                            }
                            else
                            {
                              v158 = -1073741675;
                            }
                          }
                          LastError = v158 | 0x10000000;
                          if ( LastError >= 0 )
                          {
                            v1769 = 0LL;
                            v166 = 0LL;
                            v1770 = 0LL;
                            v1771 = 0LL;
                            v1772 = 0LL;
                            v1726 = 0LL;
                            v1768 = 0LL;
                            pcchLength = 0LL;
                            if ( v155 )
                            {
                              v168 = v156;
                              if ( v156
                                && (m = v156 + 8LL,
                                    v169 = DirectUI::HAlloc((DirectUI *)m),
                                    v1580 = (SIZE_T)v169,
                                    v170 = 0,
                                    v169) )
                              {
                                for ( i = 0LL; i < v156; ++i )
                                  v170 ^= v155[i];
                                v172 = v155;
                                LODWORD(dwBytes) = 0;
                                v173 = -1;
                                LODWORD(v1572) = 0;
                                v174 = v169;
                                v1586 = -1;
                                v175 = 0;
                                v1597 = 0;
                                v176 = v168 & 7;
                                if ( (v168 & 7) != 0 )
                                {
                                  LODWORD(v1572) = 0;
                                  v177 = 0;
                                  LODWORD(dwBytes) = 0;
                                  v178 = 0;
                                  v179 = 56;
                                  do
                                  {
                                    v180 = *v172;
                                    if ( v178 >= 4 )
                                      v177 |= v180 << v179;
                                    else
                                      v157 |= v180 << (v179 - 32);
                                    ++v178;
                                    v179 -= 8;
                                    ++v172;
                                  }
                                  while ( v178 < v176 );
                                  LODWORD(v1572) = v157;
                                  LODWORD(dwBytes) = v177;
                                  v181 = v177 ^ 0x42F6B18D;
                                  v175 = v157 ^ 0xB17A307A;
                                  v1586 = v181;
                                  v1597 = v157 ^ 0xB17A307A;
                                  v182 = 0;
                                  if ( (v168 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v182 >= 4 )
                                      {
                                        v181 = __ROL4__(v181, 8);
                                        *v174 = v181;
                                      }
                                      else
                                      {
                                        v175 = __ROL4__(v175, 8);
                                        *v174 = v175;
                                      }
                                      ++v182;
                                      ++v174;
                                    }
                                    while ( v182 < v176 );
                                    v175 = v1597;
                                    v181 = v1586;
                                  }
                                  v183 = v176 - 4;
                                  if ( v183 <= 0 )
                                  {
                                    v173 = 0;
                                    v1586 = 0;
                                    if ( v183 < 0 )
                                    {
                                      v175 = v175 >> (-8 * v183) << (-8 * v183);
                                      v1597 = v175;
                                    }
                                  }
                                  else
                                  {
                                    v173 = v181 >> (8 * (4 - v183)) << (8 * (4 - v183));
                                    v1586 = v173;
                                  }
                                }
                                v184 = v168 >> 3;
                                if ( v168 >> 3 )
                                {
                                  v185 = dwBytes;
                                  v186 = v172 + 2;
                                  v187 = v1572;
                                  v188 = v174 + 7;
                                  do
                                  {
                                    v189 = *(v186 - 1) | (*(v186 - 2) << 8);
                                    v190 = v186[2] << 8;
                                    v191 = *v186;
                                    v186 += 8;
                                    v192 = *(v186 - 7) | ((v191 | (v189 << 8)) << 8);
                                    v193 = *(v186 - 3) | ((*(v186 - 4) | ((*(v186 - 5) | v190) << 8)) << 8);
                                    v194 = v193 ^ v173;
                                    v195 = v192 ^ v175 ^ (v194 - 19032) ^ 0xC81ECB17;
                                    v196 = (__ROR4__(v195, 7) + 45493 * __ROR4__(v192 ^ v175 ^ (v194 - 19032), 15)) ^ v194;
                                    v197 = (51991 * __ROR4__(v196 - 1313519016, 9) - __ROR4__(v196, 10)) ^ v195;
                                    v198 = (__ROL4__(v197, 5) + 51230 * __ROL4__(v197 ^ 0xCB17, 4)) ^ v196;
                                    v199 = (-937506025 - (v198 ^ 0xB1B54A58)) ^ v197;
                                    v200 = (45493 * (v199 - 19032) - (v199 >> 6)) ^ v198;
                                    v201 = (19032 * (__ROR4__(v200, 15) ^ 0xCB17)) ^ v199;
                                    v202 = (51991 * (__ROR4__(~v201, 3) + 51230)) ^ v200;
                                    v203 = (v202 + 937486993) ^ v201;
                                    v204 = (45493 * (v203 ^ 0xC81E)) ^ __ROR4__(v203, 10) ^ v202;
                                    v205 = __ROR4__(v204, 3) ^ (51991 * __ROL4__(v204 ^ 0x4A58, 6)) ^ v203;
                                    v206 = (19032 * (__ROR4__(v205, 15) - 51230)) ^ v204;
                                    v207 = (v206 >> 15) ^ (19032 * __ROL4__(v206 - 51991, 3)) ^ (v206 >> 1) ^ (19032 * (v206 ^ 0xC81E)) ^ v205;
                                    v208 = (45493 * (v207 - 51991) - (v207 >> 13)) ^ v206;
                                    v209 = __ROR4__(v208, 11) ^ (51991 * __ROR4__(-1313519016 - v208, 9)) ^ v207;
                                    v210 = (v209 + 1313467786) ^ v208;
                                    v211 = (19032 * (v210 ^ 0xB1B5) - __ROR4__(v210, 7)) ^ v209;
                                    v212 = (45493 * __ROL4__(v211 ^ 0xC81E, 4) - __ROR4__(v211, 16)) ^ v210;
                                    v213 = (__ROR4__(v212, 4) + 51991 * __ROR4__(-1313519016 - v212, 10)) ^ v211;
                                    v214 = __ROR4__(v213, 9) ^ (51230 * __ROR4__(v213 + 1313519016, 4)) ^ v212;
                                    v215 = (19032 * __ROL4__(v214 ^ 0xC81ECB17, 8) - __ROL4__(v214, 2)) ^ v213;
                                    v216 = (45493 * __ROR4__(-937506025 - v215, 11) - __ROR4__(v215, 12)) ^ v214;
                                    v217 = (v216 >> 8) ^ (51991 * (v216 ^ 0xB1B5)) ^ v215;
                                    v1597 = v187 ^ v217;
                                    v187 = v192;
                                    v1586 = v185 ^ v217 ^ v216 ^ 0x79AB814F;
                                    v185 = v193;
                                    *(v188 - 4) = v1597;
                                    v1597 = __ROR4__(v1597, 8);
                                    *v188 = v1586;
                                    v188 += 8;
                                    v1586 = __ROR4__(v1586, 8);
                                    *(v188 - 13) = v1597;
                                    v1597 = __ROR4__(v1597, 8);
                                    *(v188 - 9) = v1586;
                                    v1586 = __ROR4__(v1586, 8);
                                    *(v188 - 14) = v1597;
                                    v1597 = __ROR4__(v1597, 8);
                                    *(v188 - 10) = v1586;
                                    v1586 = __ROR4__(v1586, 8);
                                    *(v188 - 15) = v1597;
                                    *(v188 - 11) = v1586;
                                    v175 = __ROR4__(v1597, 8);
                                    v173 = __ROR4__(v1586, 8);
                                    v1597 = v175;
                                    v1586 = v173;
                                    --v184;
                                  }
                                  while ( v184 );
                                  v4 = (WCHAR *)nn;
                                  v17 = -2147024882;
                                  v166 = (_QWORD *)pcchLength;
                                }
                                v218 = (void *)v1580;
                                *(_QWORD *)(v1580 + v168) = v170;
                                v219 = m;
                                v1768 = m;
                                v1726 = v218;
                                v1769 = &qword_1805EC5E8;
                                v1770 = 8LL;
                                v1772 = 160LL;
                                v1771 = xmmword_1805EC5F0;
                                v220 = GetProcessHeap();
                                v221 = HeapAlloc(v220, 8u, 0x30uLL);
                                if ( v221 )
                                {
                                  *(_DWORD *)v221 = v219;
                                  v222 = GetProcessHeap();
                                  v223 = HeapAlloc(v222, 8u, v219);
                                  if ( !v223 )
                                    goto LABEL_274;
                                  v221[1] = v223;
                                  memcpy_0(v223, v218, v219);
                                  *((_DWORD *)v221 + 4) = 160;
                                  v224 = GetProcessHeap();
                                  v225 = HeapAlloc(v224, 8u, 0xA0uLL);
                                  if ( !v225 )
                                    goto LABEL_274;
                                  v221[3] = v225;
                                  *v225 = xmmword_1805EC5F0[0];
                                  v225[1] = xmmword_1805EC5F0[1];
                                  v225[2] = xmmword_1805EC5F0[2];
                                  v225[3] = xmmword_1805EC5F0[3];
                                  v225[4] = xmmword_1805EC5F0[4];
                                  v225[5] = xmmword_1805EC5F0[5];
                                  v225[6] = xmmword_1805EC5F0[6];
                                  v225[7] = xmmword_1805EC5F0[7];
                                  v225[8] = xmmword_1805EC5F0[8];
                                  v225[9] = xmmword_1805EC5F0[9];
                                  *((_DWORD *)v221 + 8) = 8;
                                  v226 = GetProcessHeap();
                                  v227 = HeapAlloc(v226, 8u, 8uLL);
                                  if ( v227 )
                                  {
                                    v221[5] = v227;
                                    v166 = v221;
                                    *v227 = qword_1805EC5E8;
                                    v167 = 0;
                                    v221 = 0LL;
                                  }
                                  else
                                  {
LABEL_274:
                                    v167 = -1073741801;
                                  }
                                  if ( v221 )
                                  {
                                    v228 = (void *)v221[1];
                                    if ( v228 )
                                    {
                                      v229 = GetProcessHeap();
                                      HeapFree(v229, 0, v228);
                                      v221[1] = 0LL;
                                    }
                                    v230 = (void *)v221[3];
                                    if ( v230 )
                                    {
                                      v231 = GetProcessHeap();
                                      HeapFree(v231, 0, v230);
                                      v221[3] = 0LL;
                                    }
                                    v232 = (void *)v221[5];
                                    if ( v232 )
                                    {
                                      v233 = GetProcessHeap();
                                      HeapFree(v233, 0, v232);
                                      v221[5] = 0LL;
                                    }
                                    v234 = GetProcessHeap();
                                    HeapFree(v234, 0, v221);
                                  }
                                }
                                else
                                {
                                  v167 = -1073741801;
                                }
                                v157 = (int)v1585;
                                if ( v167 >= 0 )
                                {
                                  v1695 = v166;
                                  v166 = 0LL;
                                }
                              }
                              else
                              {
                                v167 = -1073741823;
                              }
                              v235 = v1726;
                              if ( v1726 )
                              {
                                v236 = GetProcessHeap();
                                HeapFree(v236, 0, v235);
                                v1726 = 0LL;
                              }
                              if ( v166 )
                              {
                                v237 = (void *)v166[1];
                                if ( v237 )
                                {
                                  v238 = GetProcessHeap();
                                  HeapFree(v238, 0, v237);
                                  v166[1] = 0LL;
                                }
                                v239 = (void *)v166[3];
                                if ( v239 )
                                {
                                  v240 = GetProcessHeap();
                                  HeapFree(v240, 0, v239);
                                  v166[3] = 0LL;
                                }
                                v241 = (void *)v166[5];
                                if ( v241 )
                                {
                                  v242 = GetProcessHeap();
                                  HeapFree(v242, 0, v241);
                                  v166[5] = 0LL;
                                }
                                v243 = GetProcessHeap();
                                HeapFree(v243, 0, v166);
                              }
                            }
                            else
                            {
                              v167 = -1073741811;
                            }
                            LastError = v167 | 0x10000000;
                            if ( LastError >= 0 )
                            {
                              v244 = (const void **)v1695;
                              LODWORD(dwBytes) = 4;
                              v245 = RtlUIntAdd(4u, *(_DWORD *)v1695, &dwBytes);
                              if ( v245 < 0
                                || (v245 = RtlUIntAdd(dwBytes, 4, &dwBytes), v245 < 0)
                                || (v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 4), &dwBytes), v245 < 0)
                                || (v245 = RtlUIntAdd(dwBytes, 4, &dwBytes), v245 < 0) )
                              {
                                v246 = v1645;
                              }
                              else
                              {
                                v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 8), &dwBytes);
                                v246 = v1645;
                                if ( v245 >= 0 )
                                  v246 = dwBytes;
                                v1645 = v246;
                              }
                              if ( v245 >= 0 )
                              {
                                v247 = v246;
                                v248 = GetProcessHeap();
                                v249 = HeapAlloc(v248, 8u, v247);
                                if ( v249 )
                                {
                                  *v249 = *(_DWORD *)v244;
                                  m = (SIZE_T)v249;
                                  v245 = RtlULongLongAdd((unsigned __int64)v249, 4LL, &m);
                                  if ( v245 >= 0 )
                                  {
                                    memcpy_0((void *)m, v244[1], *(unsigned int *)v244);
                                    v245 = RtlULongLongAdd(m, *(unsigned int *)v244, &m);
                                    if ( v245 >= 0 )
                                    {
                                      v250 = m;
                                      *(_DWORD *)m = *((_DWORD *)v244 + 4);
                                      v245 = RtlULongLongAdd(v250, 4LL, &m);
                                      if ( v245 >= 0 )
                                      {
                                        memcpy_0((void *)m, v244[3], *((unsigned int *)v244 + 4));
                                        v245 = RtlULongLongAdd(m, *((unsigned int *)v244 + 4), &m);
                                        if ( v245 >= 0 )
                                        {
                                          v251 = m;
                                          *(_DWORD *)m = *((_DWORD *)v244 + 8);
                                          v245 = RtlULongLongAdd(v251, 4LL, &m);
                                          if ( v245 >= 0 )
                                          {
                                            memcpy_0((void *)m, v244[5], *((unsigned int *)v244 + 8));
                                            v245 = RtlULongLongAdd(m, *((unsigned int *)v244 + 8), &m);
                                            if ( v245 >= 0 )
                                            {
                                              v157 = v1645;
                                              v1579 = (size_t)v249;
                                              v249 = 0LL;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if ( v249 )
                                  {
                                    v252 = GetProcessHeap();
                                    HeapFree(v252, 0, v249);
                                  }
                                }
                                else
                                {
                                  v245 = -1073741801;
                                }
                              }
                              LastError = v245 | 0x10000000;
                              if ( LastError >= 0 )
                              {
                                v1773 = 0LL;
                                v1706 = 0;
                                v1774 = 0LL;
                                v1711 = 0;
                                v1640 = 8;
                                v253 = RtlUIntAdd(8u, (int)v1569, &v1640);
                                LastError = v253 | 0x10000000;
                                if ( v253 >= 0 )
                                {
                                  v255 = (v1640 + 7) & 0xFFFFFFF8;
                                  if ( v255 >= v1640 )
                                  {
                                    v1684 = (v1640 + 7) & 0xFFFFFFF8;
                                    v256 = RtlUIntAdd(v255, v254, &v1684);
                                    v257 = v1685;
                                    LastError = v256;
                                    if ( v256 >= 0 )
                                      v257 = v1684;
                                    v1685 = v257;
                                  }
                                  else
                                  {
                                    LastError = -1073741675;
                                  }
                                  if ( LastError < 0 )
                                    goto LABEL_530;
                                  if ( lpMem && (unsigned int)v1577 > 1 )
                                  {
                                    v258 = (unsigned int *)lpMem;
                                    m = (SIZE_T)lpMem;
                                    while ( 1 )
                                    {
                                      v259 = *v258;
                                      LastError = RtlULongLongAdd((unsigned __int64)v258, 4LL, &m);
                                      if ( LastError < 0 )
                                        break;
                                      LastError = RtlULongLongAdd(m, v259, &m);
                                      if ( LastError < 0 )
                                        break;
                                      v258 = (unsigned int *)m;
                                      if ( v260 != -1 )
                                      {
                                        LastError = RtlULongLongAdd(m, 4LL, &m);
                                        if ( LastError >= 0 )
                                        {
                                          v262 = m;
                                          v1706 = v261;
                                          if ( !v261 )
                                            v262 = 0LL;
                                          v1773 = v262;
                                          if ( (unsigned int)v1577 > 2 )
                                          {
                                            v263 = (unsigned int *)lpMem;
                                            m = (SIZE_T)lpMem;
                                            while ( 1 )
                                            {
                                              v264 = *v263;
                                              LastError = RtlULongLongAdd((unsigned __int64)v263, 4LL, &m);
                                              if ( LastError < 0 )
                                                break;
                                              LastError = RtlULongLongAdd(m, v264, &m);
                                              if ( LastError < 0 )
                                                break;
                                              v263 = (unsigned int *)m;
                                              if ( (unsigned int)(v265 + 1) >= 2 )
                                              {
                                                LastError = RtlULongLongAdd(m, 4LL, &m);
                                                if ( LastError >= 0 )
                                                {
                                                  v268 = m;
                                                  v269 = v267;
                                                  v1711 = v267;
                                                  if ( !v267 )
                                                    v268 = 0LL;
                                                  v1774 = v268;
                                                  LODWORD(dwBytes) = 4;
                                                  LastError = RtlUIntAdd(4u, v266, &dwBytes);
                                                  if ( LastError < 0
                                                    || (LastError = RtlUIntAdd(dwBytes, 4, &dwBytes), LastError < 0)
                                                    || (LastError = RtlUIntAdd(dwBytes, v270, &dwBytes), LastError < 0)
                                                    || (LastError = RtlUIntAdd(dwBytes, 4, &dwBytes), LastError < 0) )
                                                  {
                                                    v271 = v1686;
                                                  }
                                                  else
                                                  {
                                                    LastError = RtlUIntAdd(dwBytes, v269, &dwBytes);
                                                    v271 = v1686;
                                                    if ( LastError >= 0 )
                                                      v271 = dwBytes;
                                                    v1686 = v271;
                                                  }
                                                  if ( LastError >= 0 )
                                                  {
                                                    if ( v271 > 0x400000 )
                                                    {
                                                      LastError = -2147418113;
                                                      goto LABEL_530;
                                                    }
                                                    v1610 = v271;
                                                  }
                                                }
                                                goto LABEL_359;
                                              }
                                            }
                                          }
                                          else
                                          {
                                            LastError = -1073741811;
                                          }
                                        }
                                        break;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    LastError = -1073741811;
                                  }
                                }
LABEL_359:
                                if ( LastError >= 0 )
                                {
                                  v272 = v1610;
                                  v273 = 0;
                                  v274 = GetProcessHeap();
                                  v275 = HeapAlloc(v274, 8u, v272);
                                  if ( v275 )
                                  {
                                    v276 = v275;
                                    v1608 = v275;
                                  }
                                  else
                                  {
                                    v273 = -1073741801;
                                    v276 = 0LL;
                                  }
                                  LastError = v273 | 0x10000000;
                                  if ( LastError >= 0 )
                                  {
                                    if ( !v1579 || !v276 )
                                    {
                                      LastError = -2147024809;
                                      goto LABEL_530;
                                    }
                                    v1831[0] = v1579;
                                    v1833 = v1610;
                                    v1832 = v157;
                                    v1831[1] = v276;
                                    v1834 = 0;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      v280 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1831);
                                      v278 = v1610;
                                      LastError = v280 | 0x10000000;
                                      if ( v280 >= 0 )
                                        v278 = v1833;
                                      v1610 = v278;
                                    }
                                    else
                                    {
                                      LastError = GetLastError();
                                      v277 = LastError < 0;
                                      if ( LastError > 0 )
                                      {
                                        LastError = (unsigned __int16)LastError | 0x80070000;
                                        v277 = LastError < 0;
                                      }
                                      if ( !v277 )
                                        LastError = -2147467259;
                                      v278 = v1610;
                                    }
                                    if ( LastError == -805306333 )
                                    {
                                      LastError = -2147024774;
                                      goto LABEL_530;
                                    }
                                    if ( LastError >= 0 )
                                    {
                                      v281 = 0LL;
                                      if ( v278 < 4 )
                                      {
                                        v282 = -1073741762;
                                        goto LABEL_454;
                                      }
                                      v283 = (unsigned int)*v276;
                                      LODWORD(v1569) = *v276;
                                      v284 = -1LL;
                                      if ( v276 + 1 >= v276 )
                                        v284 = (unsigned __int64)(v276 + 1);
                                      v282 = v276 + 1 < v276 ? 0xC0000095 : 0;
                                      if ( v276 + 1 < v276 )
                                        goto LABEL_454;
                                      if ( v278 - 4 < (unsigned int)v283 )
                                      {
LABEL_386:
                                        v282 = -1073741762;
                                        goto LABEL_454;
                                      }
                                      v285 = -1LL;
                                      v1580 = v283;
                                      if ( v284 + v283 >= v284 )
                                        v285 = v284 + v283;
                                      v282 = v284 + v283 < v284 ? 0xC0000095 : 0;
                                      if ( v284 + v283 < v284 )
                                        goto LABEL_454;
                                      v286 = -1;
                                      if ( (unsigned int)v283 < 0xFFFFFFFC )
                                        v286 = v283 + 4;
                                      v282 = (unsigned int)v283 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                      if ( (unsigned int)(v283 + 4) < 4 )
                                        goto LABEL_454;
                                      if ( v278 - v286 < 4 )
                                        goto LABEL_386;
                                      v287 = *(_DWORD *)v285;
                                      LODWORD(v1585) = *(_DWORD *)v285;
                                      v288 = -1LL;
                                      if ( v285 + 4 >= v285 )
                                        v288 = v285 + 4;
                                      v282 = v285 + 4 < v285 ? 0xC0000095 : 0;
                                      if ( v285 + 4 < v285 )
                                        goto LABEL_454;
                                      v289 = v286 + 4;
                                      v290 = -1;
                                      if ( v286 + 4 >= v286 )
                                        v290 = v286 + 4;
                                      v282 = v289 < v286 ? 0xC0000095 : 0;
                                      if ( v289 < v286 )
                                        goto LABEL_454;
                                      if ( v278 - v290 < v287 )
                                        goto LABEL_386;
                                      v291 = -1LL;
                                      pcchLength = v287;
                                      v292 = v288 + v287;
                                      if ( v292 >= v288 )
                                        v291 = v288 + v287;
                                      v282 = v292 < v288 ? 0xC0000095 : 0;
                                      if ( v292 < v288 )
                                        goto LABEL_454;
                                      v293 = v287 + v290;
                                      v294 = -1;
                                      if ( v287 + v290 >= v290 )
                                        v294 = v287 + v290;
                                      v282 = v293 < v290 ? 0xC0000095 : 0;
                                      if ( v293 < v290 )
                                        goto LABEL_454;
                                      if ( v278 - v294 < 4 )
                                        goto LABEL_386;
                                      v295 = *(_DWORD *)v291;
                                      v296 = -1LL;
                                      LODWORD(v1572) = *(_DWORD *)v291;
                                      if ( v291 + 4 >= v291 )
                                        v296 = v291 + 4;
                                      v282 = v291 + 4 < v291 ? 0xC0000095 : 0;
                                      m = v296;
                                      if ( v291 + 4 < v291 )
                                        goto LABEL_454;
                                      v297 = v294 + 4;
                                      v298 = -1;
                                      if ( v294 + 4 >= v294 )
                                        v298 = v294 + 4;
                                      v282 = v297 < v294 ? 0xC0000095 : 0;
                                      if ( v297 < v294 )
                                        goto LABEL_454;
                                      if ( v278 - v298 < v295 )
                                        goto LABEL_386;
                                      v299 = v295 + v298;
                                      v300 = -1;
                                      if ( v295 + v298 >= v298 )
                                        v300 = v295 + v298;
                                      v282 = v299 < v298 ? 0xC0000095 : 0;
                                      if ( v299 < v298 )
                                      {
LABEL_454:
                                        LastError = v282 | 0x10000000;
                                        if ( LastError < 0 )
                                          goto LABEL_530;
                                        v1668 = 0LL;
                                        v1756 = 0LL;
                                        v327 = 0;
                                        if ( !v1617
                                          || (v328 = *((_QWORD *)v1617 + 1), (v1596 = v328) == 0)
                                          || !*(_DWORD *)v1617 )
                                        {
                                          v327 = -1073741811;
                                          goto LABEL_495;
                                        }
                                        v329 = *(unsigned int *)v1617 - 8LL;
                                        v1580 = v329;
                                        v330 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v329);
                                        v1585 = v330;
                                        v331 = 0;
                                        if ( v330 )
                                        {
                                          LOBYTE(v1574) = 0;
                                          v332 = (SIZE_T)v330;
                                          v333 = (unsigned __int8 *)v328;
                                          m = (SIZE_T)v330;
                                          v334 = v329 & 7;
                                          if ( (v329 & 7) != 0 )
                                          {
                                            v1581 = -1;
                                            v1592 = 0;
                                            v335 = 0;
                                            LODWORD(dwBytes) = 0;
                                            v336 = 0;
                                            LODWORD(v1572) = 0;
                                            v337 = 0;
                                            v338 = 56;
                                            do
                                            {
                                              v339 = *v333;
                                              if ( v337 >= 4 )
                                                v336 |= v339 << v338;
                                              else
                                                v335 |= v339 << (v338 - 32);
                                              ++v337;
                                              v338 -= 8;
                                              ++v333;
                                            }
                                            while ( v337 < v334 );
                                            LODWORD(dwBytes) = v335;
                                            v340 = v330;
                                            LODWORD(v1572) = v336;
                                            v341 = v335 ^ 0x92F65A5;
                                            v342 = v336 ^ 0x699A899C;
                                            v1592 = v341;
                                            v343 = 0;
                                            v1581 = v342;
                                            if ( (v329 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v343 >= 4 )
                                                {
                                                  v342 = __ROL4__(v342, 8);
                                                  *(_BYTE *)v340 = v342;
                                                }
                                                else
                                                {
                                                  v341 = __ROL4__(v341, 8);
                                                  *(_BYTE *)v340 = v341;
                                                }
                                                ++v343;
                                                v340 = (DirectUI *)((char *)v340 + 1);
                                              }
                                              while ( v343 < v334 );
                                              v341 = v1592;
                                              v342 = v1581;
                                              m = (SIZE_T)v340;
                                            }
                                            v344 = v334 - 4;
                                            if ( v334 - 4 <= 0 )
                                            {
                                              v1581 = 0;
                                              v345 = 0;
                                              if ( v344 < 0 )
                                              {
                                                v341 = v341 >> (-8 * v344) << (-8 * v344);
                                                v1592 = v341;
                                              }
                                            }
                                            else
                                            {
                                              v345 = v342 >> (8 * (4 - v344)) << (8 * (4 - v344));
                                              v1581 = v345;
                                            }
                                            v332 = m;
                                          }
                                          else
                                          {
                                            LODWORD(v1572) = -1;
                                            v341 = 0;
                                            v1592 = 0;
                                            v345 = 0;
                                            LODWORD(dwBytes) = 0;
                                            v1581 = 0;
                                          }
                                          v346 = v329 >> 3;
                                          if ( v329 >> 3 )
                                          {
                                            v347 = v1572;
                                            v348 = (_BYTE *)(v332 + 7);
                                            v349 = dwBytes;
                                            v350 = v333 + 2;
                                            v351 = v346;
                                            do
                                            {
                                              v352 = *(v350 - 1) | (*(v350 - 2) << 8);
                                              v353 = v350[2] << 8;
                                              v354 = *v350;
                                              v350 += 8;
                                              v355 = *(v350 - 7) | ((v354 | (v352 << 8)) << 8);
                                              v356 = v355 ^ v341;
                                              v357 = *(v350 - 3) | ((*(v350 - 4) | ((*(v350 - 5) | v353) << 8)) << 8);
                                              v358 = v356 ^ v357 ^ v345 ^ 0xAC987321;
                                              v359 = (__ROL4__(v358, 10) + 4991 * __ROL4__(v358 + 1419157410, 5)) ^ v356;
                                              v360 = (43881 * __ROR4__(v359 + 133239679, 9) - __ROL4__(v359, 2)) ^ v358;
                                              v361 = (24670 * (v360 - 4991) - (v360 >> 13)) ^ v359;
                                              v362 = (2033 * __ROL4__(v361 ^ 0xAB69, 6) - __ROL4__(v361, 2)) ^ v360;
                                              v363 = (133239679 - (v362 ^ 0xAB69605E)) ^ v361;
                                              v364 = (43881 * (v363 ^ 0x137F)) ^ __ROR4__(v363, 6) ^ v362;
                                              v365 = (__ROL4__(v364, 2) + 24670 * __ROR4__(v364 + 133239679, 15)) ^ v363;
                                              v366 = (2033 * __ROR4__(v365 + 1419157410, 14) - __ROL4__(v365, 8)) ^ v364;
                                              v367 = __ROR4__(v366, 10) ^ (4991 * __ROR4__(v366 ^ 0xAB69605E, 12)) ^ v365;
                                              v368 = (v367 >> 10) ^ (43881 * (v367 ^ 0x7F1)) ^ v366;
                                              v369 = (2033 * (__ROR4__(~v368, 5) + 24670)) ^ v367;
                                              v370 = v368 ^ (v369 - 2033) ^ 0xAB69605E;
                                              v371 = ((v370 >> 2) + 4991
                                                                  * __ROL4__(v368 ^ (v369 - 2033) ^ 0xAB6967AF, 2)) ^ v369;
                                              v372 = (__ROL4__(v371, 7) + 43881 * __ROR4__(v371 - 133239679, 6)) ^ v370;
                                              v373 = (24670 * (v372 ^ 0x137F) + __ROR4__(v372, 9)) ^ v371;
                                              v374 = (__ROL4__(v373, 7) + 2033 * __ROL4__(v373 ^ 0xAB69, 5)) ^ v372;
                                              v375 = v373 ^ v374 ^ 0xAC987321;
                                              v376 = (4991 * (__ROR4__(v375, 3) - 43881)) ^ v374;
                                              v377 = (24670 * __ROR4__(v376 - 133239679, 1) - __ROR4__(v376, 6)) ^ v375;
                                              v378 = (__ROL4__(v377, 14) + 2033 * __ROL4__(v377 - 1419157410, 3)) ^ v376;
                                              v379 = (4991 * __ROL4__(v378 - 1419157410, 15) - __ROR4__(v378, 14)) ^ v377;
                                              v380 = (v379 >> 3) ^ (43881 * (v379 ^ 0x605E)) ^ v378;
                                              v1581 = v347 ^ v380;
                                              v347 = v357;
                                              v332 = v349 ^ __ROL4__(v380, 2) ^ (unsigned int)(24670
                                                                                             * __ROL4__(
                                                                                                 v380 ^ 0x7F1137F,
                                                                                                 4));
                                              v349 = v355;
                                              v1592 = v332 ^ v379;
                                              *(v348 - 4) = v332 ^ v379;
                                              v1592 = __ROR4__(v1592, 8);
                                              *v348 = v1581;
                                              v348 += 8;
                                              v1581 = __ROR4__(v1581, 8);
                                              *(v348 - 13) = v1592;
                                              v1592 = __ROR4__(v1592, 8);
                                              *(v348 - 9) = v1581;
                                              v1581 = __ROR4__(v1581, 8);
                                              *(v348 - 14) = v1592;
                                              v1592 = __ROR4__(v1592, 8);
                                              *(v348 - 10) = v1581;
                                              v1581 = __ROR4__(v1581, 8);
                                              *(v348 - 15) = v1592;
                                              *(v348 - 11) = v1581;
                                              v341 = __ROR4__(v1592, 8);
                                              v345 = __ROR4__(v1581, 8);
                                              v1592 = v341;
                                              v1581 = v345;
                                              --v351;
                                            }
                                            while ( v351 );
                                            v331 = v1574;
                                            v17 = -2147024882;
                                            v4 = (WCHAR *)nn;
                                            v329 = v1580;
                                            v330 = v1585;
                                          }
                                          for ( j = 0LL; j < v329; ++j )
                                            v331 ^= *((_BYTE *)v330 + j);
                                          if ( v331 == *(_QWORD *)(v329 + v1596) )
                                          {
                                            v382 = v330;
                                            v1756 = v329;
                                            v1668 = v330;
                                            v330 = 0LL;
                                            v383 = 0;
                                          }
                                          else
                                          {
                                            v382 = v1668;
                                            v383 = -1073425151;
                                          }
                                          if ( v330 )
                                          {
                                            DirectUI::HFree(v330, (void *)v332);
                                            v382 = v1668;
                                          }
                                          if ( v383 >= 0 )
                                          {
                                            v1573 = (SIZE_T)v382;
                                            v382 = 0LL;
                                            v1668 = 0LL;
                                            v1624 = v1756;
                                            goto LABEL_493;
                                          }
                                        }
                                        else
                                        {
                                          v382 = v1668;
                                        }
                                        v327 = -1073741823;
LABEL_493:
                                        if ( v382 )
                                        {
                                          v384 = GetProcessHeap();
                                          HeapFree(v384, 0, v382);
                                          v1668 = 0LL;
                                        }
LABEL_495:
                                        LastError = v327 | 0x10000000;
                                        if ( LastError < 0 )
                                          goto LABEL_530;
                                        LODWORD(dwBytes) = 0;
                                        m = v1573;
                                        if ( v1624 >= 4 )
                                        {
                                          LODWORD(v1585) = *(_DWORD *)v1573;
                                          v386 = RtlULongLongAdd(v1573, 4LL, &m);
                                          if ( v386 < 0 )
                                            goto LABEL_529;
                                          v386 = RtlUIntAdd(0, v385, &dwBytes);
                                          if ( v386 < 0 )
                                            goto LABEL_529;
                                          if ( v1624 - (unsigned int)dwBytes >= v388 )
                                          {
                                            v389 = *(unsigned int *)m;
                                            v386 = RtlULongLongAdd(m, v387, &m);
                                            if ( v386 < 0 )
                                              goto LABEL_529;
                                            v386 = RtlUIntAdd(dwBytes, v390, &dwBytes);
                                            if ( v386 < 0 )
                                              goto LABEL_529;
                                            if ( v1624 - (unsigned int)dwBytes >= (unsigned int)v389 )
                                            {
                                              v386 = RtlUIntAdd(dwBytes, v389, &dwBytes);
                                              if ( v386 < 0 )
                                                goto LABEL_529;
                                              v392 = (const void *)m;
                                              if ( (unsigned __int64)v1624 + v391 >= m + v389
                                                && v391 + v1624 - m - v389 < 8 )
                                              {
                                                LODWORD(v1572) = 0;
                                                v393 = 0LL;
                                                v386 = 0;
                                                if ( !m )
                                                  goto LABEL_518;
                                                v386 = RtlULongLongAdd(m, (unsigned int)v389, &v1596);
                                                if ( v386 >= 0 )
                                                {
                                                  v395 = v1596;
                                                  if ( (unsigned __int64)v392 < v1596 )
                                                  {
                                                    do
                                                    {
                                                      v386 = RtlULongLongAdd(v394, 4LL, &v1596);
                                                      if ( v386 < 0 )
                                                        goto LABEL_529;
                                                      if ( v1596 > v397 )
                                                        goto LABEL_521;
                                                      v398 = RtlUIntAdd(4u, *v396, &v1569);
                                                      v386 = v398;
                                                      if ( v398 >= 0 )
                                                        v400 = (unsigned int)v1569;
                                                      v1712 = v400;
                                                      if ( v398 < 0 )
                                                        goto LABEL_529;
                                                      v386 = RtlULongLongAdd(v399, v400, &pcchLength);
                                                      if ( v386 < 0 )
                                                        goto LABEL_529;
                                                      v394 = pcchLength;
                                                      if ( pcchLength > v395 )
                                                        goto LABEL_521;
                                                      LODWORD(v1572) = v1572 + 1;
                                                    }
                                                    while ( pcchLength < v395 );
                                                  }
                                                  if ( v394 == v395 )
                                                  {
LABEL_518:
                                                    if ( (_DWORD)v389 )
                                                    {
                                                      v401 = GetProcessHeap();
                                                      v393 = HeapAlloc(v401, 8u, v389);
                                                      if ( !v393 )
                                                      {
                                                        v386 = -1073741801;
                                                        goto LABEL_526;
                                                      }
                                                      v386 = 0;
                                                    }
                                                    if ( v392 )
                                                      memcpy_0(v393, v392, v389);
                                                    v1630 = __PAIR64__(v389, v1572);
                                                    v1631 = v393;
LABEL_526:
                                                    if ( v386 < 0 || (_DWORD)v1585 == (_DWORD)v1630 )
                                                      goto LABEL_529;
                                                    goto LABEL_528;
                                                  }
LABEL_521:
                                                  v386 = -1073741811;
                                                }
LABEL_529:
                                                LastError = v386 | 0x10000000;
                                                goto LABEL_530;
                                              }
                                            }
                                          }
                                        }
LABEL_528:
                                        v386 = -1073741762;
                                        goto LABEL_529;
                                      }
                                      if ( v278 != v300 || (unsigned int)v283 + v295 + v287 + 12LL != v278 )
                                        goto LABEL_386;
                                      v301 = GetProcessHeap();
                                      v302 = HeapAlloc(v301, 8u, 0x30uLL);
                                      if ( !v302 )
                                      {
                                        v282 = -1073741801;
LABEL_444:
                                        if ( v282 >= 0 )
                                        {
                                          v1617 = v281;
                                          v281 = 0LL;
                                        }
                                        if ( v281 )
                                        {
                                          v320 = (void *)v281[1];
                                          if ( v320 )
                                          {
                                            v321 = GetProcessHeap();
                                            HeapFree(v321, 0, v320);
                                            v281[1] = 0LL;
                                          }
                                          v322 = (void *)v281[3];
                                          if ( v322 )
                                          {
                                            v323 = GetProcessHeap();
                                            HeapFree(v323, 0, v322);
                                            v281[3] = 0LL;
                                          }
                                          v324 = (void *)v281[5];
                                          if ( v324 )
                                          {
                                            v325 = GetProcessHeap();
                                            HeapFree(v325, 0, v324);
                                            v281[5] = 0LL;
                                          }
                                          v326 = GetProcessHeap();
                                          HeapFree(v326, 0, v281);
                                        }
                                        goto LABEL_454;
                                      }
                                      v282 = 0;
                                      if ( v284 )
                                      {
                                        *(_DWORD *)v302 = (_DWORD)v1569;
                                        v303 = GetProcessHeap();
                                        v304 = HeapAlloc(v303, 8u, v1580);
                                        if ( !v304 )
                                        {
LABEL_424:
                                          v282 = -1073741801;
                                          goto LABEL_436;
                                        }
                                        v302[1] = v304;
                                        memcpy_0(v304, (const void *)v284, v1580);
                                      }
                                      else
                                      {
                                        *(_DWORD *)v302 = 0;
                                        v302[1] = 0LL;
                                      }
                                      if ( v288 )
                                      {
                                        *((_DWORD *)v302 + 4) = (_DWORD)v1585;
                                        v305 = GetProcessHeap();
                                        v306 = pcchLength;
                                        v307 = HeapAlloc(v305, 8u, pcchLength);
                                        if ( !v307 )
                                          goto LABEL_424;
                                        v302[3] = v307;
                                        v282 = 0;
                                        memcpy_0(v307, (const void *)v288, v306);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v302 + 4) = 0;
                                        v302[3] = 0LL;
                                      }
                                      v308 = (const void *)m;
                                      if ( m )
                                      {
                                        v309 = v1572;
                                        *((_DWORD *)v302 + 8) = v1572;
                                        v310 = v309;
                                        v311 = GetProcessHeap();
                                        v312 = HeapAlloc(v311, 8u, v310);
                                        if ( !v312 )
                                          goto LABEL_424;
                                        v302[5] = v312;
                                        v282 = 0;
                                        memcpy_0(v312, v308, v310);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v302 + 8) = 0;
                                        v302[5] = 0LL;
                                      }
                                      v281 = v302;
                                      v302 = 0LL;
LABEL_436:
                                      if ( v302 )
                                      {
                                        v313 = (void *)v302[1];
                                        if ( v313 )
                                        {
                                          v314 = GetProcessHeap();
                                          HeapFree(v314, 0, v313);
                                          v302[1] = 0LL;
                                        }
                                        v315 = (void *)v302[3];
                                        if ( v315 )
                                        {
                                          v316 = GetProcessHeap();
                                          HeapFree(v316, 0, v315);
                                          v302[3] = 0LL;
                                        }
                                        v317 = (void *)v302[5];
                                        if ( v317 )
                                        {
                                          v318 = GetProcessHeap();
                                          HeapFree(v318, 0, v317);
                                          v302[5] = 0LL;
                                        }
                                        v319 = GetProcessHeap();
                                        HeapFree(v319, 0, v302);
                                      }
                                      goto LABEL_444;
                                    }
                                  }
                                }
                              }
                            }
                          }
LABEL_530:
                          v402 = v1606;
                          if ( v1606 )
                          {
                            v403 = GetProcessHeap();
                            HeapFree(v403, 0, v402);
                          }
                          v404 = v1695;
                          if ( v1695 )
                          {
                            v405 = (void *)*((_QWORD *)v1695 + 1);
                            if ( v405 )
                            {
                              v406 = GetProcessHeap();
                              HeapFree(v406, 0, v405);
                              v404[1] = 0LL;
                            }
                            v407 = (void *)v404[3];
                            if ( v407 )
                            {
                              v408 = GetProcessHeap();
                              HeapFree(v408, 0, v407);
                              v404[3] = 0LL;
                            }
                            v409 = (void *)v404[5];
                            if ( v409 )
                            {
                              v410 = GetProcessHeap();
                              HeapFree(v410, 0, v409);
                              v404[5] = 0LL;
                            }
                            v411 = GetProcessHeap();
                            HeapFree(v411, 0, v404);
                            v1695 = 0LL;
                          }
                          v412 = (void *)v1579;
                          if ( v1579 )
                          {
                            v413 = GetProcessHeap();
                            HeapFree(v413, 0, v412);
                          }
                          v414 = v1608;
                          if ( v1608 )
                          {
                            v415 = GetProcessHeap();
                            HeapFree(v415, 0, v414);
                          }
                          v416 = v1617;
                          if ( v1617 )
                          {
                            v417 = (void *)*((_QWORD *)v1617 + 1);
                            if ( v417 )
                            {
                              v418 = GetProcessHeap();
                              HeapFree(v418, 0, v417);
                              v416[1] = 0LL;
                            }
                            v419 = (void *)v416[3];
                            if ( v419 )
                            {
                              v420 = GetProcessHeap();
                              HeapFree(v420, 0, v419);
                              v416[3] = 0LL;
                            }
                            v421 = (void *)v416[5];
                            if ( v421 )
                            {
                              v422 = GetProcessHeap();
                              HeapFree(v422, 0, v421);
                              v416[5] = 0LL;
                            }
                            v423 = GetProcessHeap();
                            HeapFree(v423, 0, v416);
                          }
                          v424 = (void *)v1573;
                          if ( v1573 )
                          {
                            v425 = GetProcessHeap();
                            HeapFree(v425, 0, v424);
                          }
                          if ( LastError < 0 )
                            goto LABEL_639;
                          if ( (_DWORD)v1630 )
                          {
                            if ( v1631 )
                            {
                              v1580 = (SIZE_T)v1631;
                              LastError = RtlULongLongAdd((unsigned __int64)v1631, 4LL, &v1580);
                              if ( LastError < 0 )
                              {
                                v427 = v1713;
                                v428 = v1777;
                              }
                              else
                              {
                                v428 = (int *)v1580;
                                v1713 = v427;
                                if ( !v427 )
                                  v428 = 0LL;
                                v1777 = v428;
                              }
                              if ( LastError >= 0 )
                              {
                                if ( v427 != v426 )
                                  goto LABEL_638;
                                v1632 = *v428;
                              }
                            }
                            else
                            {
                              LastError = -1073741811;
                            }
                            if ( LastError < 0 )
                              goto LABEL_639;
                            LastError = v1632;
                            if ( v1632 == -805306333 )
                              LastError = -2147024774;
                            v1632 = LastError;
                            if ( LastError != -2147024774 && LastError < 0 )
                              goto LABEL_639;
                            if ( (_DWORD)v1630 == 6 )
                            {
                              if ( v1631 )
                              {
                                v429 = (unsigned __int64)v1631;
                                m = (SIZE_T)v1631;
                                do
                                {
                                  LastError = RtlULongLongAdd(v429, 4LL, &m);
                                  if ( LastError < 0 )
                                    goto LABEL_582;
                                  LastError = RtlULongLongAdd(m, v430, &m);
                                  if ( LastError < 0 )
                                    goto LABEL_582;
                                  v429 = m;
                                }
                                while ( v431 == -1 );
                                LastError = RtlULongLongAdd(m, 4LL, &m);
                                if ( LastError < 0 )
                                {
LABEL_582:
                                  v432 = v1714;
                                  v433 = v1778;
                                  goto LABEL_583;
                                }
                                v433 = (_QWORD *)m;
                                v1714 = v432;
                                if ( !v432 )
                                  v433 = 0LL;
                                v1778 = v433;
LABEL_583:
                                if ( LastError >= 0 )
                                {
                                  if ( v432 != 8 )
                                    goto LABEL_638;
                                  v1783 = *v433;
                                }
                              }
                              else
                              {
                                LastError = -1073741811;
                              }
                              if ( LastError < 0 )
                                goto LABEL_639;
                              if ( v1631 )
                              {
                                v434 = (unsigned __int64)v1631;
                                m = (SIZE_T)v1631;
                                do
                                {
                                  LastError = RtlULongLongAdd(v434, 4LL, &m);
                                  if ( LastError < 0 )
                                    goto LABEL_597;
                                  LastError = RtlULongLongAdd(m, v435, &m);
                                  if ( LastError < 0 )
                                    goto LABEL_597;
                                  v434 = m;
                                }
                                while ( (unsigned int)(v436 + 1) < 2 );
                                LastError = RtlULongLongAdd(m, 4LL, &m);
                                if ( LastError < 0 )
                                {
LABEL_597:
                                  v437 = v1715;
                                  v438 = v1779;
                                  goto LABEL_598;
                                }
                                v438 = (_DWORD *)m;
                                v1715 = v437;
                                if ( !v437 )
                                  v438 = 0LL;
                                v1779 = v438;
LABEL_598:
                                if ( LastError >= 0 )
                                {
                                  if ( v437 != 4 )
                                    goto LABEL_638;
                                  v1719 = *v438;
                                }
                              }
                              else
                              {
                                LastError = -1073741811;
                              }
                              if ( LastError < 0 )
                              {
LABEL_639:
                                v18 = v1570;
                                v15 = v1571;
                                goto LABEL_75;
                              }
                              if ( !v1631 )
                              {
                                LastError = -1073741811;
                                goto LABEL_639;
                              }
                              v439 = (unsigned __int64)v1631;
                              m = (SIZE_T)v1631;
                              do
                              {
                                LastError = RtlULongLongAdd(v439, 4LL, &m);
                                if ( LastError < 0 )
                                  goto LABEL_612;
                                LastError = RtlULongLongAdd(m, v440, &m);
                                if ( LastError < 0 )
                                  goto LABEL_612;
                                v439 = m;
                              }
                              while ( (unsigned int)(v441 + 1) < 3 );
                              LastError = RtlULongLongAdd(m, 4LL, &m);
                              if ( LastError < 0 )
                              {
LABEL_612:
                                v443 = v1780;
                                goto LABEL_613;
                              }
                              v443 = (const void *)m;
                              v1720 = v442;
                              if ( !v442 )
                                v443 = 0LL;
                              v1780 = v443;
LABEL_613:
                              if ( LastError < 0 )
                                goto LABEL_639;
                              v444 = (unsigned __int64)v1631;
                              m = (SIZE_T)v1631;
                              do
                              {
                                LastError = RtlULongLongAdd(v444, 4LL, &m);
                                if ( LastError < 0 )
                                  goto LABEL_622;
                                LastError = RtlULongLongAdd(m, v445, &m);
                                if ( LastError < 0 )
                                  goto LABEL_622;
                                v444 = m;
                              }
                              while ( (unsigned int)(v446 + 1) < 4 );
                              LastError = RtlULongLongAdd(m, 4LL, &m);
                              if ( LastError < 0 )
                              {
LABEL_622:
                                v447 = v1716;
                                v448 = v1781;
                                goto LABEL_623;
                              }
                              v448 = (_DWORD *)m;
                              v1716 = v447;
                              if ( !v447 )
                                v448 = 0LL;
                              v1781 = v448;
LABEL_623:
                              if ( LastError < 0 )
                              {
LABEL_626:
                                if ( LastError >= 0 )
                                {
                                  v449 = (unsigned int *)v1631;
                                  m = (SIZE_T)v1631;
                                  do
                                  {
                                    v450 = *v449;
                                    LastError = RtlULongLongAdd((unsigned __int64)v449, 4LL, &m);
                                    if ( LastError < 0 )
                                      goto LABEL_635;
                                    LastError = RtlULongLongAdd(m, v450, &m);
                                    if ( LastError < 0 )
                                      goto LABEL_635;
                                    v449 = (unsigned int *)m;
                                  }
                                  while ( (unsigned int)(v453 + 1) < 5 );
                                  LastError = RtlULongLongAdd(m, 4LL, &m);
                                  if ( LastError < 0 )
                                  {
LABEL_635:
                                    v454 = v1718;
                                    v455 = v1782;
                                    goto LABEL_636;
                                  }
                                  v455 = (_DWORD *)m;
                                  v1718 = v454;
                                  if ( !v454 )
                                    v455 = 0LL;
                                  v1782 = v455;
LABEL_636:
                                  if ( LastError < 0 )
                                  {
                                    v456 = v1689;
                                  }
                                  else
                                  {
                                    if ( v454 != 4 )
                                      goto LABEL_638;
                                    v456 = *v455;
                                    v1689 = *v455;
                                  }
                                  if ( LastError >= 0 )
                                  {
                                    if ( v1757 == v1783 )
                                    {
                                      v1671 = v1719;
                                      v1670 = v451;
                                      v1639 = v456;
                                      if ( v451 <= 4 && v452 <= 4 )
                                      {
                                        memcpy_0((void *)v1607, v443, v452);
                                        if ( v1632 )
                                          LastError = v1632;
                                      }
                                      else
                                      {
                                        LastError = -2147024774;
                                      }
                                      goto LABEL_639;
                                    }
                                    goto LABEL_644;
                                  }
                                }
                                v18 = v1570;
                                goto LABEL_652;
                              }
                              if ( v447 == 4 )
                              {
                                v1717 = *v448;
                                goto LABEL_626;
                              }
LABEL_638:
                              LastError = -1073741789;
                              goto LABEL_639;
                            }
                          }
LABEL_644:
                          LastError = -1073425151;
                          goto LABEL_639;
                        }
                      }
                    }
                    else
                    {
                      v130 = RtlUIntAdd(4u, 4, &v1569);
                      v131 = v1646;
                      LastError = v130;
                      if ( v130 >= 0 )
                        v131 = (int)v1569;
                      v1646 = v131;
                      if ( v130 >= 0 )
                      {
                        LastError = RtlUIntAdd(HIDWORD(v1577), v131, (_DWORD *)&v1577 + 1);
                        if ( LastError >= 0 )
                        {
                          LODWORD(v1577) = v1577 + 1;
                          goto LABEL_206;
                        }
                      }
                    }
                    v18 = (unsigned __int8 *)v20;
LABEL_652:
                    v15 = v1571;
                    goto LABEL_75;
                  }
LABEL_73:
                  v15 = v1571;
                  goto LABEL_74;
                }
              }
            }
LABEL_653:
            v15 = (unsigned __int8 *)v23;
            goto LABEL_74;
          }
        }
      }
    }
LABEL_54:
    v15 = (unsigned __int8 *)v23;
LABEL_74:
    v18 = (unsigned __int8 *)v20;
  }
LABEL_75:
  v52 = lpMem;
  v1577 = 0LL;
  if ( lpMem )
  {
    v53 = GetProcessHeap();
    HeapFree(v53, 0, v52);
    lpMem = 0LL;
  }
  v54 = v1631;
  v1630 = 0LL;
  if ( v1631 )
  {
    v55 = GetProcessHeap();
    HeapFree(v55, 0, v54);
    v1631 = 0LL;
  }
  if ( v18 )
  {
    v56 = GetProcessHeap();
    HeapFree(v56, 0, v18);
  }
  if ( v15 )
  {
    v57 = GetProcessHeap();
    HeapFree(v57, 0, v15);
  }
  if ( LastError < 0 )
    goto LABEL_1057;
  if ( v1639 )
  {
    v58 = 0LL;
    v1570 = 0LL;
    v59 = 0LL;
    v1758 = 160LL;
    v1604 = 0LL;
    v1605 = 0LL;
    v1692 = 0LL;
    v1693 = 0LL;
    v1642 = 0;
    v1784 = &unk_1805EC690;
    v60 = GetProcessHeap();
    v61 = HeapAlloc(v60, 8u, 0xA0uLL);
    if ( !v61 )
    {
LABEL_684:
      v472 = v1605;
      v1604 = 0LL;
      if ( v1605 )
      {
        v473 = GetProcessHeap();
        HeapFree(v473, 0, v472);
        v1605 = 0LL;
      }
      v474 = v1693;
      v1692 = 0LL;
      if ( v1693 )
      {
        v475 = GetProcessHeap();
        HeapFree(v475, 0, v474);
        v1693 = 0LL;
      }
      if ( v58 )
      {
        v476 = GetProcessHeap();
        HeapFree(v476, 0, v58);
      }
      if ( v59 )
      {
        v477 = GetProcessHeap();
        HeapFree(v477, 0, v59);
      }
      goto LABEL_692;
    }
    memcpy_0(v61, v1784, v1758);
    v62 = (unsigned int)v1758;
    v58 = (unsigned __int8 *)v61;
    v1571 = (unsigned __int8 *)v61;
    v1759 = 8LL;
    v1785 = &unk_1805EC5E0;
    v63 = GetProcessHeap();
    v64 = HeapAlloc(v63, 8u, 8uLL);
    v1596 = (size_t)v64;
    if ( !v64 )
    {
LABEL_683:
      v59 = v1570;
      goto LABEL_684;
    }
    memcpy_0(v64, v1785, v1759);
    v65 = v1759;
    v1570 = (unsigned __int8 *)v64;
    v1786 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v1569) < 0
      || (v1653 = (int)v1569, (int)RtlUIntAdd(0, (int)v1569, &dwBytes) < 0)
      || (int)RtlUIntAdd(v66, v62, &v1569) < 0
      || (v1653 = (int)v1569, v67 = RtlUIntAdd(dwBytes, (int)v1569, &dwBytes), (v69 | v67) < 0)
      || (int)RtlUIntAdd(v68, v65, &v1569) < 0
      || (v1653 = (int)v1569, v70 = RtlUIntAdd(dwBytes, (int)v1569, &dwBytes), (v72 | v70) < 0)
      || (int)RtlUIntAdd(v71, v71 + 4, &v1569) < 0
      || (v1653 = (int)v1569, v73 = RtlUIntAdd(dwBytes, (int)v1569, &dwBytes), (v74 | v73) < 0) )
    {
      v58 = (unsigned __int8 *)v61;
      v59 = (unsigned __int8 *)v64;
      goto LABEL_684;
    }
    HIDWORD(v1604) = dwBytes;
    v75 = dwBytes;
    v76 = GetProcessHeap();
    v77 = HeapAlloc(v76, 8u, v75);
    if ( !v77 )
      goto LABEL_1055;
    v1605 = v77;
    LODWORD(v1604) = 0;
    v1722 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v77, 4LL, &v1591) < 0
      || v79 + 2 > (_DWORD *)((char *)v79 + HIDWORD(v1604)) )
    {
      goto LABEL_682;
    }
    v80 = v1591;
    *v79 = v78;
    *v80 = v1722;
    v81 = v1604 + 1;
    LODWORD(v1604) = v1604 + 1;
    if ( (_DWORD)v62 )
    {
      if ( !v1605 )
      {
        if ( (int)RtlUIntAdd(4u, v62, &v1569) < 0 )
          goto LABEL_682;
        v1724 = (int)v1569;
        if ( (int)RtlUIntAdd(HIDWORD(v1604), (int)v1569, (_DWORD *)&v1604 + 1) < 0 )
          goto LABEL_682;
        v81 = v1604 + 1;
        LODWORD(v1604) = v1604 + 1;
LABEL_665:
        if ( !v65 )
        {
          v468 = -1073741811;
LABEL_678:
          if ( v468 < 0 )
            goto LABEL_682;
LABEL_679:
          v1787 = v1786;
          if ( v1605 )
          {
            v479 = (int *)v1605;
            v1573 = (SIZE_T)v1605;
            if ( v81 )
            {
              while ( (int)RtlUIntAdd(4u, *v479, &v1569) >= 0 )
              {
                v1728 = (int)v1569;
                if ( (int)RtlULongLongAdd(v480, (unsigned int)v1569, &v1573) < 0 )
                  break;
                v479 = (int *)v1573;
                if ( v482 + 1 >= v481 )
                  goto LABEL_697;
              }
              goto LABEL_682;
            }
LABEL_697:
            if ( (int)RtlULongLongAdd((unsigned __int64)v479, 4LL, &v1591) < 0
              || v483 + 3 > (_DWORD *)((char *)v1605 + HIDWORD(v1604)) )
            {
              goto LABEL_682;
            }
            v484 = v1591;
            *v483 = 8;
            *v484 = v1787;
          }
          else
          {
            if ( (int)RtlUIntAdd(4u, 8, &v1569) < 0 )
              goto LABEL_682;
            v1728 = (int)v1569;
            if ( (int)RtlUIntAdd(HIDWORD(v1604), (int)v1569, (_DWORD *)&v1604 + 1) < 0 )
              goto LABEL_682;
          }
          LODWORD(v1604) = v1604 + 1;
          if ( (int)RtlUIntAdd(4u, 4, &v1569) >= 0 )
          {
            v1732 = (int)v1569;
            if ( (int)RtlUIntAdd(v485, 8, &v1585) >= 0 )
            {
              v1732 = (int)v1585;
              if ( (int)RtlUIntAdd(v486, (int)v1585, &v1569) >= 0 )
              {
                v487 = 0LL;
                v1606 = 0LL;
                v488 = 0;
                v1694 = 0LL;
                v1617 = 0LL;
                v489 = 0LL;
                LODWORD(v1585) = 0;
                v1579 = 0LL;
                v1611 = 0;
                m = 0LL;
                v1608 = 0LL;
                v1625 = 0;
                v1760 = __rdtsc();
                v1620 = 8;
                v490 = RtlUIntAdd(8u, SHIDWORD(v1604), &v1620);
                if ( v490 >= 0 )
                {
                  v491 = (v1620 + 7) & 0xFFFFFFF8;
                  if ( v491 >= v1620 )
                  {
                    v1620 = (v1620 + 7) & 0xFFFFFFF8;
                    v492 = v491;
                    v493 = GetProcessHeap();
                    v494 = HeapAlloc(v493, 8u, v492);
                    if ( v494 )
                    {
                      *v494 = v1604;
                      v1572 = (SIZE_T)v494;
                      v490 = RtlULongLongAdd((unsigned __int64)v494, 4LL, &v1572);
                      if ( v490 >= 0 )
                      {
                        v496 = v1572;
                        *(_DWORD *)v1572 = HIDWORD(v1604);
                        v490 = RtlULongLongAdd(v496, v495, &v1572);
                        if ( v490 >= 0 )
                        {
                          *(_QWORD *)((char *)v494 + v1620 - 8) = v1760;
                          memcpy_0((void *)v1572, v1605, HIDWORD(v1604));
                          v488 = v1620;
                          v1606 = v494;
                          v494 = 0LL;
                        }
                      }
                      if ( v494 )
                      {
                        v497 = GetProcessHeap();
                        HeapFree(v497, 0, v494);
                      }
                      v487 = (unsigned __int8 *)v1606;
                    }
                    else
                    {
                      v490 = -1073741801;
                      v487 = 0LL;
                    }
                  }
                  else
                  {
                    v490 = -1073741675;
                  }
                }
                v498 = v490 | 0x10000000;
                if ( v498 < 0 )
                  goto LABEL_841;
                v1789 = 0LL;
                v499 = 0LL;
                v1790 = 0LL;
                v1791 = 0LL;
                v1792 = 0LL;
                v1729 = 0LL;
                v1788 = 0LL;
                pcchLength = 0LL;
                if ( v487 )
                {
                  v501 = v488;
                  v1580 = v488;
                  if ( v488
                    && (v1601 = v488 + 8LL,
                        v502 = DirectUI::HAlloc((DirectUI *)v1601),
                        v1573 = (SIZE_T)v502,
                        v503 = 0,
                        v502) )
                  {
                    for ( k = 0LL; k < v488; ++k )
                      v503 ^= v487[k];
                    v505 = v487;
                    LODWORD(v1572) = 0;
                    v506 = -1;
                    LODWORD(dwBytes) = 0;
                    v507 = v502;
                    v1587 = -1;
                    v508 = 0;
                    v1598 = 0;
                    v509 = v501 & 7;
                    if ( (v501 & 7) != 0 )
                    {
                      v510 = 0;
                      LODWORD(v1572) = 0;
                      v511 = 0;
                      LODWORD(dwBytes) = 0;
                      v512 = 56;
                      do
                      {
                        v513 = *v505;
                        if ( v511 >= 4 )
                        {
                          v514 = dwBytes;
                          v510 |= v513 << v512;
                        }
                        else
                        {
                          v514 = (v513 << (v512 - 32)) | dwBytes;
                          LODWORD(dwBytes) = v514;
                        }
                        ++v511;
                        v512 -= 8;
                        ++v505;
                      }
                      while ( v511 < v509 );
                      LODWORD(v1572) = v510;
                      v515 = v510 ^ 0x42F6B18D;
                      v508 = v514 ^ 0xB17A307A;
                      v1587 = v515;
                      v1598 = v514 ^ 0xB17A307A;
                      v516 = 0;
                      if ( (v501 & 7) != 0 )
                      {
                        do
                        {
                          if ( v516 >= 4 )
                          {
                            v515 = __ROL4__(v515, 8);
                            *v507 = v515;
                          }
                          else
                          {
                            v508 = __ROL4__(v508, 8);
                            *v507 = v508;
                          }
                          ++v516;
                          ++v507;
                        }
                        while ( v516 < v509 );
                        v508 = v1598;
                        v515 = v1587;
                      }
                      v517 = v509 - 4;
                      if ( v517 <= 0 )
                      {
                        v506 = 0;
                        v1587 = 0;
                        if ( v517 < 0 )
                        {
                          v508 = v508 >> (-8 * v517) << (-8 * v517);
                          v1598 = v508;
                        }
                      }
                      else
                      {
                        v506 = v515 >> (8 * (4 - v517)) << (8 * (4 - v517));
                        v1587 = v506;
                      }
                    }
                    v518 = v501 >> 3;
                    if ( v501 >> 3 )
                    {
                      v519 = v1572;
                      v520 = v507 + 7;
                      v521 = dwBytes;
                      v522 = v505 + 2;
                      v523 = v518;
                      do
                      {
                        v524 = *(v522 - 1) | (*(v522 - 2) << 8);
                        v525 = v522[2] << 8;
                        v526 = *v522;
                        v522 += 8;
                        v527 = *(v522 - 7) | ((v526 | (v524 << 8)) << 8);
                        v528 = *(v522 - 3) | ((*(v522 - 4) | ((*(v522 - 5) | v525) << 8)) << 8);
                        v529 = v528 ^ v506;
                        v530 = v508 ^ v527 ^ (v529 - 19032) ^ 0xC81ECB17;
                        v531 = (__ROR4__(v530, 7) + 45493 * __ROR4__(v508 ^ v527 ^ (v529 - 19032), 15)) ^ v529;
                        v532 = (51991 * __ROR4__(v531 - 1313519016, 9) - __ROR4__(v531, 10)) ^ v530;
                        v533 = (__ROL4__(v532, 5) + 51230 * __ROL4__(v532 ^ 0xCB17, 4)) ^ v531;
                        v534 = (-937506025 - (v533 ^ 0xB1B54A58)) ^ v532;
                        v535 = (45493 * (v534 - 19032) - (v534 >> 6)) ^ v533;
                        v536 = (19032 * (__ROR4__(v535, 15) ^ 0xCB17)) ^ v534;
                        v537 = (51991 * (__ROR4__(~v536, 3) + 51230)) ^ v535;
                        v538 = (v537 + 937486993) ^ v536;
                        v539 = (45493 * (v538 ^ 0xC81E)) ^ __ROR4__(v538, 10) ^ v537;
                        v540 = __ROR4__(v539, 3) ^ (51991 * __ROL4__(v539 ^ 0x4A58, 6)) ^ v538;
                        v541 = (19032 * (__ROR4__(v540, 15) - 51230)) ^ v539;
                        v542 = (v541 >> 15) ^ (19032 * __ROL4__(v541 - 51991, 3)) ^ (v541 >> 1) ^ (19032
                                                                                                 * (v541 ^ 0xC81E)) ^ v540;
                        v543 = (45493 * (v542 - 51991) - (v542 >> 13)) ^ v541;
                        v544 = __ROR4__(v543, 11) ^ (51991 * __ROR4__(-1313519016 - v543, 9)) ^ v542;
                        v545 = (v544 + 1313467786) ^ v543;
                        v546 = (19032 * (v545 ^ 0xB1B5) - __ROR4__(v545, 7)) ^ v544;
                        v547 = (45493 * __ROL4__(v546 ^ 0xC81E, 4) - __ROR4__(v546, 16)) ^ v545;
                        v548 = (__ROR4__(v547, 4) + 51991 * __ROR4__(-1313519016 - v547, 10)) ^ v546;
                        v549 = __ROR4__(v548, 9) ^ (51230 * __ROR4__(v548 + 1313519016, 4)) ^ v547;
                        v550 = (19032 * __ROL4__(v549 ^ 0xC81ECB17, 8) - __ROL4__(v549, 2)) ^ v548;
                        v551 = (45493 * __ROR4__(-937506025 - v550, 11) - __ROR4__(v550, 12)) ^ v549;
                        v552 = (v551 >> 8) ^ (51991 * (v551 ^ 0xB1B5)) ^ v550;
                        v1598 = v521 ^ v552;
                        v521 = v527;
                        v1587 = v519 ^ v552 ^ v551 ^ 0x79AB814F;
                        v519 = v528;
                        *(v520 - 4) = v1598;
                        v1598 = __ROR4__(v1598, 8);
                        *v520 = v1587;
                        v520 += 8;
                        v1587 = __ROR4__(v1587, 8);
                        *(v520 - 13) = v1598;
                        v1598 = __ROR4__(v1598, 8);
                        *(v520 - 9) = v1587;
                        v1587 = __ROR4__(v1587, 8);
                        *(v520 - 14) = v1598;
                        v1598 = __ROR4__(v1598, 8);
                        *(v520 - 10) = v1587;
                        v1587 = __ROR4__(v1587, 8);
                        *(v520 - 15) = v1598;
                        *(v520 - 11) = v1587;
                        v508 = __ROR4__(v1598, 8);
                        v506 = __ROR4__(v1587, 8);
                        v1598 = v508;
                        v1587 = v506;
                        --v523;
                      }
                      while ( v523 );
                      v4 = (WCHAR *)nn;
                      v17 = -2147024882;
                      v499 = (_QWORD *)pcchLength;
                      v501 = v1580;
                    }
                    v553 = (void *)v1573;
                    *(_QWORD *)(v1573 + v501) = v503;
                    v554 = v1601;
                    v1788 = v1601;
                    v1729 = v553;
                    v1789 = &qword_1805EC5E8;
                    v1790 = 8LL;
                    v1792 = 160LL;
                    v1791 = xmmword_1805EC5F0;
                    v555 = GetProcessHeap();
                    v556 = HeapAlloc(v555, 8u, 0x30uLL);
                    if ( v556 )
                    {
                      *(_DWORD *)v556 = v554;
                      v557 = GetProcessHeap();
                      v558 = HeapAlloc(v557, 8u, v554);
                      if ( !v558 )
                        goto LABEL_744;
                      v556[1] = v558;
                      memcpy_0(v558, v553, v554);
                      *((_DWORD *)v556 + 4) = 160;
                      v559 = GetProcessHeap();
                      v560 = HeapAlloc(v559, 8u, 0xA0uLL);
                      if ( !v560 )
                        goto LABEL_744;
                      v556[3] = v560;
                      *v560 = xmmword_1805EC5F0[0];
                      v560[1] = xmmword_1805EC5F0[1];
                      v560[2] = xmmword_1805EC5F0[2];
                      v560[3] = xmmword_1805EC5F0[3];
                      v560[4] = xmmword_1805EC5F0[4];
                      v560[5] = xmmword_1805EC5F0[5];
                      v560[6] = xmmword_1805EC5F0[6];
                      v560[7] = xmmword_1805EC5F0[7];
                      v560[8] = xmmword_1805EC5F0[8];
                      v560[9] = xmmword_1805EC5F0[9];
                      *((_DWORD *)v556 + 8) = 8;
                      v561 = GetProcessHeap();
                      v562 = HeapAlloc(v561, 8u, 8uLL);
                      if ( v562 )
                      {
                        v556[5] = v562;
                        v499 = v556;
                        *v562 = qword_1805EC5E8;
                        v500 = 0;
                        v556 = 0LL;
                      }
                      else
                      {
LABEL_744:
                        v500 = -1073741801;
                      }
                      if ( v556 )
                      {
                        v563 = (void *)v556[1];
                        if ( v563 )
                        {
                          v564 = GetProcessHeap();
                          HeapFree(v564, 0, v563);
                          v556[1] = 0LL;
                        }
                        v565 = (void *)v556[3];
                        if ( v565 )
                        {
                          v566 = GetProcessHeap();
                          HeapFree(v566, 0, v565);
                          v556[3] = 0LL;
                        }
                        v567 = (void *)v556[5];
                        if ( v567 )
                        {
                          v568 = GetProcessHeap();
                          HeapFree(v568, 0, v567);
                          v556[5] = 0LL;
                        }
                        v569 = GetProcessHeap();
                        HeapFree(v569, 0, v556);
                      }
                    }
                    else
                    {
                      v500 = -1073741801;
                    }
                    if ( v500 >= 0 )
                    {
                      v1694 = v499;
                      v499 = 0LL;
                    }
                  }
                  else
                  {
                    v500 = -1073741823;
                  }
                  v570 = v1729;
                  if ( v1729 )
                  {
                    v571 = GetProcessHeap();
                    HeapFree(v571, 0, v570);
                    v1729 = 0LL;
                  }
                  if ( v499 )
                  {
                    v572 = (void *)v499[1];
                    if ( v572 )
                    {
                      v573 = GetProcessHeap();
                      HeapFree(v573, 0, v572);
                      v499[1] = 0LL;
                    }
                    v574 = (void *)v499[3];
                    if ( v574 )
                    {
                      v575 = GetProcessHeap();
                      HeapFree(v575, 0, v574);
                      v499[3] = 0LL;
                    }
                    v576 = (void *)v499[5];
                    if ( v576 )
                    {
                      v577 = GetProcessHeap();
                      HeapFree(v577, 0, v576);
                      v499[5] = 0LL;
                    }
                    v578 = GetProcessHeap();
                    HeapFree(v578, 0, v499);
                  }
                }
                else
                {
                  v500 = -1073741811;
                }
                v498 = v500 | 0x10000000;
                if ( v498 < 0 )
                  goto LABEL_1048;
                v579 = (const void **)v1694;
                LODWORD(dwBytes) = 4;
                v580 = RtlUIntAdd(4u, *(_DWORD *)v1694, &dwBytes);
                if ( v580 < 0
                  || (v580 = RtlUIntAdd(dwBytes, 4, &dwBytes), v580 < 0)
                  || (v580 = RtlUIntAdd(dwBytes, *((_DWORD *)v579 + 4), &dwBytes), v580 < 0)
                  || (v580 = RtlUIntAdd(dwBytes, 4, &dwBytes), v580 < 0) )
                {
                  v581 = v1657;
                }
                else
                {
                  v580 = RtlUIntAdd(dwBytes, *((_DWORD *)v579 + 8), &dwBytes);
                  v581 = v1657;
                  if ( v580 >= 0 )
                    v581 = dwBytes;
                  v1657 = v581;
                }
                if ( v580 >= 0 )
                {
                  v582 = v581;
                  v583 = GetProcessHeap();
                  v584 = HeapAlloc(v583, 8u, v582);
                  if ( v584 )
                  {
                    *v584 = *(_DWORD *)v579;
                    v1572 = (SIZE_T)v584;
                    v580 = RtlULongLongAdd((unsigned __int64)v584, 4LL, &v1572);
                    if ( v580 >= 0 )
                    {
                      memcpy_0((void *)v1572, v579[1], *(unsigned int *)v579);
                      v580 = RtlULongLongAdd(v1572, *(unsigned int *)v579, &v1572);
                      if ( v580 >= 0 )
                      {
                        v585 = v1572;
                        *(_DWORD *)v1572 = *((_DWORD *)v579 + 4);
                        v580 = RtlULongLongAdd(v585, 4LL, &v1572);
                        if ( v580 >= 0 )
                        {
                          memcpy_0((void *)v1572, v579[3], *((unsigned int *)v579 + 4));
                          v580 = RtlULongLongAdd(v1572, *((unsigned int *)v579 + 4), &v1572);
                          if ( v580 >= 0 )
                          {
                            v586 = v1572;
                            *(_DWORD *)v1572 = *((_DWORD *)v579 + 8);
                            v580 = RtlULongLongAdd(v586, 4LL, &v1572);
                            if ( v580 >= 0 )
                            {
                              memcpy_0((void *)v1572, v579[5], *((unsigned int *)v579 + 8));
                              v580 = RtlULongLongAdd(v1572, *((unsigned int *)v579 + 8), &v1572);
                              if ( v580 >= 0 )
                              {
                                v1617 = v584;
                                v584 = 0LL;
                                LODWORD(v1585) = v1657;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v584 )
                    {
                      v587 = GetProcessHeap();
                      HeapFree(v587, 0, v584);
                    }
                  }
                  else
                  {
                    v580 = -1073741801;
                  }
                }
                v498 = v580 | 0x10000000;
                if ( v498 < 0 )
                  goto LABEL_1048;
                v1793 = 0LL;
                v1735 = 0;
                v588 = 0;
                v1794 = 0LL;
                v1736 = 0;
                v1652 = 8;
                v589 = RtlUIntAdd(8u, (int)v1569, &v1652);
                v498 = v589 | 0x10000000;
                if ( v589 >= 0 )
                {
                  v591 = (v1652 + 7) & 0xFFFFFFF8;
                  if ( v591 >= v1652 )
                  {
                    v1690 = (v1652 + 7) & 0xFFFFFFF8;
                    v592 = RtlUIntAdd(v591, v590, &v1690);
                    v593 = v1691;
                    v498 = v592;
                    if ( v592 >= 0 )
                      v593 = v1690;
                    v1691 = v593;
                  }
                  else
                  {
                    v498 = -1073741675;
                  }
                  if ( v498 < 0 )
                    goto LABEL_1048;
                  if ( v1605 && (unsigned int)v1604 > 1 )
                  {
                    v594 = (unsigned int *)v1605;
                    v1569 = (unsigned int *)v1605;
                    v489 = 0LL;
                    while ( 1 )
                    {
                      v595 = *v594;
                      v498 = RtlULongLongAdd((unsigned __int64)v594, 4LL, &v1569);
                      if ( v498 < 0 )
                        break;
                      v498 = RtlULongLongAdd((unsigned __int64)v1569, v595, &v1569);
                      if ( v498 < 0 )
                        break;
                      v594 = v1569;
                      if ( v596 != -1 )
                      {
                        v498 = RtlULongLongAdd((unsigned __int64)v1569, 4LL, &v1569);
                        if ( v498 >= 0 )
                        {
                          v598 = v1569;
                          v1735 = v597;
                          if ( !v597 )
                            v598 = 0LL;
                          v1793 = v598;
                        }
                        break;
                      }
                    }
                    if ( v498 >= 0 )
                    {
                      if ( (unsigned int)v1604 > 2 )
                      {
                        v599 = (unsigned int *)v1605;
                        v1569 = (unsigned int *)v1605;
                        while ( 1 )
                        {
                          v600 = *v599;
                          v498 = RtlULongLongAdd((unsigned __int64)v599, 4LL, &v1569);
                          if ( v498 < 0 )
                            break;
                          v498 = RtlULongLongAdd((unsigned __int64)v1569, v600, &v1569);
                          if ( v498 < 0 )
                            break;
                          v599 = v1569;
                          if ( (unsigned int)(v602 + 1) >= 2 )
                          {
                            v498 = RtlULongLongAdd((unsigned __int64)v1569, 4LL, &v1569);
                            if ( v498 >= 0 )
                            {
                              v604 = v1569;
                              v588 = v603;
                              if ( !v603 )
                                v604 = 0LL;
                              v1736 = v603;
                              v1794 = v604;
                            }
                            break;
                          }
                        }
                        if ( v498 >= 0 )
                        {
                          LODWORD(dwBytes) = 4;
                          v498 = RtlUIntAdd(4u, v601, &dwBytes);
                          if ( v498 < 0
                            || (v498 = RtlUIntAdd(dwBytes, v605, &dwBytes), v498 < 0)
                            || (v498 = RtlUIntAdd(dwBytes, v606, &dwBytes), v498 < 0)
                            || (v498 = RtlUIntAdd(dwBytes, 4, &dwBytes), v498 < 0) )
                          {
                            v607 = v1669;
                          }
                          else
                          {
                            v498 = RtlUIntAdd(dwBytes, v588, &dwBytes);
                            v607 = v1669;
                            if ( v498 >= 0 )
                              v607 = dwBytes;
                            v1669 = v607;
                          }
                          if ( v498 >= 0 )
                          {
                            if ( v607 > 0x400000 )
                            {
                              v498 = -2147418113;
LABEL_841:
                              v613 = v1606;
                              if ( v1606 )
                              {
                                v614 = GetProcessHeap();
                                HeapFree(v614, 0, v613);
                              }
                              v615 = v1694;
                              if ( v1694 )
                              {
                                v616 = (void *)*((_QWORD *)v1694 + 1);
                                if ( v616 )
                                {
                                  v617 = GetProcessHeap();
                                  HeapFree(v617, 0, v616);
                                  v615[1] = 0LL;
                                }
                                v618 = (void *)v615[3];
                                if ( v618 )
                                {
                                  v619 = GetProcessHeap();
                                  HeapFree(v619, 0, v618);
                                  v615[3] = 0LL;
                                }
                                v620 = (void *)v615[5];
                                if ( v620 )
                                {
                                  v621 = GetProcessHeap();
                                  HeapFree(v621, 0, v620);
                                  v615[5] = 0LL;
                                }
                                v622 = GetProcessHeap();
                                HeapFree(v622, 0, v615);
                                v1694 = 0LL;
                              }
                              v623 = v1617;
                              if ( v1617 )
                              {
                                v624 = GetProcessHeap();
                                HeapFree(v624, 0, v623);
                              }
                              v625 = (void *)v1579;
                              if ( v1579 )
                              {
                                v626 = GetProcessHeap();
                                HeapFree(v626, 0, v625);
                              }
                              if ( v489 )
                              {
                                v627 = (void *)v489[1];
                                if ( v627 )
                                {
                                  v628 = GetProcessHeap();
                                  HeapFree(v628, 0, v627);
                                  v489[1] = 0LL;
                                }
                                v629 = (void *)v489[3];
                                if ( v629 )
                                {
                                  v630 = GetProcessHeap();
                                  HeapFree(v630, 0, v629);
                                  v489[3] = 0LL;
                                }
                                v631 = (void *)v489[5];
                                if ( v631 )
                                {
                                  v632 = GetProcessHeap();
                                  HeapFree(v632, 0, v631);
                                  v489[5] = 0LL;
                                }
                                v633 = GetProcessHeap();
                                HeapFree(v633, 0, v489);
                              }
                              v634 = v1608;
                              if ( v1608 )
                              {
                                v635 = GetProcessHeap();
                                HeapFree(v635, 0, v634);
                              }
                              if ( v498 >= 0 )
                              {
                                if ( (_DWORD)v1692 )
                                {
                                  v636 = (unsigned int *)v1693;
                                  if ( v1693 )
                                  {
                                    v1580 = (SIZE_T)v1693;
                                    if ( (int)RtlULongLongAdd((unsigned __int64)v1693, 4LL, &v1580) >= 0 )
                                    {
                                      v639 = (int *)v1580;
                                      v1776 = v637;
                                      if ( !v637 )
                                        v639 = 0LL;
                                      v1848 = v639;
                                      if ( v637 == 4 )
                                      {
                                        v1642 = *v639;
                                        if ( v1642 >= 0 && v638 > 1 )
                                        {
                                          for ( m = (SIZE_T)v636;
                                                (int)RtlULongLongAdd((unsigned __int64)v636, 4LL, &m) >= 0
                                             && (int)RtlULongLongAdd(m, *v636, &m) >= 0;
                                                v636 = (unsigned int *)m )
                                          {
                                            if ( v640 != -1 )
                                            {
                                              if ( (int)RtlULongLongAdd(m, 4LL, &m) >= 0 )
                                              {
                                                v770 = (_QWORD *)m;
                                                v1796 = v768;
                                                if ( !v768 )
                                                  v770 = v769;
                                                v1851 = v770;
                                                if ( v768 == 8 )
                                                  v1849 = *v770;
                                              }
                                              break;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v58 = v1571;
                              goto LABEL_683;
                            }
                            v1611 = v607;
                          }
                        }
                      }
                      else
                      {
                        v498 = -1073741811;
                      }
                    }
                  }
                  else
                  {
                    v498 = -1073741811;
                  }
                }
                if ( v498 < 0 )
                {
LABEL_1048:
                  v489 = (_QWORD *)m;
                  goto LABEL_841;
                }
                v608 = v1611;
                v609 = 0;
                v610 = GetProcessHeap();
                v611 = (unsigned int *)HeapAlloc(v610, 8u, v608);
                if ( v611 )
                {
                  v612 = v611;
                  v1579 = (size_t)v611;
                }
                else
                {
                  v609 = -1073741801;
                  v612 = 0LL;
                }
                v498 = v609 | 0x10000000;
                if ( v498 < 0 )
                  goto LABEL_840;
                if ( !v1617 || !v612 )
                {
                  v498 = -2147024809;
LABEL_840:
                  v489 = 0LL;
                  goto LABEL_841;
                }
                v1835[0] = v1617;
                v1836 = (int)v1585;
                v1837 = v1611;
                v1835[1] = v612;
                v1838 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v643 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v644 = ((__int64 (__fastcall *)(__int64, _QWORD *))v643)(134LL, v1835);
                  v642 = v1611;
                  v498 = v644 | 0x10000000;
                  if ( v644 >= 0 )
                    v642 = v1837;
                  v1611 = v642;
                }
                else
                {
                  v641 = GetLastError();
                  v498 = v641;
                  if ( v641 > 0 )
                    v498 = (unsigned __int16)v641 | 0x80070000;
                  if ( v498 >= 0 )
                    v498 = -2147467259;
                  v642 = v1611;
                }
                if ( v498 == -805306333 )
                {
                  v498 = -2147024774;
                  goto LABEL_840;
                }
                v489 = 0LL;
                if ( v498 < 0 )
                  goto LABEL_841;
                if ( v642 < 4 )
                  goto LABEL_894;
                v646 = *v612;
                v647 = -1LL;
                LODWORD(v1569) = *v612;
                v648 = -1LL;
                if ( v612 + 1 >= v612 )
                  v648 = (unsigned __int64)(v612 + 1);
                v645 = v612 + 1 < v612 ? 0xC0000095 : 0;
                if ( v612 + 1 >= v612 )
                {
                  if ( v642 - 4 < v646 )
                    goto LABEL_894;
                  v649 = -1LL;
                  v1580 = v646;
                  v650 = v648 + v646;
                  if ( v650 >= v648 )
                    v649 = v648 + v646;
                  v645 = v650 < v648 ? 0xC0000095 : 0;
                  if ( v650 < v648 )
                    goto LABEL_967;
                  v651 = -1;
                  if ( v646 < 0xFFFFFFFC )
                    v651 = v646 + 4;
                  v645 = v646 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                  if ( v646 + 4 < 4 )
                    goto LABEL_967;
                  if ( v642 - v651 < 4 )
                  {
LABEL_894:
                    v645 = -1073741762;
                    goto LABEL_967;
                  }
                  v652 = *(unsigned int *)v649;
                  LODWORD(v1585) = *(_DWORD *)v649;
                  if ( v649 + 4 >= v649 )
                    v647 = v649 + 4;
                  v645 = v649 + 4 < v649 ? 0xC0000095 : 0;
                  v1596 = v647;
                  if ( v649 + 4 >= v649 )
                  {
                    v653 = v651 + 4;
                    v654 = -1;
                    if ( v651 + 4 >= v651 )
                      v654 = v651 + 4;
                    v645 = v653 < v651 ? 0xC0000095 : 0;
                    if ( v653 >= v651 )
                    {
                      if ( v642 - v654 < (unsigned int)v652 )
                      {
LABEL_913:
                        v645 = -1073741762;
                        goto LABEL_967;
                      }
                      v655 = -1LL;
                      v1573 = v652;
                      if ( v647 + v652 >= v647 )
                        v655 = v647 + v652;
                      v645 = v647 + v652 < v647 ? 0xC0000095 : 0;
                      if ( v647 + v652 >= v647 )
                      {
                        v656 = v652 + v654;
                        v657 = -1;
                        if ( (unsigned int)v652 + v654 >= v654 )
                          v657 = v652 + v654;
                        v645 = v656 < v654 ? 0xC0000095 : 0;
                        if ( v656 >= v654 )
                        {
                          if ( v642 - v657 < 4 )
                            goto LABEL_913;
                          v658 = *(_DWORD *)v655;
                          v659 = -1LL;
                          LODWORD(v1572) = *(_DWORD *)v655;
                          if ( v655 + 4 >= v655 )
                            v659 = v655 + 4;
                          v645 = v655 + 4 < v655 ? 0xC0000095 : 0;
                          pcchLength = v659;
                          if ( v655 + 4 >= v655 )
                          {
                            v660 = v657 + 4;
                            v661 = -1;
                            if ( v657 + 4 >= v657 )
                              v661 = v657 + 4;
                            v645 = v660 < v657 ? 0xC0000095 : 0;
                            if ( v660 >= v657 )
                            {
                              if ( v642 - v661 < v658 )
                                goto LABEL_913;
                              v662 = v658 + v661;
                              v663 = -1;
                              if ( v658 + v661 >= v661 )
                                v663 = v658 + v661;
                              v645 = v662 < v661 ? 0xC0000095 : 0;
                              if ( v662 >= v661 )
                              {
                                if ( v642 != v663 || v646 + v658 + (_DWORD)v652 + 12LL != v642 )
                                  goto LABEL_913;
                                v664 = GetProcessHeap();
                                v665 = HeapAlloc(v664, 8u, 0x30uLL);
                                v666 = v665;
                                if ( !v665 )
                                {
                                  v645 = -1073741801;
LABEL_957:
                                  if ( v645 >= 0 )
                                  {
                                    m = (SIZE_T)v489;
                                    v489 = 0LL;
                                  }
                                  if ( v489 )
                                  {
                                    v684 = (void *)v489[1];
                                    if ( v684 )
                                    {
                                      v685 = GetProcessHeap();
                                      HeapFree(v685, 0, v684);
                                      v489[1] = 0LL;
                                    }
                                    v686 = (void *)v489[3];
                                    if ( v686 )
                                    {
                                      v687 = GetProcessHeap();
                                      HeapFree(v687, 0, v686);
                                      v489[3] = 0LL;
                                    }
                                    v688 = (void *)v489[5];
                                    if ( v688 )
                                    {
                                      v689 = GetProcessHeap();
                                      HeapFree(v689, 0, v688);
                                      v489[5] = 0LL;
                                    }
                                    v690 = GetProcessHeap();
                                    HeapFree(v690, 0, v489);
                                  }
                                  goto LABEL_967;
                                }
                                v645 = 0;
                                if ( v648 )
                                {
                                  *(_DWORD *)v665 = (_DWORD)v1569;
                                  v667 = GetProcessHeap();
                                  v668 = HeapAlloc(v667, 8u, v1580);
                                  if ( !v668 )
                                  {
LABEL_937:
                                    v645 = -1073741801;
                                    goto LABEL_949;
                                  }
                                  v666[1] = v668;
                                  memcpy_0(v668, (const void *)v648, v1580);
                                }
                                else
                                {
                                  *(_DWORD *)v665 = 0;
                                  v665[1] = 0LL;
                                }
                                v669 = (const void *)v1596;
                                if ( v1596 )
                                {
                                  *((_DWORD *)v666 + 4) = (_DWORD)v1585;
                                  v670 = GetProcessHeap();
                                  v671 = HeapAlloc(v670, 8u, v1573);
                                  if ( !v671 )
                                    goto LABEL_937;
                                  v666[3] = v671;
                                  v645 = 0;
                                  memcpy_0(v671, v669, v1573);
                                }
                                else
                                {
                                  *((_DWORD *)v666 + 4) = 0;
                                  v666[3] = 0LL;
                                }
                                v672 = (const void *)pcchLength;
                                if ( pcchLength )
                                {
                                  v673 = (unsigned int)v1572;
                                  *((_DWORD *)v666 + 8) = v1572;
                                  v674 = v673;
                                  v1596 = v673;
                                  v675 = GetProcessHeap();
                                  v676 = HeapAlloc(v675, 8u, v674);
                                  if ( !v676 )
                                    goto LABEL_937;
                                  v666[5] = v676;
                                  v645 = 0;
                                  memcpy_0(v676, v672, v1596);
                                }
                                else
                                {
                                  *((_DWORD *)v666 + 8) = 0;
                                  v666[5] = 0LL;
                                }
                                v489 = v666;
                                v666 = 0LL;
LABEL_949:
                                if ( v666 )
                                {
                                  v677 = (void *)v666[1];
                                  if ( v677 )
                                  {
                                    v678 = GetProcessHeap();
                                    HeapFree(v678, 0, v677);
                                    v666[1] = 0LL;
                                  }
                                  v679 = (void *)v666[3];
                                  if ( v679 )
                                  {
                                    v680 = GetProcessHeap();
                                    HeapFree(v680, 0, v679);
                                    v666[3] = 0LL;
                                  }
                                  v681 = (void *)v666[5];
                                  if ( v681 )
                                  {
                                    v682 = GetProcessHeap();
                                    HeapFree(v682, 0, v681);
                                    v666[5] = 0LL;
                                  }
                                  v683 = GetProcessHeap();
                                  HeapFree(v683, 0, v666);
                                }
                                goto LABEL_957;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
LABEL_967:
                v498 = v645 | 0x10000000;
                v489 = (_QWORD *)m;
                if ( v498 < 0 )
                  goto LABEL_841;
                v1761 = 0LL;
                v691 = 0LL;
                v1665 = 0LL;
                v692 = 0;
                LODWORD(v1569) = 0;
                if ( !m )
                {
                  v692 = -1073741811;
                  goto LABEL_1012;
                }
                v693 = *(_QWORD *)(m + 8);
                v1590 = v693;
                if ( !v693 )
                {
                  v692 = -1073741811;
LABEL_1011:
                  v489 = (_QWORD *)m;
LABEL_1012:
                  v498 = v692 | 0x10000000;
                  if ( v498 < 0 )
                    goto LABEL_841;
                  LODWORD(dwBytes) = 0;
                  v1601 = (SIZE_T)v1608;
                  if ( v1625 >= 4 )
                  {
                    LODWORD(v1585) = *(_DWORD *)v1608;
                    v751 = RtlULongLongAdd((unsigned __int64)v1608, 4LL, &v1601);
                    if ( v751 < 0 )
                      goto LABEL_1047;
                    v751 = RtlUIntAdd(0, v750, &dwBytes);
                    if ( v751 < 0 )
                      goto LABEL_1047;
                    if ( v1625 - (unsigned int)dwBytes >= v753 )
                    {
                      v754 = *(unsigned int *)v1601;
                      v751 = RtlULongLongAdd(v1601, v752, &v1601);
                      if ( v751 < 0 )
                        goto LABEL_1047;
                      v751 = RtlUIntAdd(dwBytes, v755, &dwBytes);
                      if ( v751 < 0 )
                        goto LABEL_1047;
                      if ( v1625 - (unsigned int)dwBytes >= (unsigned int)v754 )
                      {
                        v751 = RtlUIntAdd(dwBytes, v754, &dwBytes);
                        if ( v751 < 0 )
                          goto LABEL_1047;
                        v758 = (const void *)v1601;
                        if ( (unsigned __int64)v1625 + v756 >= v1601 + v754 && v756 + v1625 - v754 - v1601 < 8 )
                        {
                          LODWORD(v1572) = v757;
                          v759 = (void *)v757;
                          v1573 = v757;
                          v751 = v757;
                          if ( !v1601 )
                          {
LABEL_1036:
                            if ( (_DWORD)v754 )
                            {
                              v767 = GetProcessHeap();
                              v759 = HeapAlloc(v767, 8u, v754);
                              v1573 = (SIZE_T)v759;
                              if ( !v759 )
                              {
                                v751 = -1073741801;
                                goto LABEL_1044;
                              }
                              v751 = 0;
                            }
                            if ( v758 )
                            {
                              memcpy_0(v759, v758, v754);
                              v759 = (void *)v1573;
                            }
                            v1693 = v759;
                            v1692 = __PAIR64__(v754, v1572);
LABEL_1044:
                            if ( v751 < 0 || (_DWORD)v1585 == (_DWORD)v1692 )
                              goto LABEL_1047;
                            goto LABEL_1046;
                          }
                          v751 = RtlULongLongAdd(v1601, (unsigned int)v754, &v1590);
                          if ( v751 < 0 )
                            goto LABEL_1044;
                          v761 = v1590;
                          if ( (unsigned __int64)v758 < v1590 )
                          {
                            do
                            {
                              v751 = RtlULongLongAdd(v760, 4LL, &v1590);
                              if ( v751 < 0 )
                                goto LABEL_1044;
                              if ( v1590 > v763 )
                                goto LABEL_1039;
                              v764 = RtlUIntAdd(4u, *v762, &v1569);
                              v751 = v764;
                              if ( v764 >= 0 )
                                v766 = (unsigned int)v1569;
                              v1737 = v766;
                              if ( v764 < 0 )
                                goto LABEL_1047;
                              v751 = RtlULongLongAdd(v765, v766, &v1596);
                              if ( v751 < 0 )
                                goto LABEL_1047;
                              v760 = v1596;
                              if ( v1596 > v761 )
                                goto LABEL_1039;
                              LODWORD(v1572) = v1572 + 1;
                            }
                            while ( v1596 < v761 );
                          }
                          if ( v760 == v761 )
                          {
                            v759 = (void *)v1573;
                            goto LABEL_1036;
                          }
LABEL_1039:
                          v751 = -1073741811;
LABEL_1047:
                          v498 = v751 | 0x10000000;
                          goto LABEL_1048;
                        }
                      }
                    }
                  }
LABEL_1046:
                  v751 = -1073741762;
                  goto LABEL_1047;
                }
                if ( !*(_DWORD *)m )
                {
                  v692 = -1073741811;
                  v489 = (_QWORD *)m;
                  goto LABEL_1012;
                }
                v694 = *(unsigned int *)m;
                LODWORD(v1585) = 0;
                if ( v694 )
                {
                  v695 = v694 - 8;
                  pcchLength = v695;
                  v696 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v695);
                  v697 = 0;
                  v1580 = (SIZE_T)v696;
                  v698 = v696;
                  if ( v696 )
                  {
                    v1573 = v693;
                    v699 = 0;
                    v700 = (SIZE_T)v698;
                    LOBYTE(v1574) = 0;
                    v701 = v693;
                    v1601 = (SIZE_T)v698;
                    v702 = 0;
                    v703 = 0;
                    v704 = v695 & 7;
                    if ( (v695 & 7) != 0 )
                    {
                      v1582 = -1;
                      v1593 = 0;
                      LODWORD(v1572) = 0;
                      LODWORD(dwBytes) = 0;
                      v705 = (unsigned __int8 *)v1573;
                      v706 = 56;
                      do
                      {
                        v707 = *v705;
                        if ( v697 >= 4 )
                          v702 |= v707 << v706;
                        else
                          v703 |= v707 << (v706 - 32);
                        ++v697;
                        v706 -= 8;
                        ++v705;
                      }
                      while ( v697 < v704 );
                      v1573 = (SIZE_T)v705;
                      v708 = v698;
                      v4 = (WCHAR *)nn;
                      v701 = v1573;
                      LODWORD(dwBytes) = v703;
                      LODWORD(v1572) = v702;
                      v703 ^= 0x92F65A5u;
                      v709 = v702 ^ 0x699A899C;
                      v1593 = v703;
                      v1582 = v709;
                      v710 = 0;
                      if ( (v695 & 7) != 0 )
                      {
                        do
                        {
                          if ( v710 >= 4 )
                          {
                            v709 = __ROL4__(v709, 8);
                            *(_BYTE *)v708 = v709;
                          }
                          else
                          {
                            v703 = __ROL4__(v703, 8);
                            *(_BYTE *)v708 = v703;
                          }
                          ++v710;
                          v708 = (DirectUI *)((char *)v708 + 1);
                        }
                        while ( v710 < v704 );
                        v703 = v1593;
                        v709 = v1582;
                        v1601 = (SIZE_T)v708;
                      }
                      v711 = v704 - 4;
                      if ( v704 - 4 <= 0 )
                      {
                        v1582 = 0;
                        v702 = 0;
                        if ( v711 < 0 )
                        {
                          v703 = v703 >> (-8 * v711) << (-8 * v711);
                          v1593 = v703;
                        }
                      }
                      else
                      {
                        v702 = v709 >> (8 * (4 - v711)) << (8 * (4 - v711));
                        v1582 = v702;
                      }
                      v700 = v1601;
                    }
                    else
                    {
                      LODWORD(v1572) = -1;
                      LODWORD(dwBytes) = 0;
                      v1582 = 0;
                      v1593 = 0;
                    }
                    v712 = v695 >> 3;
                    if ( v695 >> 3 )
                    {
                      v713 = v1572;
                      v714 = (_BYTE *)(v700 + 7);
                      v715 = dwBytes;
                      v716 = (unsigned __int8 *)(v701 + 2);
                      v717 = v712;
                      do
                      {
                        v718 = *(v716 - 1) | (*(v716 - 2) << 8);
                        v719 = v716[2] << 8;
                        v720 = *v716;
                        v716 += 8;
                        v721 = *(v716 - 7) | ((v720 | (v718 << 8)) << 8);
                        v722 = v721 ^ v703;
                        v723 = *(v716 - 3) | ((*(v716 - 4) | ((*(v716 - 5) | v719) << 8)) << 8);
                        v724 = v722 ^ v723 ^ v702 ^ 0xAC987321;
                        v725 = (__ROL4__(v724, 10) + 4991 * __ROL4__(v724 + 1419157410, 5)) ^ v722;
                        v726 = (43881 * __ROR4__(v725 + 133239679, 9) - __ROL4__(v725, 2)) ^ v724;
                        v727 = (24670 * (v726 - 4991) - (v726 >> 13)) ^ v725;
                        v728 = (2033 * __ROL4__(v727 ^ 0xAB69, 6) - __ROL4__(v727, 2)) ^ v726;
                        v729 = (133239679 - (v728 ^ 0xAB69605E)) ^ v727;
                        v730 = (43881 * (v729 ^ 0x137F)) ^ __ROR4__(v729, 6) ^ v728;
                        v731 = (__ROL4__(v730, 2) + 24670 * __ROR4__(v730 + 133239679, 15)) ^ v729;
                        v732 = (2033 * __ROR4__(v731 + 1419157410, 14) - __ROL4__(v731, 8)) ^ v730;
                        v733 = __ROR4__(v732, 10) ^ (4991 * __ROR4__(v732 ^ 0xAB69605E, 12)) ^ v731;
                        v734 = (v733 >> 10) ^ (43881 * (v733 ^ 0x7F1)) ^ v732;
                        v735 = (2033 * (__ROR4__(~v734, 5) + 24670)) ^ v733;
                        v736 = v734 ^ (v735 - 2033) ^ 0xAB69605E;
                        v737 = ((v736 >> 2) + 4991 * __ROL4__(v734 ^ (v735 - 2033) ^ 0xAB6967AF, 2)) ^ v735;
                        v738 = (__ROL4__(v737, 7) + 43881 * __ROR4__(v737 - 133239679, 6)) ^ v736;
                        v739 = (24670 * (v738 ^ 0x137F) + __ROR4__(v738, 9)) ^ v737;
                        v740 = (__ROL4__(v739, 7) + 2033 * __ROL4__(v739 ^ 0xAB69, 5)) ^ v738;
                        v741 = v739 ^ v740 ^ 0xAC987321;
                        v742 = (4991 * (__ROR4__(v741, 3) - 43881)) ^ v740;
                        v743 = (24670 * __ROR4__(v742 - 133239679, 1) - __ROR4__(v742, 6)) ^ v741;
                        v744 = (__ROL4__(v743, 14) + 2033 * __ROL4__(v743 - 1419157410, 3)) ^ v742;
                        v745 = (4991 * __ROL4__(v744 - 1419157410, 15) - __ROR4__(v744, 14)) ^ v743;
                        v746 = (v745 >> 3) ^ (43881 * (v745 ^ 0x605E)) ^ v744;
                        v1582 = v713 ^ v746;
                        v713 = v723;
                        v700 = v715 ^ __ROL4__(v746, 2) ^ (unsigned int)(24670 * __ROL4__(v746 ^ 0x7F1137F, 4));
                        v715 = v721;
                        v1593 = v700 ^ v745;
                        *(v714 - 4) = v700 ^ v745;
                        v1593 = __ROR4__(v1593, 8);
                        *v714 = v1582;
                        v714 += 8;
                        v1582 = __ROR4__(v1582, 8);
                        *(v714 - 13) = v1593;
                        v1593 = __ROR4__(v1593, 8);
                        *(v714 - 9) = v1582;
                        v1582 = __ROR4__(v1582, 8);
                        *(v714 - 14) = v1593;
                        v1593 = __ROR4__(v1593, 8);
                        *(v714 - 10) = v1582;
                        v1582 = __ROR4__(v1582, 8);
                        *(v714 - 15) = v1593;
                        *(v714 - 11) = v1582;
                        v703 = __ROR4__(v1593, 8);
                        v702 = __ROR4__(v1582, 8);
                        v1593 = v703;
                        v1582 = v702;
                        --v717;
                      }
                      while ( v717 );
                      v699 = v1574;
                      v17 = -2147024882;
                      v4 = (WCHAR *)nn;
                      v692 = (int)v1569;
                      v695 = pcchLength;
                      v698 = (DirectUI *)v1580;
                    }
                    for ( n = 0LL; n < v695; ++n )
                      v699 ^= *((_BYTE *)v698 + n);
                    if ( v699 == *(_QWORD *)(v695 + v1590) )
                    {
                      v691 = v698;
                      v1761 = v695;
                      v748 = (int)v1585;
                      v698 = 0LL;
                      v1665 = v691;
                    }
                    else
                    {
                      v691 = v1665;
                      v748 = -1073425151;
                    }
                    if ( v698 )
                    {
                      DirectUI::HFree(v698, (void *)v700);
                      v691 = v1665;
                    }
                    if ( v748 >= 0 )
                    {
                      v1608 = v691;
                      v691 = 0LL;
                      v1665 = 0LL;
                      v1625 = v1761;
                      goto LABEL_1009;
                    }
                  }
                  else
                  {
                    v691 = v1665;
                  }
                }
                v692 = -1073741823;
LABEL_1009:
                if ( v691 )
                {
                  v749 = GetProcessHeap();
                  HeapFree(v749, 0, v691);
                  v1665 = 0LL;
                }
                goto LABEL_1011;
              }
            }
          }
LABEL_682:
          v58 = (unsigned __int8 *)v61;
          goto LABEL_683;
        }
        if ( !v1605 )
        {
          if ( (int)RtlUIntAdd(4u, v65, &v1569) < 0 )
            goto LABEL_682;
          v1727 = (int)v1569;
          if ( (int)RtlUIntAdd(HIDWORD(v1604), (int)v1569, (_DWORD *)&v1604 + 1) < 0 )
            goto LABEL_682;
          v81 = v1604 + 1;
          LODWORD(v1604) = v1604 + 1;
          goto LABEL_679;
        }
        v464 = (int *)v1605;
        v1573 = (SIZE_T)v1605;
        if ( v81 )
        {
          while ( (int)RtlUIntAdd(4u, *v464, &v1569) >= 0 )
          {
            v1727 = (int)v1569;
            if ( (int)RtlULongLongAdd(v465, (unsigned int)v1569, &v1573) < 0 )
              break;
            v464 = (int *)v1573;
            if ( v467 + 1 >= v466 )
              goto LABEL_674;
          }
          goto LABEL_682;
        }
LABEL_674:
        v468 = RtlULongLongAdd((unsigned __int64)v464, 4LL, &v1591);
        if ( v468 < 0 )
          goto LABEL_682;
        if ( (char *)v469 + v65 + 4 <= (char *)v1605 + HIDWORD(v1604) )
        {
          v470 = (const void *)v1596;
          v471 = v1591;
          *v469 = v65;
          memcpy_0(v471, v470, v65);
          v81 = v1604 + 1;
          LODWORD(v1604) = v1604 + 1;
          goto LABEL_678;
        }
LABEL_1055:
        v58 = (unsigned __int8 *)v61;
        goto LABEL_683;
      }
      v457 = (int *)v1605;
      v1573 = (SIZE_T)v1605;
      if ( v81 )
      {
        while ( (int)RtlUIntAdd(4u, *v457, &v1569) >= 0 )
        {
          v1724 = (int)v1569;
          if ( (int)RtlULongLongAdd(v458, (unsigned int)v1569, &v1573) < 0 )
            break;
          v457 = (int *)v1573;
          if ( v460 + 1 >= v459 )
          {
            v78 = 4LL;
            goto LABEL_660;
          }
        }
        goto LABEL_682;
      }
LABEL_660:
      v461 = RtlULongLongAdd((unsigned __int64)v457, v78, &v1591);
      if ( v461 < 0 )
        goto LABEL_682;
      if ( (char *)v462 + v62 + 4 > (char *)v1605 + HIDWORD(v1604) )
        goto LABEL_1055;
      v463 = v1591;
      *v462 = v62;
      memcpy_0(v463, v61, v62);
      v81 = v1604 + 1;
      LODWORD(v1604) = v1604 + 1;
    }
    else
    {
      v461 = -1073741811;
    }
    if ( v461 < 0 )
      goto LABEL_682;
    goto LABEL_665;
  }
LABEL_692:
  v478 = v1671;
  v1828 = v1670;
  v1601 = 0LL;
  v1730 = (int *)v1607;
LABEL_1058:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1601);
  if ( LastError >= 0 && v478 == 4 )
    v1682 = *v1730;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1730);
  v1734 = 0LL;
  v1680 = 0;
  v1579 = 0LL;
  v1650 = 0;
  v1679 = 0;
  v771 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1579, (__int64)v771);
  pcchLength = v1579;
  if ( !v1579 )
  {
LABEL_2114:
    v1556 = v1644;
    goto LABEL_2115;
  }
  v1571 = 0LL;
  v1575 = 0LL;
  v1576 = 0LL;
  v772 = 0LL;
  v1628 = 0LL;
  v773 = 0LL;
  v1629 = 0LL;
  v1797 = &unk_1805EC690;
  v1675 = 0;
  v1633 = 0;
  v1763 = 160LL;
  v774 = GetProcessHeap();
  v775 = (unsigned __int8 *)HeapAlloc(v774, 8u, 0xA0uLL);
  v776 = 0LL;
  v777 = v775;
  if ( !v775 )
  {
    v17 = -1073741801;
    goto LABEL_1163;
  }
  memcpy_0(v775, v1797, v1763);
  v778 = (unsigned int)v1763;
  v772 = v777;
  v1570 = v777;
  v1764 = 8LL;
  v1798 = &unk_1805EC5E0;
  v779 = GetProcessHeap();
  v780 = HeapAlloc(v779, 8u, 8uLL);
  v776 = 0LL;
  v781 = (unsigned __int8 *)v780;
  if ( !v780 )
  {
    v17 = -1073741801;
    goto LABEL_1162;
  }
  memcpy_0(v780, v1798, v1764);
  v782 = v1764;
  v1571 = v781;
  v1749 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v783 = RtlUIntAdd(4u, 4, &v1569);
  v784 = v1614;
  v17 = v783;
  if ( v783 >= 0 )
    v784 = (int)v1569;
  v1614 = v784;
  if ( v783 < 0 )
    goto LABEL_1084;
  v785 = RtlUIntAdd(0, v784, &dwBytes);
  v17 = v785 | 0x10000000;
  if ( v785 < 0 )
    goto LABEL_1084;
  v786 = RtlUIntAdd(4u, v778, &v1569);
  v17 = v786;
  if ( v786 >= 0 )
    v787 = (int)v1569;
  v1614 = v787;
  if ( v786 < 0 )
    goto LABEL_1084;
  v788 = RtlUIntAdd(dwBytes, v787, &dwBytes);
  v17 = v789 | v788;
  if ( (v789 | v788) < 0 )
    goto LABEL_1084;
  v790 = RtlUIntAdd(4u, v782, &v1569);
  v17 = v790;
  if ( v790 >= 0 )
    v791 = (int)v1569;
  v1614 = v791;
  if ( v790 < 0 )
    goto LABEL_1084;
  v792 = RtlUIntAdd(dwBytes, v791, &dwBytes);
  v17 = v793 | v792;
  if ( (v793 | v792) < 0 )
    goto LABEL_1084;
  v794 = RtlUIntAdd(4u, 8, &v1569);
  v17 = v794;
  if ( v794 >= 0 )
    v795 = (int)v1569;
  v1614 = v795;
  if ( v794 < 0 )
    goto LABEL_1084;
  v796 = RtlUIntAdd(dwBytes, v795, &dwBytes);
  v17 = v798 | v796;
  if ( (v798 | v796) < 0 )
    goto LABEL_1084;
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v797, &v1590) < 0 )
  {
    v17 = -1073741762;
LABEL_1084:
    v772 = v777;
    v773 = v781;
    v776 = 0LL;
    goto LABEL_1163;
  }
  v799 = RtlUIntAdd(4u, 2 * ((int)v1590 + 1), &v1569);
  v17 = v799;
  if ( v799 >= 0 )
    v800 = (int)v1569;
  v1614 = v800;
  if ( v799 < 0 )
    goto LABEL_1084;
  v801 = RtlUIntAdd(dwBytes, v800, &dwBytes);
  v17 = v801 | 0x10000000;
  if ( v801 < 0 )
    goto LABEL_1084;
  v802 = RtlUIntAdd(4u, 4, &v1569);
  v17 = v802;
  if ( v802 >= 0 )
    v803 = (int)v1569;
  v1614 = v803;
  if ( v802 < 0 )
    goto LABEL_1084;
  v804 = RtlUIntAdd(dwBytes, v803, &dwBytes);
  v17 = v805 | v804;
  if ( (v805 | v804) < 0 )
    goto LABEL_1084;
  v806 = RtlUIntAdd(4u, 4, &v1569);
  v17 = v806;
  if ( v806 >= 0 )
    v807 = (int)v1569;
  v1614 = v807;
  if ( v806 < 0 )
    goto LABEL_1084;
  v808 = RtlUIntAdd(dwBytes, v807, &dwBytes);
  v17 = v809 | v808;
  if ( (v809 | v808) < 0 )
    goto LABEL_1084;
  HIDWORD(v1575) = dwBytes;
  v810 = dwBytes;
  v811 = GetProcessHeap();
  v812 = HeapAlloc(v811, 8u, v810);
  v776 = 0LL;
  if ( !v812 )
  {
    v17 = -1073741801;
LABEL_1099:
    v772 = v777;
    v773 = v781;
    goto LABEL_1163;
  }
  v1576 = v812;
  LODWORD(v1575) = 0;
  v1739 = 0;
  v17 = RtlULongLongAdd((unsigned __int64)v812, 4LL, &v1591);
  if ( v17 >= 0 )
  {
    if ( v813 + 2 > (unsigned int *)((char *)v813 + HIDWORD(v1575)) )
    {
LABEL_1102:
      v17 = -1073741789;
      goto LABEL_1099;
    }
    v815 = v1591;
    *v813 = v814;
    *v815 = v1739;
    LODWORD(v1575) = v1575 + 1;
  }
  if ( v17 < 0 )
    goto LABEL_1099;
  if ( (_DWORD)v778 )
  {
    if ( v1576 == v776 )
    {
      v816 = RtlUIntAdd(v814, v778, &v1569);
      v817 = v1660;
      v17 = v816;
      if ( v816 >= 0 )
        v817 = (int)v1569;
      v1660 = v817;
      if ( v816 >= 0 )
      {
        v17 = RtlUIntAdd(HIDWORD(v1575), v817, (_DWORD *)&v1575 + 1);
        if ( v17 >= 0 )
        {
          LODWORD(v1575) = v1575 + 1;
          goto LABEL_1123;
        }
      }
    }
    else
    {
      v818 = (int *)v1576;
      v1573 = (SIZE_T)v1576;
      if ( (unsigned int)v1575 <= (unsigned int)v776 )
      {
LABEL_1118:
        v17 = RtlULongLongAdd((unsigned __int64)v818, 4LL, &v1591);
        if ( v17 < 0 )
          goto LABEL_1122;
        if ( (char *)v823 + v778 + 4 > (char *)v1576 + HIDWORD(v1575) )
          goto LABEL_1102;
        v824 = v1591;
        *v823 = v778;
        memcpy_0(v824, v777, v778);
        LODWORD(v1575) = v1575 + 1;
      }
      else
      {
        while ( 1 )
        {
          v819 = RtlUIntAdd(4u, *v818, &v1569);
          v17 = v819;
          if ( v819 >= 0 )
            v821 = (unsigned int)v1569;
          v1660 = v821;
          if ( v819 < 0 )
            break;
          v17 = RtlULongLongAdd(v820, v821, &v1573);
          if ( v17 < 0 )
            break;
          v818 = (int *)v1573;
          if ( v822 + 1 >= (unsigned int)v1575 )
            goto LABEL_1118;
        }
      }
      v776 = 0LL;
    }
  }
  else
  {
    v17 = -1073741811;
  }
LABEL_1122:
  if ( v17 < 0 )
    goto LABEL_1099;
LABEL_1123:
  if ( !v782 )
  {
    v17 = -1073741811;
    goto LABEL_1141;
  }
  if ( v1576 != v776 )
  {
    v828 = (int *)v1576;
    v1573 = (SIZE_T)v1576;
    if ( (unsigned int)v1575 > (unsigned int)v776 )
    {
      while ( 1 )
      {
        v829 = RtlUIntAdd(4u, *v828, &v1569);
        v17 = v829;
        if ( v829 >= 0 )
          v832 = (unsigned int)v1569;
        v1663 = v832;
        if ( v829 < 0 )
          break;
        v17 = RtlULongLongAdd(v831, v832, &v1573);
        if ( v17 < 0 )
          goto LABEL_1140;
        v828 = (int *)v1573;
        if ( v833 + 1 >= (unsigned int)v1575 )
          goto LABEL_1137;
      }
      v776 = 0LL;
      v825 = v830;
      goto LABEL_1145;
    }
LABEL_1137:
    v17 = RtlULongLongAdd((unsigned __int64)v828, 4LL, &v1591);
    if ( v17 < 0 )
    {
      v825 = v834;
      goto LABEL_1145;
    }
    if ( (char *)v835 + v782 + 4 > (char *)v1576 + HIDWORD(v1575) )
      goto LABEL_1102;
    v836 = v1591;
    *v835 = v782;
    memcpy_0(v836, v781, v782);
    LODWORD(v1575) = v1575 + 1;
LABEL_1140:
    v776 = 0LL;
LABEL_1141:
    v825 = 4LL;
    goto LABEL_1145;
  }
  v825 = 4LL;
  v826 = RtlUIntAdd(4u, v782, &v1569);
  v827 = v1663;
  v17 = v826;
  if ( v826 >= 0 )
    v827 = (int)v1569;
  v1663 = v827;
  if ( v826 >= 0 )
  {
    v17 = RtlUIntAdd(HIDWORD(v1575), v827, (_DWORD *)&v1575 + 1);
    if ( v17 >= 0 )
    {
      LODWORD(v1575) = v1575 + 1;
      goto LABEL_1146;
    }
  }
LABEL_1145:
  if ( v17 < 0 )
    goto LABEL_1161;
LABEL_1146:
  v1799 = v1749;
  if ( v1576 == v776 )
  {
    v837 = RtlUIntAdd(v825, 8, &v1569);
    v838 = v1635;
    v17 = v837;
    if ( v837 >= 0 )
      v838 = (unsigned int)v1569;
    v1635 = v838;
    if ( v837 >= 0 )
    {
      v17 = RtlUIntAdd(HIDWORD(v1575), v838, (_DWORD *)&v1575 + 1);
      if ( v17 >= 0 )
      {
        LODWORD(v1575) = v1575 + 1;
        goto LABEL_1194;
      }
    }
  }
  else
  {
    v839 = (int *)v1576;
    v1573 = (SIZE_T)v1576;
    if ( (unsigned int)v1575 <= (unsigned int)v776 )
    {
LABEL_1158:
      v17 = RtlULongLongAdd((unsigned __int64)v839, v825, &v1591);
      if ( v17 >= 0 )
      {
        if ( v844 + 3 > (_DWORD *)((char *)v1576 + HIDWORD(v1575)) )
          goto LABEL_1160;
        v877 = v1591;
        *v844 = 8;
        *v877 = v1799;
        LODWORD(v1575) = v1575 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v840 = RtlUIntAdd(v825, *v839, &v1569);
        v17 = v840;
        if ( v840 >= 0 )
          v842 = (unsigned int)v1569;
        v1635 = v842;
        if ( v840 < 0 )
          break;
        v17 = RtlULongLongAdd(v841, v842, &v1573);
        if ( v17 < 0 )
          break;
        v839 = (int *)v1573;
        if ( v843 + 1 >= (unsigned int)v1575 )
          goto LABEL_1158;
      }
      v776 = 0LL;
    }
  }
  if ( v17 < 0 )
    goto LABEL_1161;
LABEL_1194:
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v838, &v1573) < 0 )
  {
    v17 = -1073741762;
    goto LABEL_1161;
  }
  v17 = RtlULongLongAdd(v1573, 1LL, &v1573);
  if ( v17 >= 0 )
  {
    if ( 2 * (_DWORD)v1573 )
    {
      if ( v1576 == v776 )
      {
        v878 = RtlUIntAdd(v825, 2 * (int)v1573, &v1569);
        v879 = v1636;
        v17 = v878;
        if ( v878 >= 0 )
          v879 = (int)v1569;
        v1636 = v879;
        if ( v878 >= 0 )
        {
          v17 = RtlUIntAdd(HIDWORD(v1575), v879, (_DWORD *)&v1575 + 1);
          if ( v17 >= 0 )
          {
            LODWORD(v1575) = v1575 + 1;
            v17 = v880;
          }
        }
      }
      else
      {
        v881 = (int)v776;
        v882 = (int *)v1576;
        v1573 = (SIZE_T)v1576;
        if ( (unsigned int)v1575 <= (unsigned int)v776 )
        {
LABEL_1210:
          v17 = RtlULongLongAdd((unsigned __int64)v882, v825, &v1591);
          if ( v17 >= 0 )
          {
            if ( (char *)v886 + v887 + 4 <= (char *)v1576 + HIDWORD(v1575) )
            {
              v888 = v1591;
              *v886 = v887;
              memcpy_0(v888, L"feclient-EfsEnabledBasic", (unsigned int)v887);
              LODWORD(v1575) = v1575 + 1;
            }
            else
            {
              v17 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v883 = RtlUIntAdd(v825, *v882, &v1569);
            v17 = v883;
            if ( v883 >= 0 )
              v885 = (unsigned int)v1569;
            v1636 = v885;
            if ( v883 < 0 )
              break;
            v17 = RtlULongLongAdd(v884, v885, &v1573);
            if ( v17 < 0 )
              break;
            v882 = (int *)v1573;
            if ( ++v881 >= (unsigned int)v1575 )
              goto LABEL_1210;
          }
        }
      }
    }
    else
    {
      v17 = -1073741811;
    }
    v776 = 0LL;
  }
  if ( v17 < 0 )
  {
LABEL_1161:
    v772 = v777;
    goto LABEL_1162;
  }
  v1740 = v1650;
  if ( v1576 != v776 )
  {
    v891 = (int *)v1576;
    v1573 = (SIZE_T)v1576;
    if ( (unsigned int)v1575 > (unsigned int)v776 )
    {
      while ( 1 )
      {
        v892 = RtlUIntAdd(v825, *v891, &v1569);
        v17 = v892;
        if ( v892 >= 0 )
          v894 = (unsigned int)v1569;
        v1637 = v894;
        if ( v892 < 0 )
          break;
        v17 = RtlULongLongAdd(v893, v894, &v1573);
        if ( v17 < 0 )
          break;
        v891 = (int *)v1573;
        if ( v895 + 1 >= (unsigned int)v1575 )
          goto LABEL_1229;
      }
      v776 = 0LL;
      goto LABEL_1233;
    }
LABEL_1229:
    v17 = RtlULongLongAdd((unsigned __int64)v891, v825, &v1591);
    if ( v17 < 0 )
      goto LABEL_1233;
    if ( v896 + 2 <= (_DWORD *)((char *)v1576 + HIDWORD(v1575)) )
    {
      v897 = v1591;
      *v896 = v825;
      *v897 = v1740;
      LODWORD(v1575) = v1575 + 1;
      goto LABEL_1233;
    }
LABEL_1160:
    v17 = -1073741789;
    goto LABEL_1161;
  }
  v889 = RtlUIntAdd(v825, v825, &v1569);
  v890 = v1637;
  v17 = v889;
  if ( v889 >= 0 )
    v890 = (int)v1569;
  v1637 = v890;
  if ( v889 >= 0 )
  {
    v17 = RtlUIntAdd(HIDWORD(v1575), v890, (_DWORD *)&v1575 + 1);
    if ( v17 >= 0 )
    {
      LODWORD(v1575) = v1575 + 1;
      goto LABEL_1234;
    }
  }
LABEL_1233:
  if ( v17 < 0 )
    goto LABEL_1161;
LABEL_1234:
  v1643 = v825;
  if ( v1576 != v776 )
  {
    v900 = (int *)v1576;
    v1573 = (SIZE_T)v1576;
    if ( (unsigned int)v1575 > (unsigned int)v776 )
    {
      while ( 1 )
      {
        v901 = RtlUIntAdd(v825, *v900, &v1569);
        v17 = v901;
        if ( v901 >= 0 )
          v903 = (unsigned int)v1569;
        v1662 = v903;
        if ( v901 < 0 )
          break;
        v17 = RtlULongLongAdd(v902, v903, &v1573);
        if ( v17 < 0 )
          break;
        v900 = (int *)v1573;
        if ( v904 + 1 >= (unsigned int)v1575 )
          goto LABEL_1246;
      }
      v776 = 0LL;
      goto LABEL_1250;
    }
LABEL_1246:
    v17 = RtlULongLongAdd((unsigned __int64)v900, v825, &v1591);
    if ( v17 < 0 )
      goto LABEL_1250;
    if ( v905 + 2 <= (_DWORD *)((char *)v1576 + HIDWORD(v1575)) )
    {
      v906 = v1591;
      *v905 = v825;
      *v906 = v1643;
      LODWORD(v1575) = v1575 + 1;
      goto LABEL_1250;
    }
    goto LABEL_1160;
  }
  v898 = RtlUIntAdd(v825, v825, &v1569);
  v899 = v1662;
  v17 = v898;
  if ( v898 >= 0 )
    v899 = (int)v1569;
  v1662 = v899;
  if ( v898 >= 0 )
  {
    v17 = RtlUIntAdd(HIDWORD(v1575), v899, (_DWORD *)&v1575 + 1);
    if ( v17 >= 0 )
    {
      LODWORD(v1575) = v1575 + 1;
      goto LABEL_1251;
    }
  }
LABEL_1250:
  if ( v17 < 0 )
    goto LABEL_1161;
LABEL_1251:
  v907 = RtlUIntAdd(v825, v825, &v1569);
  v909 = v1621;
  v17 = v907;
  if ( v907 >= 0 )
    v909 = (int)v1569;
  v1621 = v909;
  if ( v907 < 0 )
    goto LABEL_1276;
  LODWORD(dwBytes) = v909;
  v910 = RtlUIntAdd(v908, 8, &v1569);
  v912 = v911;
  v17 = v910;
  if ( v910 >= 0 )
    v912 = (int)v1569;
  v1621 = v912;
  if ( v910 < 0 )
  {
LABEL_1276:
    v776 = 0LL;
LABEL_1277:
    v922 = v1643;
    goto LABEL_1278;
  }
  v913 = RtlUIntAdd(v911, v912, &dwBytes);
  v776 = 0LL;
  v17 = v913;
  if ( v913 < 0 )
    goto LABEL_1277;
  v914 = RtlUIntAdd(v825, v825, &v1569);
  v17 = v914;
  if ( v914 >= 0 )
    v915 = (int)v1569;
  v1621 = v915;
  if ( v914 < 0 )
    goto LABEL_1277;
  v17 = RtlUIntAdd(dwBytes, v915, &dwBytes);
  if ( v17 < 0 )
    goto LABEL_1277;
  v916 = RtlUIntAdd(v825, v825, &v1569);
  v17 = v916;
  if ( v916 >= 0 )
    v917 = (int)v1569;
  v1621 = v917;
  if ( v916 < 0 )
    goto LABEL_1277;
  v17 = RtlUIntAdd(dwBytes, v917, &dwBytes);
  if ( v17 < 0 )
    goto LABEL_1277;
  v918 = RtlUIntAdd(v825, v825, &v1569);
  v17 = v918;
  if ( v918 >= 0 )
    v919 = (int)v1569;
  v1621 = v919;
  if ( v918 < 0 )
    goto LABEL_1277;
  v17 = RtlUIntAdd(dwBytes, v919, &dwBytes);
  if ( v17 < 0 )
    goto LABEL_1277;
  v920 = RtlUIntAdd(v825, v825, &v1569);
  v17 = v920;
  if ( v920 >= 0 )
    v921 = (int)v1569;
  v1621 = v921;
  if ( v920 < 0 )
    goto LABEL_1277;
  v17 = RtlUIntAdd(dwBytes, v921, &dwBytes);
  v922 = v1643;
  if ( v17 >= 0 )
    v922 = dwBytes;
LABEL_1278:
  LODWORD(v1585) = v922;
  if ( v17 < 0 )
    goto LABEL_1161;
  v923 = v776;
  v1696 = v776;
  v1606 = v776;
  v924 = (unsigned int)v776;
  v1573 = (SIZE_T)v776;
  v925 = (int)v776;
  LODWORD(v1569) = (_DWORD)v776;
  v926 = v776;
  v1608 = v776;
  v1612 = (unsigned int)v776;
  v1617 = v776;
  v1580 = (SIZE_T)v776;
  v1626 = (unsigned int)v776;
  v1747 = __rdtsc();
  v1622 = 8;
  v927 = RtlUIntAdd(8u, SHIDWORD(v1575), &v1622);
  if ( v927 >= 0 )
  {
    v928 = (v1622 + 7) & 0xFFFFFFF8;
    if ( v928 >= v1622 )
    {
      v1622 = (v1622 + 7) & 0xFFFFFFF8;
      v929 = v928;
      v930 = GetProcessHeap();
      v931 = (char *)HeapAlloc(v930, 8u, v929);
      v776 = 0LL;
      v932 = v931;
      if ( v931 )
      {
        *(_DWORD *)v931 = v1575;
        v1601 = (SIZE_T)v931;
        v927 = RtlULongLongAdd((unsigned __int64)v931, 4LL, &v1601);
        if ( v927 >= 0 )
        {
          v934 = v1601;
          *(_DWORD *)v1601 = HIDWORD(v1575);
          v927 = RtlULongLongAdd(v934, v933, &v1601);
          if ( v927 >= 0 )
          {
            *(_QWORD *)&v932[v1622 - 8] = v1747;
            memcpy_0((void *)v1601, v1576, HIDWORD(v1575));
            v924 = v1622;
            v776 = 0LL;
            v1606 = v932;
            v932 = 0LL;
          }
        }
        if ( v932 )
        {
          v935 = GetProcessHeap();
          HeapFree(v935, 0, v932);
          v776 = 0LL;
        }
        v923 = (unsigned __int8 *)v1606;
      }
      else
      {
        v927 = -1073741801;
        v923 = v926;
      }
    }
    else
    {
      v927 = -1073741675;
    }
  }
  v17 = v927 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_1584;
  v1801 = (__int64 *)v776;
  v936 = v776;
  v1802 = (__int64)v776;
  v1803 = v776;
  v1804 = (__int64)v776;
  v1731 = v776;
  v1800 = (SIZE_T)v776;
  v1590 = (size_t)v776;
  if ( v923 )
  {
    v938 = v924;
    if ( v924
      && (v1607 = v924 + 8LL,
          v939 = DirectUI::HAlloc((DirectUI *)v1607),
          v776 = 0LL,
          v1596 = (size_t)v939,
          (v940 = v939) != 0LL) )
    {
      v941 = 0;
      for ( ii = 0LL; ii < v924; ++ii )
        v941 ^= v923[ii];
      v943 = v923;
      LODWORD(v1572) = 0;
      v944 = -1;
      LODWORD(dwBytes) = 0;
      v1588 = -1;
      v945 = 0;
      v946 = v940;
      v1599 = 0;
      v947 = v938 & 7;
      if ( (v938 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v948 = 0;
        LODWORD(v1572) = 0;
        v949 = 0;
        v950 = 56;
        do
        {
          v951 = *v943;
          if ( (int)v776 >= 4 )
            v948 |= v951 << v950;
          else
            v949 |= v951 << (v950 - 32);
          LODWORD(v776) = (_DWORD)v776 + 1;
          v950 -= 8;
          ++v943;
        }
        while ( (int)v776 < v947 );
        LODWORD(dwBytes) = v949;
        LODWORD(v1572) = v948;
        v952 = v948 ^ 0x42F6B18D;
        v1588 = v952;
        v945 = v949 ^ 0xB17A307A;
        v953 = 0;
        v1599 = v949 ^ 0xB17A307A;
        if ( (v938 & 7) != 0 )
        {
          do
          {
            if ( v953 >= 4 )
            {
              v952 = __ROL4__(v952, 8);
              *v946 = v952;
            }
            else
            {
              v945 = __ROL4__(v945, 8);
              *v946 = v945;
            }
            ++v953;
            ++v946;
          }
          while ( v953 < v947 );
          v945 = v1599;
          v952 = v1588;
        }
        v954 = v947 - 4;
        if ( v954 <= 0 )
        {
          v944 = 0;
          v1588 = 0;
          if ( v954 < 0 )
          {
            v945 = v945 >> (-8 * v954) << (-8 * v954);
            v1599 = v945;
          }
        }
        else
        {
          v944 = v952 >> (8 * (4 - v954)) << (8 * (4 - v954));
          v1588 = v944;
        }
      }
      v955 = v938 >> 3;
      if ( v938 >> 3 )
      {
        v956 = v1572;
        v957 = v943 + 2;
        v958 = dwBytes;
        v959 = v946 + 7;
        do
        {
          v960 = *(v957 - 1) | (*(v957 - 2) << 8);
          v961 = v957[2] << 8;
          v962 = *v957;
          v957 += 8;
          v963 = *(v957 - 7) | ((v962 | (v960 << 8)) << 8);
          v964 = *(v957 - 3) | ((*(v957 - 4) | ((*(v957 - 5) | v961) << 8)) << 8);
          v965 = v964 ^ v944;
          v966 = v945 ^ v963 ^ (v965 - 19032) ^ 0xC81ECB17;
          v967 = (__ROR4__(v966, 7) + 45493 * __ROR4__(v945 ^ v963 ^ (v965 - 19032), 15)) ^ v965;
          v968 = (51991 * __ROR4__(v967 - 1313519016, 9) - __ROR4__(v967, 10)) ^ v966;
          v969 = (__ROL4__(v968, 5) + 51230 * __ROL4__(v968 ^ 0xCB17, 4)) ^ v967;
          v970 = (-937506025 - (v969 ^ 0xB1B54A58)) ^ v968;
          v971 = (45493 * (v970 - 19032) - (v970 >> 6)) ^ v969;
          v972 = (19032 * (__ROR4__(v971, 15) ^ 0xCB17)) ^ v970;
          v973 = (51991 * (__ROR4__(~v972, 3) + 51230)) ^ v971;
          v974 = (v973 + 937486993) ^ v972;
          v975 = (45493 * (v974 ^ 0xC81E)) ^ __ROR4__(v974, 10) ^ v973;
          v976 = __ROR4__(v975, 3) ^ (51991 * __ROL4__(v975 ^ 0x4A58, 6)) ^ v974;
          v977 = (19032 * (__ROR4__(v976, 15) - 51230)) ^ v975;
          v978 = (v977 >> 15) ^ (19032 * __ROL4__(v977 - 51991, 3)) ^ (v977 >> 1) ^ (19032 * (v977 ^ 0xC81E)) ^ v976;
          v979 = (45493 * (v978 - 51991) - (v978 >> 13)) ^ v977;
          v980 = __ROR4__(v979, 11) ^ (51991 * __ROR4__(-1313519016 - v979, 9)) ^ v978;
          v981 = (v980 + 1313467786) ^ v979;
          v982 = (19032 * (v981 ^ 0xB1B5) - __ROR4__(v981, 7)) ^ v980;
          v983 = (45493 * __ROL4__(v982 ^ 0xC81E, 4) - __ROR4__(v982, 16)) ^ v981;
          v984 = (__ROR4__(v983, 4) + 51991 * __ROR4__(-1313519016 - v983, 10)) ^ v982;
          v985 = __ROR4__(v984, 9) ^ (51230 * __ROR4__(v984 + 1313519016, 4)) ^ v983;
          v986 = (19032 * __ROL4__(v985 ^ 0xC81ECB17, 8) - __ROL4__(v985, 2)) ^ v984;
          v987 = (45493 * __ROR4__(-937506025 - v986, 11) - __ROR4__(v986, 12)) ^ v985;
          v988 = (v987 >> 8) ^ (51991 * (v987 ^ 0xB1B5)) ^ v986;
          v1599 = v958 ^ v988;
          v958 = v963;
          v1588 = v956 ^ v988 ^ v987 ^ 0x79AB814F;
          v956 = v964;
          *(v959 - 4) = v1599;
          v1599 = __ROR4__(v1599, 8);
          *v959 = v1588;
          v959 += 8;
          v1588 = __ROR4__(v1588, 8);
          *(v959 - 13) = v1599;
          v1599 = __ROR4__(v1599, 8);
          *(v959 - 9) = v1588;
          v1588 = __ROR4__(v1588, 8);
          *(v959 - 14) = v1599;
          v1599 = __ROR4__(v1599, 8);
          *(v959 - 10) = v1588;
          v1588 = __ROR4__(v1588, 8);
          *(v959 - 15) = v1599;
          *(v959 - 11) = v1588;
          v945 = __ROR4__(v1599, 8);
          v944 = __ROR4__(v1588, 8);
          v1599 = v945;
          v1588 = v944;
          --v955;
        }
        while ( v955 );
        v4 = (WCHAR *)nn;
        v936 = (_QWORD *)v1590;
        v940 = (_BYTE *)v1596;
      }
      *(_QWORD *)&v940[v938] = v941;
      v989 = v1607;
      v1800 = v1607;
      v1731 = v940;
      v1801 = &qword_1805EC5E8;
      v1802 = 8LL;
      v1804 = 160LL;
      v1803 = (unsigned __int8 *)xmmword_1805EC5F0;
      v990 = GetProcessHeap();
      v991 = HeapAlloc(v990, 8u, 0x30uLL);
      v776 = 0LL;
      v992 = v991;
      if ( v991 )
      {
        *v991 = v989;
        v993 = GetProcessHeap();
        v994 = HeapAlloc(v993, 8u, v989);
        v776 = 0LL;
        if ( !v994 )
          goto LABEL_1320;
        *((_QWORD *)v992 + 1) = v994;
        memcpy_0(v994, v940, v989);
        v992[4] = 160;
        v995 = GetProcessHeap();
        v996 = HeapAlloc(v995, 8u, 0xA0uLL);
        v776 = 0LL;
        if ( !v996 )
          goto LABEL_1320;
        *((_QWORD *)v992 + 3) = v996;
        *v996 = xmmword_1805EC5F0[0];
        v996[1] = xmmword_1805EC5F0[1];
        v996[2] = xmmword_1805EC5F0[2];
        v996[3] = xmmword_1805EC5F0[3];
        v996[4] = xmmword_1805EC5F0[4];
        v996[5] = xmmword_1805EC5F0[5];
        v996[6] = xmmword_1805EC5F0[6];
        v996[7] = xmmword_1805EC5F0[7];
        v996[8] = xmmword_1805EC5F0[8];
        v996[9] = xmmword_1805EC5F0[9];
        v992[8] = 8;
        v997 = GetProcessHeap();
        v998 = HeapAlloc(v997, 8u, 8uLL);
        v776 = 0LL;
        if ( v998 )
        {
          *((_QWORD *)v992 + 5) = v998;
          v936 = v992;
          *v998 = qword_1805EC5E8;
          v937 = 0;
          v992 = 0LL;
        }
        else
        {
LABEL_1320:
          v937 = -1073741801;
        }
        if ( v992 )
        {
          v999 = (void *)*((_QWORD *)v992 + 1);
          if ( v999 )
          {
            v1000 = GetProcessHeap();
            HeapFree(v1000, 0, v999);
            *((_QWORD *)v992 + 1) = 0LL;
          }
          v1001 = (void *)*((_QWORD *)v992 + 3);
          if ( v1001 )
          {
            v1002 = GetProcessHeap();
            HeapFree(v1002, 0, v1001);
            *((_QWORD *)v992 + 3) = 0LL;
          }
          v1003 = (void *)*((_QWORD *)v992 + 5);
          if ( v1003 )
          {
            v1004 = GetProcessHeap();
            HeapFree(v1004, 0, v1003);
            *((_QWORD *)v992 + 5) = 0LL;
          }
          v1005 = GetProcessHeap();
          HeapFree(v1005, 0, v992);
          v776 = 0LL;
        }
      }
      else
      {
        v937 = -1073741801;
      }
      v925 = (int)v1569;
      if ( v937 >= 0 )
      {
        v1696 = v936;
        v936 = 0LL;
      }
    }
    else
    {
      v937 = -1073741823;
    }
    v1006 = v1731;
    if ( v1731 )
    {
      v1007 = GetProcessHeap();
      HeapFree(v1007, 0, v1006);
      v776 = 0LL;
      v1731 = 0LL;
    }
    if ( v936 )
    {
      v1008 = (void *)v936[1];
      if ( v1008 )
      {
        v1009 = GetProcessHeap();
        HeapFree(v1009, 0, v1008);
        v936[1] = 0LL;
      }
      v1010 = (void *)v936[3];
      if ( v1010 )
      {
        v1011 = GetProcessHeap();
        HeapFree(v1011, 0, v1010);
        v936[3] = 0LL;
      }
      v1012 = (void *)v936[5];
      if ( v1012 )
      {
        v1013 = GetProcessHeap();
        HeapFree(v1013, 0, v1012);
        v936[5] = 0LL;
      }
      v1014 = GetProcessHeap();
      HeapFree(v1014, 0, v936);
      v776 = 0LL;
    }
    v926 = (unsigned __int8 *)v1608;
  }
  else
  {
    v937 = -1073741811;
  }
  v17 = v937 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_1584;
  v1015 = (const void **)v1696;
  LODWORD(dwBytes) = 4;
  v1016 = RtlUIntAdd(4u, *(_DWORD *)v1696, &dwBytes);
  if ( v1016 < 0
    || (v1016 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1016 < 0)
    || (v1016 = RtlUIntAdd(dwBytes, *((_DWORD *)v1015 + 4), &dwBytes), v1016 < 0)
    || (v1016 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1016 < 0) )
  {
    v1017 = v1661;
  }
  else
  {
    v1016 = RtlUIntAdd(dwBytes, *((_DWORD *)v1015 + 8), &dwBytes);
    v1017 = v1661;
    if ( v1016 >= 0 )
      v1017 = dwBytes;
    v1661 = v1017;
  }
  if ( v1016 >= 0 )
  {
    v1018 = v1017;
    v1019 = GetProcessHeap();
    v1020 = HeapAlloc(v1019, 8u, v1018);
    v776 = 0LL;
    v1021 = v1020;
    if ( v1020 )
    {
      *v1020 = *(_DWORD *)v1015;
      m = (SIZE_T)v1020;
      v1016 = RtlULongLongAdd((unsigned __int64)v1020, 4LL, &m);
      if ( v1016 >= 0 )
      {
        memcpy_0((void *)m, v1015[1], *(unsigned int *)v1015);
        v1022 = RtlULongLongAdd(m, *(unsigned int *)v1015, &m);
        v776 = 0LL;
        v1016 = v1022;
        if ( v1022 >= 0 )
        {
          v1023 = m;
          *(_DWORD *)m = *((_DWORD *)v1015 + 4);
          v1016 = RtlULongLongAdd(v1023, 4LL, &m);
          if ( v1016 >= 0 )
          {
            memcpy_0((void *)m, v1015[3], *((unsigned int *)v1015 + 4));
            v1024 = RtlULongLongAdd(m, *((unsigned int *)v1015 + 4), &m);
            v776 = 0LL;
            v1016 = v1024;
            if ( v1024 >= 0 )
            {
              v1025 = m;
              *(_DWORD *)m = *((_DWORD *)v1015 + 8);
              v1016 = RtlULongLongAdd(v1025, 4LL, &m);
              if ( v1016 >= 0 )
              {
                memcpy_0((void *)m, v1015[5], *((unsigned int *)v1015 + 8));
                v1026 = RtlULongLongAdd(m, *((unsigned int *)v1015 + 8), &m);
                v776 = 0LL;
                v1016 = v1026;
                if ( v1026 >= 0 )
                {
                  v925 = v1661;
                  v1573 = (SIZE_T)v1021;
                  v1021 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v1021 )
      {
        v1027 = GetProcessHeap();
        HeapFree(v1027, 0, v1021);
        v776 = 0LL;
      }
    }
    else
    {
      v1016 = -1073741801;
    }
  }
  v17 = v1016 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_1584;
  v1028 = (int)v776;
  v1805 = (SIZE_T)v776;
  v1743 = (int)v776;
  v1742 = (int)v776;
  v1806 = (SIZE_T)v776;
  v1655 = 8;
  v1029 = RtlUIntAdd(8u, (int)v1585, &v1655);
  v17 = v1029 | 0x10000000;
  if ( v1029 >= 0 )
  {
    v1031 = (v1655 + 7) & 0xFFFFFFF8;
    if ( v1031 >= v1655 )
    {
      v1672 = (v1655 + 7) & 0xFFFFFFF8;
      v1032 = RtlUIntAdd(v1031, v1030, &v1672);
      v1033 = v1673;
      v17 = v1032;
      if ( v1032 >= 0 )
        v1033 = v1672;
      v1673 = v1033;
    }
    else
    {
      v17 = -1073741675;
    }
    if ( v17 < 0 )
      goto LABEL_1584;
    if ( v1576 == v776 || (unsigned int)v1575 <= 1 )
    {
      v17 = -1073741811;
    }
    else
    {
      v1034 = (unsigned int *)v1576;
      m = (SIZE_T)v1576;
      do
      {
        v1035 = *v1034;
        v17 = RtlULongLongAdd((unsigned __int64)v1034, 4LL, &m);
        if ( v17 < 0 )
          goto LABEL_1386;
        v17 = RtlULongLongAdd(m, v1035, &m);
        if ( v17 < 0 )
          goto LABEL_1386;
        v1034 = (unsigned int *)m;
      }
      while ( v1036 == -1 );
      v17 = RtlULongLongAdd(m, 4LL, &m);
      if ( v17 < 0 )
      {
LABEL_1386:
        v776 = 0LL;
        goto LABEL_1387;
      }
      v1038 = m;
      v1742 = v1037;
      if ( !v1037 )
        v1038 = 0LL;
      v776 = 0LL;
      v1805 = v1038;
LABEL_1387:
      if ( v17 >= 0 )
      {
        if ( (unsigned int)v1575 > 2 )
        {
          v1043 = (unsigned int *)v1576;
          m = (SIZE_T)v1576;
          do
          {
            v1044 = *v1043;
            v17 = RtlULongLongAdd((unsigned __int64)v1043, 4LL, &m);
            if ( v17 < 0 )
              goto LABEL_1401;
            v17 = RtlULongLongAdd(m, v1044, &m);
            if ( v17 < 0 )
              goto LABEL_1401;
            v1043 = (unsigned int *)m;
          }
          while ( (unsigned int)(v1046 + 1) < 2 );
          v17 = RtlULongLongAdd(m, 4LL, &m);
          if ( v17 < 0 )
          {
LABEL_1401:
            v776 = 0LL;
            goto LABEL_1402;
          }
          v1048 = m;
          v1049 = v1047 == 0;
          v1028 = v1047;
          v776 = 0LL;
          if ( v1049 )
            v1048 = 0LL;
          v1743 = v1028;
          v1806 = v1048;
LABEL_1402:
          if ( v17 < 0 )
            goto LABEL_1584;
          LODWORD(dwBytes) = 4;
          v17 = RtlUIntAdd(4u, v1045, &dwBytes);
          if ( v17 < 0
            || (v17 = RtlUIntAdd(dwBytes, 4, &dwBytes), v17 < 0)
            || (v17 = RtlUIntAdd(dwBytes, v1050, &dwBytes), v17 < 0)
            || (v17 = RtlUIntAdd(dwBytes, 4, &dwBytes), v17 < 0) )
          {
            v1051 = v1674;
          }
          else
          {
            v17 = RtlUIntAdd(dwBytes, v1028, &dwBytes);
            v1051 = v1674;
            if ( v17 >= 0 )
              v1051 = dwBytes;
            v1674 = v1051;
          }
          if ( v17 < 0 )
            goto LABEL_1584;
          if ( v1051 > 0x400000 )
          {
            v17 = -2147418113;
            goto LABEL_1584;
          }
          v1612 = v1051;
        }
        else
        {
          v17 = -1073741811;
        }
      }
    }
  }
  if ( v17 < 0 )
    goto LABEL_1584;
  v1039 = v1612;
  v1040 = (int)v776;
  v1041 = GetProcessHeap();
  v1042 = (unsigned __int8 *)HeapAlloc(v1041, 8u, v1039);
  v776 = 0LL;
  if ( v1042 )
  {
    v926 = v1042;
    v1608 = v1042;
  }
  else
  {
    v1040 = -1073741801;
  }
  v17 = v1040 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_1584;
  if ( v1573 && v926 )
  {
    v1839[0] = v1573;
    v1841 = v1612;
    v1840 = v925;
    v1839[1] = v926;
    v1842 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1807)
      && (v1054 = GetProcAddress(v1807, "NtQuerySystemInformation")) != 0LL )
    {
      v1055 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1054)(134LL, v1839);
      v1053 = v1612;
      v17 = v1055 | 0x10000000;
      if ( v1055 >= 0 )
        v1053 = v1841;
      v1612 = v1053;
    }
    else
    {
      v1052 = GetLastError();
      v17 = v1052;
      if ( v1052 > 0 )
        v17 = (unsigned __int16)v1052 | 0x80070000;
      if ( v17 >= 0 )
        v17 = -2147467259;
      v1053 = v1612;
    }
    v776 = 0LL;
    if ( v17 == -805306333 )
    {
      v17 = -2147024774;
      goto LABEL_1584;
    }
    if ( v17 < 0 )
      goto LABEL_1584;
    v1056 = 0LL;
    if ( v1053 < 4 )
    {
      v1057 = -1073741762;
      goto LABEL_1508;
    }
    v1058 = *(unsigned int *)v926;
    LODWORD(v1569) = *(_DWORD *)v926;
    v1059 = -1LL;
    if ( v926 + 4 >= v926 )
      v1059 = (unsigned __int64)(v926 + 4);
    v1057 = v926 + 4 < v926 ? 0xC0000095 : 0;
    if ( v926 + 4 < v926 )
      goto LABEL_1507;
    if ( v1053 - 4 < (unsigned int)v1058 )
      goto LABEL_1439;
    v1060 = -1LL;
    v1607 = v1058;
    if ( v1059 + v1058 >= v1059 )
      v1060 = v1059 + v1058;
    v1057 = v1059 + v1058 < v1059 ? 0xC0000095 : 0;
    if ( v1059 + v1058 < v1059 )
      goto LABEL_1507;
    v1061 = -1;
    if ( (unsigned int)v1058 < 0xFFFFFFFC )
      v1061 = v1058 + 4;
    v1057 = (unsigned int)v1058 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(v1058 + 4) < 4 )
      goto LABEL_1507;
    if ( v1053 - v1061 < 4 )
      goto LABEL_1439;
    v1062 = *(_DWORD *)v1060;
    LODWORD(v1585) = *(_DWORD *)v1060;
    v1063 = -1LL;
    if ( v1060 + 4 >= v1060 )
      v1063 = v1060 + 4;
    v1057 = v1060 + 4 < v1060 ? 0xC0000095 : 0;
    if ( v1060 + 4 < v1060 )
      goto LABEL_1507;
    v1064 = v1061 + 4;
    v1065 = -1;
    if ( v1061 + 4 >= v1061 )
      v1065 = v1061 + 4;
    v1057 = v1064 < v1061 ? 0xC0000095 : 0;
    if ( v1064 < v1061 )
      goto LABEL_1507;
    if ( v1053 - v1065 < v1062 )
      goto LABEL_1439;
    v1066 = -1LL;
    v1590 = v1062;
    v1067 = v1063 + v1062;
    if ( v1067 >= v1063 )
      v1066 = v1063 + v1062;
    v1057 = v1067 < v1063 ? 0xC0000095 : 0;
    if ( v1067 < v1063 )
      goto LABEL_1507;
    v1068 = v1062 + v1065;
    v1069 = -1;
    if ( v1062 + v1065 >= v1065 )
      v1069 = v1062 + v1065;
    v1057 = v1068 < v1065 ? 0xC0000095 : 0;
    if ( v1068 < v1065 )
      goto LABEL_1507;
    if ( v1053 - v1069 < 4 )
      goto LABEL_1439;
    v1070 = *(unsigned int *)v1066;
    v1071 = -1LL;
    if ( v1066 + 4 >= v1066 )
      v1071 = v1066 + 4;
    v1596 = v1071;
    v1057 = v1066 + 4 < v1066 ? 0xC0000095 : 0;
    if ( v1066 + 4 < v1066 )
      goto LABEL_1507;
    v1072 = v1069 + 4;
    v1073 = -1;
    if ( v1069 + 4 >= v1069 )
      v1073 = v1069 + 4;
    v1057 = v1072 < v1069 ? 0xC0000095 : 0;
    if ( v1072 < v1069 )
      goto LABEL_1507;
    if ( v1053 - v1073 < (unsigned int)v1070 )
      goto LABEL_1439;
    v1074 = v1073 + v1070;
    v1075 = -1;
    if ( v1073 + (unsigned int)v1070 >= v1073 )
      v1075 = v1073 + v1070;
    v1057 = v1074 < v1073 ? 0xC0000095 : 0;
    if ( v1074 < v1073 )
      goto LABEL_1507;
    if ( v1053 != v1075 || (unsigned int)v1058 + v1062 + (_DWORD)v1070 + 12LL != v1053 )
    {
LABEL_1439:
      v1057 = -1073741762;
      goto LABEL_1507;
    }
    v1076 = GetProcessHeap();
    v1077 = HeapAlloc(v1076, 8u, 0x30uLL);
    v776 = 0LL;
    v1078 = v1077;
    if ( !v1077 )
    {
      v1057 = -1073741801;
LABEL_1497:
      if ( v1057 >= 0 )
      {
        v1617 = v1056;
        v1056 = 0LL;
      }
      if ( !v1056 )
      {
LABEL_1508:
        v17 = v1057 | 0x10000000;
        if ( v17 < 0 )
          goto LABEL_1584;
        v1666 = 0LL;
        v1101 = 0;
        v1748 = 0LL;
        if ( !v1617 || (v1102 = *((_QWORD *)v1617 + 1), (v1607 = v1102) == 0) || !*(_DWORD *)v1617 )
        {
          v1101 = -1073741811;
          goto LABEL_1549;
        }
        v1103 = *(unsigned int *)v1617 - 8LL;
        v1590 = v1103;
        v1104 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1103);
        v776 = 0LL;
        v1596 = (size_t)v1104;
        v1105 = v1104;
        if ( !v1104 )
        {
          v1154 = v1666;
          goto LABEL_1546;
        }
        v1595 = 0;
        LODWORD(dwBytes) = 0;
        v1106 = 0;
        LOBYTE(v1574) = 0;
        v1107 = (unsigned __int8 *)v1102;
        v1108 = v1105;
        v1109 = 0;
        v1110 = v1103 & 7;
        if ( (v1103 & 7) != 0 )
        {
          v1583 = -1;
          v1111 = 0;
          LODWORD(v1572) = 0;
          v1112 = 56;
          do
          {
            v1113 = *v1107;
            if ( (int)v776 >= 4 )
              v1111 |= v1113 << v1112;
            else
              v1109 |= v1113 << (v1112 - 32);
            LODWORD(v776) = (_DWORD)v776 + 1;
            v1112 -= 8;
            ++v1107;
          }
          while ( (int)v776 < v1110 );
          LODWORD(dwBytes) = v1109;
          LODWORD(v1572) = v1111;
          v1109 ^= 0x92F65A5u;
          v776 = 0LL;
          v1595 = v1109;
          v1114 = v1111 ^ 0x699A899C;
          v1115 = 0;
          v1583 = v1111 ^ 0x699A899C;
          if ( (v1103 & 7) != 0 )
          {
            do
            {
              if ( v1115 >= 4 )
              {
                v1114 = __ROL4__(v1114, 8);
                *(_BYTE *)v1108 = v1114;
              }
              else
              {
                v1109 = __ROL4__(v1109, 8);
                *(_BYTE *)v1108 = v1109;
              }
              ++v1115;
              v1108 = (DirectUI *)((char *)v1108 + 1);
            }
            while ( v1115 < v1110 );
            v1109 = v1595;
            v1114 = v1583;
          }
          v1116 = v1110 - 4;
          if ( v1116 <= 0 )
          {
            v1117 = 0LL;
            v1583 = 0;
            if ( v1116 < 0 )
            {
              v1109 = v1109 >> (-8 * v1116) << (-8 * v1116);
              v1595 = v1109;
            }
LABEL_1532:
            v1118 = v1103 >> 3;
            if ( v1103 >> 3 )
            {
              v1119 = v1572;
              v1120 = (char *)v1108 + 7;
              v1121 = dwBytes;
              v1122 = v1107 + 2;
              do
              {
                v1123 = *(v1122 - 1) | (*(v1122 - 2) << 8);
                v1124 = v1122[2] << 8;
                v1125 = *v1122;
                v1122 += 8;
                v1126 = *(v1122 - 7) | ((v1125 | (v1123 << 8)) << 8);
                v1127 = v1126 ^ v1109;
                v1128 = *(v1122 - 3) | ((*(v1122 - 4) | ((*(v1122 - 5) | v1124) << 8)) << 8);
                v1129 = v1128 ^ v1117 ^ v1127 ^ 0xAC987321;
                v1130 = (__ROL4__(v1129, 10) + 4991 * __ROL4__(v1129 + 1419157410, 5)) ^ v1127;
                v1131 = (43881 * __ROR4__(v1130 + 133239679, 9) - __ROL4__(v1130, 2)) ^ v1129;
                v1132 = (24670 * (v1131 - 4991) - (v1131 >> 13)) ^ v1130;
                v1133 = (2033 * __ROL4__(v1132 ^ 0xAB69, 6) - __ROL4__(v1132, 2)) ^ v1131;
                v1134 = (133239679 - (v1133 ^ 0xAB69605E)) ^ v1132;
                v1135 = (43881 * (v1134 ^ 0x137F)) ^ __ROR4__(v1134, 6) ^ v1133;
                v1136 = (__ROL4__(v1135, 2) + 24670 * __ROR4__(v1135 + 133239679, 15)) ^ v1134;
                v1137 = (2033 * __ROR4__(v1136 + 1419157410, 14) - __ROL4__(v1136, 8)) ^ v1135;
                v1138 = __ROR4__(v1137, 10) ^ (4991 * __ROR4__(v1137 ^ 0xAB69605E, 12)) ^ v1136;
                v1139 = (v1138 >> 10) ^ (43881 * (v1138 ^ 0x7F1)) ^ v1137;
                v1140 = (2033 * (__ROR4__(~v1139, 5) + 24670)) ^ v1138;
                v1141 = v1139 ^ (v1140 - 2033) ^ 0xAB69605E;
                v1142 = ((v1141 >> 2) + 4991 * __ROL4__(v1139 ^ (v1140 - 2033) ^ 0xAB6967AF, 2)) ^ v1140;
                v1143 = (__ROL4__(v1142, 7) + 43881 * __ROR4__(v1142 - 133239679, 6)) ^ v1141;
                v1144 = (24670 * (v1143 ^ 0x137F) + __ROR4__(v1143, 9)) ^ v1142;
                v1145 = (__ROL4__(v1144, 7) + 2033 * __ROL4__(v1144 ^ 0xAB69, 5)) ^ v1143;
                v1146 = v1145 ^ v1144 ^ 0xAC987321;
                v1147 = (4991 * (__ROR4__(v1146, 3) - 43881)) ^ v1145;
                v1148 = (24670 * __ROR4__(v1147 - 133239679, 1) - __ROR4__(v1147, 6)) ^ v1146;
                v1149 = (__ROL4__(v1148, 14) + 2033 * __ROL4__(v1148 - 1419157410, 3)) ^ v1147;
                v1150 = (4991 * __ROL4__(v1149 - 1419157410, 15) - __ROR4__(v1149, 14)) ^ v1148;
                v1151 = (v1150 >> 3) ^ (43881 * (v1150 ^ 0x605E)) ^ v1149;
                v1583 = v1119 ^ v1151;
                v1119 = v1128;
                v1152 = v1121 ^ v1150 ^ __ROL4__(v1151, 2) ^ (24670 * __ROL4__(v1151 ^ 0x7F1137F, 4));
                v1121 = v1126;
                v1595 = v1152;
                *(v1120 - 4) = v1152;
                v1595 = __ROR4__(v1595, 8);
                *v1120 = v1583;
                v1120 += 8;
                v1583 = __ROR4__(v1583, 8);
                *(v1120 - 13) = v1595;
                v1595 = __ROR4__(v1595, 8);
                *(v1120 - 9) = v1583;
                v1583 = __ROR4__(v1583, 8);
                *(v1120 - 14) = v1595;
                v1595 = __ROR4__(v1595, 8);
                *(v1120 - 10) = v1583;
                v1583 = __ROR4__(v1583, 8);
                *(v1120 - 15) = v1595;
                *(v1120 - 11) = v1583;
                v1109 = __ROR4__(v1595, 8);
                v1117 = (unsigned int)__ROR4__(v1583, 8);
                v1595 = v1109;
                v1583 = v1117;
                --v1118;
              }
              while ( v1118 );
              v1106 = v1574;
              v776 = 0LL;
              v4 = (WCHAR *)nn;
              v1103 = v1590;
              v1105 = (DirectUI *)v1596;
            }
            for ( jj = 0LL; jj < v1103; ++jj )
              v1106 ^= *((_BYTE *)v1105 + jj);
            if ( v1106 == *(_QWORD *)(v1103 + v1607) )
            {
              v1154 = v1105;
              v1748 = v1103;
              v1666 = v1105;
              v1105 = 0LL;
              v1155 = 0;
            }
            else
            {
              v1154 = v1666;
              v1155 = -1073425151;
            }
            if ( v1105 )
            {
              DirectUI::HFree(v1105, (void *)v1117);
              v1154 = v1666;
              v776 = 0LL;
            }
            if ( v1155 >= 0 )
            {
              v1580 = (SIZE_T)v1154;
              v1154 = 0LL;
              v1666 = 0LL;
              v1626 = v1748;
              goto LABEL_1547;
            }
LABEL_1546:
            v1101 = -1073741823;
LABEL_1547:
            if ( v1154 )
            {
              v1156 = GetProcessHeap();
              HeapFree(v1156, 0, v1154);
              v776 = 0LL;
              v1666 = 0LL;
            }
LABEL_1549:
            v17 = v1101 | 0x10000000;
            if ( v17 < 0 )
              goto LABEL_1584;
            LODWORD(dwBytes) = 0;
            v1601 = v1580;
            if ( v1626 >= 4 )
            {
              LODWORD(v1585) = *(_DWORD *)v1580;
              v1158 = RtlULongLongAdd(v1580, 4LL, &v1601);
              if ( v1158 < 0 )
                goto LABEL_1583;
              v1158 = RtlUIntAdd(0, v1157, &dwBytes);
              if ( v1158 < 0 )
                goto LABEL_1583;
              if ( v1626 - (unsigned int)dwBytes >= v1160 )
              {
                v1161 = *(unsigned int *)v1601;
                v1158 = RtlULongLongAdd(v1601, v1159, &v1601);
                if ( v1158 < 0 )
                  goto LABEL_1583;
                v1158 = RtlUIntAdd(dwBytes, v1162, &dwBytes);
                if ( v1158 < 0 )
                  goto LABEL_1583;
                if ( v1626 - (unsigned int)dwBytes >= (unsigned int)v1161 )
                {
                  v1158 = RtlUIntAdd(dwBytes, v1161, &dwBytes);
                  if ( v1158 < 0 )
                    goto LABEL_1583;
                  v1165 = (const void *)v1601;
                  if ( (unsigned __int64)v1626 + v1163 >= v1601 + v1161 && v1163 + v1626 - v1601 - v1161 < 8 )
                  {
                    v1166 = v1164;
                    v1158 = (int)v1164;
                    v1167 = (unsigned int)v1164;
                    if ( !v1601 )
                      goto LABEL_1572;
                    v1158 = RtlULongLongAdd(v1601, (unsigned int)v1161, &v1590);
                    if ( v1158 < 0 )
                      goto LABEL_1580;
                    v1169 = v1590;
                    if ( (unsigned __int64)v1165 < v1590 )
                    {
                      do
                      {
                        v1158 = RtlULongLongAdd(v1168, 4LL, &v1590);
                        if ( v1158 < 0 )
                          goto LABEL_1583;
                        if ( v1590 > v1171 )
                          goto LABEL_1575;
                        v1172 = RtlUIntAdd(4u, *v1170, &v1569);
                        v1158 = v1172;
                        if ( v1172 >= 0 )
                          v1174 = (unsigned int)v1569;
                        v1744 = v1174;
                        if ( v1172 < 0 )
                          goto LABEL_1583;
                        v1158 = RtlULongLongAdd(v1173, v1174, &v1596);
                        if ( v1158 < 0 )
                          goto LABEL_1583;
                        v1168 = v1596;
                        if ( v1596 > v1169 )
                          goto LABEL_1575;
                        ++v1167;
                      }
                      while ( v1596 < v1169 );
                    }
                    if ( v1168 == v1169 )
                    {
LABEL_1572:
                      if ( (_DWORD)v1161 )
                      {
                        v1175 = GetProcessHeap();
                        v1166 = HeapAlloc(v1175, 8u, v1161);
                        if ( !v1166 )
                        {
                          v1158 = -1073741801;
                          goto LABEL_1580;
                        }
                        v1158 = 0;
                      }
                      if ( v1165 )
                        memcpy_0(v1166, v1165, v1161);
                      v1629 = v1166;
                      v1628 = __PAIR64__(v1161, v1167);
LABEL_1580:
                      if ( v1158 < 0 || (_DWORD)v1585 == (_DWORD)v1628 )
                        goto LABEL_1583;
                      goto LABEL_1582;
                    }
LABEL_1575:
                    v1158 = -1073741811;
LABEL_1583:
                    v17 = v1158 | 0x10000000;
                    v776 = 0LL;
                    goto LABEL_1584;
                  }
                }
              }
            }
LABEL_1582:
            v1158 = -1073741762;
            goto LABEL_1583;
          }
          v1117 = v1114 >> (8 * (4 - v1116)) << (8 * (4 - v1116));
        }
        else
        {
          LODWORD(v1572) = -1;
          v1117 = 0LL;
        }
        v1583 = v1117;
        goto LABEL_1532;
      }
      v1094 = (void *)v1056[1];
      if ( v1094 )
      {
        v1095 = GetProcessHeap();
        HeapFree(v1095, 0, v1094);
        v1056[1] = 0LL;
      }
      v1096 = (void *)v1056[3];
      if ( v1096 )
      {
        v1097 = GetProcessHeap();
        HeapFree(v1097, 0, v1096);
        v1056[3] = 0LL;
      }
      v1098 = (void *)v1056[5];
      if ( v1098 )
      {
        v1099 = GetProcessHeap();
        HeapFree(v1099, 0, v1098);
        v1056[5] = 0LL;
      }
      v1100 = GetProcessHeap();
      HeapFree(v1100, 0, v1056);
LABEL_1507:
      v776 = 0LL;
      goto LABEL_1508;
    }
    v1057 = 0;
    if ( v1059 )
    {
      *(_DWORD *)v1077 = (_DWORD)v1569;
      v1079 = GetProcessHeap();
      v1080 = HeapAlloc(v1079, 8u, v1607);
      v776 = 0LL;
      if ( !v1080 )
      {
LABEL_1477:
        v1057 = -1073741801;
        goto LABEL_1489;
      }
      v1078[1] = v1080;
      memcpy_0(v1080, (const void *)v1059, v1607);
      v776 = 0LL;
    }
    else
    {
      *(_DWORD *)v1077 = 0;
      v1077[1] = 0LL;
    }
    if ( v1063 )
    {
      *((_DWORD *)v1078 + 4) = (_DWORD)v1585;
      v1081 = GetProcessHeap();
      v1082 = v1590;
      v1083 = HeapAlloc(v1081, 8u, v1590);
      v776 = 0LL;
      if ( !v1083 )
        goto LABEL_1477;
      v1078[3] = v1083;
      v1057 = 0;
      memcpy_0(v1083, (const void *)v1063, v1082);
      v776 = 0LL;
    }
    else
    {
      *((_DWORD *)v1078 + 4) = 0;
      v1078[3] = 0LL;
    }
    v1084 = (const void *)v1596;
    if ( v1596 )
    {
      *((_DWORD *)v1078 + 8) = v1070;
      v1085 = GetProcessHeap();
      v1086 = HeapAlloc(v1085, 8u, v1070);
      v776 = 0LL;
      if ( !v1086 )
        goto LABEL_1477;
      v1078[5] = v1086;
      v1057 = 0;
      memcpy_0(v1086, v1084, v1070);
      v776 = 0LL;
    }
    else
    {
      *((_DWORD *)v1078 + 8) = 0;
      v1078[5] = 0LL;
    }
    v1056 = v1078;
    v1078 = 0LL;
LABEL_1489:
    if ( v1078 )
    {
      v1087 = (void *)v1078[1];
      if ( v1087 )
      {
        v1088 = GetProcessHeap();
        HeapFree(v1088, 0, v1087);
        v1078[1] = 0LL;
      }
      v1089 = (void *)v1078[3];
      if ( v1089 )
      {
        v1090 = GetProcessHeap();
        HeapFree(v1090, 0, v1089);
        v1078[3] = 0LL;
      }
      v1091 = (void *)v1078[5];
      if ( v1091 )
      {
        v1092 = GetProcessHeap();
        HeapFree(v1092, 0, v1091);
        v1078[5] = 0LL;
      }
      v1093 = GetProcessHeap();
      HeapFree(v1093, 0, v1078);
      v776 = 0LL;
    }
    goto LABEL_1497;
  }
  v17 = -2147024809;
LABEL_1584:
  v1176 = v1606;
  if ( v1606 )
  {
    v1177 = GetProcessHeap();
    HeapFree(v1177, 0, v1176);
    v776 = 0LL;
  }
  v1178 = v1696;
  if ( v1696 )
  {
    v1179 = (void *)*((_QWORD *)v1696 + 1);
    if ( v1179 )
    {
      v1180 = GetProcessHeap();
      HeapFree(v1180, 0, v1179);
      v1178[1] = 0LL;
    }
    v1181 = (void *)v1178[3];
    if ( v1181 )
    {
      v1182 = GetProcessHeap();
      HeapFree(v1182, 0, v1181);
      v1178[3] = 0LL;
    }
    v1183 = (void *)v1178[5];
    if ( v1183 )
    {
      v1184 = GetProcessHeap();
      HeapFree(v1184, 0, v1183);
      v1178[5] = 0LL;
    }
    v1185 = GetProcessHeap();
    HeapFree(v1185, 0, v1178);
    v776 = 0LL;
    v1696 = 0LL;
  }
  v1186 = (void *)v1573;
  if ( v1573 )
  {
    v1187 = GetProcessHeap();
    HeapFree(v1187, 0, v1186);
    v776 = 0LL;
  }
  v1188 = v1608;
  if ( v1608 )
  {
    v1189 = GetProcessHeap();
    HeapFree(v1189, 0, v1188);
    v776 = 0LL;
  }
  v1190 = v1617;
  if ( v1617 )
  {
    v1191 = (void *)*((_QWORD *)v1617 + 1);
    if ( v1191 )
    {
      v1192 = GetProcessHeap();
      HeapFree(v1192, 0, v1191);
      v1190[1] = 0LL;
    }
    v1193 = (void *)v1190[3];
    if ( v1193 )
    {
      v1194 = GetProcessHeap();
      HeapFree(v1194, 0, v1193);
      v1190[3] = 0LL;
    }
    v1195 = (void *)v1190[5];
    if ( v1195 )
    {
      v1196 = GetProcessHeap();
      HeapFree(v1196, 0, v1195);
      v1190[5] = 0LL;
    }
    v1197 = GetProcessHeap();
    HeapFree(v1197, 0, v1190);
    v776 = 0LL;
  }
  v1198 = (void *)v1580;
  if ( v1580 )
  {
    v1199 = GetProcessHeap();
    HeapFree(v1199, 0, v1198);
    v776 = 0LL;
  }
  if ( v17 < 0 )
    goto LABEL_1611;
  if ( !(_DWORD)v1628 )
    goto LABEL_1610;
  if ( v1629 == v776 || (unsigned int)v1628 <= (unsigned int)v776 )
  {
    v17 = -1073741811;
  }
  else
  {
    v1607 = (SIZE_T)v1629;
    v17 = RtlULongLongAdd((unsigned __int64)v1629, 4LL, &v1607);
    if ( v17 < 0 )
    {
      v1200 = v1745;
      v1201 = v1808;
    }
    else
    {
      v1201 = (int *)v1607;
      v1745 = v1200;
      if ( !v1200 )
        v1201 = (int *)v776;
      v1808 = v1201;
    }
    if ( v17 < 0 )
      goto LABEL_1611;
    if ( v1200 != 4 )
      goto LABEL_1622;
    v1633 = *v1201;
  }
  if ( v17 < 0 )
    goto LABEL_1611;
  v17 = v1633;
  if ( v1633 == -805306333 )
    v17 = -2147024774;
  v1633 = v17;
  if ( v17 != -2147024774 && v17 < 0 )
    goto LABEL_1611;
  if ( (_DWORD)v1628 != 6 )
  {
LABEL_1610:
    v17 = -1073425151;
    goto LABEL_1611;
  }
  if ( v1629 == v776 )
  {
    v17 = -1073741811;
    goto LABEL_1645;
  }
  v1202 = (unsigned __int64)v1629;
  m = (SIZE_T)v1629;
  do
  {
    v17 = RtlULongLongAdd(v1202, 4LL, &m);
    if ( v17 < 0 )
    {
      v776 = 0LL;
      goto LABEL_1641;
    }
    v1204 = RtlULongLongAdd(m, v1203, &m);
    v776 = 0LL;
    v17 = v1204;
    if ( v1204 < 0 )
      goto LABEL_1641;
    v1202 = m;
  }
  while ( v1205 == -1 );
  v17 = RtlULongLongAdd(m, 4LL, &m);
  if ( v17 < 0 )
  {
LABEL_1641:
    v1206 = v1721;
    v1207 = v1809;
    goto LABEL_1642;
  }
  v1207 = (_QWORD *)m;
  v1721 = v1206;
  if ( !v1206 )
    v1207 = v776;
  v1809 = v1207;
LABEL_1642:
  if ( v17 < 0 )
    goto LABEL_1611;
  if ( v1206 != 8 )
    goto LABEL_1622;
  v1814 = *v1207;
LABEL_1645:
  if ( v17 < 0 )
    goto LABEL_1611;
  if ( v1629 == v776 )
  {
    v17 = -1073741811;
    goto LABEL_1661;
  }
  v1208 = (unsigned __int64)v1629;
  m = (SIZE_T)v1629;
  while ( 2 )
  {
    v17 = RtlULongLongAdd(v1208, 4LL, &m);
    if ( v17 < 0 )
    {
      v776 = 0LL;
      goto LABEL_1657;
    }
    v1210 = RtlULongLongAdd(m, v1209, &m);
    v776 = 0LL;
    v17 = v1210;
    if ( v1210 < 0 )
      goto LABEL_1657;
    v1208 = m;
    if ( (unsigned int)(v1211 + 1) < 2 )
      continue;
    break;
  }
  v17 = RtlULongLongAdd(m, 4LL, &m);
  if ( v17 < 0 )
  {
LABEL_1657:
    v1212 = v1723;
    v1213 = v1810;
    goto LABEL_1658;
  }
  v1213 = (_DWORD *)m;
  v1723 = v1212;
  if ( !v1212 )
    v1213 = v776;
  v1810 = v1213;
LABEL_1658:
  if ( v17 < 0 )
    goto LABEL_1611;
  if ( v1212 != 4 )
    goto LABEL_1622;
  v1702 = *v1213;
LABEL_1661:
  if ( v17 < 0 )
    goto LABEL_1611;
  if ( v1629 == v776 )
  {
    v17 = -1073741811;
    goto LABEL_1611;
  }
  v1214 = (unsigned __int64)v1629;
  m = (SIZE_T)v1629;
  while ( 2 )
  {
    v17 = RtlULongLongAdd(v1214, 4LL, &m);
    if ( v17 < 0 )
    {
      v776 = 0LL;
      goto LABEL_1673;
    }
    v1216 = RtlULongLongAdd(m, v1215, &m);
    v776 = 0LL;
    v17 = v1216;
    if ( v1216 < 0 )
      goto LABEL_1673;
    v1214 = m;
    if ( (unsigned int)(v1217 + 1) < 3 )
      continue;
    break;
  }
  v17 = RtlULongLongAdd(m, 4LL, &m);
  if ( v17 < 0 )
  {
LABEL_1673:
    v1219 = v1811;
    goto LABEL_1674;
  }
  v1219 = (const void *)m;
  v1725 = v1218;
  if ( !v1218 )
    v1219 = v776;
  v1811 = v1219;
LABEL_1674:
  if ( v17 < 0 )
    goto LABEL_1611;
  v1220 = (unsigned __int64)v1629;
  m = (SIZE_T)v1629;
  while ( 2 )
  {
    v17 = RtlULongLongAdd(v1220, 4LL, &m);
    if ( v17 < 0 )
    {
      v776 = 0LL;
      goto LABEL_1684;
    }
    v1222 = RtlULongLongAdd(m, v1221, &m);
    v776 = 0LL;
    v17 = v1222;
    if ( v1222 < 0 )
      goto LABEL_1684;
    v1220 = m;
    if ( (unsigned int)(v1223 + 1) < 4 )
      continue;
    break;
  }
  v17 = RtlULongLongAdd(m, 4LL, &m);
  if ( v17 < 0 )
  {
LABEL_1684:
    v1224 = v1699;
    v1225 = v1812;
    goto LABEL_1685;
  }
  v1225 = (_DWORD *)m;
  v1699 = v1224;
  if ( !v1224 )
    v1225 = v776;
  v1812 = v1225;
LABEL_1685:
  if ( v17 < 0 )
  {
LABEL_1688:
    if ( v17 >= 0 )
    {
      v1226 = (unsigned int *)v1629;
      m = (SIZE_T)v1629;
      do
      {
        v1227 = *v1226;
        v17 = RtlULongLongAdd((unsigned __int64)v1226, 4LL, &m);
        if ( v17 < 0 )
          goto LABEL_1697;
        v17 = RtlULongLongAdd(m, v1227, &m);
        if ( v17 < 0 )
          goto LABEL_1697;
        v1226 = (unsigned int *)m;
      }
      while ( (unsigned int)(v1230 + 1) < 5 );
      v17 = RtlULongLongAdd(m, 4LL, &m);
      if ( v17 < 0 )
      {
LABEL_1697:
        v1231 = v1701;
        v1232 = v1813;
        goto LABEL_1698;
      }
      v1232 = (_DWORD *)m;
      v1701 = v1231;
      if ( !v1231 )
        v1232 = 0LL;
      v1813 = v1232;
LABEL_1698:
      if ( v17 < 0 )
      {
        v1233 = v1675;
      }
      else
      {
        if ( v1231 != 4 )
        {
          v17 = -1073741789;
          goto LABEL_1701;
        }
        v1233 = *v1232;
        v1675 = *v1232;
      }
      if ( v17 >= 0 )
      {
        if ( v1749 == v1814 )
        {
          v1680 = v1702;
          v1679 = v1228;
          v1650 = v1233;
          if ( v1228 <= 4 && v1229 <= 4 )
          {
            memcpy_0((void *)pcchLength, v1219, v1229);
            v776 = 0LL;
            if ( v1633 )
              v17 = v1633;
            goto LABEL_1611;
          }
          v17 = -2147024774;
        }
        else
        {
          v17 = -1073425151;
        }
      }
    }
LABEL_1701:
    v772 = v1570;
    v776 = 0LL;
    goto LABEL_1162;
  }
  if ( v1224 == 4 )
  {
    v1700 = *v1225;
    goto LABEL_1688;
  }
LABEL_1622:
  v17 = -1073741789;
LABEL_1611:
  v772 = v1570;
LABEL_1162:
  v773 = v1571;
LABEL_1163:
  v845 = v1576;
  HIDWORD(v1575) = (_DWORD)v776;
  LODWORD(v1575) = (_DWORD)v776;
  if ( v1576 )
  {
    v846 = GetProcessHeap();
    HeapFree(v846, 0, v845);
    v776 = 0LL;
    v1576 = 0LL;
  }
  v847 = v1629;
  HIDWORD(v1628) = (_DWORD)v776;
  LODWORD(v1628) = (_DWORD)v776;
  if ( v1629 )
  {
    v848 = GetProcessHeap();
    HeapFree(v848, 0, v847);
    v776 = 0LL;
    v1629 = 0LL;
  }
  if ( v772 )
  {
    v849 = GetProcessHeap();
    HeapFree(v849, 0, v772);
    v776 = 0LL;
  }
  if ( v773 )
  {
    v850 = GetProcessHeap();
    HeapFree(v850, 0, v773);
    v776 = 0LL;
  }
  if ( v17 < 0 )
    goto LABEL_2114;
  if ( v1650 == (_DWORD)v776 )
    goto LABEL_2111;
  v1570 = v776;
  v1602 = 0LL;
  v851 = v776;
  v1603 = 0LL;
  v852 = v776;
  v1687 = 0LL;
  v1688 = 0LL;
  v1644 = (int)v776;
  v1815 = &unk_1805EC690;
  v1750 = 160LL;
  v853 = GetProcessHeap();
  v854 = (unsigned __int8 *)HeapAlloc(v853, 8u, 0xA0uLL);
  v776 = 0LL;
  v855 = v854;
  if ( !v854 )
    goto LABEL_2103;
  memcpy_0(v854, v1815, v1750);
  v856 = (unsigned int)v1750;
  v851 = v855;
  v1571 = v855;
  v1751 = 8LL;
  v1816 = &unk_1805EC5E0;
  v857 = GetProcessHeap();
  v858 = (unsigned __int8 *)HeapAlloc(v857, 8u, 8uLL);
  v776 = 0LL;
  v859 = v858;
  if ( !v858 )
    goto LABEL_2102;
  memcpy_0(v858, v1816, v1751);
  v860 = v1751;
  v1570 = v859;
  v1817 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v1569) < 0 )
    goto LABEL_1735;
  v1649 = (int)v1569;
  if ( (int)RtlUIntAdd(0, (int)v1569, &dwBytes) < 0 )
    goto LABEL_1735;
  if ( (int)RtlUIntAdd(v861, v856, &v1569) < 0 )
    goto LABEL_1735;
  v1649 = (int)v1569;
  v862 = RtlUIntAdd(dwBytes, (int)v1569, &dwBytes);
  if ( (v864 | v862) < 0 )
    goto LABEL_1735;
  if ( (int)RtlUIntAdd(v863, v860, &v1569) < 0 )
    goto LABEL_1735;
  v1649 = (int)v1569;
  v865 = RtlUIntAdd(dwBytes, (int)v1569, &dwBytes);
  if ( (v867 | v865) < 0 )
    goto LABEL_1735;
  if ( (int)RtlUIntAdd(v866, (int)v776 + 8, &v1569) < 0 )
    goto LABEL_1735;
  v1649 = (int)v1569;
  v868 = RtlUIntAdd(dwBytes, (int)v1569, &dwBytes);
  if ( (v869 | v868) < 0 )
    goto LABEL_1735;
  HIDWORD(v1602) = dwBytes;
  v870 = dwBytes;
  v871 = GetProcessHeap();
  v872 = HeapAlloc(v871, 8u, v870);
  v776 = 0LL;
  if ( !v872 )
    goto LABEL_1735;
  v1603 = v872;
  LODWORD(v1602) = 0;
  v1703 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v872, 4LL, &v1591) < 0
    || v873 + 2 > (unsigned int *)((char *)v873 + HIDWORD(v1602)) )
  {
    goto LABEL_1735;
  }
  v875 = v1591;
  *v873 = v874;
  *v875 = v1703;
  v876 = v1602 + 1;
  LODWORD(v1602) = v1602 + 1;
  if ( !(_DWORD)v856 )
  {
    v1239 = -1073741811;
    goto LABEL_1721;
  }
  if ( v1603 != v776 )
  {
    v1234 = (int *)v1603;
    v1580 = (SIZE_T)v1603;
    if ( v876 )
    {
      while ( (int)RtlUIntAdd(4u, *v1234, &v1569) >= 0 )
      {
        v1704 = (int)v1569;
        v1236 = RtlULongLongAdd(v1235, (unsigned int)v1569, &v1580);
        v776 = 0LL;
        if ( v1236 < 0 )
          goto LABEL_1735;
        v1234 = (int *)v1580;
        if ( v1238 + 1 >= v1237 )
          goto LABEL_1717;
      }
      goto LABEL_1734;
    }
LABEL_1717:
    v1239 = RtlULongLongAdd((unsigned __int64)v1234, 4LL, &v1591);
    if ( v1239 < 0 )
      goto LABEL_1734;
    if ( (char *)v1240 + v856 + 4 > (char *)v1603 + HIDWORD(v1602) )
      goto LABEL_2113;
    v1241 = v1591;
    *v1240 = v856;
    memcpy_0(v1241, v855, v856);
    v876 = v1602 + 1;
    v776 = 0LL;
    LODWORD(v1602) = v1602 + 1;
    v874 = 4;
LABEL_1721:
    if ( v1239 < 0 )
      goto LABEL_1735;
LABEL_1722:
    if ( !v860 )
    {
      v1248 = -1073741811;
LABEL_1737:
      if ( v1248 < 0 )
        goto LABEL_1735;
      v1242 = 4;
LABEL_1739:
      v1818 = v1817;
      if ( v1603 == v776 )
      {
        if ( (int)RtlUIntAdd(v1242, 8, &v1569) < 0 )
          goto LABEL_1735;
        v1746 = (int)v1569;
        if ( (int)RtlUIntAdd(HIDWORD(v1602), (int)v1569, (_DWORD *)&v1602 + 1) < 0 )
          goto LABEL_1735;
        LODWORD(v1602) = v1602 + 1;
LABEL_1750:
        if ( (int)RtlUIntAdd(v1251, v1251, &v1569) < 0 )
          goto LABEL_1735;
        v1707 = (int)v1569;
        if ( (int)RtlUIntAdd(v1259, 8, &v1585) < 0 )
          goto LABEL_1735;
        v1707 = (int)v1585;
        if ( (int)RtlUIntAdd(v1260, (int)v1585, &v1569) < 0 )
          goto LABEL_1735;
        v1261 = v776;
        v1697 = v776;
        v1606 = v776;
        v1262 = (unsigned int)v776;
        v1580 = (SIZE_T)v776;
        v1263 = v776;
        LODWORD(v1585) = (_DWORD)v776;
        v1601 = (SIZE_T)v776;
        v1613 = (unsigned int)v776;
        v1573 = (SIZE_T)v776;
        v1617 = v776;
        v1627 = (unsigned int)v776;
        v1752 = __rdtsc();
        v1623 = 8;
        v1264 = RtlUIntAdd(8u, SHIDWORD(v1602), &v1623);
        if ( v1264 >= 0 )
        {
          v1265 = (v1623 + 7) & 0xFFFFFFF8;
          if ( v1265 >= v1623 )
          {
            v1623 = (v1623 + 7) & 0xFFFFFFF8;
            v1266 = v1265;
            v1267 = GetProcessHeap();
            v1268 = (char *)HeapAlloc(v1267, 8u, v1266);
            v776 = 0LL;
            v1269 = v1268;
            if ( v1268 )
            {
              v1608 = v1268;
              *(_DWORD *)v1268 = v1602;
              v1264 = RtlULongLongAdd((unsigned __int64)v1268, 4LL, &v1608);
              if ( v1264 >= 0 )
              {
                v1271 = v1608;
                *(_DWORD *)v1608 = HIDWORD(v1602);
                v1264 = RtlULongLongAdd((unsigned __int64)v1271, v1270, &v1608);
                if ( v1264 >= 0 )
                {
                  *(_QWORD *)&v1269[v1623 - 8] = v1752;
                  memcpy_0(v1608, v1603, HIDWORD(v1602));
                  v1262 = v1623;
                  v776 = 0LL;
                  v1606 = v1269;
                  v1269 = 0LL;
                }
              }
              if ( v1269 )
              {
                v1272 = GetProcessHeap();
                HeapFree(v1272, 0, v1269);
                v776 = 0LL;
              }
              v1261 = (unsigned __int8 *)v1606;
            }
            else
            {
              v1264 = -1073741801;
              v1261 = v1263;
            }
          }
          else
          {
            v1264 = -1073741675;
          }
        }
        v1273 = v1264 | 0x10000000;
        if ( v1273 < 0 )
          goto LABEL_2058;
        v1820 = (__int64 *)v776;
        v1274 = v776;
        v1821 = (__int64)v776;
        v1822 = v776;
        v1823 = (__int64)v776;
        v1733 = v776;
        v1819 = (size_t)v776;
        v1590 = (size_t)v776;
        if ( v1261 )
        {
          v1276 = v1262;
          v1596 = v1262;
          if ( v1262
            && (v1579 = v1262 + 8LL,
                v1277 = DirectUI::HAlloc((DirectUI *)v1579),
                v776 = 0LL,
                v1607 = (SIZE_T)v1277,
                (v1278 = v1277) != 0LL) )
          {
            v1279 = 0;
            for ( kk = 0LL; kk < v1262; ++kk )
              v1279 ^= v1261[kk];
            v1281 = v1261;
            LODWORD(v1572) = 0;
            v1282 = -1;
            LODWORD(dwBytes) = 0;
            v1283 = v1278;
            v1589 = -1;
            v1284 = 0;
            v1600 = 0;
            v1285 = v1262 & 7;
            if ( (v1262 & 7) != 0 )
            {
              LODWORD(dwBytes) = 0;
              v1286 = 0;
              LODWORD(v1572) = 0;
              v1287 = 0;
              v1288 = 56;
              do
              {
                v1289 = *v1281;
                if ( (int)v776 >= 4 )
                  v1286 |= v1289 << v1288;
                else
                  v1287 |= v1289 << (v1288 - 32);
                LODWORD(v776) = (_DWORD)v776 + 1;
                v1288 -= 8;
                ++v1281;
              }
              while ( (int)v776 < v1285 );
              LODWORD(dwBytes) = v1287;
              LODWORD(v1572) = v1286;
              v1290 = v1286 ^ 0x42F6B18D;
              v1589 = v1290;
              v1284 = v1287 ^ 0xB17A307A;
              v1291 = 0;
              v1600 = v1287 ^ 0xB17A307A;
              if ( (v1276 & 7) != 0 )
              {
                do
                {
                  if ( v1291 >= 4 )
                  {
                    v1290 = __ROL4__(v1290, 8);
                    *v1283 = v1290;
                  }
                  else
                  {
                    v1284 = __ROL4__(v1284, 8);
                    *v1283 = v1284;
                  }
                  ++v1291;
                  ++v1283;
                }
                while ( v1291 < v1285 );
                v1284 = v1600;
                v1290 = v1589;
              }
              v1292 = v1285 - 4;
              if ( v1292 <= 0 )
              {
                v1282 = 0;
                v1589 = 0;
                if ( v1292 < 0 )
                {
                  v1284 = v1284 >> (-8 * v1292) << (-8 * v1292);
                  v1600 = v1284;
                }
              }
              else
              {
                v1282 = v1290 >> (8 * (4 - v1292)) << (8 * (4 - v1292));
                v1589 = v1282;
              }
            }
            v1293 = v1276 >> 3;
            if ( v1276 >> 3 )
            {
              v1294 = v1572;
              v1295 = v1283 + 7;
              v1296 = dwBytes;
              v1297 = v1281 + 2;
              do
              {
                v1298 = *(v1297 - 1) | (*(v1297 - 2) << 8);
                v1299 = v1297[2] << 8;
                v1300 = *v1297;
                v1297 += 8;
                v1301 = *(v1297 - 7) | ((v1300 | (v1298 << 8)) << 8);
                v1302 = *(v1297 - 3) | ((*(v1297 - 4) | ((*(v1297 - 5) | v1299) << 8)) << 8);
                v1303 = v1302 ^ v1282;
                v1304 = v1284 ^ v1301 ^ (v1303 - 19032) ^ 0xC81ECB17;
                v1305 = (__ROR4__(v1304, 7) + 45493 * __ROR4__(v1284 ^ v1301 ^ (v1303 - 19032), 15)) ^ v1303;
                v1306 = (51991 * __ROR4__(v1305 - 1313519016, 9) - __ROR4__(v1305, 10)) ^ v1304;
                v1307 = (__ROL4__(v1306, 5) + 51230 * __ROL4__(v1306 ^ 0xCB17, 4)) ^ v1305;
                v1308 = (-937506025 - (v1307 ^ 0xB1B54A58)) ^ v1306;
                v1309 = (45493 * (v1308 - 19032) - (v1308 >> 6)) ^ v1307;
                v1310 = (19032 * (__ROR4__(v1309, 15) ^ 0xCB17)) ^ v1308;
                v1311 = (51991 * (__ROR4__(~v1310, 3) + 51230)) ^ v1309;
                v1312 = (v1311 + 937486993) ^ v1310;
                v1313 = (45493 * (v1312 ^ 0xC81E)) ^ __ROR4__(v1312, 10) ^ v1311;
                v1314 = __ROR4__(v1313, 3) ^ (51991 * __ROL4__(v1313 ^ 0x4A58, 6)) ^ v1312;
                v1315 = (19032 * (__ROR4__(v1314, 15) - 51230)) ^ v1313;
                v1316 = (v1315 >> 15) ^ (19032 * __ROL4__(v1315 - 51991, 3)) ^ (v1315 >> 1) ^ (19032 * (v1315 ^ 0xC81E)) ^ v1314;
                v1317 = (45493 * (v1316 - 51991) - (v1316 >> 13)) ^ v1315;
                v1318 = __ROR4__(v1317, 11) ^ (51991 * __ROR4__(-1313519016 - v1317, 9)) ^ v1316;
                v1319 = (v1318 + 1313467786) ^ v1317;
                v1320 = (19032 * (v1319 ^ 0xB1B5) - __ROR4__(v1319, 7)) ^ v1318;
                v1321 = (45493 * __ROL4__(v1320 ^ 0xC81E, 4) - __ROR4__(v1320, 16)) ^ v1319;
                v1322 = (__ROR4__(v1321, 4) + 51991 * __ROR4__(-1313519016 - v1321, 10)) ^ v1320;
                v1323 = __ROR4__(v1322, 9) ^ (51230 * __ROR4__(v1322 + 1313519016, 4)) ^ v1321;
                v1324 = (19032 * __ROL4__(v1323 ^ 0xC81ECB17, 8) - __ROL4__(v1323, 2)) ^ v1322;
                v1325 = (45493 * __ROR4__(-937506025 - v1324, 11) - __ROR4__(v1324, 12)) ^ v1323;
                v1326 = (v1325 >> 8) ^ (51991 * (v1325 ^ 0xB1B5)) ^ v1324;
                v1600 = v1296 ^ v1326;
                v1296 = v1301;
                v1589 = v1294 ^ v1326 ^ v1325 ^ 0x79AB814F;
                v1294 = v1302;
                *(v1295 - 4) = v1600;
                v1600 = __ROR4__(v1600, 8);
                *v1295 = v1589;
                v1295 += 8;
                v1589 = __ROR4__(v1589, 8);
                *(v1295 - 13) = v1600;
                v1600 = __ROR4__(v1600, 8);
                *(v1295 - 9) = v1589;
                v1589 = __ROR4__(v1589, 8);
                *(v1295 - 14) = v1600;
                v1600 = __ROR4__(v1600, 8);
                *(v1295 - 10) = v1589;
                v1589 = __ROR4__(v1589, 8);
                *(v1295 - 15) = v1600;
                *(v1295 - 11) = v1589;
                v1284 = __ROR4__(v1600, 8);
                v1282 = __ROR4__(v1589, 8);
                v1600 = v1284;
                v1589 = v1282;
                --v1293;
              }
              while ( v1293 );
              v4 = (WCHAR *)nn;
              v1274 = (_QWORD *)v1590;
              v1276 = v1596;
            }
            v1327 = (void *)v1607;
            *(_QWORD *)(v1607 + v1276) = v1279;
            v1328 = v1579;
            v1819 = v1579;
            v1733 = v1327;
            v1820 = &qword_1805EC5E8;
            v1821 = 8LL;
            v1823 = 160LL;
            v1822 = (unsigned __int8 *)xmmword_1805EC5F0;
            v1329 = GetProcessHeap();
            v1330 = HeapAlloc(v1329, 8u, 0x30uLL);
            v776 = 0LL;
            v1331 = v1330;
            if ( v1330 )
            {
              *v1330 = v1328;
              v1332 = GetProcessHeap();
              v1333 = HeapAlloc(v1332, 8u, v1328);
              v776 = 0LL;
              if ( !v1333 )
                goto LABEL_1794;
              *((_QWORD *)v1331 + 1) = v1333;
              memcpy_0(v1333, v1327, v1328);
              v1331[4] = 160;
              v1334 = GetProcessHeap();
              v1335 = HeapAlloc(v1334, 8u, 0xA0uLL);
              v776 = 0LL;
              if ( !v1335 )
                goto LABEL_1794;
              *((_QWORD *)v1331 + 3) = v1335;
              *v1335 = xmmword_1805EC5F0[0];
              v1335[1] = xmmword_1805EC5F0[1];
              v1335[2] = xmmword_1805EC5F0[2];
              v1335[3] = xmmword_1805EC5F0[3];
              v1335[4] = xmmword_1805EC5F0[4];
              v1335[5] = xmmword_1805EC5F0[5];
              v1335[6] = xmmword_1805EC5F0[6];
              v1335[7] = xmmword_1805EC5F0[7];
              v1335[8] = xmmword_1805EC5F0[8];
              v1335[9] = xmmword_1805EC5F0[9];
              v1331[8] = 8;
              v1336 = GetProcessHeap();
              v1337 = HeapAlloc(v1336, 8u, 8uLL);
              v776 = 0LL;
              if ( v1337 )
              {
                *((_QWORD *)v1331 + 5) = v1337;
                v1274 = v1331;
                *v1337 = qword_1805EC5E8;
                v1275 = 0;
                v1331 = 0LL;
              }
              else
              {
LABEL_1794:
                v1275 = -1073741801;
              }
              if ( v1331 )
              {
                v1338 = (void *)*((_QWORD *)v1331 + 1);
                if ( v1338 )
                {
                  v1339 = GetProcessHeap();
                  HeapFree(v1339, 0, v1338);
                  *((_QWORD *)v1331 + 1) = 0LL;
                }
                v1340 = (void *)*((_QWORD *)v1331 + 3);
                if ( v1340 )
                {
                  v1341 = GetProcessHeap();
                  HeapFree(v1341, 0, v1340);
                  *((_QWORD *)v1331 + 3) = 0LL;
                }
                v1342 = (void *)*((_QWORD *)v1331 + 5);
                if ( v1342 )
                {
                  v1343 = GetProcessHeap();
                  HeapFree(v1343, 0, v1342);
                  *((_QWORD *)v1331 + 5) = 0LL;
                }
                v1344 = GetProcessHeap();
                HeapFree(v1344, 0, v1331);
                v776 = 0LL;
              }
            }
            else
            {
              v1275 = -1073741801;
            }
            v1263 = (unsigned __int8 *)v1601;
            if ( v1275 >= 0 )
            {
              v1697 = v1274;
              v1274 = 0LL;
            }
          }
          else
          {
            v1275 = -1073741823;
          }
          v1345 = v1733;
          if ( v1733 )
          {
            v1346 = GetProcessHeap();
            HeapFree(v1346, 0, v1345);
            v776 = 0LL;
            v1733 = 0LL;
          }
          if ( v1274 )
          {
            v1347 = (void *)v1274[1];
            if ( v1347 )
            {
              v1348 = GetProcessHeap();
              HeapFree(v1348, 0, v1347);
              v1274[1] = 0LL;
            }
            v1349 = (void *)v1274[3];
            if ( v1349 )
            {
              v1350 = GetProcessHeap();
              HeapFree(v1350, 0, v1349);
              v1274[3] = 0LL;
            }
            v1351 = (void *)v1274[5];
            if ( v1351 )
            {
              v1352 = GetProcessHeap();
              HeapFree(v1352, 0, v1351);
              v1274[5] = 0LL;
            }
            v1353 = GetProcessHeap();
            HeapFree(v1353, 0, v1274);
            v776 = 0LL;
          }
        }
        else
        {
          v1275 = -1073741811;
        }
        v1273 = v1275 | 0x10000000;
        if ( v1273 < 0 )
          goto LABEL_2058;
        v1354 = (const void **)v1697;
        LODWORD(dwBytes) = 4;
        v1355 = RtlUIntAdd(4u, *(_DWORD *)v1697, &dwBytes);
        if ( v1355 < 0
          || (v1355 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1355 < 0)
          || (v1355 = RtlUIntAdd(dwBytes, *((_DWORD *)v1354 + 4), &dwBytes), v1355 < 0)
          || (v1355 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1355 < 0) )
        {
          v1356 = v1648;
        }
        else
        {
          v1355 = RtlUIntAdd(dwBytes, *((_DWORD *)v1354 + 8), &dwBytes);
          v1356 = v1648;
          if ( v1355 >= 0 )
            v1356 = dwBytes;
          v1648 = v1356;
        }
        if ( v1355 >= 0 )
        {
          v1357 = v1356;
          v1358 = GetProcessHeap();
          v1359 = HeapAlloc(v1358, 8u, v1357);
          v776 = 0LL;
          v1360 = v1359;
          if ( v1359 )
          {
            *v1359 = *(_DWORD *)v1354;
            m = (SIZE_T)v1359;
            v1355 = RtlULongLongAdd((unsigned __int64)v1359, 4LL, &m);
            if ( v1355 >= 0 )
            {
              memcpy_0((void *)m, v1354[1], *(unsigned int *)v1354);
              v1361 = RtlULongLongAdd(m, *(unsigned int *)v1354, &m);
              v776 = 0LL;
              v1355 = v1361;
              if ( v1361 >= 0 )
              {
                v1362 = m;
                *(_DWORD *)m = *((_DWORD *)v1354 + 4);
                v1355 = RtlULongLongAdd(v1362, 4LL, &m);
                if ( v1355 >= 0 )
                {
                  memcpy_0((void *)m, v1354[3], *((unsigned int *)v1354 + 4));
                  v1363 = RtlULongLongAdd(m, *((unsigned int *)v1354 + 4), &m);
                  v776 = 0LL;
                  v1355 = v1363;
                  if ( v1363 >= 0 )
                  {
                    v1364 = m;
                    *(_DWORD *)m = *((_DWORD *)v1354 + 8);
                    v1355 = RtlULongLongAdd(v1364, 4LL, &m);
                    if ( v1355 >= 0 )
                    {
                      memcpy_0((void *)m, v1354[5], *((unsigned int *)v1354 + 8));
                      v1365 = RtlULongLongAdd(m, *((unsigned int *)v1354 + 8), &m);
                      v776 = 0LL;
                      v1355 = v1365;
                      if ( v1365 >= 0 )
                      {
                        v1580 = (SIZE_T)v1360;
                        v1360 = 0LL;
                        LODWORD(v1585) = v1648;
                      }
                    }
                  }
                }
              }
            }
            if ( v1360 )
            {
              v1366 = GetProcessHeap();
              HeapFree(v1366, 0, v1360);
              v776 = 0LL;
            }
          }
          else
          {
            v1355 = -1073741801;
          }
        }
        v1273 = v1355 | 0x10000000;
        if ( v1273 < 0 )
          goto LABEL_2058;
        v1367 = (int)v776;
        v1824 = (SIZE_T)v776;
        v1709 = (int)v776;
        v1708 = (int)v776;
        v1825 = (SIZE_T)v776;
        v1656 = 8;
        v1368 = RtlUIntAdd(8u, (int)v1569, &v1656);
        v1273 = v1368 | 0x10000000;
        if ( v1368 >= 0 )
        {
          v1370 = (v1656 + 7) & 0xFFFFFFF8;
          if ( v1370 >= v1656 )
          {
            v1676 = (v1656 + 7) & 0xFFFFFFF8;
            v1371 = RtlUIntAdd(v1370, v1369, &v1676);
            v1372 = v1677;
            v1273 = v1371;
            if ( v1371 >= 0 )
              v1372 = v1676;
            v1677 = v1372;
          }
          else
          {
            v1273 = -1073741675;
          }
          if ( v1273 < 0 )
            goto LABEL_2058;
          if ( v1603 == v776 || (unsigned int)v1602 <= 1 )
          {
            v1273 = -1073741811;
          }
          else
          {
            v1373 = (unsigned int *)v1603;
            m = (SIZE_T)v1603;
            do
            {
              v1374 = *v1373;
              v1273 = RtlULongLongAdd((unsigned __int64)v1373, 4LL, &m);
              if ( v1273 < 0 )
                goto LABEL_1859;
              v1273 = RtlULongLongAdd(m, v1374, &m);
              if ( v1273 < 0 )
                goto LABEL_1859;
              v1373 = (unsigned int *)m;
            }
            while ( v1375 == -1 );
            v1273 = RtlULongLongAdd(m, 4LL, &m);
            if ( v1273 < 0 )
            {
LABEL_1859:
              v776 = 0LL;
              goto LABEL_1860;
            }
            v1377 = m;
            v1708 = v1376;
            if ( !v1376 )
              v1377 = 0LL;
            v776 = 0LL;
            v1824 = v1377;
LABEL_1860:
            if ( v1273 >= 0 )
            {
              if ( (unsigned int)v1602 > 2 )
              {
                v1382 = (unsigned int *)v1603;
                m = (SIZE_T)v1603;
                do
                {
                  v1383 = *v1382;
                  v1273 = RtlULongLongAdd((unsigned __int64)v1382, 4LL, &m);
                  if ( v1273 < 0 )
                    goto LABEL_1874;
                  v1273 = RtlULongLongAdd(m, v1383, &m);
                  if ( v1273 < 0 )
                    goto LABEL_1874;
                  v1382 = (unsigned int *)m;
                }
                while ( (unsigned int)(v1385 + 1) < 2 );
                v1273 = RtlULongLongAdd(m, 4LL, &m);
                if ( v1273 < 0 )
                {
LABEL_1874:
                  v776 = 0LL;
                  goto LABEL_1875;
                }
                v1387 = m;
                v1049 = v1386 == 0;
                v1367 = v1386;
                v776 = 0LL;
                if ( v1049 )
                  v1387 = 0LL;
                v1709 = v1367;
                v1825 = v1387;
LABEL_1875:
                if ( v1273 < 0 )
                  goto LABEL_2058;
                LODWORD(dwBytes) = 4;
                v1273 = RtlUIntAdd(4u, v1384, &dwBytes);
                if ( v1273 < 0
                  || (v1273 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1273 < 0)
                  || (v1273 = RtlUIntAdd(dwBytes, v1388, &dwBytes), v1273 < 0)
                  || (v1273 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1273 < 0) )
                {
                  v1389 = v1678;
                }
                else
                {
                  v1273 = RtlUIntAdd(dwBytes, v1367, &dwBytes);
                  v1389 = v1678;
                  if ( v1273 >= 0 )
                    v1389 = dwBytes;
                  v1678 = v1389;
                }
                if ( v1273 < 0 )
                  goto LABEL_2058;
                if ( v1389 > 0x400000 )
                {
                  v1273 = -2147418113;
                  goto LABEL_2058;
                }
                v1613 = v1389;
              }
              else
              {
                v1273 = -1073741811;
              }
            }
          }
        }
        if ( v1273 < 0 )
          goto LABEL_2058;
        v1378 = v1613;
        v1379 = (int)v776;
        v1380 = GetProcessHeap();
        v1381 = (unsigned __int8 *)HeapAlloc(v1380, 8u, v1378);
        v776 = 0LL;
        if ( v1381 )
        {
          v1263 = v1381;
          v1601 = (SIZE_T)v1381;
        }
        else
        {
          v1379 = -1073741801;
        }
        v1273 = v1379 | 0x10000000;
        if ( v1273 < 0 )
          goto LABEL_2058;
        if ( v1580 && v1263 )
        {
          v1843[0] = v1580;
          v1844 = (int)v1585;
          v1845 = v1613;
          v1843[1] = v1263;
          v1846 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1826)
            && (v1392 = GetProcAddress(v1826, "NtQuerySystemInformation")) != 0LL )
          {
            v1393 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1392)(134LL, v1843);
            v1391 = v1613;
            v1273 = v1393 | 0x10000000;
            if ( v1393 >= 0 )
              v1391 = v1845;
            v1613 = v1391;
          }
          else
          {
            v1390 = GetLastError();
            v1273 = v1390;
            if ( v1390 > 0 )
              v1273 = (unsigned __int16)v1390 | 0x80070000;
            if ( v1273 >= 0 )
              v1273 = -2147467259;
            v1391 = v1613;
          }
          v776 = 0LL;
          if ( v1273 == -805306333 )
          {
            v1273 = -2147024774;
            goto LABEL_2058;
          }
          if ( v1273 < 0 )
            goto LABEL_2058;
          v1394 = 0LL;
          if ( v1391 < 4 )
          {
            v1395 = -1073741762;
            goto LABEL_1981;
          }
          v1396 = *(unsigned int *)v1263;
          LODWORD(v1569) = *(_DWORD *)v1263;
          v1397 = -1LL;
          if ( v1263 + 4 >= v1263 )
            v1397 = (unsigned __int64)(v1263 + 4);
          v1395 = v1263 + 4 < v1263 ? 0xC0000095 : 0;
          if ( v1263 + 4 < v1263 )
            goto LABEL_1980;
          if ( v1391 - 4 < (unsigned int)v1396 )
            goto LABEL_1912;
          v1398 = -1LL;
          v1607 = v1396;
          if ( v1397 + v1396 >= v1397 )
            v1398 = v1397 + v1396;
          v1395 = v1397 + v1396 < v1397 ? 0xC0000095 : 0;
          if ( v1397 + v1396 < v1397 )
            goto LABEL_1980;
          v1399 = -1;
          if ( (unsigned int)v1396 < 0xFFFFFFFC )
            v1399 = v1396 + 4;
          v1395 = (unsigned int)v1396 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( (unsigned int)(v1396 + 4) < 4 )
            goto LABEL_1980;
          if ( v1391 - v1399 < 4 )
            goto LABEL_1912;
          v1400 = *(_DWORD *)v1398;
          LODWORD(v1585) = *(_DWORD *)v1398;
          v1401 = -1LL;
          if ( v1398 + 4 >= v1398 )
            v1401 = v1398 + 4;
          v1395 = v1398 + 4 < v1398 ? 0xC0000095 : 0;
          if ( v1398 + 4 < v1398 )
            goto LABEL_1980;
          v1402 = v1399 + 4;
          v1403 = -1;
          if ( v1399 + 4 >= v1399 )
            v1403 = v1399 + 4;
          v1395 = v1402 < v1399 ? 0xC0000095 : 0;
          if ( v1402 < v1399 )
            goto LABEL_1980;
          if ( v1391 - v1403 < v1400 )
            goto LABEL_1912;
          v1404 = -1LL;
          v1590 = v1400;
          v1405 = v1401 + v1400;
          if ( v1405 >= v1401 )
            v1404 = v1401 + v1400;
          v1395 = v1405 < v1401 ? 0xC0000095 : 0;
          if ( v1405 < v1401 )
            goto LABEL_1980;
          v1406 = v1400 + v1403;
          v1407 = -1;
          if ( v1400 + v1403 >= v1403 )
            v1407 = v1400 + v1403;
          v1395 = v1406 < v1403 ? 0xC0000095 : 0;
          if ( v1406 < v1403 )
            goto LABEL_1980;
          if ( v1391 - v1407 < 4 )
            goto LABEL_1912;
          v1408 = *(_DWORD *)v1404;
          LODWORD(v1572) = *(_DWORD *)v1404;
          v1409 = -1LL;
          if ( v1404 + 4 >= v1404 )
            v1409 = v1404 + 4;
          v1596 = v1409;
          v1395 = v1404 + 4 < v1404 ? 0xC0000095 : 0;
          if ( v1404 + 4 < v1404 )
            goto LABEL_1980;
          v1410 = v1407 + 4;
          v1411 = -1;
          if ( v1407 + 4 >= v1407 )
            v1411 = v1407 + 4;
          v1395 = v1410 < v1407 ? 0xC0000095 : 0;
          if ( v1410 < v1407 )
            goto LABEL_1980;
          if ( v1391 - v1411 < v1408 )
            goto LABEL_1912;
          v1412 = v1408 + v1411;
          v1413 = -1;
          if ( v1408 + v1411 >= v1411 )
            v1413 = v1408 + v1411;
          v1395 = v1412 < v1411 ? 0xC0000095 : 0;
          if ( v1412 < v1411 )
            goto LABEL_1980;
          if ( v1391 != v1413 || (unsigned int)v1396 + v1408 + v1400 + 12LL != v1391 )
          {
LABEL_1912:
            v1395 = -1073741762;
            goto LABEL_1980;
          }
          v1414 = GetProcessHeap();
          v1415 = HeapAlloc(v1414, 8u, 0x30uLL);
          v776 = 0LL;
          v1416 = v1415;
          if ( !v1415 )
          {
            v1395 = -1073741801;
LABEL_1970:
            if ( v1395 >= 0 )
            {
              v1573 = (SIZE_T)v1394;
              v1394 = 0LL;
            }
            if ( !v1394 )
            {
LABEL_1981:
              v1273 = v1395 | 0x10000000;
              if ( v1273 < 0 )
                goto LABEL_2058;
              v1441 = 0LL;
              v1667 = 0LL;
              v1442 = 0;
              v1753 = 0LL;
              LODWORD(v1569) = 0;
              if ( !v1573 || (v1443 = *(_QWORD *)(v1573 + 8), (v1579 = v1443) == 0) || !*(_DWORD *)v1573 )
              {
                v1442 = -1073741811;
                goto LABEL_2023;
              }
              v1444 = *(unsigned int *)v1573;
              LODWORD(v1585) = 0;
              if ( !v1444 )
                goto LABEL_2020;
              v1445 = v1444 - 8;
              v1596 = v1445;
              v1446 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1445);
              v776 = 0LL;
              v1607 = (SIZE_T)v1446;
              v1448 = v1446;
              if ( !v1446 )
              {
                v1441 = v1667;
                goto LABEL_2020;
              }
              v1449 = 0;
              LOBYTE(v1574) = 0;
              v1450 = (unsigned __int8 *)v1443;
              v1451 = v1448;
              v1452 = v1445 & 7;
              if ( (v1445 & 7) != 0 )
              {
                v1584 = -1;
                v1453 = 0;
                v1594 = 0;
                v1454 = 0;
                v1616 = 0;
                v1455 = 0;
                LODWORD(v1572) = 0;
                v1456 = 56;
                do
                {
                  v1457 = *v1450;
                  if ( v1455 >= 4 )
                    v1453 |= v1457 << v1456;
                  else
                    v1454 |= v1457 << (v1456 - 32);
                  ++v1455;
                  v1456 -= 8;
                  ++v1450;
                }
                while ( v1455 < v1452 );
                v4 = (WCHAR *)nn;
                v1616 = v1453;
                LODWORD(v1572) = v1454;
                v1458 = v1454 ^ 0x92F65A5;
                v1459 = v1453 ^ 0x699A899C;
                v1594 = v1458;
                v1584 = v1459;
                v1460 = 0;
                if ( (v1445 & 7) != 0 )
                {
                  do
                  {
                    if ( v1460 >= 4 )
                    {
                      v1459 = __ROL4__(v1459, 8);
                      *(_BYTE *)v1451 = v1459;
                    }
                    else
                    {
                      v1458 = __ROL4__(v1458, 8);
                      *(_BYTE *)v1451 = v1458;
                    }
                    ++v1460;
                    v1451 = (DirectUI *)((char *)v1451 + 1);
                  }
                  while ( v1460 < v1452 );
                  v1458 = v1594;
                  v1459 = v1584;
                }
                v1447 = (unsigned int)(v1452 - 4);
                if ( v1452 - 4 > 0 )
                {
                  v1461 = v1459 >> (8 * (4 - (v1452 - 4))) << (8 * (4 - (v1452 - 4)));
                  v1584 = v1461;
                  goto LABEL_2006;
                }
                v1584 = 0;
                v1461 = 0;
                if ( (v1447 & 0x80000000) == 0LL )
                {
LABEL_2006:
                  v1462 = v1445 >> 3;
                  if ( v1445 >> 3 )
                  {
                    v1463 = v1572;
                    v1464 = (char *)v1451 + 7;
                    v1465 = v1616;
                    v1466 = v1450 + 2;
                    v1467 = v1462;
                    do
                    {
                      v1468 = *(v1466 - 1) | (*(v1466 - 2) << 8);
                      v1469 = v1466[2] << 8;
                      v1470 = *v1466;
                      v1466 += 8;
                      v1471 = *(v1466 - 7) | ((v1470 | (v1468 << 8)) << 8);
                      v1472 = v1471 ^ v1458;
                      v1473 = *(v1466 - 3) | ((*(v1466 - 4) | ((*(v1466 - 5) | v1469) << 8)) << 8);
                      v1474 = v1472 ^ v1473 ^ v1461 ^ 0xAC987321;
                      v1475 = (__ROL4__(v1474, 10) + 4991 * __ROL4__(v1474 + 1419157410, 5)) ^ v1472;
                      v1476 = (43881 * __ROR4__(v1475 + 133239679, 9) - __ROL4__(v1475, 2)) ^ v1474;
                      v1477 = (24670 * (v1476 - 4991) - (v1476 >> 13)) ^ v1475;
                      v1478 = (2033 * __ROL4__(v1477 ^ 0xAB69, 6) - __ROL4__(v1477, 2)) ^ v1476;
                      v1479 = (133239679 - (v1478 ^ 0xAB69605E)) ^ v1477;
                      v1480 = (43881 * (v1479 ^ 0x137F)) ^ __ROR4__(v1479, 6) ^ v1478;
                      v1481 = (__ROL4__(v1480, 2) + 24670 * __ROR4__(v1480 + 133239679, 15)) ^ v1479;
                      v1482 = (2033 * __ROR4__(v1481 + 1419157410, 14) - __ROL4__(v1481, 8)) ^ v1480;
                      v1483 = __ROR4__(v1482, 10) ^ (4991 * __ROR4__(v1482 ^ 0xAB69605E, 12)) ^ v1481;
                      v1484 = (v1483 >> 10) ^ (43881 * (v1483 ^ 0x7F1)) ^ v1482;
                      v1485 = (2033 * (__ROR4__(~v1484, 5) + 24670)) ^ v1483;
                      v1486 = v1484 ^ (v1485 - 2033) ^ 0xAB69605E;
                      v1487 = ((v1486 >> 2) + 4991 * __ROL4__(v1484 ^ (v1485 - 2033) ^ 0xAB6967AF, 2)) ^ v1485;
                      v1488 = (__ROL4__(v1487, 7) + 43881 * __ROR4__(v1487 - 133239679, 6)) ^ v1486;
                      v1489 = (24670 * (v1488 ^ 0x137F) + __ROR4__(v1488, 9)) ^ v1487;
                      v1490 = (__ROL4__(v1489, 7) + 2033 * __ROL4__(v1489 ^ 0xAB69, 5)) ^ v1488;
                      v1491 = v1489 ^ v1490 ^ 0xAC987321;
                      v1492 = (4991 * (__ROR4__(v1491, 3) - 43881)) ^ v1490;
                      v1493 = (24670 * __ROR4__(v1492 - 133239679, 1) - __ROR4__(v1492, 6)) ^ v1491;
                      v1494 = (__ROL4__(v1493, 14) + 2033 * __ROL4__(v1493 - 1419157410, 3)) ^ v1492;
                      v1495 = (4991 * __ROL4__(v1494 - 1419157410, 15) - __ROR4__(v1494, 14)) ^ v1493;
                      v1496 = (v1495 >> 3) ^ (43881 * (v1495 ^ 0x605E)) ^ v1494;
                      v1584 = v1465 ^ v1496;
                      v1465 = v1473;
                      v1447 = v1463 ^ __ROL4__(v1496, 2) ^ (unsigned int)(24670 * __ROL4__(v1496 ^ 0x7F1137F, 4));
                      v1463 = v1471;
                      v1594 = v1447 ^ v1495;
                      *(v1464 - 4) = v1447 ^ v1495;
                      v1594 = __ROR4__(v1594, 8);
                      *v1464 = v1584;
                      v1464 += 8;
                      v1584 = __ROR4__(v1584, 8);
                      *(v1464 - 13) = v1594;
                      v1594 = __ROR4__(v1594, 8);
                      *(v1464 - 9) = v1584;
                      v1584 = __ROR4__(v1584, 8);
                      *(v1464 - 14) = v1594;
                      v1594 = __ROR4__(v1594, 8);
                      *(v1464 - 10) = v1584;
                      v1584 = __ROR4__(v1584, 8);
                      *(v1464 - 15) = v1594;
                      *(v1464 - 11) = v1584;
                      v1458 = __ROR4__(v1594, 8);
                      v1461 = __ROR4__(v1584, 8);
                      v1594 = v1458;
                      v1584 = v1461;
                      --v1467;
                    }
                    while ( v1467 );
                    v1449 = v1574;
                    v4 = (WCHAR *)nn;
                    v1442 = (int)v1569;
                    v1445 = v1596;
                    v1448 = (DirectUI *)v1607;
                  }
                  v776 = 0LL;
                  for ( mm = 0LL; mm < v1445; ++mm )
                    v1449 ^= *((_BYTE *)v1448 + mm);
                  if ( v1449 == *(_QWORD *)(v1445 + v1579) )
                  {
                    v1498 = (int)v1585;
                    v1441 = v1448;
                    v1667 = v1448;
                    v1448 = 0LL;
                    v1753 = v1445;
                  }
                  else
                  {
                    v1441 = v1667;
                    v1498 = -1073425151;
                  }
                  if ( v1448 )
                  {
                    DirectUI::HFree(v1448, (void *)v1447);
                    v1441 = v1667;
                    v776 = 0LL;
                  }
                  if ( v1498 >= 0 )
                  {
                    v1617 = v1441;
                    v1441 = 0LL;
                    v1667 = 0LL;
                    v1627 = v1753;
                    goto LABEL_2021;
                  }
LABEL_2020:
                  v1442 = -1073741823;
LABEL_2021:
                  if ( v1441 )
                  {
                    v1499 = GetProcessHeap();
                    HeapFree(v1499, 0, v1441);
                    v776 = 0LL;
                    v1667 = 0LL;
                  }
LABEL_2023:
                  v1273 = v1442 | 0x10000000;
                  if ( v1273 < 0 )
                    goto LABEL_2058;
                  LODWORD(dwBytes) = 0;
                  v1608 = v1617;
                  if ( v1627 >= 4 )
                  {
                    LODWORD(v1585) = *(_DWORD *)v1617;
                    v1501 = RtlULongLongAdd((unsigned __int64)v1617, 4LL, &v1608);
                    if ( v1501 < 0 )
                      goto LABEL_2057;
                    v1501 = RtlUIntAdd(0, v1500, &dwBytes);
                    if ( v1501 < 0 )
                      goto LABEL_2057;
                    if ( v1627 - (unsigned int)dwBytes >= v1503 )
                    {
                      v1504 = *(unsigned int *)v1608;
                      v1501 = RtlULongLongAdd((unsigned __int64)v1608, v1502, &v1608);
                      if ( v1501 < 0 )
                        goto LABEL_2057;
                      v1501 = RtlUIntAdd(dwBytes, v1505, &dwBytes);
                      if ( v1501 < 0 )
                        goto LABEL_2057;
                      if ( v1627 - (unsigned int)dwBytes >= (unsigned int)v1504 )
                      {
                        v1501 = RtlUIntAdd(dwBytes, v1504, &dwBytes);
                        if ( v1501 < 0 )
                          goto LABEL_2057;
                        v1508 = v1608;
                        if ( (unsigned __int64)v1627 + v1506 >= (unsigned __int64)v1608 + v1504
                          && v1506 + v1627 - (_QWORD)v1608 - v1504 < 8 )
                        {
                          v1616 = (int)v1507;
                          v1509 = v1507;
                          v1501 = (int)v1507;
                          if ( !v1608 )
                            goto LABEL_2046;
                          v1501 = RtlULongLongAdd((unsigned __int64)v1608, (unsigned int)v1504, &v1590);
                          if ( v1501 < 0 )
                            goto LABEL_2054;
                          v1511 = v1590;
                          if ( (unsigned __int64)v1508 < v1590 )
                          {
                            do
                            {
                              v1501 = RtlULongLongAdd(v1510, 4LL, &v1590);
                              if ( v1501 < 0 )
                                goto LABEL_2057;
                              if ( v1590 > v1513 )
                                goto LABEL_2049;
                              v1514 = RtlUIntAdd(4u, *v1512, &v1569);
                              v1501 = v1514;
                              if ( v1514 >= 0 )
                                v1516 = (unsigned int)v1569;
                              v1710 = v1516;
                              if ( v1514 < 0 )
                                goto LABEL_2057;
                              v1501 = RtlULongLongAdd(v1515, v1516, &v1596);
                              if ( v1501 < 0 )
                                goto LABEL_2057;
                              v1510 = v1596;
                              if ( v1596 > v1511 )
                                goto LABEL_2049;
                              ++v1616;
                            }
                            while ( v1596 < v1511 );
                          }
                          if ( v1510 == v1511 )
                          {
LABEL_2046:
                            if ( (_DWORD)v1504 )
                            {
                              v1517 = GetProcessHeap();
                              v1509 = HeapAlloc(v1517, 8u, v1504);
                              if ( !v1509 )
                              {
                                v1501 = -1073741801;
                                goto LABEL_2054;
                              }
                              v1501 = 0;
                            }
                            if ( v1508 )
                              memcpy_0(v1509, v1508, v1504);
                            v1687 = __PAIR64__(v1504, v1616);
                            v1688 = v1509;
LABEL_2054:
                            if ( v1501 < 0 || (_DWORD)v1585 == (_DWORD)v1687 )
                              goto LABEL_2057;
                            goto LABEL_2056;
                          }
LABEL_2049:
                          v1501 = -1073741811;
LABEL_2057:
                          v1273 = v1501 | 0x10000000;
                          v776 = 0LL;
                          goto LABEL_2058;
                        }
                      }
                    }
                  }
LABEL_2056:
                  v1501 = -1073741762;
                  goto LABEL_2057;
                }
                v1447 = (unsigned int)(-8 * v1447);
                v1458 = v1458 >> v1447 << v1447;
              }
              else
              {
                LODWORD(v1572) = 0;
                v1461 = 0;
                v1584 = 0;
                v1458 = 0;
              }
              v1594 = v1458;
              goto LABEL_2006;
            }
            v1434 = (void *)v1394[1];
            if ( v1434 )
            {
              v1435 = GetProcessHeap();
              HeapFree(v1435, 0, v1434);
              v1394[1] = 0LL;
            }
            v1436 = (void *)v1394[3];
            if ( v1436 )
            {
              v1437 = GetProcessHeap();
              HeapFree(v1437, 0, v1436);
              v1394[3] = 0LL;
            }
            v1438 = (void *)v1394[5];
            if ( v1438 )
            {
              v1439 = GetProcessHeap();
              HeapFree(v1439, 0, v1438);
              v1394[5] = 0LL;
            }
            v1440 = GetProcessHeap();
            HeapFree(v1440, 0, v1394);
LABEL_1980:
            v776 = 0LL;
            goto LABEL_1981;
          }
          v1395 = 0;
          if ( v1397 )
          {
            *(_DWORD *)v1415 = (_DWORD)v1569;
            v1417 = GetProcessHeap();
            v1418 = HeapAlloc(v1417, 8u, v1607);
            v776 = 0LL;
            if ( !v1418 )
            {
LABEL_1950:
              v1395 = -1073741801;
              goto LABEL_1962;
            }
            v1416[1] = v1418;
            memcpy_0(v1418, (const void *)v1397, v1607);
            v776 = 0LL;
          }
          else
          {
            *(_DWORD *)v1415 = 0;
            v1415[1] = 0LL;
          }
          if ( v1401 )
          {
            *((_DWORD *)v1416 + 4) = (_DWORD)v1585;
            v1419 = GetProcessHeap();
            v1420 = v1590;
            v1421 = HeapAlloc(v1419, 8u, v1590);
            v776 = 0LL;
            if ( !v1421 )
              goto LABEL_1950;
            v1416[3] = v1421;
            v1395 = 0;
            memcpy_0(v1421, (const void *)v1401, v1420);
            v776 = 0LL;
          }
          else
          {
            *((_DWORD *)v1416 + 4) = 0;
            v1416[3] = 0LL;
          }
          v1422 = (const void *)v1596;
          if ( v1596 )
          {
            v1423 = v1572;
            *((_DWORD *)v1416 + 8) = v1572;
            v1424 = v1423;
            v1425 = GetProcessHeap();
            v1426 = HeapAlloc(v1425, 8u, v1424);
            v776 = 0LL;
            if ( !v1426 )
              goto LABEL_1950;
            v1416[5] = v1426;
            v1395 = 0;
            memcpy_0(v1426, v1422, v1424);
            v776 = 0LL;
          }
          else
          {
            *((_DWORD *)v1416 + 8) = 0;
            v1416[5] = 0LL;
          }
          v1394 = v1416;
          v1416 = 0LL;
LABEL_1962:
          if ( v1416 )
          {
            v1427 = (void *)v1416[1];
            if ( v1427 )
            {
              v1428 = GetProcessHeap();
              HeapFree(v1428, 0, v1427);
              v1416[1] = 0LL;
            }
            v1429 = (void *)v1416[3];
            if ( v1429 )
            {
              v1430 = GetProcessHeap();
              HeapFree(v1430, 0, v1429);
              v1416[3] = 0LL;
            }
            v1431 = (void *)v1416[5];
            if ( v1431 )
            {
              v1432 = GetProcessHeap();
              HeapFree(v1432, 0, v1431);
              v1416[5] = 0LL;
            }
            v1433 = GetProcessHeap();
            HeapFree(v1433, 0, v1416);
            v776 = 0LL;
          }
          goto LABEL_1970;
        }
        v1273 = -2147024809;
LABEL_2058:
        v1518 = v1606;
        if ( v1606 )
        {
          v1519 = GetProcessHeap();
          HeapFree(v1519, 0, v1518);
          v776 = 0LL;
        }
        v1520 = v1697;
        if ( v1697 )
        {
          v1521 = (void *)*((_QWORD *)v1697 + 1);
          if ( v1521 )
          {
            v1522 = GetProcessHeap();
            HeapFree(v1522, 0, v1521);
            v1520[1] = 0LL;
          }
          v1523 = (void *)v1520[3];
          if ( v1523 )
          {
            v1524 = GetProcessHeap();
            HeapFree(v1524, 0, v1523);
            v1520[3] = 0LL;
          }
          v1525 = (void *)v1520[5];
          if ( v1525 )
          {
            v1526 = GetProcessHeap();
            HeapFree(v1526, 0, v1525);
            v1520[5] = 0LL;
          }
          v1527 = GetProcessHeap();
          HeapFree(v1527, 0, v1520);
          v776 = 0LL;
          v1697 = 0LL;
        }
        v1528 = (void *)v1580;
        if ( v1580 )
        {
          v1529 = GetProcessHeap();
          HeapFree(v1529, 0, v1528);
          v776 = 0LL;
        }
        v1530 = (void *)v1601;
        if ( v1601 )
        {
          v1531 = GetProcessHeap();
          HeapFree(v1531, 0, v1530);
          v776 = 0LL;
        }
        v1532 = (_QWORD *)v1573;
        if ( v1573 )
        {
          v1533 = *(void **)(v1573 + 8);
          if ( v1533 )
          {
            v1534 = GetProcessHeap();
            HeapFree(v1534, 0, v1533);
            v1532[1] = 0LL;
          }
          v1535 = (void *)v1532[3];
          if ( v1535 )
          {
            v1536 = GetProcessHeap();
            HeapFree(v1536, 0, v1535);
            v1532[3] = 0LL;
          }
          v1537 = (void *)v1532[5];
          if ( v1537 )
          {
            v1538 = GetProcessHeap();
            HeapFree(v1538, 0, v1537);
            v1532[5] = 0LL;
          }
          v1539 = GetProcessHeap();
          HeapFree(v1539, 0, v1532);
          v776 = 0LL;
        }
        v1540 = v1617;
        if ( v1617 )
        {
          v1541 = GetProcessHeap();
          HeapFree(v1541, 0, v1540);
          v776 = 0LL;
        }
        if ( v1273 >= 0 )
        {
          if ( (_DWORD)v1687 )
          {
            v1542 = (unsigned int *)v1688;
            if ( v1688 )
            {
              v1607 = (SIZE_T)v1688;
              if ( (int)RtlULongLongAdd((unsigned __int64)v1688, 4LL, &v1607) < 0 )
                goto LABEL_2112;
              v1546 = (int *)v1607;
              v1829 = v1544;
              if ( !v1544 )
                v1546 = 0LL;
              v1850 = v1546;
              if ( v1544 != (_DWORD)v1545 )
              {
LABEL_2112:
                v851 = v1571;
                v776 = 0LL;
                goto LABEL_2102;
              }
              v1644 = *v1546;
              v776 = 0LL;
              if ( v1644 >= 0 && v1543 > 1 )
              {
                for ( nn = (unsigned __int64)v1542;
                      (int)RtlULongLongAdd((unsigned __int64)v1542, v1545, &nn) >= 0
                   && (int)RtlULongLongAdd(nn, *v1542, &nn) >= 0;
                      v1542 = (unsigned int *)nn )
                {
                  if ( v1547 != -1 )
                  {
                    if ( (int)RtlULongLongAdd(nn, v1545, &nn) >= 0 )
                    {
                      v1549 = (_QWORD *)nn;
                      v1830 = v1548;
                      if ( !v1548 )
                        v1549 = v776;
                      v1852 = v1549;
                      if ( v1548 == 8 )
                        v1847 = *v1549;
                    }
                    break;
                  }
                }
              }
            }
          }
        }
        v851 = v1571;
LABEL_2102:
        v852 = v1570;
        goto LABEL_2103;
      }
      v1252 = (int *)v1603;
      v1580 = (SIZE_T)v1603;
      if ( v876 )
      {
        while ( (int)RtlUIntAdd(4u, *v1252, &v1569) >= 0 )
        {
          v1746 = (int)v1569;
          v1254 = RtlULongLongAdd(v1253, (unsigned int)v1569, &v1580);
          v776 = 0LL;
          if ( v1254 < 0 )
            goto LABEL_1735;
          v1252 = (int *)v1580;
          if ( v1256 + 1 >= v1255 )
            goto LABEL_1747;
        }
        goto LABEL_1734;
      }
LABEL_1747:
      if ( (int)RtlULongLongAdd((unsigned __int64)v1252, 4LL, &v1591) >= 0
        && v1257 + 3 <= (_DWORD *)((char *)v1603 + HIDWORD(v1602)) )
      {
        v1258 = v1591;
        *v1257 = 8;
        *v1258 = v1818;
        LODWORD(v1602) = v1602 + 1;
        goto LABEL_1750;
      }
LABEL_2113:
      v851 = v855;
      v852 = v859;
      v776 = 0LL;
      goto LABEL_2103;
    }
    if ( v1603 == v776 )
    {
      if ( (int)RtlUIntAdd(v874, v860, &v1569) < 0 )
        goto LABEL_1735;
      v1705 = (int)v1569;
      if ( (int)RtlUIntAdd(HIDWORD(v1602), (int)v1569, (_DWORD *)&v1602 + 1) < 0 )
        goto LABEL_1735;
      v876 = v1602 + 1;
      LODWORD(v1602) = v1602 + 1;
      goto LABEL_1739;
    }
    v1243 = (int *)v1603;
    v1580 = (SIZE_T)v1603;
    if ( v876 )
    {
      while ( (int)RtlUIntAdd(4u, *v1243, &v1569) >= 0 )
      {
        v1705 = (int)v1569;
        v1245 = RtlULongLongAdd(v1244, (unsigned int)v1569, &v1580);
        v776 = 0LL;
        if ( v1245 < 0 )
          goto LABEL_1735;
        v1243 = (int *)v1580;
        if ( v1247 + 1 >= v1246 )
          goto LABEL_1731;
      }
      goto LABEL_1734;
    }
LABEL_1731:
    v1248 = RtlULongLongAdd((unsigned __int64)v1243, 4LL, &v1591);
    if ( v1248 >= 0 )
    {
      if ( (char *)v1249 + v860 + 4 > (char *)v1603 + HIDWORD(v1602) )
        goto LABEL_2113;
      v1250 = v1591;
      *v1249 = v860;
      memcpy_0(v1250, v859, v860);
      v876 = v1602 + 1;
      LODWORD(v1602) = v1602 + 1;
      v776 = 0LL;
      goto LABEL_1737;
    }
LABEL_1734:
    v776 = 0LL;
    goto LABEL_1735;
  }
  if ( (int)RtlUIntAdd(v874, v856, &v1569) >= 0 )
  {
    v1704 = (int)v1569;
    if ( (int)RtlUIntAdd(HIDWORD(v1602), (int)v1569, (_DWORD *)&v1602 + 1) >= 0 )
    {
      v876 = v1602 + 1;
      LODWORD(v1602) = v1602 + 1;
      goto LABEL_1722;
    }
  }
LABEL_1735:
  v851 = v855;
  v852 = v859;
LABEL_2103:
  v1550 = v1603;
  HIDWORD(v1602) = (_DWORD)v776;
  LODWORD(v1602) = (_DWORD)v776;
  if ( v1603 )
  {
    v1551 = GetProcessHeap();
    HeapFree(v1551, 0, v1550);
    v776 = 0LL;
    v1603 = 0LL;
  }
  v1552 = v1688;
  HIDWORD(v1687) = (_DWORD)v776;
  LODWORD(v1687) = (_DWORD)v776;
  if ( v1688 )
  {
    v1553 = GetProcessHeap();
    HeapFree(v1553, 0, v1552);
    v776 = 0LL;
    v1688 = 0LL;
  }
  if ( v851 )
  {
    v1554 = GetProcessHeap();
    HeapFree(v1554, 0, v851);
    v776 = 0LL;
  }
  if ( v852 )
  {
    v1555 = GetProcessHeap();
    HeapFree(v1555, 0, v852);
    v776 = 0LL;
  }
LABEL_2111:
  v1556 = v1680;
  v1827 = v1679;
  v1734 = pcchLength;
  v1579 = (size_t)v776;
LABEL_2115:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1579);
  if ( v17 >= 0 && v1556 == 4 )
    v1683 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1734);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1734);
  v1557 = v1681;
  if ( (v1681 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    v1558 = v1698;
    if ( v1682 )
      *((_BYTE *)v1698 + 40) = 1;
    if ( v1683 )
      *((_BYTE *)v1558 + 41) = 1;
  }
  v1559 = v1698;
  if ( (v1557 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)v1698 + 161) + 660LL) = 1;
  *((_BYTE *)v1559 + 42) = 0;
  if ( *((_BYTE *)v1559 + 40) || *((_BYTE *)v1559 + 41) || *(_DWORD *)(*((_QWORD *)v1559 + 161) + 660LL) )
    *((_BYTE *)v1559 + 42) = 1;
  if ( *((_DWORD *)v1559 + 331) && pv && (int)EdpCheckAccess(pv, 0LL, &v1856) >= 0 && v1856 == 2 )
  {
    *((_BYTE *)v1559 + 40) = 0;
    *(_DWORD *)(*((_QWORD *)v1559 + 161) + 660LL) = 0;
  }
  if ( v1658 )
  {
    LoadStringW(g_hinst, 0x2201u, Buffer, 384);
  }
  else
  {
    LoadStringW(g_hinst, 0x2203u, v1858, 128);
    StringCchPrintfW(Buffer, 384LL, v1858, v1859);
  }
  SetDlgItemTextW(*((HWND *)v1559 + 2), 13059, Buffer);
  if ( v1638 )
  {
    LoadStringW(g_hinst, 0x2202u, v1858, 128);
    v1560 = (WCHAR *)&pszPath;
    v1561 = &pszPath;
    if ( v4 )
      v1561 = v4;
    StringCchPrintfW(Buffer, 384LL, v1858, v1561);
    if ( v4 )
      v1560 = v4;
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (void **)v1559 + 3,
      v1560);
  }
  else
  {
    LoadStringW(g_hinst, 0x2205u, Buffer, 384);
  }
  SetDlgItemTextWithToolTip(*((HWND *)v1559 + 2));
  if ( *((_DWORD *)v1559 + 326) == 2 )
    SendDlgItemMessageW(*((HWND *)v1559 + 2), 13075, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1559 + 2), 13075, *((_DWORD *)v1559 + 333));
  if ( *((_DWORD *)v1559 + 327) == 2 )
    SendDlgItemMessageW(*((HWND *)v1559 + 2), 13076, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1559 + 2), 13076, *((_DWORD *)v1559 + 334));
  if ( (v1634 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*((HWND *)v1559 + 2), 13076);
    EnableWindow(DlgItem, 0);
  }
  v1563 = (HWND)*((_QWORD *)v1559 + 2);
  if ( *((_BYTE *)v1559 + 42) )
  {
    v1564 = GetDlgItem(v1563, 13077);
    DestroyWindow(v1564);
  }
  else
  {
    v1565 = GetDlgItem(v1563, 13154);
    DestroyWindow(v1565);
    if ( *((_DWORD *)v1559 + 328) == 2 )
      SendDlgItemMessageW(*((HWND *)v1559 + 2), 13077, 0xF4u, 6uLL, 0LL);
    CheckDlgButton(*((HWND *)v1559 + 2), 13077, *((_DWORD *)v1559 + 335));
  }
  CFilePropSheetPage::_UpdateSizeField(v1559, 0LL);
  if ( pv )
    CoTaskMemFree(pv);
  if ( lpFileName )
    CoTaskMemFree((LPVOID)lpFileName);
  if ( v4 )
    CoTaskMemFree(v4);
  return 1LL;
}
