/*
 * XREFs of ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180348260
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803464A4 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180353124 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x180093B2C (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     SHGetFileInfoW_0 @ 0x1801142F4 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     HIDA_ILClone @ 0x18027FBC4 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x1802848E8 (GetVolumeFlags.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803537B0 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x180354064 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x180354D34 (HIDA_FillFindData.c)
 *     SetDlgItemTextWithToolTip @ 0x180355248 (SetDlgItemTextWithToolTip.c)
 */

__int64 __fastcall CFilePropSheetPage::_InitMultiplePrsht(CFilePropSheetPage *this)
{
  unsigned int v1; // esi
  int v2; // r15d
  BOOL v4; // r13d
  unsigned int v5; // r12d
  unsigned int i; // ebx
  DWORD FileAttributesW; // eax
  LPITEMIDLIST v8; // rdi
  UINT v9; // r9d
  HLOCAL v10; // rax
  unsigned int *v11; // r14
  int LastError; // edi
  int v13; // esi
  unsigned int *v14; // r12
  HANDLE ProcessHeap; // rax
  void *v16; // r15
  size_t v17; // r14
  HANDLE v18; // rax
  void *v19; // r13
  unsigned int v20; // r12d
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  int v24; // r10d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  size_t v30; // rdx
  void *v31; // rbx
  HANDLE v32; // rax
  void *v33; // rbx
  HANDLE v34; // rax
  HANDLE v35; // rax
  HANDLE v36; // rax
  unsigned int *v37; // r15
  unsigned int *v38; // r14
  HANDLE v39; // rax
  void *v40; // r12
  size_t v41; // r14
  HANDLE v42; // rax
  void *v43; // r13
  unsigned int v44; // r15d
  unsigned int v45; // r10d
  int v46; // eax
  unsigned int v47; // r10d
  int v48; // r11d
  int v49; // eax
  unsigned int v50; // r10d
  int v51; // r11d
  int v52; // eax
  int v53; // r11d
  unsigned int v54; // ebx
  HANDLE v55; // rax
  LPVOID v56; // r9
  int v57; // eax
  _DWORD *v58; // r9
  _DWORD *v59; // rdx
  int v60; // r10d
  int v61; // eax
  int v62; // r10d
  int v63; // eax
  int v64; // r10d
  int v65; // eax
  unsigned int v66; // ebx
  HANDLE v67; // rax
  size_t v68; // rdx
  LPVOID v69; // r9
  _DWORD *v70; // r9
  _DWORD *v71; // rcx
  int v72; // eax
  int v73; // edx
  int *v74; // r9
  unsigned __int64 v75; // r9
  unsigned int v76; // r10d
  int v77; // r11d
  _DWORD *v78; // r9
  void *v79; // rcx
  int v80; // eax
  int v81; // edx
  int *v82; // r9
  int v83; // eax
  unsigned __int64 v84; // r9
  unsigned int v85; // r10d
  int v86; // r11d
  unsigned int *v87; // r9
  void *v88; // rcx
  int v89; // eax
  int v90; // edx
  int *v91; // r9
  int v92; // eax
  unsigned __int64 v93; // r9
  unsigned int v94; // r10d
  int v95; // r11d
  _DWORD *v96; // r9
  _QWORD *v97; // rax
  int v98; // eax
  int v99; // edx
  int v100; // ebx
  int *v101; // r9
  int v102; // eax
  unsigned __int64 v103; // r9
  unsigned int v104; // r10d
  _DWORD *v105; // r9
  __int64 v106; // r11
  void *v107; // rcx
  int v108; // eax
  int v109; // edx
  int *v110; // r9
  int v111; // eax
  unsigned __int64 v112; // r9
  unsigned int v113; // r10d
  int v114; // r11d
  int v115; // edx
  _DWORD *v116; // r9
  _DWORD *v117; // rcx
  int v118; // eax
  int v119; // edx
  int *v120; // r9
  int v121; // eax
  unsigned __int64 v122; // r9
  unsigned int v123; // r10d
  int v124; // r11d
  int v125; // edx
  _DWORD *v126; // r9
  _DWORD *v127; // rcx
  int v128; // eax
  unsigned int v129; // ecx
  int v130; // r10d
  int v131; // eax
  unsigned int v132; // r10d
  int v133; // r9d
  int v134; // eax
  int v135; // r9d
  int v136; // eax
  int v137; // r9d
  int v138; // eax
  int v139; // r9d
  int v140; // eax
  int v141; // r9d
  int v142; // eax
  unsigned __int8 *v143; // rbx
  unsigned __int64 v144; // r15
  size_t v145; // r13
  int v146; // r12d
  int v147; // edi
  unsigned int v148; // eax
  unsigned int v149; // ebx
  HANDLE v150; // rax
  _DWORD *v151; // rbx
  __int64 v152; // rdx
  void *v153; // rcx
  HANDLE v154; // rax
  _QWORD *v155; // r14
  int v156; // edi
  _BYTE *v157; // r13
  unsigned __int8 v158; // al
  unsigned __int64 j; // rcx
  int v160; // edi
  unsigned __int8 *v161; // r9
  signed int v162; // ebx
  _BYTE *v163; // r10
  signed int v164; // r8d
  int v165; // edi
  char v166; // r11
  int v167; // edx
  unsigned int v168; // edi
  int v169; // ecx
  int v170; // edx
  unsigned __int64 v171; // r12
  int v172; // esi
  _BYTE *v173; // r13
  int v174; // r14d
  unsigned __int8 *v175; // r15
  int v176; // r11d
  int v177; // r10d
  int v178; // ecx
  int v179; // r11d
  int v180; // r10d
  int v181; // edi
  int v182; // ebx
  int v183; // edi
  unsigned int v184; // ebx
  unsigned int v185; // edi
  unsigned int v186; // ebx
  int v187; // edi
  int v188; // ebx
  unsigned int v189; // r9d
  int v190; // ebx
  int v191; // r9d
  unsigned int v192; // ebx
  unsigned int v193; // r9d
  unsigned int v194; // ebx
  int v195; // r9d
  int v196; // ebx
  int v197; // r9d
  int v198; // ebx
  int v199; // r9d
  int v200; // ebx
  int v201; // r9d
  int v202; // ebx
  unsigned int v203; // r9d
  int v204; // ebx
  unsigned int v205; // edi
  HANDLE v206; // rax
  _QWORD *v207; // rbx
  HANDLE v208; // rax
  void *v209; // rax
  HANDLE v210; // rax
  _OWORD *v211; // rax
  HANDLE v212; // rax
  _QWORD *v213; // rax
  void *v214; // r15
  HANDLE v215; // rax
  void *v216; // r15
  HANDLE v217; // rax
  void *v218; // r15
  HANDLE v219; // rax
  HANDLE v220; // rax
  void *v221; // rbx
  HANDLE v222; // rax
  void *v223; // rbx
  HANDLE v224; // rax
  void *v225; // rbx
  HANDLE v226; // rax
  void *v227; // rbx
  HANDLE v228; // rax
  HANDLE v229; // rax
  const void **v230; // r14
  int v231; // edi
  int v232; // eax
  unsigned int v233; // ebx
  HANDLE v234; // rax
  _DWORD *v235; // rbx
  void *v236; // rcx
  void *v237; // rcx
  HANDLE v238; // rax
  int v239; // eax
  int v240; // ecx
  unsigned int v241; // eax
  int v242; // eax
  unsigned int v243; // r9d
  unsigned int *v244; // rcx
  unsigned int v245; // r14d
  int v246; // r10d
  int v247; // r10d
  void *v248; // rax
  unsigned int *v249; // rcx
  unsigned int v250; // r14d
  int v251; // r10d
  int v252; // r9d
  int v253; // r10d
  void *v254; // rax
  int v255; // ebx
  int v256; // r11d
  unsigned int v257; // eax
  unsigned int v258; // ebx
  int v259; // edi
  HANDLE v260; // rax
  unsigned int *v261; // rax
  unsigned int *v262; // r15
  FARPROC ProcAddress; // rax
  bool v264; // sf
  unsigned int v265; // edx
  int v266; // eax
  _QWORD *v267; // r14
  int v268; // edi
  SIZE_T v269; // r13
  unsigned int *v270; // rcx
  int v271; // edi
  unsigned int *v272; // r8
  SIZE_T v273; // r12
  unsigned int *v274; // r9
  unsigned int v275; // r8d
  unsigned int *v276; // rcx
  unsigned int v277; // r9d
  SIZE_T v278; // r15
  unsigned int v279; // ecx
  HANDLE v280; // rax
  _QWORD *v281; // rbx
  HANDLE v282; // rax
  void *v283; // rcx
  const void *v284; // r13
  HANDLE v285; // rax
  void *v286; // rax
  void *v287; // r12
  HANDLE v288; // rax
  void *v289; // rax
  void *v290; // r15
  HANDLE v291; // rax
  void *v292; // r15
  HANDLE v293; // rax
  void *v294; // r15
  HANDLE v295; // rax
  HANDLE v296; // rax
  void *v297; // rbx
  HANDLE v298; // rax
  void *v299; // rbx
  HANDLE v300; // rax
  void *v301; // rbx
  HANDLE v302; // rax
  HANDLE v303; // rax
  unsigned __int8 *v304; // r14
  unsigned __int64 v305; // r15
  unsigned __int64 v306; // rdx
  DirectUI *v307; // r12
  unsigned __int8 v308; // al
  unsigned __int8 *v309; // r9
  DirectUI *v310; // r10
  unsigned int v311; // r14d
  int v312; // ebx
  int v313; // r8d
  int v314; // r13d
  char v315; // r11
  int v316; // edx
  unsigned int v317; // ebx
  int v318; // ecx
  unsigned __int64 v319; // r13
  int v320; // esi
  _BYTE *v321; // r12
  int v322; // eax
  unsigned __int8 *v323; // r15
  int v324; // r11d
  int v325; // r10d
  int v326; // ecx
  int v327; // r11d
  int v328; // r14d
  int v329; // r10d
  unsigned int v330; // ebx
  int v331; // r14d
  unsigned int v332; // ebx
  int v333; // r14d
  int v334; // ebx
  unsigned int v335; // r14d
  int v336; // ebx
  int v337; // r14d
  int v338; // ebx
  unsigned int v339; // r14d
  int v340; // ebx
  int v341; // r14d
  unsigned int v342; // ebx
  int v343; // r14d
  int v344; // ebx
  int v345; // r14d
  int v346; // ebx
  unsigned int v347; // r9d
  unsigned int v348; // ebx
  int v349; // r9d
  int v350; // ebx
  unsigned int v351; // r9d
  unsigned int v352; // ebx
  unsigned __int64 k; // rcx
  DirectUI *v354; // rbx
  int v355; // r14d
  HANDLE v356; // rax
  int v357; // edx
  int v358; // edi
  __int64 v359; // rdx
  SIZE_T v360; // r15
  int v361; // edx
  __int64 v362; // r9
  void *v363; // rbx
  void *v364; // r12
  int v365; // r13d
  size_t v366; // r9
  size_t v367; // r11
  int *v368; // r9
  size_t v369; // r11
  int v370; // eax
  unsigned __int64 v371; // r9
  unsigned int v372; // r10d
  HANDLE v373; // rax
  void *v374; // r14
  HANDLE v375; // rax
  _QWORD *v376; // r14
  void *v377; // rbx
  HANDLE v378; // rax
  void *v379; // rbx
  HANDLE v380; // rax
  void *v381; // rbx
  HANDLE v382; // rax
  HANDLE v383; // rax
  void *v384; // rbx
  HANDLE v385; // rax
  void *v386; // rbx
  HANDLE v387; // rax
  _QWORD *v388; // r14
  void *v389; // rbx
  HANDLE v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  void *v393; // rbx
  HANDLE v394; // rax
  HANDLE v395; // rax
  void *v396; // rbx
  HANDLE v397; // rax
  int v398; // edx
  int v399; // r9d
  int *v400; // rax
  void *v401; // rcx
  unsigned int v402; // r10d
  int v403; // r9d
  int v404; // r9d
  _QWORD *v405; // rax
  void *v406; // rcx
  unsigned int v407; // r10d
  int v408; // r9d
  int v409; // r9d
  _DWORD *v410; // rax
  void *v411; // rcx
  unsigned int v412; // r10d
  int v413; // r9d
  int v414; // r11d
  void *v415; // rbx
  void *v416; // rcx
  unsigned int v417; // r10d
  int v418; // r9d
  int v419; // r9d
  _DWORD *v420; // rax
  unsigned int *v421; // rcx
  unsigned int v422; // r14d
  unsigned int v423; // r10d
  unsigned int v424; // r11d
  int v425; // r9d
  int v426; // r9d
  _DWORD *v427; // rax
  int v428; // ecx
  int *v429; // r9
  unsigned __int64 v430; // r9
  int v431; // r10d
  int v432; // ebx
  _DWORD *v433; // r9
  void *v434; // rcx
  int *v435; // r9
  unsigned __int64 v436; // r9
  int v437; // r10d
  int v438; // ebx
  unsigned int *v439; // r9
  void *v440; // rcx
  int *v441; // r9
  unsigned __int64 v442; // r9
  int v443; // r10d
  int v444; // eax
  _DWORD *v445; // r9
  _QWORD *v446; // rcx
  unsigned int v447; // ecx
  unsigned int v448; // r9d
  unsigned __int8 *v449; // rbx
  unsigned int v450; // r12d
  int v451; // r13d
  int v452; // r14d
  unsigned int v453; // eax
  unsigned int v454; // ebx
  HANDLE v455; // rax
  _DWORD *v456; // rbx
  __int64 v457; // rdx
  size_t v458; // rcx
  HANDLE v459; // rax
  int v460; // r14d
  _QWORD *v461; // r15
  int v462; // r14d
  size_t v463; // r13
  _BYTE *v464; // rdx
  unsigned __int8 v465; // al
  unsigned __int64 m; // rcx
  int v467; // r14d
  unsigned __int8 *v468; // r9
  signed int v469; // ebx
  _BYTE *v470; // r10
  int v471; // r8d
  int v472; // r14d
  int v473; // r12d
  char v474; // r11
  int v475; // edx
  unsigned int v476; // r14d
  int v477; // ecx
  int v478; // edx
  size_t v479; // r12
  int v480; // esi
  _BYTE *v481; // r13
  int v482; // r15d
  unsigned __int8 *v483; // rax
  int v484; // r11d
  int v485; // ecx
  int v486; // r10d
  int v487; // r10d
  int v488; // r14d
  int v489; // ebx
  int v490; // r14d
  unsigned int v491; // ebx
  unsigned int v492; // r14d
  unsigned int v493; // ebx
  int v494; // r14d
  int v495; // ebx
  unsigned int v496; // r9d
  int v497; // ebx
  int v498; // r9d
  unsigned int v499; // ebx
  unsigned int v500; // r9d
  unsigned int v501; // ebx
  int v502; // r9d
  int v503; // ebx
  int v504; // r9d
  int v505; // ebx
  int v506; // r9d
  int v507; // ebx
  int v508; // r9d
  int v509; // ebx
  unsigned int v510; // r9d
  int v511; // ebx
  void *v512; // r14
  unsigned int v513; // r12d
  HANDLE v514; // rax
  _QWORD *v515; // rbx
  HANDLE v516; // rax
  void *v517; // rax
  HANDLE v518; // rax
  _OWORD *v519; // rax
  HANDLE v520; // rax
  _QWORD *v521; // rax
  void *v522; // r12
  HANDLE v523; // rax
  void *v524; // r12
  HANDLE v525; // rax
  void *v526; // r12
  HANDLE v527; // rax
  HANDLE v528; // rax
  void *v529; // rbx
  HANDLE v530; // rax
  void *v531; // rbx
  HANDLE v532; // rax
  void *v533; // rbx
  HANDLE v534; // rax
  void *v535; // rbx
  HANDLE v536; // rax
  HANDLE v537; // rax
  const void **v538; // r15
  int v539; // ecx
  int v540; // r14d
  unsigned int v541; // eax
  unsigned int v542; // ebx
  HANDLE v543; // rax
  _DWORD *v544; // rbx
  void *v545; // rcx
  void *v546; // rcx
  HANDLE v547; // rax
  int v548; // eax
  int v549; // ecx
  unsigned int v550; // eax
  int v551; // eax
  unsigned int v552; // r9d
  unsigned int *v553; // rcx
  unsigned int v554; // r15d
  int v555; // r10d
  int v556; // r10d
  void *v557; // rax
  unsigned int *v558; // rcx
  unsigned int v559; // r15d
  int v560; // r10d
  int v561; // edx
  int v562; // r9d
  int v563; // r10d
  void *v564; // rax
  int v565; // ebx
  int v566; // ecx
  int v567; // r11d
  unsigned int v568; // eax
  unsigned int v569; // ebx
  int v570; // r14d
  HANDLE v571; // rax
  unsigned int *v572; // rax
  unsigned int *v573; // r12
  FARPROC v574; // rax
  signed int v575; // eax
  unsigned int v576; // edx
  int v577; // eax
  _QWORD *v578; // r15
  int v579; // r14d
  SIZE_T v580; // r13
  unsigned int *v581; // rcx
  _DWORD *v582; // r8
  size_t v583; // r9
  _DWORD *v584; // r10
  unsigned int v585; // r8d
  unsigned int *v586; // rcx
  unsigned int v587; // r10d
  SIZE_T v588; // r12
  unsigned int v589; // ecx
  HANDLE v590; // rax
  _QWORD *v591; // rbx
  HANDLE v592; // rax
  void *v593; // rax
  const void *v594; // r13
  HANDLE v595; // rax
  void *v596; // rax
  void *v597; // r13
  HANDLE v598; // rax
  void *v599; // rax
  void *v600; // r12
  HANDLE v601; // rax
  void *v602; // r12
  HANDLE v603; // rax
  void *v604; // r12
  HANDLE v605; // rax
  HANDLE v606; // rax
  void *v607; // rbx
  HANDLE v608; // rax
  void *v609; // rbx
  HANDLE v610; // rax
  void *v611; // rbx
  HANDLE v612; // rax
  HANDLE v613; // rax
  DirectUI *v614; // rbx
  int v615; // r14d
  unsigned __int8 *v616; // r15
  __int64 v617; // r12
  size_t v618; // r12
  unsigned __int64 v619; // rdx
  DirectUI *v620; // r13
  unsigned __int8 v621; // al
  unsigned __int8 *v622; // r9
  _BYTE *v623; // r10
  unsigned int v624; // r15d
  int v625; // r8d
  int v626; // ebx
  char v627; // r11
  int v628; // edx
  int v629; // ecx
  unsigned int v630; // ebx
  int v631; // ecx
  int v632; // ebx
  size_t v633; // rcx
  int v634; // eax
  _BYTE *v635; // r12
  int v636; // r13d
  unsigned __int8 *v637; // r14
  size_t v638; // rsi
  int v639; // r11d
  int v640; // r10d
  int v641; // ecx
  int v642; // r11d
  int v643; // r15d
  int v644; // r10d
  unsigned int v645; // ebx
  int v646; // r15d
  unsigned int v647; // ebx
  int v648; // r15d
  int v649; // ebx
  unsigned int v650; // r15d
  int v651; // ebx
  int v652; // r15d
  int v653; // ebx
  unsigned int v654; // r15d
  int v655; // ebx
  int v656; // r15d
  unsigned int v657; // ebx
  int v658; // r15d
  int v659; // ebx
  int v660; // r15d
  int v661; // ebx
  unsigned int v662; // r9d
  unsigned int v663; // ebx
  int v664; // r9d
  int v665; // ebx
  unsigned int v666; // r9d
  unsigned int v667; // ebx
  size_t n; // rcx
  int v669; // r15d
  HANDLE v670; // rax
  int v671; // edx
  int v672; // r14d
  __int64 v673; // rdx
  SIZE_T v674; // r12
  int v675; // edx
  __int64 v676; // r9
  void *v677; // r11
  const void *v678; // rbx
  void *v679; // r13
  size_t v680; // r9
  size_t v681; // r11
  int *v682; // r9
  size_t v683; // r11
  int v684; // eax
  unsigned __int64 v685; // r9
  unsigned int v686; // r10d
  HANDLE v687; // rax
  void *v688; // r15
  HANDLE v689; // rax
  _QWORD *v690; // r15
  void *v691; // rbx
  HANDLE v692; // rax
  void *v693; // rbx
  HANDLE v694; // rax
  void *v695; // rbx
  HANDLE v696; // rax
  HANDLE v697; // rax
  void *v698; // rbx
  HANDLE v699; // rax
  void *v700; // rbx
  HANDLE v701; // rax
  _QWORD *v702; // r15
  void *v703; // rbx
  HANDLE v704; // rax
  void *v705; // rbx
  HANDLE v706; // rax
  void *v707; // rbx
  HANDLE v708; // rax
  HANDLE v709; // rax
  void *v710; // rbx
  HANDLE v711; // rax
  unsigned int *v712; // rbx
  int v713; // edx
  int v714; // r9d
  unsigned int v715; // r10d
  int *v716; // rax
  int v717; // r9d
  int v718; // r9d
  _QWORD *v719; // r11
  _QWORD *v720; // rax
  void *v721; // rbx
  HANDLE v722; // rax
  void *v723; // rbx
  HANDLE v724; // rax
  HANDLE v725; // rax
  HANDLE v726; // rax
  int v727; // ebx
  HLOCAL v728; // rax
  unsigned int *v729; // r15
  unsigned int *v730; // r13
  HANDLE v731; // rax
  unsigned int *v732; // rax
  unsigned int *v733; // r10
  unsigned int *v734; // r14
  size_t v735; // rdi
  HANDLE v736; // rax
  unsigned int *v737; // rax
  unsigned int *v738; // r12
  unsigned int v739; // r15d
  int v740; // eax
  int v741; // r10d
  int v742; // eax
  int v743; // eax
  int v744; // r10d
  int v745; // eax
  int v746; // r9d
  int v747; // eax
  int v748; // r10d
  int v749; // eax
  int v750; // r9d
  int v751; // eax
  int v752; // r10d
  int v753; // eax
  size_t v754; // rdx
  int v755; // r9d
  void *v756; // rbx
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  HANDLE v760; // rax
  HANDLE v761; // rax
  unsigned int *v762; // r14
  unsigned int *v763; // r13
  HANDLE v764; // rax
  unsigned int *v765; // rax
  unsigned int *v766; // r15
  size_t v767; // rdi
  HANDLE v768; // rax
  unsigned int *v769; // rax
  unsigned int *v770; // r12
  unsigned int v771; // r14d
  unsigned int v772; // r11d
  int v773; // eax
  unsigned int v774; // r11d
  int v775; // r9d
  int v776; // eax
  unsigned int v777; // r11d
  int v778; // r9d
  int v779; // eax
  int v780; // r9d
  unsigned int v781; // ebx
  HANDLE v782; // rax
  LPVOID v783; // rax
  unsigned int v784; // r11d
  int v785; // eax
  unsigned int *v786; // r9
  _DWORD *v787; // rdx
  int v788; // eax
  int v789; // r10d
  int v790; // eax
  int v791; // eax
  int v792; // r10d
  int v793; // eax
  int v794; // r9d
  int v795; // eax
  int v796; // r10d
  int v797; // eax
  int v798; // r9d
  unsigned int v799; // ebx
  HANDLE v800; // rax
  LPVOID v801; // rax
  size_t v802; // rdx
  _DWORD *v803; // r9
  _DWORD *v804; // rcx
  int v805; // eax
  int *v806; // r9
  int v807; // eax
  unsigned __int64 v808; // r9
  unsigned int v809; // r10d
  int v810; // r11d
  _DWORD *v811; // r9
  void *v812; // rcx
  __int64 v813; // r12
  int v814; // eax
  int *v815; // r9
  int v816; // eax
  __int64 v817; // rcx
  unsigned __int64 v818; // r9
  unsigned int v819; // r10d
  int v820; // r11d
  unsigned int *v821; // r9
  void *v822; // rcx
  int v823; // eax
  int *v824; // r9
  int v825; // eax
  unsigned __int64 v826; // r9
  unsigned int v827; // r10d
  int v828; // r11d
  _DWORD *v829; // r9
  _QWORD *v830; // rax
  int v831; // eax
  int v832; // edx
  int v833; // r10d
  int v834; // ebx
  int *v835; // r9
  int v836; // eax
  unsigned __int64 v837; // r9
  unsigned int v838; // r10d
  _DWORD *v839; // r9
  __int64 v840; // r11
  void *v841; // rcx
  int v842; // eax
  int v843; // edx
  int *v844; // r9
  int v845; // eax
  unsigned __int64 v846; // r9
  unsigned int v847; // r10d
  int v848; // r11d
  _DWORD *v849; // r9
  _DWORD *v850; // rcx
  int v851; // eax
  int v852; // edx
  int *v853; // r9
  int v854; // eax
  unsigned __int64 v855; // r9
  unsigned int v856; // r10d
  int v857; // r11d
  _DWORD *v858; // r9
  _DWORD *v859; // rcx
  int v860; // eax
  unsigned int v861; // ecx
  int v862; // r10d
  int v863; // eax
  unsigned int v864; // r10d
  int v865; // r9d
  int v866; // eax
  int v867; // eax
  int v868; // r9d
  int v869; // eax
  int v870; // r9d
  int v871; // eax
  int v872; // r9d
  int v873; // eax
  int v874; // r9d
  int v875; // eax
  unsigned __int8 *v876; // r13
  unsigned int v877; // edi
  int v878; // r15d
  unsigned int *v879; // r12
  _QWORD *v880; // r14
  int v881; // esi
  unsigned int v882; // eax
  unsigned int v883; // ebx
  HANDLE v884; // rax
  char *v885; // rax
  char *v886; // rbx
  __int64 v887; // rdx
  LPVOID v888; // rcx
  HANDLE v889; // rax
  _QWORD *v890; // r14
  int v891; // esi
  unsigned __int64 v892; // rsi
  void *v893; // rax
  _BYTE *v894; // r12
  unsigned __int8 v895; // al
  unsigned __int64 jj; // rcx
  int v897; // edi
  signed int v898; // ebx
  unsigned __int8 *v899; // r9
  _BYTE *v900; // r10
  int v901; // r13d
  signed int v902; // r8d
  int v903; // edi
  char v904; // r11
  int v905; // edx
  int v906; // ecx
  unsigned int v907; // edi
  int v908; // edx
  unsigned __int64 v909; // r15
  int v910; // r14d
  _BYTE *v911; // r12
  unsigned __int8 *v912; // rsi
  int v913; // r11d
  int v914; // r10d
  int v915; // ecx
  int v916; // r11d
  int v917; // r10d
  int v918; // edi
  int v919; // ebx
  int v920; // edi
  unsigned int v921; // ebx
  unsigned int v922; // edi
  unsigned int v923; // ebx
  int v924; // edi
  int v925; // ebx
  unsigned int v926; // r9d
  int v927; // ebx
  int v928; // r9d
  unsigned int v929; // ebx
  unsigned int v930; // r9d
  unsigned int v931; // ebx
  int v932; // r9d
  int v933; // ebx
  int v934; // r9d
  int v935; // ebx
  int v936; // r9d
  int v937; // ebx
  int v938; // r9d
  int v939; // ebx
  unsigned int v940; // r9d
  int v941; // ebx
  unsigned int v942; // edi
  HANDLE v943; // rax
  _DWORD *v944; // rax
  _DWORD *v945; // rbx
  HANDLE v946; // rax
  void *v947; // rax
  HANDLE v948; // rax
  _OWORD *v949; // rax
  HANDLE v950; // rax
  _QWORD *v951; // rax
  void *v952; // rdi
  HANDLE v953; // rax
  void *v954; // rdi
  HANDLE v955; // rax
  void *v956; // rdi
  HANDLE v957; // rax
  HANDLE v958; // rax
  void *v959; // rbx
  HANDLE v960; // rax
  void *v961; // rbx
  HANDLE v962; // rax
  void *v963; // rbx
  HANDLE v964; // rax
  void *v965; // rbx
  HANDLE v966; // rax
  HANDLE v967; // rax
  const void **v968; // rdi
  int v969; // esi
  unsigned int v970; // eax
  unsigned int v971; // ebx
  HANDLE v972; // rax
  _DWORD *v973; // rax
  void *v974; // rbx
  int v975; // eax
  void *v976; // rcx
  int v977; // eax
  void *v978; // rcx
  int v979; // eax
  HANDLE v980; // rax
  int v981; // ebx
  int v982; // eax
  int v983; // ecx
  unsigned int v984; // eax
  int v985; // eax
  unsigned int v986; // r9d
  unsigned int *v987; // rcx
  unsigned int v988; // edi
  int v989; // r10d
  int v990; // r10d
  unsigned int *v991; // rax
  unsigned int *v992; // rcx
  unsigned int v993; // edi
  int v994; // r9d
  int v995; // r10d
  int v996; // r10d
  unsigned int *v997; // rax
  bool v998; // zf
  int v999; // r11d
  unsigned int v1000; // eax
  unsigned int v1001; // ebx
  int v1002; // esi
  HANDLE v1003; // rax
  unsigned int *v1004; // rax
  FARPROC v1005; // rax
  signed int v1006; // eax
  unsigned int v1007; // edx
  int v1008; // eax
  _QWORD *v1009; // rdi
  int v1010; // esi
  SIZE_T v1011; // r15
  char *v1012; // r13
  unsigned int *v1013; // r8
  SIZE_T v1014; // r12
  unsigned int *v1015; // r9
  unsigned int v1016; // r8d
  unsigned int *v1017; // rcx
  unsigned int v1018; // r9d
  SIZE_T v1019; // r14
  unsigned int v1020; // ecx
  HANDLE v1021; // rax
  _QWORD *v1022; // rax
  _QWORD *v1023; // rbx
  HANDLE v1024; // rax
  void *v1025; // rax
  const void *v1026; // r15
  HANDLE v1027; // rax
  void *v1028; // rax
  void *v1029; // r15
  HANDLE v1030; // rax
  void *v1031; // rax
  void *v1032; // r14
  HANDLE v1033; // rax
  void *v1034; // r14
  HANDLE v1035; // rax
  void *v1036; // r14
  HANDLE v1037; // rax
  HANDLE v1038; // rax
  void *v1039; // rbx
  HANDLE v1040; // rax
  void *v1041; // rbx
  HANDLE v1042; // rax
  void *v1043; // rbx
  HANDLE v1044; // rax
  HANDLE v1045; // rax
  int v1046; // esi
  unsigned __int8 *v1047; // rdi
  unsigned __int64 v1048; // r14
  void *v1049; // rax
  unsigned __int64 v1050; // rdx
  DirectUI *v1051; // r15
  unsigned __int8 v1052; // al
  unsigned __int8 *v1053; // r9
  DirectUI *v1054; // r10
  unsigned int v1055; // edi
  int v1056; // ebx
  int v1057; // r8d
  int v1058; // r13d
  char v1059; // r11
  int v1060; // edx
  unsigned int v1061; // ebx
  int v1062; // ecx
  unsigned __int64 v1063; // r12
  int v1064; // eax
  _BYTE *v1065; // r15
  unsigned __int8 *v1066; // r14
  int v1067; // r11d
  int v1068; // r10d
  int v1069; // ecx
  int v1070; // r11d
  int v1071; // edi
  int v1072; // r10d
  unsigned int v1073; // ebx
  int v1074; // edi
  unsigned int v1075; // ebx
  int v1076; // edi
  int v1077; // ebx
  unsigned int v1078; // edi
  int v1079; // ebx
  int v1080; // edi
  int v1081; // ebx
  unsigned int v1082; // edi
  int v1083; // ebx
  int v1084; // edi
  unsigned int v1085; // ebx
  int v1086; // edi
  int v1087; // ebx
  int v1088; // edi
  int v1089; // ebx
  unsigned int v1090; // r9d
  unsigned int v1091; // ebx
  int v1092; // r9d
  int v1093; // ebx
  unsigned int v1094; // r9d
  unsigned int v1095; // ebx
  unsigned __int64 kk; // rcx
  DirectUI *v1097; // rbx
  int v1098; // edi
  HANDLE v1099; // rax
  int v1100; // r13d
  int v1101; // edx
  int v1102; // esi
  __int64 v1103; // rdx
  unsigned int v1104; // r11d
  SIZE_T v1105; // r14
  int v1106; // edx
  __int64 v1107; // r9
  void *v1108; // r10
  const void *v1109; // rbx
  void *v1110; // r15
  unsigned int v1111; // r12d
  LPVOID v1112; // r9
  size_t v1113; // r11
  int *v1114; // r9
  size_t v1115; // r11
  int v1116; // eax
  unsigned __int64 v1117; // r9
  unsigned int v1118; // r10d
  HANDLE v1119; // rax
  void *v1120; // rbx
  HANDLE v1121; // rax
  _QWORD *v1122; // rdi
  void *v1123; // rbx
  HANDLE v1124; // rax
  void *v1125; // rbx
  HANDLE v1126; // rax
  void *v1127; // rbx
  HANDLE v1128; // rax
  HANDLE v1129; // rax
  void *v1130; // rbx
  HANDLE v1131; // rax
  void *v1132; // rbx
  HANDLE v1133; // rax
  void *v1134; // rbx
  HANDLE v1135; // rax
  void *v1136; // rbx
  HANDLE v1137; // rax
  void *v1138; // rbx
  HANDLE v1139; // rax
  HANDLE v1140; // rax
  void *v1141; // rbx
  HANDLE v1142; // rax
  int v1143; // r9d
  int *v1144; // rax
  void *v1145; // rcx
  unsigned int v1146; // r10d
  int v1147; // eax
  int v1148; // r9d
  int v1149; // r9d
  _QWORD *v1150; // rax
  void *v1151; // rcx
  unsigned int v1152; // r10d
  int v1153; // eax
  int v1154; // r9d
  int v1155; // r9d
  _DWORD *v1156; // rax
  void *v1157; // rcx
  unsigned int v1158; // r10d
  int v1159; // eax
  int v1160; // r9d
  int v1161; // r11d
  void *v1162; // rbx
  void *v1163; // rcx
  unsigned int v1164; // r10d
  int v1165; // eax
  int v1166; // r9d
  int v1167; // r9d
  _DWORD *v1168; // rax
  unsigned int *v1169; // rcx
  unsigned int v1170; // edi
  unsigned int v1171; // r10d
  unsigned int v1172; // r11d
  int v1173; // r9d
  int v1174; // r9d
  _DWORD *v1175; // rax
  int v1176; // ecx
  int *v1177; // r9
  unsigned __int64 v1178; // r9
  int v1179; // r10d
  int v1180; // eax
  _DWORD *v1181; // r9
  int v1182; // ebx
  void *v1183; // rcx
  unsigned int v1184; // r11d
  int *v1185; // r9
  unsigned __int64 v1186; // r9
  int v1187; // r10d
  int v1188; // eax
  unsigned int *v1189; // r9
  int v1190; // ebx
  void *v1191; // rcx
  int *v1192; // r9
  unsigned __int64 v1193; // r9
  int v1194; // r10d
  int v1195; // eax
  _DWORD *v1196; // r9
  _QWORD *v1197; // rcx
  unsigned int v1198; // ecx
  unsigned int v1199; // r9d
  unsigned __int8 *v1200; // rbx
  unsigned __int64 v1201; // r15
  size_t v1202; // r13
  int v1203; // r12d
  int v1204; // edi
  unsigned int v1205; // eax
  unsigned int v1206; // ebx
  HANDLE v1207; // rax
  char *v1208; // rax
  char *v1209; // rbx
  __int64 v1210; // rdx
  LPVOID v1211; // rcx
  HANDLE v1212; // rax
  int v1213; // edi
  _QWORD *v1214; // r14
  int v1215; // edi
  void *v1216; // rax
  _BYTE *v1217; // r13
  unsigned __int8 v1218; // al
  unsigned __int64 v1219; // rcx
  int v1220; // edi
  unsigned __int8 *v1221; // r10
  signed int v1222; // ebx
  _BYTE *v1223; // r9
  signed int v1224; // r8d
  int v1225; // edi
  int v1226; // r12d
  char v1227; // r11
  int v1228; // edx
  unsigned int v1229; // edi
  int v1230; // ecx
  int v1231; // edx
  unsigned __int64 v1232; // r12
  int v1233; // r14d
  _BYTE *v1234; // r15
  int v1235; // r13d
  unsigned __int8 *v1236; // rax
  int v1237; // r11d
  int v1238; // ecx
  int v1239; // r10d
  int v1240; // r10d
  int v1241; // edi
  int v1242; // ebx
  int v1243; // edi
  unsigned int v1244; // ebx
  unsigned int v1245; // edi
  unsigned int v1246; // ebx
  int v1247; // edi
  int v1248; // ebx
  unsigned int v1249; // r9d
  int v1250; // ebx
  int v1251; // r9d
  unsigned int v1252; // ebx
  unsigned int v1253; // r9d
  unsigned int v1254; // ebx
  int v1255; // r9d
  int v1256; // ebx
  int v1257; // r9d
  int v1258; // ebx
  int v1259; // r9d
  int v1260; // ebx
  int v1261; // r9d
  int v1262; // ebx
  unsigned int v1263; // r9d
  int v1264; // ebx
  unsigned int v1265; // edi
  HANDLE v1266; // rax
  _DWORD *v1267; // rax
  _DWORD *v1268; // rbx
  HANDLE v1269; // rax
  void *v1270; // rax
  HANDLE v1271; // rax
  _OWORD *v1272; // rax
  HANDLE v1273; // rax
  _QWORD *v1274; // rax
  void *v1275; // r15
  HANDLE v1276; // rax
  void *v1277; // r15
  HANDLE v1278; // rax
  void *v1279; // r15
  HANDLE v1280; // rax
  HANDLE v1281; // rax
  void *v1282; // rbx
  HANDLE v1283; // rax
  void *v1284; // rbx
  HANDLE v1285; // rax
  void *v1286; // rbx
  HANDLE v1287; // rax
  void *v1288; // rbx
  HANDLE v1289; // rax
  HANDLE v1290; // rax
  const void **v1291; // r14
  int v1292; // edi
  unsigned int v1293; // eax
  unsigned int v1294; // ebx
  HANDLE v1295; // rax
  _DWORD *v1296; // rax
  void *v1297; // rbx
  int v1298; // eax
  void *v1299; // rcx
  int v1300; // eax
  void *v1301; // rcx
  int v1302; // eax
  HANDLE v1303; // rax
  int v1304; // ebx
  int v1305; // eax
  int v1306; // ecx
  unsigned int v1307; // eax
  int v1308; // eax
  unsigned int v1309; // r9d
  unsigned int *v1310; // rcx
  unsigned int v1311; // r14d
  int v1312; // r10d
  int v1313; // r10d
  unsigned int *v1314; // rax
  unsigned int *v1315; // rcx
  unsigned int v1316; // r14d
  int v1317; // r9d
  int v1318; // r10d
  int v1319; // r10d
  unsigned int *v1320; // rax
  int v1321; // r11d
  unsigned int v1322; // eax
  unsigned int v1323; // ebx
  int v1324; // edi
  HANDLE v1325; // rax
  unsigned int *v1326; // rax
  unsigned int *v1327; // r15
  FARPROC v1328; // rax
  signed int v1329; // eax
  unsigned int v1330; // edx
  int v1331; // eax
  _QWORD *v1332; // r14
  int v1333; // edi
  SIZE_T v1334; // r13
  unsigned int *v1335; // rcx
  unsigned int *v1336; // r9
  SIZE_T v1337; // r12
  unsigned int *v1338; // rcx
  unsigned int v1339; // r9d
  unsigned int *v1340; // r10
  unsigned int v1341; // r8d
  SIZE_T v1342; // r15
  unsigned int v1343; // ecx
  HANDLE v1344; // rax
  _QWORD *v1345; // rax
  _QWORD *v1346; // rbx
  HANDLE v1347; // rax
  void *v1348; // rax
  char *v1349; // r13
  HANDLE v1350; // rax
  void *v1351; // rax
  void *v1352; // r12
  HANDLE v1353; // rax
  void *v1354; // rax
  void *v1355; // r15
  HANDLE v1356; // rax
  void *v1357; // r15
  HANDLE v1358; // rax
  void *v1359; // r15
  HANDLE v1360; // rax
  HANDLE v1361; // rax
  void *v1362; // rbx
  HANDLE v1363; // rax
  void *v1364; // rbx
  HANDLE v1365; // rax
  void *v1366; // rbx
  HANDLE v1367; // rax
  HANDLE v1368; // rax
  DirectUI *v1369; // rbx
  int v1370; // edi
  unsigned __int8 *v1371; // r14
  __int64 v1372; // r15
  size_t v1373; // r15
  void *v1374; // rax
  unsigned __int64 v1375; // rdx
  DirectUI *v1376; // r12
  unsigned __int8 v1377; // al
  unsigned __int8 *v1378; // r10
  DirectUI *v1379; // r9
  int v1380; // r8d
  int v1381; // r13d
  int v1382; // ebx
  int v1383; // r11d
  char v1384; // r14
  int v1385; // edx
  unsigned int v1386; // r14d
  unsigned int v1387; // ebx
  int v1388; // ecx
  int v1389; // ebx
  size_t v1390; // r13
  int v1391; // eax
  _BYTE *v1392; // r12
  int v1393; // edi
  unsigned __int8 *v1394; // r15
  int v1395; // r11d
  int v1396; // r10d
  int v1397; // ecx
  int v1398; // r11d
  int v1399; // r14d
  int v1400; // r10d
  unsigned int v1401; // ebx
  int v1402; // r14d
  unsigned int v1403; // ebx
  int v1404; // r14d
  int v1405; // ebx
  unsigned int v1406; // r14d
  int v1407; // ebx
  int v1408; // r14d
  int v1409; // ebx
  unsigned int v1410; // r14d
  int v1411; // ebx
  int v1412; // r14d
  unsigned int v1413; // ebx
  int v1414; // r14d
  int v1415; // ebx
  int v1416; // r14d
  int v1417; // ebx
  unsigned int v1418; // r9d
  unsigned int v1419; // ebx
  int v1420; // r9d
  int v1421; // ebx
  unsigned int v1422; // r9d
  unsigned int v1423; // ebx
  size_t mm; // rcx
  int v1425; // r14d
  HANDLE v1426; // rax
  int v1427; // edx
  int v1428; // edi
  __int64 v1429; // rdx
  unsigned int v1430; // r11d
  SIZE_T v1431; // r15
  int v1432; // edx
  __int64 v1433; // r9
  void *v1434; // r10
  const void *v1435; // rbx
  void *v1436; // r12
  int v1437; // r13d
  void *v1438; // r9
  size_t v1439; // r11
  int *v1440; // r9
  size_t v1441; // r11
  int v1442; // eax
  unsigned __int64 v1443; // r9
  unsigned int v1444; // r10d
  HANDLE v1445; // rax
  void *v1446; // r14
  HANDLE v1447; // rax
  _QWORD *v1448; // r14
  void *v1449; // rbx
  HANDLE v1450; // rax
  void *v1451; // rbx
  HANDLE v1452; // rax
  void *v1453; // rbx
  HANDLE v1454; // rax
  HANDLE v1455; // rax
  void *v1456; // rbx
  HANDLE v1457; // rax
  void *v1458; // rbx
  HANDLE v1459; // rax
  _QWORD *v1460; // r14
  void *v1461; // rbx
  HANDLE v1462; // rax
  void *v1463; // rbx
  HANDLE v1464; // rax
  void *v1465; // rbx
  HANDLE v1466; // rax
  HANDLE v1467; // rax
  void *v1468; // rbx
  HANDLE v1469; // rax
  unsigned int *v1470; // rbx
  unsigned int v1471; // r9d
  int v1472; // r10d
  __int64 v1473; // r11
  int *v1474; // rax
  int v1475; // r9d
  int v1476; // r9d
  _QWORD *v1477; // rax
  void *v1478; // rbx
  HANDLE v1479; // rax
  void *v1480; // rbx
  HANDLE v1481; // rax
  HANDLE v1482; // rax
  HANDLE v1483; // rax
  int v1484; // ebx
  char v1485; // bl
  CFilePropSheetPage *v1486; // rax
  CFilePropSheetPage *v1487; // rdi
  HWND DlgItem; // rax
  HWND v1489; // rcx
  HWND v1490; // rax
  HWND v1491; // rax
  SIZE_T dwBytes; // [rsp+30h] [rbp-D0h] BYREF
  void *ii; // [rsp+38h] [rbp-C8h] BYREF
  void *v1495; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int *v1496; // [rsp+48h] [rbp-B8h]
  unsigned int *v1497; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v1498; // [rsp+58h] [rbp-A8h]
  int v1499; // [rsp+5Ch] [rbp-A4h]
  size_t v1500; // [rsp+60h] [rbp-A0h] BYREF
  size_t v1501; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v1502; // [rsp+70h] [rbp-90h]
  _BYTE v1503[12]; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v1504; // [rsp+80h] [rbp-80h]
  _BYTE lpMem[12]; // [rsp+84h] [rbp-7Ch] BYREF
  int v1506; // [rsp+90h] [rbp-70h] BYREF
  size_t v1507; // [rsp+98h] [rbp-68h] BYREF
  void *v1508; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v1509; // [rsp+A8h] [rbp-58h] BYREF
  int v1510; // [rsp+B0h] [rbp-50h]
  int v1511; // [rsp+B4h] [rbp-4Ch]
  int v1512; // [rsp+B8h] [rbp-48h]
  int v1513; // [rsp+BCh] [rbp-44h]
  int v1514; // [rsp+C0h] [rbp-40h]
  int v1515; // [rsp+C4h] [rbp-3Ch]
  int v1516; // [rsp+C8h] [rbp-38h]
  int v1517; // [rsp+CCh] [rbp-34h]
  unsigned int v1518; // [rsp+D0h] [rbp-30h]
  unsigned int v1519; // [rsp+D4h] [rbp-2Ch]
  unsigned int v1520; // [rsp+D8h] [rbp-28h]
  unsigned int v1521; // [rsp+DCh] [rbp-24h]
  int v1522; // [rsp+E0h] [rbp-20h]
  unsigned int v1523; // [rsp+E4h] [rbp-1Ch]
  unsigned int v1524; // [rsp+E8h] [rbp-18h]
  unsigned int v1525; // [rsp+ECh] [rbp-14h]
  unsigned int v1526; // [rsp+F0h] [rbp-10h]
  _BYTE v1527[12]; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v1528; // [rsp+100h] [rbp+0h]
  _BYTE v1529[12]; // [rsp+104h] [rbp+4h] BYREF
  LPVOID v1530; // [rsp+110h] [rbp+10h]
  LPVOID v1531; // [rsp+118h] [rbp+18h] BYREF
  size_t pcchLength; // [rsp+120h] [rbp+20h] BYREF
  void *v1533; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v1534; // [rsp+130h] [rbp+30h]
  unsigned int v1535; // [rsp+134h] [rbp+34h]
  unsigned int v1536; // [rsp+138h] [rbp+38h]
  unsigned int v1537; // [rsp+13Ch] [rbp+3Ch]
  int v1538; // [rsp+140h] [rbp+40h]
  LPVOID v1539; // [rsp+148h] [rbp+48h]
  int v1540; // [rsp+150h] [rbp+50h]
  unsigned int v1541; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v1542; // [rsp+158h] [rbp+58h] BYREF
  int v1543; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v1544; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v1545; // [rsp+164h] [rbp+64h] BYREF
  int v1546; // [rsp+168h] [rbp+68h]
  unsigned int v1547; // [rsp+16Ch] [rbp+6Ch]
  int v1548; // [rsp+170h] [rbp+70h]
  unsigned int v1549; // [rsp+174h] [rbp+74h]
  int v1550; // [rsp+178h] [rbp+78h]
  _BYTE v1551[12]; // [rsp+17Ch] [rbp+7Ch] BYREF
  unsigned int v1552; // [rsp+188h] [rbp+88h]
  unsigned int v1553; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v1554; // [rsp+190h] [rbp+90h]
  _BYTE v1555[12]; // [rsp+194h] [rbp+94h] BYREF
  int v1556; // [rsp+1A0h] [rbp+A0h]
  int v1557; // [rsp+1A4h] [rbp+A4h]
  unsigned int v1558; // [rsp+1A8h] [rbp+A8h]
  int v1559; // [rsp+1ACh] [rbp+ACh]
  int v1560; // [rsp+1B0h] [rbp+B0h]
  int v1561; // [rsp+1B4h] [rbp+B4h]
  int v1562; // [rsp+1B8h] [rbp+B8h]
  unsigned int v1563; // [rsp+1BCh] [rbp+BCh] BYREF
  int v1564; // [rsp+1C0h] [rbp+C0h]
  unsigned int v1565; // [rsp+1C4h] [rbp+C4h]
  int v1566; // [rsp+1C8h] [rbp+C8h]
  unsigned int v1567; // [rsp+1CCh] [rbp+CCh]
  int v1568; // [rsp+1D0h] [rbp+D0h]
  unsigned int v1569; // [rsp+1D4h] [rbp+D4h] BYREF
  int v1570; // [rsp+1D8h] [rbp+D8h]
  unsigned int v1571; // [rsp+1DCh] [rbp+DCh]
  int v1572; // [rsp+1E0h] [rbp+E0h]
  int v1573; // [rsp+1E4h] [rbp+E4h]
  BOOL v1574; // [rsp+1E8h] [rbp+E8h]
  int v1575; // [rsp+1ECh] [rbp+ECh]
  int v1576; // [rsp+1F0h] [rbp+F0h]
  int v1577; // [rsp+1F4h] [rbp+F4h]
  unsigned int v1578; // [rsp+1F8h] [rbp+F8h] BYREF
  int v1579; // [rsp+1FCh] [rbp+FCh]
  int v1580; // [rsp+200h] [rbp+100h]
  unsigned int v1581; // [rsp+204h] [rbp+104h] BYREF
  int v1582; // [rsp+208h] [rbp+108h]
  int v1583; // [rsp+20Ch] [rbp+10Ch]
  int v1584; // [rsp+210h] [rbp+110h]
  int v1585; // [rsp+214h] [rbp+114h]
  DirectUI *v1586; // [rsp+218h] [rbp+118h]
  DirectUI *v1587; // [rsp+220h] [rbp+120h]
  DirectUI *v1588; // [rsp+228h] [rbp+128h]
  DirectUI *v1589; // [rsp+230h] [rbp+130h]
  int v1590; // [rsp+238h] [rbp+138h]
  _BYTE v1591[12]; // [rsp+23Ch] [rbp+13Ch] BYREF
  int v1592; // [rsp+248h] [rbp+148h]
  _BYTE v1593[12]; // [rsp+24Ch] [rbp+14Ch] BYREF
  int v1594; // [rsp+258h] [rbp+158h]
  int v1595; // [rsp+260h] [rbp+160h] BYREF
  int v1596; // [rsp+268h] [rbp+168h]
  int v1597; // [rsp+270h] [rbp+170h] BYREF
  int v1598; // [rsp+278h] [rbp+178h] BYREF
  int v1599; // [rsp+280h] [rbp+180h] BYREF
  unsigned int v1600; // [rsp+288h] [rbp+188h] BYREF
  int v1601; // [rsp+290h] [rbp+190h] BYREF
  unsigned int v1602; // [rsp+298h] [rbp+198h]
  unsigned int v1603; // [rsp+29Ch] [rbp+19Ch] BYREF
  int v1604; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned int v1605; // [rsp+2A8h] [rbp+1A8h]
  unsigned int v1606; // [rsp+2ACh] [rbp+1ACh]
  unsigned int v1607; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v1608; // [rsp+2B4h] [rbp+1B4h]
  int v1609; // [rsp+2B8h] [rbp+1B8h]
  BOOL v1610; // [rsp+2BCh] [rbp+1BCh]
  int v1611; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned int v1612; // [rsp+2C8h] [rbp+1C8h]
  unsigned int v1613; // [rsp+2CCh] [rbp+1CCh] BYREF
  unsigned int v1614; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned int v1615; // [rsp+2D4h] [rbp+1D4h]
  int v1616; // [rsp+2D8h] [rbp+1D8h]
  unsigned int v1617; // [rsp+2DCh] [rbp+1DCh]
  int v1618; // [rsp+2E0h] [rbp+1E0h]
  unsigned int v1619; // [rsp+2E4h] [rbp+1E4h]
  int v1620; // [rsp+2E8h] [rbp+1E8h] BYREF
  int v1621; // [rsp+2F0h] [rbp+1F0h]
  unsigned int v1622; // [rsp+2F4h] [rbp+1F4h]
  int v1623; // [rsp+2F8h] [rbp+1F8h]
  LPVOID v1624; // [rsp+300h] [rbp+200h]
  LPVOID v1625; // [rsp+308h] [rbp+208h]
  CFilePropSheetPage *v1626; // [rsp+310h] [rbp+210h]
  LPVOID v1627; // [rsp+318h] [rbp+218h]
  LPVOID v1628; // [rsp+320h] [rbp+220h]
  size_t v1629; // [rsp+328h] [rbp+228h] BYREF
  int v1630; // [rsp+330h] [rbp+230h]
  int v1631; // [rsp+334h] [rbp+234h]
  unsigned int v1632; // [rsp+338h] [rbp+238h]
  int v1633; // [rsp+33Ch] [rbp+23Ch]
  LPVOID v1634; // [rsp+340h] [rbp+240h]
  unsigned int v1635; // [rsp+348h] [rbp+248h]
  int v1636; // [rsp+34Ch] [rbp+24Ch]
  unsigned int v1637; // [rsp+350h] [rbp+250h]
  int v1638; // [rsp+354h] [rbp+254h]
  int v1639; // [rsp+358h] [rbp+258h]
  LPVOID v1640; // [rsp+360h] [rbp+260h]
  int v1641; // [rsp+368h] [rbp+268h]
  int *v1642; // [rsp+370h] [rbp+270h] BYREF
  int v1643; // [rsp+378h] [rbp+278h]
  LPVOID v1644; // [rsp+380h] [rbp+280h]
  int v1645; // [rsp+388h] [rbp+288h]
  LPVOID v1646; // [rsp+390h] [rbp+290h]
  int v1647; // [rsp+398h] [rbp+298h]
  int v1648; // [rsp+39Ch] [rbp+29Ch]
  int v1649; // [rsp+3A0h] [rbp+2A0h]
  int v1650; // [rsp+3A4h] [rbp+2A4h]
  int v1651; // [rsp+3A8h] [rbp+2A8h]
  unsigned int v1652; // [rsp+3ACh] [rbp+2ACh]
  int v1653; // [rsp+3B0h] [rbp+2B0h]
  int v1654; // [rsp+3B4h] [rbp+2B4h]
  int v1655; // [rsp+3B8h] [rbp+2B8h]
  int v1656; // [rsp+3BCh] [rbp+2BCh]
  int v1657; // [rsp+3C0h] [rbp+2C0h]
  int v1658; // [rsp+3C4h] [rbp+2C4h]
  int v1659; // [rsp+3C8h] [rbp+2C8h]
  int v1660; // [rsp+3CCh] [rbp+2CCh]
  int v1661; // [rsp+3D0h] [rbp+2D0h]
  int v1662; // [rsp+3D4h] [rbp+2D4h]
  int v1663; // [rsp+3D8h] [rbp+2D8h]
  int v1664; // [rsp+3DCh] [rbp+2DCh]
  int v1665; // [rsp+3E0h] [rbp+2E0h]
  int v1666; // [rsp+3E4h] [rbp+2E4h]
  int v1667; // [rsp+3E8h] [rbp+2E8h]
  int v1668; // [rsp+3ECh] [rbp+2ECh]
  int v1669; // [rsp+3F0h] [rbp+2F0h]
  int v1670; // [rsp+3F4h] [rbp+2F4h]
  size_t v1671; // [rsp+3F8h] [rbp+2F8h]
  size_t v1672; // [rsp+400h] [rbp+300h]
  size_t v1673; // [rsp+408h] [rbp+308h]
  unsigned __int64 v1674; // [rsp+410h] [rbp+310h] BYREF
  unsigned __int64 v1675; // [rsp+418h] [rbp+318h] BYREF
  unsigned __int64 v1676; // [rsp+420h] [rbp+320h]
  unsigned __int64 v1677; // [rsp+428h] [rbp+328h]
  unsigned __int64 v1678; // [rsp+430h] [rbp+330h]
  size_t v1679; // [rsp+438h] [rbp+338h]
  unsigned __int64 v1680; // [rsp+440h] [rbp+340h]
  unsigned __int64 v1681; // [rsp+448h] [rbp+348h] BYREF
  size_t v1682; // [rsp+450h] [rbp+350h]
  size_t v1683; // [rsp+458h] [rbp+358h]
  size_t v1684; // [rsp+460h] [rbp+360h]
  unsigned __int64 v1685; // [rsp+468h] [rbp+368h]
  unsigned __int64 v1686; // [rsp+470h] [rbp+370h] BYREF
  unsigned __int64 v1687; // [rsp+478h] [rbp+378h]
  unsigned __int64 v1688; // [rsp+480h] [rbp+380h]
  size_t v1689; // [rsp+488h] [rbp+388h]
  size_t v1690; // [rsp+490h] [rbp+390h]
  unsigned __int64 v1691; // [rsp+498h] [rbp+398h]
  size_t Size; // [rsp+4A0h] [rbp+3A0h]
  void *v1693; // [rsp+4A8h] [rbp+3A8h]
  _DWORD *v1694; // [rsp+4B0h] [rbp+3B0h]
  void *v1695; // [rsp+4B8h] [rbp+3B8h]
  __int64 v1696; // [rsp+4C0h] [rbp+3C0h]
  _DWORD *v1697; // [rsp+4C8h] [rbp+3C8h]
  __int64 v1698; // [rsp+4D0h] [rbp+3D0h]
  _DWORD *v1699; // [rsp+4D8h] [rbp+3D8h]
  int v1700; // [rsp+4E0h] [rbp+3E0h]
  __int64 v1701; // [rsp+4E8h] [rbp+3E8h]
  int *v1702; // [rsp+4F0h] [rbp+3F0h]
  void *v1703; // [rsp+4F8h] [rbp+3F8h]
  _DWORD *v1704; // [rsp+500h] [rbp+400h]
  void *v1705; // [rsp+508h] [rbp+408h]
  _DWORD *v1706; // [rsp+510h] [rbp+410h]
  unsigned __int64 v1707; // [rsp+518h] [rbp+418h]
  __int64 v1708; // [rsp+520h] [rbp+420h]
  char *v1709; // [rsp+528h] [rbp+428h]
  void *v1710; // [rsp+530h] [rbp+430h]
  __int64 *v1711; // [rsp+538h] [rbp+438h]
  size_t v1712; // [rsp+540h] [rbp+440h]
  __int64 v1713; // [rsp+548h] [rbp+448h]
  __int64 v1714; // [rsp+550h] [rbp+450h]
  unsigned int *v1715; // [rsp+558h] [rbp+458h]
  __int64 v1716; // [rsp+560h] [rbp+460h]
  __int64 v1717; // [rsp+568h] [rbp+468h]
  void *v1718; // [rsp+570h] [rbp+470h]
  unsigned int *v1719; // [rsp+578h] [rbp+478h]
  void *v1720; // [rsp+580h] [rbp+480h]
  unsigned int *v1721; // [rsp+588h] [rbp+488h]
  char *v1722; // [rsp+590h] [rbp+490h]
  HMODULE v1723; // [rsp+598h] [rbp+498h] BYREF
  __int64 v1724; // [rsp+5A0h] [rbp+4A0h]
  _OWORD *v1725; // [rsp+5A8h] [rbp+4A8h]
  void *v1726; // [rsp+5B0h] [rbp+4B0h]
  unsigned int *v1727; // [rsp+5B8h] [rbp+4B8h]
  HMODULE hModule; // [rsp+5C0h] [rbp+4C0h] BYREF
  HMODULE v1729; // [rsp+5C8h] [rbp+4C8h] BYREF
  void *v1730; // [rsp+5D0h] [rbp+4D0h]
  _QWORD *v1731; // [rsp+5D8h] [rbp+4D8h]
  __int64 *v1732; // [rsp+5E0h] [rbp+4E0h]
  _OWORD *v1733; // [rsp+5E8h] [rbp+4E8h]
  unsigned int *v1734; // [rsp+5F0h] [rbp+4F0h]
  HMODULE phModule; // [rsp+5F8h] [rbp+4F8h] BYREF
  __int64 v1736; // [rsp+600h] [rbp+500h]
  void *v1737; // [rsp+608h] [rbp+508h]
  unsigned int v1738; // [rsp+610h] [rbp+510h]
  void *v1739; // [rsp+618h] [rbp+518h]
  int v1740; // [rsp+620h] [rbp+520h]
  __int64 *v1741; // [rsp+628h] [rbp+528h]
  int v1742; // [rsp+630h] [rbp+530h]
  unsigned int *v1743; // [rsp+638h] [rbp+538h]
  unsigned int v1744; // [rsp+640h] [rbp+540h]
  __int64 *v1745; // [rsp+648h] [rbp+548h]
  void *Src; // [rsp+650h] [rbp+550h]
  _QWORD *v1747; // [rsp+658h] [rbp+558h]
  void *v1748; // [rsp+660h] [rbp+560h]
  unsigned __int64 v1749; // [rsp+668h] [rbp+568h]
  int v1750; // [rsp+670h] [rbp+570h]
  int *v1751; // [rsp+678h] [rbp+578h]
  char *v1752; // [rsp+680h] [rbp+580h]
  _DWORD *v1753; // [rsp+688h] [rbp+588h]
  void *v1754; // [rsp+690h] [rbp+590h]
  _QWORD v1755[2]; // [rsp+698h] [rbp+598h] BYREF
  int v1756; // [rsp+6A8h] [rbp+5A8h]
  unsigned __int64 v1757; // [rsp+6ACh] [rbp+5ACh]
  _QWORD v1758[2]; // [rsp+6B8h] [rbp+5B8h] BYREF
  int v1759; // [rsp+6C8h] [rbp+5C8h]
  unsigned __int64 v1760; // [rsp+6CCh] [rbp+5CCh]
  _QWORD v1761[2]; // [rsp+6D8h] [rbp+5D8h] BYREF
  int v1762; // [rsp+6E8h] [rbp+5E8h]
  unsigned __int64 v1763; // [rsp+6ECh] [rbp+5ECh]
  _QWORD v1764[2]; // [rsp+6F8h] [rbp+5F8h] BYREF
  int v1765; // [rsp+708h] [rbp+608h]
  unsigned __int64 v1766; // [rsp+70Ch] [rbp+60Ch]
  int *v1767; // [rsp+718h] [rbp+618h]
  __int64 v1768; // [rsp+720h] [rbp+620h]
  _QWORD *v1769; // [rsp+728h] [rbp+628h]
  int *v1770; // [rsp+730h] [rbp+630h]
  __int64 v1771; // [rsp+738h] [rbp+638h]
  _QWORD *v1772; // [rsp+740h] [rbp+640h]
  SHFILEINFOW psfi; // [rsp+750h] [rbp+650h] BYREF
  WCHAR FileName[264]; // [rsp+A10h] [rbp+910h] BYREF
  WCHAR v1775[264]; // [rsp+C20h] [rbp+B20h] BYREF
  WCHAR String1[264]; // [rsp+E30h] [rbp+D30h] BYREF
  WCHAR Buffer[264]; // [rsp+1040h] [rbp+F40h] BYREF

  v1626 = this;
  v1610 = 0;
  v1562 = -1;
  v1 = -1;
  v2 = -1;
  v1623 = -1;
  v1574 = 1;
  v4 = 0;
  v1558 = 0;
  v5 = 0;
  v1775[0] = 0;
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
        SHGetFileInfoW_0(&v8->mkid.cb, 0, &psfi, v9, 0x408u);
        CoTaskMemFree(v8);
      }
      if ( String1[0] )
        v4 = lstrcmpW(String1, psfi.szTypeName) != 0;
      else
        StringCchCopyW((char *)String1, 260LL, (char *)psfi.szTypeName);
    }
    v2 &= GetVolumeFlags((char *)FileName, (LPWSTR)this + 850, 0x30u);
    if ( v1574 )
    {
      PathRemoveFileSpecW(FileName);
      if ( v1775[0] )
        v1574 = lstrcmpiW(v1775, FileName) == 0;
      else
        StringCchCopyW((char *)v1775, 260LL, (char *)FileName);
    }
  }
  v1610 = v4;
  v1558 = v5;
  v1623 = v2;
  if ( (v2 & 0x40) != 0 )
    *((_DWORD *)this + 139) = 1;
  if ( (v5 & 0x10) != 0 )
    *((_DWORD *)this + 453) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v1, v5);
  *(_OWORD *)((char *)this + 1844) = *(_OWORD *)((char *)this + 1816);
  *(_QWORD *)((char *)this + 1860) = *((_QWORD *)this + 229);
  *((_DWORD *)this + 467) = *((_DWORD *)this + 460);
  v1596 = 0;
  v1594 = 0;
  v1642 = 0LL;
  v1616 = 0;
  v1509 = 0LL;
  v1572 = 0;
  v1608 = 0;
  v10 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1509, v10);
  v11 = 0LL;
  v1533 = v1509;
  LastError = -1073741801;
  v13 = -2147024882;
  if ( !v1509 )
  {
    LastError = -2147024882;
LABEL_1012:
    v727 = v1548;
    goto LABEL_1013;
  }
  Src = &unk_180708820;
  v14 = 0LL;
  v1504 = 0;
  memset(lpMem, 0, sizeof(lpMem));
  v1618 = 0;
  v1550 = 0;
  memset(v1551, 0, sizeof(v1551));
  v1557 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v16 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  if ( v16 )
  {
    memcpy_0(v16, Src, Size);
    v17 = (unsigned int)Size;
    v14 = (unsigned int *)v16;
    v1496 = (unsigned int *)v16;
    v1671 = 8LL;
    v1748 = &unk_180708960;
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, 8uLL);
    if ( !v19 )
    {
      v11 = 0LL;
      goto LABEL_44;
    }
    memcpy_0(v19, v1748, v1671);
    v20 = v1671;
    v1497 = (unsigned int *)v19;
    v1680 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v21 = RtlUIntAdd(4u, 4, &v1495);
    v22 = v1540;
    LastError = v21;
    if ( v21 >= 0 )
      v22 = (int)v1495;
    v1540 = v22;
    if ( v21 < 0 )
      goto LABEL_43;
    v23 = RtlUIntAdd(0, v22, &dwBytes);
    LastError = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_43;
    LastError = RtlUIntAdd(4u, v17, &v1495);
    if ( LastError >= 0 )
      v24 = (int)v1495;
    v1540 = v24;
    if ( LastError < 0 )
      goto LABEL_43;
    v25 = RtlUIntAdd(dwBytes, v24, &dwBytes);
    LastError = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_43;
    LastError = RtlUIntAdd(4u, v20, &v1495);
    if ( LastError >= 0 )
      v26 = (int)v1495;
    v1540 = v26;
    if ( LastError < 0 )
      goto LABEL_43;
    v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
    LastError = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_43;
    LastError = RtlUIntAdd(4u, 8, &v1495);
    if ( LastError >= 0 )
      v28 = (int)v1495;
    v1540 = v28;
    if ( LastError < 0 )
      goto LABEL_43;
    v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
    LastError = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_43;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v30, &pcchLength) < 0 )
      goto LABEL_42;
    LastError = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v1495);
    if ( LastError >= 0 )
      v60 = (int)v1495;
    v1540 = v60;
    if ( LastError < 0 )
      goto LABEL_43;
    v61 = RtlUIntAdd(dwBytes, v60, &dwBytes);
    LastError = v61 | 0x10000000;
    if ( v61 < 0 )
      goto LABEL_43;
    LastError = RtlUIntAdd(4u, 4, &v1495);
    if ( LastError >= 0 )
      v62 = (int)v1495;
    v1540 = v62;
    if ( LastError < 0 )
      goto LABEL_43;
    v63 = RtlUIntAdd(dwBytes, v62, &dwBytes);
    LastError = v63 | 0x10000000;
    if ( v63 < 0 )
      goto LABEL_43;
    LastError = RtlUIntAdd(4u, 4, &v1495);
    if ( LastError >= 0 )
      v64 = (int)v1495;
    v1540 = v64;
    if ( LastError < 0 )
      goto LABEL_43;
    v65 = RtlUIntAdd(dwBytes, v64, &dwBytes);
    LastError = v65 | 0x10000000;
    if ( v65 < 0 )
      goto LABEL_43;
    *(_DWORD *)lpMem = dwBytes;
    v66 = dwBytes;
    v67 = GetProcessHeap();
    v69 = HeapAlloc(v67, 8u, v66);
    if ( !v69 )
    {
      LastError = -1073741801;
      goto LABEL_43;
    }
    *(_QWORD *)&lpMem[4] = v69;
    v1504 = 0;
    v1598 = 0;
    if ( &v1598 )
    {
      LastError = RtlULongLongAdd((unsigned __int64)v69, 4LL, &v1508);
      if ( LastError < 0 )
        goto LABEL_43;
      if ( v70 + 2 > (_DWORD *)((char *)v70 + *(unsigned int *)lpMem) )
      {
LABEL_86:
        LastError = -1073741789;
        goto LABEL_43;
      }
      v71 = v1508;
      *v70 = v68;
      *v71 = v1598;
      ++v1504;
    }
    else
    {
      LastError = -1073741811;
    }
    if ( LastError < 0 )
      goto LABEL_43;
    if ( (_DWORD)v17 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v72 = RtlUIntAdd(4u, v17, &v1495);
        v73 = v1564;
        LastError = v72;
        if ( v72 >= 0 )
          v73 = (int)v1495;
        v1564 = v73;
        if ( v72 < 0 )
          goto LABEL_43;
        LastError = RtlUIntAdd(*(unsigned int *)lpMem, v73, lpMem);
        if ( LastError < 0 )
          goto LABEL_43;
        ++v1504;
        goto LABEL_108;
      }
      v74 = *(int **)&lpMem[4];
      v1501 = *(_QWORD *)&lpMem[4];
      if ( v1504 )
      {
        do
        {
          LastError = RtlUIntAdd(4u, *v74, &v1495);
          if ( LastError >= 0 )
            v76 = (unsigned int)v1495;
          v1564 = v76;
          if ( LastError < 0 )
            goto LABEL_43;
          LastError = RtlULongLongAdd(v75, v76, &v1501);
          if ( LastError < 0 )
            goto LABEL_43;
          v74 = (int *)v1501;
        }
        while ( v77 + 1 < v1504 );
      }
      LastError = RtlULongLongAdd((unsigned __int64)v74, 4LL, &v1508);
      if ( LastError < 0 )
        goto LABEL_43;
      if ( (unsigned __int64)v78 + v17 + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_86;
      v79 = v1508;
      *v78 = v17;
      memcpy_0(v79, v16, v17);
      ++v1504;
    }
    else
    {
      LastError = -1073741811;
    }
    if ( LastError < 0 )
      goto LABEL_43;
