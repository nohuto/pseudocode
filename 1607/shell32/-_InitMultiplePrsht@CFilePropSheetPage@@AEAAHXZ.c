/*
 * XREFs of ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18039C434
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18039A800 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A7078 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x180069B00 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180069B0C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180069B38 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x180069B64 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     SHGetFileInfoW_0 @ 0x18008280C (SHGetFileInfoW_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     HIDA_ILClone @ 0x1802DFA70 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x1802E3928 (GetVolumeFlags.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803A7704 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803A7F80 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x1803A8C40 (HIDA_FillFindData.c)
 *     SetDlgItemTextWithToolTip @ 0x1803A9154 (SetDlgItemTextWithToolTip.c)
 */

__int64 __fastcall CFilePropSheetPage::_InitMultiplePrsht(CFilePropSheetPage *this)
{
  unsigned int v1; // esi
  int v2; // r15d
  BOOL v4; // r13d
  unsigned int v5; // r12d
  UINT i; // ebx
  DWORD FileAttributesW; // eax
  struct _ITEMIDLIST_ABSOLUTE *v8; // rdi
  UINT v9; // r9d
  HLOCAL v10; // rax
  void *v11; // r12
  int LastError; // edi
  int v13; // esi
  void *v14; // r14
  HANDLE ProcessHeap; // rax
  void *v16; // r15
  size_t v17; // r14
  HANDLE v18; // rax
  void *v19; // r13
  unsigned int v20; // r12d
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r10d
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // r10d
  int v32; // eax
  size_t v33; // rdx
  unsigned int v34; // r11d
  int v35; // r10d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // r10d
  int v39; // eax
  unsigned int v40; // r11d
  int v41; // r10d
  int v42; // eax
  unsigned int v43; // ebx
  HANDLE v44; // rax
  size_t v45; // rdx
  LPVOID v46; // r9
  unsigned int v47; // r11d
  unsigned int *v48; // r9
  _DWORD *v49; // rcx
  int v50; // eax
  int v51; // edx
  int *v52; // r9
  unsigned __int64 v53; // r9
  unsigned int v54; // r10d
  int v55; // r11d
  _DWORD *v56; // r9
  void *v57; // rcx
  __int64 v58; // r13
  int v59; // eax
  int v60; // edx
  int *v61; // r9
  int v62; // eax
  __int64 v63; // rcx
  unsigned __int64 v64; // r9
  unsigned int v65; // r10d
  int v66; // r11d
  unsigned int *v67; // r9
  void *v68; // rcx
  int v69; // eax
  int v70; // edx
  int *v71; // r9
  int v72; // eax
  unsigned __int64 v73; // r9
  unsigned int v74; // r10d
  int v75; // r11d
  _DWORD *v76; // r9
  void *v77; // rbx
  HANDLE v78; // rax
  void *v79; // rbx
  HANDLE v80; // rax
  HANDLE v81; // rax
  HANDLE v82; // rax
  void *v83; // r15
  void *v84; // r14
  HANDLE v85; // rax
  void *v86; // r12
  size_t v87; // r14
  HANDLE v88; // rax
  void *v89; // r13
  unsigned int v90; // r15d
  unsigned int v91; // r10d
  int v92; // eax
  unsigned int v93; // r10d
  int v94; // r11d
  int v95; // eax
  unsigned int v96; // r10d
  int v97; // r11d
  int v98; // eax
  int v99; // r11d
  unsigned int v100; // ebx
  HANDLE v101; // rax
  LPVOID v102; // r9
  int v103; // eax
  _DWORD *v104; // r9
  _DWORD *v105; // rdx
  _QWORD *v106; // rax
  int v107; // eax
  int v108; // edx
  int v109; // ebx
  int *v110; // r9
  int v111; // eax
  unsigned __int64 v112; // r9
  unsigned int v113; // r10d
  _DWORD *v114; // r9
  __int64 v115; // r11
  void *v116; // rcx
  int v117; // eax
  int v118; // edx
  int *v119; // r9
  int v120; // eax
  unsigned __int64 v121; // r9
  unsigned int v122; // r10d
  int v123; // r11d
  _DWORD *v124; // r9
  _DWORD *v125; // rcx
  int v126; // eax
  int v127; // edx
  int *v128; // r9
  int v129; // eax
  unsigned __int64 v130; // r9
  unsigned int v131; // r10d
  int v132; // r11d
  _DWORD *v133; // r9
  _DWORD *v134; // rcx
  int v135; // eax
  unsigned int v136; // ecx
  int v137; // r10d
  int v138; // eax
  unsigned int v139; // r10d
  int v140; // r9d
  int v141; // eax
  int v142; // r9d
  int v143; // eax
  int v144; // r9d
  int v145; // eax
  int v146; // r9d
  int v147; // eax
  int v148; // r9d
  int v149; // eax
  unsigned __int8 *v150; // r13
  unsigned int v151; // r15d
  int v152; // r12d
  int v153; // edi
  unsigned int v154; // eax
  unsigned int v155; // ebx
  HANDLE v156; // rax
  unsigned __int8 *v157; // rbx
  __int64 v158; // rdx
  size_t v159; // rcx
  HANDLE v160; // rax
  _QWORD *v161; // r14
  int v162; // edi
  unsigned __int64 v163; // rdi
  _BYTE *v164; // r12
  unsigned __int8 v165; // al
  unsigned __int64 j; // rcx
  int v167; // ebx
  unsigned int v168; // edx
  unsigned __int8 *v169; // r9
  _BYTE *v170; // r10
  int v171; // r13d
  int v172; // r8d
  int v173; // r15d
  int v174; // ebx
  char v175; // r11
  int v176; // edx
  unsigned int v177; // ebx
  int v178; // ecx
  int v179; // r8d
  unsigned __int64 v180; // r15
  int v181; // esi
  _BYTE *v182; // r14
  unsigned __int8 *v183; // r12
  int v184; // r11d
  int v185; // r10d
  int v186; // ecx
  int v187; // r11d
  int v188; // r10d
  int v189; // ebx
  unsigned int v190; // r9d
  int v191; // ebx
  int v192; // r9d
  int v193; // ebx
  unsigned int v194; // r9d
  int v195; // ebx
  int v196; // r9d
  int v197; // ebx
  int v198; // r9d
  int v199; // ebx
  int v200; // r9d
  unsigned int v201; // ebx
  unsigned int v202; // r9d
  int v203; // ebx
  int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  unsigned int v211; // ebx
  int v212; // r9d
  unsigned int v213; // edi
  HANDLE v214; // rax
  _QWORD *v215; // rbx
  HANDLE v216; // rax
  void *v217; // rax
  HANDLE v218; // rax
  _OWORD *v219; // rax
  HANDLE v220; // rax
  _QWORD *v221; // rax
  void *v222; // r15
  HANDLE v223; // rax
  void *v224; // r15
  HANDLE v225; // rax
  void *v226; // r15
  HANDLE v227; // rax
  HANDLE v228; // rax
  void *v229; // rbx
  HANDLE v230; // rax
  void *v231; // rbx
  HANDLE v232; // rax
  void *v233; // rbx
  HANDLE v234; // rax
  void *v235; // rbx
  HANDLE v236; // rax
  HANDLE v237; // rax
  const void **v238; // r14
  int v239; // edi
  int v240; // eax
  unsigned int v241; // ebx
  HANDLE v242; // rax
  _DWORD *v243; // rbx
  SIZE_T v244; // rcx
  SIZE_T v245; // rcx
  HANDLE v246; // rax
  int v247; // eax
  int v248; // ecx
  unsigned int v249; // eax
  int v250; // eax
  unsigned int v251; // r9d
  unsigned int *v252; // rcx
  unsigned int v253; // r14d
  int v254; // r10d
  int v255; // r10d
  SIZE_T v256; // rax
  unsigned int *v257; // rcx
  unsigned int v258; // r14d
  int v259; // r10d
  int v260; // r9d
  int v261; // r10d
  SIZE_T v262; // rax
  int v263; // ebx
  int v264; // r11d
  unsigned int v265; // eax
  unsigned int v266; // ebx
  int v267; // edi
  HANDLE v268; // rax
  unsigned int *v269; // rax
  unsigned int *v270; // rbx
  bool v271; // sf
  unsigned int v272; // edx
  FARPROC ProcAddress; // rax
  int v274; // eax
  _QWORD *v275; // r14
  int v276; // edi
  SIZE_T v277; // r13
  unsigned int *v278; // rcx
  int v279; // edi
  unsigned int *v280; // r8
  SIZE_T v281; // r12
  unsigned int *v282; // r9
  unsigned int v283; // r8d
  unsigned int *v284; // rcx
  unsigned int v285; // r9d
  SIZE_T v286; // r15
  unsigned int v287; // ecx
  HANDLE v288; // rax
  _QWORD *v289; // rbx
  HANDLE v290; // rax
  void *v291; // rcx
  const void *v292; // r13
  HANDLE v293; // rax
  void *v294; // rax
  void *v295; // r12
  HANDLE v296; // rax
  void *v297; // rax
  void *v298; // r15
  HANDLE v299; // rax
  void *v300; // r15
  HANDLE v301; // rax
  void *v302; // r15
  HANDLE v303; // rax
  HANDLE v304; // rax
  void *v305; // rbx
  HANDLE v306; // rax
  void *v307; // rbx
  HANDLE v308; // rax
  void *v309; // rbx
  HANDLE v310; // rax
  HANDLE v311; // rax
  unsigned __int8 *v312; // r14
  unsigned __int64 v313; // r15
  unsigned __int64 v314; // rdx
  DirectUI *v315; // r12
  unsigned __int8 v316; // al
  unsigned __int8 *v317; // r9
  DirectUI *v318; // r10
  int v319; // r8d
  int v320; // r14d
  int v321; // r13d
  int v322; // ebx
  char v323; // r11
  int v324; // edx
  unsigned int v325; // r14d
  unsigned int v326; // ebx
  int v327; // ecx
  int v328; // r14d
  unsigned __int64 v329; // r13
  int v330; // esi
  _BYTE *v331; // r12
  int v332; // eax
  unsigned __int8 *v333; // r15
  int v334; // r11d
  int v335; // r10d
  int v336; // ecx
  int v337; // r11d
  int v338; // ebx
  int v339; // r10d
  unsigned int v340; // r14d
  int v341; // ebx
  unsigned int v342; // r14d
  int v343; // ebx
  int v344; // r14d
  unsigned int v345; // ebx
  int v346; // r14d
  int v347; // ebx
  int v348; // r14d
  unsigned int v349; // ebx
  int v350; // r14d
  int v351; // ebx
  unsigned int v352; // r9d
  int v353; // ebx
  int v354; // r9d
  int v355; // ebx
  int v356; // r9d
  unsigned int v357; // r8d
  int v358; // r9d
  int v359; // r8d
  int v360; // r9d
  unsigned int v361; // r8d
  int v362; // r9d
  unsigned __int64 k; // rcx
  DirectUI *v364; // rbx
  int v365; // r14d
  HANDLE v366; // rax
  int v367; // edx
  int v368; // edi
  __int64 v369; // rdx
  unsigned int v370; // r10d
  SIZE_T v371; // r15
  int v372; // edx
  __int64 v373; // r9
  const void *v374; // rbx
  void *v375; // r12
  int v376; // r13d
  SIZE_T v377; // r9
  SIZE_T v378; // r11
  int *v379; // r9
  size_t v380; // r11
  int v381; // eax
  unsigned __int64 v382; // r9
  unsigned int v383; // r10d
  HANDLE v384; // rax
  void *v385; // rbx
  HANDLE v386; // rax
  _QWORD *v387; // r14
  void *v388; // rbx
  HANDLE v389; // rax
  void *v390; // rbx
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  HANDLE v394; // rax
  void *v395; // rbx
  HANDLE v396; // rax
  void *v397; // rbx
  HANDLE v398; // rax
  _QWORD *v399; // r14
  void *v400; // rbx
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  int v409; // r9d
  int *v410; // rax
  SIZE_T v411; // rcx
  unsigned int v412; // r10d
  int v413; // r9d
  int v414; // r9d
  _QWORD *v415; // rax
  SIZE_T v416; // rcx
  unsigned int v417; // r10d
  int v418; // r9d
  int v419; // r9d
  _DWORD *v420; // rax
  SIZE_T v421; // rcx
  unsigned int v422; // r10d
  int v423; // r9d
  int v424; // r11d
  const void *v425; // rbx
  SIZE_T v426; // rcx
  unsigned int v427; // r10d
  int v428; // r9d
  int v429; // r9d
  _DWORD *v430; // rax
  unsigned int *v431; // rcx
  unsigned int v432; // r14d
  unsigned int v433; // r10d
  unsigned int v434; // r11d
  int v435; // r9d
  int v436; // r9d
  _DWORD *v437; // rax
  int v438; // ecx
  int *v439; // r9
  unsigned __int64 v440; // r9
  int v441; // r10d
  int v442; // ebx
  _DWORD *v443; // r9
  void *v444; // rcx
  int *v445; // r9
  unsigned __int64 v446; // r9
  int v447; // r10d
  int v448; // ebx
  unsigned int *v449; // r9
  void *v450; // rcx
  int *v451; // r9
  unsigned __int64 v452; // r9
  int v453; // r10d
  int v454; // eax
  _DWORD *v455; // r9
  _QWORD *v456; // rcx
  unsigned int v457; // ecx
  unsigned int v458; // r9d
  unsigned __int8 *v459; // rbx
  unsigned int v460; // r12d
  int v461; // r13d
  int v462; // r14d
  unsigned int v463; // eax
  unsigned int v464; // ebx
  HANDLE v465; // rax
  _DWORD *v466; // rbx
  __int64 v467; // rdx
  SIZE_T v468; // rcx
  HANDLE v469; // rax
  int v470; // r14d
  _QWORD *v471; // r15
  int v472; // r14d
  unsigned __int64 v473; // r14
  _BYTE *v474; // r13
  unsigned __int8 v475; // al
  unsigned __int64 m; // rcx
  unsigned __int8 *v477; // r9
  int v478; // ebx
  unsigned int v479; // edx
  _BYTE *v480; // r10
  int v481; // r8d
  int v482; // r12d
  int v483; // ebx
  char v484; // r11
  int v485; // edx
  int v486; // ecx
  unsigned int v487; // ebx
  int v488; // ecx
  int v489; // r8d
  unsigned __int64 v490; // r12
  int v491; // esi
  _BYTE *v492; // r13
  int v493; // r15d
  unsigned __int8 *v494; // r14
  int v495; // r11d
  int v496; // r10d
  int v497; // ecx
  int v498; // r11d
  int v499; // r10d
  int v500; // ebx
  unsigned int v501; // r9d
  int v502; // ebx
  int v503; // r9d
  int v504; // ebx
  unsigned int v505; // r9d
  int v506; // ebx
  int v507; // r9d
  int v508; // ebx
  int v509; // r9d
  int v510; // ebx
  int v511; // r9d
  unsigned int v512; // ebx
  unsigned int v513; // r9d
  int v514; // ebx
  int v515; // r9d
  int v516; // ebx
  int v517; // r9d
  int v518; // ebx
  int v519; // r9d
  int v520; // ebx
  int v521; // r9d
  unsigned int v522; // ebx
  int v523; // r9d
  unsigned int v524; // r14d
  HANDLE v525; // rax
  _QWORD *v526; // rbx
  HANDLE v527; // rax
  void *v528; // rax
  HANDLE v529; // rax
  _OWORD *v530; // rax
  HANDLE v531; // rax
  _QWORD *v532; // rax
  void *v533; // r12
  HANDLE v534; // rax
  void *v535; // r12
  HANDLE v536; // rax
  void *v537; // r12
  HANDLE v538; // rax
  HANDLE v539; // rax
  void *v540; // rbx
  HANDLE v541; // rax
  void *v542; // rbx
  HANDLE v543; // rax
  void *v544; // rbx
  HANDLE v545; // rax
  void *v546; // rbx
  HANDLE v547; // rax
  HANDLE v548; // rax
  const void **v549; // r15
  int v550; // r14d
  unsigned int v551; // eax
  unsigned int v552; // ebx
  HANDLE v553; // rax
  _DWORD *v554; // rbx
  void *v555; // rcx
  void *v556; // rcx
  HANDLE v557; // rax
  int v558; // eax
  int v559; // ecx
  unsigned int v560; // eax
  int v561; // eax
  unsigned int v562; // r9d
  unsigned int *v563; // rcx
  unsigned int v564; // r15d
  int v565; // r10d
  int v566; // r10d
  SIZE_T v567; // rax
  unsigned int *v568; // rcx
  unsigned int v569; // r15d
  int v570; // r10d
  int v571; // r9d
  int v572; // r10d
  SIZE_T v573; // rax
  int v574; // ebx
  int v575; // r11d
  unsigned int v576; // eax
  unsigned int v577; // ebx
  int v578; // r14d
  HANDLE v579; // rax
  unsigned int *v580; // rax
  _QWORD *v581; // r15
  unsigned int *v582; // rbx
  signed int v583; // eax
  unsigned int v584; // edx
  FARPROC v585; // rax
  int v586; // eax
  int v587; // r14d
  SIZE_T v588; // r13
  unsigned int *v589; // rcx
  unsigned int *v590; // r8
  size_t v591; // r10
  unsigned int *v592; // r9
  unsigned int v593; // r8d
  unsigned int *v594; // rcx
  unsigned int v595; // r9d
  SIZE_T v596; // r12
  unsigned int v597; // ecx
  HANDLE v598; // rax
  _QWORD *v599; // rbx
  HANDLE v600; // rax
  void *v601; // rax
  void *v602; // r13
  HANDLE v603; // rax
  void *v604; // rax
  const void *v605; // r13
  HANDLE v606; // rax
  void *v607; // rax
  void *v608; // r12
  HANDLE v609; // rax
  void *v610; // r12
  HANDLE v611; // rax
  void *v612; // r12
  HANDLE v613; // rax
  HANDLE v614; // rax
  void *v615; // rbx
  HANDLE v616; // rax
  void *v617; // rbx
  HANDLE v618; // rax
  void *v619; // rbx
  HANDLE v620; // rax
  HANDLE v621; // rax
  DirectUI *v622; // rbx
  int v623; // r14d
  SIZE_T v624; // r15
  __int64 v625; // r12
  size_t v626; // r12
  unsigned __int64 v627; // rdx
  DirectUI *v628; // r13
  unsigned __int8 v629; // al
  unsigned __int8 *v630; // r9
  _BYTE *v631; // r10
  int v632; // r15d
  int v633; // ebx
  int v634; // r8d
  char v635; // r11
  int v636; // edx
  int v637; // ecx
  unsigned int v638; // r15d
  int v639; // ecx
  size_t v640; // rcx
  int v641; // eax
  _BYTE *v642; // r12
  int v643; // r13d
  unsigned __int8 *v644; // r14
  size_t v645; // rsi
  int v646; // r11d
  int v647; // r10d
  int v648; // ecx
  int v649; // r11d
  int v650; // ebx
  int v651; // r10d
  unsigned int v652; // r15d
  int v653; // ebx
  unsigned int v654; // r15d
  int v655; // ebx
  int v656; // r15d
  unsigned int v657; // ebx
  int v658; // r15d
  int v659; // ebx
  int v660; // r15d
  unsigned int v661; // ebx
  int v662; // r15d
  int v663; // ebx
  unsigned int v664; // r9d
  int v665; // ebx
  int v666; // r9d
  int v667; // ebx
  int v668; // r9d
  unsigned int v669; // r8d
  int v670; // r9d
  int v671; // r8d
  int v672; // r9d
  unsigned int v673; // r8d
  int v674; // r9d
  size_t n; // rcx
  int v676; // r15d
  HANDLE v677; // rax
  int v678; // edx
  int v679; // r14d
  __int64 v680; // rdx
  unsigned int v681; // r10d
  SIZE_T v682; // r12
  int v683; // edx
  __int64 v684; // r9
  void *v685; // r11
  const void *v686; // rbx
  void *v687; // r13
  size_t v688; // r9
  SIZE_T v689; // r11
  int *v690; // r9
  SIZE_T v691; // r11
  int v692; // eax
  unsigned __int64 v693; // r9
  unsigned int v694; // r10d
  HANDLE v695; // rax
  void *v696; // r15
  HANDLE v697; // rax
  _QWORD *v698; // r15
  void *v699; // rbx
  HANDLE v700; // rax
  void *v701; // rbx
  HANDLE v702; // rax
  void *v703; // rbx
  HANDLE v704; // rax
  HANDLE v705; // rax
  void *v706; // rbx
  HANDLE v707; // rax
  void *v708; // rbx
  HANDLE v709; // rax
  _QWORD *v710; // r15
  void *v711; // rbx
  HANDLE v712; // rax
  void *v713; // rbx
  HANDLE v714; // rax
  void *v715; // rbx
  HANDLE v716; // rax
  HANDLE v717; // rax
  void *v718; // rbx
  HANDLE v719; // rax
  unsigned int *v720; // rbx
  int v721; // r9d
  unsigned int v722; // r10d
  int *v723; // rax
  int v724; // r9d
  int v725; // r9d
  _QWORD *v726; // r11
  _QWORD *v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  HANDLE v732; // rax
  HANDLE v733; // rax
  int v734; // ebx
  HLOCAL v735; // rax
  void *v736; // r15
  void *v737; // r13
  HANDLE v738; // rax
  void *v739; // rax
  void *v740; // r14
  int *v741; // rcx
  size_t v742; // rdi
  HANDLE v743; // rax
  void *v744; // rax
  void *v745; // r12
  unsigned int v746; // r15d
  int v747; // eax
  int v748; // r10d
  int v749; // eax
  unsigned int v750; // r11d
  int v751; // eax
  int v752; // r10d
  int v753; // eax
  unsigned int v754; // r11d
  int v755; // r9d
  int v756; // eax
  int v757; // r10d
  int v758; // eax
  unsigned int v759; // r11d
  int v760; // r9d
  int v761; // eax
  int v762; // r10d
  int v763; // eax
  size_t v764; // rdx
  int v765; // r9d
  unsigned int v766; // r11d
  void *v767; // rbx
  HANDLE v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  HANDLE v771; // rax
  HANDLE v772; // rax
  void *v773; // r14
  void *v774; // r13
  HANDLE v775; // rax
  void *v776; // rax
  void *v777; // r15
  size_t v778; // rdi
  HANDLE v779; // rax
  void *v780; // rax
  void *v781; // r12
  unsigned int v782; // r14d
  unsigned int v783; // r11d
  int v784; // eax
  unsigned int v785; // r11d
  int v786; // r9d
  int v787; // eax
  unsigned int v788; // r11d
  int v789; // r9d
  int v790; // eax
  int v791; // r9d
  unsigned int v792; // ebx
  HANDLE v793; // rax
  LPVOID v794; // rax
  __int64 v795; // r11
  int v796; // eax
  _DWORD *v797; // r9
  _DWORD *v798; // rdx
  int v799; // eax
  int v800; // r10d
  int v801; // eax
  unsigned int v802; // r11d
  int v803; // eax
  int v804; // r10d
  int v805; // eax
  unsigned int v806; // r11d
  int v807; // r9d
  int v808; // eax
  int v809; // r10d
  int v810; // eax
  int v811; // r9d
  unsigned int v812; // ebx
  HANDLE v813; // rax
  LPVOID v814; // rax
  size_t v815; // rdx
  _DWORD *v816; // r9
  int v817; // r11d
  _DWORD *v818; // rcx
  int v819; // edx
  __int64 v820; // rdi
  int v821; // eax
  int *v822; // r9
  int v823; // eax
  __int64 v824; // rcx
  unsigned __int64 v825; // r9
  unsigned int v826; // r10d
  int v827; // r11d
  _DWORD *v828; // r9
  void *v829; // rcx
  int v830; // eax
  unsigned int *v831; // r12
  int *v832; // r9
  int v833; // eax
  unsigned __int64 v834; // r9
  unsigned int v835; // r10d
  int v836; // r11d
  unsigned int *v837; // r9
  void *v838; // rcx
  int v839; // eax
  int *v840; // r9
  int v841; // eax
  unsigned __int64 v842; // r9
  unsigned int v843; // r10d
  int v844; // r11d
  _DWORD *v845; // r9
  _QWORD *v846; // rax
  int v847; // eax
  int v848; // edx
  int v849; // ebx
  int *v850; // r9
  int v851; // eax
  unsigned __int64 v852; // r9
  unsigned int v853; // r10d
  _DWORD *v854; // r9
  __int64 v855; // r11
  void *v856; // rcx
  int v857; // eax
  int v858; // edx
  int *v859; // r9
  int v860; // eax
  unsigned __int64 v861; // r9
  unsigned int v862; // r10d
  int v863; // r11d
  _DWORD *v864; // r9
  _DWORD *v865; // rcx
  int v866; // eax
  int v867; // edx
  int *v868; // r9
  int v869; // eax
  unsigned __int64 v870; // r9
  unsigned int v871; // r10d
  int v872; // r11d
  _DWORD *v873; // r9
  _DWORD *v874; // rcx
  int v875; // eax
  unsigned int v876; // ecx
  int v877; // r10d
  int v878; // eax
  unsigned int v879; // r10d
  int v880; // r9d
  int v881; // eax
  int v882; // r9d
  int v883; // eax
  int v884; // r9d
  int v885; // eax
  int v886; // r9d
  int v887; // eax
  int v888; // r9d
  int v889; // eax
  unsigned __int8 *v890; // r13
  unsigned int v891; // r14d
  int v892; // r15d
  int v893; // esi
  unsigned int v894; // eax
  unsigned int v895; // ebx
  HANDLE v896; // rax
  char *v897; // rax
  char *v898; // rbx
  __int64 v899; // rdx
  void *v900; // rcx
  HANDLE v901; // rax
  _QWORD *v902; // rdi
  int v903; // esi
  unsigned __int64 v904; // rsi
  char *v905; // r15
  unsigned __int8 v906; // al
  unsigned __int64 jj; // rcx
  unsigned int v908; // edx
  int v909; // ebx
  unsigned __int8 *v910; // r9
  _BYTE *v911; // r10
  int v912; // r12d
  int v913; // r13d
  int v914; // r8d
  int v915; // ebx
  char v916; // r11
  int v917; // edx
  unsigned int v918; // ebx
  int v919; // ecx
  int v920; // r8d
  unsigned __int64 v921; // r14
  _BYTE *v922; // rdi
  unsigned __int8 *v923; // r15
  int v924; // r11d
  int v925; // r10d
  int v926; // ecx
  int v927; // r11d
  int v928; // r10d
  int v929; // ebx
  unsigned int v930; // r9d
  int v931; // ebx
  int v932; // r9d
  int v933; // ebx
  unsigned int v934; // r9d
  int v935; // ebx
  int v936; // r9d
  int v937; // ebx
  int v938; // r9d
  int v939; // ebx
  int v940; // r9d
  unsigned int v941; // ebx
  unsigned int v942; // r9d
  int v943; // ebx
  int v944; // r9d
  int v945; // ebx
  int v946; // r9d
  int v947; // ebx
  int v948; // r9d
  int v949; // ebx
  int v950; // r9d
  unsigned int v951; // ebx
  int v952; // r9d
  unsigned int v953; // esi
  HANDLE v954; // rax
  _DWORD *v955; // rax
  _DWORD *v956; // rbx
  HANDLE v957; // rax
  void *v958; // rax
  HANDLE v959; // rax
  _OWORD *v960; // rax
  HANDLE v961; // rax
  _QWORD *v962; // rax
  void *v963; // r14
  HANDLE v964; // rax
  void *v965; // r14
  HANDLE v966; // rax
  void *v967; // r14
  HANDLE v968; // rax
  HANDLE v969; // rax
  void *v970; // rbx
  HANDLE v971; // rax
  void *v972; // rbx
  HANDLE v973; // rax
  void *v974; // rbx
  HANDLE v975; // rax
  void *v976; // rbx
  HANDLE v977; // rax
  HANDLE v978; // rax
  const void **v979; // rdi
  int v980; // esi
  unsigned int v981; // eax
  unsigned int v982; // ebx
  HANDLE v983; // rax
  _DWORD *v984; // rax
  void *v985; // rbx
  SIZE_T v986; // rcx
  SIZE_T v987; // rcx
  HANDLE v988; // rax
  int v989; // ebx
  int v990; // eax
  int v991; // ecx
  unsigned int v992; // eax
  int v993; // eax
  unsigned int v994; // r9d
  unsigned int *v995; // rcx
  unsigned int v996; // edi
  int v997; // r10d
  int v998; // r10d
  SIZE_T v999; // rax
  unsigned int *v1000; // rcx
  unsigned int v1001; // edi
  int v1002; // r9d
  int v1003; // r10d
  int v1004; // r10d
  SIZE_T v1005; // rax
  int v1006; // r11d
  unsigned int v1007; // eax
  unsigned int v1008; // ebx
  int v1009; // esi
  HANDLE v1010; // rax
  unsigned int *v1011; // rax
  signed int v1012; // eax
  unsigned int v1013; // edx
  FARPROC v1014; // rax
  int v1015; // eax
  _QWORD *v1016; // rdi
  int v1017; // esi
  SIZE_T v1018; // r15
  unsigned int *v1019; // r8
  SIZE_T v1020; // r12
  unsigned int *v1021; // r9
  unsigned int v1022; // r8d
  unsigned int *v1023; // rcx
  unsigned int v1024; // r9d
  SIZE_T v1025; // r14
  unsigned int v1026; // ecx
  HANDLE v1027; // rax
  _QWORD *v1028; // rbx
  HANDLE v1029; // rax
  void *v1030; // rax
  void *v1031; // r15
  HANDLE v1032; // rax
  void *v1033; // rax
  const void *v1034; // r15
  HANDLE v1035; // rax
  void *v1036; // rax
  void *v1037; // r14
  HANDLE v1038; // rax
  void *v1039; // r14
  HANDLE v1040; // rax
  void *v1041; // r14
  HANDLE v1042; // rax
  HANDLE v1043; // rax
  void *v1044; // rbx
  HANDLE v1045; // rax
  void *v1046; // rbx
  HANDLE v1047; // rax
  void *v1048; // rbx
  HANDLE v1049; // rax
  HANDLE v1050; // rax
  int v1051; // esi
  SIZE_T v1052; // rdi
  unsigned __int64 v1053; // r14
  unsigned __int64 v1054; // rdx
  DirectUI *v1055; // r15
  unsigned __int8 v1056; // al
  unsigned __int8 *v1057; // r9
  _BYTE *v1058; // r10
  int v1059; // r8d
  int v1060; // edi
  int v1061; // ebx
  char v1062; // r11
  int v1063; // edx
  int v1064; // ecx
  unsigned int v1065; // ebx
  unsigned int v1066; // edi
  int v1067; // edi
  unsigned __int64 v1068; // r12
  int v1069; // eax
  _BYTE *v1070; // r15
  unsigned __int8 *v1071; // r14
  int v1072; // r11d
  int v1073; // r10d
  int v1074; // ecx
  int v1075; // r11d
  int v1076; // ebx
  int v1077; // r10d
  unsigned int v1078; // edi
  int v1079; // ebx
  unsigned int v1080; // edi
  int v1081; // ebx
  int v1082; // edi
  unsigned int v1083; // ebx
  int v1084; // edi
  int v1085; // ebx
  int v1086; // edi
  unsigned int v1087; // ebx
  int v1088; // edi
  int v1089; // ebx
  unsigned int v1090; // r9d
  int v1091; // ebx
  int v1092; // r9d
  int v1093; // ebx
  int v1094; // r9d
  unsigned int v1095; // r8d
  int v1096; // r9d
  int v1097; // r8d
  int v1098; // r9d
  unsigned int v1099; // r8d
  int v1100; // r9d
  unsigned __int64 kk; // rcx
  DirectUI *v1102; // rbx
  int v1103; // edi
  HANDLE v1104; // rax
  int v1105; // r13d
  int v1106; // edx
  int v1107; // esi
  __int64 v1108; // rdx
  unsigned int v1109; // r11d
  SIZE_T v1110; // r14
  int v1111; // edx
  __int64 v1112; // r9
  unsigned int v1113; // r10d
  void *v1114; // rbx
  unsigned __int64 v1115; // r15
  unsigned int v1116; // r12d
  void *v1117; // r9
  SIZE_T v1118; // r11
  int *v1119; // r9
  SIZE_T v1120; // r11
  int v1121; // eax
  unsigned __int64 v1122; // r9
  unsigned int v1123; // r10d
  HANDLE v1124; // rax
  void *v1125; // rbx
  HANDLE v1126; // rax
  _QWORD *v1127; // rdi
  void *v1128; // rbx
  HANDLE v1129; // rax
  void *v1130; // rbx
  HANDLE v1131; // rax
  void *v1132; // rbx
  HANDLE v1133; // rax
  HANDLE v1134; // rax
  void *v1135; // rbx
  HANDLE v1136; // rax
  void *v1137; // rbx
  HANDLE v1138; // rax
  _QWORD *v1139; // rdi
  void *v1140; // rbx
  HANDLE v1141; // rax
  void *v1142; // rbx
  HANDLE v1143; // rax
  void *v1144; // rbx
  HANDLE v1145; // rax
  HANDLE v1146; // rax
  void *v1147; // rbx
  HANDLE v1148; // rax
  int v1149; // r9d
  int *v1150; // rax
  SIZE_T v1151; // rcx
  unsigned int v1152; // r10d
  int v1153; // r9d
  int v1154; // r9d
  _QWORD *v1155; // rax
  SIZE_T v1156; // rcx
  unsigned int v1157; // r10d
  int v1158; // r9d
  int v1159; // r9d
  _DWORD *v1160; // rax
  SIZE_T v1161; // rcx
  unsigned int v1162; // r10d
  int v1163; // r9d
  int v1164; // r11d
  const void *v1165; // rbx
  SIZE_T v1166; // rcx
  unsigned int v1167; // r10d
  int v1168; // r9d
  int v1169; // r9d
  _DWORD *v1170; // rax
  unsigned int *v1171; // rcx
  unsigned int v1172; // edi
  unsigned int v1173; // r10d
  unsigned int v1174; // r11d
  int v1175; // r9d
  int v1176; // r9d
  _DWORD *v1177; // rax
  int v1178; // ecx
  void *v1179; // rbx
  HANDLE v1180; // rax
  void *v1181; // rbx
  HANDLE v1182; // rax
  HANDLE v1183; // rax
  HANDLE v1184; // rax
  int v1185; // ebx
  int *v1186; // r9
  unsigned __int64 v1187; // r9
  int v1188; // r10d
  int v1189; // ebx
  _DWORD *v1190; // r9
  void *v1191; // rcx
  int v1192; // r12d
  __int64 v1193; // r11
  int *v1194; // r9
  unsigned __int64 v1195; // r9
  int v1196; // r10d
  int v1197; // ebx
  unsigned int *v1198; // r9
  void *v1199; // rcx
  int *v1200; // r9
  unsigned __int64 v1201; // r9
  int v1202; // r10d
  int v1203; // eax
  _DWORD *v1204; // r9
  _QWORD *v1205; // rcx
  unsigned int v1206; // ecx
  unsigned int v1207; // r9d
  char *v1208; // r13
  unsigned int v1209; // r15d
  int v1210; // edi
  unsigned int v1211; // eax
  unsigned int v1212; // ebx
  HANDLE v1213; // rax
  char *v1214; // rax
  char *v1215; // rbx
  __int64 v1216; // rdx
  void *v1217; // rcx
  HANDLE v1218; // rax
  int v1219; // edi
  _QWORD *v1220; // r14
  int v1221; // edi
  unsigned __int64 v1222; // rdi
  char *v1223; // r12
  unsigned __int8 v1224; // al
  unsigned __int64 mm; // rcx
  unsigned int v1226; // edx
  int v1227; // ebx
  unsigned __int8 *v1228; // r10
  _BYTE *v1229; // r9
  int v1230; // r13d
  int v1231; // r8d
  int v1232; // r15d
  int v1233; // ebx
  char v1234; // r11
  int v1235; // edx
  unsigned int v1236; // ebx
  int v1237; // ecx
  int v1238; // r8d
  unsigned __int64 v1239; // r15
  int v1240; // r14d
  _BYTE *v1241; // r12
  unsigned __int8 *v1242; // rdi
  int v1243; // r11d
  int v1244; // r10d
  int v1245; // ecx
  int v1246; // r11d
  int v1247; // r10d
  int v1248; // ebx
  unsigned int v1249; // r9d
  int v1250; // ebx
  int v1251; // r9d
  int v1252; // ebx
  unsigned int v1253; // r9d
  int v1254; // ebx
  int v1255; // r9d
  int v1256; // ebx
  int v1257; // r9d
  int v1258; // ebx
  int v1259; // r9d
  unsigned int v1260; // ebx
  unsigned int v1261; // r9d
  int v1262; // ebx
  int v1263; // r9d
  int v1264; // ebx
  int v1265; // r9d
  int v1266; // ebx
  int v1267; // r9d
  int v1268; // ebx
  int v1269; // r9d
  unsigned int v1270; // ebx
  int v1271; // r9d
  unsigned int v1272; // edi
  HANDLE v1273; // rax
  _DWORD *v1274; // rax
  _DWORD *v1275; // rbx
  HANDLE v1276; // rax
  void *v1277; // rax
  HANDLE v1278; // rax
  _OWORD *v1279; // rax
  HANDLE v1280; // rax
  _QWORD *v1281; // rax
  void *v1282; // r15
  HANDLE v1283; // rax
  void *v1284; // r15
  HANDLE v1285; // rax
  void *v1286; // r15
  HANDLE v1287; // rax
  HANDLE v1288; // rax
  void *v1289; // rbx
  HANDLE v1290; // rax
  void *v1291; // rbx
  HANDLE v1292; // rax
  void *v1293; // rbx
  HANDLE v1294; // rax
  void *v1295; // rbx
  HANDLE v1296; // rax
  HANDLE v1297; // rax
  const void **v1298; // r14
  int v1299; // edi
  unsigned int v1300; // eax
  unsigned int v1301; // ebx
  HANDLE v1302; // rax
  _DWORD *v1303; // rax
  void *v1304; // rbx
  SIZE_T v1305; // rcx
  SIZE_T v1306; // rcx
  HANDLE v1307; // rax
  int v1308; // ebx
  int v1309; // eax
  int v1310; // ecx
  unsigned int v1311; // eax
  int v1312; // eax
  unsigned int v1313; // r9d
  unsigned int *v1314; // rcx
  unsigned int v1315; // r14d
  int v1316; // r10d
  int v1317; // r10d
  SIZE_T v1318; // rax
  unsigned int *v1319; // rcx
  unsigned int v1320; // r14d
  int v1321; // r9d
  int v1322; // r10d
  int v1323; // r10d
  SIZE_T v1324; // rax
  int v1325; // r11d
  unsigned int v1326; // eax
  unsigned int v1327; // ebx
  int v1328; // edi
  HANDLE v1329; // rax
  unsigned int *v1330; // rax
  unsigned int *v1331; // rbx
  signed int v1332; // eax
  unsigned int v1333; // edx
  FARPROC v1334; // rax
  int v1335; // eax
  _QWORD *v1336; // r14
  int v1337; // edi
  SIZE_T v1338; // r13
  unsigned int *v1339; // rcx
  unsigned int *v1340; // r9
  SIZE_T v1341; // r12
  unsigned int *v1342; // rcx
  unsigned int v1343; // r9d
  unsigned int *v1344; // r10
  unsigned int v1345; // r8d
  SIZE_T v1346; // r15
  unsigned int v1347; // ecx
  HANDLE v1348; // rax
  _QWORD *v1349; // rbx
  HANDLE v1350; // rax
  void *v1351; // rcx
  HANDLE v1352; // rax
  void *v1353; // rax
  const void *v1354; // r12
  HANDLE v1355; // rax
  void *v1356; // rax
  void *v1357; // r15
  HANDLE v1358; // rax
  void *v1359; // r15
  HANDLE v1360; // rax
  void *v1361; // r15
  HANDLE v1362; // rax
  HANDLE v1363; // rax
  void *v1364; // rbx
  HANDLE v1365; // rax
  void *v1366; // rbx
  HANDLE v1367; // rax
  void *v1368; // rbx
  HANDLE v1369; // rax
  HANDLE v1370; // rax
  DirectUI *v1371; // rbx
  int v1372; // edi
  unsigned __int8 *v1373; // r14
  __int64 v1374; // r15
  SIZE_T v1375; // r15
  unsigned __int64 v1376; // rdx
  DirectUI *v1377; // r12
  unsigned __int8 v1378; // al
  unsigned __int8 *v1379; // r10
  _BYTE *v1380; // r9
  int v1381; // r8d
  int v1382; // r14d
  int v1383; // r11d
  char v1384; // r13
  int v1385; // edx
  unsigned int v1386; // r14d
  int v1387; // ecx
  int v1388; // r14d
  SIZE_T v1389; // r13
  int v1390; // eax
  _BYTE *v1391; // r12
  int v1392; // edi
  unsigned __int8 *v1393; // r15
  int v1394; // r11d
  int v1395; // r10d
  int v1396; // ecx
  int v1397; // r11d
  unsigned int v1398; // ebx
  int v1399; // r10d
  unsigned int v1400; // r14d
  int v1401; // ebx
  unsigned int v1402; // r14d
  int v1403; // ebx
  int v1404; // r14d
  unsigned int v1405; // ebx
  int v1406; // r14d
  int v1407; // ebx
  int v1408; // r14d
  unsigned int v1409; // ebx
  int v1410; // r14d
  int v1411; // ebx
  unsigned int v1412; // r9d
  int v1413; // ebx
  int v1414; // r9d
  int v1415; // ebx
  int v1416; // r9d
  unsigned int v1417; // r8d
  int v1418; // r9d
  int v1419; // r8d
  int v1420; // r9d
  unsigned int v1421; // r8d
  int v1422; // r9d
  SIZE_T i1; // rcx
  int v1424; // r14d
  HANDLE v1425; // rax
  int v1426; // edx
  int v1427; // edi
  __int64 v1428; // rdx
  unsigned int v1429; // r10d
  SIZE_T v1430; // r15
  int v1431; // edx
  __int64 v1432; // r9
  void *v1433; // rbx
  void *v1434; // r12
  void *v1435; // r9
  SIZE_T v1436; // r11
  int *v1437; // r9
  SIZE_T v1438; // r11
  int v1439; // eax
  unsigned __int64 v1440; // r9
  unsigned int v1441; // r10d
  HANDLE v1442; // rax
  void *v1443; // rbx
  HANDLE v1444; // rax
  _QWORD *v1445; // r14
  void *v1446; // rbx
  HANDLE v1447; // rax
  void *v1448; // rbx
  HANDLE v1449; // rax
  void *v1450; // rbx
  HANDLE v1451; // rax
  HANDLE v1452; // rax
  void *v1453; // rbx
  HANDLE v1454; // rax
  void *v1455; // rbx
  HANDLE v1456; // rax
  _QWORD *v1457; // r14
  void *v1458; // rbx
  HANDLE v1459; // rax
  void *v1460; // rbx
  HANDLE v1461; // rax
  void *v1462; // rbx
  HANDLE v1463; // rax
  HANDLE v1464; // rax
  void *v1465; // rbx
  HANDLE v1466; // rax
  unsigned int *v1467; // rbx
  unsigned int v1468; // r9d
  int v1469; // r10d
  __int64 v1470; // r11
  int *v1471; // rax
  int v1472; // r9d
  int v1473; // r9d
  _QWORD *v1474; // rax
  char v1475; // bl
  CFilePropSheetPage *v1476; // rax
  CFilePropSheetPage *v1477; // rdi
  HWND DlgItem; // rax
  HWND v1479; // rcx
  HWND v1480; // rax
  HWND v1481; // rax
  SIZE_T dwBytes; // [rsp+30h] [rbp-D0h] BYREF
  SIZE_T v1484; // [rsp+38h] [rbp-C8h] BYREF
  void *v1485; // [rsp+40h] [rbp-C0h]
  SIZE_T ii; // [rsp+48h] [rbp-B8h] BYREF
  SIZE_T nn; // [rsp+50h] [rbp-B0h] BYREF
  size_t v1488; // [rsp+58h] [rbp-A8h] BYREF
  size_t v1489; // [rsp+60h] [rbp-A0h] BYREF
  int v1490; // [rsp+68h] [rbp-98h]
  int v1491; // [rsp+6Ch] [rbp-94h]
  unsigned int v1492; // [rsp+70h] [rbp-90h]
  _BYTE v1493[12]; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v1494; // [rsp+80h] [rbp-80h]
  _BYTE lpMem[12]; // [rsp+84h] [rbp-7Ch] BYREF
  void *v1496; // [rsp+90h] [rbp-70h] BYREF
  void *v1497; // [rsp+98h] [rbp-68h] BYREF
  int v1498; // [rsp+A0h] [rbp-60h]
  int v1499; // [rsp+A4h] [rbp-5Ch]
  int v1500; // [rsp+A8h] [rbp-58h]
  int v1501; // [rsp+ACh] [rbp-54h]
  SIZE_T v1502; // [rsp+B0h] [rbp-50h] BYREF
  void *v1503; // [rsp+B8h] [rbp-48h] BYREF
  int v1504; // [rsp+C0h] [rbp-40h]
  int v1505; // [rsp+C4h] [rbp-3Ch]
  int v1506; // [rsp+C8h] [rbp-38h]
  int v1507; // [rsp+CCh] [rbp-34h]
  int v1508; // [rsp+D0h] [rbp-30h]
  int v1509; // [rsp+D4h] [rbp-2Ch]
  unsigned int v1510; // [rsp+D8h] [rbp-28h]
  unsigned int v1511; // [rsp+DCh] [rbp-24h]
  unsigned int v1512; // [rsp+E0h] [rbp-20h]
  unsigned int v1513; // [rsp+E4h] [rbp-1Ch]
  unsigned int v1514; // [rsp+E8h] [rbp-18h]
  unsigned int v1515; // [rsp+ECh] [rbp-14h]
  unsigned int v1516; // [rsp+F0h] [rbp-10h]
  _BYTE v1517[12]; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v1518; // [rsp+100h] [rbp+0h]
  _BYTE v1519[12]; // [rsp+104h] [rbp+4h] BYREF
  LPVOID v1520; // [rsp+110h] [rbp+10h] BYREF
  size_t pcchLength; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v1522; // [rsp+120h] [rbp+20h]
  unsigned int v1523; // [rsp+124h] [rbp+24h]
  unsigned int v1524; // [rsp+128h] [rbp+28h]
  unsigned int v1525; // [rsp+12Ch] [rbp+2Ch]
  int v1526; // [rsp+130h] [rbp+30h]
  int v1527; // [rsp+134h] [rbp+34h]
  LPVOID v1528; // [rsp+138h] [rbp+38h]
  LPVOID v1529; // [rsp+140h] [rbp+40h]
  void *v1530; // [rsp+148h] [rbp+48h] BYREF
  int v1531; // [rsp+150h] [rbp+50h]
  unsigned int v1532; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v1533; // [rsp+158h] [rbp+58h] BYREF
  int v1534; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v1535; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v1536; // [rsp+164h] [rbp+64h] BYREF
  int v1537; // [rsp+168h] [rbp+68h]
  unsigned int v1538; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v1539; // [rsp+170h] [rbp+70h]
  unsigned int v1540; // [rsp+174h] [rbp+74h]
  unsigned int v1541; // [rsp+178h] [rbp+78h]
  int v1542; // [rsp+180h] [rbp+80h]
  _BYTE v1543[12]; // [rsp+184h] [rbp+84h] BYREF
  unsigned int v1544; // [rsp+190h] [rbp+90h]
  _BYTE v1545[12]; // [rsp+194h] [rbp+94h] BYREF
  unsigned int v1546; // [rsp+1A0h] [rbp+A0h]
  int v1547; // [rsp+1A4h] [rbp+A4h]
  int v1548; // [rsp+1A8h] [rbp+A8h]
  unsigned int v1549; // [rsp+1ACh] [rbp+ACh] BYREF
  int v1550; // [rsp+1B0h] [rbp+B0h]
  int v1551; // [rsp+1B4h] [rbp+B4h]
  int v1552; // [rsp+1B8h] [rbp+B8h]
  unsigned int v1553; // [rsp+1BCh] [rbp+BCh] BYREF
  int v1554; // [rsp+1C0h] [rbp+C0h]
  BOOL v1555; // [rsp+1C4h] [rbp+C4h]
  int v1556; // [rsp+1C8h] [rbp+C8h]
  int v1557; // [rsp+1CCh] [rbp+CCh]
  int v1558; // [rsp+1D0h] [rbp+D0h]
  unsigned int v1559; // [rsp+1D4h] [rbp+D4h] BYREF
  int v1560; // [rsp+1D8h] [rbp+D8h]
  int v1561; // [rsp+1DCh] [rbp+DCh]
  int v1562; // [rsp+1E0h] [rbp+E0h]
  int v1563; // [rsp+1E4h] [rbp+E4h]
  int v1564; // [rsp+1E8h] [rbp+E8h]
  unsigned int v1565; // [rsp+1ECh] [rbp+ECh] BYREF
  int v1566; // [rsp+1F0h] [rbp+F0h]
  int v1567; // [rsp+1F4h] [rbp+F4h]
  int v1568; // [rsp+1F8h] [rbp+F8h]
  unsigned int v1569; // [rsp+1FCh] [rbp+FCh]
  unsigned int v1570; // [rsp+200h] [rbp+100h]
  unsigned int v1571; // [rsp+204h] [rbp+104h]
  int v1572; // [rsp+208h] [rbp+108h]
  int v1573; // [rsp+20Ch] [rbp+10Ch]
  int v1574; // [rsp+210h] [rbp+110h]
  int v1575; // [rsp+214h] [rbp+114h]
  DirectUI *v1576; // [rsp+218h] [rbp+118h]
  DirectUI *v1577; // [rsp+220h] [rbp+120h]
  DirectUI *v1578; // [rsp+228h] [rbp+128h]
  DirectUI *v1579; // [rsp+230h] [rbp+130h]
  int v1580; // [rsp+238h] [rbp+138h]
  _BYTE v1581[12]; // [rsp+23Ch] [rbp+13Ch] BYREF
  int v1582; // [rsp+248h] [rbp+148h]
  _BYTE v1583[12]; // [rsp+24Ch] [rbp+14Ch] BYREF
  int v1584; // [rsp+258h] [rbp+158h]
  int v1585; // [rsp+25Ch] [rbp+15Ch]
  BOOL v1586; // [rsp+260h] [rbp+160h]
  int v1587; // [rsp+268h] [rbp+168h] BYREF
  int v1588; // [rsp+270h] [rbp+170h] BYREF
  int v1589; // [rsp+278h] [rbp+178h] BYREF
  unsigned int v1590; // [rsp+280h] [rbp+180h] BYREF
  unsigned int v1591; // [rsp+284h] [rbp+184h]
  unsigned int v1592; // [rsp+288h] [rbp+188h]
  int v1593; // [rsp+28Ch] [rbp+18Ch]
  int v1594; // [rsp+290h] [rbp+190h] BYREF
  unsigned int v1595; // [rsp+298h] [rbp+198h] BYREF
  unsigned int v1596; // [rsp+29Ch] [rbp+19Ch]
  unsigned int v1597; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v1598; // [rsp+2A4h] [rbp+1A4h]
  int v1599; // [rsp+2A8h] [rbp+1A8h]
  int v1600; // [rsp+2B0h] [rbp+1B0h] BYREF
  int v1601; // [rsp+2B8h] [rbp+1B8h] BYREF
  int v1602; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned int v1603; // [rsp+2C8h] [rbp+1C8h] BYREF
  unsigned int v1604; // [rsp+2CCh] [rbp+1CCh]
  unsigned int v1605; // [rsp+2D0h] [rbp+1D0h]
  int v1606; // [rsp+2D4h] [rbp+1D4h]
  int v1607; // [rsp+2D8h] [rbp+1D8h] BYREF
  unsigned int v1608; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned int v1609; // [rsp+2E4h] [rbp+1E4h]
  unsigned int v1610; // [rsp+2E8h] [rbp+1E8h]
  unsigned int v1611; // [rsp+2ECh] [rbp+1ECh]
  int v1612; // [rsp+2F0h] [rbp+1F0h]
  int v1613; // [rsp+2F4h] [rbp+1F4h]
  LPVOID v1614; // [rsp+2F8h] [rbp+1F8h]
  LPVOID v1615; // [rsp+300h] [rbp+200h]
  LPVOID v1616; // [rsp+308h] [rbp+208h]
  LPVOID v1617; // [rsp+310h] [rbp+210h]
  CFilePropSheetPage *v1618; // [rsp+318h] [rbp+218h]
  int v1619; // [rsp+320h] [rbp+220h]
  int v1620; // [rsp+324h] [rbp+224h]
  int v1621; // [rsp+328h] [rbp+228h]
  int v1622; // [rsp+32Ch] [rbp+22Ch]
  int v1623; // [rsp+330h] [rbp+230h]
  int v1624; // [rsp+334h] [rbp+234h]
  int v1625; // [rsp+338h] [rbp+238h]
  unsigned int v1626; // [rsp+33Ch] [rbp+23Ch]
  unsigned int v1627; // [rsp+340h] [rbp+240h]
  int v1628; // [rsp+344h] [rbp+244h]
  int v1629; // [rsp+348h] [rbp+248h]
  int v1630; // [rsp+34Ch] [rbp+24Ch]
  int v1631; // [rsp+350h] [rbp+250h]
  int v1632; // [rsp+354h] [rbp+254h]
  int v1633; // [rsp+358h] [rbp+258h]
  int v1634; // [rsp+35Ch] [rbp+25Ch]
  int v1635; // [rsp+360h] [rbp+260h]
  int v1636; // [rsp+364h] [rbp+264h]
  int v1637; // [rsp+368h] [rbp+268h]
  int v1638; // [rsp+36Ch] [rbp+26Ch]
  int v1639; // [rsp+370h] [rbp+270h]
  int v1640; // [rsp+374h] [rbp+274h]
  LPVOID v1641; // [rsp+378h] [rbp+278h]
  int v1642; // [rsp+380h] [rbp+280h]
  int v1643; // [rsp+384h] [rbp+284h]
  int v1644; // [rsp+388h] [rbp+288h]
  LPVOID v1645; // [rsp+390h] [rbp+290h]
  void *v1646; // [rsp+398h] [rbp+298h] BYREF
  LPVOID v1647; // [rsp+3A0h] [rbp+2A0h]
  LPVOID v1648; // [rsp+3A8h] [rbp+2A8h]
  size_t v1649; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v1650; // [rsp+3B8h] [rbp+2B8h]
  unsigned int v1651; // [rsp+3BCh] [rbp+2BCh]
  int v1652; // [rsp+3C0h] [rbp+2C0h]
  int v1653; // [rsp+3C4h] [rbp+2C4h]
  int v1654; // [rsp+3C8h] [rbp+2C8h]
  unsigned int v1655; // [rsp+3CCh] [rbp+2CCh]
  int v1656; // [rsp+3D0h] [rbp+2D0h]
  int v1657; // [rsp+3D4h] [rbp+2D4h]
  int v1658; // [rsp+3D8h] [rbp+2D8h]
  int v1659; // [rsp+3DCh] [rbp+2DCh]
  int v1660; // [rsp+3E0h] [rbp+2E0h]
  size_t v1661; // [rsp+3E8h] [rbp+2E8h]
  size_t Size; // [rsp+3F0h] [rbp+2F0h]
  size_t v1663; // [rsp+3F8h] [rbp+2F8h]
  size_t v1664; // [rsp+400h] [rbp+300h]
  unsigned __int64 v1665; // [rsp+408h] [rbp+308h] BYREF
  unsigned __int64 v1666; // [rsp+410h] [rbp+310h]
  unsigned __int64 v1667; // [rsp+418h] [rbp+318h]
  unsigned __int64 v1668; // [rsp+420h] [rbp+320h]
  size_t v1669; // [rsp+428h] [rbp+328h]
  size_t v1670; // [rsp+430h] [rbp+330h]
  unsigned __int64 v1671; // [rsp+438h] [rbp+338h] BYREF
  unsigned __int64 v1672; // [rsp+440h] [rbp+340h]
  SIZE_T v1673; // [rsp+448h] [rbp+348h]
  size_t v1674; // [rsp+450h] [rbp+350h]
  unsigned __int64 v1675; // [rsp+458h] [rbp+358h] BYREF
  unsigned __int64 v1676; // [rsp+460h] [rbp+360h]
  unsigned __int64 v1677; // [rsp+468h] [rbp+368h]
  unsigned __int64 v1678; // [rsp+470h] [rbp+370h]
  size_t v1679; // [rsp+478h] [rbp+378h]
  size_t v1680; // [rsp+480h] [rbp+380h]
  unsigned __int64 v1681; // [rsp+488h] [rbp+388h] BYREF
  unsigned __int64 v1682; // [rsp+490h] [rbp+390h]
  __int64 *v1683; // [rsp+498h] [rbp+398h]
  __int64 v1684; // [rsp+4A0h] [rbp+3A0h]
  _OWORD *v1685; // [rsp+4A8h] [rbp+3A8h]
  __int64 v1686; // [rsp+4B0h] [rbp+3B0h]
  SIZE_T v1687; // [rsp+4B8h] [rbp+3B8h]
  SIZE_T v1688; // [rsp+4C0h] [rbp+3C0h]
  HMODULE phModule; // [rsp+4C8h] [rbp+3C8h] BYREF
  int *v1690; // [rsp+4D0h] [rbp+3D0h]
  _QWORD *v1691; // [rsp+4D8h] [rbp+3D8h]
  _DWORD *v1692; // [rsp+4E0h] [rbp+3E0h]
  const void *v1693; // [rsp+4E8h] [rbp+3E8h]
  _DWORD *v1694; // [rsp+4F0h] [rbp+3F0h]
  _DWORD *v1695; // [rsp+4F8h] [rbp+3F8h]
  __int64 v1696; // [rsp+500h] [rbp+400h]
  void *v1697; // [rsp+508h] [rbp+408h]
  void *v1698; // [rsp+510h] [rbp+410h]
  unsigned __int64 v1699; // [rsp+518h] [rbp+418h]
  unsigned int v1700; // [rsp+520h] [rbp+420h]
  SIZE_T v1701; // [rsp+528h] [rbp+428h]
  __int64 *v1702; // [rsp+530h] [rbp+430h]
  __int64 v1703; // [rsp+538h] [rbp+438h]
  _OWORD *v1704; // [rsp+540h] [rbp+440h]
  __int64 v1705; // [rsp+548h] [rbp+448h]
  SIZE_T v1706; // [rsp+550h] [rbp+450h]
  SIZE_T v1707; // [rsp+558h] [rbp+458h]
  HMODULE hModule; // [rsp+560h] [rbp+460h] BYREF
  void *v1709; // [rsp+568h] [rbp+468h]
  void *v1710; // [rsp+570h] [rbp+470h]
  SIZE_T v1711; // [rsp+578h] [rbp+478h]
  __int64 *v1712; // [rsp+580h] [rbp+480h]
  __int64 v1713; // [rsp+588h] [rbp+488h]
  _OWORD *v1714; // [rsp+590h] [rbp+490h]
  __int64 v1715; // [rsp+598h] [rbp+498h]
  SIZE_T v1716; // [rsp+5A0h] [rbp+4A0h]
  SIZE_T v1717; // [rsp+5A8h] [rbp+4A8h]
  HMODULE v1718; // [rsp+5B0h] [rbp+4B0h] BYREF
  int *v1719; // [rsp+5B8h] [rbp+4B8h]
  _QWORD *v1720; // [rsp+5C0h] [rbp+4C0h]
  _DWORD *v1721; // [rsp+5C8h] [rbp+4C8h]
  const void *v1722; // [rsp+5D0h] [rbp+4D0h]
  _DWORD *v1723; // [rsp+5D8h] [rbp+4D8h]
  _DWORD *v1724; // [rsp+5E0h] [rbp+4E0h]
  __int64 v1725; // [rsp+5E8h] [rbp+4E8h]
  void *v1726; // [rsp+5F0h] [rbp+4F0h]
  void *v1727; // [rsp+5F8h] [rbp+4F8h]
  unsigned __int64 v1728; // [rsp+600h] [rbp+500h]
  SIZE_T v1729; // [rsp+608h] [rbp+508h]
  __int64 *v1730; // [rsp+610h] [rbp+510h]
  __int64 v1731; // [rsp+618h] [rbp+518h]
  _OWORD *v1732; // [rsp+620h] [rbp+520h]
  __int64 v1733; // [rsp+628h] [rbp+528h]
  SIZE_T v1734; // [rsp+630h] [rbp+530h]
  SIZE_T v1735; // [rsp+638h] [rbp+538h]
  HMODULE v1736; // [rsp+640h] [rbp+540h] BYREF
  SIZE_T v1737; // [rsp+648h] [rbp+548h]
  int v1738; // [rsp+650h] [rbp+550h]
  unsigned int v1739; // [rsp+654h] [rbp+554h]
  int v1740; // [rsp+658h] [rbp+558h]
  int v1741; // [rsp+65Ch] [rbp+55Ch]
  int v1742; // [rsp+660h] [rbp+560h]
  void *Src; // [rsp+668h] [rbp+568h]
  void *v1744; // [rsp+670h] [rbp+570h]
  _QWORD v1745[2]; // [rsp+678h] [rbp+578h] BYREF
  int v1746; // [rsp+688h] [rbp+588h]
  unsigned __int64 v1747; // [rsp+68Ch] [rbp+58Ch]
  _QWORD v1748[2]; // [rsp+698h] [rbp+598h] BYREF
  int v1749; // [rsp+6A8h] [rbp+5A8h]
  unsigned __int64 v1750; // [rsp+6ACh] [rbp+5ACh]
  _QWORD v1751[2]; // [rsp+6B8h] [rbp+5B8h] BYREF
  int v1752; // [rsp+6C8h] [rbp+5C8h]
  unsigned __int64 v1753; // [rsp+6CCh] [rbp+5CCh]
  _QWORD v1754[2]; // [rsp+6D8h] [rbp+5D8h] BYREF
  int v1755; // [rsp+6E8h] [rbp+5E8h]
  unsigned __int64 v1756; // [rsp+6ECh] [rbp+5ECh]
  int *v1757; // [rsp+6F8h] [rbp+5F8h]
  int *v1758; // [rsp+700h] [rbp+600h]
  __int64 v1759; // [rsp+708h] [rbp+608h]
  _QWORD *v1760; // [rsp+710h] [rbp+610h]
  __int64 v1761; // [rsp+718h] [rbp+618h]
  _QWORD *v1762; // [rsp+720h] [rbp+620h]
  SHFILEINFOW psfi; // [rsp+730h] [rbp+630h] BYREF
  WCHAR FileName[264]; // [rsp+9F0h] [rbp+8F0h] BYREF
  WCHAR v1765[264]; // [rsp+C00h] [rbp+B00h] BYREF
  WCHAR String1[264]; // [rsp+E10h] [rbp+D10h] BYREF
  WCHAR Buffer[264]; // [rsp+1020h] [rbp+F20h] BYREF

  v1618 = this;
  v1586 = 0;
  v1554 = -1;
  v1 = -1;
  v2 = -1;
  v1613 = -1;
  v1555 = 1;
  v4 = 0;
  v1546 = 0;
  v5 = 0;
  v1765[0] = 0;
  String1[0] = 0;
  for ( i = 0; (unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 225) + 1152LL), i, FileName, 0LL, 0); ++i )
  {
    FileAttributesW = GetFileAttributesW(FileName);
    if ( FileAttributesW == -1 )
      FileAttributesW = 0;
    v1 &= FileAttributesW;
    v5 |= FileAttributesW;
    if ( !v4 )
    {
      v8 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 225) + 1152LL), i);
      if ( v8 )
      {
        SHGetFileInfoW_0((LPCWSTR)v8, 0, &psfi, v9, 0x408u);
        CoTaskMemFree(v8);
      }
      if ( String1[0] )
        v4 = lstrcmpW(String1, psfi.szTypeName) != 0;
      else
        StringCchCopyW((char *)String1, 260LL, (char *)psfi.szTypeName);
    }
    v2 &= GetVolumeFlags((char *)FileName, (LPWSTR)this + 850, 0x30u);
    if ( v1555 )
    {
      PathRemoveFileSpecW(FileName);
      if ( v1765[0] )
        v1555 = lstrcmpiW(v1765, FileName) == 0;
      else
        StringCchCopyW((char *)v1765, 260LL, (char *)FileName);
    }
  }
  v1586 = v4;
  v1546 = v5;
  v1613 = v2;
  if ( (v2 & 0x40) != 0 )
    *((_DWORD *)this + 139) = 1;
  if ( (v5 & 0x10) != 0 )
    *((_DWORD *)this + 453) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v1, v5);
  *(_OWORD *)((char *)this + 1844) = *(_OWORD *)((char *)this + 1816);
  *(_QWORD *)((char *)this + 1860) = *((_QWORD *)this + 229);
  *((_DWORD *)this + 467) = *((_DWORD *)this + 460);
  v1584 = 0;
  v1585 = 0;
  v1646 = 0LL;
  v1599 = 0;
  v1496 = 0LL;
  v1556 = 0;
  v1598 = 0;
  v10 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1496, (__int64)v10);
  v11 = 0LL;
  v1530 = v1496;
  LastError = -1073741801;
  v13 = -2147024882;
  if ( !v1496 )
  {
    LastError = -2147024882;
LABEL_1020:
    v734 = v1537;
    goto LABEL_1021;
  }
  Src = &unk_1806BB0A0;
  v14 = 0LL;
  v1494 = 0;
  memset(lpMem, 0, sizeof(lpMem));
  v1593 = 0;
  v1542 = 0;
  memset(v1543, 0, sizeof(v1543));
  v1547 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v16 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  if ( v16 )
  {
    memcpy_0(v16, Src, Size);
    v17 = (unsigned int)Size;
    v11 = v16;
    v1485 = v16;
    v1674 = 8LL;
    v1744 = &unk_1806BB090;
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, 8uLL);
    if ( !v19 )
    {
      v14 = 0LL;
      goto LABEL_123;
    }
    memcpy_0(v19, v1744, v1674);
    v20 = v1674;
    nn = (SIZE_T)v19;
    v1678 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v21 = RtlUIntAdd(4u, 4, &v1484);
    v22 = v1526;
    LastError = v21;
    if ( v21 >= 0 )
      v22 = v1484;
    v1526 = v22;
    if ( v21 < 0 )
      goto LABEL_58;
    v23 = RtlUIntAdd(0, v22, &dwBytes);
    LastError = v23 | 0x10000000;
    if ( v23 >= 0 )
    {
      LastError = RtlUIntAdd(v24, v17, &v1484);
      if ( LastError >= 0 )
        v25 = v1484;
      v1526 = v25;
      if ( LastError < 0 )
        goto LABEL_58;
      v26 = RtlUIntAdd(dwBytes, v25, &dwBytes);
      LastError = v26 | 0x10000000;
      if ( v26 >= 0 )
      {
        LastError = RtlUIntAdd(v27, v20, &v1484);
        if ( LastError >= 0 )
          v28 = v1484;
        v1526 = v28;
        if ( LastError < 0 )
          goto LABEL_58;
        v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
        LastError = v29 | 0x10000000;
        if ( v29 >= 0 )
        {
          LastError = RtlUIntAdd(v30, v30 + 4, &v1484);
          if ( LastError >= 0 )
            v31 = v1484;
          v1526 = v31;
          if ( LastError < 0 )
            goto LABEL_58;
          v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
          LastError = v32 | 0x10000000;
          if ( v32 >= 0 )
          {
            if ( StringCchLengthW(L"feclient-EfsEnabled", v33, &pcchLength) < 0 )
            {
              LastError = -1073741762;
              goto LABEL_43;
            }
            LastError = RtlUIntAdd(v34, 2 * ((int)pcchLength + 1), &v1484);
            if ( LastError >= 0 )
              v35 = v1484;
            v1526 = v35;
            if ( LastError < 0 )
              goto LABEL_58;
            v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
            LastError = v36 | 0x10000000;
            if ( v36 < 0 )
              goto LABEL_43;
            LastError = RtlUIntAdd(v37, v37, &v1484);
            if ( LastError >= 0 )
              v38 = v1484;
            v1526 = v38;
            if ( LastError < 0 )
              goto LABEL_58;
            v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
            LastError = v39 | 0x10000000;
            if ( v39 < 0 )
              goto LABEL_43;
            LastError = RtlUIntAdd(v40, v40, &v1484);
            if ( LastError >= 0 )
              v41 = v1484;
            v1526 = v41;
            if ( LastError < 0 )
            {
LABEL_58:
              v14 = v19;
              goto LABEL_122;
            }
            v42 = RtlUIntAdd(dwBytes, v41, &dwBytes);
            LastError = v42 | 0x10000000;
            if ( v42 < 0 )
              goto LABEL_43;
            *(_DWORD *)lpMem = dwBytes;
            v43 = dwBytes;
            v44 = GetProcessHeap();
            v46 = HeapAlloc(v44, 8u, v43);
            if ( !v46 )
            {
              LastError = -1073741801;
              goto LABEL_58;
            }
            *(_QWORD *)&lpMem[4] = v46;
            v1494 = 0;
            v1587 = 0;
            v47 = 4;
            if ( &v1587 )
            {
              LastError = RtlULongLongAdd((unsigned __int64)v46, 4LL, &v1503);
              if ( LastError < 0 )
                goto LABEL_43;
              if ( v48 + 2 > (unsigned int *)((char *)v48 + *(unsigned int *)lpMem) )
              {
LABEL_62:
                LastError = -1073741789;
                goto LABEL_43;
              }
              v49 = v1503;
              *v48 = v47;
              *v49 = v1587;
              ++v1494;
            }
            else
            {
              LastError = -1073741811;
            }
            if ( LastError < 0 )
              goto LABEL_43;
            if ( !(_DWORD)v17 )
            {
              LastError = -1073741811;
LABEL_83:
              if ( LastError < 0 )
                goto LABEL_43;
LABEL_84:
              if ( v20 )
              {
                if ( !*(_QWORD *)&lpMem[4] )
                {
                  v58 = 4LL;
                  v59 = RtlUIntAdd(4u, v20, &v1484);
                  v60 = v1567;
                  LastError = v59;
                  if ( v59 >= 0 )
                    v60 = v1484;
                  v1567 = v60;
                  if ( v59 < 0 )
                    goto LABEL_121;
                  LastError = RtlUIntAdd(*(unsigned int *)lpMem, v60, lpMem);
                  if ( LastError < 0 )
                    goto LABEL_121;
                  ++v1494;
                  goto LABEL_105;
                }
                v61 = *(int **)&lpMem[4];
                v1489 = *(_QWORD *)&lpMem[4];
                if ( v1494 )
                {
                  while ( 1 )
                  {
                    v62 = RtlUIntAdd(4u, *v61, &v1484);
                    LastError = v62;
                    if ( v62 >= 0 )
                      v65 = v1484;
                    v1567 = v65;
                    if ( v62 < 0 )
                      break;
                    LastError = RtlULongLongAdd(v64, v65, &v1489);
                    if ( LastError < 0 )
                      goto LABEL_100;
                    v61 = (int *)v1489;
                    if ( v66 + 1 >= v1494 )
                      goto LABEL_97;
                  }
                  v58 = v63;
LABEL_104:
                  if ( LastError < 0 )
                    goto LABEL_121;
LABEL_105:
                  v1675 = v1678;
                  if ( &v1675 )
                  {
                    if ( !*(_QWORD *)&lpMem[4] )
                    {
                      v69 = RtlUIntAdd(v58, 8, &v1484);
                      v70 = v1564;
                      LastError = v69;
                      if ( v69 >= 0 )
                        v70 = v1484;
                      v1564 = v70;
                      if ( v69 < 0 )
                        goto LABEL_121;
                      LastError = RtlUIntAdd(*(unsigned int *)lpMem, v70, lpMem);
                      if ( LastError < 0 )
                        goto LABEL_121;
                      ++v1494;
LABEL_151:
                      if ( StringCchLengthW(L"feclient-EfsEnabled", v45, &v1489) < 0 )
                      {
                        LastError = -1073741762;
                        goto LABEL_121;
                      }
                      LastError = RtlULongLongAdd(v1489, 1LL, &v1489);
                      if ( LastError < 0 )
                        goto LABEL_121;
                      if ( 2 * (_DWORD)v1489 )
                      {
                        if ( *(_QWORD *)&lpMem[4] )
                        {
                          v109 = 0;
                          v110 = *(int **)&lpMem[4];
                          v1489 = *(_QWORD *)&lpMem[4];
                          if ( v1494 )
                          {
                            do
                            {
                              v111 = RtlUIntAdd(v58, *v110, &v1484);
                              LastError = v111;
                              if ( v111 >= 0 )
                                v113 = v1484;
                              v1563 = v113;
                              if ( v111 < 0 )
                                goto LABEL_121;
                              LastError = RtlULongLongAdd(v112, v113, &v1489);
                              if ( LastError < 0 )
                                goto LABEL_121;
                              v110 = (int *)v1489;
                            }
                            while ( ++v109 < v1494 );
                          }
                          LastError = RtlULongLongAdd((unsigned __int64)v110, v58, &v1503);
                          if ( LastError < 0 )
                            goto LABEL_121;
                          if ( (unsigned __int64)v114 + v115 + 4 <= *(_QWORD *)&lpMem[4]
                                                                  + (unsigned __int64)*(unsigned int *)lpMem )
                          {
                            v116 = v1503;
                            *v114 = v115;
                            memcpy_0(v116, L"feclient-EfsEnabled", (unsigned int)v115);
                            ++v1494;
                          }
                          else
                          {
                            LastError = -1073741789;
                          }
                        }
                        else
                        {
                          v107 = RtlUIntAdd(v58, 2 * (int)v1489, &v1484);
                          v108 = v1563;
                          LastError = v107;
                          if ( v107 >= 0 )
                            v108 = v1484;
                          v1563 = v108;
                          if ( v107 < 0 )
                            goto LABEL_121;
                          LastError = RtlUIntAdd(*(unsigned int *)lpMem, v108, lpMem);
                          if ( LastError < 0 )
                            goto LABEL_121;
                          ++v1494;
                          LastError = 0;
                        }
                      }
                      else
                      {
                        LastError = -1073741811;
                      }
                      if ( LastError < 0 )
                        goto LABEL_121;
                      v1588 = v1556;
                      if ( !&v1588 )
                      {
                        LastError = -1073741811;
LABEL_190:
                        if ( LastError < 0 )
                          goto LABEL_121;
LABEL_191:
                        v1589 = v58;
                        if ( !&v1589 )
                        {
                          LastError = -1073741811;
LABEL_208:
                          if ( LastError < 0 )
                            goto LABEL_121;
LABEL_209:
                          v135 = RtlUIntAdd(v58, v58, &v1484);
                          v137 = v1531;
                          LastError = v135;
                          if ( v135 >= 0 )
                            v137 = v1484;
                          v1531 = v137;
                          if ( v135 < 0 )
                            goto LABEL_234;
                          LODWORD(dwBytes) = v137;
                          v138 = RtlUIntAdd(v136, 8, &v1484);
                          v140 = v139;
                          LastError = v138;
                          if ( v138 >= 0 )
                            v140 = v1484;
                          v1531 = v140;
                          if ( v138 < 0 )
                            goto LABEL_234;
                          LastError = RtlUIntAdd(v139, v140, &dwBytes);
                          if ( LastError < 0 )
                            goto LABEL_234;
                          v141 = RtlUIntAdd(v58, v58, &v1484);
                          LastError = v141;
                          if ( v141 >= 0 )
                            v142 = v1484;
                          v1531 = v142;
                          if ( v141 < 0 )
                            goto LABEL_234;
                          LastError = RtlUIntAdd(dwBytes, v142, &dwBytes);
                          if ( LastError < 0 )
                            goto LABEL_234;
                          v143 = RtlUIntAdd(v58, v58, &v1484);
                          LastError = v143;
                          if ( v143 >= 0 )
                            v144 = v1484;
                          v1531 = v144;
                          if ( v143 < 0 )
                            goto LABEL_234;
                          LastError = RtlUIntAdd(dwBytes, v144, &dwBytes);
                          if ( LastError < 0 )
                            goto LABEL_234;
                          v145 = RtlUIntAdd(v58, v58, &v1484);
                          LastError = v145;
                          if ( v145 >= 0 )
                            v146 = v1484;
                          v1531 = v146;
                          if ( v145 < 0 )
                            goto LABEL_234;
                          LastError = RtlUIntAdd(dwBytes, v146, &dwBytes);
                          if ( LastError < 0 )
                            goto LABEL_234;
                          v147 = RtlUIntAdd(v58, v58, &v1484);
                          LastError = v147;
                          if ( v147 >= 0 )
                            v148 = v1484;
                          v1531 = v148;
                          if ( v147 < 0 )
                          {
LABEL_234:
                            v149 = v1546;
                          }
                          else
                          {
                            LastError = RtlUIntAdd(dwBytes, v148, &dwBytes);
                            v149 = v1546;
                            if ( LastError >= 0 )
                              v149 = dwBytes;
                          }
                          LODWORD(v1497) = v149;
                          if ( LastError < 0 )
                          {
                            v14 = (void *)nn;
                            goto LABEL_122;
                          }
                          v150 = 0LL;
                          pcchLength = 0LL;
                          v151 = 0;
                          v1615 = 0LL;
                          v1529 = 0LL;
                          v152 = 0;
                          v1491 = 0;
                          v1520 = 0LL;
                          v1524 = 0;
                          v1528 = 0LL;
                          v1488 = 0LL;
                          v1541 = 0;
                          v1677 = __rdtsc();
                          v1532 = 8;
                          v153 = RtlUIntAdd(8u, *(int *)lpMem, &v1532);
                          if ( v153 >= 0 )
                          {
                            v154 = (v1532 + 7) & 0xFFFFFFF8;
                            if ( v154 >= v1532 )
                            {
                              v1532 = (v1532 + 7) & 0xFFFFFFF8;
                              v155 = v154;
                              v156 = GetProcessHeap();
                              v157 = (unsigned __int8 *)HeapAlloc(v156, 8u, v155);
                              if ( v157 )
                              {
                                *(_DWORD *)v157 = v1494;
                                v1489 = (size_t)v157;
                                v153 = RtlULongLongAdd((unsigned __int64)v157, 4LL, &v1489);
                                if ( v153 >= 0 )
                                {
                                  v159 = v1489;
                                  *(_DWORD *)v1489 = *(_DWORD *)lpMem;
                                  v153 = RtlULongLongAdd(v159, v158, &v1489);
                                  if ( v153 >= 0 )
                                  {
                                    *(_QWORD *)&v157[v1532 - 8] = v1677;
                                    memcpy_0((void *)v1489, *(const void **)&lpMem[4], *(unsigned int *)lpMem);
                                    v151 = v1532;
                                    v150 = v157;
                                    pcchLength = (size_t)v157;
                                    v157 = 0LL;
                                  }
                                }
                                if ( v157 )
                                {
                                  v160 = GetProcessHeap();
                                  HeapFree(v160, 0, v157);
                                }
                              }
                              else
                              {
                                v153 = -1073741801;
                              }
                            }
                            else
                            {
                              v153 = -1073741675;
                            }
                          }
                          LastError = v153 | 0x10000000;
                          if ( LastError >= 0 )
                          {
                            v1683 = 0LL;
                            v161 = 0LL;
                            v1684 = 0LL;
                            v1685 = 0LL;
                            v1686 = 0LL;
                            v1641 = 0LL;
                            v1737 = 0LL;
                            v1489 = 0LL;
                            if ( v150 )
                            {
                              v163 = v151;
                              if ( v151
                                && (v1484 = v151 + 8LL,
                                    v164 = DirectUI::HAlloc((DirectUI *)v1484),
                                    ii = (SIZE_T)v164,
                                    v165 = 0,
                                    v164) )
                              {
                                for ( j = 0LL; j < v151; ++j )
                                  v165 ^= v150[j];
                                v167 = -1;
                                LODWORD(dwBytes) = 0;
                                v1504 = -1;
                                v168 = 0;
                                v169 = v150;
                                v1515 = 0;
                                v170 = v164;
                                v171 = 0;
                                v172 = v151 & 7;
                                if ( (v151 & 7) != 0 )
                                {
                                  LODWORD(dwBytes) = 0;
                                  v173 = 0;
                                  v174 = 0;
                                  v175 = 56;
                                  do
                                  {
                                    v176 = *v169;
                                    if ( v174 >= 4 )
                                      v171 |= v176 << v175;
                                    else
                                      v173 |= v176 << (v175 - 32);
                                    ++v169;
                                    ++v174;
                                    v175 -= 8;
                                  }
                                  while ( v174 < v172 );
                                  LODWORD(dwBytes) = v173;
                                  v168 = v173 ^ 0xB17A307A;
                                  v177 = v171 ^ 0x42F6B18D;
                                  v1515 = v173 ^ 0xB17A307A;
                                  v178 = 0;
                                  v1504 = v171 ^ 0x42F6B18D;
                                  if ( (v163 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v178 >= 4 )
                                      {
                                        v177 = __ROL4__(v177, 8);
                                        *v170 = v177;
                                      }
                                      else
                                      {
                                        v168 = __ROL4__(v168, 8);
                                        *v170 = v168;
                                      }
                                      ++v170;
                                      ++v178;
                                    }
                                    while ( v178 < v172 );
                                    v168 = v1515;
                                    v177 = v1504;
                                  }
                                  v179 = v172 - 4;
                                  if ( v179 <= 0 )
                                  {
                                    v167 = 0;
                                    v1504 = 0;
                                    if ( v179 < 0 )
                                    {
                                      v168 = v168 >> (-8 * v179) << (-8 * v179);
                                      v1515 = v168;
                                    }
                                  }
                                  else
                                  {
                                    v167 = v177 >> (8 * (4 - v179)) << (8 * (4 - v179));
                                    v1504 = v167;
                                  }
                                }
                                v180 = v163 >> 3;
                                if ( v163 >> 3 )
                                {
                                  v181 = dwBytes;
                                  v182 = v170 + 7;
                                  v183 = v169 + 2;
                                  do
                                  {
                                    v184 = *(v183 - 1) | (*(v183 - 2) << 8);
                                    v185 = v183[2] << 8;
                                    v186 = *v183;
                                    v183 += 8;
                                    v187 = *(v183 - 7) | ((v186 | (v184 << 8)) << 8);
                                    v188 = *(v183 - 3) | ((*(v183 - 4) | ((*(v183 - 5) | v185) << 8)) << 8);
                                    v189 = v188 ^ v167;
                                    v190 = v168 ^ v187 ^ (v189 - 19032) ^ 0xC81ECB17;
                                    v191 = (__ROR4__(v190, 7) + 45493 * __ROR4__(v168 ^ v187 ^ (v189 - 19032), 15)) ^ v189;
                                    v192 = (51991 * __ROR4__(v191 - 1313519016, 9) - __ROR4__(v191, 10)) ^ v190;
                                    v193 = (__ROL4__(v192, 5) + 51230 * __ROL4__(v192 ^ 0xCB17, 4)) ^ v191;
                                    v194 = (-937506025 - (v193 ^ 0xB1B54A58)) ^ v192;
                                    v195 = (45493 * (v194 - 19032) - (v194 >> 6)) ^ v193;
                                    v196 = (19032 * (__ROR4__(v195, 15) ^ 0xCB17)) ^ v194;
                                    v197 = (51991 * (__ROR4__(~v196, 3) + 51230)) ^ v195;
                                    v198 = (v197 + 937486993) ^ v196;
                                    v199 = (45493 * (v198 ^ 0xC81E)) ^ __ROR4__(v198, 10) ^ v197;
                                    v200 = __ROR4__(v199, 3) ^ (51991 * __ROL4__(v199 ^ 0x4A58, 6)) ^ v198;
                                    v201 = (19032 * (__ROR4__(v200, 15) - 51230)) ^ v199;
                                    v202 = (v201 >> 15) ^ (19032 * __ROL4__(v201 - 51991, 3)) ^ (v201 >> 1) ^ (19032 * (v201 ^ 0xC81E)) ^ v200;
                                    v203 = (45493 * (v202 - 51991) - (v202 >> 13)) ^ v201;
                                    v204 = __ROR4__(v203, 11) ^ (51991 * __ROR4__(-1313519016 - v203, 9)) ^ v202;
                                    v205 = (v204 + 1313467786) ^ v203;
                                    v206 = (19032 * (v205 ^ 0xB1B5) - __ROR4__(v205, 7)) ^ v204;
                                    v207 = (45493 * __ROL4__(v206 ^ 0xC81E, 4) - __ROR4__(v206, 16)) ^ v205;
                                    v208 = (__ROR4__(v207, 4) + 51991 * __ROR4__(-1313519016 - v207, 10)) ^ v206;
                                    v209 = __ROR4__(v208, 9) ^ (51230 * __ROR4__(v208 + 1313519016, 4)) ^ v207;
                                    v210 = (19032 * __ROL4__(v209 ^ 0xC81ECB17, 8) - __ROL4__(v209, 2)) ^ v208;
                                    v211 = (45493 * __ROR4__(-937506025 - v210, 11) - __ROR4__(v210, 12)) ^ v209;
                                    v212 = (v211 >> 8) ^ (51991 * (v211 ^ 0xB1B5)) ^ v210;
                                    v1515 = v181 ^ v212;
                                    v181 = v187;
                                    v1504 = v171 ^ v212 ^ v211 ^ 0x79AB814F;
                                    v171 = v188;
                                    *(v182 - 4) = v1515;
                                    v1515 = __ROR4__(v1515, 8);
                                    *v182 = v1504;
                                    v182 += 8;
                                    v1504 = __ROR4__(v1504, 8);
                                    *(v182 - 13) = v1515;
                                    v1515 = __ROR4__(v1515, 8);
                                    *(v182 - 9) = v1504;
                                    v1504 = __ROR4__(v1504, 8);
                                    *(v182 - 14) = v1515;
                                    v1515 = __ROR4__(v1515, 8);
                                    *(v182 - 10) = v1504;
                                    v1504 = __ROR4__(v1504, 8);
                                    *(v182 - 15) = v1515;
                                    *(v182 - 11) = v1504;
                                    v168 = __ROR4__(v1515, 8);
                                    v167 = __ROR4__(v1504, 8);
                                    v1515 = v168;
                                    v1504 = v167;
                                    --v180;
                                  }
                                  while ( v180 );
                                  v161 = (_QWORD *)v1489;
                                  v13 = -2147024882;
                                  v164 = (_BYTE *)ii;
                                }
                                *(_QWORD *)&v164[v163] = v165;
                                v213 = v1484;
                                v1737 = v1484;
                                v1641 = v164;
                                v1683 = &qword_1806BB098;
                                v1684 = 8LL;
                                v1686 = 160LL;
                                v1685 = xmmword_1806BAFF0;
                                v214 = GetProcessHeap();
                                v215 = HeapAlloc(v214, 8u, 0x30uLL);
                                if ( v215 )
                                {
                                  *(_DWORD *)v215 = v213;
                                  v216 = GetProcessHeap();
                                  v217 = HeapAlloc(v216, 8u, v213);
                                  if ( !v217 )
                                    goto LABEL_276;
                                  v215[1] = v217;
                                  memcpy_0(v217, v164, v213);
                                  *((_DWORD *)v215 + 4) = 160;
                                  v218 = GetProcessHeap();
                                  v219 = HeapAlloc(v218, 8u, 0xA0uLL);
                                  if ( !v219 )
                                    goto LABEL_276;
                                  v215[3] = v219;
                                  *v219 = xmmword_1806BAFF0[0];
                                  v219[1] = xmmword_1806BAFF0[1];
                                  v219[2] = xmmword_1806BAFF0[2];
                                  v219[3] = xmmword_1806BAFF0[3];
                                  v219[4] = xmmword_1806BAFF0[4];
                                  v219[5] = xmmword_1806BAFF0[5];
                                  v219[6] = xmmword_1806BAFF0[6];
                                  v219[7] = xmmword_1806BAFF0[7];
                                  v219[8] = xmmword_1806BAFF0[8];
                                  v219[9] = xmmword_1806BAFF0[9];
                                  *((_DWORD *)v215 + 8) = 8;
                                  v220 = GetProcessHeap();
                                  v221 = HeapAlloc(v220, 8u, 8uLL);
                                  if ( v221 )
                                  {
                                    v215[5] = v221;
                                    v161 = v215;
                                    *v221 = qword_1806BB098;
                                    v162 = 0;
                                    v215 = 0LL;
                                  }
                                  else
                                  {
LABEL_276:
                                    v162 = -1073741801;
                                  }
                                  if ( v215 )
                                  {
                                    v222 = (void *)v215[1];
                                    if ( v222 )
                                    {
                                      v223 = GetProcessHeap();
                                      HeapFree(v223, 0, v222);
                                      v215[1] = 0LL;
                                    }
                                    v224 = (void *)v215[3];
                                    if ( v224 )
                                    {
                                      v225 = GetProcessHeap();
                                      HeapFree(v225, 0, v224);
                                      v215[3] = 0LL;
                                    }
                                    v226 = (void *)v215[5];
                                    if ( v226 )
                                    {
                                      v227 = GetProcessHeap();
                                      HeapFree(v227, 0, v226);
                                      v215[5] = 0LL;
                                    }
                                    v228 = GetProcessHeap();
                                    HeapFree(v228, 0, v215);
                                  }
                                }
                                else
                                {
                                  v162 = -1073741801;
                                }
                                if ( v162 >= 0 )
                                {
                                  v1615 = v161;
                                  v161 = 0LL;
                                }
                              }
                              else
                              {
                                v162 = -1073741823;
                              }
                              v229 = v1641;
                              if ( v1641 )
                              {
                                v230 = GetProcessHeap();
                                HeapFree(v230, 0, v229);
                                v1641 = 0LL;
                              }
                              if ( v161 )
                              {
                                v231 = (void *)v161[1];
                                if ( v231 )
                                {
                                  v232 = GetProcessHeap();
                                  HeapFree(v232, 0, v231);
                                  v161[1] = 0LL;
                                }
                                v233 = (void *)v161[3];
                                if ( v233 )
                                {
                                  v234 = GetProcessHeap();
                                  HeapFree(v234, 0, v233);
                                  v161[3] = 0LL;
                                }
                                v235 = (void *)v161[5];
                                if ( v235 )
                                {
                                  v236 = GetProcessHeap();
                                  HeapFree(v236, 0, v235);
                                  v161[5] = 0LL;
                                }
                                v237 = GetProcessHeap();
                                HeapFree(v237, 0, v161);
                              }
                              v152 = v1491;
                            }
                            else
                            {
                              v162 = -1073741811;
                            }
                            LastError = v162 | 0x10000000;
                            if ( LastError >= 0 )
                            {
                              v238 = (const void **)v1615;
                              LODWORD(dwBytes) = 4;
                              v239 = RtlUIntAdd(4u, *(_DWORD *)v1615, &dwBytes);
                              if ( v239 < 0
                                || (v239 = RtlUIntAdd(dwBytes, 4, &dwBytes), v239 < 0)
                                || (v239 = RtlUIntAdd(dwBytes, *((_DWORD *)v238 + 4), &dwBytes), v239 < 0)
                                || (v239 = RtlUIntAdd(dwBytes, 4, &dwBytes), v239 < 0) )
                              {
                                v240 = v1560;
                              }
                              else
                              {
                                v239 = RtlUIntAdd(dwBytes, *((_DWORD *)v238 + 8), &dwBytes);
                                v240 = v1560;
                                if ( v239 >= 0 )
                                  v240 = dwBytes;
                                v1560 = v240;
                              }
                              if ( v239 >= 0 )
                              {
                                v241 = v240;
                                v242 = GetProcessHeap();
                                v243 = HeapAlloc(v242, 8u, v241);
                                if ( v243 )
                                {
                                  *v243 = *(_DWORD *)v238;
                                  v1484 = (SIZE_T)v243;
                                  v239 = RtlULongLongAdd((unsigned __int64)v243, 4LL, &v1484);
                                  if ( v239 >= 0 )
                                  {
                                    memcpy_0((void *)v1484, v238[1], *(unsigned int *)v238);
                                    v239 = RtlULongLongAdd(v1484, *(unsigned int *)v238, &v1484);
                                    if ( v239 >= 0 )
                                    {
                                      v244 = v1484;
                                      *(_DWORD *)v1484 = *((_DWORD *)v238 + 4);
                                      v239 = RtlULongLongAdd(v244, 4LL, &v1484);
                                      if ( v239 >= 0 )
                                      {
                                        memcpy_0((void *)v1484, v238[3], *((unsigned int *)v238 + 4));
                                        v239 = RtlULongLongAdd(v1484, *((unsigned int *)v238 + 4), &v1484);
                                        if ( v239 >= 0 )
                                        {
                                          v245 = v1484;
                                          *(_DWORD *)v1484 = *((_DWORD *)v238 + 8);
                                          v239 = RtlULongLongAdd(v245, 4LL, &v1484);
                                          if ( v239 >= 0 )
                                          {
                                            memcpy_0((void *)v1484, v238[5], *((unsigned int *)v238 + 8));
                                            v239 = RtlULongLongAdd(v1484, *((unsigned int *)v238 + 8), &v1484);
                                            if ( v239 >= 0 )
                                            {
                                              v152 = v1560;
                                              v1529 = v243;
                                              v243 = 0LL;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if ( v243 )
                                  {
                                    v246 = GetProcessHeap();
                                    HeapFree(v246, 0, v243);
                                  }
                                }
                                else
                                {
                                  v239 = -1073741801;
                                }
                              }
                              LastError = v239 | 0x10000000;
                              if ( LastError >= 0 )
                              {
                                v1687 = 0LL;
                                v1652 = 0;
                                v1688 = 0LL;
                                v1620 = 0;
                                v1559 = 8;
                                v247 = RtlUIntAdd(8u, (int)v1497, &v1559);
                                LastError = v247 | 0x10000000;
                                if ( v247 >= 0 )
                                {
                                  v249 = (v1559 + 7) & 0xFFFFFFF8;
                                  if ( v249 >= v1559 )
                                  {
                                    v1590 = (v1559 + 7) & 0xFFFFFFF8;
                                    v250 = RtlUIntAdd(v249, v248, &v1590);
                                    v251 = v1591;
                                    LastError = v250;
                                    if ( v250 >= 0 )
                                      v251 = v1590;
                                    v1591 = v251;
                                  }
                                  else
                                  {
                                    LastError = -1073741675;
                                  }
                                  if ( LastError < 0 )
                                    goto LABEL_515;
                                  if ( *(_QWORD *)&lpMem[4] && v1494 > 1 )
                                  {
                                    v252 = *(unsigned int **)&lpMem[4];
                                    ii = *(_QWORD *)&lpMem[4];
                                    while ( 1 )
                                    {
                                      v253 = *v252;
                                      LastError = RtlULongLongAdd((unsigned __int64)v252, 4LL, &ii);
                                      if ( LastError < 0 )
                                        break;
                                      LastError = RtlULongLongAdd(ii, v253, &ii);
                                      if ( LastError < 0 )
                                        break;
                                      v252 = (unsigned int *)ii;
                                      if ( v254 != -1 )
                                      {
                                        LastError = RtlULongLongAdd(ii, 4LL, &ii);
                                        if ( LastError >= 0 )
                                        {
                                          v256 = ii;
                                          v1652 = v255;
                                          if ( !v255 )
                                            v256 = 0LL;
                                          v1687 = v256;
                                          if ( v1494 > 2 )
                                          {
                                            v257 = *(unsigned int **)&lpMem[4];
                                            ii = *(_QWORD *)&lpMem[4];
                                            while ( 1 )
                                            {
                                              v258 = *v257;
                                              LastError = RtlULongLongAdd((unsigned __int64)v257, 4LL, &ii);
                                              if ( LastError < 0 )
                                                break;
                                              LastError = RtlULongLongAdd(ii, v258, &ii);
                                              if ( LastError < 0 )
                                                break;
                                              v257 = (unsigned int *)ii;
                                              if ( (unsigned int)(v259 + 1) >= 2 )
                                              {
                                                LastError = RtlULongLongAdd(ii, 4LL, &ii);
                                                if ( LastError >= 0 )
                                                {
                                                  v262 = ii;
                                                  v263 = v261;
                                                  v1620 = v261;
                                                  if ( !v261 )
                                                    v262 = 0LL;
                                                  v1688 = v262;
                                                  LODWORD(dwBytes) = 4;
                                                  LastError = RtlUIntAdd(4u, v260, &dwBytes);
                                                  if ( LastError < 0
                                                    || (LastError = RtlUIntAdd(dwBytes, 4, &dwBytes), LastError < 0)
                                                    || (LastError = RtlUIntAdd(dwBytes, v264, &dwBytes), LastError < 0)
                                                    || (LastError = RtlUIntAdd(dwBytes, 4, &dwBytes), LastError < 0) )
                                                  {
                                                    v265 = v1592;
                                                  }
                                                  else
                                                  {
                                                    LastError = RtlUIntAdd(dwBytes, v263, &dwBytes);
                                                    v265 = v1592;
                                                    if ( LastError >= 0 )
                                                      v265 = dwBytes;
                                                    v1592 = v265;
                                                  }
                                                  if ( LastError >= 0 )
                                                  {
                                                    if ( v265 > 0x400000 )
                                                    {
                                                      LastError = -2147418113;
                                                      goto LABEL_515;
                                                    }
                                                    v1524 = v265;
                                                  }
                                                }
                                                goto LABEL_362;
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
LABEL_362:
                                if ( LastError >= 0 )
                                {
                                  v266 = v1524;
                                  v267 = 0;
                                  v268 = GetProcessHeap();
                                  v269 = (unsigned int *)HeapAlloc(v268, 8u, v266);
                                  if ( v269 )
                                  {
                                    v270 = v269;
                                    v1520 = v269;
                                  }
                                  else
                                  {
                                    v267 = -1073741801;
                                    v270 = 0LL;
                                  }
                                  LastError = v267 | 0x10000000;
                                  if ( LastError >= 0 )
                                  {
                                    if ( !v1529 || !v270 )
                                    {
                                      LastError = -2147024809;
                                      goto LABEL_515;
                                    }
                                    v1745[0] = v1529;
                                    v1747 = v1524;
                                    v1746 = v152;
                                    v1745[1] = v270;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      v274 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1745);
                                      v272 = v1524;
                                      LastError = v274 | 0x10000000;
                                      if ( v274 >= 0 )
                                        v272 = v1747;
                                      v1524 = v272;
                                    }
                                    else
                                    {
                                      LastError = GetLastError();
                                      v271 = LastError < 0;
                                      if ( LastError > 0 )
                                      {
                                        LastError = (unsigned __int16)LastError | 0x80070000;
                                        v271 = LastError < 0;
                                      }
                                      if ( !v271 )
                                        LastError = -2147467259;
                                      v272 = v1524;
                                    }
                                    if ( LastError == -805306333 )
                                    {
                                      LastError = -2147024774;
                                      goto LABEL_515;
                                    }
                                    if ( LastError >= 0 )
                                    {
                                      v275 = 0LL;
                                      if ( v272 < 4 )
                                      {
                                        v276 = -1073741762;
                                        goto LABEL_388;
                                      }
                                      v277 = *v270;
                                      v278 = v270 + 1;
                                      if ( v270 + 1 < v270 )
                                      {
                                        v276 = -1073741675;
                                        goto LABEL_388;
                                      }
                                      if ( v272 - 4 < (unsigned int)v277 )
                                      {
LABEL_387:
                                        v276 = -1073741762;
                                        goto LABEL_388;
                                      }
                                      v280 = (unsigned int *)((char *)v278 + v277);
                                      if ( (unsigned int *)((char *)v278 + v277) < v278 || (unsigned int)(v277 + 4) < 4 )
                                        goto LABEL_440;
                                      if ( v272 - ((_DWORD)v277 + 4) < 4 )
                                        goto LABEL_387;
                                      v281 = *v280;
                                      v282 = v280 + 1;
                                      ii = (SIZE_T)(v280 + 1);
                                      if ( v280 + 1 < v280 )
                                        goto LABEL_440;
                                      v283 = v277 + 8;
                                      if ( (int)v277 + 8 < (unsigned int)(v277 + 4) )
                                        goto LABEL_440;
                                      if ( v272 - v283 < (unsigned int)v281 )
                                        goto LABEL_387;
                                      v284 = (unsigned int *)((char *)v282 + v281);
                                      if ( (unsigned int *)((char *)v282 + v281) < v282 )
                                        goto LABEL_440;
                                      v285 = v281 + v283;
                                      if ( (unsigned int)v281 + v283 < v283 )
                                        goto LABEL_440;
                                      if ( v272 - v285 < 4 )
                                        goto LABEL_387;
                                      v286 = *v284;
                                      v1497 = v284 + 1;
                                      if ( v284 + 1 < v284 )
                                        goto LABEL_440;
                                      v287 = v285 + 4;
                                      if ( v285 + 4 < v285 )
                                        goto LABEL_440;
                                      if ( v272 - v287 < (unsigned int)v286 )
                                        goto LABEL_387;
                                      if ( (unsigned int)v286 + v287 < v287 )
                                      {
LABEL_440:
                                        v276 = -1073741675;
                                        goto LABEL_388;
                                      }
                                      if ( v272 != (_DWORD)v286 + v287
                                        || (unsigned int)(v277 + v286 + v281) + 12LL != v272 )
                                      {
                                        goto LABEL_387;
                                      }
                                      v288 = GetProcessHeap();
                                      v289 = HeapAlloc(v288, 8u, 0x30uLL);
                                      if ( !v289 )
                                      {
                                        v276 = -1073741801;
LABEL_430:
                                        if ( v276 >= 0 )
                                        {
                                          v1528 = v275;
                                          v275 = 0LL;
                                        }
                                        if ( v275 )
                                        {
                                          v305 = (void *)v275[1];
                                          if ( v305 )
                                          {
                                            v306 = GetProcessHeap();
                                            HeapFree(v306, 0, v305);
                                            v275[1] = 0LL;
                                          }
                                          v307 = (void *)v275[3];
                                          if ( v307 )
                                          {
                                            v308 = GetProcessHeap();
                                            HeapFree(v308, 0, v307);
                                            v275[3] = 0LL;
                                          }
                                          v309 = (void *)v275[5];
                                          if ( v309 )
                                          {
                                            v310 = GetProcessHeap();
                                            HeapFree(v310, 0, v309);
                                            v275[5] = 0LL;
                                          }
                                          v311 = GetProcessHeap();
                                          HeapFree(v311, 0, v275);
                                        }
LABEL_388:
                                        LastError = v276 | 0x10000000;
                                        if ( LastError < 0 )
                                          goto LABEL_515;
                                        v1578 = 0LL;
                                        v1676 = 0LL;
                                        v279 = 0;
                                        if ( !v1528
                                          || (v312 = (unsigned __int8 *)*((_QWORD *)v1528 + 1), (v1497 = v312) == 0LL)
                                          || !*(_DWORD *)v1528 )
                                        {
                                          v279 = -1073741811;
                                          goto LABEL_480;
                                        }
                                        v313 = *(unsigned int *)v1528 - 8LL;
                                        v1489 = v313;
                                        v315 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v313);
                                        ii = (SIZE_T)v315;
                                        v316 = 0;
                                        if ( !v315 )
                                        {
                                          v364 = v1578;
                                          goto LABEL_477;
                                        }
                                        LOBYTE(v1490) = 0;
                                        v317 = v312;
                                        v318 = v315;
                                        v319 = v313 & 7;
                                        if ( (v313 & 7) != 0 )
                                        {
                                          v1498 = -1;
                                          v1508 = 0;
                                          v320 = 0;
                                          LODWORD(dwBytes) = 0;
                                          v321 = 0;
                                          v1491 = 0;
                                          v322 = 0;
                                          v323 = 56;
                                          do
                                          {
                                            v324 = *v317;
                                            if ( v322 >= 4 )
                                              v320 |= v324 << v323;
                                            else
                                              v321 |= v324 << (v323 - 32);
                                            ++v317;
                                            ++v322;
                                            v323 -= 8;
                                          }
                                          while ( v322 < v319 );
                                          v1491 = v321;
                                          LODWORD(dwBytes) = v320;
                                          v325 = v320 ^ 0x699A899C;
                                          v326 = v321 ^ 0x92F65A5;
                                          v1498 = v325;
                                          v1508 = v321 ^ 0x92F65A5;
                                          v327 = 0;
                                          if ( (v313 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v327 >= 4 )
                                              {
                                                v325 = __ROL4__(v325, 8);
                                                *(_BYTE *)v318 = v325;
                                              }
                                              else
                                              {
                                                v326 = __ROL4__(v326, 8);
                                                *(_BYTE *)v318 = v326;
                                              }
                                              v318 = (DirectUI *)((char *)v318 + 1);
                                              ++v327;
                                            }
                                            while ( v327 < v319 );
                                            v326 = v1508;
                                            v325 = v1498;
                                          }
                                          v314 = (unsigned int)(v319 - 4);
                                          if ( v319 - 4 > 0 )
                                          {
                                            v328 = v325 >> (8 * (4 - (v319 - 4))) << (8 * (4 - (v319 - 4)));
                                            v1498 = v328;
                                            goto LABEL_463;
                                          }
                                          v1498 = 0;
                                          v328 = 0;
                                          if ( (v314 & 0x80000000) == 0LL )
                                          {
LABEL_463:
                                            v329 = v313 >> 3;
                                            if ( v313 >> 3 )
                                            {
                                              v330 = dwBytes;
                                              v331 = (char *)v318 + 7;
                                              v332 = v1491;
                                              v333 = v317 + 2;
                                              do
                                              {
                                                v334 = *(v333 - 1) | (*(v333 - 2) << 8);
                                                v335 = v333[2] << 8;
                                                v336 = *v333;
                                                v333 += 8;
                                                v337 = *(v333 - 7) | ((v336 | (v334 << 8)) << 8);
                                                v338 = v337 ^ v326;
                                                v339 = *(v333 - 3) | ((*(v333 - 4) | ((*(v333 - 5) | v335) << 8)) << 8);
                                                v340 = v338 ^ v339 ^ v328 ^ 0xAC987321;
                                                v341 = (__ROL4__(v340, 10) + 4991 * __ROL4__(v340 + 1419157410, 5)) ^ v338;
                                                v342 = (43881 * __ROR4__(v341 + 133239679, 9) - __ROL4__(v341, 2)) ^ v340;
                                                v343 = (24670 * (v342 - 4991) - (v342 >> 13)) ^ v341;
                                                v344 = (2033 * __ROL4__(v343 ^ 0xAB69, 6) - __ROL4__(v343, 2)) ^ v342;
                                                v345 = (133239679 - (v344 ^ 0xAB69605E)) ^ v343;
                                                v346 = (43881 * (v345 ^ 0x137F)) ^ __ROR4__(v345, 6) ^ v344;
                                                v347 = (__ROL4__(v346, 2) + 24670 * __ROR4__(v346 + 133239679, 15)) ^ v345;
                                                v348 = (2033 * __ROR4__(v347 + 1419157410, 14) - __ROL4__(v347, 8)) ^ v346;
                                                v349 = __ROR4__(v348, 10) ^ (4991 * __ROR4__(v348 ^ 0xAB69605E, 12)) ^ v347;
                                                v350 = (v349 >> 10) ^ (43881 * (v349 ^ 0x7F1)) ^ v348;
                                                v351 = (2033 * (__ROR4__(~v350, 5) + 24670)) ^ v349;
                                                v352 = v350 ^ (v351 - 2033) ^ 0xAB69605E;
                                                v353 = ((v352 >> 2)
                                                      + 4991 * __ROL4__(v350 ^ (v351 - 2033) ^ 0xAB6967AF, 2)) ^ v351;
                                                v354 = (__ROL4__(v353, 7) + 43881 * __ROR4__(v353 - 133239679, 6)) ^ v352;
                                                v355 = (24670 * (v354 ^ 0x137F) + __ROR4__(v354, 9)) ^ v353;
                                                v356 = (__ROL4__(v355, 7) + 2033 * __ROL4__(v355 ^ 0xAB69, 5)) ^ v354;
                                                v357 = v355 ^ v356 ^ 0xAC987321;
                                                v358 = (4991 * (__ROR4__(v357, 3) - 43881)) ^ v356;
                                                v359 = (24670 * __ROR4__(v358 - 133239679, 1) - __ROR4__(v358, 6)) ^ v357;
                                                v360 = (__ROL4__(v359, 14) + 2033 * __ROL4__(v359 - 1419157410, 3)) ^ v358;
                                                v361 = (4991 * __ROL4__(v360 - 1419157410, 15) - __ROR4__(v360, 14)) ^ v359;
                                                v362 = (v361 >> 3) ^ (43881 * (v361 ^ 0x605E)) ^ v360;
                                                v1498 = v330 ^ v362;
                                                v330 = v339;
                                                v314 = v332 ^ __ROL4__(v362, 2) ^ (unsigned int)(24670
                                                                                               * __ROL4__(
                                                                                                   v362 ^ 0x7F1137F,
                                                                                                   4));
                                                v332 = v337;
                                                v1508 = v314 ^ v361;
                                                *(v331 - 4) = v314 ^ v361;
                                                v1508 = __ROR4__(v1508, 8);
                                                *v331 = v1498;
                                                v331 += 8;
                                                v1498 = __ROR4__(v1498, 8);
                                                *(v331 - 13) = v1508;
                                                v1508 = __ROR4__(v1508, 8);
                                                *(v331 - 9) = v1498;
                                                v1498 = __ROR4__(v1498, 8);
                                                *(v331 - 14) = v1508;
                                                v1508 = __ROR4__(v1508, 8);
                                                *(v331 - 10) = v1498;
                                                v1498 = __ROR4__(v1498, 8);
                                                *(v331 - 15) = v1508;
                                                *(v331 - 11) = v1498;
                                                v326 = __ROR4__(v1508, 8);
                                                v328 = __ROR4__(v1498, 8);
                                                v1508 = v326;
                                                v1498 = v328;
                                                --v329;
                                              }
                                              while ( v329 );
                                              v316 = v1490;
                                              v13 = -2147024882;
                                              v313 = v1489;
                                              v315 = (DirectUI *)ii;
                                            }
                                            for ( k = 0LL; k < v313; ++k )
                                              v316 ^= *((_BYTE *)v315 + k);
                                            if ( v316 == *(_QWORD *)((char *)v1497 + v313) )
                                            {
                                              v364 = v315;
                                              v1676 = v313;
                                              v1578 = v315;
                                              v315 = 0LL;
                                              v365 = 0;
                                            }
                                            else
                                            {
                                              v364 = v1578;
                                              v365 = -1073425151;
                                            }
                                            if ( v315 )
                                            {
                                              DirectUI::HFree(v315, (void *)v314);
                                              v364 = v1578;
                                            }
                                            if ( v365 >= 0 )
                                            {
                                              v1488 = (size_t)v364;
                                              v364 = 0LL;
                                              v1578 = 0LL;
                                              v1541 = v1676;
                                              goto LABEL_478;
                                            }
LABEL_477:
                                            v279 = -1073741823;
LABEL_478:
                                            if ( v364 )
                                            {
                                              v366 = GetProcessHeap();
                                              HeapFree(v366, 0, v364);
                                              v1578 = 0LL;
                                            }
LABEL_480:
                                            LastError = v279 | 0x10000000;
                                            if ( LastError < 0 )
                                              goto LABEL_515;
                                            LODWORD(dwBytes) = 0;
                                            v1489 = v1488;
                                            if ( v1541 >= 4 )
                                            {
                                              LODWORD(v1497) = *(_DWORD *)v1488;
                                              v368 = RtlULongLongAdd(v1488, 4LL, &v1489);
                                              if ( v368 < 0 )
                                                goto LABEL_514;
                                              v368 = RtlUIntAdd(0, v367, &dwBytes);
                                              if ( v368 < 0 )
                                                goto LABEL_514;
                                              if ( v1541 - (unsigned int)dwBytes >= v370 )
                                              {
                                                v371 = *(unsigned int *)v1489;
                                                v368 = RtlULongLongAdd(v1489, v369, &v1489);
                                                if ( v368 < 0 )
                                                  goto LABEL_514;
                                                v368 = RtlUIntAdd(dwBytes, v372, &dwBytes);
                                                if ( v368 < 0 )
                                                  goto LABEL_514;
                                                if ( v1541 - (unsigned int)dwBytes >= (unsigned int)v371 )
                                                {
                                                  v368 = RtlUIntAdd(dwBytes, v371, &dwBytes);
                                                  if ( v368 < 0 )
                                                    goto LABEL_514;
                                                  v374 = (const void *)v1489;
                                                  if ( v373 + (unsigned __int64)v1541 >= v371 + v1489
                                                    && v1541 + v373 - v371 - v1489 < 8 )
                                                  {
                                                    v375 = 0LL;
                                                    v368 = 0;
                                                    v376 = 0;
                                                    if ( !v1489 )
                                                      goto LABEL_503;
                                                    v368 = RtlULongLongAdd(v1489, (unsigned int)v371, &v1489);
                                                    if ( v368 >= 0 )
                                                    {
                                                      v378 = v1489;
                                                      if ( (unsigned __int64)v374 < v1489 )
                                                      {
                                                        do
                                                        {
                                                          v368 = RtlULongLongAdd(v377, 4LL, &v1489);
                                                          if ( v368 < 0 )
                                                            goto LABEL_514;
                                                          if ( v1489 > v380 )
                                                            goto LABEL_506;
                                                          v381 = RtlUIntAdd(4u, *v379, &v1484);
                                                          v368 = v381;
                                                          if ( v381 >= 0 )
                                                            v383 = v1484;
                                                          v1627 = v383;
                                                          if ( v381 < 0 )
                                                            goto LABEL_514;
                                                          v368 = RtlULongLongAdd(v382, v383, &ii);
                                                          if ( v368 < 0 )
                                                            goto LABEL_514;
                                                          v377 = ii;
                                                          if ( ii > v378 )
                                                            goto LABEL_506;
                                                          ++v376;
                                                        }
                                                        while ( ii < v378 );
                                                      }
                                                      if ( v377 == v378 )
                                                      {
LABEL_503:
                                                        if ( (_DWORD)v371 )
                                                        {
                                                          v384 = GetProcessHeap();
                                                          v375 = HeapAlloc(v384, 8u, v371);
                                                          if ( !v375 )
                                                          {
                                                            v368 = -1073741801;
                                                            goto LABEL_511;
                                                          }
                                                          v368 = 0;
                                                        }
                                                        if ( v374 )
                                                          memcpy_0(v375, v374, v371);
                                                        *(_QWORD *)&v1543[4] = v375;
                                                        *(_DWORD *)v1543 = v371;
                                                        v1542 = v376;
LABEL_511:
                                                        if ( v368 < 0 || (_DWORD)v1497 == v1542 )
                                                          goto LABEL_514;
                                                        goto LABEL_513;
                                                      }
LABEL_506:
                                                      v368 = -1073741811;
                                                    }
LABEL_514:
                                                    LastError = v368 | 0x10000000;
                                                    goto LABEL_515;
                                                  }
                                                }
                                              }
                                            }
LABEL_513:
                                            v368 = -1073741762;
                                            goto LABEL_514;
                                          }
                                          v314 = (unsigned int)(-8 * v314);
                                          v326 = v326 >> v314 << v314;
                                        }
                                        else
                                        {
                                          LODWORD(dwBytes) = -1;
                                          v328 = 0;
                                          v1491 = 0;
                                          v326 = 0;
                                          v1498 = 0;
                                        }
                                        v1508 = v326;
                                        goto LABEL_463;
                                      }
                                      v276 = 0;
                                      if ( v1520 == (LPVOID)-4LL )
                                      {
                                        *(_DWORD *)v289 = 0;
                                        v289[1] = 0LL;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v289 = v277;
                                        v290 = GetProcessHeap();
                                        v291 = HeapAlloc(v290, 8u, v277);
                                        if ( !v291 )
                                        {
LABEL_410:
                                          v276 = -1073741801;
                                          goto LABEL_422;
                                        }
                                        v289[1] = v291;
                                        memcpy_0(v291, (char *)v1520 + 4, v277);
                                      }
                                      v292 = (const void *)ii;
                                      if ( ii )
                                      {
                                        *((_DWORD *)v289 + 4) = v281;
                                        v293 = GetProcessHeap();
                                        v294 = HeapAlloc(v293, 8u, v281);
                                        if ( !v294 )
                                          goto LABEL_410;
                                        v289[3] = v294;
                                        v276 = 0;
                                        memcpy_0(v294, v292, v281);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v289 + 4) = 0;
                                        v289[3] = 0LL;
                                      }
                                      v295 = v1497;
                                      if ( v1497 )
                                      {
                                        *((_DWORD *)v289 + 8) = v286;
                                        v296 = GetProcessHeap();
                                        v297 = HeapAlloc(v296, 8u, v286);
                                        if ( !v297 )
                                          goto LABEL_410;
                                        v289[5] = v297;
                                        v276 = 0;
                                        memcpy_0(v297, v295, v286);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v289 + 8) = 0;
                                        v289[5] = 0LL;
                                      }
                                      v275 = v289;
                                      v289 = 0LL;
LABEL_422:
                                      if ( v289 )
                                      {
                                        v298 = (void *)v289[1];
                                        if ( v298 )
                                        {
                                          v299 = GetProcessHeap();
                                          HeapFree(v299, 0, v298);
                                          v289[1] = 0LL;
                                        }
                                        v300 = (void *)v289[3];
                                        if ( v300 )
                                        {
                                          v301 = GetProcessHeap();
                                          HeapFree(v301, 0, v300);
                                          v289[3] = 0LL;
                                        }
                                        v302 = (void *)v289[5];
                                        if ( v302 )
                                        {
                                          v303 = GetProcessHeap();
                                          HeapFree(v303, 0, v302);
                                          v289[5] = 0LL;
                                        }
                                        v304 = GetProcessHeap();
                                        HeapFree(v304, 0, v289);
                                      }
                                      goto LABEL_430;
                                    }
                                  }
                                }
                              }
                            }
                          }
LABEL_515:
                          v385 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v386 = GetProcessHeap();
                            HeapFree(v386, 0, v385);
                          }
                          v387 = v1615;
                          if ( v1615 )
                          {
                            v388 = (void *)*((_QWORD *)v1615 + 1);
                            if ( v388 )
                            {
                              v389 = GetProcessHeap();
                              HeapFree(v389, 0, v388);
                              v387[1] = 0LL;
                            }
                            v390 = (void *)v387[3];
                            if ( v390 )
                            {
                              v391 = GetProcessHeap();
                              HeapFree(v391, 0, v390);
                              v387[3] = 0LL;
                            }
                            v392 = (void *)v387[5];
                            if ( v392 )
                            {
                              v393 = GetProcessHeap();
                              HeapFree(v393, 0, v392);
                              v387[5] = 0LL;
                            }
                            v394 = GetProcessHeap();
                            HeapFree(v394, 0, v387);
                            v1615 = 0LL;
                          }
                          v395 = v1529;
                          if ( v1529 )
                          {
                            v396 = GetProcessHeap();
                            HeapFree(v396, 0, v395);
                          }
                          v397 = v1520;
                          if ( v1520 )
                          {
                            v398 = GetProcessHeap();
                            HeapFree(v398, 0, v397);
                          }
                          v399 = v1528;
                          if ( v1528 )
                          {
                            v400 = (void *)*((_QWORD *)v1528 + 1);
                            if ( v400 )
                            {
                              v401 = GetProcessHeap();
                              HeapFree(v401, 0, v400);
                              v399[1] = 0LL;
                            }
                            v402 = (void *)v399[3];
                            if ( v402 )
                            {
                              v403 = GetProcessHeap();
                              HeapFree(v403, 0, v402);
                              v399[3] = 0LL;
                            }
                            v404 = (void *)v399[5];
                            if ( v404 )
                            {
                              v405 = GetProcessHeap();
                              HeapFree(v405, 0, v404);
                              v399[5] = 0LL;
                            }
                            v406 = GetProcessHeap();
                            HeapFree(v406, 0, v399);
                          }
                          v407 = (void *)v1488;
                          if ( v1488 )
                          {
                            v408 = GetProcessHeap();
                            HeapFree(v408, 0, v407);
                          }
                          if ( LastError < 0 )
                            goto LABEL_542;
                          if ( !v1542 )
                          {
LABEL_541:
                            LastError = -1073425151;
LABEL_542:
                            v11 = v1485;
                            v14 = (void *)nn;
                            goto LABEL_123;
                          }
                          if ( *(_QWORD *)&v1543[4] )
                          {
                            pcchLength = *(_QWORD *)&v1543[4];
                            LastError = RtlULongLongAdd(*(unsigned __int64 *)&v1543[4], 4LL, &pcchLength);
                            if ( LastError < 0 )
                            {
                              v409 = v1628;
                              v410 = v1690;
                            }
                            else
                            {
                              v410 = (int *)pcchLength;
                              v1628 = v409;
                              if ( !v409 )
                                v410 = 0LL;
                              v1690 = v410;
                            }
                            if ( LastError >= 0 )
                            {
                              if ( v409 != 4 )
                                goto LABEL_552;
                              v1547 = *v410;
                            }
                          }
                          else
                          {
                            LastError = -1073741811;
                          }
                          if ( LastError < 0 )
                            goto LABEL_542;
                          LastError = v1547;
                          if ( v1547 == -805306333 )
                            LastError = -2147024774;
                          v1547 = LastError;
                          if ( LastError != -2147024774 && LastError < 0 )
                            goto LABEL_542;
                          if ( v1542 != 6 )
                            goto LABEL_541;
                          if ( *(_QWORD *)&v1543[4] )
                          {
                            v411 = *(_QWORD *)&v1543[4];
                            ii = *(_QWORD *)&v1543[4];
                            do
                            {
                              LastError = RtlULongLongAdd(v411, 4LL, &ii);
                              if ( LastError < 0 )
                                goto LABEL_570;
                              LastError = RtlULongLongAdd(ii, v412, &ii);
                              if ( LastError < 0 )
                                goto LABEL_570;
                              v411 = ii;
                            }
                            while ( v413 == -1 );
                            LastError = RtlULongLongAdd(ii, 4LL, &ii);
                            if ( LastError < 0 )
                            {
LABEL_570:
                              v414 = v1629;
                              v415 = v1691;
                              goto LABEL_571;
                            }
                            v415 = (_QWORD *)ii;
                            v1629 = v414;
                            if ( !v414 )
                              v415 = 0LL;
                            v1691 = v415;
LABEL_571:
                            if ( LastError >= 0 )
                            {
                              if ( v414 != 8 )
                                goto LABEL_552;
                              v1696 = *v415;
                            }
                          }
                          else
                          {
                            LastError = -1073741811;
                          }
                          if ( LastError < 0 )
                            goto LABEL_542;
                          if ( *(_QWORD *)&v1543[4] )
                          {
                            v416 = *(_QWORD *)&v1543[4];
                            ii = *(_QWORD *)&v1543[4];
                            do
                            {
                              LastError = RtlULongLongAdd(v416, 4LL, &ii);
                              if ( LastError < 0 )
                                goto LABEL_585;
                              LastError = RtlULongLongAdd(ii, v417, &ii);
                              if ( LastError < 0 )
                                goto LABEL_585;
                              v416 = ii;
                            }
                            while ( (unsigned int)(v418 + 1) < 2 );
                            LastError = RtlULongLongAdd(ii, 4LL, &ii);
                            if ( LastError < 0 )
                            {
LABEL_585:
                              v419 = v1630;
                              v420 = v1692;
                              goto LABEL_586;
                            }
                            v420 = (_DWORD *)ii;
                            v1630 = v419;
                            if ( !v419 )
                              v420 = 0LL;
                            v1692 = v420;
LABEL_586:
                            if ( LastError >= 0 )
                            {
                              if ( v419 != 4 )
                                goto LABEL_552;
                              v1635 = *v420;
                            }
                          }
                          else
                          {
                            LastError = -1073741811;
                          }
                          if ( LastError < 0 )
                            goto LABEL_542;
                          if ( !*(_QWORD *)&v1543[4] )
                          {
                            LastError = -1073741811;
                            goto LABEL_542;
                          }
                          v421 = *(_QWORD *)&v1543[4];
                          ii = *(_QWORD *)&v1543[4];
                          do
                          {
                            LastError = RtlULongLongAdd(v421, 4LL, &ii);
                            if ( LastError < 0 )
                              goto LABEL_600;
                            LastError = RtlULongLongAdd(ii, v422, &ii);
                            if ( LastError < 0 )
                              goto LABEL_600;
                            v421 = ii;
                          }
                          while ( (unsigned int)(v423 + 1) < 3 );
                          LastError = RtlULongLongAdd(ii, 4LL, &ii);
                          if ( LastError < 0 )
                          {
LABEL_600:
                            v425 = v1693;
                            goto LABEL_601;
                          }
                          v425 = (const void *)ii;
                          v1631 = v424;
                          if ( !v424 )
                            v425 = 0LL;
                          v1693 = v425;
LABEL_601:
                          if ( LastError < 0 )
                            goto LABEL_542;
                          v426 = *(_QWORD *)&v1543[4];
                          ii = *(_QWORD *)&v1543[4];
                          do
                          {
                            LastError = RtlULongLongAdd(v426, 4LL, &ii);
                            if ( LastError < 0 )
                              goto LABEL_610;
                            LastError = RtlULongLongAdd(ii, v427, &ii);
                            if ( LastError < 0 )
                              goto LABEL_610;
                            v426 = ii;
                          }
                          while ( (unsigned int)(v428 + 1) < 4 );
                          LastError = RtlULongLongAdd(ii, 4LL, &ii);
                          if ( LastError < 0 )
                          {
LABEL_610:
                            v429 = v1632;
                            v430 = v1694;
                            goto LABEL_611;
                          }
                          v430 = (_DWORD *)ii;
                          v1632 = v429;
                          if ( !v429 )
                            v430 = 0LL;
                          v1694 = v430;
LABEL_611:
                          if ( LastError >= 0 )
                          {
                            if ( v429 != 4 )
                              goto LABEL_552;
                            v1633 = *v430;
                          }
                          if ( LastError < 0 )
                          {
LABEL_636:
                            v11 = v1485;
                            v14 = (void *)nn;
                            goto LABEL_123;
                          }
                          v431 = *(unsigned int **)&v1543[4];
                          ii = *(_QWORD *)&v1543[4];
                          do
                          {
                            v432 = *v431;
                            LastError = RtlULongLongAdd((unsigned __int64)v431, 4LL, &ii);
                            if ( LastError < 0 )
                              goto LABEL_623;
                            LastError = RtlULongLongAdd(ii, v432, &ii);
                            if ( LastError < 0 )
                              goto LABEL_623;
                            v431 = (unsigned int *)ii;
                          }
                          while ( (unsigned int)(v435 + 1) < 5 );
                          LastError = RtlULongLongAdd(ii, 4LL, &ii);
                          if ( LastError < 0 )
                          {
LABEL_623:
                            v436 = v1634;
                            v437 = v1695;
                            goto LABEL_624;
                          }
                          v437 = (_DWORD *)ii;
                          v1634 = v436;
                          if ( !v436 )
                            v437 = 0LL;
                          v1695 = v437;
LABEL_624:
                          if ( LastError < 0 )
                          {
                            v438 = v1593;
LABEL_628:
                            if ( LastError >= 0 )
                            {
                              if ( v1678 == v1696 )
                              {
                                v1599 = v1635;
                                v1598 = v433;
                                v1556 = v438;
                                if ( v433 > 4 || v434 > 4 )
                                {
                                  LastError = -2147024774;
                                }
                                else
                                {
                                  memcpy_0(v1530, v425, v434);
                                  if ( v1547 )
                                    LastError = v1547;
                                }
                                goto LABEL_542;
                              }
                              goto LABEL_541;
                            }
                            goto LABEL_636;
                          }
                          if ( v436 == 4 )
                          {
                            v438 = *v437;
                            v1593 = *v437;
                            goto LABEL_628;
                          }
LABEL_552:
                          LastError = -1073741789;
                          goto LABEL_542;
                        }
                        if ( !*(_QWORD *)&lpMem[4] )
                        {
                          v126 = RtlUIntAdd(v58, v58, &v1484);
                          v127 = v1561;
                          LastError = v126;
                          if ( v126 >= 0 )
                            v127 = v1484;
                          v1561 = v127;
                          if ( v126 < 0 )
                            goto LABEL_121;
                          LastError = RtlUIntAdd(*(unsigned int *)lpMem, v127, lpMem);
                          if ( LastError < 0 )
                            goto LABEL_121;
                          ++v1494;
                          goto LABEL_209;
                        }
                        v128 = *(int **)&lpMem[4];
                        v1489 = *(_QWORD *)&lpMem[4];
                        if ( v1494 )
                        {
                          do
                          {
                            v129 = RtlUIntAdd(v58, *v128, &v1484);
                            LastError = v129;
                            if ( v129 >= 0 )
                              v131 = v1484;
                            v1561 = v131;
                            if ( v129 < 0 )
                              goto LABEL_121;
                            LastError = RtlULongLongAdd(v130, v131, &v1489);
                            if ( LastError < 0 )
                              goto LABEL_121;
                            v128 = (int *)v1489;
                          }
                          while ( v132 + 1 < v1494 );
                        }
                        LastError = RtlULongLongAdd((unsigned __int64)v128, v58, &v1503);
                        if ( LastError >= 0 )
                        {
                          if ( (unsigned __int64)(v133 + 2) <= *(_QWORD *)&lpMem[4]
                                                             + (unsigned __int64)*(unsigned int *)lpMem )
                          {
                            v134 = v1503;
                            *v133 = v58;
                            *v134 = v1589;
                            ++v1494;
                            goto LABEL_208;
                          }
                          goto LABEL_120;
                        }
LABEL_121:
                        v14 = (void *)nn;
                        goto LABEL_122;
                      }
                      if ( !*(_QWORD *)&lpMem[4] )
                      {
                        v117 = RtlUIntAdd(v58, v58, &v1484);
                        v118 = v1562;
                        LastError = v117;
                        if ( v117 >= 0 )
                          v118 = v1484;
                        v1562 = v118;
                        if ( v117 < 0 )
                          goto LABEL_121;
                        LastError = RtlUIntAdd(*(unsigned int *)lpMem, v118, lpMem);
                        if ( LastError < 0 )
                          goto LABEL_121;
                        ++v1494;
                        goto LABEL_191;
                      }
                      v119 = *(int **)&lpMem[4];
                      v1489 = *(_QWORD *)&lpMem[4];
                      if ( v1494 )
                      {
                        do
                        {
                          v120 = RtlUIntAdd(v58, *v119, &v1484);
                          LastError = v120;
                          if ( v120 >= 0 )
                            v122 = v1484;
                          v1562 = v122;
                          if ( v120 < 0 )
                            goto LABEL_121;
                          LastError = RtlULongLongAdd(v121, v122, &v1489);
                          if ( LastError < 0 )
                            goto LABEL_121;
                          v119 = (int *)v1489;
                        }
                        while ( v123 + 1 < v1494 );
                      }
                      LastError = RtlULongLongAdd((unsigned __int64)v119, v58, &v1503);
                      if ( LastError < 0 )
                        goto LABEL_121;
                      if ( (unsigned __int64)(v124 + 2) <= *(_QWORD *)&lpMem[4]
                                                         + (unsigned __int64)*(unsigned int *)lpMem )
                      {
                        v125 = v1503;
                        *v124 = v58;
                        *v125 = v1588;
                        ++v1494;
                        goto LABEL_190;
                      }
LABEL_120:
                      LastError = -1073741789;
                      goto LABEL_121;
                    }
                    v71 = *(int **)&lpMem[4];
                    v1489 = *(_QWORD *)&lpMem[4];
                    if ( v1494 )
                    {
                      do
                      {
                        v72 = RtlUIntAdd(v58, *v71, &v1484);
                        LastError = v72;
                        if ( v72 >= 0 )
                          v74 = v1484;
                        v1564 = v74;
                        if ( v72 < 0 )
                          goto LABEL_121;
                        LastError = RtlULongLongAdd(v73, v74, &v1489);
                        if ( LastError < 0 )
                          goto LABEL_121;
                        v71 = (int *)v1489;
                      }
                      while ( v75 + 1 < v1494 );
                    }
                    LastError = RtlULongLongAdd((unsigned __int64)v71, v58, &v1503);
                    if ( LastError < 0 )
                      goto LABEL_121;
                    if ( (unsigned __int64)(v76 + 3) > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
                      goto LABEL_120;
                    v106 = v1503;
                    *v76 = 8;
                    *v106 = v1675;
                    ++v1494;
                  }
                  else
                  {
                    LastError = -1073741811;
                  }
                  if ( LastError < 0 )
                    goto LABEL_121;
                  goto LABEL_151;
                }
LABEL_97:
                LastError = RtlULongLongAdd((unsigned __int64)v61, 4LL, &v1503);
                if ( LastError < 0 )
                {
                  v58 = v45;
                  goto LABEL_104;
                }
                if ( (unsigned __int64)v67 + v20 + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
                  goto LABEL_62;
                v68 = v1503;
                *v67 = v20;
                memcpy_0(v68, v19, v20);
                ++v1494;
              }
              else
              {
                LastError = -1073741811;
              }
LABEL_100:
              v58 = 4LL;
              goto LABEL_104;
            }
            if ( !*(_QWORD *)&lpMem[4] )
            {
              v50 = RtlUIntAdd(v47, v17, &v1484);
              v51 = v1568;
              LastError = v50;
              if ( v50 >= 0 )
                v51 = v1484;
              v1568 = v51;
              if ( v50 < 0 )
                goto LABEL_43;
              LastError = RtlUIntAdd(*(unsigned int *)lpMem, v51, lpMem);
              if ( LastError < 0 )
                goto LABEL_43;
              ++v1494;
              goto LABEL_84;
            }
            v52 = *(int **)&lpMem[4];
            v1489 = *(_QWORD *)&lpMem[4];
            if ( v1494 )
            {
              do
              {
                LastError = RtlUIntAdd(4u, *v52, &v1484);
                if ( LastError >= 0 )
                  v54 = v1484;
                v1568 = v54;
                if ( LastError < 0 )
                  goto LABEL_43;
                LastError = RtlULongLongAdd(v53, v54, &v1489);
                if ( LastError < 0 )
                  goto LABEL_43;
                v52 = (int *)v1489;
              }
              while ( v55 + 1 < v1494 );
            }
            LastError = RtlULongLongAdd((unsigned __int64)v52, 4LL, &v1503);
            if ( LastError >= 0 )
            {
              if ( (unsigned __int64)v56 + v17 + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
                goto LABEL_62;
              v57 = v1503;
              *v56 = v17;
              memcpy_0(v57, v16, v17);
              ++v1494;
              goto LABEL_83;
            }
          }
        }
      }
    }
LABEL_43:
    v14 = v19;
LABEL_122:
    v11 = v16;
  }
LABEL_123:
  v77 = *(void **)&lpMem[4];
  *(_DWORD *)lpMem = 0;
  v1494 = 0;
  if ( *(_QWORD *)&lpMem[4] )
  {
    v78 = GetProcessHeap();
    HeapFree(v78, 0, v77);
    *(_QWORD *)&lpMem[4] = 0LL;
  }
  v79 = *(void **)&v1543[4];
  *(_DWORD *)v1543 = 0;
  v1542 = 0;
  if ( *(_QWORD *)&v1543[4] )
  {
    v80 = GetProcessHeap();
    HeapFree(v80, 0, v79);
    *(_QWORD *)&v1543[4] = 0LL;
  }
  if ( v11 )
  {
    v81 = GetProcessHeap();
    HeapFree(v81, 0, v11);
  }
  if ( v14 )
  {
    v82 = GetProcessHeap();
    HeapFree(v82, 0, v14);
  }
  if ( LastError < 0 )
    goto LABEL_1020;
  if ( v1556 )
  {
    v83 = 0LL;
    v1485 = 0LL;
    v84 = 0LL;
    v1518 = 0;
    v1697 = &unk_1806BB0A0;
    memset(v1519, 0, sizeof(v1519));
    v1582 = 0;
    memset(v1583, 0, sizeof(v1583));
    v1537 = 0;
    v1679 = 160LL;
    v85 = GetProcessHeap();
    v86 = HeapAlloc(v85, 8u, 0xA0uLL);
    if ( !v86 )
    {
LABEL_1010:
      v728 = *(void **)&v1519[4];
      *(_DWORD *)v1519 = 0;
      v1518 = 0;
      if ( *(_QWORD *)&v1519[4] )
      {
        v729 = GetProcessHeap();
        HeapFree(v729, 0, v728);
        *(_QWORD *)&v1519[4] = 0LL;
      }
      v730 = *(void **)&v1583[4];
      *(_DWORD *)v1583 = 0;
      v1582 = 0;
      if ( *(_QWORD *)&v1583[4] )
      {
        v731 = GetProcessHeap();
        HeapFree(v731, 0, v730);
        *(_QWORD *)&v1583[4] = 0LL;
      }
      if ( v83 )
      {
        v732 = GetProcessHeap();
        HeapFree(v732, 0, v83);
      }
      if ( v84 )
      {
        v733 = GetProcessHeap();
        HeapFree(v733, 0, v84);
      }
      goto LABEL_1018;
    }
    memcpy_0(v86, v1697, v1679);
    v87 = (unsigned int)v1679;
    v83 = v86;
    nn = (SIZE_T)v86;
    v1680 = 8LL;
    v1698 = &unk_1806BB090;
    v88 = GetProcessHeap();
    v89 = HeapAlloc(v88, 8u, 8uLL);
    if ( !v89 )
    {
LABEL_1009:
      v84 = v1485;
      goto LABEL_1010;
    }
    memcpy_0(v89, v1698, v1680);
    v90 = v1680;
    v1485 = v89;
    v1699 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v1484) < 0 )
      goto LABEL_673;
    v1566 = v1484;
    if ( (int)RtlUIntAdd(0, v1484, &dwBytes) < 0 )
      goto LABEL_673;
    if ( (int)RtlUIntAdd(v91, v87, &v1484) < 0 )
      goto LABEL_673;
    v1566 = v1484;
    v92 = RtlUIntAdd(dwBytes, v1484, &dwBytes);
    if ( (v94 | v92) < 0 )
      goto LABEL_673;
    if ( (int)RtlUIntAdd(v93, v90, &v1484) < 0 )
      goto LABEL_673;
    v1566 = v1484;
    v95 = RtlUIntAdd(dwBytes, v1484, &dwBytes);
    if ( (v97 | v95) < 0 )
      goto LABEL_673;
    if ( (int)RtlUIntAdd(v96, v96 + 4, &v1484) < 0 )
      goto LABEL_673;
    v1566 = v1484;
    v98 = RtlUIntAdd(dwBytes, v1484, &dwBytes);
    if ( (v99 | v98) < 0 )
      goto LABEL_673;
    *(_DWORD *)v1519 = dwBytes;
    v100 = dwBytes;
    v101 = GetProcessHeap();
    v102 = HeapAlloc(v101, 8u, v100);
    if ( !v102 )
    {
      v83 = v86;
      v84 = v89;
      goto LABEL_1010;
    }
    *(_QWORD *)&v1519[4] = v102;
    v1518 = 0;
    v1594 = 4;
    if ( &v1594 )
    {
      v103 = RtlULongLongAdd((unsigned __int64)v102, 4LL, &v1503);
      if ( v103 < 0 || v104 + 2 > (_DWORD *)((char *)v104 + *(unsigned int *)v1519) )
        goto LABEL_673;
      v105 = v1503;
      *v104 = 4;
      *v105 = v1594;
      ++v1518;
    }
    else
    {
      v103 = -1073741811;
    }
    if ( v103 < 0 )
      goto LABEL_673;
    if ( (_DWORD)v87 )
    {
      if ( !*(_QWORD *)&v1519[4] )
      {
        if ( (int)RtlUIntAdd(4u, v87, &v1484) < 0 )
          goto LABEL_673;
        v1636 = v1484;
        if ( (int)RtlUIntAdd(*(unsigned int *)v1519, v1484, v1519) < 0 )
          goto LABEL_673;
        ++v1518;
        goto LABEL_654;
      }
      v439 = *(int **)&v1519[4];
      v1488 = *(_QWORD *)&v1519[4];
      if ( v1518 )
      {
        while ( (int)RtlUIntAdd(4u, *v439, &v1484) >= 0 )
        {
          v1636 = v1484;
          if ( (int)RtlULongLongAdd(v440, (unsigned int)v1484, &v1488) < 0 )
            break;
          v439 = (int *)v1488;
          if ( v441 + 1 >= v1518 )
            goto LABEL_649;
        }
        goto LABEL_673;
      }
LABEL_649:
      v442 = RtlULongLongAdd((unsigned __int64)v439, 4LL, &v1503);
      if ( v442 < 0
        || (unsigned __int64)v443 + v87 + 4 > *(_QWORD *)&v1519[4] + (unsigned __int64)*(unsigned int *)v1519 )
      {
        goto LABEL_673;
      }
      v444 = v1503;
      *v443 = v87;
      memcpy_0(v444, v86, v87);
      ++v1518;
    }
    else
    {
      v442 = -1073741811;
    }
    if ( v442 < 0 )
      goto LABEL_673;
LABEL_654:
    if ( v90 )
    {
      if ( !*(_QWORD *)&v1519[4] )
      {
        if ( (int)RtlUIntAdd(4u, v90, &v1484) < 0 )
          goto LABEL_673;
        v1637 = v1484;
        if ( (int)RtlUIntAdd(*(unsigned int *)v1519, v1484, v1519) < 0 )
          goto LABEL_673;
        ++v1518;
LABEL_668:
        v1681 = v1699;
        if ( !&v1681 )
        {
          v454 = -1073741811;
LABEL_682:
          if ( v454 >= 0 )
            goto LABEL_683;
          goto LABEL_673;
        }
        if ( !*(_QWORD *)&v1519[4] )
        {
          if ( (int)RtlUIntAdd(4u, 8, &v1484) >= 0 )
          {
            v1642 = v1484;
            if ( (int)RtlUIntAdd(*(unsigned int *)v1519, v1484, v1519) >= 0 )
            {
              ++v1518;
LABEL_683:
              if ( (int)RtlUIntAdd(4u, 4, &v1484) >= 0 )
              {
                v1643 = v1484;
                if ( (int)RtlUIntAdd(v457, 8, &v1497) >= 0 )
                {
                  v1643 = (int)v1497;
                  if ( (int)RtlUIntAdd(v458, (int)v1497, &v1484) >= 0 )
                  {
                    v459 = 0LL;
                    v1520 = 0LL;
                    v460 = 0;
                    v1614 = 0LL;
                    v1488 = 0LL;
                    v461 = 0;
                    LODWORD(v1497) = 0;
                    v1489 = 0LL;
                    v1525 = 0;
                    v1528 = 0LL;
                    v1529 = 0LL;
                    v1540 = 0;
                    v1682 = __rdtsc();
                    v1533 = 8;
                    v462 = RtlUIntAdd(8u, *(int *)v1519, &v1533);
                    if ( v462 >= 0 )
                    {
                      v463 = (v1533 + 7) & 0xFFFFFFF8;
                      if ( v463 >= v1533 )
                      {
                        v1533 = (v1533 + 7) & 0xFFFFFFF8;
                        v464 = v463;
                        v465 = GetProcessHeap();
                        v466 = HeapAlloc(v465, 8u, v464);
                        if ( v466 )
                        {
                          *v466 = v1518;
                          ii = (SIZE_T)v466;
                          v462 = RtlULongLongAdd((unsigned __int64)v466, 4LL, &ii);
                          if ( v462 >= 0 )
                          {
                            v468 = ii;
                            *(_DWORD *)ii = *(_DWORD *)v1519;
                            v462 = RtlULongLongAdd(v468, v467, &ii);
                            if ( v462 >= 0 )
                            {
                              *(_QWORD *)((char *)v466 + v1533 - 8) = v1682;
                              memcpy_0((void *)ii, *(const void **)&v1519[4], *(unsigned int *)v1519);
                              v460 = v1533;
                              v1520 = v466;
                              v466 = 0LL;
                            }
                          }
                          if ( v466 )
                          {
                            v469 = GetProcessHeap();
                            HeapFree(v469, 0, v466);
                          }
                          v459 = (unsigned __int8 *)v1520;
                        }
                        else
                        {
                          v462 = -1073741801;
                          v459 = 0LL;
                        }
                      }
                      else
                      {
                        v462 = -1073741675;
                      }
                    }
                    v470 = v462 | 0x10000000;
                    if ( v470 < 0 )
                      goto LABEL_965;
                    v1702 = 0LL;
                    v471 = 0LL;
                    v1703 = 0LL;
                    v1704 = 0LL;
                    v1705 = 0LL;
                    v1645 = 0LL;
                    v1701 = 0LL;
                    pcchLength = 0LL;
                    if ( v459 )
                    {
                      v473 = v460;
                      v1496 = (void *)v460;
                      if ( v460
                        && (v1502 = v460 + 8LL,
                            v474 = DirectUI::HAlloc((DirectUI *)v1502),
                            ii = (SIZE_T)v474,
                            v475 = 0,
                            v474) )
                      {
                        for ( m = 0LL; m < v460; ++m )
                          v475 ^= v459[m];
                        v477 = v459;
                        v1491 = 0;
                        v478 = -1;
                        LODWORD(dwBytes) = 0;
                        v1505 = -1;
                        v479 = 0;
                        v480 = v474;
                        v1514 = 0;
                        v481 = v460 & 7;
                        if ( (v460 & 7) != 0 )
                        {
                          v1491 = 0;
                          LODWORD(dwBytes) = 0;
                          v482 = 0;
                          v483 = 0;
                          v484 = 56;
                          do
                          {
                            v485 = *v477;
                            if ( v483 >= 4 )
                            {
                              v486 = dwBytes;
                              v482 |= v485 << v484;
                            }
                            else
                            {
                              v486 = (v485 << (v484 - 32)) | dwBytes;
                              LODWORD(dwBytes) = v486;
                            }
                            ++v477;
                            ++v483;
                            v484 -= 8;
                          }
                          while ( v483 < v481 );
                          v1491 = v482;
                          v479 = v486 ^ 0xB17A307A;
                          v487 = v482 ^ 0x42F6B18D;
                          v1514 = v486 ^ 0xB17A307A;
                          v488 = 0;
                          v1505 = v482 ^ 0x42F6B18D;
                          if ( (v473 & 7) != 0 )
                          {
                            do
                            {
                              if ( v488 >= 4 )
                              {
                                v487 = __ROL4__(v487, 8);
                                *v480 = v487;
                              }
                              else
                              {
                                v479 = __ROL4__(v479, 8);
                                *v480 = v479;
                              }
                              ++v480;
                              ++v488;
                            }
                            while ( v488 < v481 );
                            v479 = v1514;
                            v487 = v1505;
                          }
                          v489 = v481 - 4;
                          if ( v489 <= 0 )
                          {
                            v478 = 0;
                            v1505 = 0;
                            if ( v489 < 0 )
                            {
                              v479 = v479 >> (-8 * v489) << (-8 * v489);
                              v1514 = v479;
                            }
                          }
                          else
                          {
                            v478 = v487 >> (8 * (4 - v489)) << (8 * (4 - v489));
                            v1505 = v478;
                          }
                        }
                        v490 = v473 >> 3;
                        if ( v473 >> 3 )
                        {
                          v491 = v1491;
                          v492 = v480 + 7;
                          v493 = dwBytes;
                          v494 = v477 + 2;
                          do
                          {
                            v495 = *(v494 - 1) | (*(v494 - 2) << 8);
                            v496 = v494[2] << 8;
                            v497 = *v494;
                            v494 += 8;
                            v498 = *(v494 - 7) | ((v497 | (v495 << 8)) << 8);
                            v499 = *(v494 - 3) | ((*(v494 - 4) | ((*(v494 - 5) | v496) << 8)) << 8);
                            v500 = v499 ^ v478;
                            v501 = v479 ^ v498 ^ (v500 - 19032) ^ 0xC81ECB17;
                            v502 = (__ROR4__(v501, 7) + 45493 * __ROR4__(v479 ^ v498 ^ (v500 - 19032), 15)) ^ v500;
                            v503 = (51991 * __ROR4__(v502 - 1313519016, 9) - __ROR4__(v502, 10)) ^ v501;
                            v504 = (__ROL4__(v503, 5) + 51230 * __ROL4__(v503 ^ 0xCB17, 4)) ^ v502;
                            v505 = (-937506025 - (v504 ^ 0xB1B54A58)) ^ v503;
                            v506 = (45493 * (v505 - 19032) - (v505 >> 6)) ^ v504;
                            v507 = (19032 * (__ROR4__(v506, 15) ^ 0xCB17)) ^ v505;
                            v508 = (51991 * (__ROR4__(~v507, 3) + 51230)) ^ v506;
                            v509 = (v508 + 937486993) ^ v507;
                            v510 = (45493 * (v509 ^ 0xC81E)) ^ __ROR4__(v509, 10) ^ v508;
                            v511 = __ROR4__(v510, 3) ^ (51991 * __ROL4__(v510 ^ 0x4A58, 6)) ^ v509;
                            v512 = (19032 * (__ROR4__(v511, 15) - 51230)) ^ v510;
                            v513 = (v512 >> 15) ^ (19032 * __ROL4__(v512 - 51991, 3)) ^ (v512 >> 1) ^ (19032 * (v512 ^ 0xC81E)) ^ v511;
                            v514 = (45493 * (v513 - 51991) - (v513 >> 13)) ^ v512;
                            v515 = __ROR4__(v514, 11) ^ (51991 * __ROR4__(-1313519016 - v514, 9)) ^ v513;
                            v516 = (v515 + 1313467786) ^ v514;
                            v517 = (19032 * (v516 ^ 0xB1B5) - __ROR4__(v516, 7)) ^ v515;
                            v518 = (45493 * __ROL4__(v517 ^ 0xC81E, 4) - __ROR4__(v517, 16)) ^ v516;
                            v519 = (__ROR4__(v518, 4) + 51991 * __ROR4__(-1313519016 - v518, 10)) ^ v517;
                            v520 = __ROR4__(v519, 9) ^ (51230 * __ROR4__(v519 + 1313519016, 4)) ^ v518;
                            v521 = (19032 * __ROL4__(v520 ^ 0xC81ECB17, 8) - __ROL4__(v520, 2)) ^ v519;
                            v522 = (45493 * __ROR4__(-937506025 - v521, 11) - __ROR4__(v521, 12)) ^ v520;
                            v523 = (v522 >> 8) ^ (51991 * (v522 ^ 0xB1B5)) ^ v521;
                            v1514 = v493 ^ v523;
                            v493 = v498;
                            v1505 = v491 ^ v523 ^ v522 ^ 0x79AB814F;
                            v491 = v499;
                            *(v492 - 4) = v1514;
                            v1514 = __ROR4__(v1514, 8);
                            *v492 = v1505;
                            v492 += 8;
                            v1505 = __ROR4__(v1505, 8);
                            *(v492 - 13) = v1514;
                            v1514 = __ROR4__(v1514, 8);
                            *(v492 - 9) = v1505;
                            v1505 = __ROR4__(v1505, 8);
                            *(v492 - 14) = v1514;
                            v1514 = __ROR4__(v1514, 8);
                            *(v492 - 10) = v1505;
                            v1505 = __ROR4__(v1505, 8);
                            *(v492 - 15) = v1514;
                            *(v492 - 11) = v1505;
                            v479 = __ROR4__(v1514, 8);
                            v478 = __ROR4__(v1505, 8);
                            v1514 = v479;
                            v1505 = v478;
                            --v490;
                          }
                          while ( v490 );
                          v471 = (_QWORD *)pcchLength;
                          v13 = -2147024882;
                          v473 = (unsigned __int64)v1496;
                          v474 = (_BYTE *)ii;
                        }
                        *(_QWORD *)&v474[v473] = v475;
                        v524 = v1502;
                        v1701 = v1502;
                        v1645 = v474;
                        v1702 = &qword_1806BB098;
                        v1703 = 8LL;
                        v1705 = 160LL;
                        v1704 = xmmword_1806BAFF0;
                        v525 = GetProcessHeap();
                        v526 = HeapAlloc(v525, 8u, 0x30uLL);
                        if ( v526 )
                        {
                          *(_DWORD *)v526 = v524;
                          v527 = GetProcessHeap();
                          v528 = HeapAlloc(v527, 8u, v524);
                          if ( !v528 )
                            goto LABEL_727;
                          v526[1] = v528;
                          memcpy_0(v528, v474, v524);
                          *((_DWORD *)v526 + 4) = 160;
                          v529 = GetProcessHeap();
                          v530 = HeapAlloc(v529, 8u, 0xA0uLL);
                          if ( !v530 )
                            goto LABEL_727;
                          v526[3] = v530;
                          *v530 = xmmword_1806BAFF0[0];
                          v530[1] = xmmword_1806BAFF0[1];
                          v530[2] = xmmword_1806BAFF0[2];
                          v530[3] = xmmword_1806BAFF0[3];
                          v530[4] = xmmword_1806BAFF0[4];
                          v530[5] = xmmword_1806BAFF0[5];
                          v530[6] = xmmword_1806BAFF0[6];
                          v530[7] = xmmword_1806BAFF0[7];
                          v530[8] = xmmword_1806BAFF0[8];
                          v530[9] = xmmword_1806BAFF0[9];
                          *((_DWORD *)v526 + 8) = 8;
                          v531 = GetProcessHeap();
                          v532 = HeapAlloc(v531, 8u, 8uLL);
                          if ( v532 )
                          {
                            v526[5] = v532;
                            v471 = v526;
                            *v532 = qword_1806BB098;
                            v472 = 0;
                            v526 = 0LL;
                          }
                          else
                          {
LABEL_727:
                            v472 = -1073741801;
                          }
                          if ( v526 )
                          {
                            v533 = (void *)v526[1];
                            if ( v533 )
                            {
                              v534 = GetProcessHeap();
                              HeapFree(v534, 0, v533);
                              v526[1] = 0LL;
                            }
                            v535 = (void *)v526[3];
                            if ( v535 )
                            {
                              v536 = GetProcessHeap();
                              HeapFree(v536, 0, v535);
                              v526[3] = 0LL;
                            }
                            v537 = (void *)v526[5];
                            if ( v537 )
                            {
                              v538 = GetProcessHeap();
                              HeapFree(v538, 0, v537);
                              v526[5] = 0LL;
                            }
                            v539 = GetProcessHeap();
                            HeapFree(v539, 0, v526);
                          }
                        }
                        else
                        {
                          v472 = -1073741801;
                        }
                        if ( v472 >= 0 )
                        {
                          v1614 = v471;
                          v471 = 0LL;
                        }
                      }
                      else
                      {
                        v472 = -1073741823;
                      }
                      v540 = v1645;
                      if ( v1645 )
                      {
                        v541 = GetProcessHeap();
                        HeapFree(v541, 0, v540);
                        v1645 = 0LL;
                      }
                      if ( v471 )
                      {
                        v542 = (void *)v471[1];
                        if ( v542 )
                        {
                          v543 = GetProcessHeap();
                          HeapFree(v543, 0, v542);
                          v471[1] = 0LL;
                        }
                        v544 = (void *)v471[3];
                        if ( v544 )
                        {
                          v545 = GetProcessHeap();
                          HeapFree(v545, 0, v544);
                          v471[3] = 0LL;
                        }
                        v546 = (void *)v471[5];
                        if ( v546 )
                        {
                          v547 = GetProcessHeap();
                          HeapFree(v547, 0, v546);
                          v471[5] = 0LL;
                        }
                        v548 = GetProcessHeap();
                        HeapFree(v548, 0, v471);
                      }
                      v461 = (int)v1497;
                    }
                    else
                    {
                      v472 = -1073741811;
                    }
                    v470 = v472 | 0x10000000;
                    if ( v470 < 0 )
                      goto LABEL_965;
                    v549 = (const void **)v1614;
                    LODWORD(dwBytes) = 4;
                    v550 = RtlUIntAdd(4u, *(_DWORD *)v1614, &dwBytes);
                    if ( v550 < 0
                      || (v550 = RtlUIntAdd(dwBytes, 4, &dwBytes), v550 < 0)
                      || (v550 = RtlUIntAdd(dwBytes, *((_DWORD *)v549 + 4), &dwBytes), v550 < 0)
                      || (v550 = RtlUIntAdd(dwBytes, 4, &dwBytes), v550 < 0) )
                    {
                      v551 = v1557;
                    }
                    else
                    {
                      v550 = RtlUIntAdd(dwBytes, *((_DWORD *)v549 + 8), &dwBytes);
                      v551 = v1557;
                      if ( v550 >= 0 )
                        v551 = dwBytes;
                      v1557 = v551;
                    }
                    if ( v550 >= 0 )
                    {
                      v552 = v551;
                      v553 = GetProcessHeap();
                      v554 = HeapAlloc(v553, 8u, v552);
                      if ( v554 )
                      {
                        *v554 = *(_DWORD *)v549;
                        v1497 = v554;
                        v550 = RtlULongLongAdd((unsigned __int64)v554, 4LL, &v1497);
                        if ( v550 >= 0 )
                        {
                          memcpy_0(v1497, v549[1], *(unsigned int *)v549);
                          v550 = RtlULongLongAdd((unsigned __int64)v1497, *(unsigned int *)v549, &v1497);
                          if ( v550 >= 0 )
                          {
                            v555 = v1497;
                            *(_DWORD *)v1497 = *((_DWORD *)v549 + 4);
                            v550 = RtlULongLongAdd((unsigned __int64)v555, 4LL, &v1497);
                            if ( v550 >= 0 )
                            {
                              memcpy_0(v1497, v549[3], *((unsigned int *)v549 + 4));
                              v550 = RtlULongLongAdd((unsigned __int64)v1497, *((unsigned int *)v549 + 4), &v1497);
                              if ( v550 >= 0 )
                              {
                                v556 = v1497;
                                *(_DWORD *)v1497 = *((_DWORD *)v549 + 8);
                                v550 = RtlULongLongAdd((unsigned __int64)v556, 4LL, &v1497);
                                if ( v550 >= 0 )
                                {
                                  memcpy_0(v1497, v549[5], *((unsigned int *)v549 + 8));
                                  v550 = RtlULongLongAdd((unsigned __int64)v1497, *((unsigned int *)v549 + 8), &v1497);
                                  if ( v550 >= 0 )
                                  {
                                    v461 = v1557;
                                    v1488 = (size_t)v554;
                                    v554 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v554 )
                        {
                          v557 = GetProcessHeap();
                          HeapFree(v557, 0, v554);
                        }
                      }
                      else
                      {
                        v550 = -1073741801;
                      }
                    }
                    v470 = v550 | 0x10000000;
                    if ( v470 < 0 )
                      goto LABEL_965;
                    v1706 = 0LL;
                    v1644 = 0;
                    v1707 = 0LL;
                    v1650 = 0;
                    v1565 = 8;
                    v558 = RtlUIntAdd(8u, v1484, &v1565);
                    v470 = v558 | 0x10000000;
                    if ( v558 >= 0 )
                    {
                      v560 = (v1565 + 7) & 0xFFFFFFF8;
                      if ( v560 >= v1565 )
                      {
                        v1595 = (v1565 + 7) & 0xFFFFFFF8;
                        v561 = RtlUIntAdd(v560, v559, &v1595);
                        v562 = v1596;
                        v470 = v561;
                        if ( v561 >= 0 )
                          v562 = v1595;
                        v1596 = v562;
                      }
                      else
                      {
                        v470 = -1073741675;
                      }
                      if ( v470 < 0 )
                        goto LABEL_965;
                      if ( *(_QWORD *)&v1519[4] && v1518 > 1 )
                      {
                        v563 = *(unsigned int **)&v1519[4];
                        ii = *(_QWORD *)&v1519[4];
                        while ( 1 )
                        {
                          v564 = *v563;
                          v470 = RtlULongLongAdd((unsigned __int64)v563, 4LL, &ii);
                          if ( v470 < 0 )
                            break;
                          v470 = RtlULongLongAdd(ii, v564, &ii);
                          if ( v470 < 0 )
                            break;
                          v563 = (unsigned int *)ii;
                          if ( v565 != -1 )
                          {
                            v470 = RtlULongLongAdd(ii, 4LL, &ii);
                            if ( v470 >= 0 )
                            {
                              v567 = ii;
                              v1644 = v566;
                              if ( !v566 )
                                v567 = 0LL;
                              v1706 = v567;
                              if ( v1518 > 2 )
                              {
                                v568 = *(unsigned int **)&v1519[4];
                                ii = *(_QWORD *)&v1519[4];
                                while ( 1 )
                                {
                                  v569 = *v568;
                                  v470 = RtlULongLongAdd((unsigned __int64)v568, 4LL, &ii);
                                  if ( v470 < 0 )
                                    break;
                                  v470 = RtlULongLongAdd(ii, v569, &ii);
                                  if ( v470 < 0 )
                                    break;
                                  v568 = (unsigned int *)ii;
                                  if ( (unsigned int)(v570 + 1) >= 2 )
                                  {
                                    v470 = RtlULongLongAdd(ii, 4LL, &ii);
                                    if ( v470 >= 0 )
                                    {
                                      v573 = ii;
                                      v574 = v572;
                                      v1650 = v572;
                                      if ( !v572 )
                                        v573 = 0LL;
                                      v1707 = v573;
                                      LODWORD(dwBytes) = 4;
                                      v470 = RtlUIntAdd(4u, v571, &dwBytes);
                                      if ( v470 < 0
                                        || (v470 = RtlUIntAdd(dwBytes, 4, &dwBytes), v470 < 0)
                                        || (v470 = RtlUIntAdd(dwBytes, v575, &dwBytes), v470 < 0)
                                        || (v470 = RtlUIntAdd(dwBytes, 4, &dwBytes), v470 < 0) )
                                      {
                                        v576 = v1597;
                                      }
                                      else
                                      {
                                        v470 = RtlUIntAdd(dwBytes, v574, &dwBytes);
                                        v576 = v1597;
                                        if ( v470 >= 0 )
                                          v576 = dwBytes;
                                        v1597 = v576;
                                      }
                                      if ( v470 >= 0 )
                                      {
                                        if ( v576 > 0x400000 )
                                        {
                                          v470 = -2147418113;
                                          goto LABEL_965;
                                        }
                                        v1525 = v576;
                                      }
                                    }
                                    goto LABEL_813;
                                  }
                                }
                              }
                              else
                              {
                                v470 = -1073741811;
                              }
                            }
                            break;
                          }
                        }
                      }
                      else
                      {
                        v470 = -1073741811;
                      }
                    }
LABEL_813:
                    if ( v470 >= 0 )
                    {
                      v577 = v1525;
                      v578 = 0;
                      v579 = GetProcessHeap();
                      v580 = (unsigned int *)HeapAlloc(v579, 8u, v577);
                      v581 = 0LL;
                      if ( v580 )
                      {
                        v582 = v580;
                        v1489 = (size_t)v580;
                      }
                      else
                      {
                        v578 = -1073741801;
                        v582 = 0LL;
                      }
                      v470 = v578 | 0x10000000;
                      if ( v470 >= 0 )
                      {
                        if ( v1488 && v582 )
                        {
                          v1748[0] = v1488;
                          v1750 = v1525;
                          v1749 = v461;
                          v1748[1] = v582;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (v585 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v586 = ((__int64 (__fastcall *)(__int64, _QWORD *))v585)(134LL, v1748);
                            v584 = v1525;
                            v470 = v586 | 0x10000000;
                            if ( v586 >= 0 )
                              v584 = v1750;
                            v1525 = v584;
                          }
                          else
                          {
                            v583 = GetLastError();
                            v470 = v583;
                            if ( v583 > 0 )
                              v470 = (unsigned __int16)v583 | 0x80070000;
                            if ( v470 >= 0 )
                              v470 = -2147467259;
                            v584 = v1525;
                          }
                          if ( v470 == -805306333 )
                          {
                            v470 = -2147024774;
                            goto LABEL_965;
                          }
                          if ( v470 < 0 )
                            goto LABEL_965;
                          if ( v584 < 4 )
                            goto LABEL_835;
                          v588 = *v582;
                          v589 = v582 + 1;
                          if ( v582 + 1 >= v582 )
                          {
                            if ( v584 - 4 < (unsigned int)v588 )
                              goto LABEL_835;
                            v590 = (unsigned int *)((char *)v589 + v588);
                            if ( (unsigned int *)((char *)v589 + v588) >= v589 && (unsigned int)(v588 + 4) >= 4 )
                            {
                              if ( v584 - ((_DWORD)v588 + 4) < 4 )
                                goto LABEL_835;
                              v591 = *v590;
                              v592 = v590 + 1;
                              LODWORD(v1484) = *v590;
                              v1496 = v590 + 1;
                              if ( v590 + 1 >= v590 )
                              {
                                v593 = v588 + 8;
                                if ( (int)v588 + 8 >= (unsigned int)(v588 + 4) )
                                {
                                  if ( v584 - v593 < (unsigned int)v591 )
                                    goto LABEL_835;
                                  v594 = (unsigned int *)((char *)v592 + v591);
                                  pcchLength = v591;
                                  if ( (unsigned int *)((char *)v592 + v591) >= v592 )
                                  {
                                    v595 = v591 + v593;
                                    if ( (unsigned int)v591 + v593 >= v593 )
                                    {
                                      if ( v584 - v595 < 4 )
                                        goto LABEL_835;
                                      v596 = *v594;
                                      ii = (SIZE_T)(v594 + 1);
                                      if ( v594 + 1 >= v594 )
                                      {
                                        v597 = v595 + 4;
                                        if ( v595 + 4 >= v595 )
                                        {
                                          if ( v584 - v597 < (unsigned int)v596 )
                                            goto LABEL_835;
                                          if ( (unsigned int)v596 + v597 >= v597 )
                                          {
                                            if ( v584 == (_DWORD)v596 + v597
                                              && (unsigned int)(v588 + v596 + v591) + 12LL == v584 )
                                            {
                                              v598 = GetProcessHeap();
                                              v599 = HeapAlloc(v598, 8u, 0x30uLL);
                                              if ( !v599 )
                                              {
                                                v587 = -1073741801;
LABEL_877:
                                                if ( v587 >= 0 )
                                                {
                                                  v1528 = v581;
                                                  v581 = 0LL;
                                                }
                                                if ( v581 )
                                                {
                                                  v615 = (void *)v581[1];
                                                  if ( v615 )
                                                  {
                                                    v616 = GetProcessHeap();
                                                    HeapFree(v616, 0, v615);
                                                    v581[1] = 0LL;
                                                  }
                                                  v617 = (void *)v581[3];
                                                  if ( v617 )
                                                  {
                                                    v618 = GetProcessHeap();
                                                    HeapFree(v618, 0, v617);
                                                    v581[3] = 0LL;
                                                  }
                                                  v619 = (void *)v581[5];
                                                  if ( v619 )
                                                  {
                                                    v620 = GetProcessHeap();
                                                    HeapFree(v620, 0, v619);
                                                    v581[5] = 0LL;
                                                  }
                                                  v621 = GetProcessHeap();
                                                  HeapFree(v621, 0, v581);
                                                }
LABEL_888:
                                                v470 = v587 | 0x10000000;
                                                if ( v470 < 0 )
                                                  goto LABEL_965;
                                                v622 = 0LL;
                                                v1579 = 0LL;
                                                v623 = 0;
                                                v1661 = 0LL;
                                                LODWORD(v1484) = 0;
                                                if ( !v1528
                                                  || (v624 = *((_QWORD *)v1528 + 1), (ii = v624) == 0)
                                                  || !*(_DWORD *)v1528 )
                                                {
                                                  v623 = -1073741811;
                                                  goto LABEL_930;
                                                }
                                                v625 = *(unsigned int *)v1528;
                                                LODWORD(v1497) = 0;
                                                if ( !v625 )
                                                  goto LABEL_927;
                                                v626 = v625 - 8;
                                                pcchLength = v626;
                                                v1496 = DirectUI::HAlloc((DirectUI *)v626);
                                                v628 = (DirectUI *)v1496;
                                                if ( !v1496 )
                                                {
                                                  v622 = v1579;
                                                  goto LABEL_927;
                                                }
                                                v629 = 0;
                                                LOBYTE(v1490) = 0;
                                                v630 = (unsigned __int8 *)v624;
                                                v631 = v1496;
                                                v632 = 0;
                                                v633 = 0;
                                                v634 = v626 & 7;
                                                if ( (v626 & 7) != 0 )
                                                {
                                                  v1499 = -1;
                                                  v1509 = 0;
                                                  v1491 = 0;
                                                  LODWORD(dwBytes) = 0;
                                                  v635 = 56;
                                                  do
                                                  {
                                                    v636 = *v630;
                                                    if ( v633 >= 4 )
                                                    {
                                                      v637 = dwBytes;
                                                      v632 |= v636 << v635;
                                                    }
                                                    else
                                                    {
                                                      v637 = (v636 << (v635 - 32)) | dwBytes;
                                                      LODWORD(dwBytes) = v637;
                                                    }
                                                    ++v630;
                                                    ++v633;
                                                    v635 -= 8;
                                                  }
                                                  while ( v633 < v634 );
                                                  v1491 = v632;
                                                  v638 = v632 ^ 0x699A899C;
                                                  v633 = v637 ^ 0x92F65A5;
                                                  v1499 = v638;
                                                  v1509 = v637 ^ 0x92F65A5;
                                                  v639 = 0;
                                                  if ( (v626 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v639 >= 4 )
                                                      {
                                                        v638 = __ROL4__(v638, 8);
                                                        *v631 = v638;
                                                      }
                                                      else
                                                      {
                                                        v633 = __ROL4__(v633, 8);
                                                        *v631 = v633;
                                                      }
                                                      ++v631;
                                                      ++v639;
                                                    }
                                                    while ( v639 < v634 );
                                                    v633 = v1509;
                                                    v638 = v1499;
                                                  }
                                                  v627 = (unsigned int)(v634 - 4);
                                                  if ( v634 - 4 > 0 )
                                                  {
                                                    v632 = v638 >> (8 * (4 - (v634 - 4))) << (8 * (4 - (v634 - 4)));
                                                    v1499 = v632;
                                                    goto LABEL_913;
                                                  }
                                                  v1499 = 0;
                                                  v632 = 0;
                                                  if ( (v627 & 0x80000000) == 0LL )
                                                  {
LABEL_913:
                                                    v640 = v626 >> 3;
                                                    if ( v626 >> 3 )
                                                    {
                                                      v641 = v1491;
                                                      v642 = v631 + 7;
                                                      v643 = dwBytes;
                                                      v644 = v630 + 2;
                                                      v645 = v640;
                                                      do
                                                      {
                                                        v646 = *(v644 - 1) | (*(v644 - 2) << 8);
                                                        v647 = v644[2] << 8;
                                                        v648 = *v644;
                                                        v644 += 8;
                                                        v649 = *(v644 - 7) | ((v648 | (v646 << 8)) << 8);
                                                        v650 = v649 ^ v633;
                                                        v651 = *(v644 - 3) | ((*(v644 - 4) | ((*(v644 - 5) | v647) << 8)) << 8);
                                                        v652 = v650 ^ v651 ^ v632 ^ 0xAC987321;
                                                        v653 = (__ROL4__(v652, 10)
                                                              + 4991 * __ROL4__(v652 + 1419157410, 5)) ^ v650;
                                                        v654 = (43881 * __ROR4__(v653 + 133239679, 9) - __ROL4__(v653, 2)) ^ v652;
                                                        v655 = (24670 * (v654 - 4991) - (v654 >> 13)) ^ v653;
                                                        v656 = (2033 * __ROL4__(v655 ^ 0xAB69, 6) - __ROL4__(v655, 2)) ^ v654;
                                                        v657 = (133239679 - (v656 ^ 0xAB69605E)) ^ v655;
                                                        v658 = (43881 * (v657 ^ 0x137F)) ^ __ROR4__(v657, 6) ^ v656;
                                                        v659 = (__ROL4__(v658, 2)
                                                              + 24670 * __ROR4__(v658 + 133239679, 15)) ^ v657;
                                                        v660 = (2033 * __ROR4__(v659 + 1419157410, 14)
                                                              - __ROL4__(v659, 8)) ^ v658;
                                                        v661 = __ROR4__(v660, 10) ^ (4991
                                                                                   * __ROR4__(v660 ^ 0xAB69605E, 12)) ^ v659;
                                                        v662 = (v661 >> 10) ^ (43881 * (v661 ^ 0x7F1)) ^ v660;
                                                        v663 = (2033 * (__ROR4__(~v662, 5) + 24670)) ^ v661;
                                                        v664 = v662 ^ (v663 - 2033) ^ 0xAB69605E;
                                                        v665 = ((v664 >> 2)
                                                              + 4991 * __ROL4__(v662 ^ (v663 - 2033) ^ 0xAB6967AF, 2)) ^ v663;
                                                        v666 = (__ROL4__(v665, 7) + 43881
                                                                                  * __ROR4__(v665 - 133239679, 6)) ^ v664;
                                                        v667 = (24670 * (v666 ^ 0x137F) + __ROR4__(v666, 9)) ^ v665;
                                                        v668 = (__ROL4__(v667, 7) + 2033 * __ROL4__(v667 ^ 0xAB69, 5)) ^ v666;
                                                        v669 = v667 ^ v668 ^ 0xAC987321;
                                                        v670 = (4991 * (__ROR4__(v669, 3) - 43881)) ^ v668;
                                                        v671 = (24670 * __ROR4__(v670 - 133239679, 1) - __ROR4__(v670, 6)) ^ v669;
                                                        v672 = (__ROL4__(v671, 14)
                                                              + 2033 * __ROL4__(v671 - 1419157410, 3)) ^ v670;
                                                        v673 = (4991 * __ROL4__(v672 - 1419157410, 15)
                                                              - __ROR4__(v672, 14)) ^ v671;
                                                        v674 = (v673 >> 3) ^ (43881 * (v673 ^ 0x605E)) ^ v672;
                                                        v1499 = v641 ^ v674;
                                                        v641 = v651;
                                                        v627 = v643 ^ __ROL4__(v674, 2) ^ (unsigned int)(24670 * __ROL4__(v674 ^ 0x7F1137F, 4));
                                                        v643 = v649;
                                                        v1509 = v627 ^ v673;
                                                        *(v642 - 4) = v627 ^ v673;
                                                        v1509 = __ROR4__(v1509, 8);
                                                        *v642 = v1499;
                                                        v642 += 8;
                                                        v1499 = __ROR4__(v1499, 8);
                                                        *(v642 - 13) = v1509;
                                                        v1509 = __ROR4__(v1509, 8);
                                                        *(v642 - 9) = v1499;
                                                        v1499 = __ROR4__(v1499, 8);
                                                        *(v642 - 14) = v1509;
                                                        v1509 = __ROR4__(v1509, 8);
                                                        *(v642 - 10) = v1499;
                                                        v1499 = __ROR4__(v1499, 8);
                                                        *(v642 - 15) = v1509;
                                                        *(v642 - 11) = v1499;
                                                        v633 = __ROR4__(v1509, 8);
                                                        v632 = __ROR4__(v1499, 8);
                                                        v1509 = v633;
                                                        v1499 = v632;
                                                        --v645;
                                                      }
                                                      while ( v645 );
                                                      v629 = v1490;
                                                      v13 = -2147024882;
                                                      v623 = v1484;
                                                      v626 = pcchLength;
                                                      v628 = (DirectUI *)v1496;
                                                    }
                                                    for ( n = 0LL; n < v626; ++n )
                                                      v629 ^= *((_BYTE *)v628 + n);
                                                    if ( v629 == *(_QWORD *)(v626 + ii) )
                                                    {
                                                      v676 = (int)v1497;
                                                      v622 = v628;
                                                      v1579 = v628;
                                                      v628 = 0LL;
                                                      v1661 = v626;
                                                    }
                                                    else
                                                    {
                                                      v622 = v1579;
                                                      v676 = -1073425151;
                                                    }
                                                    if ( v628 )
                                                    {
                                                      DirectUI::HFree(v628, (void *)v627);
                                                      v622 = v1579;
                                                    }
                                                    if ( v676 >= 0 )
                                                    {
                                                      v1529 = v622;
                                                      v622 = 0LL;
                                                      v1579 = 0LL;
                                                      v1540 = v1661;
                                                      goto LABEL_928;
                                                    }
LABEL_927:
                                                    v623 = -1073741823;
LABEL_928:
                                                    if ( v622 )
                                                    {
                                                      v677 = GetProcessHeap();
                                                      HeapFree(v677, 0, v622);
                                                      v1579 = 0LL;
                                                    }
LABEL_930:
                                                    v470 = v623 | 0x10000000;
                                                    if ( v470 < 0 )
                                                      goto LABEL_965;
                                                    LODWORD(dwBytes) = 0;
                                                    ii = (SIZE_T)v1529;
                                                    if ( v1540 >= 4 )
                                                    {
                                                      LODWORD(v1497) = *(_DWORD *)v1529;
                                                      v679 = RtlULongLongAdd((unsigned __int64)v1529, 4LL, &ii);
                                                      if ( v679 < 0 )
                                                        goto LABEL_964;
                                                      v679 = RtlUIntAdd(0, v678, &dwBytes);
                                                      if ( v679 < 0 )
                                                        goto LABEL_964;
                                                      if ( v1540 - (unsigned int)dwBytes >= v681 )
                                                      {
                                                        v682 = *(unsigned int *)ii;
                                                        v679 = RtlULongLongAdd(ii, v680, &ii);
                                                        if ( v679 < 0 )
                                                          goto LABEL_964;
                                                        v679 = RtlUIntAdd(dwBytes, v683, &dwBytes);
                                                        if ( v679 < 0 )
                                                          goto LABEL_964;
                                                        if ( v1540 - (unsigned int)dwBytes >= (unsigned int)v682 )
                                                        {
                                                          v679 = RtlUIntAdd(dwBytes, v682, &dwBytes);
                                                          if ( v679 < 0 )
                                                            goto LABEL_964;
                                                          v686 = (const void *)ii;
                                                          if ( v684 + (unsigned __int64)v1540 >= ii + v682
                                                            && v1540 + v684 - ii - v682 < 8 )
                                                          {
                                                            v1491 = (int)v685;
                                                            v687 = v685;
                                                            v679 = (int)v685;
                                                            if ( !ii )
                                                              goto LABEL_953;
                                                            v679 = RtlULongLongAdd(ii, (unsigned int)v682, &v1502);
                                                            if ( v679 < 0 )
                                                              goto LABEL_961;
                                                            v689 = v1502;
                                                            if ( (unsigned __int64)v686 < v1502 )
                                                            {
                                                              do
                                                              {
                                                                v679 = RtlULongLongAdd(v688, 4LL, &v1502);
                                                                if ( v679 < 0 )
                                                                  goto LABEL_964;
                                                                if ( v1502 > v691 )
                                                                  goto LABEL_956;
                                                                v692 = RtlUIntAdd(4u, *v690, &v1484);
                                                                v679 = v692;
                                                                if ( v692 >= 0 )
                                                                  v694 = v1484;
                                                                v1651 = v694;
                                                                if ( v692 < 0 )
                                                                  goto LABEL_964;
                                                                v679 = RtlULongLongAdd(v693, v694, &pcchLength);
                                                                if ( v679 < 0 )
                                                                  goto LABEL_964;
                                                                v688 = pcchLength;
                                                                if ( pcchLength > v689 )
                                                                  goto LABEL_956;
                                                                ++v1491;
                                                              }
                                                              while ( pcchLength < v689 );
                                                            }
                                                            if ( v688 == v689 )
                                                            {
LABEL_953:
                                                              if ( (_DWORD)v682 )
                                                              {
                                                                v695 = GetProcessHeap();
                                                                v687 = HeapAlloc(v695, 8u, v682);
                                                                if ( !v687 )
                                                                {
                                                                  v679 = -1073741801;
                                                                  goto LABEL_961;
                                                                }
                                                                v679 = 0;
                                                              }
                                                              if ( v686 )
                                                                memcpy_0(v687, v686, v682);
                                                              v1582 = v1491;
                                                              *(_QWORD *)&v1583[4] = v687;
                                                              *(_DWORD *)v1583 = v682;
LABEL_961:
                                                              if ( v679 < 0 || (_DWORD)v1497 == v1582 )
                                                                goto LABEL_964;
                                                              goto LABEL_963;
                                                            }
LABEL_956:
                                                            v679 = -1073741811;
LABEL_964:
                                                            v470 = v679 | 0x10000000;
                                                            goto LABEL_965;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_963:
                                                    v679 = -1073741762;
                                                    goto LABEL_964;
                                                  }
                                                  v627 = (unsigned int)(-8 * v627);
                                                  v633 = (unsigned int)v633 >> v627 << v627;
                                                }
                                                else
                                                {
                                                  v1491 = -1;
                                                  LODWORD(dwBytes) = 0;
                                                  v1499 = 0;
                                                }
                                                v1509 = v633;
                                                goto LABEL_913;
                                              }
                                              v587 = 0;
                                              if ( v1489 == -4LL )
                                              {
                                                *(_DWORD *)v599 = 0;
                                                v599[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v599 = v588;
                                                v600 = GetProcessHeap();
                                                v601 = HeapAlloc(v600, 8u, v588);
                                                if ( !v601 )
                                                {
LABEL_857:
                                                  v587 = -1073741801;
                                                  goto LABEL_869;
                                                }
                                                v599[1] = v601;
                                                memcpy_0(v601, (const void *)(v1489 + 4), v588);
                                              }
                                              v602 = v1496;
                                              if ( v1496 )
                                              {
                                                *((_DWORD *)v599 + 4) = v1484;
                                                v603 = GetProcessHeap();
                                                v604 = HeapAlloc(v603, 8u, pcchLength);
                                                if ( !v604 )
                                                  goto LABEL_857;
                                                v599[3] = v604;
                                                v587 = 0;
                                                memcpy_0(v604, v602, pcchLength);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v599 + 4) = 0;
                                                v599[3] = 0LL;
                                              }
                                              v605 = (const void *)ii;
                                              if ( ii )
                                              {
                                                *((_DWORD *)v599 + 8) = v596;
                                                v606 = GetProcessHeap();
                                                v607 = HeapAlloc(v606, 8u, v596);
                                                if ( !v607 )
                                                  goto LABEL_857;
                                                v599[5] = v607;
                                                v587 = 0;
                                                memcpy_0(v607, v605, v596);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v599 + 8) = 0;
                                                v599[5] = 0LL;
                                              }
                                              v581 = v599;
                                              v599 = 0LL;
LABEL_869:
                                              if ( v599 )
                                              {
                                                v608 = (void *)v599[1];
                                                if ( v608 )
                                                {
                                                  v609 = GetProcessHeap();
                                                  HeapFree(v609, 0, v608);
                                                  v599[1] = 0LL;
                                                }
                                                v610 = (void *)v599[3];
                                                if ( v610 )
                                                {
                                                  v611 = GetProcessHeap();
                                                  HeapFree(v611, 0, v610);
                                                  v599[3] = 0LL;
                                                }
                                                v612 = (void *)v599[5];
                                                if ( v612 )
                                                {
                                                  v613 = GetProcessHeap();
                                                  HeapFree(v613, 0, v612);
                                                  v599[5] = 0LL;
                                                }
                                                v614 = GetProcessHeap();
                                                HeapFree(v614, 0, v599);
                                              }
                                              goto LABEL_877;
                                            }
LABEL_835:
                                            v587 = -1073741762;
                                            goto LABEL_888;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v587 = -1073741675;
                          goto LABEL_888;
                        }
                        v470 = -2147024809;
                      }
                    }
LABEL_965:
                    v696 = v1520;
                    if ( v1520 )
                    {
                      v697 = GetProcessHeap();
                      HeapFree(v697, 0, v696);
                    }
                    v698 = v1614;
                    if ( v1614 )
                    {
                      v699 = (void *)*((_QWORD *)v1614 + 1);
                      if ( v699 )
                      {
                        v700 = GetProcessHeap();
                        HeapFree(v700, 0, v699);
                        v698[1] = 0LL;
                      }
                      v701 = (void *)v698[3];
                      if ( v701 )
                      {
                        v702 = GetProcessHeap();
                        HeapFree(v702, 0, v701);
                        v698[3] = 0LL;
                      }
                      v703 = (void *)v698[5];
                      if ( v703 )
                      {
                        v704 = GetProcessHeap();
                        HeapFree(v704, 0, v703);
                        v698[5] = 0LL;
                      }
                      v705 = GetProcessHeap();
                      HeapFree(v705, 0, v698);
                      v1614 = 0LL;
                    }
                    v706 = (void *)v1488;
                    if ( v1488 )
                    {
                      v707 = GetProcessHeap();
                      HeapFree(v707, 0, v706);
                    }
                    v708 = (void *)v1489;
                    if ( v1489 )
                    {
                      v709 = GetProcessHeap();
                      HeapFree(v709, 0, v708);
                    }
                    v710 = v1528;
                    if ( v1528 )
                    {
                      v711 = (void *)*((_QWORD *)v1528 + 1);
                      if ( v711 )
                      {
                        v712 = GetProcessHeap();
                        HeapFree(v712, 0, v711);
                        v710[1] = 0LL;
                      }
                      v713 = (void *)v710[3];
                      if ( v713 )
                      {
                        v714 = GetProcessHeap();
                        HeapFree(v714, 0, v713);
                        v710[3] = 0LL;
                      }
                      v715 = (void *)v710[5];
                      if ( v715 )
                      {
                        v716 = GetProcessHeap();
                        HeapFree(v716, 0, v715);
                        v710[5] = 0LL;
                      }
                      v717 = GetProcessHeap();
                      HeapFree(v717, 0, v710);
                    }
                    v718 = v1529;
                    if ( v1529 )
                    {
                      v719 = GetProcessHeap();
                      HeapFree(v719, 0, v718);
                    }
                    if ( v470 >= 0 )
                    {
                      if ( v1582 )
                      {
                        v720 = *(unsigned int **)&v1583[4];
                        if ( *(_QWORD *)&v1583[4] )
                        {
                          pcchLength = *(_QWORD *)&v1583[4];
                          if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1583[4], 4LL, &pcchLength) >= 0 )
                          {
                            v723 = (int *)pcchLength;
                            v1740 = v721;
                            if ( !v721 )
                              v723 = 0LL;
                            v1758 = v723;
                            if ( v721 == 4 )
                            {
                              v1537 = *v723;
                              if ( v1537 >= 0 && v722 > 1 )
                              {
                                for ( ii = (SIZE_T)v720;
                                      (int)RtlULongLongAdd((unsigned __int64)v720, 4LL, &ii) >= 0
                                   && (int)RtlULongLongAdd(ii, *v720, &ii) >= 0;
                                      v720 = (unsigned int *)ii )
                                {
                                  if ( v724 != -1 )
                                  {
                                    if ( (int)RtlULongLongAdd(ii, 4LL, &ii) >= 0 )
                                    {
                                      v727 = (_QWORD *)ii;
                                      v1738 = v725;
                                      if ( !v725 )
                                        v727 = v726;
                                      v1760 = v727;
                                      if ( v725 == 8 )
                                        v1761 = *v727;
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
                    v83 = (void *)nn;
                    goto LABEL_1009;
                  }
                }
              }
              goto LABEL_673;
            }
          }
          goto LABEL_673;
        }
        v451 = *(int **)&v1519[4];
        v1488 = *(_QWORD *)&v1519[4];
        if ( v1518 )
        {
          while ( (int)RtlUIntAdd(4u, *v451, &v1484) >= 0 )
          {
            v1642 = v1484;
            if ( (int)RtlULongLongAdd(v452, (unsigned int)v1484, &v1488) < 0 )
              break;
            v451 = (int *)v1488;
            if ( v453 + 1 >= v1518 )
              goto LABEL_678;
          }
          goto LABEL_673;
        }
LABEL_678:
        v454 = RtlULongLongAdd((unsigned __int64)v451, 4LL, &v1503);
        if ( v454 >= 0
          && (unsigned __int64)(v455 + 3) <= *(_QWORD *)&v1519[4] + (unsigned __int64)*(unsigned int *)v1519 )
        {
          v456 = v1503;
          *v455 = 8;
          *v456 = v1681;
          ++v1518;
          goto LABEL_682;
        }
LABEL_673:
        v83 = v86;
        v84 = v89;
        goto LABEL_1010;
      }
      v445 = *(int **)&v1519[4];
      v1488 = *(_QWORD *)&v1519[4];
      if ( v1518 )
      {
        while ( (int)RtlUIntAdd(4u, *v445, &v1484) >= 0 )
        {
          v1637 = v1484;
          if ( (int)RtlULongLongAdd(v446, (unsigned int)v1484, &v1488) < 0 )
            break;
          v445 = (int *)v1488;
          if ( v447 + 1 >= v1518 )
            goto LABEL_663;
        }
        goto LABEL_673;
      }
LABEL_663:
      v448 = RtlULongLongAdd((unsigned __int64)v445, 4LL, &v1503);
      if ( v448 < 0
        || (unsigned __int64)v449 + v90 + 4 > *(_QWORD *)&v1519[4] + (unsigned __int64)*(unsigned int *)v1519 )
      {
        goto LABEL_673;
      }
      v450 = v1503;
      *v449 = v90;
      memcpy_0(v450, v89, v90);
      ++v1518;
    }
    else
    {
      v448 = -1073741811;
    }
    if ( v448 < 0 )
      goto LABEL_673;
    goto LABEL_668;
  }
LABEL_1018:
  v734 = v1599;
  v1739 = v1598;
  v1646 = v1530;
  v1496 = 0LL;
LABEL_1021:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1496);
  if ( LastError >= 0 && v734 == 4 )
  {
    if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v1646) )
      v741 = 0LL;
    v1584 = *v741;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1646);
  v1649 = 0LL;
  v1612 = 0;
  v1520 = 0LL;
  v1550 = 0;
  v1611 = 0;
  v735 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1520, (__int64)v735);
  pcchLength = (size_t)v1520;
  if ( !v1520 )
    goto LABEL_2031;
  v1492 = 0;
  memset(v1493, 0, sizeof(v1493));
  v736 = 0LL;
  memset(v1545, 0, sizeof(v1545));
  v737 = 0LL;
  v1709 = &unk_1806BB0A0;
  v1606 = 0;
  v1544 = 0;
  v1548 = 0;
  v1663 = 160LL;
  v738 = GetProcessHeap();
  v739 = HeapAlloc(v738, 8u, 0xA0uLL);
  v740 = v739;
  if ( !v739 )
  {
    v13 = -1073741801;
    goto LABEL_1050;
  }
  memcpy_0(v739, v1709, v1663);
  v742 = (unsigned int)v1663;
  v736 = v740;
  v1485 = v740;
  v1664 = 8LL;
  v1710 = &unk_1806BB090;
  v743 = GetProcessHeap();
  v744 = HeapAlloc(v743, 8u, 8uLL);
  v745 = v744;
  if ( !v744 )
  {
    v13 = -1073741801;
    goto LABEL_1050;
  }
  memcpy_0(v744, v1710, v1664);
  v746 = v1664;
  v737 = v745;
  nn = (SIZE_T)v745;
  v1668 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v747 = RtlUIntAdd(4u, 4, &v1484);
  v748 = v1527;
  v13 = v747;
  if ( v747 >= 0 )
    v748 = v1484;
  v1527 = v748;
  if ( v747 < 0 )
    goto LABEL_1049;
  v749 = RtlUIntAdd(0, v748, &dwBytes);
  v13 = v749 | 0x10000000;
  if ( v749 < 0 )
    goto LABEL_1049;
  v751 = RtlUIntAdd(v750, v742, &v1484);
  v13 = v751;
  if ( v751 >= 0 )
    v752 = v1484;
  v1527 = v752;
  if ( v751 < 0 )
    goto LABEL_1049;
  v753 = RtlUIntAdd(dwBytes, v752, &dwBytes);
  v13 = v755 | v753;
  if ( (v755 | v753) < 0 )
    goto LABEL_1049;
  v756 = RtlUIntAdd(v754, v746, &v1484);
  v13 = v756;
  if ( v756 >= 0 )
    v757 = v1484;
  v1527 = v757;
  if ( v756 < 0 )
    goto LABEL_1049;
  v758 = RtlUIntAdd(dwBytes, v757, &dwBytes);
  v13 = v760 | v758;
  if ( (v760 | v758) < 0 )
    goto LABEL_1049;
  v761 = RtlUIntAdd(v759, v759 + 4, &v1484);
  v13 = v761;
  if ( v761 >= 0 )
    v762 = v1484;
  v1527 = v762;
  if ( v761 < 0 )
    goto LABEL_1049;
  v763 = RtlUIntAdd(dwBytes, v762, &dwBytes);
  v13 = v765 | v763;
  if ( (v765 | v763) < 0 )
    goto LABEL_1049;
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v764, &v1502) < 0 )
  {
    v13 = -1073741762;
LABEL_1049:
    v736 = v740;
    goto LABEL_1050;
  }
  v799 = RtlUIntAdd(v766, 2 * ((int)v1502 + 1), &v1484);
  v13 = v799;
  if ( v799 >= 0 )
    v800 = v1484;
  v1527 = v800;
  if ( v799 < 0 )
    goto LABEL_1049;
  v801 = RtlUIntAdd(dwBytes, v800, &dwBytes);
  v13 = v801 | 0x10000000;
  if ( v801 < 0 )
    goto LABEL_1049;
  v803 = RtlUIntAdd(v802, v802, &v1484);
  v13 = v803;
  if ( v803 >= 0 )
    v804 = v1484;
  v1527 = v804;
  if ( v803 < 0 )
    goto LABEL_1049;
  v805 = RtlUIntAdd(dwBytes, v804, &dwBytes);
  v13 = v807 | v805;
  if ( (v807 | v805) < 0 )
    goto LABEL_1049;
  v808 = RtlUIntAdd(v806, v806, &v1484);
  v13 = v808;
  if ( v808 >= 0 )
    v809 = v1484;
  v1527 = v809;
  if ( v808 < 0 )
    goto LABEL_1049;
  v810 = RtlUIntAdd(dwBytes, v809, &dwBytes);
  v13 = v811 | v810;
  if ( (v811 | v810) < 0 )
    goto LABEL_1049;
  *(_DWORD *)v1493 = dwBytes;
  v812 = dwBytes;
  v813 = GetProcessHeap();
  v814 = HeapAlloc(v813, 8u, v812);
  if ( !v814 )
  {
    v13 = -1073741801;
    goto LABEL_1049;
  }
  *(_QWORD *)&v1493[4] = v814;
  v1492 = 0;
  v1600 = 0;
  if ( &v1600 )
  {
    v13 = RtlULongLongAdd((unsigned __int64)v814, 4LL, &v1503);
    if ( v13 >= 0 )
    {
      if ( v816 + 2 > (_DWORD *)((char *)v816 + *(unsigned int *)v1493) )
      {
LABEL_1092:
        v13 = -1073741789;
        goto LABEL_1049;
      }
      v818 = v1503;
      *v816 = v817;
      *v818 = v1600;
      ++v1492;
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_1049;
  if ( !(_DWORD)v742 )
  {
    v13 = -1073741811;
    goto LABEL_1112;
  }
  if ( *(_QWORD *)&v1493[4] )
  {
    v822 = *(int **)&v1493[4];
    v1488 = *(_QWORD *)&v1493[4];
    if ( v1492 )
    {
      while ( 1 )
      {
        v823 = RtlUIntAdd(4u, *v822, &v1484);
        v13 = v823;
        if ( v823 >= 0 )
          v826 = v1484;
        v1569 = v826;
        if ( v823 < 0 )
          break;
        v13 = RtlULongLongAdd(v825, v826, &v1488);
        if ( v13 < 0 )
          goto LABEL_1112;
        v822 = (int *)v1488;
        if ( v827 + 1 >= v1492 )
          goto LABEL_1109;
      }
      v820 = v824;
      goto LABEL_1116;
    }
LABEL_1109:
    v13 = RtlULongLongAdd((unsigned __int64)v822, 4LL, &v1503);
    if ( v13 < 0 )
    {
      v820 = v815;
      goto LABEL_1116;
    }
    if ( (unsigned __int64)v828 + v742 + 4 > *(_QWORD *)&v1493[4] + (unsigned __int64)*(unsigned int *)v1493 )
      goto LABEL_1092;
    v829 = v1503;
    *v828 = v742;
    memcpy_0(v829, v740, v742);
    ++v1492;
LABEL_1112:
    v820 = 4LL;
    goto LABEL_1116;
  }
  v819 = v742;
  v820 = 4LL;
  v821 = RtlUIntAdd(4u, v819, &v1484);
  v815 = v1569;
  v13 = v821;
  if ( v821 >= 0 )
    v815 = (unsigned int)v1484;
  v1569 = v815;
  if ( v821 >= 0 )
  {
    v13 = RtlUIntAdd(*(unsigned int *)v1493, v815, v1493);
    if ( v13 >= 0 )
    {
      ++v1492;
      goto LABEL_1117;
    }
  }
LABEL_1116:
  if ( v13 < 0 )
    goto LABEL_1049;
LABEL_1117:
  if ( !v746 )
  {
    v13 = -1073741811;
LABEL_1134:
    v831 = 0LL;
    goto LABEL_1135;
  }
  if ( *(_QWORD *)&v1493[4] )
  {
    v832 = *(int **)&v1493[4];
    v1488 = *(_QWORD *)&v1493[4];
    if ( v1492 )
    {
      while ( 1 )
      {
        v833 = RtlUIntAdd(v820, *v832, &v1484);
        v13 = v833;
        if ( v833 >= 0 )
          v835 = v1484;
        v1570 = v835;
        if ( v833 < 0 )
          break;
        v13 = RtlULongLongAdd(v834, v835, &v1488);
        if ( v13 < 0 )
          break;
        v832 = (int *)v1488;
        if ( v836 + 1 >= v1492 )
          goto LABEL_1130;
      }
    }
    else
    {
LABEL_1130:
      v13 = RtlULongLongAdd((unsigned __int64)v832, v820, &v1503);
      if ( v13 >= 0 )
      {
        if ( (unsigned __int64)v837 + v746 + 4 > *(_QWORD *)&v1493[4] + (unsigned __int64)*(unsigned int *)v1493 )
          goto LABEL_1092;
        v838 = v1503;
        *v837 = v746;
        memcpy_0(v838, v745, v746);
        ++v1492;
      }
    }
    goto LABEL_1134;
  }
  v830 = RtlUIntAdd(v820, v746, &v1484);
  v815 = v1570;
  v831 = 0LL;
  v13 = v830;
  if ( v830 >= 0 )
    v815 = (unsigned int)v1484;
  v1570 = v815;
  if ( v830 >= 0 )
  {
    v13 = RtlUIntAdd(*(unsigned int *)v1493, v815, v1493);
    if ( v13 >= 0 )
    {
      ++v1492;
      goto LABEL_1136;
    }
  }
LABEL_1135:
  if ( v13 < 0 )
    goto LABEL_1049;
LABEL_1136:
  v1665 = v1668;
  if ( &v1665 )
  {
    if ( *(_QWORD *)&v1493[4] )
    {
      v840 = *(int **)&v1493[4];
      v1488 = *(_QWORD *)&v1493[4];
      if ( v1492 )
      {
        while ( 1 )
        {
          v841 = RtlUIntAdd(v820, *v840, &v1484);
          v13 = v841;
          if ( v841 >= 0 )
            v843 = v1484;
          v1571 = v843;
          if ( v841 < 0 )
            break;
          v13 = RtlULongLongAdd(v842, v843, &v1488);
          if ( v13 < 0 )
            break;
          v840 = (int *)v1488;
          if ( v844 + 1 >= v1492 )
            goto LABEL_1149;
        }
      }
      else
      {
LABEL_1149:
        v13 = RtlULongLongAdd((unsigned __int64)v840, v820, &v1503);
        if ( v13 >= 0 )
        {
          if ( (unsigned __int64)(v845 + 3) > *(_QWORD *)&v1493[4] + (unsigned __int64)*(unsigned int *)v1493 )
            goto LABEL_1151;
          v846 = v1503;
          *v845 = 8;
          *v846 = v1665;
          ++v1492;
        }
      }
    }
    else
    {
      v839 = RtlUIntAdd(v820, 8, &v1484);
      v815 = v1571;
      v13 = v839;
      if ( v839 >= 0 )
        v815 = (unsigned int)v1484;
      v1571 = v815;
      if ( v839 >= 0 )
      {
        v13 = RtlUIntAdd(*(unsigned int *)v1493, v815, v1493);
        if ( v13 >= 0 )
        {
          ++v1492;
          goto LABEL_1155;
        }
      }
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_1049;
LABEL_1155:
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v815, &v1488) < 0 )
  {
    v13 = -1073741762;
    goto LABEL_1049;
  }
  v13 = RtlULongLongAdd(v1488, 1LL, &v1488);
  if ( v13 >= 0 )
  {
    if ( 2 * (_DWORD)v1488 )
    {
      if ( *(_QWORD *)&v1493[4] )
      {
        v849 = 0;
        v850 = *(int **)&v1493[4];
        v1488 = *(_QWORD *)&v1493[4];
        if ( v1492 )
        {
          while ( 1 )
          {
            v851 = RtlUIntAdd(v820, *v850, &v1484);
            v13 = v851;
            if ( v851 >= 0 )
              v853 = v1484;
            v1572 = v853;
            if ( v851 < 0 )
              break;
            v13 = RtlULongLongAdd(v852, v853, &v1488);
            if ( v13 < 0 )
              break;
            v850 = (int *)v1488;
            if ( ++v849 >= v1492 )
              goto LABEL_1171;
          }
        }
        else
        {
LABEL_1171:
          v13 = RtlULongLongAdd((unsigned __int64)v850, v820, &v1503);
          if ( v13 >= 0 )
          {
            if ( (unsigned __int64)v854 + v855 + 4 <= *(_QWORD *)&v1493[4] + (unsigned __int64)*(unsigned int *)v1493 )
            {
              v856 = v1503;
              *v854 = v855;
              memcpy_0(v856, L"feclient-EfsEnabledBasic", (unsigned int)v855);
              ++v1492;
            }
            else
            {
              v13 = -1073741789;
            }
          }
        }
      }
      else
      {
        v847 = RtlUIntAdd(v820, 2 * (int)v1488, &v1484);
        v848 = v1572;
        v13 = v847;
        if ( v847 >= 0 )
          v848 = v1484;
        v1572 = v848;
        if ( v847 >= 0 )
        {
          v13 = RtlUIntAdd(*(unsigned int *)v1493, v848, v1493);
          if ( v13 >= 0 )
          {
            ++v1492;
            v13 = 0;
          }
        }
      }
    }
    else
    {
      v13 = -1073741811;
    }
  }
  if ( v13 < 0 )
    goto LABEL_1049;
  v1601 = v1550;
  if ( &v1601 )
  {
    if ( *(_QWORD *)&v1493[4] )
    {
      v859 = *(int **)&v1493[4];
      v1488 = *(_QWORD *)&v1493[4];
      if ( v1492 )
      {
        while ( 1 )
        {
          v860 = RtlUIntAdd(v820, *v859, &v1484);
          v13 = v860;
          if ( v860 >= 0 )
            v862 = v1484;
          v1573 = v862;
          if ( v860 < 0 )
            break;
          v13 = RtlULongLongAdd(v861, v862, &v1488);
          if ( v13 < 0 )
            break;
          v859 = (int *)v1488;
          if ( v863 + 1 >= v1492 )
            goto LABEL_1190;
        }
      }
      else
      {
LABEL_1190:
        v13 = RtlULongLongAdd((unsigned __int64)v859, v820, &v1503);
        if ( v13 >= 0 )
        {
          if ( (unsigned __int64)(v864 + 2) > *(_QWORD *)&v1493[4] + (unsigned __int64)*(unsigned int *)v1493 )
            goto LABEL_1151;
          v865 = v1503;
          *v864 = v820;
          *v865 = v1601;
          ++v1492;
        }
      }
    }
    else
    {
      v857 = RtlUIntAdd(v820, v820, &v1484);
      v858 = v1573;
      v13 = v857;
      if ( v857 >= 0 )
        v858 = v1484;
      v1573 = v858;
      if ( v857 >= 0 )
      {
        v13 = RtlUIntAdd(*(unsigned int *)v1493, v858, v1493);
        if ( v13 >= 0 )
        {
          ++v1492;
          goto LABEL_1195;
        }
      }
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_1049;
LABEL_1195:
  v1602 = v820;
  if ( !&v1602 )
  {
    v13 = -1073741811;
    goto LABEL_1212;
  }
  if ( *(_QWORD *)&v1493[4] )
  {
    v868 = *(int **)&v1493[4];
    v1488 = *(_QWORD *)&v1493[4];
    if ( v1492 )
    {
      do
      {
        v869 = RtlUIntAdd(v820, *v868, &v1484);
        v13 = v869;
        if ( v869 >= 0 )
          v871 = v1484;
        v1574 = v871;
        if ( v869 < 0 )
          goto LABEL_1212;
        v13 = RtlULongLongAdd(v870, v871, &v1488);
        if ( v13 < 0 )
          goto LABEL_1212;
        v868 = (int *)v1488;
      }
      while ( v872 + 1 < v1492 );
    }
    v13 = RtlULongLongAdd((unsigned __int64)v868, v820, &v1503);
    if ( v13 < 0 )
      goto LABEL_1212;
    if ( (unsigned __int64)(v873 + 2) <= *(_QWORD *)&v1493[4] + (unsigned __int64)*(unsigned int *)v1493 )
    {
      v874 = v1503;
      *v873 = v820;
      *v874 = v1602;
      ++v1492;
      goto LABEL_1212;
    }
LABEL_1151:
    v13 = -1073741789;
    goto LABEL_1049;
  }
  v866 = RtlUIntAdd(v820, v820, &v1484);
  v867 = v1574;
  v13 = v866;
  if ( v866 >= 0 )
    v867 = v1484;
  v1574 = v867;
  if ( v866 >= 0 )
  {
    v13 = RtlUIntAdd(*(unsigned int *)v1493, v867, v1493);
    if ( v13 >= 0 )
    {
      ++v1492;
      goto LABEL_1213;
    }
  }
LABEL_1212:
  if ( v13 < 0 )
    goto LABEL_1049;
LABEL_1213:
  v875 = RtlUIntAdd(v820, v820, &v1484);
  v877 = v1534;
  v13 = v875;
  if ( v875 >= 0 )
    v877 = v1484;
  v1534 = v877;
  if ( v875 < 0 )
    goto LABEL_1238;
  LODWORD(dwBytes) = v877;
  v878 = RtlUIntAdd(v876, 8, &v1484);
  v880 = v879;
  v13 = v878;
  if ( v878 >= 0 )
    v880 = v1484;
  v1534 = v880;
  if ( v878 < 0 )
    goto LABEL_1238;
  v13 = RtlUIntAdd(v879, v880, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_1238;
  v881 = RtlUIntAdd(v820, v820, &v1484);
  v13 = v881;
  if ( v881 >= 0 )
    v882 = v1484;
  v1534 = v882;
  if ( v881 < 0 )
    goto LABEL_1238;
  v13 = RtlUIntAdd(dwBytes, v882, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_1238;
  v883 = RtlUIntAdd(v820, v820, &v1484);
  v13 = v883;
  if ( v883 >= 0 )
    v884 = v1484;
  v1534 = v884;
  if ( v883 < 0 )
    goto LABEL_1238;
  v13 = RtlUIntAdd(dwBytes, v884, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_1238;
  v885 = RtlUIntAdd(v820, v820, &v1484);
  v13 = v885;
  if ( v885 >= 0 )
    v886 = v1484;
  v1534 = v886;
  if ( v885 < 0 )
    goto LABEL_1238;
  v13 = RtlUIntAdd(dwBytes, v886, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_1238;
  v887 = RtlUIntAdd(v820, v820, &v1484);
  v13 = v887;
  if ( v887 >= 0 )
    v888 = v1484;
  v1534 = v888;
  if ( v887 < 0 )
  {
LABEL_1238:
    v889 = v1537;
  }
  else
  {
    v13 = RtlUIntAdd(dwBytes, v888, &dwBytes);
    v889 = v1537;
    if ( v13 >= 0 )
      v889 = dwBytes;
  }
  LODWORD(v1497) = v889;
  if ( v13 < 0 )
    goto LABEL_1049;
  v1530 = 0LL;
  v1522 = 0;
  v890 = 0LL;
  v1528 = 0LL;
  v891 = 0;
  v1529 = 0LL;
  v892 = 0;
  v1539 = 0;
  v1616 = 0LL;
  v1488 = 0LL;
  LODWORD(v1484) = 0;
  v1489 = 0LL;
  v1666 = __rdtsc();
  v1535 = 8;
  v893 = RtlUIntAdd(8u, *(int *)v1493, &v1535);
  if ( v893 >= 0 )
  {
    v894 = (v1535 + 7) & 0xFFFFFFF8;
    if ( v894 >= v1535 )
    {
      v1535 = (v1535 + 7) & 0xFFFFFFF8;
      v895 = v894;
      v896 = GetProcessHeap();
      v897 = (char *)HeapAlloc(v896, 8u, v895);
      v898 = v897;
      if ( v897 )
      {
        v1496 = v897;
        *(_DWORD *)v897 = v1492;
        v893 = RtlULongLongAdd((unsigned __int64)v897, 4LL, &v1496);
        if ( v893 >= 0 )
        {
          v900 = v1496;
          *(_DWORD *)v1496 = *(_DWORD *)v1493;
          v893 = RtlULongLongAdd((unsigned __int64)v900, v899, &v1496);
          if ( v893 >= 0 )
          {
            *(_QWORD *)&v898[v1535 - 8] = v1666;
            memcpy_0(v1496, *(const void **)&v1493[4], *(unsigned int *)v1493);
            v891 = v1535;
            v890 = (unsigned __int8 *)v898;
            v1530 = v898;
            v898 = 0LL;
          }
        }
        if ( v898 )
        {
          v901 = GetProcessHeap();
          HeapFree(v901, 0, v898);
        }
      }
      else
      {
        v893 = -1073741801;
      }
    }
    else
    {
      v893 = -1073741675;
    }
  }
  v13 = v893 | 0x10000000;
  if ( v13 >= 0 )
  {
    v1712 = 0LL;
    v902 = 0LL;
    v1713 = 0LL;
    v1714 = 0LL;
    v1715 = 0LL;
    v1647 = 0LL;
    v1711 = 0LL;
    v1502 = 0LL;
    if ( v890 )
    {
      v904 = v891;
      if ( v891 && (ii = v891 + 8LL, v1496 = DirectUI::HAlloc((DirectUI *)ii), (v905 = (char *)v1496) != 0LL) )
      {
        v906 = 0;
        for ( jj = 0LL; jj < v891; ++jj )
          v906 ^= v890[jj];
        v1513 = 0;
        v908 = 0;
        v909 = -1;
        v910 = v890;
        v1506 = -1;
        v911 = v1496;
        v912 = 0;
        v913 = 0;
        v914 = v891 & 7;
        if ( (v891 & 7) != 0 )
        {
          v915 = 0;
          v916 = 56;
          do
          {
            v917 = *v910;
            if ( v915 >= 4 )
              v912 |= v917 << v916;
            else
              v913 |= v917 << (v916 - 32);
            ++v910;
            ++v915;
            v916 -= 8;
          }
          while ( v915 < v914 );
          v908 = v913 ^ 0xB17A307A;
          v918 = v912 ^ 0x42F6B18D;
          v1513 = v913 ^ 0xB17A307A;
          v919 = 0;
          v1506 = v912 ^ 0x42F6B18D;
          if ( (v891 & 7) != 0 )
          {
            do
            {
              if ( v919 >= 4 )
              {
                v918 = __ROL4__(v918, 8);
                *v911 = v918;
              }
              else
              {
                v908 = __ROL4__(v908, 8);
                *v911 = v908;
              }
              ++v911;
              ++v919;
            }
            while ( v919 < v914 );
            v908 = v1513;
            v918 = v1506;
          }
          v920 = v914 - 4;
          if ( v920 <= 0 )
          {
            v909 = 0;
            v1506 = 0;
            if ( v920 < 0 )
            {
              v908 = v908 >> (-8 * v920) << (-8 * v920);
              v1513 = v908;
            }
          }
          else
          {
            v909 = v918 >> (8 * (4 - v920)) << (8 * (4 - v920));
            v1506 = v909;
          }
        }
        v921 = (unsigned __int64)v891 >> 3;
        if ( v904 >> 3 )
        {
          v922 = v911 + 7;
          v923 = v910 + 2;
          do
          {
            v924 = *(v923 - 1) | (*(v923 - 2) << 8);
            v925 = v923[2] << 8;
            v926 = *v923;
            v923 += 8;
            v927 = *(v923 - 7) | ((v926 | (v924 << 8)) << 8);
            v928 = *(v923 - 3) | ((*(v923 - 4) | ((*(v923 - 5) | v925) << 8)) << 8);
            v929 = v928 ^ v909;
            v930 = v908 ^ v927 ^ (v929 - 19032) ^ 0xC81ECB17;
            v931 = (__ROR4__(v930, 7) + 45493 * __ROR4__(v908 ^ v927 ^ (v929 - 19032), 15)) ^ v929;
            v932 = (51991 * __ROR4__(v931 - 1313519016, 9) - __ROR4__(v931, 10)) ^ v930;
            v933 = (__ROL4__(v932, 5) + 51230 * __ROL4__(v932 ^ 0xCB17, 4)) ^ v931;
            v934 = (-937506025 - (v933 ^ 0xB1B54A58)) ^ v932;
            v935 = (45493 * (v934 - 19032) - (v934 >> 6)) ^ v933;
            v936 = (19032 * (__ROR4__(v935, 15) ^ 0xCB17)) ^ v934;
            v937 = (51991 * (__ROR4__(~v936, 3) + 51230)) ^ v935;
            v938 = (v937 + 937486993) ^ v936;
            v939 = (45493 * (v938 ^ 0xC81E)) ^ __ROR4__(v938, 10) ^ v937;
            v940 = __ROR4__(v939, 3) ^ (51991 * __ROL4__(v939 ^ 0x4A58, 6)) ^ v938;
            v941 = (19032 * (__ROR4__(v940, 15) - 51230)) ^ v939;
            v942 = (v941 >> 15) ^ (19032 * __ROL4__(v941 - 51991, 3)) ^ (v941 >> 1) ^ (19032 * (v941 ^ 0xC81E)) ^ v940;
            v943 = (45493 * (v942 - 51991) - (v942 >> 13)) ^ v941;
            v944 = __ROR4__(v943, 11) ^ (51991 * __ROR4__(-1313519016 - v943, 9)) ^ v942;
            v945 = (v944 + 1313467786) ^ v943;
            v946 = (19032 * (v945 ^ 0xB1B5) - __ROR4__(v945, 7)) ^ v944;
            v947 = (45493 * __ROL4__(v946 ^ 0xC81E, 4) - __ROR4__(v946, 16)) ^ v945;
            v948 = (__ROR4__(v947, 4) + 51991 * __ROR4__(-1313519016 - v947, 10)) ^ v946;
            v949 = __ROR4__(v948, 9) ^ (51230 * __ROR4__(v948 + 1313519016, 4)) ^ v947;
            v950 = (19032 * __ROL4__(v949 ^ 0xC81ECB17, 8) - __ROL4__(v949, 2)) ^ v948;
            v951 = (45493 * __ROR4__(-937506025 - v950, 11) - __ROR4__(v950, 12)) ^ v949;
            v952 = (v951 >> 8) ^ (51991 * (v951 ^ 0xB1B5)) ^ v950;
            v1513 = v913 ^ v952;
            v913 = v927;
            v1506 = v912 ^ v952 ^ v951 ^ 0x79AB814F;
            v912 = v928;
            *(v922 - 4) = v1513;
            v1513 = __ROR4__(v1513, 8);
            *v922 = v1506;
            v922 += 8;
            v1506 = __ROR4__(v1506, 8);
            *(v922 - 13) = v1513;
            v1513 = __ROR4__(v1513, 8);
            *(v922 - 9) = v1506;
            v1506 = __ROR4__(v1506, 8);
            *(v922 - 14) = v1513;
            v1513 = __ROR4__(v1513, 8);
            *(v922 - 10) = v1506;
            v1506 = __ROR4__(v1506, 8);
            *(v922 - 15) = v1513;
            *(v922 - 11) = v1506;
            v908 = __ROR4__(v1513, 8);
            v909 = __ROR4__(v1506, 8);
            v1513 = v908;
            v1506 = v909;
            --v921;
          }
          while ( v921 );
          v902 = (_QWORD *)v1502;
          v905 = (char *)v1496;
        }
        *(_QWORD *)&v905[v904] = v906;
        v953 = ii;
        v1711 = ii;
        v1647 = v905;
        v1712 = &qword_1806BB098;
        v1713 = 8LL;
        v1715 = 160LL;
        v1714 = xmmword_1806BAFF0;
        v954 = GetProcessHeap();
        v955 = HeapAlloc(v954, 8u, 0x30uLL);
        LODWORD(v890) = 0;
        v956 = v955;
        if ( v955 )
        {
          *v955 = v953;
          v957 = GetProcessHeap();
          v958 = HeapAlloc(v957, 8u, v953);
          if ( !v958 )
            goto LABEL_1280;
          *((_QWORD *)v956 + 1) = v958;
          memcpy_0(v958, v905, v953);
          v956[4] = 160;
          v959 = GetProcessHeap();
          v960 = HeapAlloc(v959, 8u, 0xA0uLL);
          if ( !v960 )
            goto LABEL_1280;
          *((_QWORD *)v956 + 3) = v960;
          *v960 = xmmword_1806BAFF0[0];
          v960[1] = xmmword_1806BAFF0[1];
          v960[2] = xmmword_1806BAFF0[2];
          v960[3] = xmmword_1806BAFF0[3];
          v960[4] = xmmword_1806BAFF0[4];
          v960[5] = xmmword_1806BAFF0[5];
          v960[6] = xmmword_1806BAFF0[6];
          v960[7] = xmmword_1806BAFF0[7];
          v960[8] = xmmword_1806BAFF0[8];
          v960[9] = xmmword_1806BAFF0[9];
          v956[8] = 8;
          v961 = GetProcessHeap();
          v962 = HeapAlloc(v961, 8u, 8uLL);
          if ( v962 )
          {
            *((_QWORD *)v956 + 5) = v962;
            v902 = v956;
            *v962 = qword_1806BB098;
            v903 = 0;
            v956 = 0LL;
          }
          else
          {
LABEL_1280:
            v903 = -1073741801;
          }
          if ( v956 )
          {
            v963 = (void *)*((_QWORD *)v956 + 1);
            if ( v963 )
            {
              v964 = GetProcessHeap();
              HeapFree(v964, 0, v963);
              *((_QWORD *)v956 + 1) = 0LL;
            }
            v965 = (void *)*((_QWORD *)v956 + 3);
            if ( v965 )
            {
              v966 = GetProcessHeap();
              HeapFree(v966, 0, v965);
              *((_QWORD *)v956 + 3) = 0LL;
            }
            v967 = (void *)*((_QWORD *)v956 + 5);
            if ( v967 )
            {
              v968 = GetProcessHeap();
              HeapFree(v968, 0, v967);
              *((_QWORD *)v956 + 5) = 0LL;
            }
            v969 = GetProcessHeap();
            HeapFree(v969, 0, v956);
          }
        }
        else
        {
          v903 = -1073741801;
        }
        v831 = (unsigned int *)v1489;
        if ( v903 >= 0 )
        {
          v1616 = v902;
          v902 = 0LL;
        }
      }
      else
      {
        v903 = -1073741823;
        LODWORD(v890) = 0;
      }
      v970 = v1647;
      if ( v1647 )
      {
        v971 = GetProcessHeap();
        HeapFree(v971, 0, v970);
        v1647 = 0LL;
      }
      if ( v902 )
      {
        v972 = (void *)v902[1];
        if ( v972 )
        {
          v973 = GetProcessHeap();
          HeapFree(v973, 0, v972);
          v902[1] = 0LL;
        }
        v974 = (void *)v902[3];
        if ( v974 )
        {
          v975 = GetProcessHeap();
          HeapFree(v975, 0, v974);
          v902[3] = 0LL;
        }
        v976 = (void *)v902[5];
        if ( v976 )
        {
          v977 = GetProcessHeap();
          HeapFree(v977, 0, v976);
          v902[5] = 0LL;
        }
        v978 = GetProcessHeap();
        HeapFree(v978, 0, v902);
      }
      v892 = v1484;
    }
    else
    {
      v903 = -1073741811;
    }
    v13 = v903 | 0x10000000;
    if ( v13 >= 0 )
    {
      v979 = (const void **)v1616;
      LODWORD(dwBytes) = 4;
      v980 = RtlUIntAdd(4u, *(_DWORD *)v1616, &dwBytes);
      if ( v980 < 0
        || (v980 = RtlUIntAdd(dwBytes, 4, &dwBytes), v980 < 0)
        || (v980 = RtlUIntAdd(dwBytes, *((_DWORD *)v979 + 4), &dwBytes), v980 < 0)
        || (v980 = RtlUIntAdd(dwBytes, 4, &dwBytes), v980 < 0) )
      {
        v981 = v1575;
      }
      else
      {
        v980 = RtlUIntAdd(dwBytes, *((_DWORD *)v979 + 8), &dwBytes);
        v981 = v1575;
        if ( v980 >= 0 )
          v981 = dwBytes;
        v1575 = v981;
      }
      if ( v980 >= 0 )
      {
        v982 = v981;
        v983 = GetProcessHeap();
        v984 = HeapAlloc(v983, 8u, v982);
        v985 = v984;
        if ( v984 )
        {
          v1484 = (SIZE_T)v984;
          *v984 = *(_DWORD *)v979;
          v980 = RtlULongLongAdd((unsigned __int64)v984, 4LL, &v1484);
          if ( v980 >= 0 )
          {
            memcpy_0((void *)v1484, v979[1], *(unsigned int *)v979);
            v980 = RtlULongLongAdd(v1484, *(unsigned int *)v979, &v1484);
            if ( v980 >= 0 )
            {
              v986 = v1484;
              *(_DWORD *)v1484 = *((_DWORD *)v979 + 4);
              v980 = RtlULongLongAdd(v986, 4LL, &v1484);
              if ( v980 >= 0 )
              {
                memcpy_0((void *)v1484, v979[3], *((unsigned int *)v979 + 4));
                v980 = RtlULongLongAdd(v1484, *((unsigned int *)v979 + 4), &v1484);
                if ( v980 >= 0 )
                {
                  v987 = v1484;
                  *(_DWORD *)v1484 = *((_DWORD *)v979 + 8);
                  v980 = RtlULongLongAdd(v987, 4LL, &v1484);
                  if ( v980 >= 0 )
                  {
                    memcpy_0((void *)v1484, v979[5], *((unsigned int *)v979 + 8));
                    v980 = RtlULongLongAdd(v1484, *((unsigned int *)v979 + 8), &v1484);
                    if ( v980 >= 0 )
                    {
                      v892 = v1575;
                      v1488 = (size_t)v985;
                      v985 = 0LL;
                    }
                  }
                }
              }
            }
          }
          if ( v985 )
          {
            v988 = GetProcessHeap();
            HeapFree(v988, 0, v985);
          }
        }
        else
        {
          v980 = -1073741801;
        }
      }
      v13 = v980 | 0x10000000;
      if ( v13 >= 0 )
      {
        v989 = 0;
        v1716 = 0LL;
        v1654 = 0;
        v1653 = 0;
        v1717 = 0LL;
        v1549 = 8;
        v990 = RtlUIntAdd(8u, (int)v1497, &v1549);
        v13 = v990 | 0x10000000;
        if ( v990 >= 0 )
        {
          v992 = (v1549 + 7) & 0xFFFFFFF8;
          if ( v992 >= v1549 )
          {
            v1603 = (v1549 + 7) & 0xFFFFFFF8;
            v993 = RtlUIntAdd(v992, v991, &v1603);
            v994 = v1604;
            v13 = v993;
            if ( v993 >= 0 )
              v994 = v1603;
            v1604 = v994;
          }
          else
          {
            v13 = -1073741675;
          }
          if ( v13 < 0 )
            goto LABEL_1523;
          if ( !*(_QWORD *)&v1493[4] || v1492 <= 1 )
            goto LABEL_1336;
          v995 = *(unsigned int **)&v1493[4];
          ii = *(_QWORD *)&v1493[4];
          while ( 1 )
          {
            v996 = *v995;
            v13 = RtlULongLongAdd((unsigned __int64)v995, 4LL, &ii);
            if ( v13 < 0 )
              break;
            v13 = RtlULongLongAdd(ii, v996, &ii);
            if ( v13 < 0 )
              break;
            v995 = (unsigned int *)ii;
            if ( v997 != -1 )
            {
              v13 = RtlULongLongAdd(ii, 4LL, &ii);
              if ( v13 >= 0 )
              {
                v999 = ii;
                v1653 = v998;
                if ( !v998 )
                  v999 = 0LL;
                v1716 = v999;
              }
              break;
            }
          }
          if ( v13 < 0 )
            goto LABEL_1523;
          if ( v1492 > 2 )
          {
            v1000 = *(unsigned int **)&v1493[4];
            ii = *(_QWORD *)&v1493[4];
            while ( 1 )
            {
              v1001 = *v1000;
              v13 = RtlULongLongAdd((unsigned __int64)v1000, 4LL, &ii);
              if ( v13 < 0 )
                break;
              v13 = RtlULongLongAdd(ii, v1001, &ii);
              if ( v13 < 0 )
                break;
              v1000 = (unsigned int *)ii;
              if ( (unsigned int)(v1003 + 1) >= 2 )
              {
                v13 = RtlULongLongAdd(ii, 4LL, &ii);
                if ( v13 >= 0 )
                {
                  v1005 = ii;
                  v989 = v1004;
                  if ( !v1004 )
                    v1005 = 0LL;
                  v1654 = v1004;
                  v1717 = v1005;
                }
                break;
              }
            }
            if ( v13 < 0 )
              goto LABEL_1523;
            LODWORD(dwBytes) = 4;
            v13 = RtlUIntAdd(4u, v1002, &dwBytes);
            if ( v13 < 0
              || (v13 = RtlUIntAdd(dwBytes, 4, &dwBytes), v13 < 0)
              || (v13 = RtlUIntAdd(dwBytes, v1006, &dwBytes), v13 < 0)
              || (v13 = RtlUIntAdd(dwBytes, 4, &dwBytes), v13 < 0) )
            {
              v1007 = v1605;
            }
            else
            {
              v13 = RtlUIntAdd(dwBytes, v989, &dwBytes);
              v1007 = v1605;
              if ( v13 >= 0 )
                v1007 = dwBytes;
              v1605 = v1007;
            }
            if ( v13 < 0 )
              goto LABEL_1523;
            if ( v1007 > 0x400000 )
            {
              v13 = -2147418113;
              goto LABEL_1523;
            }
            v1522 = v1007;
          }
          else
          {
LABEL_1336:
            v13 = -1073741811;
          }
        }
        if ( v13 >= 0 )
        {
          v1008 = v1522;
          v1009 = 0;
          v1010 = GetProcessHeap();
          v1011 = (unsigned int *)HeapAlloc(v1010, 8u, v1008);
          if ( v1011 )
          {
            v831 = v1011;
            v1489 = (size_t)v1011;
          }
          else
          {
            v1009 = -1073741801;
          }
          v13 = v1009 | 0x10000000;
          if ( v13 >= 0 )
          {
            if ( !v1488 || !v831 )
            {
              v13 = -2147024809;
              goto LABEL_1523;
            }
            v1751[0] = v1488;
            v1753 = v1522;
            v1752 = v892;
            v1751[1] = v831;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1718)
              && (v1014 = GetProcAddress(v1718, "NtQuerySystemInformation")) != 0LL )
            {
              v1015 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1014)(134LL, v1751);
              v1013 = v1522;
              v13 = v1015 | 0x10000000;
              if ( v1015 >= 0 )
                v1013 = v1753;
              v1522 = v1013;
            }
            else
            {
              v1012 = GetLastError();
              v13 = v1012;
              if ( v1012 > 0 )
                v13 = (unsigned __int16)v1012 | 0x80070000;
              if ( v13 >= 0 )
                v13 = -2147467259;
              v1013 = v1522;
            }
            if ( v13 == -805306333 )
            {
              v13 = -2147024774;
              goto LABEL_1523;
            }
            if ( v13 >= 0 )
            {
              v1016 = 0LL;
              if ( v1013 < 4 )
              {
                v1017 = -1073741762;
                goto LABEL_1447;
              }
              v1018 = *v831;
              v890 = (unsigned __int8 *)(v831 + 1);
              if ( v831 + 1 < v831 )
                goto LABEL_1445;
              if ( v1013 - 4 < (unsigned int)v1018 )
              {
LABEL_1394:
                v1017 = -1073741762;
LABEL_1446:
                LODWORD(v890) = 0;
                goto LABEL_1447;
              }
              v1019 = (unsigned int *)&v890[v1018];
              if ( &v890[v1018] < v890 || (unsigned int)(v1018 + 4) < 4 )
                goto LABEL_1445;
              if ( v1013 - ((_DWORD)v1018 + 4) < 4 )
                goto LABEL_1394;
              v1020 = *v1019;
              v1021 = v1019 + 1;
              v1496 = v1019 + 1;
              if ( v1019 + 1 < v1019 )
                goto LABEL_1445;
              v1022 = v1018 + 8;
              if ( (int)v1018 + 8 < (unsigned int)(v1018 + 4) )
                goto LABEL_1445;
              if ( v1013 - v1022 < (unsigned int)v1020 )
                goto LABEL_1394;
              v1023 = (unsigned int *)((char *)v1021 + v1020);
              if ( (unsigned int *)((char *)v1021 + v1020) < v1021 )
                goto LABEL_1445;
              v1024 = v1020 + v1022;
              if ( (unsigned int)v1020 + v1022 < v1022 )
                goto LABEL_1445;
              if ( v1013 - v1024 < 4 )
                goto LABEL_1394;
              v1025 = *v1023;
              v1484 = (SIZE_T)(v1023 + 1);
              if ( v1023 + 1 < v1023 )
                goto LABEL_1445;
              v1026 = v1024 + 4;
              if ( v1024 + 4 < v1024 )
                goto LABEL_1445;
              if ( v1013 - v1026 < (unsigned int)v1025 )
                goto LABEL_1394;
              if ( (unsigned int)v1025 + v1026 < v1026 )
              {
LABEL_1445:
                v1017 = -1073741675;
                goto LABEL_1446;
              }
              if ( v1013 != (_DWORD)v1025 + v1026 || (unsigned int)(v1018 + v1025 + v1020) + 12LL != v1013 )
                goto LABEL_1394;
              v1027 = GetProcessHeap();
              v1028 = HeapAlloc(v1027, 8u, 0x30uLL);
              if ( !v1028 )
              {
                v1017 = -1073741801;
                LODWORD(v890) = 0;
LABEL_1435:
                if ( v1017 >= 0 )
                {
                  v1528 = v1016;
                  v1016 = 0LL;
                }
                if ( v1016 )
                {
                  v1044 = (void *)v1016[1];
                  if ( v1044 )
                  {
                    v1045 = GetProcessHeap();
                    HeapFree(v1045, 0, v1044);
                    v1016[1] = 0LL;
                  }
                  v1046 = (void *)v1016[3];
                  if ( v1046 )
                  {
                    v1047 = GetProcessHeap();
                    HeapFree(v1047, 0, v1046);
                    v1016[3] = 0LL;
                  }
                  v1048 = (void *)v1016[5];
                  if ( v1048 )
                  {
                    v1049 = GetProcessHeap();
                    HeapFree(v1049, 0, v1048);
                    v1016[5] = 0LL;
                  }
                  v1050 = GetProcessHeap();
                  HeapFree(v1050, 0, v1016);
                }
LABEL_1447:
                v13 = v1017 | 0x10000000;
                if ( v13 < 0 )
                  goto LABEL_1523;
                v1576 = 0LL;
                v1051 = 0;
                v1667 = 0LL;
                if ( !v1528 || (v1052 = *((_QWORD *)v1528 + 1), (ii = v1052) == 0) || !*(_DWORD *)v1528 )
                {
                  v1051 = -1073741811;
                  goto LABEL_1488;
                }
                v1053 = *(unsigned int *)v1528 - 8LL;
                v1502 = v1053;
                v1496 = DirectUI::HAlloc((DirectUI *)v1053);
                v1055 = (DirectUI *)v1496;
                if ( !v1496 )
                {
                  v1102 = v1576;
                  goto LABEL_1485;
                }
                v1056 = 0;
                v1057 = (unsigned __int8 *)v1052;
                v1058 = v1496;
                v1059 = v1053 & 7;
                if ( (v1053 & 7) != 0 )
                {
                  v1500 = -1;
                  v1510 = 0;
                  v1060 = 0;
                  v1491 = 0;
                  v1061 = 0;
                  v1062 = 56;
                  do
                  {
                    v1063 = *v1057;
                    if ( v1061 >= 4 )
                      LODWORD(v890) = (v1063 << v1062) | (unsigned int)v890;
                    else
                      v1060 |= v1063 << (v1062 - 32);
                    ++v1057;
                    ++v1061;
                    v1062 -= 8;
                  }
                  while ( v1061 < v1059 );
                  v1491 = v1060;
                  v1064 = 0;
                  v1065 = v1060 ^ 0x92F65A5;
                  v1066 = (unsigned int)v890 ^ 0x699A899C;
                  v1510 = v1065;
                  v1500 = (unsigned int)v890 ^ 0x699A899C;
                  if ( (v1053 & 7) != 0 )
                  {
                    do
                    {
                      if ( v1064 >= 4 )
                      {
                        v1066 = __ROL4__(v1066, 8);
                        *v1058 = v1066;
                      }
                      else
                      {
                        v1065 = __ROL4__(v1065, 8);
                        *v1058 = v1065;
                      }
                      ++v1058;
                      ++v1064;
                    }
                    while ( v1064 < v1059 );
                    v1065 = v1510;
                    v1066 = v1500;
                  }
                  v1054 = (unsigned int)(v1059 - 4);
                  if ( v1059 - 4 > 0 )
                  {
                    v1067 = v1066 >> (8 * (4 - (v1059 - 4))) << (8 * (4 - (v1059 - 4)));
                    v1500 = v1067;
                    goto LABEL_1471;
                  }
                  v1500 = 0;
                  v1067 = 0;
                  if ( (v1054 & 0x80000000) == 0LL )
                  {
LABEL_1471:
                    v1068 = v1053 >> 3;
                    if ( v1053 >> 3 )
                    {
                      v1069 = v1491;
                      v1070 = v1058 + 7;
                      v1071 = v1057 + 2;
                      do
                      {
                        v1072 = *(v1071 - 1) | (*(v1071 - 2) << 8);
                        v1073 = v1071[2] << 8;
                        v1074 = *v1071;
                        v1071 += 8;
                        v1075 = *(v1071 - 7) | ((v1074 | (v1072 << 8)) << 8);
                        v1076 = v1075 ^ v1065;
                        v1077 = *(v1071 - 3) | ((*(v1071 - 4) | ((*(v1071 - 5) | v1073) << 8)) << 8);
                        v1078 = v1076 ^ v1077 ^ v1067 ^ 0xAC987321;
                        v1079 = (__ROL4__(v1078, 10) + 4991 * __ROL4__(v1078 + 1419157410, 5)) ^ v1076;
                        v1080 = (43881 * __ROR4__(v1079 + 133239679, 9) - __ROL4__(v1079, 2)) ^ v1078;
                        v1081 = (24670 * (v1080 - 4991) - (v1080 >> 13)) ^ v1079;
                        v1082 = (2033 * __ROL4__(v1081 ^ 0xAB69, 6) - __ROL4__(v1081, 2)) ^ v1080;
                        v1083 = (133239679 - (v1082 ^ 0xAB69605E)) ^ v1081;
                        v1084 = (43881 * (v1083 ^ 0x137F)) ^ __ROR4__(v1083, 6) ^ v1082;
                        v1085 = (__ROL4__(v1084, 2) + 24670 * __ROR4__(v1084 + 133239679, 15)) ^ v1083;
                        v1086 = (2033 * __ROR4__(v1085 + 1419157410, 14) - __ROL4__(v1085, 8)) ^ v1084;
                        v1087 = __ROR4__(v1086, 10) ^ (4991 * __ROR4__(v1086 ^ 0xAB69605E, 12)) ^ v1085;
                        v1088 = (v1087 >> 10) ^ (43881 * (v1087 ^ 0x7F1)) ^ v1086;
                        v1089 = (2033 * (__ROR4__(~v1088, 5) + 24670)) ^ v1087;
                        v1090 = v1088 ^ (v1089 - 2033) ^ 0xAB69605E;
                        v1091 = ((v1090 >> 2) + 4991 * __ROL4__(v1088 ^ (v1089 - 2033) ^ 0xAB6967AF, 2)) ^ v1089;
                        v1092 = (__ROL4__(v1091, 7) + 43881 * __ROR4__(v1091 - 133239679, 6)) ^ v1090;
                        v1093 = (24670 * (v1092 ^ 0x137F) + __ROR4__(v1092, 9)) ^ v1091;
                        v1094 = (__ROL4__(v1093, 7) + 2033 * __ROL4__(v1093 ^ 0xAB69, 5)) ^ v1092;
                        v1095 = v1093 ^ v1094 ^ 0xAC987321;
                        v1096 = (4991 * (__ROR4__(v1095, 3) - 43881)) ^ v1094;
                        v1097 = (24670 * __ROR4__(v1096 - 133239679, 1) - __ROR4__(v1096, 6)) ^ v1095;
                        v1098 = (__ROL4__(v1097, 14) + 2033 * __ROL4__(v1097 - 1419157410, 3)) ^ v1096;
                        v1099 = (4991 * __ROL4__(v1098 - 1419157410, 15) - __ROR4__(v1098, 14)) ^ v1097;
                        v1100 = (v1099 >> 3) ^ (43881 * (v1099 ^ 0x605E)) ^ v1098;
                        v1500 = (unsigned int)v890 ^ v1100;
                        LODWORD(v890) = v1077;
                        v1054 = v1069 ^ __ROL4__(v1100, 2) ^ (unsigned int)(24670 * __ROL4__(v1100 ^ 0x7F1137F, 4));
                        v1069 = v1075;
                        v1510 = v1054 ^ v1099;
                        *(v1070 - 4) = v1054 ^ v1099;
                        v1510 = __ROR4__(v1510, 8);
                        *v1070 = v1500;
                        v1070 += 8;
                        v1500 = __ROR4__(v1500, 8);
                        *(v1070 - 13) = v1510;
                        v1510 = __ROR4__(v1510, 8);
                        *(v1070 - 9) = v1500;
                        v1500 = __ROR4__(v1500, 8);
                        *(v1070 - 14) = v1510;
                        v1510 = __ROR4__(v1510, 8);
                        *(v1070 - 10) = v1500;
                        v1500 = __ROR4__(v1500, 8);
                        *(v1070 - 15) = v1510;
                        *(v1070 - 11) = v1500;
                        v1065 = __ROR4__(v1510, 8);
                        v1067 = __ROR4__(v1500, 8);
                        v1510 = v1065;
                        v1500 = v1067;
                        --v1068;
                      }
                      while ( v1068 );
                      v1053 = v1502;
                      v1056 = 0;
                      v1055 = (DirectUI *)v1496;
                    }
                    for ( kk = 0LL; kk < v1053; ++kk )
                      v1056 ^= *((_BYTE *)v1055 + kk);
                    if ( v1056 == *(_QWORD *)(v1053 + ii) )
                    {
                      v1102 = v1055;
                      v1667 = v1053;
                      v1576 = v1055;
                      v1055 = 0LL;
                      v1103 = 0;
                    }
                    else
                    {
                      v1102 = v1576;
                      v1103 = -1073425151;
                    }
                    if ( v1055 )
                    {
                      DirectUI::HFree(v1055, (void *)v1054);
                      v1102 = v1576;
                    }
                    if ( v1103 >= 0 )
                    {
                      v1529 = v1102;
                      v1102 = 0LL;
                      v1576 = 0LL;
                      v1539 = v1667;
                      goto LABEL_1486;
                    }
LABEL_1485:
                    v1051 = -1073741823;
LABEL_1486:
                    if ( v1102 )
                    {
                      v1104 = GetProcessHeap();
                      HeapFree(v1104, 0, v1102);
                      v1576 = 0LL;
                    }
LABEL_1488:
                    v13 = v1051 | 0x10000000;
                    if ( v13 < 0 )
                      goto LABEL_1523;
                    LODWORD(dwBytes) = 0;
                    v1496 = v1529;
                    if ( v1539 >= 4 )
                    {
                      v1105 = *(_DWORD *)v1529;
                      v1107 = RtlULongLongAdd((unsigned __int64)v1529, 4LL, &v1496);
                      if ( v1107 < 0 )
                        goto LABEL_1522;
                      v1107 = RtlUIntAdd(0, v1106, &dwBytes);
                      if ( v1107 < 0 )
                        goto LABEL_1522;
                      if ( v1539 - (unsigned int)dwBytes >= v1109 )
                      {
                        v1110 = *(unsigned int *)v1496;
                        v1107 = RtlULongLongAdd((unsigned __int64)v1496, v1108, &v1496);
                        if ( v1107 < 0 )
                          goto LABEL_1522;
                        v1107 = RtlUIntAdd(dwBytes, v1111, &dwBytes);
                        if ( v1107 < 0 )
                          goto LABEL_1522;
                        if ( v1539 - (unsigned int)dwBytes >= (unsigned int)v1110 )
                        {
                          v1107 = RtlUIntAdd(dwBytes, v1110, &dwBytes);
                          if ( v1107 < 0 )
                            goto LABEL_1522;
                          v1114 = v1496;
                          if ( v1112 + (unsigned __int64)v1539 >= (unsigned __int64)v1496 + v1110
                            && v1539 + v1112 - (_QWORD)v1496 - v1110 < 8 )
                          {
                            v1115 = v1113;
                            v1107 = v1113;
                            v1116 = v1113;
                            if ( !v1496 )
                              goto LABEL_1511;
                            v1107 = RtlULongLongAdd((unsigned __int64)v1496, (unsigned int)v1110, &v1502);
                            if ( v1107 < 0 )
                              goto LABEL_1519;
                            v1118 = v1502;
                            if ( (unsigned __int64)v1114 < v1502 )
                            {
                              do
                              {
                                v1107 = RtlULongLongAdd((unsigned __int64)v1117, 4LL, &v1502);
                                if ( v1107 < 0 )
                                  goto LABEL_1522;
                                if ( v1502 > v1120 )
                                  goto LABEL_1514;
                                v1121 = RtlUIntAdd(4u, *v1119, &v1484);
                                v1107 = v1121;
                                if ( v1121 >= 0 )
                                  v1123 = v1484;
                                v1655 = v1123;
                                if ( v1121 < 0 )
                                  goto LABEL_1522;
                                v1107 = RtlULongLongAdd(v1122, v1123, &v1496);
                                if ( v1107 < 0 )
                                  goto LABEL_1522;
                                v1117 = v1496;
                                if ( (unsigned __int64)v1496 > v1118 )
                                  goto LABEL_1514;
                                ++v1116;
                              }
                              while ( (unsigned __int64)v1496 < v1118 );
                            }
                            if ( v1117 == (void *)v1118 )
                            {
LABEL_1511:
                              if ( (_DWORD)v1110 )
                              {
                                v1124 = GetProcessHeap();
                                v1115 = (unsigned __int64)HeapAlloc(v1124, 8u, v1110);
                                if ( !v1115 )
                                {
                                  v1107 = -1073741801;
                                  goto LABEL_1519;
                                }
                                v1107 = 0;
                              }
                              if ( v1114 )
                                memcpy_0((void *)v1115, v1114, v1110);
                              *(_QWORD *)&v1545[4] = v1115;
                              *(_DWORD *)v1545 = v1110;
                              v1544 = v1116;
LABEL_1519:
                              if ( v1107 < 0 || v1105 == v1544 )
                                goto LABEL_1522;
                              goto LABEL_1521;
                            }
LABEL_1514:
                            v1107 = -1073741811;
LABEL_1522:
                            v13 = v1107 | 0x10000000;
                            goto LABEL_1523;
                          }
                        }
                      }
                    }
LABEL_1521:
                    v1107 = -1073741762;
                    goto LABEL_1522;
                  }
                  v1054 = (unsigned int)(-8 * v1054);
                  v1065 = v1065 >> v1054 << v1054;
                }
                else
                {
                  v1491 = 0;
                  LODWORD(v890) = -1;
                  v1067 = 0;
                  v1500 = 0;
                  v1065 = 0;
                }
                v1510 = v1065;
                goto LABEL_1471;
              }
              v1017 = 0;
              if ( v890 )
              {
                *(_DWORD *)v1028 = v1018;
                v1029 = GetProcessHeap();
                v1030 = HeapAlloc(v1029, 8u, v1018);
                if ( !v1030 )
                {
                  v1017 = -1073741801;
                  LODWORD(v890) = 0;
                  goto LABEL_1427;
                }
                v1028[1] = v1030;
                memcpy_0(v1030, v890, v1018);
                LODWORD(v890) = 0;
              }
              else
              {
                *(_DWORD *)v1028 = 0;
                v1028[1] = 0LL;
              }
              v1031 = v1496;
              if ( v1496 )
              {
                *((_DWORD *)v1028 + 4) = v1020;
                v1032 = GetProcessHeap();
                v1033 = HeapAlloc(v1032, 8u, v1020);
                if ( !v1033 )
                {
LABEL_1419:
                  v1017 = -1073741801;
                  goto LABEL_1427;
                }
                v1028[3] = v1033;
                v1017 = 0;
                memcpy_0(v1033, v1031, v1020);
              }
              else
              {
                *((_DWORD *)v1028 + 4) = 0;
                v1028[3] = 0LL;
              }
              v1034 = (const void *)v1484;
              if ( v1484 )
              {
                *((_DWORD *)v1028 + 8) = v1025;
                v1035 = GetProcessHeap();
                v1036 = HeapAlloc(v1035, 8u, v1025);
                if ( !v1036 )
                  goto LABEL_1419;
                v1028[5] = v1036;
                v1017 = 0;
                memcpy_0(v1036, v1034, v1025);
              }
              else
              {
                *((_DWORD *)v1028 + 8) = 0;
                v1028[5] = 0LL;
              }
              v1016 = v1028;
              v1028 = 0LL;
LABEL_1427:
              if ( v1028 )
              {
                v1037 = (void *)v1028[1];
                if ( v1037 )
                {
                  v1038 = GetProcessHeap();
                  HeapFree(v1038, 0, v1037);
                  v1028[1] = 0LL;
                }
                v1039 = (void *)v1028[3];
                if ( v1039 )
                {
                  v1040 = GetProcessHeap();
                  HeapFree(v1040, 0, v1039);
                  v1028[3] = 0LL;
                }
                v1041 = (void *)v1028[5];
                if ( v1041 )
                {
                  v1042 = GetProcessHeap();
                  HeapFree(v1042, 0, v1041);
                  v1028[5] = 0LL;
                }
                v1043 = GetProcessHeap();
                HeapFree(v1043, 0, v1028);
              }
              goto LABEL_1435;
            }
          }
        }
      }
    }
  }
LABEL_1523:
  v1125 = v1530;
  if ( v1530 )
  {
    v1126 = GetProcessHeap();
    HeapFree(v1126, 0, v1125);
  }
  v1127 = v1616;
  if ( v1616 )
  {
    v1128 = (void *)*((_QWORD *)v1616 + 1);
    if ( v1128 )
    {
      v1129 = GetProcessHeap();
      HeapFree(v1129, 0, v1128);
      v1127[1] = 0LL;
    }
    v1130 = (void *)v1127[3];
    if ( v1130 )
    {
      v1131 = GetProcessHeap();
      HeapFree(v1131, 0, v1130);
      v1127[3] = 0LL;
    }
    v1132 = (void *)v1127[5];
    if ( v1132 )
    {
      v1133 = GetProcessHeap();
      HeapFree(v1133, 0, v1132);
      v1127[5] = 0LL;
    }
    v1134 = GetProcessHeap();
    HeapFree(v1134, 0, v1127);
    v1616 = 0LL;
  }
  v1135 = (void *)v1488;
  if ( v1488 )
  {
    v1136 = GetProcessHeap();
    HeapFree(v1136, 0, v1135);
  }
  v1137 = (void *)v1489;
  if ( v1489 )
  {
    v1138 = GetProcessHeap();
    HeapFree(v1138, 0, v1137);
  }
  v1139 = v1528;
  if ( v1528 )
  {
    v1140 = (void *)*((_QWORD *)v1528 + 1);
    if ( v1140 )
    {
      v1141 = GetProcessHeap();
      HeapFree(v1141, 0, v1140);
      v1139[1] = 0LL;
    }
    v1142 = (void *)v1139[3];
    if ( v1142 )
    {
      v1143 = GetProcessHeap();
      HeapFree(v1143, 0, v1142);
      v1139[3] = 0LL;
    }
    v1144 = (void *)v1139[5];
    if ( v1144 )
    {
      v1145 = GetProcessHeap();
      HeapFree(v1145, 0, v1144);
      v1139[5] = 0LL;
    }
    v1146 = GetProcessHeap();
    HeapFree(v1146, 0, v1139);
  }
  v1147 = v1529;
  if ( v1529 )
  {
    v1148 = GetProcessHeap();
    HeapFree(v1148, 0, v1147);
  }
  if ( v13 < 0 )
    goto LABEL_1550;
  if ( v1544 )
  {
    if ( *(_QWORD *)&v1545[4] )
    {
      v1530 = *(void **)&v1545[4];
      v13 = RtlULongLongAdd(*(unsigned __int64 *)&v1545[4], 4LL, &v1530);
      if ( v13 < 0 )
      {
        v1149 = v1656;
        v1150 = v1719;
      }
      else
      {
        v1150 = (int *)v1530;
        v1656 = v1149;
        if ( !v1149 )
          v1150 = 0LL;
        v1719 = v1150;
      }
      if ( v13 < 0 )
        goto LABEL_1550;
      if ( v1149 != 4 )
        goto LABEL_1560;
      v1548 = *v1150;
    }
    else
    {
      v13 = -1073741811;
    }
    if ( v13 < 0 )
      goto LABEL_1550;
    v13 = v1548;
    if ( v1548 == -805306333 )
      v13 = -2147024774;
    v1548 = v13;
    if ( v13 != -2147024774 && v13 < 0 )
      goto LABEL_1550;
    if ( v1544 != 6 )
      goto LABEL_1549;
    if ( *(_QWORD *)&v1545[4] )
    {
      v1151 = *(_QWORD *)&v1545[4];
      ii = *(_QWORD *)&v1545[4];
      do
      {
        v13 = RtlULongLongAdd(v1151, 4LL, &ii);
        if ( v13 < 0 )
          goto LABEL_1578;
        v13 = RtlULongLongAdd(ii, v1152, &ii);
        if ( v13 < 0 )
          goto LABEL_1578;
        v1151 = ii;
      }
      while ( v1153 == -1 );
      v13 = RtlULongLongAdd(ii, 4LL, &ii);
      if ( v13 < 0 )
      {
LABEL_1578:
        v1154 = v1657;
        v1155 = v1720;
        goto LABEL_1579;
      }
      v1155 = (_QWORD *)ii;
      v1657 = v1154;
      if ( !v1154 )
        v1155 = 0LL;
      v1720 = v1155;
LABEL_1579:
      if ( v13 < 0 )
        goto LABEL_1550;
      if ( v1154 != 8 )
        goto LABEL_1560;
      v1725 = *v1155;
    }
    else
    {
      v13 = -1073741811;
    }
    if ( v13 < 0 )
      goto LABEL_1550;
    if ( *(_QWORD *)&v1545[4] )
    {
      v1156 = *(_QWORD *)&v1545[4];
      ii = *(_QWORD *)&v1545[4];
      do
      {
        v13 = RtlULongLongAdd(v1156, 4LL, &ii);
        if ( v13 < 0 )
          goto LABEL_1593;
        v13 = RtlULongLongAdd(ii, v1157, &ii);
        if ( v13 < 0 )
          goto LABEL_1593;
        v1156 = ii;
      }
      while ( (unsigned int)(v1158 + 1) < 2 );
      v13 = RtlULongLongAdd(ii, 4LL, &ii);
      if ( v13 < 0 )
      {
LABEL_1593:
        v1159 = v1658;
        v1160 = v1721;
        goto LABEL_1594;
      }
      v1160 = (_DWORD *)ii;
      v1658 = v1159;
      if ( !v1159 )
        v1160 = 0LL;
      v1721 = v1160;
LABEL_1594:
      if ( v13 < 0 )
        goto LABEL_1550;
      if ( v1159 != 4 )
        goto LABEL_1560;
      v1619 = *v1160;
    }
    else
    {
      v13 = -1073741811;
    }
    if ( v13 < 0 )
      goto LABEL_1550;
    if ( !*(_QWORD *)&v1545[4] )
    {
      v13 = -1073741811;
      goto LABEL_1550;
    }
    v1161 = *(_QWORD *)&v1545[4];
    ii = *(_QWORD *)&v1545[4];
    do
    {
      v13 = RtlULongLongAdd(v1161, 4LL, &ii);
      if ( v13 < 0 )
        goto LABEL_1608;
      v13 = RtlULongLongAdd(ii, v1162, &ii);
      if ( v13 < 0 )
        goto LABEL_1608;
      v1161 = ii;
    }
    while ( (unsigned int)(v1163 + 1) < 3 );
    v13 = RtlULongLongAdd(ii, 4LL, &ii);
    if ( v13 < 0 )
    {
LABEL_1608:
      v1165 = v1722;
      goto LABEL_1609;
    }
    v1165 = (const void *)ii;
    v1659 = v1164;
    if ( !v1164 )
      v1165 = 0LL;
    v1722 = v1165;
LABEL_1609:
    if ( v13 < 0 )
      goto LABEL_1550;
    v1166 = *(_QWORD *)&v1545[4];
    ii = *(_QWORD *)&v1545[4];
    do
    {
      v13 = RtlULongLongAdd(v1166, 4LL, &ii);
      if ( v13 < 0 )
        goto LABEL_1618;
      v13 = RtlULongLongAdd(ii, v1167, &ii);
      if ( v13 < 0 )
        goto LABEL_1618;
      v1166 = ii;
    }
    while ( (unsigned int)(v1168 + 1) < 4 );
    v13 = RtlULongLongAdd(ii, 4LL, &ii);
    if ( v13 < 0 )
    {
LABEL_1618:
      v1169 = v1638;
      v1170 = v1723;
      goto LABEL_1619;
    }
    v1170 = (_DWORD *)ii;
    v1638 = v1169;
    if ( !v1169 )
      v1170 = 0LL;
    v1723 = v1170;
LABEL_1619:
    if ( v13 >= 0 )
    {
      if ( v1169 != 4 )
        goto LABEL_1560;
      v1639 = *v1170;
    }
    if ( v13 < 0 )
      goto LABEL_1550;
    v1171 = *(unsigned int **)&v1545[4];
    ii = *(_QWORD *)&v1545[4];
    do
    {
      v1172 = *v1171;
      v13 = RtlULongLongAdd((unsigned __int64)v1171, 4LL, &ii);
      if ( v13 < 0 )
        goto LABEL_1631;
      v13 = RtlULongLongAdd(ii, v1172, &ii);
      if ( v13 < 0 )
        goto LABEL_1631;
      v1171 = (unsigned int *)ii;
    }
    while ( (unsigned int)(v1175 + 1) < 5 );
    v13 = RtlULongLongAdd(ii, 4LL, &ii);
    if ( v13 < 0 )
    {
LABEL_1631:
      v1176 = v1640;
      v1177 = v1724;
      goto LABEL_1632;
    }
    v1177 = (_DWORD *)ii;
    v1640 = v1176;
    if ( !v1176 )
      v1177 = 0LL;
    v1724 = v1177;
LABEL_1632:
    if ( v13 < 0 )
    {
      v1178 = v1606;
      goto LABEL_1636;
    }
    if ( v1176 == 4 )
    {
      v1178 = *v1177;
      v1606 = *v1177;
LABEL_1636:
      if ( v13 < 0 )
        goto LABEL_1550;
      if ( v1668 == v1725 )
      {
        v1612 = v1619;
        v1611 = v1173;
        v1550 = v1178;
        if ( v1173 > 4 || v1174 > 4 )
        {
          v13 = -2147024774;
        }
        else
        {
          memcpy_0((void *)pcchLength, v1165, v1174);
          if ( v1548 )
            v13 = v1548;
        }
        goto LABEL_1550;
      }
      goto LABEL_1549;
    }
LABEL_1560:
    v13 = -1073741789;
    goto LABEL_1550;
  }
LABEL_1549:
  v13 = -1073425151;
LABEL_1550:
  v736 = v1485;
  v737 = (void *)nn;
LABEL_1050:
  v767 = *(void **)&v1493[4];
  *(_DWORD *)v1493 = 0;
  v1492 = 0;
  if ( *(_QWORD *)&v1493[4] )
  {
    v768 = GetProcessHeap();
    HeapFree(v768, 0, v767);
    *(_QWORD *)&v1493[4] = 0LL;
  }
  v769 = *(void **)&v1545[4];
  *(_DWORD *)v1545 = 0;
  v1544 = 0;
  if ( *(_QWORD *)&v1545[4] )
  {
    v770 = GetProcessHeap();
    HeapFree(v770, 0, v769);
    *(_QWORD *)&v1545[4] = 0LL;
  }
  if ( v736 )
  {
    v771 = GetProcessHeap();
    HeapFree(v771, 0, v736);
  }
  if ( v737 )
  {
    v772 = GetProcessHeap();
    HeapFree(v772, 0, v737);
  }
  if ( v13 < 0 )
  {
LABEL_2031:
    v1185 = v1558;
    goto LABEL_2032;
  }
  if ( v1550 )
  {
    v1516 = 0;
    memset(v1517, 0, sizeof(v1517));
    v773 = 0LL;
    v774 = 0LL;
    memset(v1581, 0, sizeof(v1581));
    v1580 = 0;
    v1558 = 0;
    v1726 = &unk_1806BB0A0;
    v1669 = 160LL;
    v775 = GetProcessHeap();
    v776 = HeapAlloc(v775, 8u, 0xA0uLL);
    v777 = v776;
    if ( !v776 )
      goto LABEL_1645;
    memcpy_0(v776, v1726, v1669);
    v778 = (unsigned int)v1669;
    v773 = v777;
    v1485 = v777;
    v1670 = 8LL;
    v1727 = &unk_1806BB090;
    v779 = GetProcessHeap();
    v780 = HeapAlloc(v779, 8u, 8uLL);
    v781 = v780;
    if ( !v780 )
      goto LABEL_1645;
    memcpy_0(v780, v1727, v1670);
    v782 = v1670;
    v774 = v781;
    ii = (SIZE_T)v781;
    v1728 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v1484) < 0 )
      goto LABEL_1644;
    v1551 = v1484;
    if ( (int)RtlUIntAdd(0, v1484, &dwBytes) < 0 )
      goto LABEL_1644;
    if ( (int)RtlUIntAdd(v783, v778, &v1484) < 0 )
      goto LABEL_1644;
    v1551 = v1484;
    v784 = RtlUIntAdd(dwBytes, v1484, &dwBytes);
    if ( (v786 | v784) < 0 )
      goto LABEL_1644;
    if ( (int)RtlUIntAdd(v785, v782, &v1484) < 0 )
      goto LABEL_1644;
    v1551 = v1484;
    v787 = RtlUIntAdd(dwBytes, v1484, &dwBytes);
    if ( (v789 | v787) < 0 )
      goto LABEL_1644;
    if ( (int)RtlUIntAdd(v788, 8, &v1484) < 0 )
      goto LABEL_1644;
    v1551 = v1484;
    v790 = RtlUIntAdd(dwBytes, v1484, &dwBytes);
    if ( (v791 | v790) < 0 )
      goto LABEL_1644;
    *(_DWORD *)v1517 = dwBytes;
    v792 = dwBytes;
    v793 = GetProcessHeap();
    v794 = HeapAlloc(v793, 8u, v792);
    v795 = 0LL;
    if ( !v794 )
      goto LABEL_1644;
    *(_QWORD *)&v1517[4] = v794;
    v1516 = 0;
    v1607 = 4;
    if ( &v1607 )
    {
      v796 = RtlULongLongAdd((unsigned __int64)v794, 4LL, &v1503);
      if ( v796 < 0 )
        goto LABEL_1644;
      if ( v797 + 2 > (_DWORD *)((char *)v797 + *(unsigned int *)v1517) )
        goto LABEL_1697;
      v798 = v1503;
      *v797 = 4;
      *v798 = v1607;
      ++v1516;
    }
    else
    {
      v796 = -1073741811;
    }
    if ( v796 < 0 )
      goto LABEL_1644;
    if ( (_DWORD)v778 )
    {
      if ( *(_QWORD *)&v1517[4] == v795 )
      {
        if ( (int)RtlUIntAdd(4u, v778, &v1484) < 0 )
          goto LABEL_1644;
        v1660 = v1484;
        if ( (int)RtlUIntAdd(*(unsigned int *)v1517, v1484, v1517) < 0 )
          goto LABEL_1644;
        ++v1516;
LABEL_1670:
        if ( !v782 )
        {
          v1197 = -1073741811;
LABEL_1683:
          v1192 = 0;
          if ( v1197 < 0 )
            goto LABEL_1697;
          v1193 = 4LL;
LABEL_1685:
          v1671 = v1728;
          if ( &v1671 )
          {
            if ( !*(_QWORD *)&v1517[4] )
            {
              if ( (int)RtlUIntAdd(v1193, 8, &v1484) >= 0 )
              {
                v1622 = v1484;
                if ( (int)RtlUIntAdd(*(unsigned int *)v1517, v1484, v1517) >= 0 )
                {
                  ++v1516;
LABEL_1700:
                  if ( (int)RtlUIntAdd(v1193, v1193, &v1484) >= 0 )
                  {
                    v1623 = v1484;
                    LODWORD(v1497) = v1484;
                    if ( (int)RtlUIntAdd(v1206, 8, &v1484) >= 0 )
                    {
                      v1623 = v1484;
                      if ( (int)RtlUIntAdd(v1207, v1484, &v1497) >= 0 )
                      {
                        v1530 = 0LL;
                        v1489 = 0LL;
                        v1208 = 0LL;
                        v1523 = 0;
                        v1209 = 0;
                        v1528 = 0LL;
                        v1529 = 0LL;
                        v1538 = 0;
                        v1617 = 0LL;
                        v1488 = 0LL;
                        LODWORD(v1484) = 0;
                        v1672 = __rdtsc();
                        v1536 = 8;
                        v1210 = RtlUIntAdd(8u, *(int *)v1517, &v1536);
                        if ( v1210 >= 0 )
                        {
                          v1211 = (v1536 + 7) & 0xFFFFFFF8;
                          if ( v1211 >= v1536 )
                          {
                            v1536 = (v1536 + 7) & 0xFFFFFFF8;
                            v1212 = v1211;
                            v1213 = GetProcessHeap();
                            v1214 = (char *)HeapAlloc(v1213, 8u, v1212);
                            v1215 = v1214;
                            if ( v1214 )
                            {
                              v1496 = v1214;
                              *(_DWORD *)v1214 = v1516;
                              v1210 = RtlULongLongAdd((unsigned __int64)v1214, 4LL, &v1496);
                              if ( v1210 >= 0 )
                              {
                                v1217 = v1496;
                                *(_DWORD *)v1496 = *(_DWORD *)v1517;
                                v1210 = RtlULongLongAdd((unsigned __int64)v1217, v1216, &v1496);
                                if ( v1210 >= 0 )
                                {
                                  *(_QWORD *)&v1215[v1536 - 8] = v1672;
                                  memcpy_0(v1496, *(const void **)&v1517[4], *(unsigned int *)v1517);
                                  v1209 = v1536;
                                  v1208 = v1215;
                                  v1530 = v1215;
                                  v1215 = 0LL;
                                }
                              }
                              if ( v1215 )
                              {
                                v1218 = GetProcessHeap();
                                HeapFree(v1218, 0, v1215);
                              }
                            }
                            else
                            {
                              v1210 = -1073741801;
                            }
                          }
                          else
                          {
                            v1210 = -1073741675;
                          }
                        }
                        v1219 = v1210 | 0x10000000;
                        if ( v1219 < 0 )
                          goto LABEL_1987;
                        v1730 = 0LL;
                        v1220 = 0LL;
                        v1731 = 0LL;
                        v1732 = 0LL;
                        v1733 = 0LL;
                        v1648 = 0LL;
                        v1729 = 0LL;
                        v1502 = 0LL;
                        if ( v1208 )
                        {
                          v1222 = v1209;
                          v1496 = (void *)v1209;
                          if ( v1209
                            && (nn = v1209 + 8LL,
                                v1520 = DirectUI::HAlloc((DirectUI *)nn),
                                (v1223 = (char *)v1520) != 0LL) )
                          {
                            v1224 = 0;
                            for ( mm = 0LL; mm < v1209; ++mm )
                              v1224 ^= v1208[mm];
                            v1512 = 0;
                            v1226 = 0;
                            v1491 = 0;
                            v1227 = -1;
                            v1507 = -1;
                            v1228 = (unsigned __int8 *)v1208;
                            v1229 = v1520;
                            v1230 = 0;
                            v1231 = v1209 & 7;
                            if ( (v1209 & 7) != 0 )
                            {
                              v1491 = 0;
                              v1232 = 0;
                              v1233 = 0;
                              v1234 = 56;
                              do
                              {
                                v1235 = *v1228;
                                if ( v1233 >= 4 )
                                  v1230 |= v1235 << v1234;
                                else
                                  v1232 |= v1235 << (v1234 - 32);
                                ++v1228;
                                ++v1233;
                                v1234 -= 8;
                              }
                              while ( v1233 < v1231 );
                              v1491 = v1232;
                              v1226 = v1232 ^ 0xB17A307A;
                              v1236 = v1230 ^ 0x42F6B18D;
                              v1512 = v1232 ^ 0xB17A307A;
                              v1237 = 0;
                              v1507 = v1230 ^ 0x42F6B18D;
                              if ( (v1222 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v1237 >= 4 )
                                  {
                                    v1236 = __ROL4__(v1236, 8);
                                    *v1229 = v1236;
                                  }
                                  else
                                  {
                                    v1226 = __ROL4__(v1226, 8);
                                    *v1229 = v1226;
                                  }
                                  ++v1229;
                                  ++v1237;
                                }
                                while ( v1237 < v1231 );
                                v1226 = v1512;
                                v1236 = v1507;
                              }
                              v1238 = v1231 - 4;
                              if ( v1238 <= 0 )
                              {
                                v1227 = 0;
                                v1507 = 0;
                                if ( v1238 < 0 )
                                {
                                  v1226 = v1226 >> (-8 * v1238) << (-8 * v1238);
                                  v1512 = v1226;
                                }
                              }
                              else
                              {
                                v1227 = v1236 >> (8 * (4 - v1238)) << (8 * (4 - v1238));
                                v1507 = v1227;
                              }
                            }
                            v1239 = v1222 >> 3;
                            if ( v1222 >> 3 )
                            {
                              v1240 = v1491;
                              v1241 = v1229 + 7;
                              v1242 = v1228 + 2;
                              do
                              {
                                v1243 = *(v1242 - 1) | (*(v1242 - 2) << 8);
                                v1244 = v1242[2] << 8;
                                v1245 = *v1242;
                                v1242 += 8;
                                v1246 = *(v1242 - 7) | ((v1245 | (v1243 << 8)) << 8);
                                v1247 = *(v1242 - 3) | ((*(v1242 - 4) | ((*(v1242 - 5) | v1244) << 8)) << 8);
                                v1248 = v1247 ^ v1227;
                                v1249 = v1226 ^ v1246 ^ (v1248 - 19032) ^ 0xC81ECB17;
                                v1250 = (__ROR4__(v1249, 7) + 45493 * __ROR4__(v1226 ^ v1246 ^ (v1248 - 19032), 15)) ^ v1248;
                                v1251 = (51991 * __ROR4__(v1250 - 1313519016, 9) - __ROR4__(v1250, 10)) ^ v1249;
                                v1252 = (__ROL4__(v1251, 5) + 51230 * __ROL4__(v1251 ^ 0xCB17, 4)) ^ v1250;
                                v1253 = (-937506025 - (v1252 ^ 0xB1B54A58)) ^ v1251;
                                v1254 = (45493 * (v1253 - 19032) - (v1253 >> 6)) ^ v1252;
                                v1255 = (19032 * (__ROR4__(v1254, 15) ^ 0xCB17)) ^ v1253;
                                v1256 = (51991 * (__ROR4__(~v1255, 3) + 51230)) ^ v1254;
                                v1257 = (v1256 + 937486993) ^ v1255;
                                v1258 = (45493 * (v1257 ^ 0xC81E)) ^ __ROR4__(v1257, 10) ^ v1256;
                                v1259 = __ROR4__(v1258, 3) ^ (51991 * __ROL4__(v1258 ^ 0x4A58, 6)) ^ v1257;
                                v1260 = (19032 * (__ROR4__(v1259, 15) - 51230)) ^ v1258;
                                v1261 = (v1260 >> 15) ^ (19032 * __ROL4__(v1260 - 51991, 3)) ^ (v1260 >> 1) ^ (19032 * (v1260 ^ 0xC81E)) ^ v1259;
                                v1262 = (45493 * (v1261 - 51991) - (v1261 >> 13)) ^ v1260;
                                v1263 = __ROR4__(v1262, 11) ^ (51991 * __ROR4__(-1313519016 - v1262, 9)) ^ v1261;
                                v1264 = (v1263 + 1313467786) ^ v1262;
                                v1265 = (19032 * (v1264 ^ 0xB1B5) - __ROR4__(v1264, 7)) ^ v1263;
                                v1266 = (45493 * __ROL4__(v1265 ^ 0xC81E, 4) - __ROR4__(v1265, 16)) ^ v1264;
                                v1267 = (__ROR4__(v1266, 4) + 51991 * __ROR4__(-1313519016 - v1266, 10)) ^ v1265;
                                v1268 = __ROR4__(v1267, 9) ^ (51230 * __ROR4__(v1267 + 1313519016, 4)) ^ v1266;
                                v1269 = (19032 * __ROL4__(v1268 ^ 0xC81ECB17, 8) - __ROL4__(v1268, 2)) ^ v1267;
                                v1270 = (45493 * __ROR4__(-937506025 - v1269, 11) - __ROR4__(v1269, 12)) ^ v1268;
                                v1271 = (v1270 >> 8) ^ (51991 * (v1270 ^ 0xB1B5)) ^ v1269;
                                v1512 = v1240 ^ v1271;
                                v1240 = v1246;
                                v1507 = v1230 ^ v1271 ^ v1270 ^ 0x79AB814F;
                                v1230 = v1247;
                                *(v1241 - 4) = v1512;
                                v1512 = __ROR4__(v1512, 8);
                                *v1241 = v1507;
                                v1241 += 8;
                                v1507 = __ROR4__(v1507, 8);
                                *(v1241 - 13) = v1512;
                                v1512 = __ROR4__(v1512, 8);
                                *(v1241 - 9) = v1507;
                                v1507 = __ROR4__(v1507, 8);
                                *(v1241 - 14) = v1512;
                                v1512 = __ROR4__(v1512, 8);
                                *(v1241 - 10) = v1507;
                                v1507 = __ROR4__(v1507, 8);
                                *(v1241 - 15) = v1512;
                                *(v1241 - 11) = v1507;
                                v1226 = __ROR4__(v1512, 8);
                                v1227 = __ROR4__(v1507, 8);
                                v1512 = v1226;
                                v1507 = v1227;
                                --v1239;
                              }
                              while ( v1239 );
                              v1220 = (_QWORD *)v1502;
                              v1222 = (unsigned __int64)v1496;
                              v1223 = (char *)v1520;
                            }
                            *(_QWORD *)&v1223[v1222] = v1224;
                            v1272 = nn;
                            v1729 = nn;
                            v1648 = v1223;
                            v1730 = &qword_1806BB098;
                            v1731 = 8LL;
                            v1733 = 160LL;
                            v1732 = xmmword_1806BAFF0;
                            v1273 = GetProcessHeap();
                            v1274 = HeapAlloc(v1273, 8u, 0x30uLL);
                            LODWORD(v1208) = 0;
                            v1275 = v1274;
                            if ( v1274 )
                            {
                              *v1274 = v1272;
                              v1276 = GetProcessHeap();
                              v1277 = HeapAlloc(v1276, 8u, v1272);
                              if ( !v1277 )
                                goto LABEL_1743;
                              *((_QWORD *)v1275 + 1) = v1277;
                              memcpy_0(v1277, v1223, v1272);
                              v1275[4] = 160;
                              v1278 = GetProcessHeap();
                              v1279 = HeapAlloc(v1278, 8u, 0xA0uLL);
                              if ( !v1279 )
                                goto LABEL_1743;
                              *((_QWORD *)v1275 + 3) = v1279;
                              *v1279 = xmmword_1806BAFF0[0];
                              v1279[1] = xmmword_1806BAFF0[1];
                              v1279[2] = xmmword_1806BAFF0[2];
                              v1279[3] = xmmword_1806BAFF0[3];
                              v1279[4] = xmmword_1806BAFF0[4];
                              v1279[5] = xmmword_1806BAFF0[5];
                              v1279[6] = xmmword_1806BAFF0[6];
                              v1279[7] = xmmword_1806BAFF0[7];
                              v1279[8] = xmmword_1806BAFF0[8];
                              v1279[9] = xmmword_1806BAFF0[9];
                              v1275[8] = 8;
                              v1280 = GetProcessHeap();
                              v1281 = HeapAlloc(v1280, 8u, 8uLL);
                              if ( v1281 )
                              {
                                *((_QWORD *)v1275 + 5) = v1281;
                                v1220 = v1275;
                                *v1281 = qword_1806BB098;
                                v1221 = 0;
                                v1275 = 0LL;
                              }
                              else
                              {
LABEL_1743:
                                v1221 = -1073741801;
                              }
                              if ( v1275 )
                              {
                                v1282 = (void *)*((_QWORD *)v1275 + 1);
                                if ( v1282 )
                                {
                                  v1283 = GetProcessHeap();
                                  HeapFree(v1283, 0, v1282);
                                  *((_QWORD *)v1275 + 1) = 0LL;
                                }
                                v1284 = (void *)*((_QWORD *)v1275 + 3);
                                if ( v1284 )
                                {
                                  v1285 = GetProcessHeap();
                                  HeapFree(v1285, 0, v1284);
                                  *((_QWORD *)v1275 + 3) = 0LL;
                                }
                                v1286 = (void *)*((_QWORD *)v1275 + 5);
                                if ( v1286 )
                                {
                                  v1287 = GetProcessHeap();
                                  HeapFree(v1287, 0, v1286);
                                  *((_QWORD *)v1275 + 5) = 0LL;
                                }
                                v1288 = GetProcessHeap();
                                HeapFree(v1288, 0, v1275);
                              }
                            }
                            else
                            {
                              v1221 = -1073741801;
                            }
                            if ( v1221 >= 0 )
                            {
                              v1617 = v1220;
                              v1220 = 0LL;
                            }
                          }
                          else
                          {
                            v1221 = -1073741823;
                            LODWORD(v1208) = 0;
                          }
                          v1289 = v1648;
                          if ( v1648 )
                          {
                            v1290 = GetProcessHeap();
                            HeapFree(v1290, 0, v1289);
                            v1648 = 0LL;
                          }
                          if ( v1220 )
                          {
                            v1291 = (void *)v1220[1];
                            if ( v1291 )
                            {
                              v1292 = GetProcessHeap();
                              HeapFree(v1292, 0, v1291);
                              v1220[1] = 0LL;
                            }
                            v1293 = (void *)v1220[3];
                            if ( v1293 )
                            {
                              v1294 = GetProcessHeap();
                              HeapFree(v1294, 0, v1293);
                              v1220[3] = 0LL;
                            }
                            v1295 = (void *)v1220[5];
                            if ( v1295 )
                            {
                              v1296 = GetProcessHeap();
                              HeapFree(v1296, 0, v1295);
                              v1220[5] = 0LL;
                            }
                            v1297 = GetProcessHeap();
                            HeapFree(v1297, 0, v1220);
                          }
                          v1192 = v1484;
                        }
                        else
                        {
                          v1221 = -1073741811;
                        }
                        v1219 = v1221 | 0x10000000;
                        if ( v1219 < 0 )
                          goto LABEL_1987;
                        v1298 = (const void **)v1617;
                        LODWORD(dwBytes) = 4;
                        v1299 = RtlUIntAdd(4u, *(_DWORD *)v1617, &dwBytes);
                        if ( v1299 < 0
                          || (v1299 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1299 < 0)
                          || (v1299 = RtlUIntAdd(dwBytes, *((_DWORD *)v1298 + 4), &dwBytes), v1299 < 0)
                          || (v1299 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1299 < 0) )
                        {
                          v1300 = v1552;
                        }
                        else
                        {
                          v1299 = RtlUIntAdd(dwBytes, *((_DWORD *)v1298 + 8), &dwBytes);
                          v1300 = v1552;
                          if ( v1299 >= 0 )
                            v1300 = dwBytes;
                          v1552 = v1300;
                        }
                        if ( v1299 >= 0 )
                        {
                          v1301 = v1300;
                          v1302 = GetProcessHeap();
                          v1303 = HeapAlloc(v1302, 8u, v1301);
                          v1304 = v1303;
                          if ( v1303 )
                          {
                            nn = (SIZE_T)v1303;
                            *v1303 = *(_DWORD *)v1298;
                            v1299 = RtlULongLongAdd((unsigned __int64)v1303, 4LL, &nn);
                            if ( v1299 >= 0 )
                            {
                              memcpy_0((void *)nn, v1298[1], *(unsigned int *)v1298);
                              v1299 = RtlULongLongAdd(nn, *(unsigned int *)v1298, &nn);
                              if ( v1299 >= 0 )
                              {
                                v1305 = nn;
                                *(_DWORD *)nn = *((_DWORD *)v1298 + 4);
                                v1299 = RtlULongLongAdd(v1305, 4LL, &nn);
                                if ( v1299 >= 0 )
                                {
                                  memcpy_0((void *)nn, v1298[3], *((unsigned int *)v1298 + 4));
                                  v1299 = RtlULongLongAdd(nn, *((unsigned int *)v1298 + 4), &nn);
                                  if ( v1299 >= 0 )
                                  {
                                    v1306 = nn;
                                    *(_DWORD *)nn = *((_DWORD *)v1298 + 8);
                                    v1299 = RtlULongLongAdd(v1306, 4LL, &nn);
                                    if ( v1299 >= 0 )
                                    {
                                      memcpy_0((void *)nn, v1298[5], *((unsigned int *)v1298 + 8));
                                      v1299 = RtlULongLongAdd(nn, *((unsigned int *)v1298 + 8), &nn);
                                      if ( v1299 >= 0 )
                                      {
                                        v1192 = v1552;
                                        v1488 = (size_t)v1304;
                                        v1304 = 0LL;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v1304 )
                            {
                              v1307 = GetProcessHeap();
                              HeapFree(v1307, 0, v1304);
                            }
                          }
                          else
                          {
                            v1299 = -1073741801;
                          }
                        }
                        v1219 = v1299 | 0x10000000;
                        if ( v1219 < 0 )
                          goto LABEL_1987;
                        v1308 = 0;
                        v1734 = 0LL;
                        v1625 = 0;
                        v1624 = 0;
                        v1735 = 0LL;
                        v1553 = 8;
                        v1309 = RtlUIntAdd(8u, (int)v1497, &v1553);
                        v1219 = v1309 | 0x10000000;
                        if ( v1309 >= 0 )
                        {
                          v1311 = (v1553 + 7) & 0xFFFFFFF8;
                          if ( v1311 >= v1553 )
                          {
                            v1608 = (v1553 + 7) & 0xFFFFFFF8;
                            v1312 = RtlUIntAdd(v1311, v1310, &v1608);
                            v1313 = v1609;
                            v1219 = v1312;
                            if ( v1312 >= 0 )
                              v1313 = v1608;
                            v1609 = v1313;
                          }
                          else
                          {
                            v1219 = -1073741675;
                          }
                          if ( v1219 < 0 )
                            goto LABEL_1987;
                          if ( !*(_QWORD *)&v1517[4] || v1516 <= 1 )
                            goto LABEL_1799;
                          v1314 = *(unsigned int **)&v1517[4];
                          nn = *(_QWORD *)&v1517[4];
                          while ( 1 )
                          {
                            v1315 = *v1314;
                            v1219 = RtlULongLongAdd((unsigned __int64)v1314, 4LL, &nn);
                            if ( v1219 < 0 )
                              break;
                            v1219 = RtlULongLongAdd(nn, v1315, &nn);
                            if ( v1219 < 0 )
                              break;
                            v1314 = (unsigned int *)nn;
                            if ( v1316 != -1 )
                            {
                              v1219 = RtlULongLongAdd(nn, 4LL, &nn);
                              if ( v1219 >= 0 )
                              {
                                v1318 = nn;
                                v1624 = v1317;
                                if ( !v1317 )
                                  v1318 = 0LL;
                                v1734 = v1318;
                              }
                              break;
                            }
                          }
                          if ( v1219 < 0 )
                            goto LABEL_1987;
                          if ( v1516 > 2 )
                          {
                            v1319 = *(unsigned int **)&v1517[4];
                            nn = *(_QWORD *)&v1517[4];
                            while ( 1 )
                            {
                              v1320 = *v1319;
                              v1219 = RtlULongLongAdd((unsigned __int64)v1319, 4LL, &nn);
                              if ( v1219 < 0 )
                                break;
                              v1219 = RtlULongLongAdd(nn, v1320, &nn);
                              if ( v1219 < 0 )
                                break;
                              v1319 = (unsigned int *)nn;
                              if ( (unsigned int)(v1322 + 1) >= 2 )
                              {
                                v1219 = RtlULongLongAdd(nn, 4LL, &nn);
                                if ( v1219 >= 0 )
                                {
                                  v1324 = nn;
                                  v1308 = v1323;
                                  if ( !v1323 )
                                    v1324 = 0LL;
                                  v1625 = v1323;
                                  v1735 = v1324;
                                }
                                break;
                              }
                            }
                            if ( v1219 < 0 )
                              goto LABEL_1987;
                            LODWORD(dwBytes) = 4;
                            v1219 = RtlUIntAdd(4u, v1321, &dwBytes);
                            if ( v1219 < 0
                              || (v1219 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1219 < 0)
                              || (v1219 = RtlUIntAdd(dwBytes, v1325, &dwBytes), v1219 < 0)
                              || (v1219 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1219 < 0) )
                            {
                              v1326 = v1610;
                            }
                            else
                            {
                              v1219 = RtlUIntAdd(dwBytes, v1308, &dwBytes);
                              v1326 = v1610;
                              if ( v1219 >= 0 )
                                v1326 = dwBytes;
                              v1610 = v1326;
                            }
                            if ( v1219 < 0 )
                              goto LABEL_1987;
                            if ( v1326 > 0x400000 )
                            {
                              v1219 = -2147418113;
LABEL_1987:
                              v1443 = v1530;
                              if ( v1530 )
                              {
                                v1444 = GetProcessHeap();
                                HeapFree(v1444, 0, v1443);
                              }
                              v1445 = v1617;
                              if ( v1617 )
                              {
                                v1446 = (void *)*((_QWORD *)v1617 + 1);
                                if ( v1446 )
                                {
                                  v1447 = GetProcessHeap();
                                  HeapFree(v1447, 0, v1446);
                                  v1445[1] = 0LL;
                                }
                                v1448 = (void *)v1445[3];
                                if ( v1448 )
                                {
                                  v1449 = GetProcessHeap();
                                  HeapFree(v1449, 0, v1448);
                                  v1445[3] = 0LL;
                                }
                                v1450 = (void *)v1445[5];
                                if ( v1450 )
                                {
                                  v1451 = GetProcessHeap();
                                  HeapFree(v1451, 0, v1450);
                                  v1445[5] = 0LL;
                                }
                                v1452 = GetProcessHeap();
                                HeapFree(v1452, 0, v1445);
                                v1617 = 0LL;
                              }
                              v1453 = (void *)v1488;
                              if ( v1488 )
                              {
                                v1454 = GetProcessHeap();
                                HeapFree(v1454, 0, v1453);
                              }
                              v1455 = (void *)v1489;
                              if ( v1489 )
                              {
                                v1456 = GetProcessHeap();
                                HeapFree(v1456, 0, v1455);
                              }
                              v1457 = v1528;
                              if ( v1528 )
                              {
                                v1458 = (void *)*((_QWORD *)v1528 + 1);
                                if ( v1458 )
                                {
                                  v1459 = GetProcessHeap();
                                  HeapFree(v1459, 0, v1458);
                                  v1457[1] = 0LL;
                                }
                                v1460 = (void *)v1457[3];
                                if ( v1460 )
                                {
                                  v1461 = GetProcessHeap();
                                  HeapFree(v1461, 0, v1460);
                                  v1457[3] = 0LL;
                                }
                                v1462 = (void *)v1457[5];
                                if ( v1462 )
                                {
                                  v1463 = GetProcessHeap();
                                  HeapFree(v1463, 0, v1462);
                                  v1457[5] = 0LL;
                                }
                                v1464 = GetProcessHeap();
                                HeapFree(v1464, 0, v1457);
                              }
                              v1465 = v1529;
                              if ( v1529 )
                              {
                                v1466 = GetProcessHeap();
                                HeapFree(v1466, 0, v1465);
                              }
                              if ( v1219 >= 0 )
                              {
                                if ( v1580 )
                                {
                                  v1467 = *(unsigned int **)&v1581[4];
                                  if ( *(_QWORD *)&v1581[4] )
                                  {
                                    v1530 = *(void **)&v1581[4];
                                    if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1581[4], 4LL, &v1530) >= 0 )
                                    {
                                      v1471 = (int *)v1530;
                                      v1741 = v1469;
                                      if ( !v1469 )
                                        v1471 = 0LL;
                                      v1757 = v1471;
                                      if ( v1469 == (_DWORD)v1470 )
                                      {
                                        v1558 = *v1471;
                                        if ( v1558 >= 0 && v1468 > 1 )
                                        {
                                          for ( nn = (SIZE_T)v1467;
                                                (int)RtlULongLongAdd((unsigned __int64)v1467, v1470, &nn) >= 0
                                             && (int)RtlULongLongAdd(nn, *v1467, &nn) >= 0;
                                                v1467 = (unsigned int *)nn )
                                          {
                                            if ( v1472 != -1 )
                                            {
                                              if ( (int)RtlULongLongAdd(nn, v1470, &nn) >= 0 )
                                              {
                                                v1474 = (_QWORD *)nn;
                                                v1742 = v1473;
                                                if ( !v1473 )
                                                  v1474 = 0LL;
                                                v1762 = v1474;
                                                if ( v1473 == 8 )
                                                  v1759 = *v1474;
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
                              v773 = v1485;
                              v774 = (void *)ii;
                              goto LABEL_1645;
                            }
                            v1523 = v1326;
                          }
                          else
                          {
LABEL_1799:
                            v1219 = -1073741811;
                          }
                        }
                        if ( v1219 < 0 )
                          goto LABEL_1987;
                        v1327 = v1523;
                        v1328 = 0;
                        v1329 = GetProcessHeap();
                        v1330 = (unsigned int *)HeapAlloc(v1329, 8u, v1327);
                        if ( v1330 )
                        {
                          v1331 = v1330;
                          v1489 = (size_t)v1330;
                        }
                        else
                        {
                          v1331 = (unsigned int *)v1489;
                          v1328 = -1073741801;
                        }
                        v1219 = v1328 | 0x10000000;
                        if ( v1219 < 0 )
                          goto LABEL_1987;
                        if ( !v1488 || !v1331 )
                        {
                          v1219 = -2147024809;
                          goto LABEL_1987;
                        }
                        v1754[0] = v1488;
                        v1756 = v1523;
                        v1755 = v1192;
                        v1754[1] = v1331;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1736)
                          && (v1334 = GetProcAddress(v1736, "NtQuerySystemInformation")) != 0LL )
                        {
                          v1335 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1334)(134LL, v1754);
                          v1333 = v1523;
                          v1219 = v1335 | 0x10000000;
                          if ( v1335 >= 0 )
                            v1333 = v1756;
                          v1523 = v1333;
                        }
                        else
                        {
                          v1332 = GetLastError();
                          v1219 = v1332;
                          if ( v1332 > 0 )
                            v1219 = (unsigned __int16)v1332 | 0x80070000;
                          if ( v1219 >= 0 )
                            v1219 = -2147467259;
                          v1333 = v1523;
                        }
                        if ( v1219 == -805306333 )
                        {
                          v1219 = -2147024774;
                          goto LABEL_1987;
                        }
                        if ( v1219 < 0 )
                          goto LABEL_1987;
                        v1336 = 0LL;
                        if ( v1333 < 4 )
                        {
                          v1337 = -1073741762;
                          goto LABEL_1910;
                        }
                        v1338 = *v1331;
                        v1339 = v1331 + 1;
                        if ( v1331 + 1 < v1331 )
                          goto LABEL_1908;
                        if ( v1333 - 4 < (unsigned int)v1338 )
                        {
LABEL_1857:
                          v1337 = -1073741762;
LABEL_1909:
                          LODWORD(v1208) = 0;
                          goto LABEL_1910;
                        }
                        v1340 = (unsigned int *)((char *)v1339 + v1338);
                        v1496 = (char *)v1339 + v1338;
                        if ( (unsigned int *)((char *)v1339 + v1338) < v1339 || (unsigned int)(v1338 + 4) < 4 )
                          goto LABEL_1908;
                        if ( v1333 - ((_DWORD)v1338 + 4) < 4 )
                          goto LABEL_1857;
                        v1341 = *v1340;
                        v1342 = v1340 + 1;
                        if ( v1340 + 1 < v1340 )
                          goto LABEL_1908;
                        v1343 = v1338 + 8;
                        if ( (int)v1338 + 8 < (unsigned int)(v1338 + 4) )
                          goto LABEL_1908;
                        if ( v1333 - v1343 < (unsigned int)v1341 )
                          goto LABEL_1857;
                        v1344 = (unsigned int *)((char *)v1342 + v1341);
                        if ( (unsigned int *)((char *)v1342 + v1341) < v1342 )
                          goto LABEL_1908;
                        v1345 = v1341 + v1343;
                        if ( (unsigned int)v1341 + v1343 < v1343 )
                          goto LABEL_1908;
                        if ( v1333 - v1345 < 4 )
                          goto LABEL_1857;
                        v1346 = *v1344;
                        nn = (SIZE_T)(v1344 + 1);
                        if ( v1344 + 1 < v1344 )
                          goto LABEL_1908;
                        v1347 = v1345 + 4;
                        if ( v1345 + 4 < v1345 )
                          goto LABEL_1908;
                        if ( v1333 - v1347 < (unsigned int)v1346 )
                          goto LABEL_1857;
                        if ( (unsigned int)v1346 + v1347 < v1347 )
                        {
LABEL_1908:
                          v1337 = -1073741675;
                          goto LABEL_1909;
                        }
                        if ( v1333 != (_DWORD)v1346 + v1347 || (unsigned int)(v1338 + v1346 + v1341) + 12LL != v1333 )
                          goto LABEL_1857;
                        v1348 = GetProcessHeap();
                        v1349 = HeapAlloc(v1348, 8u, 0x30uLL);
                        if ( !v1349 )
                        {
                          v1337 = -1073741801;
                          LODWORD(v1208) = 0;
LABEL_1898:
                          if ( v1337 >= 0 )
                          {
                            v1528 = v1336;
                            v1336 = 0LL;
                          }
                          if ( v1336 )
                          {
                            v1364 = (void *)v1336[1];
                            if ( v1364 )
                            {
                              v1365 = GetProcessHeap();
                              HeapFree(v1365, 0, v1364);
                              v1336[1] = 0LL;
                            }
                            v1366 = (void *)v1336[3];
                            if ( v1366 )
                            {
                              v1367 = GetProcessHeap();
                              HeapFree(v1367, 0, v1366);
                              v1336[3] = 0LL;
                            }
                            v1368 = (void *)v1336[5];
                            if ( v1368 )
                            {
                              v1369 = GetProcessHeap();
                              HeapFree(v1369, 0, v1368);
                              v1336[5] = 0LL;
                            }
                            v1370 = GetProcessHeap();
                            HeapFree(v1370, 0, v1336);
                          }
LABEL_1910:
                          v1219 = v1337 | 0x10000000;
                          if ( v1219 < 0 )
                            goto LABEL_1987;
                          v1371 = 0LL;
                          v1577 = 0LL;
                          v1372 = 0;
                          v1673 = 0LL;
                          LODWORD(v1484) = 0;
                          if ( !v1528
                            || (v1373 = (unsigned __int8 *)*((_QWORD *)v1528 + 1), (v1520 = v1373) == 0LL)
                            || !*(_DWORD *)v1528 )
                          {
                            v1372 = -1073741811;
                            goto LABEL_1952;
                          }
                          v1374 = *(unsigned int *)v1528;
                          LODWORD(v1497) = 0;
                          if ( !v1374 )
                            goto LABEL_1949;
                          v1375 = v1374 - 8;
                          v1502 = v1375;
                          v1496 = DirectUI::HAlloc((DirectUI *)v1375);
                          v1377 = (DirectUI *)v1496;
                          if ( !v1496 )
                          {
                            v1371 = v1577;
                            goto LABEL_1949;
                          }
                          v1378 = 0;
                          LOBYTE(v1490) = 0;
                          v1379 = v1373;
                          v1380 = v1496;
                          v1381 = v1375 & 7;
                          if ( (v1375 & 7) != 0 )
                          {
                            v1511 = 0;
                            v1501 = -1;
                            v1382 = 0;
                            v1554 = 0;
                            v1383 = 0;
                            v1491 = 0;
                            v1384 = 56;
                            do
                            {
                              v1385 = *v1379;
                              if ( v1383 >= 4 )
                                v1382 |= v1385 << v1384;
                              else
                                LODWORD(v1371) = (v1385 << (v1384 - 32)) | (unsigned int)v1371;
                              ++v1379;
                              ++v1383;
                              v1384 -= 8;
                            }
                            while ( v1383 < v1381 );
                            v1554 = v1382;
                            v1491 = (int)v1371;
                            LODWORD(v1371) = (unsigned int)v1371 ^ 0x92F65A5;
                            v1386 = v1382 ^ 0x699A899C;
                            v1511 = (unsigned int)v1371;
                            v1387 = 0;
                            v1501 = v1386;
                            if ( (v1375 & 7) != 0 )
                            {
                              do
                              {
                                if ( v1387 >= 4 )
                                {
                                  v1386 = __ROL4__(v1386, 8);
                                  *v1380 = v1386;
                                }
                                else
                                {
                                  LODWORD(v1371) = __ROL4__((_DWORD)v1371, 8);
                                  *v1380 = (_BYTE)v1371;
                                }
                                ++v1380;
                                ++v1387;
                              }
                              while ( v1387 < v1381 );
                              LODWORD(v1371) = v1511;
                              v1386 = v1501;
                            }
                            v1376 = (unsigned int)(v1381 - 4);
                            if ( v1381 - 4 > 0 )
                            {
                              v1388 = v1386 >> (8 * (4 - (v1381 - 4))) << (8 * (4 - (v1381 - 4)));
                              v1501 = v1388;
                              goto LABEL_1935;
                            }
                            v1501 = 0;
                            v1388 = 0;
                            if ( (v1376 & 0x80000000) == 0LL )
                            {
LABEL_1935:
                              v1389 = v1375 >> 3;
                              if ( v1375 >> 3 )
                              {
                                v1390 = v1491;
                                v1391 = v1380 + 7;
                                v1392 = v1554;
                                v1393 = v1379 + 2;
                                do
                                {
                                  v1394 = *(v1393 - 1) | (*(v1393 - 2) << 8);
                                  v1395 = v1393[2] << 8;
                                  v1396 = *v1393;
                                  v1393 += 8;
                                  v1397 = *(v1393 - 7) | ((v1396 | (v1394 << 8)) << 8);
                                  v1398 = v1397 ^ (unsigned int)v1371;
                                  v1399 = *(v1393 - 3) | ((*(v1393 - 4) | ((*(v1393 - 5) | v1395) << 8)) << 8);
                                  v1400 = v1398 ^ v1399 ^ v1388 ^ 0xAC987321;
                                  v1401 = (__ROL4__(v1400, 10) + 4991 * __ROL4__(v1400 + 1419157410, 5)) ^ v1398;
                                  v1402 = (43881 * __ROR4__(v1401 + 133239679, 9) - __ROL4__(v1401, 2)) ^ v1400;
                                  v1403 = (24670 * (v1402 - 4991) - (v1402 >> 13)) ^ v1401;
                                  v1404 = (2033 * __ROL4__(v1403 ^ 0xAB69, 6) - __ROL4__(v1403, 2)) ^ v1402;
                                  v1405 = (133239679 - (v1404 ^ 0xAB69605E)) ^ v1403;
                                  v1406 = (43881 * (v1405 ^ 0x137F)) ^ __ROR4__(v1405, 6) ^ v1404;
                                  v1407 = (__ROL4__(v1406, 2) + 24670 * __ROR4__(v1406 + 133239679, 15)) ^ v1405;
                                  v1408 = (2033 * __ROR4__(v1407 + 1419157410, 14) - __ROL4__(v1407, 8)) ^ v1406;
                                  v1409 = __ROR4__(v1408, 10) ^ (4991 * __ROR4__(v1408 ^ 0xAB69605E, 12)) ^ v1407;
                                  v1410 = (v1409 >> 10) ^ (43881 * (v1409 ^ 0x7F1)) ^ v1408;
                                  v1411 = (2033 * (__ROR4__(~v1410, 5) + 24670)) ^ v1409;
                                  v1412 = v1410 ^ (v1411 - 2033) ^ 0xAB69605E;
                                  v1413 = ((v1412 >> 2) + 4991 * __ROL4__(v1410 ^ (v1411 - 2033) ^ 0xAB6967AF, 2)) ^ v1411;
                                  v1414 = (__ROL4__(v1413, 7) + 43881 * __ROR4__(v1413 - 133239679, 6)) ^ v1412;
                                  v1415 = (24670 * (v1414 ^ 0x137F) + __ROR4__(v1414, 9)) ^ v1413;
                                  v1416 = (__ROL4__(v1415, 7) + 2033 * __ROL4__(v1415 ^ 0xAB69, 5)) ^ v1414;
                                  v1417 = v1415 ^ v1416 ^ 0xAC987321;
                                  v1418 = (4991 * (__ROR4__(v1417, 3) - 43881)) ^ v1416;
                                  v1419 = (24670 * __ROR4__(v1418 - 133239679, 1) - __ROR4__(v1418, 6)) ^ v1417;
                                  v1420 = (__ROL4__(v1419, 14) + 2033 * __ROL4__(v1419 - 1419157410, 3)) ^ v1418;
                                  v1421 = (4991 * __ROL4__(v1420 - 1419157410, 15) - __ROR4__(v1420, 14)) ^ v1419;
                                  v1422 = (v1421 >> 3) ^ (43881 * (v1421 ^ 0x605E)) ^ v1420;
                                  v1501 = v1392 ^ v1422;
                                  v1392 = v1399;
                                  v1376 = v1390 ^ __ROL4__(v1422, 2) ^ (unsigned int)(24670
                                                                                    * __ROL4__(v1422 ^ 0x7F1137F, 4));
                                  v1390 = v1397;
                                  v1511 = v1376 ^ v1421;
                                  *(v1391 - 4) = v1376 ^ v1421;
                                  v1511 = __ROR4__(v1511, 8);
                                  *v1391 = v1501;
                                  v1391 += 8;
                                  v1501 = __ROR4__(v1501, 8);
                                  *(v1391 - 13) = v1511;
                                  v1511 = __ROR4__(v1511, 8);
                                  *(v1391 - 9) = v1501;
                                  v1501 = __ROR4__(v1501, 8);
                                  *(v1391 - 14) = v1511;
                                  v1511 = __ROR4__(v1511, 8);
                                  *(v1391 - 10) = v1501;
                                  v1501 = __ROR4__(v1501, 8);
                                  *(v1391 - 15) = v1511;
                                  *(v1391 - 11) = v1501;
                                  LODWORD(v1371) = __ROR4__(v1511, 8);
                                  v1388 = __ROR4__(v1501, 8);
                                  v1511 = (unsigned int)v1371;
                                  v1501 = v1388;
                                  --v1389;
                                }
                                while ( v1389 );
                                v1378 = v1490;
                                v1372 = v1484;
                                v1375 = v1502;
                                v1377 = (DirectUI *)v1496;
                              }
                              LODWORD(v1208) = 0;
                              for ( i1 = 0LL; i1 < v1375; ++i1 )
                                v1378 ^= *((_BYTE *)v1377 + i1);
                              if ( v1378 == *(_QWORD *)((char *)v1520 + v1375) )
                              {
                                v1424 = (int)v1497;
                                v1371 = v1377;
                                v1577 = v1377;
                                v1377 = 0LL;
                                v1673 = v1375;
                              }
                              else
                              {
                                v1371 = v1577;
                                v1424 = -1073425151;
                              }
                              if ( v1377 )
                              {
                                DirectUI::HFree(v1377, (void *)v1376);
                                v1371 = v1577;
                              }
                              if ( v1424 >= 0 )
                              {
                                v1529 = v1371;
                                v1371 = 0LL;
                                v1577 = 0LL;
                                v1538 = v1673;
                                goto LABEL_1950;
                              }
LABEL_1949:
                              v1372 = -1073741823;
LABEL_1950:
                              if ( v1371 )
                              {
                                v1425 = GetProcessHeap();
                                HeapFree(v1425, 0, v1371);
                                v1577 = 0LL;
                              }
LABEL_1952:
                              v1219 = v1372 | 0x10000000;
                              if ( v1219 < 0 )
                                goto LABEL_1987;
                              LODWORD(dwBytes) = 0;
                              v1496 = v1529;
                              if ( v1538 >= 4 )
                              {
                                LODWORD(v1497) = *(_DWORD *)v1529;
                                v1427 = RtlULongLongAdd((unsigned __int64)v1529, 4LL, &v1496);
                                if ( v1427 < 0 )
                                  goto LABEL_1986;
                                v1427 = RtlUIntAdd(0, v1426, &dwBytes);
                                if ( v1427 < 0 )
                                  goto LABEL_1986;
                                if ( v1538 - (unsigned int)dwBytes >= v1429 )
                                {
                                  v1430 = *(unsigned int *)v1496;
                                  v1427 = RtlULongLongAdd((unsigned __int64)v1496, v1428, &v1496);
                                  if ( v1427 < 0 )
                                    goto LABEL_1986;
                                  v1427 = RtlUIntAdd(dwBytes, v1431, &dwBytes);
                                  if ( v1427 < 0 )
                                    goto LABEL_1986;
                                  if ( v1538 - (unsigned int)dwBytes >= (unsigned int)v1430 )
                                  {
                                    v1427 = RtlUIntAdd(dwBytes, v1430, &dwBytes);
                                    if ( v1427 < 0 )
                                      goto LABEL_1986;
                                    v1433 = v1496;
                                    if ( v1432 + (unsigned __int64)v1538 >= (unsigned __int64)v1496 + v1430
                                      && v1538 + v1432 - v1430 - (unsigned __int64)v1496 < 8 )
                                    {
                                      v1434 = 0LL;
                                      v1427 = 0;
                                      if ( !v1496 )
                                        goto LABEL_1975;
                                      v1427 = RtlULongLongAdd((unsigned __int64)v1496, (unsigned int)v1430, &v1502);
                                      if ( v1427 < 0 )
                                        goto LABEL_1983;
                                      v1436 = v1502;
                                      if ( (unsigned __int64)v1433 < v1502 )
                                      {
                                        do
                                        {
                                          v1427 = RtlULongLongAdd((unsigned __int64)v1435, 4LL, &v1502);
                                          if ( v1427 < 0 )
                                            goto LABEL_1986;
                                          if ( v1502 > v1438 )
                                            goto LABEL_1978;
                                          v1439 = RtlUIntAdd(4u, *v1437, &v1484);
                                          v1427 = v1439;
                                          if ( v1439 >= 0 )
                                            v1441 = v1484;
                                          v1626 = v1441;
                                          if ( v1439 < 0 )
                                            goto LABEL_1986;
                                          v1427 = RtlULongLongAdd(v1440, v1441, &v1496);
                                          if ( v1427 < 0 )
                                            goto LABEL_1986;
                                          v1435 = v1496;
                                          if ( (unsigned __int64)v1496 > v1436 )
                                            goto LABEL_1978;
                                          LODWORD(v1208) = (_DWORD)v1208 + 1;
                                        }
                                        while ( (unsigned __int64)v1496 < v1436 );
                                      }
                                      if ( v1435 == (void *)v1436 )
                                      {
LABEL_1975:
                                        if ( (_DWORD)v1430 )
                                        {
                                          v1442 = GetProcessHeap();
                                          v1434 = HeapAlloc(v1442, 8u, v1430);
                                          if ( !v1434 )
                                          {
                                            v1427 = -1073741801;
                                            goto LABEL_1983;
                                          }
                                          v1427 = 0;
                                        }
                                        if ( v1433 )
                                          memcpy_0(v1434, v1433, v1430);
                                        *(_QWORD *)&v1581[4] = v1434;
                                        *(_DWORD *)v1581 = v1430;
                                        v1580 = (int)v1208;
LABEL_1983:
                                        if ( v1427 < 0 || (_DWORD)v1497 == v1580 )
                                          goto LABEL_1986;
                                        goto LABEL_1985;
                                      }
LABEL_1978:
                                      v1427 = -1073741811;
LABEL_1986:
                                      v1219 = v1427 | 0x10000000;
                                      goto LABEL_1987;
                                    }
                                  }
                                }
                              }
LABEL_1985:
                              v1427 = -1073741762;
                              goto LABEL_1986;
                            }
                            v1376 = (unsigned int)(-8 * v1376);
                            LODWORD(v1371) = (unsigned int)v1371 >> v1376 << v1376;
                          }
                          else
                          {
                            v1491 = 0;
                            v1388 = 0;
                            v1501 = 0;
                          }
                          v1511 = (unsigned int)v1371;
                          goto LABEL_1935;
                        }
                        v1337 = 0;
                        if ( v1489 == -4LL )
                        {
                          *(_DWORD *)v1349 = 0;
                          v1349[1] = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v1349 = v1338;
                          v1350 = GetProcessHeap();
                          v1351 = HeapAlloc(v1350, 8u, v1338);
                          if ( !v1351 )
                          {
LABEL_1877:
                            v1337 = -1073741801;
                            LODWORD(v1208) = 0;
                            goto LABEL_1890;
                          }
                          v1349[1] = v1351;
                          memcpy_0(v1351, (const void *)(v1489 + 4), v1338);
                        }
                        v1208 = (char *)v1496 + 4;
                        if ( v1496 == (void *)-4LL )
                        {
                          LODWORD(v1208) = 0;
                          *((_DWORD *)v1349 + 4) = 0;
                          v1349[3] = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v1349 + 4) = v1341;
                          v1352 = GetProcessHeap();
                          v1353 = HeapAlloc(v1352, 8u, v1341);
                          if ( !v1353 )
                            goto LABEL_1877;
                          v1349[3] = v1353;
                          v1337 = 0;
                          memcpy_0(v1353, v1208, v1341);
                          LODWORD(v1208) = 0;
                        }
                        v1354 = (const void *)nn;
                        if ( nn )
                        {
                          *((_DWORD *)v1349 + 8) = v1346;
                          v1355 = GetProcessHeap();
                          v1356 = HeapAlloc(v1355, 8u, v1346);
                          if ( !v1356 )
                          {
                            v1337 = -1073741801;
                            goto LABEL_1890;
                          }
                          v1349[5] = v1356;
                          v1337 = 0;
                          memcpy_0(v1356, v1354, v1346);
                        }
                        else
                        {
                          *((_DWORD *)v1349 + 8) = 0;
                          v1349[5] = 0LL;
                        }
                        v1336 = v1349;
                        v1349 = 0LL;
LABEL_1890:
                        if ( v1349 )
                        {
                          v1357 = (void *)v1349[1];
                          if ( v1357 )
                          {
                            v1358 = GetProcessHeap();
                            HeapFree(v1358, 0, v1357);
                            v1349[1] = 0LL;
                          }
                          v1359 = (void *)v1349[3];
                          if ( v1359 )
                          {
                            v1360 = GetProcessHeap();
                            HeapFree(v1360, 0, v1359);
                            v1349[3] = 0LL;
                          }
                          v1361 = (void *)v1349[5];
                          if ( v1361 )
                          {
                            v1362 = GetProcessHeap();
                            HeapFree(v1362, 0, v1361);
                            v1349[5] = 0LL;
                          }
                          v1363 = GetProcessHeap();
                          HeapFree(v1363, 0, v1349);
                        }
                        goto LABEL_1898;
                      }
                    }
                  }
                  goto LABEL_1697;
                }
              }
              goto LABEL_1697;
            }
            v1200 = *(int **)&v1517[4];
            v1488 = *(_QWORD *)&v1517[4];
            if ( v1516 )
            {
              while ( (int)RtlUIntAdd(v1193, *v1200, &v1484) >= 0 )
              {
                v1622 = v1484;
                if ( (int)RtlULongLongAdd(v1201, (unsigned int)v1484, &v1488) < 0 )
                  break;
                v1200 = (int *)v1488;
                if ( v1202 + 1 >= v1516 )
                  goto LABEL_1694;
              }
              goto LABEL_1697;
            }
LABEL_1694:
            v1203 = RtlULongLongAdd((unsigned __int64)v1200, v1193, &v1503);
            if ( v1203 < 0
              || (unsigned __int64)(v1204 + 3) > *(_QWORD *)&v1517[4] + (unsigned __int64)*(unsigned int *)v1517 )
            {
LABEL_1697:
              v773 = v777;
              goto LABEL_1645;
            }
            v1205 = v1503;
            *v1204 = 8;
            *v1205 = v1671;
            ++v1516;
          }
          else
          {
            v1203 = -1073741811;
          }
          if ( v1203 >= 0 )
            goto LABEL_1700;
          goto LABEL_1697;
        }
        if ( *(_QWORD *)&v1517[4] == v795 )
        {
          v1192 = 0;
          if ( (int)RtlUIntAdd(4u, v782, &v1484) < 0 )
            goto LABEL_1697;
          v1621 = v1484;
          if ( (int)RtlUIntAdd(*(unsigned int *)v1517, v1484, v1517) < 0 )
            goto LABEL_1697;
          ++v1516;
          goto LABEL_1685;
        }
        v1194 = *(int **)&v1517[4];
        v1488 = *(_QWORD *)&v1517[4];
        if ( v1516 > (unsigned int)v795 )
        {
          while ( (int)RtlUIntAdd(4u, *v1194, &v1484) >= 0 )
          {
            v1621 = v1484;
            if ( (int)RtlULongLongAdd(v1195, (unsigned int)v1484, &v1488) < 0 )
              break;
            v1194 = (int *)v1488;
            if ( v1196 + 1 >= v1516 )
              goto LABEL_1679;
          }
          goto LABEL_1644;
        }
LABEL_1679:
        v1197 = RtlULongLongAdd((unsigned __int64)v1194, 4LL, &v1503);
        if ( v1197 >= 0 )
        {
          if ( (unsigned __int64)v1198 + v782 + 4 > *(_QWORD *)&v1517[4] + (unsigned __int64)*(unsigned int *)v1517 )
            goto LABEL_1697;
          v1199 = v1503;
          *v1198 = v782;
          memcpy_0(v1199, v781, v782);
          ++v1516;
          goto LABEL_1683;
        }
LABEL_1644:
        v773 = v777;
LABEL_1645:
        v1179 = *(void **)&v1517[4];
        *(_DWORD *)v1517 = 0;
        v1516 = 0;
        if ( *(_QWORD *)&v1517[4] )
        {
          v1180 = GetProcessHeap();
          HeapFree(v1180, 0, v1179);
          *(_QWORD *)&v1517[4] = 0LL;
        }
        v1181 = *(void **)&v1581[4];
        *(_DWORD *)v1581 = 0;
        v1580 = 0;
        if ( *(_QWORD *)&v1581[4] )
        {
          v1182 = GetProcessHeap();
          HeapFree(v1182, 0, v1181);
          *(_QWORD *)&v1581[4] = 0LL;
        }
        if ( v773 )
        {
          v1183 = GetProcessHeap();
          HeapFree(v1183, 0, v773);
        }
        if ( v774 )
        {
          v1184 = GetProcessHeap();
          HeapFree(v1184, 0, v774);
        }
        goto LABEL_1653;
      }
      v1186 = *(int **)&v1517[4];
      v1488 = *(_QWORD *)&v1517[4];
      if ( v1516 > (unsigned int)v795 )
      {
        while ( (int)RtlUIntAdd(4u, *v1186, &v1484) >= 0 )
        {
          v1660 = v1484;
          if ( (int)RtlULongLongAdd(v1187, (unsigned int)v1484, &v1488) < 0 )
            break;
          v1186 = (int *)v1488;
          if ( v1188 + 1 >= v1516 )
            goto LABEL_1665;
        }
        goto LABEL_1644;
      }
LABEL_1665:
      v1189 = RtlULongLongAdd((unsigned __int64)v1186, 4LL, &v1503);
      if ( v1189 < 0 )
        goto LABEL_1644;
      if ( (unsigned __int64)v1190 + v778 + 4 > *(_QWORD *)&v1517[4] + (unsigned __int64)*(unsigned int *)v1517 )
        goto LABEL_1697;
      v1191 = v1503;
      *v1190 = v778;
      memcpy_0(v1191, v777, v778);
      ++v1516;
      v795 = 0LL;
    }
    else
    {
      v1189 = -1073741811;
    }
    if ( v1189 < 0 )
      goto LABEL_1644;
    goto LABEL_1670;
  }
LABEL_1653:
  v1185 = v1612;
  v1700 = v1611;
  v1649 = pcchLength;
  v1520 = 0LL;
LABEL_2032:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1520);
  if ( v13 >= 0 && v1185 == 4 )
    v1585 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1649);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1649);
  v1475 = v1613;
  if ( (v1613 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    v1476 = v1618;
    if ( v1584 )
      *((_BYTE *)v1618 + 552) = 1;
    if ( v1585 )
      *((_BYTE *)v1476 + 553) = 1;
  }
  v1477 = v1618;
  if ( (v1475 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)v1618 + 225) + 1172LL) = 1;
  *((_BYTE *)v1477 + 554) = 0;
  if ( *((_BYTE *)v1477 + 552) || *((_BYTE *)v1477 + 553) || *(_DWORD *)(*((_QWORD *)v1477 + 225) + 1172LL) )
    *((_BYTE *)v1477 + 554) = 1;
  if ( *((_DWORD *)v1477 + 459) && (unsigned int)SHWindowsPolicy(&POLID_DenyUserDecryption) )
  {
    *((_BYTE *)v1477 + 552) = 0;
    *(_DWORD *)(*((_QWORD *)v1477 + 225) + 1172LL) = 0;
  }
  if ( v1586 )
  {
    LoadStringW(g_hinst, 0x2201u, FileName, 261);
  }
  else
  {
    LoadStringW(g_hinst, 0x2203u, Buffer, 261);
    StringCchPrintfW(FileName, 261LL, Buffer, String1);
  }
  SetDlgItemTextW(*((HWND *)v1477 + 2), 13059, FileName);
  if ( v1555 )
  {
    LoadStringW(g_hinst, 0x2202u, Buffer, 261);
    StringCchPrintfW(FileName, 261LL, Buffer, v1765);
    StringCchCopyW((char *)v1477 + 24, 260LL, (char *)v1765);
  }
  else
  {
    LoadStringW(g_hinst, 0x2205u, FileName, 261);
  }
  SetDlgItemTextWithToolTip(*((HWND *)v1477 + 2));
  if ( *((_DWORD *)v1477 + 454) == 2 )
    SendDlgItemMessageW(*((HWND *)v1477 + 2), 13075, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1477 + 2), 13075, *((_DWORD *)v1477 + 461));
  if ( *((_DWORD *)v1477 + 455) == 2 )
    SendDlgItemMessageW(*((HWND *)v1477 + 2), 13076, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1477 + 2), 13076, *((_DWORD *)v1477 + 462));
  if ( (v1546 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*((HWND *)v1477 + 2), 13076);
    EnableWindow(DlgItem, 0);
  }
  v1479 = (HWND)*((_QWORD *)v1477 + 2);
  if ( *((_BYTE *)v1477 + 554) )
  {
    v1480 = GetDlgItem(v1479, 13077);
    DestroyWindow(v1480);
  }
  else
  {
    v1481 = GetDlgItem(v1479, 13154);
    DestroyWindow(v1481);
    if ( *((_DWORD *)v1477 + 456) == 2 )
      SendDlgItemMessageW(*((HWND *)v1477 + 2), 13077, 0xF4u, 6uLL, 0LL);
    CheckDlgButton(*((HWND *)v1477 + 2), 13077, *((_DWORD *)v1477 + 463));
  }
  CFilePropSheetPage::_UpdateSizeField(v1477, 0LL);
  return 1LL;
}