LABEL_108:
    if ( v20 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v80 = RtlUIntAdd(4u, v20, &v1495);
        v81 = v1580;
        LastError = v80;
        if ( v80 >= 0 )
          v81 = (int)v1495;
        v1580 = v81;
        if ( v80 < 0 )
          goto LABEL_43;
        LastError = RtlUIntAdd(*(unsigned int *)lpMem, v81, lpMem);
        if ( LastError < 0 )
          goto LABEL_43;
        ++v1504;
        goto LABEL_126;
      }
      v82 = *(int **)&lpMem[4];
      v1501 = *(_QWORD *)&lpMem[4];
      if ( v1504 )
      {
        do
        {
          v83 = RtlUIntAdd(4u, *v82, &v1495);
          LastError = v83;
          if ( v83 >= 0 )
            v85 = (unsigned int)v1495;
          v1580 = v85;
          if ( v83 < 0 )
            goto LABEL_43;
          LastError = RtlULongLongAdd(v84, v85, &v1501);
          if ( LastError < 0 )
            goto LABEL_43;
          v82 = (int *)v1501;
        }
        while ( v86 + 1 < v1504 );
      }
      LastError = RtlULongLongAdd((unsigned __int64)v82, 4LL, &v1508);
      if ( LastError < 0 )
        goto LABEL_43;
      if ( (unsigned __int64)v87 + v20 + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_86;
      v88 = v1508;
      *v87 = v20;
      memcpy_0(v88, v19, v20);
      ++v1504;
    }
    else
    {
      LastError = -1073741811;
    }
    if ( LastError < 0 )
      goto LABEL_43;
LABEL_126:
    v1674 = v1680;
    if ( &v1674 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v89 = RtlUIntAdd(4u, 8, &v1495);
        v90 = v1566;
        LastError = v89;
        if ( v89 >= 0 )
          v90 = (int)v1495;
        v1566 = v90;
        if ( v89 < 0 )
          goto LABEL_43;
        LastError = RtlUIntAdd(*(unsigned int *)lpMem, v90, lpMem);
        if ( LastError < 0 )
          goto LABEL_43;
        ++v1504;
        goto LABEL_144;
      }
      v91 = *(int **)&lpMem[4];
      v1501 = *(_QWORD *)&lpMem[4];
      if ( v1504 )
      {
        do
        {
          v92 = RtlUIntAdd(4u, *v91, &v1495);
          LastError = v92;
          if ( v92 >= 0 )
            v94 = (unsigned int)v1495;
          v1566 = v94;
          if ( v92 < 0 )
            goto LABEL_43;
          LastError = RtlULongLongAdd(v93, v94, &v1501);
          if ( LastError < 0 )
            goto LABEL_43;
          v91 = (int *)v1501;
        }
        while ( v95 + 1 < v1504 );
      }
      LastError = RtlULongLongAdd((unsigned __int64)v91, 4LL, &v1508);
      if ( LastError < 0 )
        goto LABEL_43;
      if ( (unsigned __int64)(v96 + 3) > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_86;
      v97 = v1508;
      *v96 = 8;
      *v97 = v1674;
      ++v1504;
    }
    else
    {
      LastError = -1073741811;
    }
    if ( LastError < 0 )
      goto LABEL_43;
LABEL_144:
    if ( StringCchLengthW(L"feclient-EfsEnabled", v68, &v1501) < 0 )
    {
LABEL_42:
      LastError = -1073741762;
      goto LABEL_43;
    }
    LastError = RtlULongLongAdd(v1501, 1LL, &v1501);
    if ( LastError < 0 )
      goto LABEL_43;
    if ( 2 * (_DWORD)v1501 )
    {
      if ( *(_QWORD *)&lpMem[4] )
      {
        v100 = 0;
        v101 = *(int **)&lpMem[4];
        v1501 = *(_QWORD *)&lpMem[4];
        if ( v1504 )
        {
          do
          {
            v102 = RtlUIntAdd(4u, *v101, &v1495);
            LastError = v102;
            if ( v102 >= 0 )
              v104 = (unsigned int)v1495;
            v1576 = v104;
            if ( v102 < 0 )
              goto LABEL_43;
            LastError = RtlULongLongAdd(v103, v104, &v1501);
            if ( LastError < 0 )
              goto LABEL_43;
            v101 = (int *)v1501;
          }
          while ( ++v100 < v1504 );
        }
        LastError = RtlULongLongAdd((unsigned __int64)v101, 4LL, &v1508);
        if ( LastError < 0 )
          goto LABEL_43;
        if ( (unsigned __int64)v105 + v106 + 4 <= *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        {
          v107 = v1508;
          *v105 = v106;
          memcpy_0(v107, L"feclient-EfsEnabled", (unsigned int)v106);
          ++v1504;
        }
        else
        {
          LastError = -1073741789;
        }
      }
      else
      {
        v98 = RtlUIntAdd(4u, 2 * (int)v1501, &v1495);
        v99 = v1576;
        LastError = v98;
        if ( v98 >= 0 )
          v99 = (int)v1495;
        v1576 = v99;
        if ( v98 < 0 )
          goto LABEL_43;
        LastError = RtlUIntAdd(*(unsigned int *)lpMem, v99, lpMem);
        if ( LastError < 0 )
          goto LABEL_43;
        ++v1504;
        LastError = 0;
      }
    }
    else
    {
      LastError = -1073741811;
    }
    if ( LastError < 0 )
      goto LABEL_43;
    v1620 = v1572;
    if ( &v1620 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v108 = RtlUIntAdd(4u, 4, &v1495);
        v109 = v1568;
        LastError = v108;
        if ( v108 >= 0 )
          v109 = (int)v1495;
        v1568 = v109;
        if ( v108 < 0 )
          goto LABEL_43;
        LastError = RtlUIntAdd(*(unsigned int *)lpMem, v109, lpMem);
        if ( LastError < 0 )
          goto LABEL_43;
        ++v1504;
LABEL_183:
        v1597 = 4;
        if ( !&v1597 )
        {
          LastError = -1073741811;
LABEL_200:
          if ( LastError < 0 )
            goto LABEL_43;
LABEL_201:
          v128 = RtlUIntAdd(4u, 4, &v1495);
          v130 = v1543;
          LastError = v128;
          if ( v128 >= 0 )
            v130 = (int)v1495;
          v1543 = v130;
          if ( v128 < 0 )
            goto LABEL_226;
          LODWORD(dwBytes) = v130;
          v131 = RtlUIntAdd(v129, v129 + 4, &v1495);
          v133 = v132;
          LastError = v131;
          if ( v131 >= 0 )
            v133 = (int)v1495;
          v1543 = v133;
          if ( v131 < 0 )
            goto LABEL_226;
          LastError = RtlUIntAdd(v132, v133, &dwBytes);
          if ( LastError < 0 )
            goto LABEL_226;
          v134 = RtlUIntAdd(4u, 4, &v1495);
          LastError = v134;
          if ( v134 >= 0 )
            v135 = (int)v1495;
          v1543 = v135;
          if ( v134 < 0 )
            goto LABEL_226;
          LastError = RtlUIntAdd(dwBytes, v135, &dwBytes);
          if ( LastError < 0 )
            goto LABEL_226;
          v136 = RtlUIntAdd(4u, 4, &v1495);
          LastError = v136;
          if ( v136 >= 0 )
            v137 = (int)v1495;
          v1543 = v137;
          if ( v136 < 0 )
            goto LABEL_226;
          LastError = RtlUIntAdd(dwBytes, v137, &dwBytes);
          if ( LastError < 0 )
            goto LABEL_226;
          v138 = RtlUIntAdd(4u, 4, &v1495);
          LastError = v138;
          if ( v138 >= 0 )
            v139 = (int)v1495;
          v1543 = v139;
          if ( v138 < 0 )
            goto LABEL_226;
          LastError = RtlUIntAdd(dwBytes, v139, &dwBytes);
          if ( LastError < 0 )
            goto LABEL_226;
          v140 = RtlUIntAdd(4u, 4, &v1495);
          LastError = v140;
          if ( v140 >= 0 )
            v141 = (int)v1495;
          v1543 = v141;
          if ( v140 < 0 )
          {
LABEL_226:
            v142 = v1558;
          }
          else
          {
            LastError = RtlUIntAdd(dwBytes, v141, &dwBytes);
            v142 = v1558;
            if ( LastError >= 0 )
              v142 = dwBytes;
          }
          LODWORD(v1495) = v142;
          if ( LastError < 0 )
            goto LABEL_43;
          v143 = 0LL;
          v1530 = 0LL;
          v144 = 0LL;
          v145 = 0LL;
          v1628 = 0LL;
          v146 = 0;
          v1501 = 0LL;
          v1506 = 0;
          v1531 = 0LL;
          v1535 = 0;
          v1539 = 0LL;
          v1500 = 0LL;
          v1547 = 0;
          v1676 = __rdtsc();
          v1542 = 8;
          v147 = RtlUIntAdd(8u, *(int *)lpMem, &v1542);
          if ( v147 >= 0 )
          {
            v148 = (v1542 + 7) & 0xFFFFFFF8;
            if ( v148 >= v1542 )
            {
              v1542 = (v1542 + 7) & 0xFFFFFFF8;
              v149 = v148;
              v150 = GetProcessHeap();
              v151 = HeapAlloc(v150, 8u, v149);
              if ( v151 )
              {
                *v151 = v1504;
                ii = v151;
                v147 = RtlULongLongAdd((unsigned __int64)v151, 4LL, &ii);
                if ( v147 >= 0 )
                {
                  v153 = ii;
                  *(_DWORD *)ii = *(_DWORD *)lpMem;
                  v147 = RtlULongLongAdd((unsigned __int64)v153, v152, &ii);
                  if ( v147 >= 0 )
                  {
                    *(_QWORD *)((char *)v151 + v1542 - 8) = v1676;
                    memcpy_0(ii, *(const void **)&lpMem[4], *(unsigned int *)lpMem);
                    v144 = v1542;
                    v1530 = v151;
                    v151 = 0LL;
                  }
                }
                if ( v151 )
                {
                  v154 = GetProcessHeap();
                  HeapFree(v154, 0, v151);
                }
                v143 = (unsigned __int8 *)v1530;
              }
              else
              {
                v147 = -1073741801;
                v143 = 0LL;
              }
            }
            else
            {
              v147 = -1073741675;
            }
          }
          LastError = v147 | 0x10000000;
          if ( LastError >= 0 )
          {
            v1745 = 0LL;
            v155 = 0LL;
            v1696 = 0LL;
            v1733 = 0LL;
            v1698 = 0LL;
            v1634 = 0LL;
            v1752 = 0LL;
            pcchLength = 0LL;
            if ( v143 )
            {
              ii = (void *)v144;
              if ( v144 && (v157 = DirectUI::HAlloc((DirectUI *)(v144 + 8)), v1507 = (size_t)v157, v158 = 0, v157) )
              {
                for ( j = 0LL; j < v144; ++j )
                  v158 ^= v143[j];
                v160 = -1;
                v1499 = 0;
                v161 = v143;
                v1516 = -1;
                LODWORD(dwBytes) = 0;
                v162 = 0;
                v163 = v157;
                v1524 = 0;
                v164 = v144 & 7;
                if ( (v144 & 7) != 0 )
                {
                  v1499 = 0;
                  v165 = 0;
                  LODWORD(dwBytes) = 0;
                  v166 = 56;
                  do
                  {
                    v167 = *v161;
                    if ( v162 >= 4 )
                      v165 |= v167 << v166;
                    else
                      v146 |= v167 << (v166 - 32);
                    ++v161;
                    ++v162;
                    v166 -= 8;
                  }
                  while ( v162 < v164 );
                  LODWORD(dwBytes) = v146;
                  v1499 = v165;
                  v168 = v165 ^ 0x90DDC3B0;
                  v162 = v146 ^ 0xE0E72D5C;
                  v1516 = v168;
                  v1524 = v146 ^ 0xE0E72D5C;
                  v169 = 0;
                  if ( (v144 & 7) != 0 )
                  {
                    do
                    {
                      if ( v169 >= 4 )
                      {
                        v168 = __ROL4__(v168, 8);
                        *v163 = v168;
                      }
                      else
                      {
                        v162 = __ROL4__(v162, 8);
                        *v163 = v162;
                      }
                      ++v163;
                      ++v169;
                    }
                    while ( v169 < v164 );
                    v162 = v1524;
                    v168 = v1516;
                  }
                  v170 = v164 - 4;
                  if ( v164 - 4 <= 0 )
                  {
                    v1516 = 0;
                    v160 = 0;
                    if ( v170 < 0 )
                    {
                      v162 = (unsigned int)v162 >> (-8 * v170) << (-8 * v170);
                      v1524 = v162;
                    }
                  }
                  else
                  {
                    v160 = v168 >> (8 * (4 - v170)) << (8 * (4 - v170));
                    v1516 = v160;
                  }
                }
                v171 = v144 >> 3;
                if ( v144 >> 3 )
                {
                  v172 = v1499;
                  v173 = v163 + 7;
                  v174 = dwBytes;
                  v175 = v161 + 2;
                  do
                  {
                    v176 = *(v175 - 1) | (*(v175 - 2) << 8);
                    v177 = v175[2] << 8;
                    v178 = *v175;
                    v175 += 8;
                    v179 = *(v175 - 7) | ((v178 | (v176 << 8)) << 8);
                    v180 = *(v175 - 3) | ((*(v175 - 4) | ((*(v175 - 5) | v177) << 8)) << 8);
                    v181 = v180 ^ v160;
                    v182 = v179 ^ (__ROR4__(v181, 5) + 18333 * __ROL4__(-1972736996 - v181, 11)) ^ v162;
                    v183 = (47098 * (v182 ^ 0x479D)) ^ __ROR4__(v182, 1) ^ v181;
                    v184 = __ROR4__(v183, 1) ^ (27676 * __ROL4__(v183 ^ 0x8A6A, 2)) ^ v182;
                    v185 = (35434 * __ROL4__(v184 ^ 0xB7FA479D, 5) - (v184 >> 8)) ^ v183;
                    v186 = (v185 >> 1) ^ (18333 * (v185 ^ 0x8A6A)) ^ v184;
                    v187 = (v186 >> 2) ^ (47098 * __ROL4__(v186 - 18333, 5)) ^ v185;
                    v188 = (__ROL4__(v187, 14) + 27676 * __ROL4__(v187 ^ 0xB7FA, 1)) ^ v186;
                    v189 = v187 ^ (v188 - 35434) ^ 0xB7FA479D;
                    v190 = (47098 * (__ROR4__(v189, 8) - 18333)) ^ v188;
                    v191 = v190 ^ v189 ^ 0x3D902B81;
                    v192 = __ROR4__(v191, 9) ^ (27676 * __ROR4__(-1208334435 - v191, 4)) ^ v190;
                    v193 = ((v192 >> 13) + 35434 * __ROL4__(v192 ^ 0x479D, 6)) ^ v191;
                    v194 = (v193 >> 15) ^ (18333 * __ROL4__(v193 - 27676, 3)) ^ (v193 + 1972718663) ^ v192;
                    v195 = (47098 * (v194 - 27676) - (v194 >> 13)) ^ v193;
                    v196 = __ROR4__(v195, 11) ^ (27676 * __ROR4__(-1208334435 - v195, 9)) ^ v194;
                    v197 = (v196 + 1208299001) ^ v195;
                    v198 = (18333 * (v197 ^ 0xB7FA) - __ROR4__(v197, 7)) ^ v196;
                    v199 = (47098 * __ROL4__(v198 ^ 0x8A6A, 4) - __ROR4__(v198, 16)) ^ v197;
                    v200 = (__ROR4__(v199, 4) + 27676 * __ROR4__(-1208334435 - v199, 10)) ^ v198;
                    v201 = __ROR4__(v200, 9) ^ (35434 * __ROR4__(v200 + 1208334435, 4)) ^ v199;
                    v202 = (18333 * __ROL4__(v201 ^ 0x8A6A6C1C, 8) - __ROL4__(v201, 2)) ^ v200;
                    v203 = (47098 * __ROR4__(-1972736996 - v202, 11) - __ROR4__(v202, 12)) ^ v201;
                    v204 = (v203 >> 8) ^ (27676 * (v203 ^ 0xB7FA)) ^ v202;
                    v1524 = v174 ^ v204;
                    v174 = v179;
                    v1516 = v172 ^ v204 ^ v203 ^ 0x3D902B81;
                    v172 = v180;
                    *(v173 - 4) = v1524;
                    v1524 = __ROR4__(v1524, 8);
                    *v173 = v1516;
                    v173 += 8;
                    v1516 = __ROR4__(v1516, 8);
                    *(v173 - 13) = v1524;
                    v1524 = __ROR4__(v1524, 8);
                    *(v173 - 9) = v1516;
                    v1516 = __ROR4__(v1516, 8);
                    *(v173 - 14) = v1524;
                    v1524 = __ROR4__(v1524, 8);
                    *(v173 - 10) = v1516;
                    v1516 = __ROR4__(v1516, 8);
                    *(v173 - 15) = v1524;
                    *(v173 - 11) = v1516;
                    v162 = __ROR4__(v1524, 8);
                    v160 = __ROR4__(v1516, 8);
                    v1524 = v162;
                    v1516 = v160;
                    --v171;
                  }
                  while ( v171 );
                  v155 = (_QWORD *)pcchLength;
                  v13 = -2147024882;
                  v144 = (unsigned __int64)ii;
                  v157 = (_BYTE *)v1507;
                }
                v205 = v144 + 8;
                *(_QWORD *)&v157[v144] = v158;
                v1634 = v157;
                v1752 = (char *)(v144 + 8);
                v1745 = &qword_180708968;
                v1696 = 8LL;
                v1698 = 160LL;
                v1733 = xmmword_1807088C0;
                v206 = GetProcessHeap();
                v207 = HeapAlloc(v206, 8u, 0x30uLL);
                if ( v207 )
                {
                  *(_DWORD *)v207 = v205;
                  v208 = GetProcessHeap();
                  v209 = HeapAlloc(v208, 8u, v205);
                  if ( !v209 )
                    goto LABEL_269;
                  v207[1] = v209;
                  memcpy_0(v209, v157, v205);
                  *((_DWORD *)v207 + 4) = 160;
                  v210 = GetProcessHeap();
                  v211 = HeapAlloc(v210, 8u, 0xA0uLL);
                  if ( !v211 )
                    goto LABEL_269;
                  v207[3] = v211;
                  *v211 = xmmword_1807088C0[0];
                  v211[1] = xmmword_1807088C0[1];
                  v211[2] = xmmword_1807088C0[2];
                  v211[3] = xmmword_1807088C0[3];
                  v211[4] = xmmword_1807088C0[4];
                  v211[5] = xmmword_1807088C0[5];
                  v211[6] = xmmword_1807088C0[6];
                  v211[7] = xmmword_1807088C0[7];
                  v211[8] = xmmword_1807088C0[8];
                  v211[9] = xmmword_1807088C0[9];
                  *((_DWORD *)v207 + 8) = 8;
                  v212 = GetProcessHeap();
                  v213 = HeapAlloc(v212, 8u, 8uLL);
                  if ( v213 )
                  {
                    v207[5] = v213;
                    v155 = v207;
                    *v213 = qword_180708968;
                    v156 = 0;
                    v207 = 0LL;
                  }
                  else
                  {
LABEL_269:
                    v156 = -1073741801;
                  }
                  if ( v207 )
                  {
                    v214 = (void *)v207[1];
                    if ( v214 )
                    {
                      v215 = GetProcessHeap();
                      HeapFree(v215, 0, v214);
                      v207[1] = 0LL;
                    }
                    v216 = (void *)v207[3];
                    if ( v216 )
                    {
                      v217 = GetProcessHeap();
                      HeapFree(v217, 0, v216);
                      v207[3] = 0LL;
                    }
                    v218 = (void *)v207[5];
                    if ( v218 )
                    {
                      v219 = GetProcessHeap();
                      HeapFree(v219, 0, v218);
                      v207[5] = 0LL;
                    }
                    v220 = GetProcessHeap();
                    HeapFree(v220, 0, v207);
                  }
                }
                else
                {
                  v156 = -1073741801;
                }
                v146 = v1506;
                if ( v156 >= 0 )
                {
                  v1628 = v155;
                  v155 = 0LL;
                }
              }
              else
              {
                v156 = -1073741823;
              }
              v221 = v1634;
              if ( v1634 )
              {
                v222 = GetProcessHeap();
                HeapFree(v222, 0, v221);
                v1634 = 0LL;
              }
              if ( v155 )
              {
                v223 = (void *)v155[1];
                if ( v223 )
                {
                  v224 = GetProcessHeap();
                  HeapFree(v224, 0, v223);
                  v155[1] = 0LL;
                }
                v225 = (void *)v155[3];
                if ( v225 )
                {
                  v226 = GetProcessHeap();
                  HeapFree(v226, 0, v225);
                  v155[3] = 0LL;
                }
                v227 = (void *)v155[5];
                if ( v227 )
                {
                  v228 = GetProcessHeap();
                  HeapFree(v228, 0, v227);
                  v155[5] = 0LL;
                }
                v229 = GetProcessHeap();
                HeapFree(v229, 0, v155);
              }
              v145 = v1501;
            }
            else
            {
              v156 = -1073741811;
            }
            LastError = v156 | 0x10000000;
            if ( LastError >= 0 )
            {
              v230 = (const void **)v1628;
              LODWORD(dwBytes) = 4;
              v231 = RtlUIntAdd(4u, *(_DWORD *)v1628, &dwBytes);
              if ( v231 < 0
                || (v231 = RtlUIntAdd(dwBytes, 4, &dwBytes), v231 < 0)
                || (v231 = RtlUIntAdd(dwBytes, *((_DWORD *)v230 + 4), &dwBytes), v231 < 0)
                || (v231 = RtlUIntAdd(dwBytes, 4, &dwBytes), v231 < 0) )
              {
                v232 = v1570;
              }
              else
              {
                v231 = RtlUIntAdd(dwBytes, *((_DWORD *)v230 + 8), &dwBytes);
                v232 = v1570;
                if ( v231 >= 0 )
                  v232 = dwBytes;
                v1570 = v232;
              }
              if ( v231 >= 0 )
              {
                v233 = v232;
                v234 = GetProcessHeap();
                v235 = HeapAlloc(v234, 8u, v233);
                if ( v235 )
                {
                  *v235 = *(_DWORD *)v230;
                  ii = v235;
                  v231 = RtlULongLongAdd((unsigned __int64)v235, 4LL, &ii);
                  if ( v231 >= 0 )
                  {
                    memcpy_0(ii, v230[1], *(unsigned int *)v230);
                    v231 = RtlULongLongAdd((unsigned __int64)ii, *(unsigned int *)v230, &ii);
                    if ( v231 >= 0 )
                    {
                      v236 = ii;
                      *(_DWORD *)ii = *((_DWORD *)v230 + 4);
                      v231 = RtlULongLongAdd((unsigned __int64)v236, 4LL, &ii);
                      if ( v231 >= 0 )
                      {
                        memcpy_0(ii, v230[3], *((unsigned int *)v230 + 4));
                        v231 = RtlULongLongAdd((unsigned __int64)ii, *((unsigned int *)v230 + 4), &ii);
                        if ( v231 >= 0 )
                        {
                          v237 = ii;
                          *(_DWORD *)ii = *((_DWORD *)v230 + 8);
                          v231 = RtlULongLongAdd((unsigned __int64)v237, 4LL, &ii);
                          if ( v231 >= 0 )
                          {
                            memcpy_0(ii, v230[5], *((unsigned int *)v230 + 8));
                            v231 = RtlULongLongAdd((unsigned __int64)ii, *((unsigned int *)v230 + 8), &ii);
                            if ( v231 >= 0 )
                            {
                              v146 = v1570;
                              v145 = (size_t)v235;
                              v1501 = (size_t)v235;
                              v235 = 0LL;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v235 )
                  {
                    v238 = GetProcessHeap();
                    HeapFree(v238, 0, v235);
                  }
                }
                else
                {
                  v231 = -1073741801;
                }
              }
              LastError = v231 | 0x10000000;
              if ( LastError >= 0 )
              {
                v1754 = 0LL;
                v1636 = 0;
                v1693 = 0LL;
                v1653 = 0;
                v1578 = 8;
                v239 = RtlUIntAdd(8u, (int)v1495, &v1578);
                LastError = v239 | 0x10000000;
                if ( v239 >= 0 )
                {
                  v241 = (v1578 + 7) & 0xFFFFFFF8;
                  if ( v241 >= v1578 )
                  {
                    v1600 = (v1578 + 7) & 0xFFFFFFF8;
                    v242 = RtlUIntAdd(v241, v240, &v1600);
                    v243 = v1612;
                    LastError = v242;
                    if ( v242 >= 0 )
                      v243 = v1600;
                    v1612 = v243;
                  }
                  else
                  {
                    LastError = -1073741675;
                  }
                  if ( LastError < 0 )
                    goto LABEL_508;
                  if ( *(_QWORD *)&lpMem[4] && v1504 > 1 )
                  {
                    v244 = *(unsigned int **)&lpMem[4];
                    ii = *(void **)&lpMem[4];
                    while ( 1 )
                    {
                      v245 = *v244;
                      LastError = RtlULongLongAdd((unsigned __int64)v244, 4LL, &ii);
                      if ( LastError < 0 )
                        break;
                      LastError = RtlULongLongAdd((unsigned __int64)ii, v245, &ii);
                      if ( LastError < 0 )
                        break;
                      v244 = (unsigned int *)ii;
                      if ( v246 != -1 )
                      {
                        LastError = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                        if ( LastError >= 0 )
                        {
                          v248 = ii;
                          v1636 = v247;
                          if ( !v247 )
                            v248 = 0LL;
                          v1754 = v248;
                          if ( v1504 > 2 )
                          {
                            v249 = *(unsigned int **)&lpMem[4];
                            ii = *(void **)&lpMem[4];
                            while ( 1 )
                            {
                              v250 = *v249;
                              LastError = RtlULongLongAdd((unsigned __int64)v249, 4LL, &ii);
                              if ( LastError < 0 )
                                break;
                              LastError = RtlULongLongAdd((unsigned __int64)ii, v250, &ii);
                              if ( LastError < 0 )
                                break;
                              v249 = (unsigned int *)ii;
                              if ( (unsigned int)(v251 + 1) >= 2 )
                              {
                                LastError = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                                if ( LastError >= 0 )
                                {
                                  v254 = ii;
                                  v255 = v253;
                                  v1653 = v253;
                                  if ( !v253 )
                                    v254 = 0LL;
                                  v1693 = v254;
                                  LODWORD(dwBytes) = 4;
                                  LastError = RtlUIntAdd(4u, v252, &dwBytes);
                                  if ( LastError < 0
                                    || (LastError = RtlUIntAdd(dwBytes, 4, &dwBytes), LastError < 0)
                                    || (LastError = RtlUIntAdd(dwBytes, v256, &dwBytes), LastError < 0)
                                    || (LastError = RtlUIntAdd(dwBytes, 4, &dwBytes), LastError < 0) )
                                  {
                                    v257 = v1602;
                                  }
                                  else
                                  {
                                    LastError = RtlUIntAdd(dwBytes, v255, &dwBytes);
                                    v257 = v1602;
                                    if ( LastError >= 0 )
                                      v257 = dwBytes;
                                    v1602 = v257;
                                  }
                                  if ( LastError >= 0 )
                                  {
                                    if ( v257 > 0x400000 )
                                    {
                                      LastError = -2147418113;
                                      goto LABEL_508;
                                    }
                                    v1535 = v257;
                                  }
                                }
                                goto LABEL_355;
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
LABEL_355:
                if ( LastError >= 0 )
                {
                  v258 = v1535;
                  v259 = 0;
                  v260 = GetProcessHeap();
                  v261 = (unsigned int *)HeapAlloc(v260, 8u, v258);
                  if ( v261 )
                  {
                    v262 = v261;
                    v1531 = v261;
                  }
                  else
                  {
                    v259 = -1073741801;
                    v262 = 0LL;
                  }
                  LastError = v259 | 0x10000000;
                  if ( LastError >= 0 )
                  {
                    if ( !v145 || !v262 )
                    {
                      LastError = -2147024809;
                      goto LABEL_508;
                    }
                    v1757 = v1535;
                    v1755[0] = v145;
                    v1756 = v146;
                    v1755[1] = v262;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v266 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1755);
                      v265 = v1535;
                      LastError = v266 | 0x10000000;
                      if ( v266 >= 0 )
                        v265 = v1757;
                      v1535 = v265;
                    }
                    else
                    {
                      LastError = GetLastError();
                      v264 = LastError < 0;
                      if ( LastError > 0 )
                      {
                        LastError = (unsigned __int16)LastError | 0x80070000;
                        v264 = LastError < 0;
                      }
                      v265 = v1535;
                      if ( !v264 )
                        LastError = -2147467259;
                    }
                    if ( LastError == -805306333 )
                    {
                      LastError = -2147024774;
                      goto LABEL_508;
                    }
                    if ( LastError >= 0 )
                    {
                      v267 = 0LL;
                      if ( v265 < 4 )
                      {
                        v268 = -1073741762;
                        goto LABEL_381;
                      }
                      v269 = *v262;
                      v270 = v262 + 1;
                      if ( v262 + 1 < v262 )
                      {
                        v268 = -1073741675;
                        goto LABEL_381;
                      }
                      if ( v265 - 4 < (unsigned int)v269 )
                      {
LABEL_380:
                        v268 = -1073741762;
                        goto LABEL_381;
                      }
                      v272 = (unsigned int *)((char *)v270 + v269);
                      if ( (unsigned int *)((char *)v270 + v269) < v270 || (unsigned int)v269 >= 0xFFFFFFFC )
                        goto LABEL_433;
                      if ( v265 - ((_DWORD)v269 + 4) < 4 )
                        goto LABEL_380;
                      v273 = *v272;
                      v274 = v272 + 1;
                      pcchLength = (size_t)(v272 + 1);
                      if ( v272 + 1 < v272 )
                        goto LABEL_433;
                      v275 = v269 + 8;
                      if ( (int)v269 + 8 < (unsigned int)(v269 + 4) )
                        goto LABEL_433;
                      if ( v265 - v275 < (unsigned int)v273 )
                        goto LABEL_380;
                      v276 = (unsigned int *)((char *)v274 + v273);
                      if ( (unsigned int *)((char *)v274 + v273) < v274 )
                        goto LABEL_433;
                      v277 = v273 + v275;
                      if ( (unsigned int)v273 + v275 < v275 )
                        goto LABEL_433;
                      if ( v265 - v277 < 4 )
                        goto LABEL_380;
                      v278 = *v276;
                      v1495 = v276 + 1;
                      if ( v276 + 1 < v276 )
                        goto LABEL_433;
                      v279 = v277 + 4;
                      if ( v277 + 4 < v277 )
                        goto LABEL_433;
                      if ( v265 - v279 < (unsigned int)v278 )
                        goto LABEL_380;
                      if ( (unsigned int)v278 + v279 < v279 )
                      {
LABEL_433:
                        v268 = -1073741675;
                        goto LABEL_381;
                      }
                      if ( v265 != (_DWORD)v278 + v279 || (unsigned int)(v269 + v278 + v273) + 12LL != v265 )
                        goto LABEL_380;
                      v280 = GetProcessHeap();
                      v281 = HeapAlloc(v280, 8u, 0x30uLL);
                      if ( !v281 )
                      {
                        v268 = -1073741801;
LABEL_423:
                        if ( v268 >= 0 )
                        {
                          v1539 = v267;
                          v267 = 0LL;
                        }
                        if ( v267 )
                        {
                          v297 = (void *)v267[1];
                          if ( v297 )
                          {
                            v298 = GetProcessHeap();
                            HeapFree(v298, 0, v297);
                            v267[1] = 0LL;
                          }
                          v299 = (void *)v267[3];
                          if ( v299 )
                          {
                            v300 = GetProcessHeap();
                            HeapFree(v300, 0, v299);
                            v267[3] = 0LL;
                          }
                          v301 = (void *)v267[5];
                          if ( v301 )
                          {
                            v302 = GetProcessHeap();
                            HeapFree(v302, 0, v301);
                            v267[5] = 0LL;
                          }
                          v303 = GetProcessHeap();
                          HeapFree(v303, 0, v267);
                        }
LABEL_381:
                        LastError = v268 | 0x10000000;
                        if ( LastError < 0 )
                          goto LABEL_508;
                        v1588 = 0LL;
                        v1678 = 0LL;
                        v271 = 0;
                        if ( !v1539
                          || (v304 = (unsigned __int8 *)*((_QWORD *)v1539 + 1), (ii = v304) == 0LL)
                          || !*(_DWORD *)v1539 )
                        {
                          v271 = -1073741811;
                          goto LABEL_473;
                        }
                        v305 = *(unsigned int *)v1539 - 8LL;
                        v1507 = v305;
                        v307 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v305);
                        pcchLength = (size_t)v307;
                        v308 = 0;
                        if ( !v307 )
                        {
                          v354 = v1588;
                          goto LABEL_470;
                        }
                        v1498 = 0;
                        v1519 = 0;
                        v309 = v304;
                        v310 = v307;
                        v311 = 0;
                        v312 = 0;
                        v313 = v305 & 7;
                        if ( (v305 & 7) != 0 )
                        {
                          v1512 = -1;
                          v314 = 0;
                          v1499 = 0;
                          LODWORD(dwBytes) = 0;
                          v315 = 56;
                          do
                          {
                            v316 = *v309;
                            if ( v312 >= 4 )
                              v314 |= v316 << v315;
                            else
                              v311 |= v316 << (v315 - 32);
                            ++v309;
                            ++v312;
                            v315 -= 8;
                          }
                          while ( v312 < v313 );
                          LODWORD(dwBytes) = v311;
                          v1499 = v314;
                          v311 ^= 0x9612A092;
                          v317 = v314 ^ 0xEDC2E29B;
                          v1519 = v311;
                          v1512 = v314 ^ 0xEDC2E29B;
                          v318 = 0;
                          if ( (v305 & 7) != 0 )
                          {
                            do
                            {
                              if ( v318 >= 4 )
                              {
                                v317 = __ROL4__(v317, 8);
                                *(_BYTE *)v310 = v317;
                              }
                              else
                              {
                                v311 = __ROL4__(v311, 8);
                                *(_BYTE *)v310 = v311;
                              }
                              v310 = (DirectUI *)((char *)v310 + 1);
                              ++v318;
                            }
                            while ( v318 < v313 );
                            v311 = v1519;
                            v317 = v1512;
                          }
                          v306 = (unsigned int)(v313 - 4);
                          if ( v313 - 4 <= 0 )
                          {
                            v312 = 0;
                            v1512 = 0;
                            if ( (v306 & 0x80000000) != 0LL )
                            {
                              v306 = (unsigned int)(-8 * v306);
                              v311 = v311 >> v306 << v306;
                              v1519 = v311;
                            }
LABEL_456:
                            v319 = v305 >> 3;
                            if ( v305 >> 3 )
                            {
                              v320 = v1499;
                              v321 = (char *)v310 + 7;
                              v322 = dwBytes;
                              v323 = v309 + 2;
                              do
                              {
                                v324 = *(v323 - 1) | (*(v323 - 2) << 8);
                                v325 = v323[2] << 8;
                                v326 = *v323;
                                v323 += 8;
                                v327 = *(v323 - 7) | ((v326 | (v324 << 8)) << 8);
                                v328 = v327 ^ v311;
                                v329 = *(v323 - 3) | ((*(v323 - 4) | ((*(v323 - 5) | v325) << 8)) << 8);
                                v330 = v328 ^ v329 ^ v312 ^ 0xA1FA10AF;
                                v331 = (__ROL4__(v330, 10) + 3869 * __ROL4__(v330 + 1510006862, 5)) ^ v328;
                                v332 = (42495 * __ROR4__(v331 + 67440413, 9) - __ROL4__(v331, 2)) ^ v330;
                                v333 = (8114 * (v332 - 3869) - (v332 >> 13)) ^ v331;
                                v334 = (1029 * __ROL4__(v333 ^ 0xA5FF, 6) - __ROL4__(v333, 2)) ^ v332;
                                v335 = (67440413 - (v334 ^ 0xA5FF1FB2)) ^ v333;
                                v336 = (42495 * (v335 ^ 0xF1D)) ^ __ROR4__(v335, 6) ^ v334;
                                v337 = (__ROL4__(v336, 2) + 8114 * __ROR4__(v336 + 67440413, 15)) ^ v335;
                                v338 = (1029 * __ROR4__(v337 + 1510006862, 14) - __ROL4__(v337, 8)) ^ v336;
                                v339 = __ROR4__(v338, 10) ^ (3869 * __ROR4__(v338 ^ 0xA5FF1FB2, 12)) ^ v337;
                                v340 = (v339 >> 10) ^ (42495 * (v339 ^ 0x405)) ^ v338;
                                v341 = (1029 * (__ROR4__(~v340, 5) + 8114)) ^ v339;
                                v342 = v341 ^ v340 ^ 0xA1FA10AF;
                                v343 = (__ROR4__(v342, 16) + 3869 * __ROL4__(v342 - 1510006862, 13)) ^ v341;
                                v344 = (42495 * __ROR4__(v343 - 67440413, 6) - __ROR4__(v343, 4)) ^ v342;
                                v345 = (8114 * __ROR4__(67440413 - v344, 8) - __ROR4__(v344, 10)) ^ v343;
                                v346 = (1029 * (v345 ^ 0x1FB2) + __ROR4__(v345, 11)) ^ v344;
                                v347 = v345 ^ (v346 - 3869) ^ 0xA5FF1FB2;
                                v348 = (42495 * (v345 ^ (v346 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v347, 7) ^ v346;
                                v349 = ((v348 >> 5) + 8114 * (v348 ^ 0xA5FF)) ^ v347;
                                v350 = (1029 * (v349 ^ 0xF1D) - __ROR4__(v349, 11)) ^ v348;
                                v351 = (__ROL4__(v350, 2) + 3869 * __ROR4__(v350 + 1510006862, 9)) ^ v349;
                                v352 = (v351 >> 14) ^ (42495 * (v351 ^ 0xF1D)) ^ v350;
                                v1512 = v320 ^ v352;
                                v320 = v329;
                                v306 = v322 ^ (8114 * __ROL4__(v352 ^ 0x4050F1D, 5) - (v352 >> 2));
                                v322 = v327;
                                v1519 = v306 ^ v351;
                                *(v321 - 4) = v306 ^ v351;
                                v1519 = __ROR4__(v1519, 8);
                                *v321 = v1512;
                                v321 += 8;
                                v1512 = __ROR4__(v1512, 8);
                                *(v321 - 13) = v1519;
                                v1519 = __ROR4__(v1519, 8);
                                *(v321 - 9) = v1512;
                                v1512 = __ROR4__(v1512, 8);
                                *(v321 - 14) = v1519;
                                v1519 = __ROR4__(v1519, 8);
                                *(v321 - 10) = v1512;
                                v1512 = __ROR4__(v1512, 8);
                                *(v321 - 15) = v1519;
                                *(v321 - 11) = v1512;
                                v311 = __ROR4__(v1519, 8);
                                v312 = __ROR4__(v1512, 8);
                                v1519 = v311;
                                v1512 = v312;
                                --v319;
                              }
                              while ( v319 );
                              v308 = v1498;
                              v13 = -2147024882;
                              v305 = v1507;
                              v307 = (DirectUI *)pcchLength;
                            }
                            for ( k = 0LL; k < v305; ++k )
                              v308 ^= *((_BYTE *)v307 + k);
                            if ( v308 == *(_QWORD *)((char *)ii + v305) )
                            {
                              v354 = v307;
                              v1678 = v305;
                              v1588 = v307;
                              v307 = 0LL;
                              v355 = 0;
                            }
                            else
                            {
                              v354 = v1588;
                              v355 = -1073425151;
                            }
                            if ( v307 )
                            {
                              DirectUI::HFree(v307, (void *)v306);
                              v354 = v1588;
                            }
                            if ( v355 >= 0 )
                            {
                              v1500 = (size_t)v354;
                              v354 = 0LL;
                              v1588 = 0LL;
                              v1547 = v1678;
                              goto LABEL_471;
                            }
LABEL_470:
                            v271 = -1073741823;
LABEL_471:
                            if ( v354 )
                            {
                              v356 = GetProcessHeap();
                              HeapFree(v356, 0, v354);
                              v1588 = 0LL;
                            }
LABEL_473:
                            LastError = v271 | 0x10000000;
                            if ( LastError < 0 )
                              goto LABEL_508;
                            LODWORD(dwBytes) = 0;
                            ii = (void *)v1500;
                            if ( v1547 >= 4 )
                            {
                              v1506 = *(_DWORD *)v1500;
                              v358 = RtlULongLongAdd(v1500, 4LL, &ii);
                              if ( v358 < 0 )
                                goto LABEL_507;
                              v358 = RtlUIntAdd(0, v357, &dwBytes);
                              if ( v358 < 0 )
                                goto LABEL_507;
                              if ( v1547 - (unsigned int)dwBytes >= 4 )
                              {
                                v360 = *(unsigned int *)ii;
                                v358 = RtlULongLongAdd((unsigned __int64)ii, v359, &ii);
                                if ( v358 < 0 )
                                  goto LABEL_507;
                                v358 = RtlUIntAdd(dwBytes, v361, &dwBytes);
                                if ( v358 < 0 )
                                  goto LABEL_507;
                                if ( v1547 - (unsigned int)dwBytes >= (unsigned int)v360 )
                                {
                                  v358 = RtlUIntAdd(dwBytes, v360, &dwBytes);
                                  if ( v358 < 0 )
                                    goto LABEL_507;
                                  v363 = ii;
                                  if ( v362 + (unsigned __int64)v1547 >= (unsigned __int64)ii + v360
                                    && v1547 + v362 - v360 - (unsigned __int64)ii < 8 )
                                  {
                                    v364 = 0LL;
                                    v358 = 0;
                                    v365 = 0;
                                    if ( !ii )
                                      goto LABEL_496;
                                    v358 = RtlULongLongAdd((unsigned __int64)ii, (unsigned int)v360, &v1507);
                                    if ( v358 >= 0 )
                                    {
                                      v367 = v1507;
                                      if ( (unsigned __int64)v363 < v1507 )
                                      {
                                        do
                                        {
                                          v358 = RtlULongLongAdd(v366, 4LL, &v1507);
                                          if ( v358 < 0 )
                                            goto LABEL_507;
                                          if ( v1507 > v369 )
                                            goto LABEL_499;
                                          v370 = RtlUIntAdd(4u, *v368, &v1495);
                                          v358 = v370;
                                          if ( v370 >= 0 )
                                            v372 = (unsigned int)v1495;
                                          v1637 = v372;
                                          if ( v370 < 0 )
                                            goto LABEL_507;
                                          v358 = RtlULongLongAdd(v371, v372, &pcchLength);
                                          if ( v358 < 0 )
                                            goto LABEL_507;
                                          v366 = pcchLength;
                                          if ( pcchLength > v367 )
                                            goto LABEL_499;
                                          ++v365;
                                        }
                                        while ( pcchLength < v367 );
                                      }
                                      if ( v366 == v367 )
                                      {
LABEL_496:
                                        if ( (_DWORD)v360 )
                                        {
                                          v373 = GetProcessHeap();
                                          v364 = HeapAlloc(v373, 8u, v360);
                                          if ( !v364 )
                                          {
                                            v358 = -1073741801;
                                            goto LABEL_504;
                                          }
                                          v358 = 0;
                                        }
                                        if ( v363 )
                                          memcpy_0(v364, v363, v360);
                                        *(_QWORD *)&v1551[4] = v364;
                                        *(_DWORD *)v1551 = v360;
                                        v1550 = v365;
LABEL_504:
                                        if ( v358 < 0 || v1506 == v1550 )
                                          goto LABEL_507;
                                        goto LABEL_506;
                                      }
LABEL_499:
                                      v358 = -1073741811;
                                    }
LABEL_507:
                                    LastError = v358 | 0x10000000;
                                    goto LABEL_508;
                                  }
                                }
                              }
                            }
LABEL_506:
                            v358 = -1073741762;
                            goto LABEL_507;
                          }
                          v312 = v317 >> (8 * (4 - (v313 - 4))) << (8 * (4 - (v313 - 4)));
                        }
                        else
                        {
                          v1499 = -1;
                          LODWORD(dwBytes) = 0;
                        }
                        v1512 = v312;
                        goto LABEL_456;
                      }
                      v268 = 0;
                      if ( v1531 == (LPVOID)-4LL )
                      {
                        *(_DWORD *)v281 = 0;
                        v281[1] = 0LL;
                      }
                      else
                      {
                        *(_DWORD *)v281 = v269;
                        v282 = GetProcessHeap();
                        v283 = HeapAlloc(v282, 8u, v269);
                        if ( !v283 )
                        {
LABEL_403:
                          v268 = -1073741801;
                          goto LABEL_415;
                        }
                        v281[1] = v283;
                        memcpy_0(v283, (char *)v1531 + 4, v269);
                      }
                      v284 = (const void *)pcchLength;
                      if ( pcchLength )
                      {
                        *((_DWORD *)v281 + 4) = v273;
                        v285 = GetProcessHeap();
                        v286 = HeapAlloc(v285, 8u, v273);
                        if ( !v286 )
                          goto LABEL_403;
                        v281[3] = v286;
                        v268 = 0;
                        memcpy_0(v286, v284, v273);
                      }
                      else
                      {
                        *((_DWORD *)v281 + 4) = 0;
                        v281[3] = 0LL;
                      }
                      v287 = v1495;
                      if ( v1495 )
                      {
                        *((_DWORD *)v281 + 8) = v278;
                        v288 = GetProcessHeap();
                        v289 = HeapAlloc(v288, 8u, v278);
                        if ( !v289 )
                          goto LABEL_403;
                        v281[5] = v289;
                        v268 = 0;
                        memcpy_0(v289, v287, v278);
                      }
                      else
                      {
                        *((_DWORD *)v281 + 8) = 0;
                        v281[5] = 0LL;
                      }
                      v267 = v281;
                      v281 = 0LL;
LABEL_415:
                      if ( v281 )
                      {
                        v290 = (void *)v281[1];
                        if ( v290 )
                        {
                          v291 = GetProcessHeap();
                          HeapFree(v291, 0, v290);
                          v281[1] = 0LL;
                        }
                        v292 = (void *)v281[3];
                        if ( v292 )
                        {
                          v293 = GetProcessHeap();
                          HeapFree(v293, 0, v292);
                          v281[3] = 0LL;
                        }
                        v294 = (void *)v281[5];
                        if ( v294 )
                        {
                          v295 = GetProcessHeap();
                          HeapFree(v295, 0, v294);
                          v281[5] = 0LL;
                        }
                        v296 = GetProcessHeap();
                        HeapFree(v296, 0, v281);
                      }
                      goto LABEL_423;
                    }
                  }
                }
              }
            }
          }
LABEL_508:
          v374 = v1530;
          if ( v1530 )
          {
            v375 = GetProcessHeap();
            HeapFree(v375, 0, v374);
          }
          v376 = v1628;
          if ( v1628 )
          {
            v377 = (void *)*((_QWORD *)v1628 + 1);
            if ( v377 )
            {
              v378 = GetProcessHeap();
              HeapFree(v378, 0, v377);
              v376[1] = 0LL;
            }
            v379 = (void *)v376[3];
            if ( v379 )
            {
              v380 = GetProcessHeap();
              HeapFree(v380, 0, v379);
              v376[3] = 0LL;
            }
            v381 = (void *)v376[5];
            if ( v381 )
            {
              v382 = GetProcessHeap();
              HeapFree(v382, 0, v381);
              v376[5] = 0LL;
            }
            v383 = GetProcessHeap();
            HeapFree(v383, 0, v376);
            v1628 = 0LL;
          }
          v384 = (void *)v1501;
          if ( v1501 )
          {
            v385 = GetProcessHeap();
            HeapFree(v385, 0, v384);
          }
          v386 = v1531;
          if ( v1531 )
          {
            v387 = GetProcessHeap();
            HeapFree(v387, 0, v386);
          }
          v388 = v1539;
          if ( v1539 )
          {
            v389 = (void *)*((_QWORD *)v1539 + 1);
            if ( v389 )
            {
              v390 = GetProcessHeap();
              HeapFree(v390, 0, v389);
              v388[1] = 0LL;
            }
            v391 = (void *)v388[3];
            if ( v391 )
            {
              v392 = GetProcessHeap();
              HeapFree(v392, 0, v391);
              v388[3] = 0LL;
            }
            v393 = (void *)v388[5];
            if ( v393 )
            {
              v394 = GetProcessHeap();
              HeapFree(v394, 0, v393);
              v388[5] = 0LL;
            }
            v395 = GetProcessHeap();
            HeapFree(v395, 0, v388);
          }
          v396 = (void *)v1500;
          if ( v1500 )
          {
            v397 = GetProcessHeap();
            HeapFree(v397, 0, v396);
          }
          if ( LastError < 0 )
            goto LABEL_535;
          if ( !v1550 )
          {
LABEL_534:
            LastError = -1073425151;
LABEL_535:
            v14 = v1496;
            v11 = v1497;
            goto LABEL_44;
          }
          if ( *(_QWORD *)&v1551[4] )
          {
            v1500 = *(_QWORD *)&v1551[4];
            LastError = RtlULongLongAdd(*(unsigned __int64 *)&v1551[4], 4LL, &v1500);
            if ( LastError < 0 )
            {
              v399 = v1669;
              v400 = v1702;
            }
            else
            {
              v400 = (int *)v1500;
              v1669 = v399;
              if ( !v399 )
                v400 = 0LL;
              v1702 = v400;
            }
            if ( LastError >= 0 )
            {
              if ( v399 != v398 )
                goto LABEL_545;
              v1557 = *v400;
            }
          }
          else
          {
            LastError = -1073741811;
          }
          if ( LastError < 0 )
            goto LABEL_535;
          LastError = v1557;
          if ( v1557 == -805306333 )
            LastError = -2147024774;
          v1557 = LastError;
          if ( LastError != -2147024774 && LastError < 0 )
            goto LABEL_535;
          if ( v1550 != 6 )
            goto LABEL_534;
          if ( *(_QWORD *)&v1551[4] )
          {
            v401 = *(void **)&v1551[4];
            ii = *(void **)&v1551[4];
            do
            {
              LastError = RtlULongLongAdd((unsigned __int64)v401, 4LL, &ii);
              if ( LastError < 0 )
                goto LABEL_563;
              LastError = RtlULongLongAdd((unsigned __int64)ii, v402, &ii);
              if ( LastError < 0 )
                goto LABEL_563;
              v401 = ii;
            }
            while ( v403 == -1 );
            LastError = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
            if ( LastError < 0 )
            {
LABEL_563:
              v404 = v1639;
              v405 = v1747;
              goto LABEL_564;
            }
            v405 = ii;
            v1639 = v404;
            if ( !v404 )
              v405 = 0LL;
            v1747 = v405;
LABEL_564:
            if ( LastError >= 0 )
            {
              if ( v404 != 8 )
                goto LABEL_545;
              v1708 = *v405;
            }
          }
          else
          {
            LastError = -1073741811;
          }
          if ( LastError < 0 )
            goto LABEL_535;
          if ( *(_QWORD *)&v1551[4] )
          {
            v406 = *(void **)&v1551[4];
            ii = *(void **)&v1551[4];
            do
            {
              LastError = RtlULongLongAdd((unsigned __int64)v406, 4LL, &ii);
              if ( LastError < 0 )
                goto LABEL_578;
              LastError = RtlULongLongAdd((unsigned __int64)ii, v407, &ii);
              if ( LastError < 0 )
                goto LABEL_578;
              v406 = ii;
            }
            while ( (unsigned int)(v408 + 1) < 2 );
            LastError = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
            if ( LastError < 0 )
            {
LABEL_578:
              v409 = v1655;
              v410 = v1704;
              goto LABEL_579;
            }
            v410 = ii;
            v1655 = v409;
            if ( !v409 )
              v410 = 0LL;
            v1704 = v410;
LABEL_579:
            if ( LastError >= 0 )
            {
              if ( v409 != 4 )
                goto LABEL_545;
              v1645 = *v410;
            }
          }
          else
          {
            LastError = -1073741811;
          }
          if ( LastError < 0 )
            goto LABEL_535;
          if ( !*(_QWORD *)&v1551[4] )
          {
            LastError = -1073741811;
            goto LABEL_535;
          }
          v411 = *(void **)&v1551[4];
          ii = *(void **)&v1551[4];
          do
          {
            LastError = RtlULongLongAdd((unsigned __int64)v411, 4LL, &ii);
            if ( LastError < 0 )
              goto LABEL_593;
            LastError = RtlULongLongAdd((unsigned __int64)ii, v412, &ii);
            if ( LastError < 0 )
              goto LABEL_593;
            v411 = ii;
          }
          while ( (unsigned int)(v413 + 1) < 3 );
          LastError = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
          if ( LastError < 0 )
          {
LABEL_593:
            v415 = v1737;
            goto LABEL_594;
          }
          v415 = ii;
          v1641 = v414;
          if ( !v414 )
            v415 = 0LL;
          v1737 = v415;
LABEL_594:
          if ( LastError < 0 )
            goto LABEL_535;
          v416 = *(void **)&v1551[4];
          ii = *(void **)&v1551[4];
          do
          {
            LastError = RtlULongLongAdd((unsigned __int64)v416, 4LL, &ii);
            if ( LastError < 0 )
              goto LABEL_603;
            LastError = RtlULongLongAdd((unsigned __int64)ii, v417, &ii);
            if ( LastError < 0 )
              goto LABEL_603;
            v416 = ii;
          }
          while ( (unsigned int)(v418 + 1) < 4 );
          LastError = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
          if ( LastError < 0 )
          {
LABEL_603:
            v419 = v1663;
            v420 = v1706;
            goto LABEL_604;
          }
          v420 = ii;
          v1663 = v419;
          if ( !v419 )
            v420 = 0LL;
          v1706 = v420;
LABEL_604:
          if ( LastError >= 0 )
          {
            if ( v419 != 4 )
              goto LABEL_545;
            v1643 = *v420;
          }
          if ( LastError < 0 )
          {
LABEL_629:
            v14 = v1496;
            v11 = v1497;
            goto LABEL_44;
          }
          v421 = *(unsigned int **)&v1551[4];
          ii = *(void **)&v1551[4];
          do
          {
            v422 = *v421;
            LastError = RtlULongLongAdd((unsigned __int64)v421, 4LL, &ii);
            if ( LastError < 0 )
              goto LABEL_616;
            LastError = RtlULongLongAdd((unsigned __int64)ii, v422, &ii);
            if ( LastError < 0 )
              goto LABEL_616;
            v421 = (unsigned int *)ii;
          }
          while ( (unsigned int)(v425 + 1) < 5 );
          LastError = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
          if ( LastError < 0 )
          {
LABEL_616:
            v426 = v1657;
            v427 = v1753;
            goto LABEL_617;
          }
          v427 = ii;
          v1657 = v426;
          if ( !v426 )
            v427 = 0LL;
          v1753 = v427;
LABEL_617:
          if ( LastError < 0 )
          {
            v428 = v1618;
LABEL_621:
            if ( LastError >= 0 )
            {
              if ( v1680 == v1708 )
              {
                v1616 = v1645;
                v1608 = v423;
                v1572 = v428;
                if ( v423 > 4 || v424 > 4 )
                {
                  LastError = -2147024774;
                }
                else
                {
                  memcpy_0(v1533, v415, v424);
                  if ( v1557 )
                    LastError = v1557;
                }
                goto LABEL_535;
              }
              goto LABEL_534;
            }
            goto LABEL_629;
          }
          if ( v426 == 4 )
          {
            v428 = *v427;
            v1618 = *v427;
            goto LABEL_621;
          }
LABEL_545:
          LastError = -1073741789;
          goto LABEL_535;
        }
        if ( !*(_QWORD *)&lpMem[4] )
        {
          v118 = RtlUIntAdd(4u, 4, &v1495);
          v119 = v1584;
          LastError = v118;
          if ( v118 >= 0 )
            v119 = (int)v1495;
          v1584 = v119;
          if ( v118 < 0 )
            goto LABEL_43;
          LastError = RtlUIntAdd(*(unsigned int *)lpMem, v119, lpMem);
          if ( LastError < 0 )
            goto LABEL_43;
          ++v1504;
          goto LABEL_201;
        }
        v120 = *(int **)&lpMem[4];
        v1501 = *(_QWORD *)&lpMem[4];
        if ( v1504 )
        {
          do
          {
            v121 = RtlUIntAdd(4u, *v120, &v1495);
            LastError = v121;
            if ( v121 >= 0 )
              v123 = (unsigned int)v1495;
            v1584 = v123;
            if ( v121 < 0 )
              goto LABEL_43;
            LastError = RtlULongLongAdd(v122, v123, &v1501);
            if ( LastError < 0 )
              goto LABEL_43;
            v120 = (int *)v1501;
          }
          while ( v124 + 1 < v1504 );
        }
        LastError = RtlULongLongAdd((unsigned __int64)v120, 4LL, &v1508);
        if ( LastError >= 0 )
        {
          if ( (unsigned __int64)(v126 + 2) > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
            goto LABEL_86;
          v127 = v1508;
          *v126 = v125;
          *v127 = v1597;
          ++v1504;
          goto LABEL_200;
        }
LABEL_43:
        v14 = (unsigned int *)v16;
        v11 = (unsigned int *)v19;
        goto LABEL_44;
      }
      v110 = *(int **)&lpMem[4];
      v1501 = *(_QWORD *)&lpMem[4];
      if ( v1504 )
      {
        do
        {
          v111 = RtlUIntAdd(4u, *v110, &v1495);
          LastError = v111;
          if ( v111 >= 0 )
            v113 = (unsigned int)v1495;
          v1568 = v113;
          if ( v111 < 0 )
            goto LABEL_43;
          LastError = RtlULongLongAdd(v112, v113, &v1501);
          if ( LastError < 0 )
            goto LABEL_43;
          v110 = (int *)v1501;
        }
        while ( v114 + 1 < v1504 );
      }
      LastError = RtlULongLongAdd((unsigned __int64)v110, 4LL, &v1508);
      if ( LastError < 0 )
        goto LABEL_43;
      if ( (unsigned __int64)(v116 + 2) > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_86;
      v117 = v1508;
      *v116 = v115;
      *v117 = v1620;
      ++v1504;
    }
    else
    {
      LastError = -1073741811;
    }
    if ( LastError < 0 )
      goto LABEL_43;
    goto LABEL_183;
  }
LABEL_44:
  v31 = *(void **)&lpMem[4];
  *(_DWORD *)lpMem = 0;
  v1504 = 0;
  if ( *(_QWORD *)&lpMem[4] )
  {
    v32 = GetProcessHeap();
    HeapFree(v32, 0, v31);
    *(_QWORD *)&lpMem[4] = 0LL;
  }
  v33 = *(void **)&v1551[4];
  *(_DWORD *)v1551 = 0;
  v1550 = 0;
  if ( *(_QWORD *)&v1551[4] )
  {
    v34 = GetProcessHeap();
    HeapFree(v34, 0, v33);
    *(_QWORD *)&v1551[4] = 0LL;
  }
  if ( v14 )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v14);
  }
  if ( v11 )
  {
    v36 = GetProcessHeap();
    HeapFree(v36, 0, v11);
  }
  if ( LastError < 0 )
    goto LABEL_1012;
  if ( v1572 )
  {
    v37 = 0LL;
    v1496 = 0LL;
    v38 = 0LL;
    v1528 = 0;
    v1739 = &unk_180708820;
    memset(v1529, 0, sizeof(v1529));
    v1590 = 0;
    memset(v1591, 0, sizeof(v1591));
    v1548 = 0;
    v1682 = 160LL;
    v39 = GetProcessHeap();
    v40 = HeapAlloc(v39, 8u, 0xA0uLL);
    if ( !v40 )
    {
LABEL_1002:
      v721 = *(void **)&v1529[4];
      *(_DWORD *)v1529 = 0;
      v1528 = 0;
      if ( *(_QWORD *)&v1529[4] )
      {
        v722 = GetProcessHeap();
        HeapFree(v722, 0, v721);
        *(_QWORD *)&v1529[4] = 0LL;
      }
      v723 = *(void **)&v1591[4];
      *(_DWORD *)v1591 = 0;
      v1590 = 0;
      if ( *(_QWORD *)&v1591[4] )
      {
        v724 = GetProcessHeap();
        HeapFree(v724, 0, v723);
        *(_QWORD *)&v1591[4] = 0LL;
      }
      if ( v37 )
      {
        v725 = GetProcessHeap();
        HeapFree(v725, 0, v37);
      }
      if ( v38 )
      {
        v726 = GetProcessHeap();
        HeapFree(v726, 0, v38);
      }
      goto LABEL_1010;
    }
    memcpy_0(v40, v1739, v1682);
    v41 = (unsigned int)v1682;
    v37 = (unsigned int *)v40;
    v1497 = (unsigned int *)v40;
    v1684 = 8LL;
    v1710 = &unk_180708960;
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, 8uLL);
    if ( !v43 )
    {
LABEL_1001:
      v38 = v1496;
      goto LABEL_1002;
    }
    memcpy_0(v43, v1710, v1684);
    v44 = v1684;
    v1496 = (unsigned int *)v43;
    v1749 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v1495) < 0 )
      goto LABEL_665;
    v1560 = (int)v1495;
    if ( (int)RtlUIntAdd(0, (int)v1495, &dwBytes) < 0 )
      goto LABEL_665;
    if ( (int)RtlUIntAdd(v45, v41, &v1495) < 0 )
      goto LABEL_665;
    v1560 = (int)v1495;
    v46 = RtlUIntAdd(dwBytes, (int)v1495, &dwBytes);
    if ( (v48 | v46) < 0 )
      goto LABEL_665;
    if ( (int)RtlUIntAdd(v47, v44, &v1495) < 0 )
      goto LABEL_665;
    v1560 = (int)v1495;
    v49 = RtlUIntAdd(dwBytes, (int)v1495, &dwBytes);
    if ( (v51 | v49) < 0 )
      goto LABEL_665;
    if ( (int)RtlUIntAdd(v50, v50 + 4, &v1495) < 0 )
      goto LABEL_665;
    v1560 = (int)v1495;
    v52 = RtlUIntAdd(dwBytes, (int)v1495, &dwBytes);
    if ( (v53 | v52) < 0 )
      goto LABEL_665;
    *(_DWORD *)v1529 = dwBytes;
    v54 = dwBytes;
    v55 = GetProcessHeap();
    v56 = HeapAlloc(v55, 8u, v54);
    if ( !v56 )
    {
      v37 = (unsigned int *)v40;
      v38 = (unsigned int *)v43;
      goto LABEL_1002;
    }
    *(_QWORD *)&v1529[4] = v56;
    v1528 = 0;
    v1604 = 4;
    if ( &v1604 )
    {
      v57 = RtlULongLongAdd((unsigned __int64)v56, 4LL, &v1508);
      if ( v57 < 0 || v58 + 2 > (_DWORD *)((char *)v58 + *(unsigned int *)v1529) )
        goto LABEL_665;
      v59 = v1508;
      *v58 = 4;
      *v59 = v1604;
      ++v1528;
    }
    else
    {
      v57 = -1073741811;
    }
    if ( v57 < 0 )
      goto LABEL_665;
    if ( (_DWORD)v41 )
    {
      if ( !*(_QWORD *)&v1529[4] )
      {
        if ( (int)RtlUIntAdd(4u, v41, &v1495) < 0 )
          goto LABEL_665;
        v1667 = (int)v1495;
        if ( (int)RtlUIntAdd(*(unsigned int *)v1529, (int)v1495, v1529) < 0 )
          goto LABEL_665;
        ++v1528;
        goto LABEL_646;
      }
      v429 = *(int **)&v1529[4];
      v1500 = *(_QWORD *)&v1529[4];
      if ( v1528 )
      {
        while ( (int)RtlUIntAdd(4u, *v429, &v1495) >= 0 )
        {
          v1667 = (int)v1495;
          if ( (int)RtlULongLongAdd(v430, (unsigned int)v1495, &v1500) < 0 )
            break;
          v429 = (int *)v1500;
          if ( v431 + 1 >= v1528 )
            goto LABEL_641;
        }
        goto LABEL_665;
      }
LABEL_641:
      v432 = RtlULongLongAdd((unsigned __int64)v429, 4LL, &v1508);
      if ( v432 < 0
        || (unsigned __int64)v433 + v41 + 4 > *(_QWORD *)&v1529[4] + (unsigned __int64)*(unsigned int *)v1529 )
      {
        goto LABEL_665;
      }
      v434 = v1508;
      *v433 = v41;
      memcpy_0(v434, v40, v41);
      ++v1528;
    }
    else
    {
      v432 = -1073741811;
    }
    if ( v432 < 0 )
      goto LABEL_665;
LABEL_646:
    if ( v44 )
    {
      if ( !*(_QWORD *)&v1529[4] )
      {
        if ( (int)RtlUIntAdd(4u, v44, &v1495) < 0 )
          goto LABEL_665;
        v1647 = (int)v1495;
        if ( (int)RtlUIntAdd(*(unsigned int *)v1529, (int)v1495, v1529) < 0 )
          goto LABEL_665;
        ++v1528;
LABEL_660:
        v1686 = v1749;
        if ( !&v1686 )
        {
          v444 = -1073741811;
LABEL_674:
          if ( v444 >= 0 )
            goto LABEL_675;
          goto LABEL_665;
        }
        if ( !*(_QWORD *)&v1529[4] )
        {
          if ( (int)RtlUIntAdd(4u, 8, &v1495) >= 0 )
          {
            v1659 = (int)v1495;
            if ( (int)RtlUIntAdd(*(unsigned int *)v1529, (int)v1495, v1529) >= 0 )
            {
              ++v1528;
LABEL_675:
              if ( (int)RtlUIntAdd(4u, 4, &v1495) >= 0 )
              {
                v1649 = (int)v1495;
                v1506 = (int)v1495;
                if ( (int)RtlUIntAdd(v447, 8, &v1495) >= 0 )
                {
                  v1649 = (int)v1495;
                  if ( (int)RtlUIntAdd(v448, (int)v1495, &v1506) >= 0 )
                  {
                    v449 = 0LL;
                    v1531 = 0LL;
                    v450 = 0;
                    v1624 = 0LL;
                    v1500 = 0LL;
                    v451 = 0;
                    LODWORD(v1495) = 0;
                    v1530 = 0LL;
                    v1537 = 0;
                    v1539 = 0LL;
                    v1509 = 0LL;
                    v1549 = 0;
                    v1688 = __rdtsc();
                    v1544 = 8;
                    v452 = RtlUIntAdd(8u, *(int *)v1529, &v1544);
                    if ( v452 >= 0 )
                    {
                      v453 = (v1544 + 7) & 0xFFFFFFF8;
                      if ( v453 >= v1544 )
                      {
                        v1544 = (v1544 + 7) & 0xFFFFFFF8;
                        v454 = v453;
                        v455 = GetProcessHeap();
                        v456 = HeapAlloc(v455, 8u, v454);
                        if ( v456 )
                        {
                          *v456 = v1528;
                          v1501 = (size_t)v456;
                          v452 = RtlULongLongAdd((unsigned __int64)v456, 4LL, &v1501);
                          if ( v452 >= 0 )
                          {
                            v458 = v1501;
                            *(_DWORD *)v1501 = *(_DWORD *)v1529;
                            v452 = RtlULongLongAdd(v458, v457, &v1501);
                            if ( v452 >= 0 )
                            {
                              *(_QWORD *)((char *)v456 + v1544 - 8) = v1688;
                              memcpy_0((void *)v1501, *(const void **)&v1529[4], *(unsigned int *)v1529);
                              v450 = v1544;
                              v1531 = v456;
                              v456 = 0LL;
                            }
                          }
                          if ( v456 )
                          {
                            v459 = GetProcessHeap();
                            HeapFree(v459, 0, v456);
                          }
                          v449 = (unsigned __int8 *)v1531;
                        }
                        else
                        {
                          v452 = -1073741801;
                          v449 = 0LL;
                        }
                      }
                      else
                      {
                        v452 = -1073741675;
                      }
                    }
                    v460 = v452 | 0x10000000;
                    if ( v460 < 0 )
                      goto LABEL_957;
                    v1741 = 0LL;
                    v461 = 0LL;
                    v1714 = 0LL;
                    v1725 = 0LL;
                    v1716 = 0LL;
                    v1640 = 0LL;
                    v1712 = 0LL;
                    v1507 = 0LL;
                    if ( v449 )
                    {
                      v463 = v450;
                      pcchLength = v450;
                      if ( v450
                        && (v464 = DirectUI::HAlloc((DirectUI *)(v450 + 8LL)), v1501 = (size_t)v464, v465 = 0, v464) )
                      {
                        v1498 = 0;
                        for ( m = 0LL; m < v450; ++m )
                          v465 ^= v449[m];
                        v1498 = v465;
                        v467 = -1;
                        v1499 = 0;
                        v468 = v449;
                        v1514 = -1;
                        LODWORD(dwBytes) = 0;
                        v469 = 0;
                        v470 = v464;
                        v1525 = 0;
                        v471 = v450 & 7;
                        if ( (v450 & 7) != 0 )
                        {
                          v1499 = 0;
                          v472 = 0;
                          LODWORD(dwBytes) = 0;
                          v473 = 0;
                          v474 = 56;
                          do
                          {
                            v475 = *v468;
                            if ( v469 >= 4 )
                              v472 |= v475 << v474;
                            else
                              v473 |= v475 << (v474 - 32);
                            ++v468;
                            ++v469;
                            v474 -= 8;
                          }
                          while ( v469 < v471 );
                          LODWORD(dwBytes) = v473;
                          v1499 = v472;
                          v476 = v472 ^ 0x90DDC3B0;
                          v469 = v473 ^ 0xE0E72D5C;
                          v1514 = v476;
                          v1525 = v473 ^ 0xE0E72D5C;
                          v477 = 0;
                          if ( (v463 & 7) != 0 )
                          {
                            do
                            {
                              if ( v477 >= 4 )
                              {
                                v476 = __ROL4__(v476, 8);
                                *v470 = v476;
                              }
                              else
                              {
                                v469 = __ROL4__(v469, 8);
                                *v470 = v469;
                              }
                              ++v470;
                              ++v477;
                            }
                            while ( v477 < v471 );
                            v469 = v1525;
                            v476 = v1514;
                          }
                          v478 = v471 - 4;
                          if ( v471 - 4 <= 0 )
                          {
                            v1514 = 0;
                            v467 = 0;
                            if ( v478 < 0 )
                            {
                              v469 = (unsigned int)v469 >> (-8 * v478) << (-8 * v478);
                              v1525 = v469;
                            }
                          }
                          else
                          {
                            v467 = v476 >> (8 * (4 - v478)) << (8 * (4 - v478));
                            v1514 = v467;
                          }
                        }
                        v479 = v463 >> 3;
                        if ( v463 >> 3 )
                        {
                          v480 = v1499;
                          v481 = v470 + 7;
                          v482 = dwBytes;
                          v483 = v468 + 2;
                          do
                          {
                            v484 = v483[1] | ((*v483 | ((*(v483 - 1) | (*(v483 - 2) << 8)) << 8)) << 8);
                            v485 = v483[5];
                            v486 = (v483[4] | ((v483[3] | (v483[2] << 8)) << 8)) << 8;
                            v483 += 8;
                            v487 = v485 | v486;
                            v488 = v487 ^ v467;
                            v489 = v484 ^ (__ROR4__(v488, 5) + 18333 * __ROL4__(-1972736996 - v488, 11)) ^ v469;
                            v490 = (47098 * (v489 ^ 0x479D)) ^ __ROR4__(v489, 1) ^ v488;
                            v491 = __ROR4__(v490, 1) ^ (27676 * __ROL4__(v490 ^ 0x8A6A, 2)) ^ v489;
                            v492 = (35434 * __ROL4__(v491 ^ 0xB7FA479D, 5) - (v491 >> 8)) ^ v490;
                            v493 = (v492 >> 1) ^ (18333 * (v492 ^ 0x8A6A)) ^ v491;
                            v494 = (v493 >> 2) ^ (47098 * __ROL4__(v493 - 18333, 5)) ^ v492;
                            v495 = (__ROL4__(v494, 14) + 27676 * __ROL4__(v494 ^ 0xB7FA, 1)) ^ v493;
                            v496 = v494 ^ (v495 - 35434) ^ 0xB7FA479D;
                            v497 = (47098 * (__ROR4__(v496, 8) - 18333)) ^ v495;
                            v498 = v497 ^ v496 ^ 0x3D902B81;
                            v499 = __ROR4__(v498, 9) ^ (27676 * __ROR4__(-1208334435 - v498, 4)) ^ v497;
                            v500 = ((v499 >> 13) + 35434 * __ROL4__(v499 ^ 0x479D, 6)) ^ v498;
                            v501 = (v500 >> 15) ^ (18333 * __ROL4__(v500 - 27676, 3)) ^ (v500 + 1972718663) ^ v499;
                            v502 = (47098 * (v501 - 27676) - (v501 >> 13)) ^ v500;
                            v503 = __ROR4__(v502, 11) ^ (27676 * __ROR4__(-1208334435 - v502, 9)) ^ v501;
                            v504 = (v503 + 1208299001) ^ v502;
                            v505 = (18333 * (v504 ^ 0xB7FA) - __ROR4__(v504, 7)) ^ v503;
                            v506 = (47098 * __ROL4__(v505 ^ 0x8A6A, 4) - __ROR4__(v505, 16)) ^ v504;
                            v507 = (__ROR4__(v506, 4) + 27676 * __ROR4__(-1208334435 - v506, 10)) ^ v505;
                            v508 = __ROR4__(v507, 9) ^ (35434 * __ROR4__(v507 + 1208334435, 4)) ^ v506;
                            v509 = (18333 * __ROL4__(v508 ^ 0x8A6A6C1C, 8) - __ROL4__(v508, 2)) ^ v507;
                            v510 = (47098 * __ROR4__(-1972736996 - v509, 11) - __ROR4__(v509, 12)) ^ v508;
                            v511 = (v510 >> 8) ^ (27676 * (v510 ^ 0xB7FA)) ^ v509;
                            v1525 = v482 ^ v511;
                            v482 = v484;
                            v1514 = v480 ^ v511 ^ v510 ^ 0x3D902B81;
                            v480 = v487;
                            *(v481 - 4) = v1525;
                            v1525 = __ROR4__(v1525, 8);
                            *v481 = v1514;
                            v481 += 8;
                            v1514 = __ROR4__(v1514, 8);
                            *(v481 - 13) = v1525;
                            v1525 = __ROR4__(v1525, 8);
                            *(v481 - 9) = v1514;
                            v1514 = __ROR4__(v1514, 8);
                            *(v481 - 14) = v1525;
                            v1525 = __ROR4__(v1525, 8);
                            *(v481 - 10) = v1514;
                            v1514 = __ROR4__(v1514, 8);
                            *(v481 - 15) = v1525;
                            *(v481 - 11) = v1514;
                            v469 = __ROR4__(v1525, 8);
                            v467 = __ROR4__(v1514, 8);
                            v1525 = v469;
                            v1514 = v467;
                            --v479;
                          }
                          while ( v479 );
                          v465 = v1498;
                          v13 = -2147024882;
                          v461 = (_QWORD *)v1507;
                          v463 = pcchLength;
                        }
                        v512 = (void *)v1501;
                        v513 = v463 + 8;
                        *(_QWORD *)(v1501 + v463) = v465;
                        v1640 = v512;
                        v1712 = v463 + 8;
                        v1741 = &qword_180708968;
                        v1714 = 8LL;
                        v1716 = 160LL;
                        v1725 = xmmword_1807088C0;
                        v514 = GetProcessHeap();
                        v515 = HeapAlloc(v514, 8u, 0x30uLL);
                        if ( v515 )
                        {
                          *(_DWORD *)v515 = v513;
                          v516 = GetProcessHeap();
                          v517 = HeapAlloc(v516, 8u, v513);
                          if ( !v517 )
                            goto LABEL_719;
                          v515[1] = v517;
                          memcpy_0(v517, v512, v513);
                          *((_DWORD *)v515 + 4) = 160;
                          v518 = GetProcessHeap();
                          v519 = HeapAlloc(v518, 8u, 0xA0uLL);
                          if ( !v519 )
                            goto LABEL_719;
                          v515[3] = v519;
                          *v519 = xmmword_1807088C0[0];
                          v519[1] = xmmword_1807088C0[1];
                          v519[2] = xmmword_1807088C0[2];
                          v519[3] = xmmword_1807088C0[3];
                          v519[4] = xmmword_1807088C0[4];
                          v519[5] = xmmword_1807088C0[5];
                          v519[6] = xmmword_1807088C0[6];
                          v519[7] = xmmword_1807088C0[7];
                          v519[8] = xmmword_1807088C0[8];
                          v519[9] = xmmword_1807088C0[9];
                          *((_DWORD *)v515 + 8) = 8;
                          v520 = GetProcessHeap();
                          v521 = HeapAlloc(v520, 8u, 8uLL);
                          if ( v521 )
                          {
                            v515[5] = v521;
                            v461 = v515;
                            *v521 = qword_180708968;
                            v462 = 0;
                            v515 = 0LL;
                          }
                          else
                          {
LABEL_719:
                            v462 = -1073741801;
                          }
                          if ( v515 )
                          {
                            v522 = (void *)v515[1];
                            if ( v522 )
                            {
                              v523 = GetProcessHeap();
                              HeapFree(v523, 0, v522);
                              v515[1] = 0LL;
                            }
                            v524 = (void *)v515[3];
                            if ( v524 )
                            {
                              v525 = GetProcessHeap();
                              HeapFree(v525, 0, v524);
                              v515[3] = 0LL;
                            }
                            v526 = (void *)v515[5];
                            if ( v526 )
                            {
                              v527 = GetProcessHeap();
                              HeapFree(v527, 0, v526);
                              v515[5] = 0LL;
                            }
                            v528 = GetProcessHeap();
                            HeapFree(v528, 0, v515);
                          }
                        }
                        else
                        {
                          v462 = -1073741801;
                        }
                        if ( v462 >= 0 )
                        {
                          v1624 = v461;
                          v461 = 0LL;
                        }
                      }
                      else
                      {
                        v462 = -1073741823;
                      }
                      v529 = v1640;
                      if ( v1640 )
                      {
                        v530 = GetProcessHeap();
                        HeapFree(v530, 0, v529);
                        v1640 = 0LL;
                      }
                      if ( v461 )
                      {
                        v531 = (void *)v461[1];
                        if ( v531 )
                        {
                          v532 = GetProcessHeap();
                          HeapFree(v532, 0, v531);
                          v461[1] = 0LL;
                        }
                        v533 = (void *)v461[3];
                        if ( v533 )
                        {
                          v534 = GetProcessHeap();
                          HeapFree(v534, 0, v533);
                          v461[3] = 0LL;
                        }
                        v535 = (void *)v461[5];
                        if ( v535 )
                        {
                          v536 = GetProcessHeap();
                          HeapFree(v536, 0, v535);
                          v461[5] = 0LL;
                        }
                        v537 = GetProcessHeap();
                        HeapFree(v537, 0, v461);
                      }
                      v451 = (int)v1495;
                    }
                    else
                    {
                      v462 = -1073741811;
                    }
                    v460 = v462 | 0x10000000;
                    if ( v460 < 0 )
                      goto LABEL_957;
                    v538 = (const void **)v1624;
                    LODWORD(dwBytes) = 4;
                    v540 = RtlUIntAdd(4u, *(_DWORD *)v1624, &dwBytes);
                    if ( v540 < 0
                      || (v540 = RtlUIntAdd(dwBytes, v539, &dwBytes), v540 < 0)
                      || (v540 = RtlUIntAdd(dwBytes, *((_DWORD *)v538 + 4), &dwBytes), v540 < 0)
                      || (v540 = RtlUIntAdd(dwBytes, 4, &dwBytes), v540 < 0) )
                    {
                      v541 = v1561;
                    }
                    else
                    {
                      v540 = RtlUIntAdd(dwBytes, *((_DWORD *)v538 + 8), &dwBytes);
                      v541 = v1561;
                      if ( v540 >= 0 )
                        v541 = dwBytes;
                      v1561 = v541;
                    }
                    if ( v540 >= 0 )
                    {
                      v542 = v541;
                      v543 = GetProcessHeap();
                      v544 = HeapAlloc(v543, 8u, v542);
                      if ( v544 )
                      {
                        *v544 = *(_DWORD *)v538;
                        ii = v544;
                        v540 = RtlULongLongAdd((unsigned __int64)v544, 4LL, &ii);
                        if ( v540 >= 0 )
                        {
                          memcpy_0(ii, v538[1], *(unsigned int *)v538);
                          v540 = RtlULongLongAdd((unsigned __int64)ii, *(unsigned int *)v538, &ii);
                          if ( v540 >= 0 )
                          {
                            v545 = ii;
                            *(_DWORD *)ii = *((_DWORD *)v538 + 4);
                            v540 = RtlULongLongAdd((unsigned __int64)v545, 4LL, &ii);
                            if ( v540 >= 0 )
                            {
                              memcpy_0(ii, v538[3], *((unsigned int *)v538 + 4));
                              v540 = RtlULongLongAdd((unsigned __int64)ii, *((unsigned int *)v538 + 4), &ii);
                              if ( v540 >= 0 )
                              {
                                v546 = ii;
                                *(_DWORD *)ii = *((_DWORD *)v538 + 8);
                                v540 = RtlULongLongAdd((unsigned __int64)v546, 4LL, &ii);
                                if ( v540 >= 0 )
                                {
                                  memcpy_0(ii, v538[5], *((unsigned int *)v538 + 8));
                                  v540 = RtlULongLongAdd((unsigned __int64)ii, *((unsigned int *)v538 + 8), &ii);
                                  if ( v540 >= 0 )
                                  {
                                    v451 = v1561;
                                    v1500 = (size_t)v544;
                                    v544 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v544 )
                        {
                          v547 = GetProcessHeap();
                          HeapFree(v547, 0, v544);
                        }
                      }
                      else
                      {
                        v540 = -1073741801;
                      }
                    }
                    v460 = v540 | 0x10000000;
                    if ( v460 < 0 )
                      goto LABEL_957;
                    v1726 = 0LL;
                    v1665 = 0;
                    v1718 = 0LL;
                    v1630 = 0;
                    v1563 = 8;
                    v548 = RtlUIntAdd(8u, v1506, &v1563);
                    v460 = v548 | 0x10000000;
                    if ( v548 >= 0 )
                    {
                      v550 = (v1563 + 7) & 0xFFFFFFF8;
                      if ( v550 >= v1563 )
                      {
                        v1614 = (v1563 + 7) & 0xFFFFFFF8;
                        v551 = RtlUIntAdd(v550, v549, &v1614);
                        v552 = v1606;
                        v460 = v551;
                        if ( v551 >= 0 )
                          v552 = v1614;
                        v1606 = v552;
                      }
                      else
                      {
                        v460 = -1073741675;
                      }
                      if ( v460 < 0 )
                        goto LABEL_957;
                      if ( *(_QWORD *)&v1529[4] && v1528 > 1 )
                      {
                        v553 = *(unsigned int **)&v1529[4];
                        ii = *(void **)&v1529[4];
                        while ( 1 )
                        {
                          v554 = *v553;
                          v460 = RtlULongLongAdd((unsigned __int64)v553, 4LL, &ii);
                          if ( v460 < 0 )
                            break;
                          v460 = RtlULongLongAdd((unsigned __int64)ii, v554, &ii);
                          if ( v460 < 0 )
                            break;
                          v553 = (unsigned int *)ii;
                          if ( v555 != -1 )
                          {
                            v460 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                            if ( v460 >= 0 )
                            {
                              v557 = ii;
                              v1665 = v556;
                              if ( !v556 )
                                v557 = 0LL;
                              v1726 = v557;
                              if ( v1528 > 2 )
                              {
                                v558 = *(unsigned int **)&v1529[4];
                                ii = *(void **)&v1529[4];
                                while ( 1 )
                                {
                                  v559 = *v558;
                                  v460 = RtlULongLongAdd((unsigned __int64)v558, 4LL, &ii);
                                  if ( v460 < 0 )
                                    break;
                                  v460 = RtlULongLongAdd((unsigned __int64)ii, v559, &ii);
                                  if ( v460 < 0 )
                                    break;
                                  v558 = (unsigned int *)ii;
                                  if ( (unsigned int)(v560 + 1) >= 2 )
                                  {
                                    v460 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                                    if ( v460 >= 0 )
                                    {
                                      v564 = ii;
                                      v565 = v563;
                                      v1630 = v563;
                                      if ( !v563 )
                                        v564 = 0LL;
                                      v1718 = v564;
                                      LODWORD(dwBytes) = v561;
                                      v460 = RtlUIntAdd(4u, v562, &dwBytes);
                                      if ( v460 < 0
                                        || (v460 = RtlUIntAdd(dwBytes, v566, &dwBytes), v460 < 0)
                                        || (v460 = RtlUIntAdd(dwBytes, v567, &dwBytes), v460 < 0)
                                        || (v460 = RtlUIntAdd(dwBytes, 4, &dwBytes), v460 < 0) )
                                      {
                                        v568 = v1622;
                                      }
                                      else
                                      {
                                        v460 = RtlUIntAdd(dwBytes, v565, &dwBytes);
                                        v568 = v1622;
                                        if ( v460 >= 0 )
                                          v568 = dwBytes;
                                        v1622 = v568;
                                      }
                                      if ( v460 >= 0 )
                                      {
                                        if ( v568 > 0x400000 )
                                        {
                                          v460 = -2147418113;
                                          goto LABEL_957;
                                        }
                                        v1537 = v568;
                                      }
                                    }
                                    goto LABEL_805;
                                  }
                                }
                              }
                              else
                              {
                                v460 = -1073741811;
                              }
                            }
                            break;
                          }
                        }
                      }
                      else
                      {
                        v460 = -1073741811;
                      }
                    }
LABEL_805:
                    if ( v460 >= 0 )
                    {
                      v569 = v1537;
                      v570 = 0;
                      v571 = GetProcessHeap();
                      v572 = (unsigned int *)HeapAlloc(v571, 8u, v569);
                      if ( v572 )
                      {
                        v573 = v572;
                        v1530 = v572;
                      }
                      else
                      {
                        v570 = -1073741801;
                        v573 = 0LL;
                      }
                      v460 = v570 | 0x10000000;
                      if ( v460 >= 0 )
                      {
                        if ( v1500 && v573 )
                        {
                          v1758[0] = v1500;
                          v1760 = v1537;
                          v1759 = v451;
                          v1758[1] = v573;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (v574 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v577 = ((__int64 (__fastcall *)(__int64, _QWORD *))v574)(134LL, v1758);
                            v576 = v1537;
                            v460 = v577 | 0x10000000;
                            if ( v577 >= 0 )
                              v576 = v1760;
                            v1537 = v576;
                          }
                          else
                          {
                            v575 = GetLastError();
                            v460 = v575;
                            if ( v575 > 0 )
                              v460 = (unsigned __int16)v575 | 0x80070000;
                            if ( v460 >= 0 )
                              v460 = -2147467259;
                            v576 = v1537;
                          }
                          if ( v460 == -805306333 )
                          {
                            v460 = -2147024774;
                            goto LABEL_957;
                          }
                          if ( v460 < 0 )
                            goto LABEL_957;
                          v578 = 0LL;
                          if ( v576 < 4 )
                            goto LABEL_827;
                          v580 = *v573;
                          v581 = v573 + 1;
                          if ( v573 + 1 >= v573 )
                          {
                            if ( v576 - 4 < (unsigned int)v580 )
                              goto LABEL_827;
                            v582 = (unsigned int *)((char *)v581 + v580);
                            if ( (unsigned int *)((char *)v581 + v580) >= v581 && (unsigned int)v580 < 0xFFFFFFFC )
                            {
                              if ( v576 - ((_DWORD)v580 + 4) < 4 )
                                goto LABEL_827;
                              v583 = (unsigned int)*v582;
                              v584 = v582 + 1;
                              LODWORD(v1495) = *v582;
                              pcchLength = (size_t)(v582 + 1);
                              if ( v582 + 1 >= v582 )
                              {
                                v585 = v580 + 8;
                                if ( (int)v580 + 8 >= (unsigned int)(v580 + 4) )
                                {
                                  if ( v576 - v585 < (unsigned int)v583 )
                                    goto LABEL_827;
                                  v586 = (_DWORD *)((char *)v584 + v583);
                                  v1501 = v583;
                                  if ( (_DWORD *)((char *)v584 + v583) >= v584 )
                                  {
                                    v587 = v583 + v585;
                                    if ( (unsigned int)v583 + v585 >= v585 )
                                    {
                                      if ( v576 - v587 < 4 )
                                        goto LABEL_827;
                                      v588 = *v586;
                                      ii = v586 + 1;
                                      if ( v586 + 1 >= v586 )
                                      {
                                        v589 = v587 + 4;
                                        if ( v587 + 4 >= v587 )
                                        {
                                          if ( v576 - v589 < (unsigned int)v588 )
                                            goto LABEL_827;
                                          if ( (unsigned int)v588 + v589 >= v589 )
                                          {
                                            if ( v576 == (_DWORD)v588 + v589
                                              && (unsigned int)(v580 + v588 + v583) + 12LL == v576 )
                                            {
                                              v590 = GetProcessHeap();
                                              v591 = HeapAlloc(v590, 8u, 0x30uLL);
                                              if ( !v591 )
                                              {
                                                v579 = -1073741801;
LABEL_869:
                                                if ( v579 >= 0 )
                                                {
                                                  v1539 = v578;
                                                  v578 = 0LL;
                                                }
                                                if ( v578 )
                                                {
                                                  v607 = (void *)v578[1];
                                                  if ( v607 )
                                                  {
                                                    v608 = GetProcessHeap();
                                                    HeapFree(v608, 0, v607);
                                                    v578[1] = 0LL;
                                                  }
                                                  v609 = (void *)v578[3];
                                                  if ( v609 )
                                                  {
                                                    v610 = GetProcessHeap();
                                                    HeapFree(v610, 0, v609);
                                                    v578[3] = 0LL;
                                                  }
                                                  v611 = (void *)v578[5];
                                                  if ( v611 )
                                                  {
                                                    v612 = GetProcessHeap();
                                                    HeapFree(v612, 0, v611);
                                                    v578[5] = 0LL;
                                                  }
                                                  v613 = GetProcessHeap();
                                                  HeapFree(v613, 0, v578);
                                                }
LABEL_880:
                                                v460 = v579 | 0x10000000;
                                                if ( v460 < 0 )
                                                  goto LABEL_957;
                                                v614 = 0LL;
                                                v1589 = 0LL;
                                                v615 = 0;
                                                v1690 = 0LL;
                                                LODWORD(v1495) = 0;
                                                if ( !v1539
                                                  || (v616 = (unsigned __int8 *)*((_QWORD *)v1539 + 1),
                                                      (ii = v616) == 0LL)
                                                  || !*(_DWORD *)v1539 )
                                                {
                                                  v615 = -1073741811;
                                                  goto LABEL_922;
                                                }
                                                v617 = *(unsigned int *)v1539;
                                                v1506 = 0;
                                                if ( !v617 )
                                                  goto LABEL_919;
                                                v618 = v617 - 8;
                                                pcchLength = v618;
                                                v1501 = (size_t)DirectUI::HAlloc((DirectUI *)v618);
                                                v620 = (DirectUI *)v1501;
                                                if ( !v1501 )
                                                {
                                                  v614 = v1589;
                                                  goto LABEL_919;
                                                }
                                                v1520 = 0;
                                                v621 = 0;
                                                v622 = v616;
                                                v1498 = 0;
                                                v623 = (_BYTE *)v1501;
                                                v624 = 0;
                                                v625 = v618 & 7;
                                                if ( (v618 & 7) != 0 )
                                                {
                                                  v1513 = -1;
                                                  v1499 = 0;
                                                  v626 = 0;
                                                  LODWORD(dwBytes) = 0;
                                                  v627 = 56;
                                                  do
                                                  {
                                                    v628 = *v622;
                                                    if ( v626 >= 4 )
                                                    {
                                                      v629 = dwBytes;
                                                      v624 |= v628 << v627;
                                                    }
                                                    else
                                                    {
                                                      v629 = (v628 << (v627 - 32)) | dwBytes;
                                                      LODWORD(dwBytes) = v629;
                                                    }
                                                    ++v622;
                                                    ++v626;
                                                    v627 -= 8;
                                                  }
                                                  while ( v626 < v625 );
                                                  v1499 = v624;
                                                  v624 = v629 ^ 0x9612A092;
                                                  v630 = v1499 ^ 0xEDC2E29B;
                                                  v1520 = v629 ^ 0x9612A092;
                                                  v631 = 0;
                                                  v1513 = v1499 ^ 0xEDC2E29B;
                                                  if ( (v618 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v631 >= 4 )
                                                      {
                                                        v630 = __ROL4__(v630, 8);
                                                        *v623 = v630;
                                                      }
                                                      else
                                                      {
                                                        v624 = __ROL4__(v624, 8);
                                                        *v623 = v624;
                                                      }
                                                      ++v623;
                                                      ++v631;
                                                    }
                                                    while ( v631 < v625 );
                                                    v624 = v1520;
                                                    v630 = v1513;
                                                  }
                                                  v619 = (unsigned int)(v625 - 4);
                                                  if ( v625 - 4 <= 0 )
                                                  {
                                                    v632 = 0;
                                                    v1513 = 0;
                                                    if ( (v619 & 0x80000000) != 0LL )
                                                    {
                                                      v619 = (unsigned int)(-8 * v619);
                                                      v624 = v624 >> v619 << v619;
                                                      v1520 = v624;
                                                    }
LABEL_905:
                                                    v633 = v618 >> 3;
                                                    if ( v618 >> 3 )
                                                    {
                                                      v634 = v1499;
                                                      v635 = v623 + 7;
                                                      v636 = dwBytes;
                                                      v637 = v622 + 2;
                                                      v638 = v633;
                                                      do
                                                      {
                                                        v639 = *(v637 - 1) | (*(v637 - 2) << 8);
                                                        v640 = v637[2] << 8;
                                                        v641 = *v637;
                                                        v637 += 8;
                                                        v642 = *(v637 - 7) | ((v641 | (v639 << 8)) << 8);
                                                        v643 = v642 ^ v624;
                                                        v644 = *(v637 - 3) | ((*(v637 - 4) | ((*(v637 - 5) | v640) << 8)) << 8);
                                                        v645 = v643 ^ v644 ^ v632 ^ 0xA1FA10AF;
                                                        v646 = (__ROL4__(v645, 10)
                                                              + 3869 * __ROL4__(v645 + 1510006862, 5)) ^ v643;
                                                        v647 = (42495 * __ROR4__(v646 + 67440413, 9) - __ROL4__(v646, 2)) ^ v645;
                                                        v648 = (8114 * (v647 - 3869) - (v647 >> 13)) ^ v646;
                                                        v649 = (1029 * __ROL4__(v648 ^ 0xA5FF, 6) - __ROL4__(v648, 2)) ^ v647;
                                                        v650 = (67440413 - (v649 ^ 0xA5FF1FB2)) ^ v648;
                                                        v651 = (42495 * (v650 ^ 0xF1D)) ^ __ROR4__(v650, 6) ^ v649;
                                                        v652 = (__ROL4__(v651, 2) + 8114 * __ROR4__(v651 + 67440413, 15)) ^ v650;
                                                        v653 = (1029 * __ROR4__(v652 + 1510006862, 14)
                                                              - __ROL4__(v652, 8)) ^ v651;
                                                        v654 = __ROR4__(v653, 10) ^ (3869
                                                                                   * __ROR4__(v653 ^ 0xA5FF1FB2, 12)) ^ v652;
                                                        v655 = (v654 >> 10) ^ (42495 * (v654 ^ 0x405)) ^ v653;
                                                        v656 = (1029 * (__ROR4__(~v655, 5) + 8114)) ^ v654;
                                                        v657 = v656 ^ v655 ^ 0xA1FA10AF;
                                                        v658 = (__ROR4__(v657, 16)
                                                              + 3869 * __ROL4__(v657 - 1510006862, 13)) ^ v656;
                                                        v659 = (42495 * __ROR4__(v658 - 67440413, 6) - __ROR4__(v658, 4)) ^ v657;
                                                        v660 = (8114 * __ROR4__(67440413 - v659, 8) - __ROR4__(v659, 10)) ^ v658;
                                                        v661 = (1029 * (v660 ^ 0x1FB2) + __ROR4__(v660, 11)) ^ v659;
                                                        v662 = v660 ^ (v661 - 3869) ^ 0xA5FF1FB2;
                                                        v663 = (42495 * (v660 ^ (v661 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v662, 7) ^ v661;
                                                        v664 = ((v663 >> 5) + 8114 * (v663 ^ 0xA5FF)) ^ v662;
                                                        v665 = (1029 * (v664 ^ 0xF1D) - __ROR4__(v664, 11)) ^ v663;
                                                        v666 = (__ROL4__(v665, 2) + 3869
                                                                                  * __ROR4__(v665 + 1510006862, 9)) ^ v664;
                                                        v667 = (v666 >> 14) ^ (42495 * (v666 ^ 0xF1D)) ^ v665;
                                                        v1513 = v634 ^ v667;
                                                        v634 = v644;
                                                        v619 = v636 ^ (8114 * __ROL4__(v667 ^ 0x4050F1D, 5) - (v667 >> 2));
                                                        v636 = v642;
                                                        v1520 = v619 ^ v666;
                                                        *(v635 - 4) = v619 ^ v666;
                                                        v1520 = __ROR4__(v1520, 8);
                                                        *v635 = v1513;
                                                        v635 += 8;
                                                        v1513 = __ROR4__(v1513, 8);
                                                        *(v635 - 13) = v1520;
                                                        v1520 = __ROR4__(v1520, 8);
                                                        *(v635 - 9) = v1513;
                                                        v1513 = __ROR4__(v1513, 8);
                                                        *(v635 - 14) = v1520;
                                                        v1520 = __ROR4__(v1520, 8);
                                                        *(v635 - 10) = v1513;
                                                        v1513 = __ROR4__(v1513, 8);
                                                        *(v635 - 15) = v1520;
                                                        *(v635 - 11) = v1513;
                                                        v624 = __ROR4__(v1520, 8);
                                                        v632 = __ROR4__(v1513, 8);
                                                        v1520 = v624;
                                                        v1513 = v632;
                                                        --v638;
                                                      }
                                                      while ( v638 );
                                                      v621 = v1498;
                                                      v13 = -2147024882;
                                                      v615 = (int)v1495;
                                                      v618 = pcchLength;
                                                      v620 = (DirectUI *)v1501;
                                                    }
                                                    for ( n = 0LL; n < v618; ++n )
                                                      v621 ^= *((_BYTE *)v620 + n);
                                                    if ( v621 == *(_QWORD *)((char *)ii + v618) )
                                                    {
                                                      v669 = v1506;
                                                      v614 = v620;
                                                      v1589 = v620;
                                                      v620 = 0LL;
                                                      v1690 = v618;
                                                    }
                                                    else
                                                    {
                                                      v614 = v1589;
                                                      v669 = -1073425151;
                                                    }
                                                    if ( v620 )
                                                    {
                                                      DirectUI::HFree(v620, (void *)v619);
                                                      v614 = v1589;
                                                    }
                                                    if ( v669 >= 0 )
                                                    {
                                                      v1509 = v614;
                                                      v614 = 0LL;
                                                      v1589 = 0LL;
                                                      v1549 = v1690;
                                                      goto LABEL_920;
                                                    }
LABEL_919:
                                                    v615 = -1073741823;
LABEL_920:
                                                    if ( v614 )
                                                    {
                                                      v670 = GetProcessHeap();
                                                      HeapFree(v670, 0, v614);
                                                      v1589 = 0LL;
                                                    }
LABEL_922:
                                                    v460 = v615 | 0x10000000;
                                                    if ( v460 < 0 )
                                                      goto LABEL_957;
                                                    v1501 = (size_t)v1509;
                                                    LODWORD(dwBytes) = 0;
                                                    if ( v1549 >= 4 )
                                                    {
                                                      v1506 = *(_DWORD *)v1509;
                                                      v672 = RtlULongLongAdd((unsigned __int64)v1509, 4LL, &v1501);
                                                      if ( v672 < 0 )
                                                        goto LABEL_956;
                                                      v672 = RtlUIntAdd(0, v671, &dwBytes);
                                                      if ( v672 < 0 )
                                                        goto LABEL_956;
                                                      if ( v1549 - (unsigned int)dwBytes >= (unsigned int)v673 )
                                                      {
                                                        v674 = *(unsigned int *)v1501;
                                                        v672 = RtlULongLongAdd(v1501, v673, &v1501);
                                                        if ( v672 < 0 )
                                                          goto LABEL_956;
                                                        v672 = RtlUIntAdd(dwBytes, v675, &dwBytes);
                                                        if ( v672 < 0 )
                                                          goto LABEL_956;
                                                        if ( v1549 - (unsigned int)dwBytes >= (unsigned int)v674 )
                                                        {
                                                          v672 = RtlUIntAdd(dwBytes, v674, &dwBytes);
                                                          if ( v672 < 0 )
                                                            goto LABEL_956;
                                                          v678 = (const void *)v1501;
                                                          if ( v676 + (unsigned __int64)v1549 >= v674 + v1501
                                                            && v1549 + v676 - v674 - v1501 < 8 )
                                                          {
                                                            v1499 = (int)v677;
                                                            v679 = v677;
                                                            v672 = (int)v677;
                                                            if ( !v1501 )
                                                              goto LABEL_945;
                                                            v672 = RtlULongLongAdd(v1501, (unsigned int)v674, &v1507);
                                                            if ( v672 < 0 )
                                                              goto LABEL_953;
                                                            v681 = v1507;
                                                            if ( (unsigned __int64)v678 < v1507 )
                                                            {
                                                              do
                                                              {
                                                                v672 = RtlULongLongAdd(v680, 4LL, &v1507);
                                                                if ( v672 < 0 )
                                                                  goto LABEL_956;
                                                                if ( v1507 > v683 )
                                                                  goto LABEL_948;
                                                                v684 = RtlUIntAdd(4u, *v682, &v1495);
                                                                v672 = v684;
                                                                if ( v684 >= 0 )
                                                                  v686 = (unsigned int)v1495;
                                                                v1632 = v686;
                                                                if ( v684 < 0 )
                                                                  goto LABEL_956;
                                                                v672 = RtlULongLongAdd(v685, v686, &pcchLength);
                                                                if ( v672 < 0 )
                                                                  goto LABEL_956;
                                                                v680 = pcchLength;
                                                                if ( pcchLength > v681 )
                                                                  goto LABEL_948;
                                                                ++v1499;
                                                              }
                                                              while ( pcchLength < v681 );
                                                            }
                                                            if ( v680 == v681 )
                                                            {
LABEL_945:
                                                              if ( (_DWORD)v674 )
                                                              {
                                                                v687 = GetProcessHeap();
                                                                v679 = HeapAlloc(v687, 8u, v674);
                                                                if ( !v679 )
                                                                {
                                                                  v672 = -1073741801;
                                                                  goto LABEL_953;
                                                                }
                                                                v672 = 0;
                                                              }
                                                              if ( v678 )
                                                                memcpy_0(v679, v678, v674);
                                                              v1590 = v1499;
                                                              *(_QWORD *)&v1591[4] = v679;
                                                              *(_DWORD *)v1591 = v674;
LABEL_953:
                                                              if ( v672 < 0 || v1506 == v1590 )
                                                                goto LABEL_956;
                                                              goto LABEL_955;
                                                            }
LABEL_948:
                                                            v672 = -1073741811;
LABEL_956:
                                                            v460 = v672 | 0x10000000;
                                                            goto LABEL_957;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_955:
                                                    v672 = -1073741762;
                                                    goto LABEL_956;
                                                  }
                                                  v632 = v630 >> (8 * (4 - (v625 - 4))) << (8 * (4 - (v625 - 4)));
                                                }
                                                else
                                                {
                                                  LODWORD(dwBytes) = 0;
                                                  v1499 = -1;
                                                  v632 = 0;
                                                }
                                                v1513 = v632;
                                                goto LABEL_905;
                                              }
                                              v579 = 0;
                                              if ( v1530 == (LPVOID)-4LL )
                                              {
                                                *(_DWORD *)v591 = 0;
                                                v591[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v591 = v580;
                                                v592 = GetProcessHeap();
                                                v593 = HeapAlloc(v592, 8u, v580);
                                                if ( !v593 )
                                                {
LABEL_849:
                                                  v579 = -1073741801;
                                                  goto LABEL_861;
                                                }
                                                v591[1] = v593;
                                                memcpy_0(v593, (char *)v1530 + 4, v580);
                                              }
                                              v594 = (const void *)pcchLength;
                                              if ( pcchLength )
                                              {
                                                *((_DWORD *)v591 + 4) = (_DWORD)v1495;
                                                v595 = GetProcessHeap();
                                                v596 = HeapAlloc(v595, 8u, v1501);
                                                if ( !v596 )
                                                  goto LABEL_849;
                                                v591[3] = v596;
                                                v579 = 0;
                                                memcpy_0(v596, v594, v1501);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v591 + 4) = 0;
                                                v591[3] = 0LL;
                                              }
                                              v597 = ii;
                                              if ( ii )
                                              {
                                                *((_DWORD *)v591 + 8) = v588;
                                                v598 = GetProcessHeap();
                                                v599 = HeapAlloc(v598, 8u, v588);
                                                if ( !v599 )
                                                  goto LABEL_849;
                                                v591[5] = v599;
                                                v579 = 0;
                                                memcpy_0(v599, v597, v588);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v591 + 8) = 0;
                                                v591[5] = 0LL;
                                              }
                                              v578 = v591;
                                              v591 = 0LL;
LABEL_861:
                                              if ( v591 )
                                              {
                                                v600 = (void *)v591[1];
                                                if ( v600 )
                                                {
                                                  v601 = GetProcessHeap();
                                                  HeapFree(v601, 0, v600);
                                                  v591[1] = 0LL;
                                                }
                                                v602 = (void *)v591[3];
                                                if ( v602 )
                                                {
                                                  v603 = GetProcessHeap();
                                                  HeapFree(v603, 0, v602);
                                                  v591[3] = 0LL;
                                                }
                                                v604 = (void *)v591[5];
                                                if ( v604 )
                                                {
                                                  v605 = GetProcessHeap();
                                                  HeapFree(v605, 0, v604);
                                                  v591[5] = 0LL;
                                                }
                                                v606 = GetProcessHeap();
                                                HeapFree(v606, 0, v591);
                                              }
                                              goto LABEL_869;
                                            }
LABEL_827:
                                            v579 = -1073741762;
                                            goto LABEL_880;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v579 = -1073741675;
                          goto LABEL_880;
                        }
                        v460 = -2147024809;
                      }
                    }
LABEL_957:
                    v688 = v1531;
                    if ( v1531 )
                    {
                      v689 = GetProcessHeap();
                      HeapFree(v689, 0, v688);
                    }
                    v690 = v1624;
                    if ( v1624 )
                    {
                      v691 = (void *)*((_QWORD *)v1624 + 1);
                      if ( v691 )
                      {
                        v692 = GetProcessHeap();
                        HeapFree(v692, 0, v691);
                        v690[1] = 0LL;
                      }
                      v693 = (void *)v690[3];
                      if ( v693 )
                      {
                        v694 = GetProcessHeap();
                        HeapFree(v694, 0, v693);
                        v690[3] = 0LL;
                      }
                      v695 = (void *)v690[5];
                      if ( v695 )
                      {
                        v696 = GetProcessHeap();
                        HeapFree(v696, 0, v695);
                        v690[5] = 0LL;
                      }
                      v697 = GetProcessHeap();
                      HeapFree(v697, 0, v690);
                      v1624 = 0LL;
                    }
                    v698 = (void *)v1500;
                    if ( v1500 )
                    {
                      v699 = GetProcessHeap();
                      HeapFree(v699, 0, v698);
                    }
                    v700 = v1530;
                    if ( v1530 )
                    {
                      v701 = GetProcessHeap();
                      HeapFree(v701, 0, v700);
                    }
                    v702 = v1539;
                    if ( v1539 )
                    {
                      v703 = (void *)*((_QWORD *)v1539 + 1);
                      if ( v703 )
                      {
                        v704 = GetProcessHeap();
                        HeapFree(v704, 0, v703);
                        v702[1] = 0LL;
                      }
                      v705 = (void *)v702[3];
                      if ( v705 )
                      {
                        v706 = GetProcessHeap();
                        HeapFree(v706, 0, v705);
                        v702[3] = 0LL;
                      }
                      v707 = (void *)v702[5];
                      if ( v707 )
                      {
                        v708 = GetProcessHeap();
                        HeapFree(v708, 0, v707);
                        v702[5] = 0LL;
                      }
                      v709 = GetProcessHeap();
                      HeapFree(v709, 0, v702);
                    }
                    v710 = v1509;
                    if ( v1509 )
                    {
                      v711 = GetProcessHeap();
                      HeapFree(v711, 0, v710);
                    }
                    if ( v460 >= 0 )
                    {
                      if ( v1590 )
                      {
                        v712 = *(unsigned int **)&v1591[4];
                        if ( *(_QWORD *)&v1591[4] )
                        {
                          v1500 = *(_QWORD *)&v1591[4];
                          if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1591[4], 4LL, &v1500) >= 0 )
                          {
                            v716 = (int *)v1500;
                            v1750 = v714;
                            if ( !v714 )
                              v716 = 0LL;
                            v1767 = v716;
                            if ( v714 == v713 )
                            {
                              v1548 = *v716;
                              if ( v1548 >= 0 && v715 > 1 )
                              {
                                for ( ii = v712;
                                      (int)RtlULongLongAdd((unsigned __int64)v712, 4LL, &ii) >= 0
                                   && (int)RtlULongLongAdd((unsigned __int64)ii, *v712, &ii) >= 0;
                                      v712 = (unsigned int *)ii )
                                {
                                  if ( v717 != -1 )
                                  {
                                    if ( (int)RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii) >= 0 )
                                    {
                                      v720 = ii;
                                      v1700 = v718;
                                      if ( !v718 )
                                        v720 = v719;
                                      v1769 = v720;
                                      if ( v718 == 8 )
                                        v1768 = *v720;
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
                    v37 = v1497;
                    goto LABEL_1001;
                  }
                }
              }
              goto LABEL_665;
            }
          }
          goto LABEL_665;
        }
        v441 = *(int **)&v1529[4];
        v1500 = *(_QWORD *)&v1529[4];
        if ( v1528 )
        {
          while ( (int)RtlUIntAdd(4u, *v441, &v1495) >= 0 )
          {
            v1659 = (int)v1495;
            if ( (int)RtlULongLongAdd(v442, (unsigned int)v1495, &v1500) < 0 )
              break;
            v441 = (int *)v1500;
            if ( v443 + 1 >= v1528 )
              goto LABEL_670;
          }
          goto LABEL_665;
        }
LABEL_670:
        v444 = RtlULongLongAdd((unsigned __int64)v441, 4LL, &v1508);
        if ( v444 >= 0
          && (unsigned __int64)(v445 + 3) <= *(_QWORD *)&v1529[4] + (unsigned __int64)*(unsigned int *)v1529 )
        {
          v446 = v1508;
          *v445 = 8;
          *v446 = v1686;
          ++v1528;
          goto LABEL_674;
        }
LABEL_665:
        v37 = (unsigned int *)v40;
        v38 = (unsigned int *)v43;
        goto LABEL_1002;
      }
      v435 = *(int **)&v1529[4];
      v1500 = *(_QWORD *)&v1529[4];
      if ( v1528 )
      {
        while ( (int)RtlUIntAdd(4u, *v435, &v1495) >= 0 )
        {
          v1647 = (int)v1495;
          if ( (int)RtlULongLongAdd(v436, (unsigned int)v1495, &v1500) < 0 )
            break;
          v435 = (int *)v1500;
          if ( v437 + 1 >= v1528 )
            goto LABEL_655;
        }
        goto LABEL_665;
      }
LABEL_655:
      v438 = RtlULongLongAdd((unsigned __int64)v435, 4LL, &v1508);
      if ( v438 < 0
        || (unsigned __int64)v439 + v44 + 4 > *(_QWORD *)&v1529[4] + (unsigned __int64)*(unsigned int *)v1529 )
      {
        goto LABEL_665;
      }
      v440 = v1508;
      *v439 = v44;
      memcpy_0(v440, v43, v44);
      ++v1528;
    }
    else
    {
      v438 = -1073741811;
    }
    if ( v438 < 0 )
      goto LABEL_665;
    goto LABEL_660;
  }
LABEL_1010:
  v727 = v1616;
  v1738 = v1608;
  v1509 = 0LL;
  v1642 = (int *)v1533;
LABEL_1013:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1509);
  if ( LastError >= 0 && v727 == 4 )
    v1596 = *v1642;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1642);
  v1629 = 0LL;
  v1621 = 0;
  v1531 = 0LL;
  v1583 = 0;
  v1619 = 0;
  v728 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1531, v728);
  pcchLength = (size_t)v1531;
  if ( !v1531 )
  {
LABEL_2040:
    v1484 = v1559;
    goto LABEL_2041;
  }
  v1502 = 0;
  memset(v1503, 0, sizeof(v1503));
  v729 = 0LL;
  memset(v1555, 0, sizeof(v1555));
  v730 = 0LL;
  v1720 = &unk_180708820;
  v1609 = 0;
  v1554 = 0;
  v1556 = 0;
  v1673 = 160LL;
  v731 = GetProcessHeap();
  v732 = (unsigned int *)HeapAlloc(v731, 8u, 0xA0uLL);
  v733 = 0LL;
  v734 = v732;
  if ( !v732 )
  {
    v13 = -1073741801;
    goto LABEL_1041;
  }
  memcpy_0(v732, v1720, v1673);
  v735 = (unsigned int)v1673;
  v729 = v734;
  v1496 = v734;
  v1683 = 8LL;
  v1730 = &unk_180708960;
  v736 = GetProcessHeap();
  v737 = (unsigned int *)HeapAlloc(v736, 8u, 8uLL);
  v733 = 0LL;
  v738 = v737;
  if ( !v737 )
  {
    v13 = -1073741801;
    goto LABEL_1041;
  }
  memcpy_0(v737, v1730, v1683);
  v739 = v1683;
  v730 = v738;
  v1497 = v738;
  v1685 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v740 = RtlUIntAdd(4u, 4, &v1495);
  v741 = v1538;
  v13 = v740;
  if ( v740 >= 0 )
    v741 = (int)v1495;
  v1538 = v741;
  if ( v740 < 0 )
    goto LABEL_1039;
  v742 = RtlUIntAdd(0, v741, &dwBytes);
  v13 = v742 | 0x10000000;
  if ( v742 < 0 )
    goto LABEL_1039;
  v743 = RtlUIntAdd(4u, v735, &v1495);
  v13 = v743;
  if ( v743 >= 0 )
    v744 = (int)v1495;
  v1538 = v744;
  if ( v743 < 0 )
    goto LABEL_1039;
  v745 = RtlUIntAdd(dwBytes, v744, &dwBytes);
  v13 = v746 | v745;
  if ( (v746 | v745) < 0 )
    goto LABEL_1039;
  v747 = RtlUIntAdd(4u, v739, &v1495);
  v13 = v747;
  if ( v747 >= 0 )
    v748 = (int)v1495;
  v1538 = v748;
  if ( v747 < 0 )
    goto LABEL_1039;
  v749 = RtlUIntAdd(dwBytes, v748, &dwBytes);
  v13 = v750 | v749;
  if ( (v750 | v749) < 0 )
    goto LABEL_1039;
  v751 = RtlUIntAdd(4u, 8, &v1495);
  v13 = v751;
  if ( v751 >= 0 )
    v752 = (int)v1495;
  v1538 = v752;
  if ( v751 < 0 )
    goto LABEL_1039;
  v753 = RtlUIntAdd(dwBytes, v752, &dwBytes);
  v13 = v755 | v753;
  if ( (v755 | v753) < 0 )
    goto LABEL_1039;
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v754, &v1507) < 0 )
  {
    v13 = -1073741762;
LABEL_1039:
    v733 = 0LL;
    goto LABEL_1040;
  }
  v788 = RtlUIntAdd(4u, 2 * ((int)v1507 + 1), &v1495);
  v13 = v788;
  if ( v788 >= 0 )
    v789 = (int)v1495;
  v1538 = v789;
  if ( v788 < 0 )
    goto LABEL_1039;
  v790 = RtlUIntAdd(dwBytes, v789, &dwBytes);
  v13 = v790 | 0x10000000;
  if ( v790 < 0 )
    goto LABEL_1039;
  v791 = RtlUIntAdd(4u, 4, &v1495);
  v13 = v791;
  if ( v791 >= 0 )
    v792 = (int)v1495;
  v1538 = v792;
  if ( v791 < 0 )
    goto LABEL_1039;
  v793 = RtlUIntAdd(dwBytes, v792, &dwBytes);
  v13 = v794 | v793;
  if ( (v794 | v793) < 0 )
    goto LABEL_1039;
  v795 = RtlUIntAdd(4u, 4, &v1495);
  v13 = v795;
  if ( v795 >= 0 )
    v796 = (int)v1495;
  v1538 = v796;
  if ( v795 < 0 )
    goto LABEL_1039;
  v797 = RtlUIntAdd(dwBytes, v796, &dwBytes);
  v13 = v798 | v797;
  if ( (v798 | v797) < 0 )
    goto LABEL_1039;
  *(_DWORD *)v1503 = dwBytes;
  v799 = dwBytes;
  v800 = GetProcessHeap();
  v801 = HeapAlloc(v800, 8u, v799);
  v733 = 0LL;
  if ( !v801 )
  {
    v13 = -1073741801;
    goto LABEL_1040;
  }
  *(_QWORD *)&v1503[4] = v801;
  v1502 = 0;
  v1595 = 0;
  if ( &v1595 )
  {
    v13 = RtlULongLongAdd((unsigned __int64)v801, 4LL, &v1508);
    if ( v13 >= 0 )
    {
      if ( v803 + 2 > (_DWORD *)((char *)v803 + *(unsigned int *)v1503) )
      {
LABEL_1083:
        v13 = -1073741789;
        goto LABEL_1040;
      }
      v804 = v1508;
      *v803 = v802;
      *v804 = v1595;
      ++v1502;
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_1040;
  if ( (_DWORD)v735 )
  {
    if ( *(unsigned int **)&v1503[4] == v733 )
    {
      v805 = RtlUIntAdd(4u, v735, &v1495);
      v802 = v1565;
      v13 = v805;
      if ( v805 >= 0 )
        v802 = (unsigned int)v1495;
      v1565 = v802;
      if ( v805 >= 0 )
      {
        v13 = RtlUIntAdd(*(unsigned int *)v1503, v802, v1503);
        if ( v13 >= 0 )
        {
          ++v1502;
          goto LABEL_1105;
        }
      }
    }
    else
    {
      v806 = *(int **)&v1503[4];
      v1500 = *(_QWORD *)&v1503[4];
      if ( v1502 <= (unsigned int)v733 )
      {
LABEL_1100:
        v13 = RtlULongLongAdd((unsigned __int64)v806, 4LL, &v1508);
        if ( v13 < 0 )
          goto LABEL_1104;
        if ( (unsigned __int64)v811 + v735 + 4 > *(_QWORD *)&v1503[4] + (unsigned __int64)*(unsigned int *)v1503 )
          goto LABEL_1083;
        v812 = v1508;
        *v811 = v735;
        memcpy_0(v812, v734, v735);
        ++v1502;
      }
      else
      {
        while ( 1 )
        {
          v807 = RtlUIntAdd(4u, *v806, &v1495);
          v13 = v807;
          if ( v807 >= 0 )
            v809 = (unsigned int)v1495;
          v1565 = v809;
          if ( v807 < 0 )
            break;
          v13 = RtlULongLongAdd(v808, v809, &v1500);
          if ( v13 < 0 )
            break;
          v806 = (int *)v1500;
          if ( v810 + 1 >= v1502 )
            goto LABEL_1100;
        }
      }
      v733 = 0LL;
    }
  }
  else
  {
    v13 = -1073741811;
  }
LABEL_1104:
  if ( v13 < 0 )
    goto LABEL_1040;
LABEL_1105:
  if ( !v739 )
  {
    v13 = -1073741811;
    goto LABEL_1123;
  }
  if ( *(unsigned int **)&v1503[4] != v733 )
  {
    v815 = *(int **)&v1503[4];
    v1500 = *(_QWORD *)&v1503[4];
    if ( v1502 > (unsigned int)v733 )
    {
      while ( 1 )
      {
        v816 = RtlUIntAdd(4u, *v815, &v1495);
        v13 = v816;
        if ( v816 >= 0 )
          v819 = (unsigned int)v1495;
        v1567 = v819;
        if ( v816 < 0 )
          break;
        v13 = RtlULongLongAdd(v818, v819, &v1500);
        if ( v13 < 0 )
          goto LABEL_1122;
        v815 = (int *)v1500;
        if ( v820 + 1 >= v1502 )
          goto LABEL_1119;
      }
      v733 = 0LL;
      v813 = v817;
      goto LABEL_1127;
    }
LABEL_1119:
    v13 = RtlULongLongAdd((unsigned __int64)v815, 4LL, &v1508);
    if ( v13 < 0 )
    {
      v813 = v802;
      goto LABEL_1127;
    }
    if ( (unsigned __int64)v821 + v739 + 4 > *(_QWORD *)&v1503[4] + (unsigned __int64)*(unsigned int *)v1503 )
      goto LABEL_1083;
    v822 = v1508;
    *v821 = v739;
    memcpy_0(v822, v738, v739);
    ++v1502;
LABEL_1122:
    v733 = 0LL;
LABEL_1123:
    v813 = 4LL;
    goto LABEL_1127;
  }
  v813 = 4LL;
  v814 = RtlUIntAdd(4u, v739, &v1495);
  v802 = v1567;
  v13 = v814;
  if ( v814 >= 0 )
    v802 = (unsigned int)v1495;
  v1567 = v802;
  if ( v814 >= 0 )
  {
    v13 = RtlUIntAdd(*(unsigned int *)v1503, v802, v1503);
    if ( v13 >= 0 )
    {
      ++v1502;
      goto LABEL_1128;
    }
  }
LABEL_1127:
  if ( v13 < 0 )
    goto LABEL_1040;
LABEL_1128:
  v1675 = v1685;
  if ( &v1675 )
  {
    if ( *(unsigned int **)&v1503[4] == v733 )
    {
      v823 = RtlUIntAdd(v813, 8, &v1495);
      v802 = v1571;
      v13 = v823;
      if ( v823 >= 0 )
        v802 = (unsigned int)v1495;
      v1571 = v802;
      if ( v823 >= 0 )
      {
        v13 = RtlUIntAdd(*(unsigned int *)v1503, v802, v1503);
        if ( v13 >= 0 )
        {
          ++v1502;
          goto LABEL_1147;
        }
      }
    }
    else
    {
      v824 = *(int **)&v1503[4];
      v1500 = *(_QWORD *)&v1503[4];
      if ( v1502 <= (unsigned int)v733 )
      {
LABEL_1141:
        v13 = RtlULongLongAdd((unsigned __int64)v824, v813, &v1508);
        if ( v13 >= 0 )
        {
          if ( (unsigned __int64)(v829 + 3) > *(_QWORD *)&v1503[4] + (unsigned __int64)*(unsigned int *)v1503 )
            goto LABEL_1083;
          v830 = v1508;
          *v829 = 8;
          *v830 = v1675;
          ++v1502;
        }
      }
      else
      {
        while ( 1 )
        {
          v825 = RtlUIntAdd(v813, *v824, &v1495);
          v13 = v825;
          if ( v825 >= 0 )
            v827 = (unsigned int)v1495;
          v1571 = v827;
          if ( v825 < 0 )
            break;
          v13 = RtlULongLongAdd(v826, v827, &v1500);
          if ( v13 < 0 )
            break;
          v824 = (int *)v1500;
          if ( v828 + 1 >= v1502 )
            goto LABEL_1141;
        }
        v733 = 0LL;
      }
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_1040;
LABEL_1147:
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v802, &v1500) < 0 )
  {
    v13 = -1073741762;
    goto LABEL_1040;
  }
  v13 = RtlULongLongAdd(v1500, 1LL, &v1500);
  if ( v13 >= 0 )
  {
    if ( 2 * (_DWORD)v1500 )
    {
      if ( *(unsigned int **)&v1503[4] == v733 )
      {
        v831 = RtlUIntAdd(v813, 2 * (int)v1500, &v1495);
        v832 = v1573;
        v13 = v831;
        if ( v831 >= 0 )
          v832 = (int)v1495;
        v1573 = v832;
        if ( v831 >= 0 )
        {
          v13 = RtlUIntAdd(*(unsigned int *)v1503, v832, v1503);
          if ( v13 >= 0 )
          {
            ++v1502;
            v13 = v833;
          }
        }
      }
      else
      {
        v834 = (int)v733;
        v835 = *(int **)&v1503[4];
        v1500 = *(_QWORD *)&v1503[4];
        if ( v1502 <= (unsigned int)v733 )
        {
LABEL_1163:
          v13 = RtlULongLongAdd((unsigned __int64)v835, v813, &v1508);
          if ( v13 >= 0 )
          {
            if ( (unsigned __int64)v839 + v840 + 4 <= *(_QWORD *)&v1503[4] + (unsigned __int64)*(unsigned int *)v1503 )
            {
              v841 = v1508;
              *v839 = v840;
              memcpy_0(v841, L"feclient-EfsEnabledBasic", (unsigned int)v840);
              ++v1502;
            }
            else
            {
              v13 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v836 = RtlUIntAdd(v813, *v835, &v1495);
            v13 = v836;
            if ( v836 >= 0 )
              v838 = (unsigned int)v1495;
            v1573 = v838;
            if ( v836 < 0 )
              break;
            v13 = RtlULongLongAdd(v837, v838, &v1500);
            if ( v13 < 0 )
              break;
            v835 = (int *)v1500;
            if ( ++v834 >= v1502 )
              goto LABEL_1163;
          }
        }
      }
    }
    else
    {
      v13 = -1073741811;
    }
    v733 = 0LL;
  }
  if ( v13 < 0 )
  {
LABEL_1040:
    v729 = v734;
    goto LABEL_1041;
  }
  v1599 = v1583;
  if ( &v1599 )
  {
    if ( *(unsigned int **)&v1503[4] == v733 )
    {
      v842 = RtlUIntAdd(v813, v813, &v1495);
      v843 = v1575;
      v13 = v842;
      if ( v842 >= 0 )
        v843 = (int)v1495;
      v1575 = v843;
      if ( v842 >= 0 )
      {
        v13 = RtlUIntAdd(*(unsigned int *)v1503, v843, v1503);
        if ( v13 >= 0 )
        {
          ++v1502;
          goto LABEL_1189;
        }
      }
    }
    else
    {
      v844 = *(int **)&v1503[4];
      v1500 = *(_QWORD *)&v1503[4];
      if ( v1502 <= (unsigned int)v733 )
      {
LABEL_1183:
        v13 = RtlULongLongAdd((unsigned __int64)v844, v813, &v1508);
        if ( v13 >= 0 )
        {
          if ( (unsigned __int64)(v849 + 2) > *(_QWORD *)&v1503[4] + (unsigned __int64)*(unsigned int *)v1503 )
            goto LABEL_1083;
          v850 = v1508;
          *v849 = v813;
          *v850 = v1599;
          ++v1502;
        }
      }
      else
      {
        while ( 1 )
        {
          v845 = RtlUIntAdd(v813, *v844, &v1495);
          v13 = v845;
          if ( v845 >= 0 )
            v847 = (unsigned int)v1495;
          v1575 = v847;
          if ( v845 < 0 )
            break;
          v13 = RtlULongLongAdd(v846, v847, &v1500);
          if ( v13 < 0 )
            break;
          v844 = (int *)v1500;
          if ( v848 + 1 >= v1502 )
            goto LABEL_1183;
        }
        v733 = 0LL;
      }
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_1040;
LABEL_1189:
  v1601 = v813;
  if ( &v1601 )
  {
    if ( *(unsigned int **)&v1503[4] == v733 )
    {
      v851 = RtlUIntAdd(v813, v813, &v1495);
      v852 = v1577;
      v13 = v851;
      if ( v851 >= 0 )
        v852 = (int)v1495;
      v1577 = v852;
      if ( v851 >= 0 )
      {
        v13 = RtlUIntAdd(*(unsigned int *)v1503, v852, v1503);
        if ( v13 >= 0 )
        {
          ++v1502;
          goto LABEL_1208;
        }
      }
    }
    else
    {
      v853 = *(int **)&v1503[4];
      v1500 = *(_QWORD *)&v1503[4];
      if ( v1502 <= (unsigned int)v733 )
      {
LABEL_1202:
        v13 = RtlULongLongAdd((unsigned __int64)v853, v813, &v1508);
        if ( v13 >= 0 )
        {
          if ( (unsigned __int64)(v858 + 2) > *(_QWORD *)&v1503[4] + (unsigned __int64)*(unsigned int *)v1503 )
            goto LABEL_1083;
          v859 = v1508;
          *v858 = v813;
          *v859 = v1601;
          ++v1502;
        }
      }
      else
      {
        while ( 1 )
        {
          v854 = RtlUIntAdd(v813, *v853, &v1495);
          v13 = v854;
          if ( v854 >= 0 )
            v856 = (unsigned int)v1495;
          v1577 = v856;
          if ( v854 < 0 )
            break;
          v13 = RtlULongLongAdd(v855, v856, &v1500);
          if ( v13 < 0 )
            break;
          v853 = (int *)v1500;
          if ( v857 + 1 >= v1502 )
            goto LABEL_1202;
        }
        v733 = 0LL;
      }
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_1040;
LABEL_1208:
  v860 = RtlUIntAdd(v813, v813, &v1495);
  v862 = v1546;
  v13 = v860;
  if ( v860 >= 0 )
    v862 = (int)v1495;
  v1546 = v862;
  if ( v860 < 0 )
    goto LABEL_1233;
  LODWORD(dwBytes) = v862;
  v863 = RtlUIntAdd(v861, 8, &v1495);
  v865 = v864;
  v13 = v863;
  if ( v863 >= 0 )
    v865 = (int)v1495;
  v1546 = v865;
  if ( v863 < 0 )
  {
LABEL_1233:
    v733 = 0LL;
LABEL_1234:
    v875 = v1548;
    goto LABEL_1235;
  }
  v866 = RtlUIntAdd(v864, v865, &dwBytes);
  v733 = 0LL;
  v13 = v866;
  if ( v866 < 0 )
    goto LABEL_1234;
  v867 = RtlUIntAdd(v813, v813, &v1495);
  v13 = v867;
  if ( v867 >= 0 )
    v868 = (int)v1495;
  v1546 = v868;
  if ( v867 < 0 )
    goto LABEL_1234;
  v13 = RtlUIntAdd(dwBytes, v868, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_1234;
  v869 = RtlUIntAdd(v813, v813, &v1495);
  v13 = v869;
  if ( v869 >= 0 )
    v870 = (int)v1495;
  v1546 = v870;
  if ( v869 < 0 )
    goto LABEL_1234;
  v13 = RtlUIntAdd(dwBytes, v870, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_1234;
  v871 = RtlUIntAdd(v813, v813, &v1495);
  v13 = v871;
  if ( v871 >= 0 )
    v872 = (int)v1495;
  v1546 = v872;
  if ( v871 < 0 )
    goto LABEL_1234;
  v13 = RtlUIntAdd(dwBytes, v872, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_1234;
  v873 = RtlUIntAdd(v813, v813, &v1495);
  v13 = v873;
  if ( v873 >= 0 )
    v874 = (int)v1495;
  v1546 = v874;
  if ( v873 < 0 )
    goto LABEL_1234;
  v13 = RtlUIntAdd(dwBytes, v874, &dwBytes);
  v875 = v1548;
  if ( v13 >= 0 )
    v875 = dwBytes;
LABEL_1235:
  v1506 = v875;
  if ( v13 < 0 )
    goto LABEL_1040;
  v876 = (unsigned __int8 *)v733;
  v1533 = v733;
  v877 = (unsigned int)v733;
  v1627 = v733;
  v1500 = (size_t)v733;
  v878 = (int)v733;
  LODWORD(v1495) = (_DWORD)v733;
  v879 = v733;
  v1501 = (size_t)v733;
  v880 = v733;
  v1536 = (unsigned int)v733;
  ii = v733;
  v1539 = v733;
  v1552 = (unsigned int)v733;
  v1691 = __rdtsc();
  v1545 = 8;
  v881 = RtlUIntAdd(8u, *(int *)v1503, &v1545);
  if ( v881 >= 0 )
  {
    v882 = (v1545 + 7) & 0xFFFFFFF8;
    if ( v882 >= v1545 )
    {
      v1545 = (v1545 + 7) & 0xFFFFFFF8;
      v883 = v882;
      v884 = GetProcessHeap();
      v885 = (char *)HeapAlloc(v884, 8u, v883);
      v733 = 0LL;
      v886 = v885;
      if ( v885 )
      {
        v1509 = v885;
        *(_DWORD *)v885 = v1502;
        v881 = RtlULongLongAdd((unsigned __int64)v885, 4LL, &v1509);
        if ( v881 >= 0 )
        {
          v888 = v1509;
          *(_DWORD *)v1509 = *(_DWORD *)v1503;
          v881 = RtlULongLongAdd((unsigned __int64)v888, v887, &v1509);
          if ( v881 >= 0 )
          {
            *(_QWORD *)&v886[v1545 - 8] = v1691;
            memcpy_0(v1509, *(const void **)&v1503[4], *(unsigned int *)v1503);
            v877 = v1545;
            v733 = 0LL;
            v876 = (unsigned __int8 *)v886;
            v1533 = v886;
            v886 = 0LL;
          }
        }
        if ( v886 )
        {
          v889 = GetProcessHeap();
          HeapFree(v889, 0, v886);
          v733 = 0LL;
        }
      }
      else
      {
        v881 = -1073741801;
      }
    }
    else
    {
      v881 = -1073741675;
    }
  }
  v13 = v881 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_1520;
  v1732 = (__int64 *)v733;
  v890 = v733;
  v1724 = (__int64)v733;
  v1734 = v733;
  v1736 = (__int64)v733;
  v1644 = v733;
  v1722 = (char *)v733;
  v1507 = (size_t)v733;
  if ( v876 )
  {
    v892 = v877;
    v1509 = (LPVOID)v877;
    if ( v877 && (v893 = DirectUI::HAlloc((DirectUI *)(v877 + 8LL)), v733 = 0LL, v1530 = v893, (v894 = v893) != 0LL) )
    {
      v895 = 0;
      for ( jj = 0LL; jj < v877; ++jj )
        v895 ^= v876[jj];
      v897 = -1;
      v1517 = -1;
      v1499 = 0;
      v898 = 0;
      v1522 = 0;
      v899 = v876;
      v900 = v894;
      v901 = 0;
      v902 = v892 & 7;
      if ( (v892 & 7) != 0 )
      {
        v1499 = 0;
        v903 = 0;
        v904 = 56;
        do
        {
          v905 = *v899;
          if ( v898 >= 4 )
            v901 |= v905 << v904;
          else
            v903 |= v905 << (v904 - 32);
          ++v899;
          ++v898;
          v904 -= 8;
        }
        while ( v898 < v902 );
        v1499 = v903;
        v906 = 0;
        v898 = v903 ^ 0xE0E72D5C;
        v907 = v901 ^ 0x90DDC3B0;
        v1522 = v898;
        v1517 = v901 ^ 0x90DDC3B0;
        if ( (v892 & 7) != 0 )
        {
          do
          {
            if ( v906 >= 4 )
            {
              v907 = __ROL4__(v907, 8);
              *v900 = v907;
            }
            else
            {
              v898 = __ROL4__(v898, 8);
              *v900 = v898;
            }
            ++v900;
            ++v906;
          }
          while ( v906 < v902 );
          v898 = v1522;
          v907 = v1517;
        }
        v908 = v902 - 4;
        if ( v902 - 4 <= 0 )
        {
          v1517 = 0;
          v897 = 0;
          if ( v908 < 0 )
          {
            v898 = (unsigned int)v898 >> (-8 * v908) << (-8 * v908);
            v1522 = v898;
          }
        }
        else
        {
          v897 = v907 >> (8 * (4 - v908)) << (8 * (4 - v908));
          v1517 = v897;
        }
      }
      v909 = v892 >> 3;
      if ( v892 >> 3 )
      {
        v910 = v1499;
        v911 = v900 + 7;
        v912 = v899 + 2;
        do
        {
          v913 = *(v912 - 1) | (*(v912 - 2) << 8);
          v914 = v912[2] << 8;
          v915 = *v912;
          v912 += 8;
          v916 = *(v912 - 7) | ((v915 | (v913 << 8)) << 8);
          v917 = *(v912 - 3) | ((*(v912 - 4) | ((*(v912 - 5) | v914) << 8)) << 8);
          v918 = v917 ^ v897;
          v919 = v916 ^ (__ROR4__(v918, 5) + 18333 * __ROL4__(-1972736996 - v918, 11)) ^ v898;
          v920 = (47098 * (v919 ^ 0x479D)) ^ __ROR4__(v919, 1) ^ v918;
          v921 = __ROR4__(v920, 1) ^ (27676 * __ROL4__(v920 ^ 0x8A6A, 2)) ^ v919;
          v922 = (35434 * __ROL4__(v921 ^ 0xB7FA479D, 5) - (v921 >> 8)) ^ v920;
          v923 = (v922 >> 1) ^ (18333 * (v922 ^ 0x8A6A)) ^ v921;
          v924 = (v923 >> 2) ^ (47098 * __ROL4__(v923 - 18333, 5)) ^ v922;
          v925 = (__ROL4__(v924, 14) + 27676 * __ROL4__(v924 ^ 0xB7FA, 1)) ^ v923;
          v926 = v924 ^ (v925 - 35434) ^ 0xB7FA479D;
          v927 = (47098 * (__ROR4__(v926, 8) - 18333)) ^ v925;
          v928 = v927 ^ v926 ^ 0x3D902B81;
          v929 = __ROR4__(v928, 9) ^ (27676 * __ROR4__(-1208334435 - v928, 4)) ^ v927;
          v930 = ((v929 >> 13) + 35434 * __ROL4__(v929 ^ 0x479D, 6)) ^ v928;
          v931 = (v930 >> 15) ^ (18333 * __ROL4__(v930 - 27676, 3)) ^ (v930 + 1972718663) ^ v929;
          v932 = (47098 * (v931 - 27676) - (v931 >> 13)) ^ v930;
          v933 = __ROR4__(v932, 11) ^ (27676 * __ROR4__(-1208334435 - v932, 9)) ^ v931;
          v934 = (v933 + 1208299001) ^ v932;
          v935 = (18333 * (v934 ^ 0xB7FA) - __ROR4__(v934, 7)) ^ v933;
          v936 = (47098 * __ROL4__(v935 ^ 0x8A6A, 4) - __ROR4__(v935, 16)) ^ v934;
          v937 = (__ROR4__(v936, 4) + 27676 * __ROR4__(-1208334435 - v936, 10)) ^ v935;
          v938 = __ROR4__(v937, 9) ^ (35434 * __ROR4__(v937 + 1208334435, 4)) ^ v936;
          v939 = (18333 * __ROL4__(v938 ^ 0x8A6A6C1C, 8) - __ROL4__(v938, 2)) ^ v937;
          v940 = (47098 * __ROR4__(-1972736996 - v939, 11) - __ROR4__(v939, 12)) ^ v938;
          v941 = (v940 >> 8) ^ (27676 * (v940 ^ 0xB7FA)) ^ v939;
          v1522 = v910 ^ v941;
          v910 = v916;
          v1517 = v901 ^ v941 ^ v940 ^ 0x3D902B81;
          v901 = v917;
          *(v911 - 4) = v1522;
          v1522 = __ROR4__(v1522, 8);
          *v911 = v1517;
          v911 += 8;
          v1517 = __ROR4__(v1517, 8);
          *(v911 - 13) = v1522;
          v1522 = __ROR4__(v1522, 8);
          *(v911 - 9) = v1517;
          v1517 = __ROR4__(v1517, 8);
          *(v911 - 14) = v1522;
          v1522 = __ROR4__(v1522, 8);
          *(v911 - 10) = v1517;
          v1517 = __ROR4__(v1517, 8);
          *(v911 - 15) = v1522;
          *(v911 - 11) = v1517;
          v898 = __ROR4__(v1522, 8);
          v897 = __ROR4__(v1517, 8);
          v1522 = v898;
          v1517 = v897;
          --v909;
        }
        while ( v909 );
        v890 = (_QWORD *)v1507;
        v892 = (unsigned __int64)v1509;
        v894 = v1530;
      }
      v942 = v892 + 8;
      *(_QWORD *)&v894[v892] = v895;
      v1644 = v894;
      v1722 = (char *)(v892 + 8);
      v1732 = &qword_180708968;
      v1724 = 8LL;
      v1734 = (unsigned int *)xmmword_1807088C0;
      v1736 = 160LL;
      v943 = GetProcessHeap();
      v944 = HeapAlloc(v943, 8u, 0x30uLL);
      v733 = 0LL;
      v945 = v944;
      if ( v944 )
      {
        *v944 = v942;
        v946 = GetProcessHeap();
        v947 = HeapAlloc(v946, 8u, v942);
        v733 = 0LL;
        if ( !v947 )
          goto LABEL_1276;
        *((_QWORD *)v945 + 1) = v947;
        memcpy_0(v947, v894, v942);
        v945[4] = 160;
        v948 = GetProcessHeap();
        v949 = HeapAlloc(v948, 8u, 0xA0uLL);
        v733 = 0LL;
        if ( !v949 )
          goto LABEL_1276;
        *((_QWORD *)v945 + 3) = v949;
        *v949 = xmmword_1807088C0[0];
        v949[1] = xmmword_1807088C0[1];
        v949[2] = xmmword_1807088C0[2];
        v949[3] = xmmword_1807088C0[3];
        v949[4] = xmmword_1807088C0[4];
        v949[5] = xmmword_1807088C0[5];
        v949[6] = xmmword_1807088C0[6];
        v949[7] = xmmword_1807088C0[7];
        v949[8] = xmmword_1807088C0[8];
        v949[9] = xmmword_1807088C0[9];
        v945[8] = 8;
        v950 = GetProcessHeap();
        v951 = HeapAlloc(v950, 8u, 8uLL);
        v733 = 0LL;
        if ( v951 )
        {
          *((_QWORD *)v945 + 5) = v951;
          v890 = v945;
          *v951 = qword_180708968;
          v891 = 0;
          v945 = 0LL;
        }
        else
        {
LABEL_1276:
          v891 = -1073741801;
        }
        if ( v945 )
        {
          v952 = (void *)*((_QWORD *)v945 + 1);
          if ( v952 )
          {
            v953 = GetProcessHeap();
            HeapFree(v953, 0, v952);
            *((_QWORD *)v945 + 1) = 0LL;
          }
          v954 = (void *)*((_QWORD *)v945 + 3);
          if ( v954 )
          {
            v955 = GetProcessHeap();
            HeapFree(v955, 0, v954);
            *((_QWORD *)v945 + 3) = 0LL;
          }
          v956 = (void *)*((_QWORD *)v945 + 5);
          if ( v956 )
          {
            v957 = GetProcessHeap();
            HeapFree(v957, 0, v956);
            *((_QWORD *)v945 + 5) = 0LL;
          }
          v958 = GetProcessHeap();
          HeapFree(v958, 0, v945);
          v733 = 0LL;
        }
      }
      else
      {
        v891 = -1073741801;
      }
      v878 = (int)v1495;
      if ( v891 >= 0 )
      {
        v1627 = v890;
        v890 = 0LL;
      }
    }
    else
    {
      v891 = -1073741823;
    }
    v959 = v1644;
    if ( v1644 )
    {
      v960 = GetProcessHeap();
      HeapFree(v960, 0, v959);
      v733 = 0LL;
      v1644 = 0LL;
    }
    if ( v890 )
    {
      v961 = (void *)v890[1];
      if ( v961 )
      {
        v962 = GetProcessHeap();
        HeapFree(v962, 0, v961);
        v890[1] = 0LL;
      }
      v963 = (void *)v890[3];
      if ( v963 )
      {
        v964 = GetProcessHeap();
        HeapFree(v964, 0, v963);
        v890[3] = 0LL;
      }
      v965 = (void *)v890[5];
      if ( v965 )
      {
        v966 = GetProcessHeap();
        HeapFree(v966, 0, v965);
        v890[5] = 0LL;
      }
      v967 = GetProcessHeap();
      HeapFree(v967, 0, v890);
      v733 = 0LL;
    }
    v879 = (unsigned int *)v1501;
  }
  else
  {
    v891 = -1073741811;
  }
  v13 = v891 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_1519;
  v968 = (const void **)v1627;
  LODWORD(dwBytes) = 4;
  v969 = RtlUIntAdd(4u, *(_DWORD *)v1627, &dwBytes);
  if ( v969 < 0
    || (v969 = RtlUIntAdd(dwBytes, 4, &dwBytes), v969 < 0)
    || (v969 = RtlUIntAdd(dwBytes, *((_DWORD *)v968 + 4), &dwBytes), v969 < 0)
    || (v969 = RtlUIntAdd(dwBytes, 4, &dwBytes), v969 < 0) )
  {
    v970 = v1579;
  }
  else
  {
    v969 = RtlUIntAdd(dwBytes, *((_DWORD *)v968 + 8), &dwBytes);
    v970 = v1579;
    if ( v969 >= 0 )
      v970 = dwBytes;
    v1579 = v970;
  }
  if ( v969 >= 0 )
  {
    v971 = v970;
    v972 = GetProcessHeap();
    v973 = HeapAlloc(v972, 8u, v971);
    v733 = 0LL;
    v974 = v973;
    if ( v973 )
    {
      v1495 = v973;
      *v973 = *(_DWORD *)v968;
      v969 = RtlULongLongAdd((unsigned __int64)v973, 4LL, &v1495);
      if ( v969 >= 0 )
      {
        memcpy_0(v1495, v968[1], *(unsigned int *)v968);
        v975 = RtlULongLongAdd((unsigned __int64)v1495, *(unsigned int *)v968, &v1495);
        v733 = 0LL;
        v969 = v975;
        if ( v975 >= 0 )
        {
          v976 = v1495;
          *(_DWORD *)v1495 = *((_DWORD *)v968 + 4);
          v969 = RtlULongLongAdd((unsigned __int64)v976, 4LL, &v1495);
          if ( v969 >= 0 )
          {
            memcpy_0(v1495, v968[3], *((unsigned int *)v968 + 4));
            v977 = RtlULongLongAdd((unsigned __int64)v1495, *((unsigned int *)v968 + 4), &v1495);
            v733 = 0LL;
            v969 = v977;
            if ( v977 >= 0 )
            {
              v978 = v1495;
              *(_DWORD *)v1495 = *((_DWORD *)v968 + 8);
              v969 = RtlULongLongAdd((unsigned __int64)v978, 4LL, &v1495);
              if ( v969 >= 0 )
              {
                memcpy_0(v1495, v968[5], *((unsigned int *)v968 + 8));
                v979 = RtlULongLongAdd((unsigned __int64)v1495, *((unsigned int *)v968 + 8), &v1495);
                v733 = 0LL;
                v969 = v979;
                if ( v979 >= 0 )
                {
                  v878 = v1579;
                  v1500 = (size_t)v974;
                  v974 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v974 )
      {
        v980 = GetProcessHeap();
        HeapFree(v980, 0, v974);
        v733 = 0LL;
      }
    }
    else
    {
      v969 = -1073741801;
    }
  }
  v13 = v969 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_1519;
  v981 = (int)v733;
  v1727 = v733;
  v1648 = (int)v733;
  v1638 = (int)v733;
  v1743 = v733;
  v1581 = 8;
  v982 = RtlUIntAdd(8u, v1506, &v1581);
  v13 = v982 | 0x10000000;
  if ( v982 >= 0 )
  {
    v984 = (v1581 + 7) & 0xFFFFFFF8;
    if ( v984 >= v1581 )
    {
      v1603 = (v1581 + 7) & 0xFFFFFFF8;
      v985 = RtlUIntAdd(v984, v983, &v1603);
      v986 = v1605;
      v13 = v985;
      if ( v985 >= 0 )
        v986 = v1603;
      v1605 = v986;
    }
    else
    {
      v13 = -1073741675;
    }
    if ( v13 < 0 )
      goto LABEL_1519;
    if ( *(unsigned int **)&v1503[4] == v733 || v1502 <= 1 )
      goto LABEL_1332;
    v987 = *(unsigned int **)&v1503[4];
    v1495 = *(void **)&v1503[4];
    do
    {
      v988 = *v987;
      v13 = RtlULongLongAdd((unsigned __int64)v987, 4LL, &v1495);
      if ( v13 < 0 )
        goto LABEL_1342;
      v13 = RtlULongLongAdd((unsigned __int64)v1495, v988, &v1495);
      if ( v13 < 0 )
        goto LABEL_1342;
      v987 = (unsigned int *)v1495;
    }
    while ( v989 == -1 );
    v13 = RtlULongLongAdd((unsigned __int64)v1495, 4LL, &v1495);
    if ( v13 < 0 )
    {
LABEL_1342:
      v733 = 0LL;
      goto LABEL_1343;
    }
    v991 = (unsigned int *)v1495;
    v1638 = v990;
    if ( !v990 )
      v991 = 0LL;
    v733 = 0LL;
    v1727 = v991;
LABEL_1343:
    if ( v13 < 0 )
      goto LABEL_1519;
    if ( v1502 <= 2 )
    {
LABEL_1332:
      v13 = -1073741811;
    }
    else
    {
      v992 = *(unsigned int **)&v1503[4];
      v1495 = *(void **)&v1503[4];
      do
      {
        v993 = *v992;
        v13 = RtlULongLongAdd((unsigned __int64)v992, 4LL, &v1495);
        if ( v13 < 0 )
          goto LABEL_1353;
        v13 = RtlULongLongAdd((unsigned __int64)v1495, v993, &v1495);
        if ( v13 < 0 )
          goto LABEL_1353;
        v992 = (unsigned int *)v1495;
      }
      while ( (unsigned int)(v995 + 1) < 2 );
      v13 = RtlULongLongAdd((unsigned __int64)v1495, 4LL, &v1495);
      if ( v13 < 0 )
      {
LABEL_1353:
        v733 = 0LL;
        goto LABEL_1354;
      }
      v997 = (unsigned int *)v1495;
      v998 = v996 == 0;
      v981 = v996;
      v733 = 0LL;
      if ( v998 )
        v997 = 0LL;
      v1648 = v981;
      v1743 = v997;
LABEL_1354:
      if ( v13 < 0 )
        goto LABEL_1519;
      LODWORD(dwBytes) = 4;
      v13 = RtlUIntAdd(4u, v994, &dwBytes);
      if ( v13 < 0
        || (v13 = RtlUIntAdd(dwBytes, 4, &dwBytes), v13 < 0)
        || (v13 = RtlUIntAdd(dwBytes, v999, &dwBytes), v13 < 0)
        || (v13 = RtlUIntAdd(dwBytes, 4, &dwBytes), v13 < 0) )
      {
        v1000 = v1607;
      }
      else
      {
        v13 = RtlUIntAdd(dwBytes, v981, &dwBytes);
        v1000 = v1607;
        if ( v13 >= 0 )
          v1000 = dwBytes;
        v1607 = v1000;
      }
      if ( v13 < 0 )
        goto LABEL_1519;
      if ( v1000 > 0x400000 )
      {
        v13 = -2147418113;
LABEL_1519:
        v880 = ii;
        goto LABEL_1520;
      }
      v1536 = v1000;
    }
  }
  if ( v13 < 0 )
    goto LABEL_1519;
  v1001 = v1536;
  v1002 = (int)v733;
  v1003 = GetProcessHeap();
  v1004 = (unsigned int *)HeapAlloc(v1003, 8u, v1001);
  v733 = 0LL;
  if ( v1004 )
  {
    v879 = v1004;
    v1501 = (size_t)v1004;
  }
  else
  {
    v1002 = -1073741801;
  }
  v13 = v1002 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_1519;
  if ( !v1500 || !v879 )
  {
    v13 = -2147024809;
    goto LABEL_1519;
  }
  v1764[0] = v1500;
  v1766 = v1536;
  v1765 = v878;
  v1764[1] = v879;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1729)
    && (v1005 = GetProcAddress(v1729, "NtQuerySystemInformation")) != 0LL )
  {
    v1008 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1005)(134LL, v1764);
    v1007 = v1536;
    v733 = 0LL;
    v13 = v1008 | 0x10000000;
    if ( v1008 >= 0 )
      v1007 = v1766;
    v1536 = v1007;
  }
  else
  {
    v1006 = GetLastError();
    v733 = 0LL;
    v13 = v1006;
    if ( v1006 > 0 )
      v13 = (unsigned __int16)v1006 | 0x80070000;
    if ( v13 >= 0 )
      v13 = -2147467259;
    v1007 = v1536;
  }
  if ( v13 != -805306333 )
  {
    if ( v13 < 0 )
      goto LABEL_1519;
    v1009 = 0LL;
    if ( v1007 < 4 )
      goto LABEL_1389;
    v1011 = *v879;
    v1012 = (char *)(v879 + 1);
    if ( v879 + 1 >= v879 )
    {
      if ( v1007 - 4 < (unsigned int)v1011 )
        goto LABEL_1389;
      v1013 = (unsigned int *)&v1012[v1011];
      if ( &v1012[v1011] >= v1012 && (unsigned int)v1011 < 0xFFFFFFFC )
      {
        if ( v1007 - ((_DWORD)v1011 + 4) < 4 )
          goto LABEL_1389;
        v1014 = *v1013;
        v1015 = v1013 + 1;
        v1509 = v1013 + 1;
        if ( v1013 + 1 >= v1013 )
        {
          v1016 = v1011 + 8;
          if ( (int)v1011 + 8 >= (unsigned int)(v1011 + 4) )
          {
            if ( v1007 - v1016 < (unsigned int)v1014 )
              goto LABEL_1389;
            v1017 = (unsigned int *)((char *)v1015 + v1014);
            if ( (unsigned int *)((char *)v1015 + v1014) >= v1015 )
            {
              v1018 = v1014 + v1016;
              if ( (unsigned int)v1014 + v1016 >= v1016 )
              {
                if ( v1007 - v1018 < 4 )
                  goto LABEL_1389;
                v1019 = *v1017;
                v1495 = v1017 + 1;
                if ( v1017 + 1 >= v1017 )
                {
                  v1020 = v1018 + 4;
                  if ( v1018 + 4 >= v1018 )
                  {
                    if ( v1007 - v1020 < (unsigned int)v1019 )
                      goto LABEL_1389;
                    if ( (unsigned int)v1019 + v1020 >= v1020 )
                    {
                      if ( v1007 == (_DWORD)v1019 + v1020 && (unsigned int)(v1011 + v1019 + v1014) + 12LL == v1007 )
                      {
                        v1021 = GetProcessHeap();
                        v1022 = HeapAlloc(v1021, 8u, 0x30uLL);
                        v733 = 0LL;
                        v1023 = v1022;
                        if ( !v1022 )
                        {
                          v1010 = -1073741801;
LABEL_1431:
                          if ( v1010 >= 0 )
                          {
                            ii = v1009;
                            v1009 = 0LL;
                          }
                          if ( v1009 )
                          {
                            v1039 = (void *)v1009[1];
                            if ( v1039 )
                            {
                              v1040 = GetProcessHeap();
                              HeapFree(v1040, 0, v1039);
                              v1009[1] = 0LL;
                            }
                            v1041 = (void *)v1009[3];
                            if ( v1041 )
                            {
                              v1042 = GetProcessHeap();
                              HeapFree(v1042, 0, v1041);
                              v1009[3] = 0LL;
                            }
                            v1043 = (void *)v1009[5];
                            if ( v1043 )
                            {
                              v1044 = GetProcessHeap();
                              HeapFree(v1044, 0, v1043);
                              v1009[5] = 0LL;
                            }
                            v1045 = GetProcessHeap();
                            HeapFree(v1045, 0, v1009);
                            v733 = 0LL;
                          }
LABEL_1442:
                          v13 = v1010 | 0x10000000;
                          v880 = ii;
                          if ( v13 < 0 )
                            goto LABEL_1520;
                          v1677 = 0LL;
                          v1587 = 0LL;
                          v1046 = 0;
                          if ( !ii
                            || (v1047 = (unsigned __int8 *)*((_QWORD *)ii + 1), (v1530 = v1047) == 0LL)
                            || !*(_DWORD *)ii )
                          {
                            v1046 = -1073741811;
                            goto LABEL_1484;
                          }
                          v1048 = *(unsigned int *)ii - 8LL;
                          v1507 = v1048;
                          v1049 = DirectUI::HAlloc((DirectUI *)v1048);
                          v733 = 0LL;
                          v1509 = v1049;
                          v1051 = (DirectUI *)v1049;
                          if ( !v1049 )
                          {
                            v1097 = v1587;
                            goto LABEL_1480;
                          }
                          v1052 = 0;
                          v1498 = 0;
                          v1518 = 0;
                          v1053 = v1047;
                          v1499 = 0;
                          v1054 = v1051;
                          v1055 = 0;
                          v1056 = 0;
                          v1057 = v1048 & 7;
                          if ( (v1048 & 7) != 0 )
                          {
                            v1510 = -1;
                            v1058 = 0;
                            v1059 = 56;
                            do
                            {
                              v1060 = *v1053;
                              if ( v1056 >= 4 )
                                v1058 |= v1060 << v1059;
                              else
                                v1055 |= v1060 << (v1059 - 32);
                              ++v1053;
                              ++v1056;
                              v1059 -= 8;
                            }
                            while ( v1056 < v1057 );
                            v1499 = v1055;
                            v1055 ^= 0x9612A092;
                            v1061 = v1058 ^ 0xEDC2E29B;
                            v1518 = v1055;
                            v1510 = v1058 ^ 0xEDC2E29B;
                            v1062 = 0;
                            if ( (v1048 & 7) != 0 )
                            {
                              do
                              {
                                if ( v1062 >= 4 )
                                {
                                  v1061 = __ROL4__(v1061, 8);
                                  *(_BYTE *)v1054 = v1061;
                                }
                                else
                                {
                                  v1055 = __ROL4__(v1055, 8);
                                  *(_BYTE *)v1054 = v1055;
                                }
                                v1054 = (DirectUI *)((char *)v1054 + 1);
                                ++v1062;
                              }
                              while ( v1062 < v1057 );
                              v1055 = v1518;
                              v1061 = v1510;
                            }
                            v1050 = (unsigned int)(v1057 - 4);
                            if ( v1057 - 4 <= 0 )
                            {
                              v1056 = 0;
                              v1510 = 0;
                              if ( (v1050 & 0x80000000) != 0LL )
                              {
                                v1050 = (unsigned int)(-8 * v1050);
                                v1055 = v1055 >> v1050 << v1050;
                                v1518 = v1055;
                              }
LABEL_1466:
                              v1063 = v1048 >> 3;
                              if ( v1048 >> 3 )
                              {
                                v1064 = v1499;
                                v1065 = (char *)v1054 + 7;
                                v1066 = v1053 + 2;
                                do
                                {
                                  v1067 = *(v1066 - 1) | (*(v1066 - 2) << 8);
                                  v1068 = v1066[2] << 8;
                                  v1069 = *v1066;
                                  v1066 += 8;
                                  v1070 = *(v1066 - 7) | ((v1069 | (v1067 << 8)) << 8);
                                  v1071 = v1070 ^ v1055;
                                  v1072 = *(v1066 - 3) | ((*(v1066 - 4) | ((*(v1066 - 5) | v1068) << 8)) << 8);
                                  v1073 = v1071 ^ v1072 ^ v1056 ^ 0xA1FA10AF;
                                  v1074 = (__ROL4__(v1073, 10) + 3869 * __ROL4__(v1073 + 1510006862, 5)) ^ v1071;
                                  v1075 = (42495 * __ROR4__(v1074 + 67440413, 9) - __ROL4__(v1074, 2)) ^ v1073;
                                  v1076 = (8114 * (v1075 - 3869) - (v1075 >> 13)) ^ v1074;
                                  v1077 = (1029 * __ROL4__(v1076 ^ 0xA5FF, 6) - __ROL4__(v1076, 2)) ^ v1075;
                                  v1078 = (67440413 - (v1077 ^ 0xA5FF1FB2)) ^ v1076;
                                  v1079 = (42495 * (v1078 ^ 0xF1D)) ^ __ROR4__(v1078, 6) ^ v1077;
                                  v1080 = (__ROL4__(v1079, 2) + 8114 * __ROR4__(v1079 + 67440413, 15)) ^ v1078;
                                  v1081 = (1029 * __ROR4__(v1080 + 1510006862, 14) - __ROL4__(v1080, 8)) ^ v1079;
                                  v1082 = __ROR4__(v1081, 10) ^ (3869 * __ROR4__(v1081 ^ 0xA5FF1FB2, 12)) ^ v1080;
                                  v1083 = (v1082 >> 10) ^ (42495 * (v1082 ^ 0x405)) ^ v1081;
                                  v1084 = (1029 * (__ROR4__(~v1083, 5) + 8114)) ^ v1082;
                                  v1085 = v1084 ^ v1083 ^ 0xA1FA10AF;
                                  v1086 = (__ROR4__(v1085, 16) + 3869 * __ROL4__(v1085 - 1510006862, 13)) ^ v1084;
                                  v1087 = (42495 * __ROR4__(v1086 - 67440413, 6) - __ROR4__(v1086, 4)) ^ v1085;
                                  v1088 = (8114 * __ROR4__(67440413 - v1087, 8) - __ROR4__(v1087, 10)) ^ v1086;
                                  v1089 = (1029 * (v1088 ^ 0x1FB2) + __ROR4__(v1088, 11)) ^ v1087;
                                  v1090 = v1088 ^ (v1089 - 3869) ^ 0xA5FF1FB2;
                                  v1091 = (42495 * (v1088 ^ (v1089 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v1090, 7) ^ v1089;
                                  v1092 = ((v1091 >> 5) + 8114 * (v1091 ^ 0xA5FF)) ^ v1090;
                                  v1093 = (1029 * (v1092 ^ 0xF1D) - __ROR4__(v1092, 11)) ^ v1091;
                                  v1094 = (__ROL4__(v1093, 2) + 3869 * __ROR4__(v1093 + 1510006862, 9)) ^ v1092;
                                  v1095 = (v1094 >> 14) ^ (42495 * (v1094 ^ 0xF1D)) ^ v1093;
                                  v1510 = v1058 ^ v1095;
                                  v1058 = v1072;
                                  v1050 = v1064 ^ (8114 * __ROL4__(v1095 ^ 0x4050F1D, 5) - (v1095 >> 2));
                                  v1064 = v1070;
                                  v1518 = v1050 ^ v1094;
                                  *(v1065 - 4) = v1050 ^ v1094;
                                  v1518 = __ROR4__(v1518, 8);
                                  *v1065 = v1510;
                                  v1065 += 8;
                                  v1510 = __ROR4__(v1510, 8);
                                  *(v1065 - 13) = v1518;
                                  v1518 = __ROR4__(v1518, 8);
                                  *(v1065 - 9) = v1510;
                                  v1510 = __ROR4__(v1510, 8);
                                  *(v1065 - 14) = v1518;
                                  v1518 = __ROR4__(v1518, 8);
                                  *(v1065 - 10) = v1510;
                                  v1510 = __ROR4__(v1510, 8);
                                  *(v1065 - 15) = v1518;
                                  *(v1065 - 11) = v1510;
                                  v1055 = __ROR4__(v1518, 8);
                                  v1056 = __ROR4__(v1510, 8);
                                  v1518 = v1055;
                                  v1510 = v1056;
                                  --v1063;
                                }
                                while ( v1063 );
                                v1052 = v1498;
                                v1048 = v1507;
                                v1051 = (DirectUI *)v1509;
                              }
                              v733 = 0LL;
                              for ( kk = 0LL; kk < v1048; ++kk )
                                v1052 ^= *((_BYTE *)v1051 + kk);
                              if ( v1052 == *(_QWORD *)((char *)v1530 + v1048) )
                              {
                                v1097 = v1051;
                                v1677 = v1048;
                                v1587 = v1051;
                                v1051 = 0LL;
                                v1098 = 0;
                              }
                              else
                              {
                                v1097 = v1587;
                                v1098 = -1073425151;
                              }
                              if ( v1051 )
                              {
                                DirectUI::HFree(v1051, (void *)v1050);
                                v1097 = v1587;
                                v733 = 0LL;
                              }
                              if ( v1098 >= 0 )
                              {
                                v1539 = v1097;
                                v1097 = 0LL;
                                v1587 = 0LL;
                                v1552 = v1677;
LABEL_1481:
                                if ( v1097 )
                                {
                                  v1099 = GetProcessHeap();
                                  HeapFree(v1099, 0, v1097);
                                  v733 = 0LL;
                                  v1587 = 0LL;
                                }
                                v880 = ii;
LABEL_1484:
                                v13 = v1046 | 0x10000000;
                                if ( v13 < 0 )
                                  goto LABEL_1520;
                                LODWORD(dwBytes) = 0;
                                v1509 = v1539;
                                if ( v1552 >= 4 )
                                {
                                  v1100 = *(_DWORD *)v1539;
                                  v1102 = RtlULongLongAdd((unsigned __int64)v1539, 4LL, &v1509);
                                  if ( v1102 < 0 )
                                    goto LABEL_1518;
                                  v1102 = RtlUIntAdd(0, v1101, &dwBytes);
                                  if ( v1102 < 0 )
                                    goto LABEL_1518;
                                  if ( v1552 - (unsigned int)dwBytes >= v1104 )
                                  {
                                    v1105 = *(unsigned int *)v1509;
                                    v1102 = RtlULongLongAdd((unsigned __int64)v1509, v1103, &v1509);
                                    if ( v1102 < 0 )
                                      goto LABEL_1518;
                                    v1102 = RtlUIntAdd(dwBytes, v1106, &dwBytes);
                                    if ( v1102 < 0 )
                                      goto LABEL_1518;
                                    if ( v1552 - (unsigned int)dwBytes >= (unsigned int)v1105 )
                                    {
                                      v1102 = RtlUIntAdd(dwBytes, v1105, &dwBytes);
                                      if ( v1102 < 0 )
                                        goto LABEL_1518;
                                      v1109 = v1509;
                                      if ( (unsigned __int64)v1552 + v1107 >= (unsigned __int64)v1509 + v1105
                                        && v1107 + v1552 - v1105 - (unsigned __int64)v1509 < 8 )
                                      {
                                        v1110 = v1108;
                                        v1102 = (int)v1108;
                                        v1111 = (unsigned int)v1108;
                                        if ( !v1509 )
                                          goto LABEL_1507;
                                        v1102 = RtlULongLongAdd((unsigned __int64)v1509, (unsigned int)v1105, &v1507);
                                        if ( v1102 < 0 )
                                          goto LABEL_1515;
                                        v1113 = v1507;
                                        if ( (unsigned __int64)v1109 < v1507 )
                                        {
                                          do
                                          {
                                            v1102 = RtlULongLongAdd((unsigned __int64)v1112, 4LL, &v1507);
                                            if ( v1102 < 0 )
                                              goto LABEL_1518;
                                            if ( v1507 > v1115 )
                                              goto LABEL_1510;
                                            v1116 = RtlUIntAdd(4u, *v1114, &v1495);
                                            v1102 = v1116;
                                            if ( v1116 >= 0 )
                                              v1118 = (unsigned int)v1495;
                                            v1652 = v1118;
                                            if ( v1116 < 0 )
                                              goto LABEL_1518;
                                            v1102 = RtlULongLongAdd(v1117, v1118, &v1509);
                                            if ( v1102 < 0 )
                                              goto LABEL_1518;
                                            v1112 = v1509;
                                            if ( (unsigned __int64)v1509 > v1113 )
                                              goto LABEL_1510;
                                            ++v1111;
                                          }
                                          while ( (unsigned __int64)v1509 < v1113 );
                                        }
                                        if ( v1112 == (LPVOID)v1113 )
                                        {
LABEL_1507:
                                          if ( (_DWORD)v1105 )
                                          {
                                            v1119 = GetProcessHeap();
                                            v1110 = HeapAlloc(v1119, 8u, v1105);
                                            if ( !v1110 )
                                            {
                                              v1102 = -1073741801;
                                              goto LABEL_1515;
                                            }
                                            v1102 = 0;
                                          }
                                          if ( v1109 )
                                            memcpy_0(v1110, v1109, v1105);
                                          *(_QWORD *)&v1555[4] = v1110;
                                          *(_DWORD *)v1555 = v1105;
                                          v1554 = v1111;
LABEL_1515:
                                          if ( v1102 < 0 || v1100 == v1554 )
                                            goto LABEL_1518;
                                          goto LABEL_1517;
                                        }
LABEL_1510:
                                        v1102 = -1073741811;
LABEL_1518:
                                        v13 = v1102 | 0x10000000;
                                        v733 = 0LL;
                                        goto LABEL_1519;
                                      }
                                    }
                                  }
                                }
LABEL_1517:
                                v1102 = -1073741762;
                                goto LABEL_1518;
                              }
LABEL_1480:
                              v1046 = -1073741823;
                              goto LABEL_1481;
                            }
                            v1056 = v1061 >> (8 * (4 - (v1057 - 4))) << (8 * (4 - (v1057 - 4)));
                          }
                          else
                          {
                            v1058 = -1;
                          }
                          v1510 = v1056;
                          goto LABEL_1466;
                        }
                        v1010 = 0;
                        if ( v1012 )
                        {
                          *(_DWORD *)v1022 = v1011;
                          v1024 = GetProcessHeap();
                          v1025 = HeapAlloc(v1024, 8u, v1011);
                          v733 = 0LL;
                          if ( !v1025 )
                          {
LABEL_1411:
                            v1010 = -1073741801;
                            goto LABEL_1423;
                          }
                          v1023[1] = v1025;
                          memcpy_0(v1025, v1012, v1011);
                          v733 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v1022 = 0;
                          v1022[1] = 0LL;
                        }
                        v1026 = v1509;
                        if ( v1509 )
                        {
                          *((_DWORD *)v1023 + 4) = v1014;
                          v1027 = GetProcessHeap();
                          v1028 = HeapAlloc(v1027, 8u, v1014);
                          v733 = 0LL;
                          if ( !v1028 )
                            goto LABEL_1411;
                          v1023[3] = v1028;
                          v1010 = 0;
                          memcpy_0(v1028, v1026, v1014);
                          v733 = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v1023 + 4) = 0;
                          v1023[3] = 0LL;
                        }
                        v1029 = v1495;
                        if ( v1495 )
                        {
                          *((_DWORD *)v1023 + 8) = v1019;
                          v1030 = GetProcessHeap();
                          v1031 = HeapAlloc(v1030, 8u, v1019);
                          v733 = 0LL;
                          if ( !v1031 )
                            goto LABEL_1411;
                          v1023[5] = v1031;
                          v1010 = 0;
                          memcpy_0(v1031, v1029, v1019);
                          v733 = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v1023 + 8) = 0;
                          v1023[5] = 0LL;
                        }
                        v1009 = v1023;
                        v1023 = 0LL;
LABEL_1423:
                        if ( v1023 )
                        {
                          v1032 = (void *)v1023[1];
                          if ( v1032 )
                          {
                            v1033 = GetProcessHeap();
                            HeapFree(v1033, 0, v1032);
                            v1023[1] = 0LL;
                          }
                          v1034 = (void *)v1023[3];
                          if ( v1034 )
                          {
                            v1035 = GetProcessHeap();
                            HeapFree(v1035, 0, v1034);
                            v1023[3] = 0LL;
                          }
                          v1036 = (void *)v1023[5];
                          if ( v1036 )
                          {
                            v1037 = GetProcessHeap();
                            HeapFree(v1037, 0, v1036);
                            v1023[5] = 0LL;
                          }
                          v1038 = GetProcessHeap();
                          HeapFree(v1038, 0, v1023);
                          v733 = 0LL;
                        }
                        goto LABEL_1431;
                      }
LABEL_1389:
                      v1010 = -1073741762;
                      goto LABEL_1442;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v1010 = -1073741675;
    goto LABEL_1442;
  }
  v880 = ii;
  v13 = -2147024774;
LABEL_1520:
  v1120 = v1533;
  if ( v1533 )
  {
    v1121 = GetProcessHeap();
    HeapFree(v1121, 0, v1120);
    v733 = 0LL;
  }
  v1122 = v1627;
  if ( v1627 )
  {
    v1123 = (void *)*((_QWORD *)v1627 + 1);
    if ( v1123 )
    {
      v1124 = GetProcessHeap();
      HeapFree(v1124, 0, v1123);
      v1122[1] = 0LL;
    }
    v1125 = (void *)v1122[3];
    if ( v1125 )
    {
      v1126 = GetProcessHeap();
      HeapFree(v1126, 0, v1125);
      v1122[3] = 0LL;
    }
    v1127 = (void *)v1122[5];
    if ( v1127 )
    {
      v1128 = GetProcessHeap();
      HeapFree(v1128, 0, v1127);
      v1122[5] = 0LL;
    }
    v1129 = GetProcessHeap();
    HeapFree(v1129, 0, v1122);
    v733 = 0LL;
    v1627 = 0LL;
  }
  v1130 = (void *)v1500;
  if ( v1500 )
  {
    v1131 = GetProcessHeap();
    HeapFree(v1131, 0, v1130);
    v733 = 0LL;
  }
  v1132 = (void *)v1501;
  if ( v1501 )
  {
    v1133 = GetProcessHeap();
    HeapFree(v1133, 0, v1132);
    v733 = 0LL;
  }
  if ( v880 )
  {
    v1134 = (void *)v880[1];
    if ( v1134 )
    {
      v1135 = GetProcessHeap();
      HeapFree(v1135, 0, v1134);
      v880[1] = 0LL;
    }
    v1136 = (void *)v880[3];
    if ( v1136 )
    {
      v1137 = GetProcessHeap();
      HeapFree(v1137, 0, v1136);
      v880[3] = 0LL;
    }
    v1138 = (void *)v880[5];
    if ( v1138 )
    {
      v1139 = GetProcessHeap();
      HeapFree(v1139, 0, v1138);
      v880[5] = 0LL;
    }
    v1140 = GetProcessHeap();
    HeapFree(v1140, 0, v880);
    v733 = 0LL;
  }
  v1141 = v1539;
  if ( v1539 )
  {
    v1142 = GetProcessHeap();
    HeapFree(v1142, 0, v1141);
    v733 = 0LL;
  }
  if ( v13 < 0 )
    goto LABEL_1547;
  if ( !v1554 )
    goto LABEL_1546;
  if ( *(unsigned int **)&v1555[4] == v733 || v1554 <= (unsigned int)v733 )
  {
    v13 = -1073741811;
  }
  else
  {
    v1533 = *(void **)&v1555[4];
    v13 = RtlULongLongAdd(*(unsigned __int64 *)&v1555[4], 4LL, &v1533);
    if ( v13 < 0 )
    {
      v1143 = v1654;
      v1144 = v1751;
    }
    else
    {
      v1144 = (int *)v1533;
      v1654 = v1143;
      if ( !v1143 )
        v1144 = (int *)v733;
      v1751 = v1144;
    }
    if ( v13 < 0 )
      goto LABEL_1547;
    if ( v1143 != 4 )
      goto LABEL_1558;
    v1556 = *v1144;
  }
  if ( v13 < 0 )
    goto LABEL_1547;
  v13 = v1556;
  if ( v1556 == -805306333 )
    v13 = -2147024774;
  v1556 = v13;
  if ( v13 != -2147024774 && v13 < 0 )
    goto LABEL_1547;
  if ( v1554 != 6 )
  {
LABEL_1546:
    v13 = -1073425151;
    goto LABEL_1547;
  }
  if ( *(unsigned int **)&v1555[4] == v733 )
  {
    v13 = -1073741811;
    goto LABEL_1581;
  }
  v1145 = *(void **)&v1555[4];
  ii = *(void **)&v1555[4];
  do
  {
    v13 = RtlULongLongAdd((unsigned __int64)v1145, 4LL, &ii);
    if ( v13 < 0 )
    {
      v733 = 0LL;
      goto LABEL_1577;
    }
    v1147 = RtlULongLongAdd((unsigned __int64)ii, v1146, &ii);
    v733 = 0LL;
    v13 = v1147;
    if ( v1147 < 0 )
      goto LABEL_1577;
    v1145 = ii;
  }
  while ( v1148 == -1 );
  v13 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
  if ( v13 < 0 )
  {
LABEL_1577:
    v1149 = v1656;
    v1150 = v1731;
    goto LABEL_1578;
  }
  v1150 = ii;
  v1656 = v1149;
  if ( !v1149 )
    v1150 = v733;
  v1731 = v1150;
LABEL_1578:
  if ( v13 < 0 )
    goto LABEL_1547;
  if ( v1149 != 8 )
    goto LABEL_1558;
  v1701 = *v1150;
LABEL_1581:
  if ( v13 < 0 )
    goto LABEL_1547;
  if ( *(unsigned int **)&v1555[4] == v733 )
  {
    v13 = -1073741811;
    goto LABEL_1597;
  }
  v1151 = *(void **)&v1555[4];
  ii = *(void **)&v1555[4];
  while ( 2 )
  {
    v13 = RtlULongLongAdd((unsigned __int64)v1151, 4LL, &ii);
    if ( v13 < 0 )
    {
      v733 = 0LL;
      goto LABEL_1593;
    }
    v1153 = RtlULongLongAdd((unsigned __int64)ii, v1152, &ii);
    v733 = 0LL;
    v13 = v1153;
    if ( v1153 < 0 )
      goto LABEL_1593;
    v1151 = ii;
    if ( (unsigned int)(v1154 + 1) < 2 )
      continue;
    break;
  }
  v13 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
  if ( v13 < 0 )
  {
LABEL_1593:
    v1155 = v1660;
    v1156 = v1694;
    goto LABEL_1594;
  }
  v1156 = ii;
  v1660 = v1155;
  if ( !v1155 )
    v1156 = v733;
  v1694 = v1156;
LABEL_1594:
  if ( v13 < 0 )
    goto LABEL_1547;
  if ( v1155 != 4 )
    goto LABEL_1558;
  v1670 = *v1156;
LABEL_1597:
  if ( v13 < 0 )
    goto LABEL_1547;
  if ( *(unsigned int **)&v1555[4] == v733 )
  {
    v13 = -1073741811;
    goto LABEL_1547;
  }
  v1157 = *(void **)&v1555[4];
  ii = *(void **)&v1555[4];
  while ( 2 )
  {
    v13 = RtlULongLongAdd((unsigned __int64)v1157, 4LL, &ii);
    if ( v13 < 0 )
    {
      v733 = 0LL;
      goto LABEL_1609;
    }
    v1159 = RtlULongLongAdd((unsigned __int64)ii, v1158, &ii);
    v733 = 0LL;
    v13 = v1159;
    if ( v1159 < 0 )
      goto LABEL_1609;
    v1157 = ii;
    if ( (unsigned int)(v1160 + 1) < 3 )
      continue;
    break;
  }
  v13 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
  if ( v13 < 0 )
  {
LABEL_1609:
    v1162 = v1695;
    goto LABEL_1610;
  }
  v1162 = ii;
  v1662 = v1161;
  if ( !v1161 )
    v1162 = v733;
  v1695 = v1162;
LABEL_1610:
  if ( v13 < 0 )
    goto LABEL_1547;
  v1163 = *(void **)&v1555[4];
  ii = *(void **)&v1555[4];
  while ( 2 )
  {
    v13 = RtlULongLongAdd((unsigned __int64)v1163, 4LL, &ii);
    if ( v13 < 0 )
    {
      v733 = 0LL;
      goto LABEL_1620;
    }
    v1165 = RtlULongLongAdd((unsigned __int64)ii, v1164, &ii);
    v733 = 0LL;
    v13 = v1165;
    if ( v1165 < 0 )
      goto LABEL_1620;
    v1163 = ii;
    if ( (unsigned int)(v1166 + 1) < 4 )
      continue;
    break;
  }
  v13 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
  if ( v13 < 0 )
  {
LABEL_1620:
    v1167 = v1664;
    v1168 = v1697;
    goto LABEL_1621;
  }
  v1168 = ii;
  v1664 = v1167;
  if ( !v1167 )
    v1168 = v733;
  v1697 = v1168;
LABEL_1621:
  if ( v13 < 0 )
  {
LABEL_1624:
    if ( v13 >= 0 )
    {
      v1169 = *(unsigned int **)&v1555[4];
      ii = *(void **)&v1555[4];
      do
      {
        v1170 = *v1169;
        v13 = RtlULongLongAdd((unsigned __int64)v1169, 4LL, &ii);
        if ( v13 < 0 )
          goto LABEL_1633;
        v13 = RtlULongLongAdd((unsigned __int64)ii, v1170, &ii);
        if ( v13 < 0 )
          goto LABEL_1633;
        v1169 = (unsigned int *)ii;
      }
      while ( (unsigned int)(v1173 + 1) < 5 );
      v13 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
      if ( v13 < 0 )
      {
LABEL_1633:
        v1174 = v1668;
        v1175 = v1699;
        goto LABEL_1634;
      }
      v1175 = ii;
      v1668 = v1174;
      if ( !v1174 )
        v1175 = 0LL;
      v1699 = v1175;
LABEL_1634:
      if ( v13 < 0 )
      {
        v1176 = v1609;
      }
      else
      {
        if ( v1174 != 4 )
        {
          v13 = -1073741789;
          goto LABEL_1637;
        }
        v1176 = *v1175;
        v1609 = *v1175;
      }
      if ( v13 >= 0 )
      {
        if ( v1685 == v1701 )
        {
          v1621 = v1670;
          v1619 = v1171;
          v1583 = v1176;
          if ( v1171 <= 4 && v1172 <= 4 )
          {
            memcpy_0((void *)pcchLength, v1162, v1172);
            v733 = 0LL;
            if ( v1556 )
              v13 = v1556;
            goto LABEL_1547;
          }
          v13 = -2147024774;
        }
        else
        {
          v13 = -1073425151;
        }
      }
    }
LABEL_1637:
    v729 = v1496;
    v733 = 0LL;
    v730 = v1497;
    goto LABEL_1041;
  }
  if ( v1167 == 4 )
  {
    v1666 = *v1168;
    goto LABEL_1624;
  }
LABEL_1558:
  v13 = -1073741789;
LABEL_1547:
  v729 = v1496;
  v730 = v1497;
LABEL_1041:
  v756 = *(void **)&v1503[4];
  *(_DWORD *)v1503 = (_DWORD)v733;
  v1502 = (unsigned int)v733;
  if ( *(_QWORD *)&v1503[4] )
  {
    v757 = GetProcessHeap();
    HeapFree(v757, 0, v756);
    v733 = 0LL;
    *(_QWORD *)&v1503[4] = 0LL;
  }
  v758 = *(void **)&v1555[4];
  *(_DWORD *)v1555 = (_DWORD)v733;
  v1554 = (unsigned int)v733;
  if ( *(_QWORD *)&v1555[4] )
  {
    v759 = GetProcessHeap();
    HeapFree(v759, 0, v758);
    v733 = 0LL;
    *(_QWORD *)&v1555[4] = 0LL;
  }
  if ( v729 )
  {
    v760 = GetProcessHeap();
    HeapFree(v760, 0, v729);
    v733 = 0LL;
  }
  if ( v730 )
  {
    v761 = GetProcessHeap();
    HeapFree(v761, 0, v730);
    v733 = 0LL;
  }
  if ( v13 < 0 )
    goto LABEL_2040;
  if ( v1583 == (_DWORD)v733 )
    goto LABEL_2039;
  v1526 = (unsigned int)v733;
  memset(v1527, 0, sizeof(v1527));
  v762 = v733;
  v763 = v733;
  memset(v1593, 0, sizeof(v1593));
  v1592 = (int)v733;
  v1559 = (int)v733;
  v1703 = &unk_180708820;
  v1679 = 160LL;
  v764 = GetProcessHeap();
  v765 = (unsigned int *)HeapAlloc(v764, 8u, 0xA0uLL);
  v733 = 0LL;
  v766 = v765;
  if ( !v765 )
    goto LABEL_2031;
  memcpy_0(v765, v1703, v1679);
  v767 = (unsigned int)v1679;
  v762 = v766;
  v1496 = v766;
  v1689 = 8LL;
  v1705 = &unk_180708960;
  v768 = GetProcessHeap();
  v769 = (unsigned int *)HeapAlloc(v768, 8u, 8uLL);
  v733 = 0LL;
  v770 = v769;
  if ( !v769 )
    goto LABEL_2031;
  memcpy_0(v769, v1705, v1689);
  v771 = v1689;
  v763 = v770;
  v1497 = v770;
  v1707 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v1495) < 0 )
    goto LABEL_2030;
  v1585 = (int)v1495;
  if ( (int)RtlUIntAdd(0, (int)v1495, &dwBytes) < 0 )
    goto LABEL_2030;
  if ( (int)RtlUIntAdd(v772, v767, &v1495) < 0 )
    goto LABEL_2030;
  v1585 = (int)v1495;
  v773 = RtlUIntAdd(dwBytes, (int)v1495, &dwBytes);
  if ( (v775 | v773) < 0 )
    goto LABEL_2030;
  if ( (int)RtlUIntAdd(v774, v771, &v1495) < 0 )
    goto LABEL_2030;
  v1585 = (int)v1495;
  v776 = RtlUIntAdd(dwBytes, (int)v1495, &dwBytes);
  if ( (v778 | v776) < 0 )
    goto LABEL_2030;
  if ( (int)RtlUIntAdd(v777, (int)v733 + 8, &v1495) < 0 )
    goto LABEL_2030;
  v1585 = (int)v1495;
  v779 = RtlUIntAdd(dwBytes, (int)v1495, &dwBytes);
  if ( (v780 | v779) < 0 )
    goto LABEL_2030;
  *(_DWORD *)v1527 = dwBytes;
  v781 = dwBytes;
  v782 = GetProcessHeap();
  v783 = HeapAlloc(v782, 8u, v781);
  v733 = 0LL;
  if ( !v783 )
    goto LABEL_2030;
  *(_QWORD *)&v1527[4] = v783;
  v1526 = 0;
  v784 = 4;
  v1611 = 4;
  if ( &v1611 )
  {
    v785 = RtlULongLongAdd((unsigned __int64)v783, 4LL, &v1508);
    if ( v785 >= 0 && v786 + 2 <= (unsigned int *)((char *)v786 + *(unsigned int *)v1527) )
    {
      v787 = v1508;
      *v786 = v784;
      *v787 = v1611;
      ++v1526;
      goto LABEL_1650;
    }
    goto LABEL_2030;
  }
  v785 = -1073741811;
LABEL_1650:
  if ( v785 < 0 )
  {
LABEL_2030:
    v762 = v766;
    goto LABEL_2031;
  }
  if ( !(_DWORD)v767 )
  {
    v1182 = -1073741811;
    goto LABEL_1664;
  }
  if ( *(unsigned int **)&v1527[4] != v733 )
  {
    v1177 = *(int **)&v1527[4];
    v1500 = *(_QWORD *)&v1527[4];
    if ( v1526 )
    {
      while ( (int)RtlUIntAdd(4u, *v1177, &v1495) >= 0 )
      {
        v1631 = (int)v1495;
        if ( (int)RtlULongLongAdd(v1178, (unsigned int)v1495, &v1500) < 0 )
          break;
        v1177 = (int *)v1500;
        if ( v1179 + 1 >= v1526 )
          goto LABEL_1660;
      }
      goto LABEL_2029;
    }
LABEL_1660:
    v1180 = RtlULongLongAdd((unsigned __int64)v1177, 4LL, &v1508);
    v733 = 0LL;
    v1182 = v1180;
    if ( v1180 < 0
      || (unsigned __int64)v1181 + v767 + 4 > *(_QWORD *)&v1527[4] + (unsigned __int64)*(unsigned int *)v1527 )
    {
      goto LABEL_2030;
    }
    v1183 = v1508;
    *v1181 = v767;
    memcpy_0(v1183, v766, v767);
    ++v1526;
    v733 = 0LL;
    v784 = 4;
LABEL_1664:
    if ( v1182 < 0 )
      goto LABEL_2030;
    goto LABEL_1665;
  }
  if ( (int)RtlUIntAdd(v784, v767, &v1495) < 0 )
    goto LABEL_2030;
  v1631 = (int)v1495;
  if ( (int)RtlUIntAdd(*(unsigned int *)v1527, (int)v1495, v1527) < 0 )
    goto LABEL_2030;
  ++v1526;
LABEL_1665:
  if ( !v771 )
  {
    v1190 = -1073741811;
    goto LABEL_1678;
  }
  if ( *(unsigned int **)&v1527[4] != v733 )
  {
    v1185 = *(int **)&v1527[4];
    v1500 = *(_QWORD *)&v1527[4];
    if ( v1526 )
    {
      while ( (int)RtlUIntAdd(4u, *v1185, &v1495) >= 0 )
      {
        v1650 = (int)v1495;
        if ( (int)RtlULongLongAdd(v1186, (unsigned int)v1495, &v1500) < 0 )
          break;
        v1185 = (int *)v1500;
        if ( v1187 + 1 >= v1526 )
          goto LABEL_1674;
      }
      goto LABEL_2029;
    }
LABEL_1674:
    v1188 = RtlULongLongAdd((unsigned __int64)v1185, 4LL, &v1508);
    v733 = 0LL;
    v1190 = v1188;
    if ( v1188 < 0
      || (unsigned __int64)v1189 + v771 + 4 > *(_QWORD *)&v1527[4] + (unsigned __int64)*(unsigned int *)v1527 )
    {
      goto LABEL_2030;
    }
    v1191 = v1508;
    *v1189 = v771;
    memcpy_0(v1191, v770, v771);
    ++v1526;
    v733 = 0LL;
LABEL_1678:
    if ( v1190 < 0 )
      goto LABEL_2030;
    v1184 = 4;
    goto LABEL_1680;
  }
  if ( (int)RtlUIntAdd(v784, v771, &v1495) < 0 )
    goto LABEL_2030;
  v1650 = (int)v1495;
  if ( (int)RtlUIntAdd(*(unsigned int *)v1527, (int)v1495, v1527) < 0 )
    goto LABEL_2030;
  ++v1526;
LABEL_1680:
  v1681 = v1707;
  if ( !&v1681 )
  {
    v1195 = -1073741811;
    goto LABEL_1693;
  }
  if ( *(unsigned int **)&v1527[4] != v733 )
  {
    v1192 = *(int **)&v1527[4];
    v1500 = *(_QWORD *)&v1527[4];
    if ( v1526 )
    {
      while ( (int)RtlUIntAdd(4u, *v1192, &v1495) >= 0 )
      {
        v1658 = (int)v1495;
        if ( (int)RtlULongLongAdd(v1193, (unsigned int)v1495, &v1500) < 0 )
          break;
        v1192 = (int *)v1500;
        if ( v1194 + 1 >= v1526 )
          goto LABEL_1689;
      }
LABEL_2029:
      v733 = 0LL;
      goto LABEL_2030;
    }
LABEL_1689:
    v1195 = RtlULongLongAdd((unsigned __int64)v1192, 4LL, &v1508);
    v733 = 0LL;
    if ( v1195 < 0 || (unsigned __int64)(v1196 + 3) > *(_QWORD *)&v1527[4] + (unsigned __int64)*(unsigned int *)v1527 )
      goto LABEL_2030;
    v1197 = v1508;
    *v1196 = 8;
    *v1197 = v1681;
    ++v1526;
LABEL_1693:
    if ( v1195 < 0 )
      goto LABEL_2030;
    goto LABEL_1694;
  }
  if ( (int)RtlUIntAdd(v1184, 8, &v1495) < 0 )
    goto LABEL_2030;
  v1658 = (int)v1495;
  if ( (int)RtlUIntAdd(*(unsigned int *)v1527, (int)v1495, v1527) < 0 )
    goto LABEL_2030;
  ++v1526;
LABEL_1694:
  if ( (int)RtlUIntAdd(v1184, v1184, &v1495) < 0 )
    goto LABEL_2030;
  v1651 = (int)v1495;
  v1506 = (int)v1495;
  if ( (int)RtlUIntAdd(v1198, 8, &v1495) < 0 )
    goto LABEL_2030;
  v1651 = (int)v1495;
  if ( (int)RtlUIntAdd(v1199, (int)v1495, &v1506) < 0 )
    goto LABEL_2030;
  v1200 = (unsigned __int8 *)v733;
  v1201 = (unsigned int)v733;
  v1531 = v733;
  v1202 = (size_t)v733;
  v1625 = v733;
  v1203 = (int)v733;
  v1501 = (size_t)v733;
  LODWORD(v1495) = (_DWORD)v733;
  v1530 = v733;
  v1534 = (unsigned int)v733;
  v1500 = (size_t)v733;
  v1539 = v733;
  v1553 = (unsigned int)v733;
  v1687 = __rdtsc();
  v1541 = 8;
  v1204 = RtlUIntAdd(8u, *(int *)v1527, &v1541);
  if ( v1204 >= 0 )
  {
    v1205 = (v1541 + 7) & 0xFFFFFFF8;
    if ( v1205 >= v1541 )
    {
      v1541 = (v1541 + 7) & 0xFFFFFFF8;
      v1206 = v1205;
      v1207 = GetProcessHeap();
      v1208 = (char *)HeapAlloc(v1207, 8u, v1206);
      v733 = 0LL;
      v1209 = v1208;
      if ( v1208 )
      {
        v1509 = v1208;
        *(_DWORD *)v1208 = v1526;
        v1204 = RtlULongLongAdd((unsigned __int64)v1208, 4LL, &v1509);
        if ( v1204 >= 0 )
        {
          v1211 = v1509;
          *(_DWORD *)v1509 = *(_DWORD *)v1527;
          v1204 = RtlULongLongAdd((unsigned __int64)v1211, v1210, &v1509);
          if ( v1204 >= 0 )
          {
            *(_QWORD *)&v1209[v1541 - 8] = v1687;
            memcpy_0(v1509, *(const void **)&v1527[4], *(unsigned int *)v1527);
            v1201 = v1541;
            v733 = 0LL;
            v1531 = v1209;
            v1209 = 0LL;
          }
        }
        if ( v1209 )
        {
          v1212 = GetProcessHeap();
          HeapFree(v1212, 0, v1209);
          v733 = 0LL;
        }
        v1200 = (unsigned __int8 *)v1531;
      }
      else
      {
        v1204 = -1073741801;
        v1200 = (unsigned __int8 *)v1202;
      }
    }
    else
    {
      v1204 = -1073741675;
    }
  }
  v1213 = v1204 | 0x10000000;
  if ( v1213 >= 0 )
  {
    v1711 = (__int64 *)v733;
    v1214 = v733;
    v1713 = (__int64)v733;
    v1715 = v733;
    v1717 = (__int64)v733;
    v1646 = v733;
    v1709 = (char *)v733;
    v1507 = (size_t)v733;
    if ( v1200 )
    {
      v1533 = (void *)v1201;
      if ( v1201
        && (v1216 = DirectUI::HAlloc((DirectUI *)(v1201 + 8)), v733 = 0LL, v1509 = v1216, (v1217 = v1216) != 0LL) )
      {
        v1218 = 0;
        v1219 = 0LL;
        v1498 = 0;
        do
          v1218 ^= v1200[v1219++];
        while ( v1219 < v1201 );
        v1498 = v1218;
        v1220 = -1;
        v1221 = v1200;
        v1515 = -1;
        v1499 = 0;
        LODWORD(dwBytes) = 0;
        v1222 = 0;
        v1523 = 0;
        v1223 = v1217;
        v1224 = v1201 & 7;
        if ( (v1201 & 7) != 0 )
        {
          v1499 = 0;
          v1225 = 0;
          LODWORD(dwBytes) = 0;
          v1226 = 0;
          v1227 = 56;
          do
          {
            v1228 = *v1221;
            if ( v1222 >= 4 )
              v1225 |= v1228 << v1227;
            else
              v1226 |= v1228 << (v1227 - 32);
            ++v1221;
            ++v1222;
            v1227 -= 8;
          }
          while ( v1222 < v1224 );
          LODWORD(dwBytes) = v1226;
          v1499 = v1225;
          v1229 = v1225 ^ 0x90DDC3B0;
          v1222 = v1226 ^ 0xE0E72D5C;
          v1515 = v1229;
          v1523 = v1226 ^ 0xE0E72D5C;
          v1230 = 0;
          if ( (v1201 & 7) != 0 )
          {
            do
            {
              if ( v1230 >= 4 )
              {
                v1229 = __ROL4__(v1229, 8);
                *v1223 = v1229;
              }
              else
              {
                v1222 = __ROL4__(v1222, 8);
                *v1223 = v1222;
              }
              ++v1223;
              ++v1230;
            }
            while ( v1230 < v1224 );
            v1222 = v1523;
            v1229 = v1515;
          }
          v1231 = v1224 - 4;
          if ( v1224 - 4 <= 0 )
          {
            v1515 = 0;
            v1220 = 0;
            if ( v1231 < 0 )
            {
              v1222 = (unsigned int)v1222 >> (-8 * v1231) << (-8 * v1231);
              v1523 = v1222;
            }
          }
          else
          {
            v1220 = v1229 >> (8 * (4 - v1231)) << (8 * (4 - v1231));
            v1515 = v1220;
          }
        }
        v1232 = v1201 >> 3;
        if ( v1201 >> 3 )
        {
          v1233 = v1499;
          v1234 = v1223 + 7;
          v1235 = dwBytes;
          v1236 = v1221 + 2;
          do
          {
            v1237 = v1236[1] | ((*v1236 | ((*(v1236 - 1) | (*(v1236 - 2) << 8)) << 8)) << 8);
            v1238 = v1236[5];
            v1239 = (v1236[4] | ((v1236[3] | (v1236[2] << 8)) << 8)) << 8;
            v1236 += 8;
            v1240 = v1238 | v1239;
            v1241 = v1240 ^ v1220;
            v1242 = v1237 ^ (__ROR4__(v1241, 5) + 18333 * __ROL4__(-1972736996 - v1241, 11)) ^ v1222;
            v1243 = (47098 * (v1242 ^ 0x479D)) ^ __ROR4__(v1242, 1) ^ v1241;
            v1244 = __ROR4__(v1243, 1) ^ (27676 * __ROL4__(v1243 ^ 0x8A6A, 2)) ^ v1242;
            v1245 = (35434 * __ROL4__(v1244 ^ 0xB7FA479D, 5) - (v1244 >> 8)) ^ v1243;
            v1246 = (v1245 >> 1) ^ (18333 * (v1245 ^ 0x8A6A)) ^ v1244;
            v1247 = (v1246 >> 2) ^ (47098 * __ROL4__(v1246 - 18333, 5)) ^ v1245;
            v1248 = (__ROL4__(v1247, 14) + 27676 * __ROL4__(v1247 ^ 0xB7FA, 1)) ^ v1246;
            v1249 = v1247 ^ (v1248 - 35434) ^ 0xB7FA479D;
            v1250 = (47098 * (__ROR4__(v1249, 8) - 18333)) ^ v1248;
            v1251 = v1250 ^ v1249 ^ 0x3D902B81;
            v1252 = __ROR4__(v1251, 9) ^ (27676 * __ROR4__(-1208334435 - v1251, 4)) ^ v1250;
            v1253 = ((v1252 >> 13) + 35434 * __ROL4__(v1252 ^ 0x479D, 6)) ^ v1251;
            v1254 = (v1253 >> 15) ^ (18333 * __ROL4__(v1253 - 27676, 3)) ^ (v1253 + 1972718663) ^ v1252;
            v1255 = (47098 * (v1254 - 27676) - (v1254 >> 13)) ^ v1253;
            v1256 = __ROR4__(v1255, 11) ^ (27676 * __ROR4__(-1208334435 - v1255, 9)) ^ v1254;
            v1257 = (v1256 + 1208299001) ^ v1255;
            v1258 = (18333 * (v1257 ^ 0xB7FA) - __ROR4__(v1257, 7)) ^ v1256;
            v1259 = (47098 * __ROL4__(v1258 ^ 0x8A6A, 4) - __ROR4__(v1258, 16)) ^ v1257;
            v1260 = (__ROR4__(v1259, 4) + 27676 * __ROR4__(-1208334435 - v1259, 10)) ^ v1258;
            v1261 = __ROR4__(v1260, 9) ^ (35434 * __ROR4__(v1260 + 1208334435, 4)) ^ v1259;
            v1262 = (18333 * __ROL4__(v1261 ^ 0x8A6A6C1C, 8) - __ROL4__(v1261, 2)) ^ v1260;
            v1263 = (47098 * __ROR4__(-1972736996 - v1262, 11) - __ROR4__(v1262, 12)) ^ v1261;
            v1264 = (v1263 >> 8) ^ (27676 * (v1263 ^ 0xB7FA)) ^ v1262;
            v1523 = v1235 ^ v1264;
            v1235 = v1237;
            v1515 = v1233 ^ v1264 ^ v1263 ^ 0x3D902B81;
            v1233 = v1240;
            *(v1234 - 4) = v1523;
            v1523 = __ROR4__(v1523, 8);
            *v1234 = v1515;
            v1234 += 8;
            v1515 = __ROR4__(v1515, 8);
            *(v1234 - 13) = v1523;
            v1523 = __ROR4__(v1523, 8);
            *(v1234 - 9) = v1515;
            v1515 = __ROR4__(v1515, 8);
            *(v1234 - 14) = v1523;
            v1523 = __ROR4__(v1523, 8);
            *(v1234 - 10) = v1515;
            v1515 = __ROR4__(v1515, 8);
            *(v1234 - 15) = v1523;
            *(v1234 - 11) = v1515;
            v1222 = __ROR4__(v1523, 8);
            v1220 = __ROR4__(v1515, 8);
            v1523 = v1222;
            v1515 = v1220;
            --v1232;
          }
          while ( v1232 );
          v1218 = v1498;
          v1214 = (_QWORD *)v1507;
          v1201 = (unsigned __int64)v1533;
          v1217 = v1509;
        }
        v1265 = v1201 + 8;
        *(_QWORD *)&v1217[v1201] = v1218;
        v1646 = v1217;
        v1709 = (char *)(v1201 + 8);
        v1711 = &qword_180708968;
        v1713 = 8LL;
        v1717 = 160LL;
        v1715 = (unsigned int *)xmmword_1807088C0;
        v1266 = GetProcessHeap();
        v1267 = HeapAlloc(v1266, 8u, 0x30uLL);
        v733 = 0LL;
        v1268 = v1267;
        if ( v1267 )
        {
          *v1267 = v1265;
          v1269 = GetProcessHeap();
          v1270 = HeapAlloc(v1269, 8u, v1265);
          v733 = 0LL;
          if ( !v1270 )
            goto LABEL_1738;
          *((_QWORD *)v1268 + 1) = v1270;
          memcpy_0(v1270, v1217, v1265);
          v1268[4] = 160;
          v1271 = GetProcessHeap();
          v1272 = HeapAlloc(v1271, 8u, 0xA0uLL);
          v733 = 0LL;
          if ( !v1272 )
            goto LABEL_1738;
          *((_QWORD *)v1268 + 3) = v1272;
          *v1272 = xmmword_1807088C0[0];
          v1272[1] = xmmword_1807088C0[1];
          v1272[2] = xmmword_1807088C0[2];
          v1272[3] = xmmword_1807088C0[3];
          v1272[4] = xmmword_1807088C0[4];
          v1272[5] = xmmword_1807088C0[5];
          v1272[6] = xmmword_1807088C0[6];
          v1272[7] = xmmword_1807088C0[7];
          v1272[8] = xmmword_1807088C0[8];
          v1272[9] = xmmword_1807088C0[9];
          v1268[8] = 8;
          v1273 = GetProcessHeap();
          v1274 = HeapAlloc(v1273, 8u, 8uLL);
          v733 = 0LL;
          if ( v1274 )
          {
            *((_QWORD *)v1268 + 5) = v1274;
            v1214 = v1268;
            *v1274 = qword_180708968;
            v1215 = 0;
            v1268 = 0LL;
          }
          else
          {
LABEL_1738:
            v1215 = -1073741801;
          }
          if ( v1268 )
          {
            v1275 = (void *)*((_QWORD *)v1268 + 1);
            if ( v1275 )
            {
              v1276 = GetProcessHeap();
              HeapFree(v1276, 0, v1275);
              *((_QWORD *)v1268 + 1) = 0LL;
            }
            v1277 = (void *)*((_QWORD *)v1268 + 3);
            if ( v1277 )
            {
              v1278 = GetProcessHeap();
              HeapFree(v1278, 0, v1277);
              *((_QWORD *)v1268 + 3) = 0LL;
            }
            v1279 = (void *)*((_QWORD *)v1268 + 5);
            if ( v1279 )
            {
              v1280 = GetProcessHeap();
              HeapFree(v1280, 0, v1279);
              *((_QWORD *)v1268 + 5) = 0LL;
            }
            v1281 = GetProcessHeap();
            HeapFree(v1281, 0, v1268);
            v733 = 0LL;
          }
        }
        else
        {
          v1215 = -1073741801;
        }
        v1203 = (int)v1495;
        if ( v1215 >= 0 )
        {
          v1625 = v1214;
          v1214 = 0LL;
        }
      }
      else
      {
        v1215 = -1073741823;
      }
      v1282 = v1646;
      if ( v1646 )
      {
        v1283 = GetProcessHeap();
        HeapFree(v1283, 0, v1282);
        v733 = 0LL;
        v1646 = 0LL;
      }
      if ( v1214 )
      {
        v1284 = (void *)v1214[1];
        if ( v1284 )
        {
          v1285 = GetProcessHeap();
          HeapFree(v1285, 0, v1284);
          v1214[1] = 0LL;
        }
        v1286 = (void *)v1214[3];
        if ( v1286 )
        {
          v1287 = GetProcessHeap();
          HeapFree(v1287, 0, v1286);
          v1214[3] = 0LL;
        }
        v1288 = (void *)v1214[5];
        if ( v1288 )
        {
          v1289 = GetProcessHeap();
          HeapFree(v1289, 0, v1288);
          v1214[5] = 0LL;
        }
        v1290 = GetProcessHeap();
        HeapFree(v1290, 0, v1214);
        v733 = 0LL;
      }
      v1202 = v1501;
    }
    else
    {
      v1215 = -1073741811;
    }
    v1213 = v1215 | 0x10000000;
    if ( v1213 >= 0 )
    {
      v1291 = (const void **)v1625;
      LODWORD(dwBytes) = 4;
      v1292 = RtlUIntAdd(4u, *(_DWORD *)v1625, &dwBytes);
      if ( v1292 < 0
        || (v1292 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1292 < 0)
        || (v1292 = RtlUIntAdd(dwBytes, *((_DWORD *)v1291 + 4), &dwBytes), v1292 < 0)
        || (v1292 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1292 < 0) )
      {
        v1293 = v1582;
      }
      else
      {
        v1292 = RtlUIntAdd(dwBytes, *((_DWORD *)v1291 + 8), &dwBytes);
        v1293 = v1582;
        if ( v1292 >= 0 )
          v1293 = dwBytes;
        v1582 = v1293;
      }
      if ( v1292 >= 0 )
      {
        v1294 = v1293;
        v1295 = GetProcessHeap();
        v1296 = HeapAlloc(v1295, 8u, v1294);
        v733 = 0LL;
        v1297 = v1296;
        if ( v1296 )
        {
          ii = v1296;
          *v1296 = *(_DWORD *)v1291;
          v1292 = RtlULongLongAdd((unsigned __int64)v1296, 4LL, &ii);
          if ( v1292 >= 0 )
          {
            memcpy_0(ii, v1291[1], *(unsigned int *)v1291);
            v1298 = RtlULongLongAdd((unsigned __int64)ii, *(unsigned int *)v1291, &ii);
            v733 = 0LL;
            v1292 = v1298;
            if ( v1298 >= 0 )
            {
              v1299 = ii;
              *(_DWORD *)ii = *((_DWORD *)v1291 + 4);
              v1292 = RtlULongLongAdd((unsigned __int64)v1299, 4LL, &ii);
              if ( v1292 >= 0 )
              {
                memcpy_0(ii, v1291[3], *((unsigned int *)v1291 + 4));
                v1300 = RtlULongLongAdd((unsigned __int64)ii, *((unsigned int *)v1291 + 4), &ii);
                v733 = 0LL;
                v1292 = v1300;
                if ( v1300 >= 0 )
                {
                  v1301 = ii;
                  *(_DWORD *)ii = *((_DWORD *)v1291 + 8);
                  v1292 = RtlULongLongAdd((unsigned __int64)v1301, 4LL, &ii);
                  if ( v1292 >= 0 )
                  {
                    memcpy_0(ii, v1291[5], *((unsigned int *)v1291 + 8));
                    v1302 = RtlULongLongAdd((unsigned __int64)ii, *((unsigned int *)v1291 + 8), &ii);
                    v733 = 0LL;
                    v1292 = v1302;
                    if ( v1302 >= 0 )
                    {
                      v1203 = v1582;
                      v1202 = (size_t)v1297;
                      v1501 = (size_t)v1297;
                      v1297 = 0LL;
                    }
                  }
                }
              }
            }
          }
          if ( v1297 )
          {
            v1303 = GetProcessHeap();
            HeapFree(v1303, 0, v1297);
            v733 = 0LL;
          }
        }
        else
        {
          v1292 = -1073741801;
        }
      }
      v1213 = v1292 | 0x10000000;
      if ( v1213 >= 0 )
      {
        v1304 = (int)v733;
        v1719 = v733;
        v1661 = (int)v733;
        v1633 = (int)v733;
        v1721 = v733;
        v1569 = 8;
        v1305 = RtlUIntAdd(8u, v1506, &v1569);
        v1213 = v1305 | 0x10000000;
        if ( v1305 < 0 )
          goto LABEL_1829;
        v1307 = (v1569 + 7) & 0xFFFFFFF8;
        if ( v1307 >= v1569 )
        {
          v1613 = (v1569 + 7) & 0xFFFFFFF8;
          v1308 = RtlUIntAdd(v1307, v1306, &v1613);
          v1309 = v1615;
          v1213 = v1308;
          if ( v1308 >= 0 )
            v1309 = v1613;
          v1615 = v1309;
        }
        else
        {
          v1213 = -1073741675;
        }
        if ( v1213 >= 0 )
        {
          if ( *(unsigned int **)&v1527[4] == v733 || v1526 <= 1 )
            goto LABEL_1794;
          v1310 = *(unsigned int **)&v1527[4];
          ii = *(void **)&v1527[4];
          do
          {
            v1311 = *v1310;
            v1213 = RtlULongLongAdd((unsigned __int64)v1310, 4LL, &ii);
            if ( v1213 < 0 )
              goto LABEL_1804;
            v1213 = RtlULongLongAdd((unsigned __int64)ii, v1311, &ii);
            if ( v1213 < 0 )
              goto LABEL_1804;
            v1310 = (unsigned int *)ii;
          }
          while ( v1312 == -1 );
          v1213 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
          if ( v1213 < 0 )
          {
LABEL_1804:
            v733 = 0LL;
            goto LABEL_1805;
          }
          v1314 = (unsigned int *)ii;
          v1633 = v1313;
          if ( !v1313 )
            v1314 = 0LL;
          v733 = 0LL;
          v1719 = v1314;
LABEL_1805:
          if ( v1213 < 0 )
            goto LABEL_1984;
          if ( v1526 <= 2 )
          {
LABEL_1794:
            v1213 = -1073741811;
            goto LABEL_1829;
          }
          v1315 = *(unsigned int **)&v1527[4];
          ii = *(void **)&v1527[4];
          do
          {
            v1316 = *v1315;
            v1213 = RtlULongLongAdd((unsigned __int64)v1315, 4LL, &ii);
            if ( v1213 < 0 )
              goto LABEL_1815;
            v1213 = RtlULongLongAdd((unsigned __int64)ii, v1316, &ii);
            if ( v1213 < 0 )
              goto LABEL_1815;
            v1315 = (unsigned int *)ii;
          }
          while ( (unsigned int)(v1318 + 1) < 2 );
          v1213 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
          if ( v1213 < 0 )
          {
LABEL_1815:
            v733 = 0LL;
            goto LABEL_1816;
          }
          v1320 = (unsigned int *)ii;
          v998 = v1319 == 0;
          v1304 = v1319;
          v733 = 0LL;
          if ( v998 )
            v1320 = 0LL;
          v1661 = v1304;
          v1721 = v1320;
LABEL_1816:
          if ( v1213 >= 0 )
          {
            LODWORD(dwBytes) = 4;
            v1213 = RtlUIntAdd(4u, v1317, &dwBytes);
            if ( v1213 < 0
              || (v1213 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1213 < 0)
              || (v1213 = RtlUIntAdd(dwBytes, v1321, &dwBytes), v1213 < 0)
              || (v1213 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1213 < 0) )
            {
              v1322 = v1617;
            }
            else
            {
              v1213 = RtlUIntAdd(dwBytes, v1304, &dwBytes);
              v1322 = v1617;
              if ( v1213 >= 0 )
                v1322 = dwBytes;
              v1617 = v1322;
            }
            if ( v1213 >= 0 )
            {
              if ( v1322 > 0x400000 )
              {
                v1213 = -2147418113;
                goto LABEL_1984;
              }
              v1534 = v1322;
LABEL_1829:
              if ( v1213 >= 0 )
              {
                v1323 = v1534;
                v1324 = (int)v733;
                v1325 = GetProcessHeap();
                v1326 = (unsigned int *)HeapAlloc(v1325, 8u, v1323);
                v733 = 0LL;
                if ( v1326 )
                {
                  v1327 = v1326;
                  v1530 = v1326;
                }
                else
                {
                  v1327 = (unsigned int *)v1530;
                  v1324 = -1073741801;
                }
                v1213 = v1324 | 0x10000000;
                if ( v1213 >= 0 )
                {
                  if ( !v1202 || !v1327 )
                  {
                    v1213 = -2147024809;
                    goto LABEL_1984;
                  }
                  v1763 = v1534;
                  v1761[0] = v1202;
                  v1762 = v1203;
                  v1761[1] = v1327;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1723)
                    && (v1328 = GetProcAddress(v1723, "NtQuerySystemInformation")) != 0LL )
                  {
                    v1331 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1328)(134LL, v1761);
                    v1330 = v1534;
                    v733 = 0LL;
                    v1213 = v1331 | 0x10000000;
                    if ( v1331 >= 0 )
                      v1330 = v1763;
                    v1534 = v1330;
                  }
                  else
                  {
                    v1329 = GetLastError();
                    v733 = 0LL;
                    v1213 = v1329;
                    if ( v1329 > 0 )
                      v1213 = (unsigned __int16)v1329 | 0x80070000;
                    if ( v1213 >= 0 )
                      v1213 = -2147467259;
                    v1330 = v1534;
                  }
                  if ( v1213 == -805306333 )
                  {
                    v1213 = -2147024774;
                    goto LABEL_1984;
                  }
                  if ( v1213 >= 0 )
                  {
                    v1332 = 0LL;
                    if ( v1330 < 4 )
                      goto LABEL_1851;
                    v1334 = *v1327;
                    v1335 = v1327 + 1;
                    if ( v1327 + 1 < v1327 )
                      goto LABEL_1906;
                    if ( v1330 - 4 >= (unsigned int)v1334 )
                    {
                      v1336 = (unsigned int *)((char *)v1335 + v1334);
                      v1533 = (char *)v1335 + v1334;
                      if ( (unsigned int *)((char *)v1335 + v1334) < v1335 || (unsigned int)v1334 >= 0xFFFFFFFC )
                        goto LABEL_1906;
                      if ( v1330 - ((_DWORD)v1334 + 4) >= 4 )
                      {
                        v1337 = *v1336;
                        v1338 = v1336 + 1;
                        if ( v1336 + 1 < v1336 )
                          goto LABEL_1906;
                        v1339 = v1334 + 8;
                        if ( (int)v1334 + 8 < (unsigned int)(v1334 + 4) )
                          goto LABEL_1906;
                        if ( v1330 - v1339 >= (unsigned int)v1337 )
                        {
                          v1340 = (unsigned int *)((char *)v1338 + v1337);
                          if ( (unsigned int *)((char *)v1338 + v1337) >= v1338 )
                          {
                            v1341 = v1337 + v1339;
                            if ( (unsigned int)v1337 + v1339 >= v1339 )
                            {
                              if ( v1330 - v1341 < 4 )
                                goto LABEL_1863;
                              v1342 = *v1340;
                              ii = v1340 + 1;
                              if ( v1340 + 1 >= v1340 )
                              {
                                v1343 = v1341 + 4;
                                if ( v1341 + 4 >= v1341 )
                                {
                                  if ( v1330 - v1343 < (unsigned int)v1342 )
                                    goto LABEL_1863;
                                  if ( (unsigned int)v1342 + v1343 >= v1343 )
                                  {
                                    if ( v1330 == (_DWORD)v1342 + v1343
                                      && (unsigned int)(v1334 + v1342 + v1337) + 12LL == v1330 )
                                    {
                                      v1344 = GetProcessHeap();
                                      v1345 = HeapAlloc(v1344, 8u, 0x30uLL);
                                      v733 = 0LL;
                                      v1346 = v1345;
                                      if ( !v1345 )
                                      {
                                        v1333 = -1073741801;
                                        goto LABEL_1895;
                                      }
                                      v1333 = 0;
                                      if ( v1530 == (LPVOID)-4LL )
                                      {
                                        *(_DWORD *)v1345 = 0;
                                        v1345[1] = 0LL;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v1345 = v1334;
                                        v1347 = GetProcessHeap();
                                        v1348 = HeapAlloc(v1347, 8u, v1334);
                                        v733 = 0LL;
                                        if ( !v1348 )
                                          goto LABEL_1875;
                                        v1346[1] = v1348;
                                        memcpy_0(v1348, (char *)v1530 + 4, v1334);
                                        v733 = 0LL;
                                      }
                                      v1349 = (char *)v1533 + 4;
                                      if ( v1533 == (void *)-4LL )
                                      {
                                        *((_DWORD *)v1346 + 4) = 0;
                                        v1346[3] = 0LL;
LABEL_1882:
                                        v1352 = ii;
                                        if ( ii )
                                        {
                                          *((_DWORD *)v1346 + 8) = v1342;
                                          v1353 = GetProcessHeap();
                                          v1354 = HeapAlloc(v1353, 8u, v1342);
                                          v733 = 0LL;
                                          if ( !v1354 )
                                            goto LABEL_1875;
                                          v1346[5] = v1354;
                                          v1333 = 0;
                                          memcpy_0(v1354, v1352, v1342);
                                          v733 = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v1346 + 8) = 0;
                                          v1346[5] = 0LL;
                                        }
                                        v1332 = v1346;
                                        v1346 = 0LL;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v1346 + 4) = v1337;
                                        v1350 = GetProcessHeap();
                                        v1351 = HeapAlloc(v1350, 8u, v1337);
                                        v733 = 0LL;
                                        if ( v1351 )
                                        {
                                          v1346[3] = v1351;
                                          v1333 = 0;
                                          memcpy_0(v1351, v1349, v1337);
                                          v733 = 0LL;
                                          goto LABEL_1882;
                                        }
LABEL_1875:
                                        v1333 = -1073741801;
                                      }
                                      if ( v1346 )
                                      {
                                        v1355 = (void *)v1346[1];
                                        if ( v1355 )
                                        {
                                          v1356 = GetProcessHeap();
                                          HeapFree(v1356, 0, v1355);
                                          v1346[1] = 0LL;
                                        }
                                        v1357 = (void *)v1346[3];
                                        if ( v1357 )
                                        {
                                          v1358 = GetProcessHeap();
                                          HeapFree(v1358, 0, v1357);
                                          v1346[3] = 0LL;
                                        }
                                        v1359 = (void *)v1346[5];
                                        if ( v1359 )
                                        {
                                          v1360 = GetProcessHeap();
                                          HeapFree(v1360, 0, v1359);
                                          v1346[5] = 0LL;
                                        }
                                        v1361 = GetProcessHeap();
                                        HeapFree(v1361, 0, v1346);
                                        v733 = 0LL;
                                      }
LABEL_1895:
                                      if ( v1333 >= 0 )
                                      {
                                        v1500 = (size_t)v1332;
                                        v1332 = 0LL;
                                      }
                                      if ( v1332 )
                                      {
                                        v1362 = (void *)v1332[1];
                                        if ( v1362 )
                                        {
                                          v1363 = GetProcessHeap();
                                          HeapFree(v1363, 0, v1362);
                                          v1332[1] = 0LL;
                                        }
                                        v1364 = (void *)v1332[3];
                                        if ( v1364 )
                                        {
                                          v1365 = GetProcessHeap();
                                          HeapFree(v1365, 0, v1364);
                                          v1332[3] = 0LL;
                                        }
                                        v1366 = (void *)v1332[5];
                                        if ( v1366 )
                                        {
                                          v1367 = GetProcessHeap();
                                          HeapFree(v1367, 0, v1366);
                                          v1332[5] = 0LL;
                                        }
                                        v1368 = GetProcessHeap();
                                        HeapFree(v1368, 0, v1332);
LABEL_1864:
                                        v733 = 0LL;
                                      }
LABEL_1907:
                                      v1213 = v1333 | 0x10000000;
                                      if ( v1213 < 0 )
                                        goto LABEL_1984;
                                      v1369 = 0LL;
                                      v1586 = 0LL;
                                      v1370 = 0;
                                      v1672 = 0LL;
                                      LODWORD(v1495) = 0;
                                      if ( !v1500
                                        || (v1371 = *(unsigned __int8 **)(v1500 + 8), (v1509 = v1371) == 0LL)
                                        || !*(_DWORD *)v1500 )
                                      {
                                        v1370 = -1073741811;
                                        goto LABEL_1949;
                                      }
                                      v1372 = *(unsigned int *)v1500;
                                      v1506 = 0;
                                      if ( v1372 )
                                      {
                                        v1373 = v1372 - 8;
                                        v1507 = v1373;
                                        v1374 = DirectUI::HAlloc((DirectUI *)v1373);
                                        v733 = 0LL;
                                        v1533 = v1374;
                                        v1376 = (DirectUI *)v1374;
                                        if ( v1374 )
                                        {
                                          v1377 = 0;
                                          v1498 = 0;
                                          v1378 = v1371;
                                          v1379 = v1376;
                                          v1380 = v1373 & 7;
                                          if ( (v1373 & 7) != 0 )
                                          {
                                            v1511 = -1;
                                            v1381 = 0;
                                            v1521 = 0;
                                            v1382 = 0;
                                            v1562 = 0;
                                            v1383 = 0;
                                            v1499 = 0;
                                            v1384 = 56;
                                            do
                                            {
                                              v1385 = *v1378;
                                              if ( v1383 >= 4 )
                                                v1381 |= v1385 << v1384;
                                              else
                                                v1382 |= v1385 << (v1384 - 32);
                                              ++v1378;
                                              ++v1383;
                                              v1384 -= 8;
                                            }
                                            while ( v1383 < v1380 );
                                            v1562 = v1381;
                                            v1499 = v1382;
                                            v1386 = v1382 ^ 0x9612A092;
                                            v1387 = v1381 ^ 0xEDC2E29B;
                                            v1521 = v1386;
                                            v1511 = v1381 ^ 0xEDC2E29B;
                                            v1388 = 0;
                                            if ( (v1373 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v1388 >= 4 )
                                                {
                                                  v1387 = __ROL4__(v1387, 8);
                                                  *(_BYTE *)v1379 = v1387;
                                                }
                                                else
                                                {
                                                  v1386 = __ROL4__(v1386, 8);
                                                  *(_BYTE *)v1379 = v1386;
                                                }
                                                v1379 = (DirectUI *)((char *)v1379 + 1);
                                                ++v1388;
                                              }
                                              while ( v1388 < v1380 );
                                              v1386 = v1521;
                                              v1387 = v1511;
                                            }
                                            v1375 = (unsigned int)(v1380 - 4);
                                            if ( v1380 - 4 > 0 )
                                            {
                                              v1389 = v1387 >> (8 * (4 - (v1380 - 4))) << (8 * (4 - (v1380 - 4)));
                                              goto LABEL_1931;
                                            }
                                            v1389 = 0;
                                            v1511 = 0;
                                            if ( (v1375 & 0x80000000) != 0LL )
                                            {
                                              v1375 = (unsigned int)(-8 * v1375);
                                              v1386 = v1386 >> v1375 << v1375;
                                              v1521 = v1386;
                                            }
                                          }
                                          else
                                          {
                                            v1499 = 0;
                                            v1389 = 0;
                                            v1386 = 0;
                                            v1521 = 0;
LABEL_1931:
                                            v1511 = v1389;
                                          }
                                          v1390 = v1373 >> 3;
                                          if ( v1373 >> 3 )
                                          {
                                            v1391 = v1499;
                                            v1392 = (char *)v1379 + 7;
                                            v1393 = v1562;
                                            v1394 = v1378 + 2;
                                            do
                                            {
                                              v1395 = *(v1394 - 1) | (*(v1394 - 2) << 8);
                                              v1396 = v1394[2] << 8;
                                              v1397 = *v1394;
                                              v1394 += 8;
                                              v1398 = *(v1394 - 7) | ((v1397 | (v1395 << 8)) << 8);
                                              v1399 = v1398 ^ v1386;
                                              v1400 = *(v1394 - 3) | ((*(v1394 - 4) | ((*(v1394 - 5) | v1396) << 8)) << 8);
                                              v1401 = v1399 ^ v1400 ^ v1389 ^ 0xA1FA10AF;
                                              v1402 = (__ROL4__(v1401, 10) + 3869 * __ROL4__(v1401 + 1510006862, 5)) ^ v1399;
                                              v1403 = (42495 * __ROR4__(v1402 + 67440413, 9) - __ROL4__(v1402, 2)) ^ v1401;
                                              v1404 = (8114 * (v1403 - 3869) - (v1403 >> 13)) ^ v1402;
                                              v1405 = (1029 * __ROL4__(v1404 ^ 0xA5FF, 6) - __ROL4__(v1404, 2)) ^ v1403;
                                              v1406 = (67440413 - (v1405 ^ 0xA5FF1FB2)) ^ v1404;
                                              v1407 = (42495 * (v1406 ^ 0xF1D)) ^ __ROR4__(v1406, 6) ^ v1405;
                                              v1408 = (__ROL4__(v1407, 2) + 8114 * __ROR4__(v1407 + 67440413, 15)) ^ v1406;
                                              v1409 = (1029 * __ROR4__(v1408 + 1510006862, 14) - __ROL4__(v1408, 8)) ^ v1407;
                                              v1410 = __ROR4__(v1409, 10) ^ (3869 * __ROR4__(v1409 ^ 0xA5FF1FB2, 12)) ^ v1408;
                                              v1411 = (v1410 >> 10) ^ (42495 * (v1410 ^ 0x405)) ^ v1409;
                                              v1412 = (1029 * (__ROR4__(~v1411, 5) + 8114)) ^ v1410;
                                              v1413 = v1412 ^ v1411 ^ 0xA1FA10AF;
                                              v1414 = (__ROR4__(v1413, 16) + 3869 * __ROL4__(v1413 - 1510006862, 13)) ^ v1412;
                                              v1415 = (42495 * __ROR4__(v1414 - 67440413, 6) - __ROR4__(v1414, 4)) ^ v1413;
                                              v1416 = (8114 * __ROR4__(67440413 - v1415, 8) - __ROR4__(v1415, 10)) ^ v1414;
                                              v1417 = (1029 * (v1416 ^ 0x1FB2) + __ROR4__(v1416, 11)) ^ v1415;
                                              v1418 = v1416 ^ (v1417 - 3869) ^ 0xA5FF1FB2;
                                              v1419 = (42495 * (v1416 ^ (v1417 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v1418, 7) ^ v1417;
                                              v1420 = ((v1419 >> 5) + 8114 * (v1419 ^ 0xA5FF)) ^ v1418;
                                              v1421 = (1029 * (v1420 ^ 0xF1D) - __ROR4__(v1420, 11)) ^ v1419;
                                              v1422 = (__ROL4__(v1421, 2) + 3869 * __ROR4__(v1421 + 1510006862, 9)) ^ v1420;
                                              v1423 = (v1422 >> 14) ^ (42495 * (v1422 ^ 0xF1D)) ^ v1421;
                                              v1511 = v1393 ^ v1423;
                                              v1393 = v1400;
                                              v1375 = v1391 ^ (8114 * __ROL4__(v1423 ^ 0x4050F1D, 5) - (v1423 >> 2));
                                              v1391 = v1398;
                                              v1521 = v1375 ^ v1422;
                                              *(v1392 - 4) = v1375 ^ v1422;
                                              v1521 = __ROR4__(v1521, 8);
                                              *v1392 = v1511;
                                              v1392 += 8;
                                              v1511 = __ROR4__(v1511, 8);
                                              *(v1392 - 13) = v1521;
                                              v1521 = __ROR4__(v1521, 8);
                                              *(v1392 - 9) = v1511;
                                              v1511 = __ROR4__(v1511, 8);
                                              *(v1392 - 14) = v1521;
                                              v1521 = __ROR4__(v1521, 8);
                                              *(v1392 - 10) = v1511;
                                              v1511 = __ROR4__(v1511, 8);
                                              *(v1392 - 15) = v1521;
                                              *(v1392 - 11) = v1511;
                                              v1386 = __ROR4__(v1521, 8);
                                              v1389 = __ROR4__(v1511, 8);
                                              v1521 = v1386;
                                              v1511 = v1389;
                                              --v1390;
                                            }
                                            while ( v1390 );
                                            v1377 = v1498;
                                            v1370 = (int)v1495;
                                            v1373 = v1507;
                                            v1376 = (DirectUI *)v1533;
                                          }
                                          v733 = 0LL;
                                          for ( mm = 0LL; mm < v1373; ++mm )
                                            v1377 ^= *((_BYTE *)v1376 + mm);
                                          if ( v1377 == *(_QWORD *)((char *)v1509 + v1373) )
                                          {
                                            v1425 = v1506;
                                            v1369 = v1376;
                                            v1586 = v1376;
                                            v1376 = 0LL;
                                            v1672 = v1373;
                                          }
                                          else
                                          {
                                            v1369 = v1586;
                                            v1425 = -1073425151;
                                          }
                                          if ( v1376 )
                                          {
                                            DirectUI::HFree(v1376, (void *)v1375);
                                            v1369 = v1586;
                                            v733 = 0LL;
                                          }
                                          if ( v1425 >= 0 )
                                          {
                                            v1539 = v1369;
                                            v1369 = 0LL;
                                            v1586 = 0LL;
                                            v1553 = v1672;
LABEL_1947:
                                            if ( v1369 )
                                            {
                                              v1426 = GetProcessHeap();
                                              HeapFree(v1426, 0, v1369);
                                              v733 = 0LL;
                                              v1586 = 0LL;
                                            }
LABEL_1949:
                                            v1213 = v1370 | 0x10000000;
                                            if ( v1213 < 0 )
                                              goto LABEL_1984;
                                            LODWORD(dwBytes) = 0;
                                            v1509 = v1539;
                                            if ( v1553 >= 4 )
                                            {
                                              v1506 = *(_DWORD *)v1539;
                                              v1428 = RtlULongLongAdd((unsigned __int64)v1539, 4LL, &v1509);
                                              if ( v1428 < 0 )
                                                goto LABEL_1983;
                                              v1428 = RtlUIntAdd(0, v1427, &dwBytes);
                                              if ( v1428 < 0 )
                                                goto LABEL_1983;
                                              if ( v1553 - (unsigned int)dwBytes >= v1430 )
                                              {
                                                v1431 = *(unsigned int *)v1509;
                                                v1428 = RtlULongLongAdd((unsigned __int64)v1509, v1429, &v1509);
                                                if ( v1428 < 0 )
                                                  goto LABEL_1983;
                                                v1428 = RtlUIntAdd(dwBytes, v1432, &dwBytes);
                                                if ( v1428 < 0 )
                                                  goto LABEL_1983;
                                                if ( v1553 - (unsigned int)dwBytes >= (unsigned int)v1431 )
                                                {
                                                  v1428 = RtlUIntAdd(dwBytes, v1431, &dwBytes);
                                                  if ( v1428 < 0 )
                                                    goto LABEL_1983;
                                                  v1435 = v1509;
                                                  if ( v1433 + (unsigned __int64)v1553 >= (unsigned __int64)v1509
                                                                                        + v1431
                                                    && v1553 + v1433 - (_QWORD)v1509 - v1431 < 8 )
                                                  {
                                                    v1436 = v1434;
                                                    v1428 = (int)v1434;
                                                    v1437 = (int)v1434;
                                                    if ( !v1509 )
                                                      goto LABEL_1972;
                                                    v1428 = RtlULongLongAdd(
                                                              (unsigned __int64)v1509,
                                                              (unsigned int)v1431,
                                                              &v1507);
                                                    if ( v1428 >= 0 )
                                                    {
                                                      v1439 = v1507;
                                                      if ( (unsigned __int64)v1435 < v1507 )
                                                      {
                                                        while ( 1 )
                                                        {
                                                          v1428 = RtlULongLongAdd((unsigned __int64)v1438, 4LL, &v1507);
                                                          if ( v1428 < 0 )
                                                            break;
                                                          if ( v1507 > v1441 )
                                                            goto LABEL_1975;
                                                          v1442 = RtlUIntAdd(4u, *v1440, &v1495);
                                                          v1428 = v1442;
                                                          if ( v1442 >= 0 )
                                                            v1444 = (unsigned int)v1495;
                                                          v1635 = v1444;
                                                          if ( v1442 < 0 )
                                                            break;
                                                          v1428 = RtlULongLongAdd(v1443, v1444, &v1533);
                                                          if ( v1428 < 0 )
                                                            break;
                                                          v1438 = v1533;
                                                          if ( (unsigned __int64)v1533 > v1439 )
                                                            goto LABEL_1975;
                                                          ++v1437;
                                                          if ( (unsigned __int64)v1533 >= v1439 )
                                                            goto LABEL_1971;
                                                        }
LABEL_1983:
                                                        v1213 = v1428 | 0x10000000;
                                                        v733 = 0LL;
                                                        goto LABEL_1984;
                                                      }
LABEL_1971:
                                                      if ( v1438 != (void *)v1439 )
                                                      {
LABEL_1975:
                                                        v1428 = -1073741811;
                                                        goto LABEL_1983;
                                                      }
LABEL_1972:
                                                      if ( (_DWORD)v1431 )
                                                      {
                                                        v1445 = GetProcessHeap();
                                                        v1436 = HeapAlloc(v1445, 8u, v1431);
                                                        if ( !v1436 )
                                                        {
                                                          v1428 = -1073741801;
                                                          goto LABEL_1980;
                                                        }
                                                        v1428 = 0;
                                                      }
                                                      if ( v1435 )
                                                        memcpy_0(v1436, v1435, v1431);
                                                      *(_QWORD *)&v1593[4] = v1436;
                                                      *(_DWORD *)v1593 = v1431;
                                                      v1592 = v1437;
                                                    }
LABEL_1980:
                                                    if ( v1428 < 0 || v1506 == v1592 )
                                                      goto LABEL_1983;
                                                  }
                                                }
                                              }
                                            }
                                            v1428 = -1073741762;
                                            goto LABEL_1983;
                                          }
                                        }
                                        else
                                        {
                                          v1369 = v1586;
                                        }
                                      }
                                      v1370 = -1073741823;
                                      goto LABEL_1947;
                                    }
LABEL_1863:
                                    v1333 = -1073741762;
                                    goto LABEL_1864;
                                  }
                                }
                              }
                            }
                          }
                          v733 = 0LL;
LABEL_1906:
                          v1333 = -1073741675;
                          goto LABEL_1907;
                        }
                      }
                    }
LABEL_1851:
                    v1333 = -1073741762;
                    goto LABEL_1907;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_1984:
  v1446 = v1531;
  if ( v1531 )
  {
    v1447 = GetProcessHeap();
    HeapFree(v1447, 0, v1446);
    v733 = 0LL;
  }
  v1448 = v1625;
  if ( v1625 )
  {
    v1449 = (void *)*((_QWORD *)v1625 + 1);
    if ( v1449 )
    {
      v1450 = GetProcessHeap();
      HeapFree(v1450, 0, v1449);
      v1448[1] = 0LL;
    }
    v1451 = (void *)v1448[3];
    if ( v1451 )
    {
      v1452 = GetProcessHeap();
      HeapFree(v1452, 0, v1451);
      v1448[3] = 0LL;
    }
    v1453 = (void *)v1448[5];
    if ( v1453 )
    {
      v1454 = GetProcessHeap();
      HeapFree(v1454, 0, v1453);
      v1448[5] = 0LL;
    }
    v1455 = GetProcessHeap();
    HeapFree(v1455, 0, v1448);
    v733 = 0LL;
    v1625 = 0LL;
  }
  v1456 = (void *)v1501;
  if ( v1501 )
  {
    v1457 = GetProcessHeap();
    HeapFree(v1457, 0, v1456);
    v733 = 0LL;
  }
  v1458 = v1530;
  if ( v1530 )
  {
    v1459 = GetProcessHeap();
    HeapFree(v1459, 0, v1458);
    v733 = 0LL;
  }
  v1460 = (_QWORD *)v1500;
  if ( v1500 )
  {
    v1461 = *(void **)(v1500 + 8);
    if ( v1461 )
    {
      v1462 = GetProcessHeap();
      HeapFree(v1462, 0, v1461);
      v1460[1] = 0LL;
    }
    v1463 = (void *)v1460[3];
    if ( v1463 )
    {
      v1464 = GetProcessHeap();
      HeapFree(v1464, 0, v1463);
      v1460[3] = 0LL;
    }
    v1465 = (void *)v1460[5];
    if ( v1465 )
    {
      v1466 = GetProcessHeap();
      HeapFree(v1466, 0, v1465);
      v1460[5] = 0LL;
    }
    v1467 = GetProcessHeap();
    HeapFree(v1467, 0, v1460);
    v733 = 0LL;
  }
  v1468 = v1539;
  if ( v1539 )
  {
    v1469 = GetProcessHeap();
    HeapFree(v1469, 0, v1468);
    v733 = 0LL;
  }
  if ( v1213 >= 0 && v1592 && (v1470 = *(unsigned int **)&v1593[4]) != 0LL )
  {
    v1533 = *(void **)&v1593[4];
    if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1593[4], 4LL, &v1533) >= 0 )
    {
      v1474 = (int *)v1533;
      v1740 = v1472;
      if ( !v1472 )
        v1474 = 0LL;
      v1770 = v1474;
      if ( v1472 == (_DWORD)v1473 )
      {
        v1559 = *v1474;
        v733 = 0LL;
        if ( v1559 >= 0 && v1471 > 1 )
        {
          for ( ii = v1470;
                (int)RtlULongLongAdd((unsigned __int64)v1470, v1473, &ii) >= 0
             && (int)RtlULongLongAdd((unsigned __int64)ii, *v1470, &ii) >= 0;
                v1470 = (unsigned int *)ii )
          {
            if ( v1475 != -1 )
            {
              if ( (int)RtlULongLongAdd((unsigned __int64)ii, v1473, &ii) >= 0 )
              {
                v1477 = ii;
                v1742 = v1476;
                if ( !v1476 )
                  v1477 = v733;
                v1772 = v1477;
                if ( v1476 == 8 )
                  v1771 = *v1477;
              }
              goto LABEL_2027;
            }
          }
        }
        goto LABEL_2027;
      }
    }
    v762 = v1496;
    v733 = 0LL;
    v763 = v1497;
  }
  else
  {
LABEL_2027:
    v762 = v1496;
    v763 = v1497;
  }
LABEL_2031:
  v1478 = *(void **)&v1527[4];
  *(_DWORD *)v1527 = (_DWORD)v733;
  v1526 = (unsigned int)v733;
  if ( *(_QWORD *)&v1527[4] )
  {
    v1479 = GetProcessHeap();
    HeapFree(v1479, 0, v1478);
    v733 = 0LL;
    *(_QWORD *)&v1527[4] = 0LL;
  }
  v1480 = *(void **)&v1593[4];
  *(_DWORD *)v1593 = (_DWORD)v733;
  v1592 = (int)v733;
  if ( *(_QWORD *)&v1593[4] )
  {
    v1481 = GetProcessHeap();
    HeapFree(v1481, 0, v1480);
    v733 = 0LL;
    *(_QWORD *)&v1593[4] = 0LL;
  }
  if ( v762 )
  {
    v1482 = GetProcessHeap();
    HeapFree(v1482, 0, v762);
    v733 = 0LL;
  }
  if ( v763 )
  {
    v1483 = GetProcessHeap();
    HeapFree(v1483, 0, v763);
    v733 = 0LL;
  }
LABEL_2039:
  v1484 = v1621;
  v1744 = v1619;
  v1629 = pcchLength;
  v1531 = v733;
LABEL_2041:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1531);
  if ( v13 >= 0 && v1484 == 4 )
    v1594 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1629);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1629);
  v1485 = v1623;
  if ( (v1623 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    v1486 = v1626;
    if ( v1596 )
      *((_BYTE *)v1626 + 552) = 1;
    if ( v1594 )
      *((_BYTE *)v1486 + 553) = 1;
  }
  v1487 = v1626;
  if ( (v1485 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)v1626 + 225) + 1172LL) = 1;
  *((_BYTE *)v1487 + 554) = 0;
  if ( *((_BYTE *)v1487 + 552) || *((_BYTE *)v1487 + 553) || *(_DWORD *)(*((_QWORD *)v1487 + 225) + 1172LL) )
    *((_BYTE *)v1487 + 554) = 1;
  if ( *((_DWORD *)v1487 + 459) && (unsigned int)SHWindowsPolicy(&POLID_DenyUserDecryption) )
  {
    *((_BYTE *)v1487 + 552) = 0;
    *(_DWORD *)(*((_QWORD *)v1487 + 225) + 1172LL) = 0;
  }
  if ( v1610 )
  {
    LoadStringW(g_hinst, 0x2201u, FileName, 261);
  }
  else
  {
    LoadStringW(g_hinst, 0x2203u, Buffer, 261);
    StringCchPrintfW(FileName, 261LL, Buffer, String1);
  }
  SetDlgItemTextW(*((HWND *)v1487 + 2), 13059, FileName);
  if ( v1574 )
  {
    LoadStringW(g_hinst, 0x2202u, Buffer, 261);
    StringCchPrintfW(FileName, 261LL, Buffer, v1775);
    StringCchCopyW((char *)v1487 + 24, 260LL, (char *)v1775);
  }
  else
  {
    LoadStringW(g_hinst, 0x2205u, FileName, 261);
  }
  SetDlgItemTextWithToolTip(*((HWND *)v1487 + 2));
  if ( *((_DWORD *)v1487 + 454) == 2 )
    SendDlgItemMessageW(*((HWND *)v1487 + 2), 13075, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1487 + 2), 13075, *((_DWORD *)v1487 + 461));
  if ( *((_DWORD *)v1487 + 455) == 2 )
    SendDlgItemMessageW(*((HWND *)v1487 + 2), 13076, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1487 + 2), 13076, *((_DWORD *)v1487 + 462));
  if ( (v1558 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*((HWND *)v1487 + 2), 13076);
    EnableWindow(DlgItem, 0);
  }
  v1489 = (HWND)*((_QWORD *)v1487 + 2);
  if ( *((_BYTE *)v1487 + 554) )
  {
    v1490 = GetDlgItem(v1489, 13077);
    DestroyWindow(v1490);
  }
  else
  {
    v1491 = GetDlgItem(v1489, 13154);
    DestroyWindow(v1491);
    if ( *((_DWORD *)v1487 + 456) == 2 )
      SendDlgItemMessageW(*((HWND *)v1487 + 2), 13077, 0xF4u, 6uLL, 0LL);
    CheckDlgButton(*((HWND *)v1487 + 2), 13077, *((_DWORD *)v1487 + 463));
  }
  CFilePropSheetPage::_UpdateSizeField(v1487, 0LL);
  return 1LL;
}
