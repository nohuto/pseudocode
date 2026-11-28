/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x180390520
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18036B3C0 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18039A800 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x1803A8A50 (FileSystem_AddPages.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x180069B00 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180069B0C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180069B38 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x180069B64 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     PathIsShortcut @ 0x1802A282C (PathIsShortcut.c)
 *     HIDA_ILClone @ 0x1802DFA70 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x1802E3928 (GetVolumeFlags.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x18039C2DC (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     HIDA_FillFindData @ 0x1803A8C40 (HIDA_FillFindData.c)
 *     HIDA_GetCount @ 0x1804F1F38 (HIDA_GetCount.c)
 */

__int64 __fastcall CFilePropSheetPage::InitCommonPrsht(CFilePropSheetPage *this)
{
  __int64 v1; // rax
  _OWORD *v3; // rax
  _OWORD *v4; // rcx
  __int64 v5; // rdx
  __int128 v6; // xmm1
  struct _ITEMIDLIST_ABSOLUTE *v7; // rax
  unsigned int v8; // r8d
  HLOCAL v9; // rax
  void *v10; // r12
  int v11; // edi
  int v12; // esi
  void *v13; // r14
  HANDLE ProcessHeap; // rax
  void *v15; // r15
  size_t v16; // r14
  HANDLE v17; // rax
  void *v18; // r13
  unsigned int v19; // r12d
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  unsigned int v23; // r11d
  int v24; // r10d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // r10d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // r10d
  int v31; // eax
  size_t v32; // rdx
  unsigned int v33; // r11d
  int v34; // r10d
  int v35; // eax
  unsigned int v36; // r11d
  int v37; // r10d
  int v38; // eax
  unsigned int v39; // r11d
  int v40; // r10d
  int v41; // eax
  unsigned int v42; // ebx
  HANDLE v43; // rax
  size_t v44; // rdx
  LPVOID v45; // r9
  unsigned int v46; // r11d
  unsigned int *v47; // r9
  _DWORD *v48; // rcx
  int v49; // eax
  int v50; // edx
  int *v51; // r9
  unsigned __int64 v52; // r9
  unsigned int v53; // r10d
  int v54; // r11d
  _DWORD *v55; // r9
  void *v56; // rcx
  __int64 v57; // r13
  int v58; // eax
  int v59; // edx
  int *v60; // r9
  int v61; // eax
  __int64 v62; // rcx
  unsigned __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  unsigned int *v66; // r9
  void *v67; // rcx
  int v68; // eax
  int v69; // edx
  int *v70; // r9
  int v71; // eax
  unsigned __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  _DWORD *v75; // r9
  void *v76; // rbx
  HANDLE v77; // rax
  void *v78; // rbx
  HANDLE v79; // rax
  HANDLE v80; // rax
  HANDLE v81; // rax
  void *v82; // r15
  void *v83; // r14
  HANDLE v84; // rax
  void *v85; // r12
  size_t v86; // r14
  HANDLE v87; // rax
  void *v88; // r13
  unsigned int v89; // r15d
  unsigned int v90; // r10d
  int v91; // eax
  unsigned int v92; // r10d
  int v93; // r11d
  int v94; // eax
  unsigned int v95; // r10d
  int v96; // r11d
  int v97; // eax
  int v98; // r11d
  unsigned int v99; // ebx
  HANDLE v100; // rax
  LPVOID v101; // r9
  int v102; // eax
  _DWORD *v103; // r9
  _DWORD *v104; // rdx
  _QWORD *v105; // rax
  int v106; // eax
  int v107; // edx
  int v108; // ebx
  int *v109; // r9
  int v110; // eax
  unsigned __int64 v111; // r9
  unsigned int v112; // r10d
  _DWORD *v113; // r9
  __int64 v114; // r11
  void *v115; // rcx
  int v116; // eax
  int v117; // edx
  int *v118; // r9
  int v119; // eax
  unsigned __int64 v120; // r9
  unsigned int v121; // r10d
  int v122; // r11d
  _DWORD *v123; // r9
  _DWORD *v124; // rcx
  int v125; // eax
  int v126; // edx
  int *v127; // r9
  int v128; // eax
  unsigned __int64 v129; // r9
  unsigned int v130; // r10d
  int v131; // r11d
  _DWORD *v132; // r9
  _DWORD *v133; // rcx
  int v134; // eax
  unsigned int v135; // ecx
  int v136; // r10d
  int v137; // eax
  unsigned int v138; // r10d
  int v139; // r9d
  int v140; // eax
  int v141; // r9d
  int v142; // eax
  int v143; // r9d
  int v144; // eax
  int v145; // r9d
  int v146; // eax
  int v147; // r9d
  int v148; // eax
  unsigned __int8 *v149; // r13
  unsigned int v150; // r15d
  int v151; // r12d
  int v152; // edi
  unsigned int v153; // eax
  unsigned int v154; // ebx
  HANDLE v155; // rax
  unsigned __int8 *v156; // rbx
  __int64 v157; // rdx
  size_t v158; // rcx
  HANDLE v159; // rax
  _QWORD *v160; // r14
  int v161; // edi
  unsigned __int64 v162; // rdi
  _BYTE *v163; // r12
  unsigned __int8 v164; // dl
  unsigned __int64 mm; // rcx
  int v166; // ebx
  unsigned __int8 *v167; // r10
  _BYTE *v168; // r11
  unsigned int v169; // r8d
  int v170; // r13d
  int v171; // r9d
  int v172; // r15d
  int v173; // ebx
  char v174; // r8
  int v175; // eax
  int v176; // eax
  unsigned int v177; // ebx
  int v178; // eax
  unsigned __int64 v179; // r15
  int v180; // esi
  _BYTE *v181; // r14
  unsigned __int8 *v182; // r12
  int v183; // r11d
  int v184; // r10d
  int v185; // eax
  int v186; // r11d
  int v187; // r10d
  int v188; // ebx
  unsigned int v189; // r9d
  int v190; // ebx
  int v191; // r9d
  int v192; // ebx
  unsigned int v193; // r9d
  int v194; // ebx
  int v195; // r9d
  int v196; // ebx
  int v197; // r9d
  int v198; // ebx
  int v199; // r9d
  unsigned int v200; // ebx
  unsigned int v201; // r9d
  int v202; // ebx
  int v203; // r9d
  int v204; // ebx
  int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  unsigned int v210; // ebx
  int v211; // r9d
  unsigned int v212; // edi
  HANDLE v213; // rax
  _QWORD *v214; // rbx
  HANDLE v215; // rax
  void *v216; // rax
  HANDLE v217; // rax
  _OWORD *v218; // rax
  HANDLE v219; // rax
  _QWORD *v220; // rax
  void *v221; // r15
  HANDLE v222; // rax
  void *v223; // r15
  HANDLE v224; // rax
  void *v225; // r15
  HANDLE v226; // rax
  HANDLE v227; // rax
  void *v228; // rbx
  HANDLE v229; // rax
  void *v230; // rbx
  HANDLE v231; // rax
  void *v232; // rbx
  HANDLE v233; // rax
  void *v234; // rbx
  HANDLE v235; // rax
  HANDLE v236; // rax
  const void **v237; // r14
  int v238; // edi
  int v239; // eax
  unsigned int v240; // ebx
  HANDLE v241; // rax
  _DWORD *v242; // rbx
  SIZE_T v243; // rcx
  SIZE_T v244; // rcx
  HANDLE v245; // rax
  int v246; // eax
  int v247; // ecx
  unsigned int v248; // eax
  int v249; // eax
  unsigned int v250; // r9d
  unsigned int *v251; // rcx
  unsigned int v252; // r14d
  int v253; // r10d
  int v254; // r10d
  SIZE_T v255; // rax
  unsigned int *v256; // rcx
  unsigned int v257; // r14d
  int v258; // r10d
  int v259; // r9d
  int v260; // r10d
  SIZE_T v261; // rax
  int v262; // ebx
  int v263; // r11d
  unsigned int v264; // eax
  unsigned int v265; // ebx
  int v266; // edi
  HANDLE v267; // rax
  unsigned int *v268; // rax
  unsigned int *v269; // rbx
  bool v270; // sf
  unsigned int v271; // edx
  FARPROC v272; // rax
  int v273; // eax
  _QWORD *v274; // r14
  int v275; // edi
  SIZE_T v276; // r13
  unsigned int *v277; // rcx
  int v278; // edi
  unsigned int *v279; // r8
  SIZE_T v280; // r12
  unsigned int *v281; // r9
  unsigned int v282; // r8d
  unsigned int *v283; // rcx
  unsigned int v284; // r9d
  SIZE_T v285; // r15
  unsigned int v286; // ecx
  HANDLE v287; // rax
  _QWORD *v288; // rbx
  HANDLE v289; // rax
  void *v290; // rcx
  const void *v291; // r13
  HANDLE v292; // rax
  void *v293; // rax
  void *v294; // r12
  HANDLE v295; // rax
  void *v296; // rax
  void *v297; // r15
  HANDLE v298; // rax
  void *v299; // r15
  HANDLE v300; // rax
  void *v301; // r15
  HANDLE v302; // rax
  HANDLE v303; // rax
  void *v304; // rbx
  HANDLE v305; // rax
  void *v306; // rbx
  HANDLE v307; // rax
  void *v308; // rbx
  HANDLE v309; // rax
  HANDLE v310; // rax
  unsigned __int8 *v311; // r14
  unsigned __int64 v312; // r15
  void *v313; // rdx
  DirectUI *v314; // r12
  unsigned __int64 v315; // rax
  unsigned __int8 *v316; // r9
  DirectUI *v317; // r10
  int v318; // r14d
  int v319; // ebx
  int v320; // r8d
  int v321; // r13d
  char v322; // r11
  int v323; // eax
  int v324; // eax
  unsigned int v325; // r14d
  int v326; // eax
  unsigned __int64 v327; // r13
  int v328; // esi
  _BYTE *v329; // r12
  unsigned __int8 *v330; // r15
  int v331; // r11d
  int v332; // r10d
  int v333; // eax
  unsigned int v334; // r11d
  int v335; // ebx
  int v336; // r10d
  unsigned int v337; // r14d
  int v338; // ebx
  unsigned int v339; // r14d
  int v340; // ebx
  int v341; // r14d
  unsigned int v342; // ebx
  int v343; // r14d
  int v344; // ebx
  int v345; // r14d
  unsigned int v346; // ebx
  int v347; // r14d
  int v348; // ebx
  unsigned int v349; // r9d
  int v350; // ebx
  int v351; // r9d
  int v352; // ebx
  int v353; // r9d
  unsigned int v354; // r8d
  int v355; // r9d
  int v356; // r8d
  int v357; // r9d
  unsigned int v358; // r8d
  int v359; // r9d
  unsigned int v360; // ecx
  DirectUI *v361; // rbx
  int v362; // r14d
  HANDLE v363; // rax
  int v364; // edx
  int v365; // edi
  __int64 v366; // rdx
  unsigned int v367; // r10d
  SIZE_T v368; // r15
  int v369; // edx
  __int64 v370; // r9
  const void *v371; // rbx
  void *v372; // r12
  int v373; // r13d
  SIZE_T v374; // r9
  SIZE_T v375; // r11
  int *v376; // r9
  size_t v377; // r11
  int v378; // eax
  unsigned __int64 v379; // r9
  unsigned int v380; // r10d
  HANDLE v381; // rax
  void *v382; // rbx
  HANDLE v383; // rax
  _QWORD *v384; // r14
  void *v385; // rbx
  HANDLE v386; // rax
  void *v387; // rbx
  HANDLE v388; // rax
  void *v389; // rbx
  HANDLE v390; // rax
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  _QWORD *v396; // r14
  void *v397; // rbx
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  int v406; // r9d
  int *v407; // rax
  SIZE_T v408; // rcx
  unsigned int v409; // r10d
  int v410; // r9d
  int v411; // r9d
  _QWORD *v412; // rax
  SIZE_T v413; // rcx
  unsigned int v414; // r10d
  int v415; // r9d
  int v416; // r9d
  _DWORD *v417; // rax
  SIZE_T v418; // rcx
  unsigned int v419; // r10d
  int v420; // r9d
  int v421; // r10d
  const void *v422; // rbx
  SIZE_T v423; // rcx
  unsigned int v424; // r11d
  int v425; // r9d
  int v426; // r9d
  _DWORD *v427; // rax
  unsigned int *v428; // rcx
  unsigned int v429; // r14d
  unsigned int v430; // r10d
  unsigned int v431; // r11d
  int v432; // r9d
  int v433; // r9d
  _DWORD *v434; // rax
  int v435; // ecx
  int *v436; // r9
  unsigned __int64 v437; // r9
  int v438; // r10d
  int v439; // ebx
  _DWORD *v440; // r9
  void *v441; // rcx
  int *v442; // r9
  unsigned __int64 v443; // r9
  int v444; // r10d
  int v445; // ebx
  unsigned int *v446; // r9
  void *v447; // rcx
  int *v448; // r9
  unsigned __int64 v449; // r9
  int v450; // r10d
  int v451; // eax
  _DWORD *v452; // r9
  _QWORD *v453; // rcx
  unsigned int v454; // ecx
  unsigned int v455; // r9d
  unsigned __int8 *v456; // rbx
  unsigned int v457; // r12d
  int v458; // r13d
  int v459; // r14d
  unsigned int v460; // eax
  unsigned int v461; // ebx
  HANDLE v462; // rax
  _DWORD *v463; // rbx
  __int64 v464; // rdx
  SIZE_T v465; // rcx
  HANDLE v466; // rax
  int v467; // r14d
  _QWORD *v468; // r15
  int v469; // r14d
  unsigned __int64 v470; // r14
  _BYTE *v471; // r13
  unsigned __int8 v472; // dl
  unsigned __int64 ii; // rcx
  unsigned __int8 *v474; // r10
  int v475; // ebx
  _BYTE *v476; // r11
  unsigned int v477; // r8d
  int v478; // r9d
  int v479; // r12d
  int v480; // ebx
  char v481; // r8
  int v482; // eax
  int v483; // ecx
  int v484; // eax
  unsigned int v485; // ebx
  int v486; // eax
  unsigned __int64 v487; // r12
  int v488; // esi
  _BYTE *v489; // r13
  int v490; // r15d
  unsigned __int8 *v491; // r14
  int v492; // r11d
  int v493; // r10d
  int v494; // eax
  int v495; // r11d
  int v496; // r10d
  int v497; // ebx
  unsigned int v498; // r9d
  int v499; // ebx
  int v500; // r9d
  int v501; // ebx
  unsigned int v502; // r9d
  int v503; // ebx
  int v504; // r9d
  int v505; // ebx
  int v506; // r9d
  int v507; // ebx
  int v508; // r9d
  unsigned int v509; // ebx
  unsigned int v510; // r9d
  int v511; // ebx
  int v512; // r9d
  int v513; // ebx
  int v514; // r9d
  int v515; // ebx
  int v516; // r9d
  int v517; // ebx
  int v518; // r9d
  unsigned int v519; // ebx
  int v520; // r9d
  unsigned int v521; // r14d
  HANDLE v522; // rax
  _QWORD *v523; // rbx
  HANDLE v524; // rax
  void *v525; // rax
  HANDLE v526; // rax
  _OWORD *v527; // rax
  HANDLE v528; // rax
  _QWORD *v529; // rax
  void *v530; // r12
  HANDLE v531; // rax
  void *v532; // r12
  HANDLE v533; // rax
  void *v534; // r12
  HANDLE v535; // rax
  HANDLE v536; // rax
  void *v537; // rbx
  HANDLE v538; // rax
  void *v539; // rbx
  HANDLE v540; // rax
  void *v541; // rbx
  HANDLE v542; // rax
  void *v543; // rbx
  HANDLE v544; // rax
  HANDLE v545; // rax
  const void **v546; // r15
  int v547; // r14d
  unsigned int v548; // eax
  unsigned int v549; // ebx
  HANDLE v550; // rax
  _DWORD *v551; // rbx
  void *v552; // rcx
  void *v553; // rcx
  HANDLE v554; // rax
  int v555; // ebx
  int v556; // eax
  int v557; // ecx
  unsigned int v558; // eax
  int v559; // eax
  unsigned int v560; // r9d
  int v561; // r11d
  unsigned int v562; // ebx
  int v563; // r14d
  HANDLE v564; // rax
  unsigned int *v565; // rax
  unsigned int *v566; // rbx
  unsigned int *v567; // rcx
  unsigned int v568; // r15d
  int v569; // r10d
  int v570; // r10d
  SIZE_T v571; // rax
  unsigned int *v572; // rcx
  unsigned int v573; // r15d
  int v574; // r9d
  int v575; // r10d
  int v576; // r10d
  SIZE_T v577; // rax
  int v578; // ecx
  int v579; // r11d
  int v580; // eax
  unsigned int v581; // eax
  _QWORD *v582; // r15
  signed int v583; // eax
  unsigned int v584; // edx
  FARPROC v585; // rax
  int v586; // eax
  int v587; // r14d
  SIZE_T v588; // r13
  unsigned int *v589; // rcx
  unsigned int *v590; // r8
  size_t v591; // r9
  unsigned int *v592; // r10
  unsigned int v593; // r8d
  unsigned int *v594; // rcx
  unsigned int v595; // r10d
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
  void *v627; // rax
  void *v628; // rdx
  DirectUI *v629; // r13
  unsigned __int8 *v630; // r9
  _BYTE *v631; // r10
  int v632; // r15d
  int v633; // ebx
  int v634; // r8d
  char v635; // r11
  int v636; // eax
  int v637; // ecx
  unsigned int v638; // r15d
  int v639; // eax
  int v640; // eax
  size_t v641; // rax
  _BYTE *v642; // r12
  int v643; // r13d
  unsigned __int8 *v644; // r14
  size_t v645; // rsi
  int v646; // r11d
  int v647; // r10d
  int v648; // eax
  int v649; // r11d
  int v650; // ebx
  unsigned int v651; // r10d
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
  int v675; // ecx
  size_t kk; // rax
  int v677; // r15d
  HANDLE v678; // rax
  int v679; // edx
  int v680; // r14d
  __int64 v681; // rdx
  unsigned int v682; // r10d
  SIZE_T v683; // r12
  int v684; // edx
  __int64 v685; // r9
  void *v686; // r11
  const void *v687; // rbx
  void *v688; // r13
  size_t v689; // r9
  SIZE_T v690; // r11
  int *v691; // r9
  SIZE_T v692; // r11
  int v693; // eax
  unsigned __int64 v694; // r9
  unsigned int v695; // r10d
  HANDLE v696; // rax
  void *v697; // r15
  HANDLE v698; // rax
  _QWORD *v699; // r15
  void *v700; // rbx
  HANDLE v701; // rax
  void *v702; // rbx
  HANDLE v703; // rax
  void *v704; // rbx
  HANDLE v705; // rax
  HANDLE v706; // rax
  void *v707; // rbx
  HANDLE v708; // rax
  void *v709; // rbx
  HANDLE v710; // rax
  _QWORD *v711; // r15
  void *v712; // rbx
  HANDLE v713; // rax
  void *v714; // rbx
  HANDLE v715; // rax
  void *v716; // rbx
  HANDLE v717; // rax
  HANDLE v718; // rax
  void *v719; // rbx
  HANDLE v720; // rax
  unsigned int *v721; // rbx
  int v722; // r9d
  unsigned int v723; // r10d
  int *v724; // r11
  int *v725; // rax
  int v726; // r9d
  int v727; // r9d
  _QWORD *v728; // r11
  _QWORD *v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  HANDLE v734; // rax
  HANDLE v735; // rax
  int v736; // ebx
  HLOCAL v737; // rax
  void *v738; // r15
  void *v739; // r13
  HANDLE v740; // rax
  void *v741; // rax
  void *v742; // r14
  int *v743; // rcx
  size_t v744; // rdi
  HANDLE v745; // rax
  void *v746; // rax
  void *v747; // r12
  unsigned int v748; // r15d
  int v749; // eax
  int v750; // r10d
  int v751; // eax
  unsigned int v752; // r11d
  int v753; // eax
  int v754; // r10d
  int v755; // eax
  unsigned int v756; // r11d
  int v757; // r9d
  int v758; // eax
  int v759; // r10d
  int v760; // eax
  unsigned int v761; // r11d
  int v762; // r9d
  int v763; // eax
  int v764; // r10d
  int v765; // eax
  size_t v766; // rdx
  int v767; // r9d
  unsigned int v768; // r11d
  void *v769; // rbx
  HANDLE v770; // rax
  void *v771; // rbx
  HANDLE v772; // rax
  HANDLE v773; // rax
  HANDLE v774; // rax
  void *v775; // r14
  void *v776; // r13
  HANDLE v777; // rax
  void *v778; // rax
  void *v779; // r15
  size_t v780; // rdi
  HANDLE v781; // rax
  void *v782; // rax
  void *v783; // r12
  unsigned int v784; // r14d
  unsigned int v785; // r11d
  int v786; // eax
  unsigned int v787; // r11d
  int v788; // r9d
  int v789; // eax
  unsigned int v790; // r11d
  int v791; // r9d
  int v792; // eax
  int v793; // r9d
  unsigned int v794; // ebx
  HANDLE v795; // rax
  LPVOID v796; // rax
  __int64 v797; // r11
  int v798; // eax
  _DWORD *v799; // r9
  _DWORD *v800; // rdx
  int v801; // eax
  int v802; // r10d
  int v803; // eax
  unsigned int v804; // r11d
  int v805; // eax
  int v806; // r10d
  int v807; // eax
  unsigned int v808; // r11d
  int v809; // r9d
  int v810; // eax
  int v811; // r10d
  int v812; // eax
  int v813; // r9d
  unsigned int v814; // ebx
  HANDLE v815; // rax
  LPVOID v816; // rax
  size_t v817; // rdx
  _DWORD *v818; // r9
  int v819; // r11d
  _DWORD *v820; // rcx
  int v821; // edx
  __int64 v822; // rdi
  int v823; // eax
  int *v824; // r9
  int v825; // eax
  __int64 v826; // rcx
  unsigned __int64 v827; // r9
  unsigned int v828; // r10d
  int v829; // r11d
  _DWORD *v830; // r9
  void *v831; // rcx
  int v832; // eax
  unsigned int *v833; // r12
  int *v834; // r9
  int v835; // eax
  unsigned __int64 v836; // r9
  unsigned int v837; // r10d
  int v838; // r11d
  unsigned int *v839; // r9
  void *v840; // rcx
  int v841; // eax
  int *v842; // r9
  int v843; // eax
  unsigned __int64 v844; // r9
  unsigned int v845; // r10d
  int v846; // r11d
  _DWORD *v847; // r9
  _QWORD *v848; // rax
  int v849; // eax
  int v850; // edx
  int v851; // ebx
  int *v852; // r9
  int v853; // eax
  unsigned __int64 v854; // r9
  unsigned int v855; // r10d
  _DWORD *v856; // r9
  __int64 v857; // r11
  void *v858; // rcx
  int v859; // eax
  int v860; // edx
  int *v861; // r9
  int v862; // eax
  unsigned __int64 v863; // r9
  unsigned int v864; // r10d
  int v865; // r11d
  _DWORD *v866; // r9
  _DWORD *v867; // rcx
  int v868; // eax
  int v869; // edx
  int *v870; // r9
  int v871; // eax
  unsigned __int64 v872; // r9
  unsigned int v873; // r10d
  int v874; // r11d
  _DWORD *v875; // r9
  _DWORD *v876; // rcx
  int v877; // eax
  unsigned int v878; // ecx
  int v879; // r10d
  int v880; // eax
  unsigned int v881; // r10d
  int v882; // r9d
  int v883; // eax
  int v884; // r9d
  int v885; // eax
  int v886; // r9d
  int v887; // eax
  int v888; // r9d
  int v889; // eax
  int v890; // r9d
  int v891; // eax
  unsigned __int8 *v892; // r13
  unsigned int v893; // r14d
  int v894; // r15d
  int v895; // esi
  unsigned int v896; // eax
  unsigned int v897; // ebx
  HANDLE v898; // rax
  char *v899; // rax
  char *v900; // rbx
  __int64 v901; // rdx
  void *v902; // rcx
  HANDLE v903; // rax
  _QWORD *v904; // rdi
  int v905; // esi
  unsigned __int64 v906; // rsi
  _BYTE *v907; // rax
  char *v908; // r15
  unsigned __int8 v909; // dl
  unsigned __int64 i; // rcx
  unsigned int v911; // r8d
  int v912; // ebx
  unsigned __int8 *v913; // r10
  _BYTE *v914; // r11
  int v915; // r12d
  int v916; // r13d
  int v917; // r9d
  int v918; // ebx
  char v919; // r8
  int v920; // eax
  unsigned int v921; // ebx
  int v922; // eax
  int v923; // eax
  unsigned __int64 v924; // r14
  _BYTE *v925; // rdi
  unsigned __int8 *v926; // r15
  int v927; // r11d
  int v928; // r10d
  int v929; // eax
  int v930; // r11d
  int v931; // r10d
  int v932; // ebx
  unsigned int v933; // r9d
  int v934; // ebx
  int v935; // r9d
  int v936; // ebx
  unsigned int v937; // r9d
  int v938; // ebx
  int v939; // r9d
  int v940; // ebx
  int v941; // r9d
  int v942; // ebx
  int v943; // r9d
  unsigned int v944; // ebx
  unsigned int v945; // r9d
  int v946; // ebx
  int v947; // r9d
  int v948; // ebx
  int v949; // r9d
  int v950; // ebx
  int v951; // r9d
  int v952; // ebx
  int v953; // r9d
  unsigned int v954; // ebx
  int v955; // r9d
  unsigned int v956; // esi
  HANDLE v957; // rax
  _DWORD *v958; // rax
  _DWORD *v959; // rbx
  HANDLE v960; // rax
  void *v961; // rax
  HANDLE v962; // rax
  _OWORD *v963; // rax
  HANDLE v964; // rax
  _QWORD *v965; // rax
  void *v966; // r14
  HANDLE v967; // rax
  void *v968; // r14
  HANDLE v969; // rax
  void *v970; // r14
  HANDLE v971; // rax
  HANDLE v972; // rax
  void *v973; // rbx
  HANDLE v974; // rax
  void *v975; // rbx
  HANDLE v976; // rax
  void *v977; // rbx
  HANDLE v978; // rax
  void *v979; // rbx
  HANDLE v980; // rax
  HANDLE v981; // rax
  const void **v982; // rdi
  int v983; // esi
  unsigned int v984; // eax
  unsigned int v985; // ebx
  HANDLE v986; // rax
  _DWORD *v987; // rax
  void *v988; // rbx
  SIZE_T v989; // rcx
  SIZE_T v990; // rcx
  HANDLE v991; // rax
  int v992; // ebx
  int v993; // eax
  int v994; // ecx
  unsigned int v995; // eax
  int v996; // eax
  unsigned int v997; // r9d
  unsigned int *v998; // rcx
  unsigned int v999; // edi
  int v1000; // r10d
  int v1001; // r10d
  SIZE_T v1002; // rax
  unsigned int *v1003; // rcx
  unsigned int v1004; // edi
  int v1005; // r9d
  int v1006; // r10d
  int v1007; // r10d
  SIZE_T v1008; // rax
  int v1009; // r11d
  unsigned int v1010; // eax
  unsigned int v1011; // ebx
  int v1012; // esi
  HANDLE v1013; // rax
  unsigned int *v1014; // rax
  signed int LastError; // eax
  unsigned int v1016; // edx
  FARPROC ProcAddress; // rax
  int v1018; // eax
  _QWORD *v1019; // rdi
  int v1020; // esi
  SIZE_T v1021; // r15
  unsigned int *v1022; // r8
  SIZE_T v1023; // r12
  unsigned int *v1024; // r9
  unsigned int v1025; // r8d
  unsigned int *v1026; // rcx
  unsigned int v1027; // r9d
  SIZE_T v1028; // r14
  unsigned int v1029; // ecx
  HANDLE v1030; // rax
  _QWORD *v1031; // rbx
  HANDLE v1032; // rax
  void *v1033; // rax
  void *v1034; // r15
  HANDLE v1035; // rax
  void *v1036; // rax
  const void *v1037; // r15
  HANDLE v1038; // rax
  void *v1039; // rax
  void *v1040; // r14
  HANDLE v1041; // rax
  void *v1042; // r14
  HANDLE v1043; // rax
  void *v1044; // r14
  HANDLE v1045; // rax
  HANDLE v1046; // rax
  void *v1047; // rbx
  HANDLE v1048; // rax
  void *v1049; // rbx
  HANDLE v1050; // rax
  void *v1051; // rbx
  HANDLE v1052; // rax
  HANDLE v1053; // rax
  int v1054; // esi
  SIZE_T v1055; // rdi
  unsigned __int64 v1056; // r14
  void *v1057; // rax
  void *v1058; // rdx
  DirectUI *v1059; // r15
  unsigned __int8 *v1060; // r9
  _BYTE *v1061; // r10
  int v1062; // r8d
  int v1063; // edi
  int v1064; // ebx
  char v1065; // r11
  int v1066; // eax
  int v1067; // eax
  unsigned int v1068; // ebx
  unsigned int v1069; // edi
  int v1070; // eax
  int v1071; // edi
  unsigned __int64 v1072; // r12
  _BYTE *v1073; // r15
  unsigned __int8 *v1074; // r14
  int v1075; // r11d
  int v1076; // r10d
  int v1077; // eax
  unsigned int v1078; // r11d
  int v1079; // ebx
  int v1080; // r10d
  unsigned int v1081; // edi
  int v1082; // ebx
  unsigned int v1083; // edi
  int v1084; // ebx
  int v1085; // edi
  unsigned int v1086; // ebx
  int v1087; // edi
  int v1088; // ebx
  int v1089; // edi
  unsigned int v1090; // ebx
  int v1091; // edi
  int v1092; // ebx
  unsigned int v1093; // r9d
  int v1094; // ebx
  int v1095; // r9d
  int v1096; // ebx
  int v1097; // r9d
  unsigned int v1098; // r8d
  int v1099; // r9d
  int v1100; // r8d
  int v1101; // r9d
  unsigned int v1102; // r8d
  int v1103; // r9d
  unsigned int v1104; // ecx
  unsigned __int64 j; // rax
  DirectUI *v1106; // rbx
  int v1107; // edi
  HANDLE v1108; // rax
  int v1109; // r13d
  int v1110; // edx
  int v1111; // esi
  __int64 v1112; // rdx
  unsigned int v1113; // r11d
  SIZE_T v1114; // r14
  int v1115; // edx
  __int64 v1116; // r9
  unsigned int v1117; // r10d
  void *v1118; // rbx
  unsigned __int64 v1119; // r15
  unsigned int v1120; // r12d
  void *v1121; // r9
  SIZE_T v1122; // r11
  int *v1123; // r9
  SIZE_T v1124; // r11
  int v1125; // eax
  unsigned __int64 v1126; // r9
  unsigned int v1127; // r10d
  HANDLE v1128; // rax
  void *v1129; // rbx
  HANDLE v1130; // rax
  _QWORD *v1131; // rdi
  void *v1132; // rbx
  HANDLE v1133; // rax
  void *v1134; // rbx
  HANDLE v1135; // rax
  void *v1136; // rbx
  HANDLE v1137; // rax
  HANDLE v1138; // rax
  void *v1139; // rbx
  HANDLE v1140; // rax
  void *v1141; // rbx
  HANDLE v1142; // rax
  _QWORD *v1143; // rdi
  void *v1144; // rbx
  HANDLE v1145; // rax
  void *v1146; // rbx
  HANDLE v1147; // rax
  void *v1148; // rbx
  HANDLE v1149; // rax
  HANDLE v1150; // rax
  void *v1151; // rbx
  HANDLE v1152; // rax
  int v1153; // r9d
  int *v1154; // rax
  SIZE_T v1155; // rcx
  unsigned int v1156; // r10d
  int v1157; // r9d
  int v1158; // r9d
  _QWORD *v1159; // rax
  SIZE_T v1160; // rcx
  unsigned int v1161; // r10d
  int v1162; // r9d
  int v1163; // r9d
  _DWORD *v1164; // rax
  SIZE_T v1165; // rcx
  unsigned int v1166; // r10d
  int v1167; // r9d
  int v1168; // r10d
  const void *v1169; // rbx
  SIZE_T v1170; // rcx
  unsigned int v1171; // r11d
  int v1172; // r9d
  int v1173; // r9d
  _DWORD *v1174; // rax
  unsigned int *v1175; // rcx
  unsigned int v1176; // edi
  unsigned int v1177; // r10d
  unsigned int v1178; // r11d
  int v1179; // r9d
  int v1180; // r9d
  _DWORD *v1181; // rax
  int v1182; // ecx
  void *v1183; // rbx
  HANDLE v1184; // rax
  void *v1185; // rbx
  HANDLE v1186; // rax
  HANDLE v1187; // rax
  HANDLE v1188; // rax
  int v1189; // ebx
  int *v1190; // r9
  unsigned __int64 v1191; // r9
  int v1192; // r10d
  int v1193; // ebx
  _DWORD *v1194; // r9
  void *v1195; // rcx
  unsigned int *v1196; // r12
  __int64 v1197; // r11
  int *v1198; // r9
  unsigned __int64 v1199; // r9
  int v1200; // r10d
  int v1201; // ebx
  unsigned int *v1202; // r9
  void *v1203; // rcx
  int *v1204; // r9
  unsigned __int64 v1205; // r9
  int v1206; // r10d
  int v1207; // eax
  _DWORD *v1208; // r9
  _QWORD *v1209; // rcx
  unsigned int v1210; // ecx
  unsigned int v1211; // r9d
  size_t v1212; // rbx
  unsigned int v1213; // r15d
  int v1214; // r13d
  int v1215; // edi
  __int64 *v1216; // r9
  unsigned int v1217; // eax
  unsigned int v1218; // ebx
  HANDLE v1219; // rax
  char *v1220; // rax
  char *v1221; // rbx
  __int64 v1222; // rdx
  void *v1223; // rcx
  HANDLE v1224; // rax
  int v1225; // edi
  _QWORD *v1226; // r14
  int v1227; // edi
  void *v1228; // r15
  unsigned __int64 v1229; // rdi
  _BYTE *v1230; // rax
  char *v1231; // r12
  unsigned __int8 v1232; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v1234; // r11
  int v1235; // ebx
  _BYTE *v1236; // r10
  unsigned int v1237; // r8d
  int v1238; // r13d
  int v1239; // r9d
  int v1240; // ebx
  char v1241; // r8
  int v1242; // eax
  unsigned int v1243; // ebx
  int v1244; // eax
  int v1245; // eax
  unsigned __int64 v1246; // r15
  int v1247; // r14d
  _BYTE *v1248; // r12
  unsigned __int8 *v1249; // rdi
  int v1250; // r11d
  int v1251; // r10d
  int v1252; // eax
  int v1253; // r11d
  int v1254; // r10d
  int v1255; // ebx
  unsigned int v1256; // r9d
  int v1257; // ebx
  int v1258; // r9d
  int v1259; // ebx
  unsigned int v1260; // r9d
  int v1261; // ebx
  int v1262; // r9d
  int v1263; // ebx
  int v1264; // r9d
  int v1265; // ebx
  int v1266; // r9d
  unsigned int v1267; // ebx
  unsigned int v1268; // r9d
  int v1269; // ebx
  int v1270; // r9d
  int v1271; // ebx
  int v1272; // r9d
  int v1273; // ebx
  int v1274; // r9d
  int v1275; // ebx
  int v1276; // r9d
  unsigned int v1277; // ebx
  int v1278; // r9d
  unsigned int v1279; // edi
  HANDLE v1280; // rax
  _DWORD *v1281; // rax
  _DWORD *v1282; // rbx
  HANDLE v1283; // rax
  void *v1284; // rax
  HANDLE v1285; // rax
  _OWORD *v1286; // rax
  HANDLE v1287; // rax
  _QWORD *v1288; // rax
  void *v1289; // r15
  HANDLE v1290; // rax
  void *v1291; // r15
  HANDLE v1292; // rax
  HANDLE v1293; // rax
  HANDLE v1294; // rax
  void *v1295; // rbx
  HANDLE v1296; // rax
  void *v1297; // rbx
  HANDLE v1298; // rax
  void *v1299; // rbx
  HANDLE v1300; // rax
  void *v1301; // rbx
  HANDLE v1302; // rax
  HANDLE v1303; // rax
  const void **v1304; // r14
  int v1305; // edi
  int v1306; // r9d
  int v1307; // r9d
  unsigned int v1308; // eax
  unsigned int v1309; // ebx
  HANDLE v1310; // rax
  _DWORD *v1311; // rax
  void *v1312; // rbx
  SIZE_T v1313; // rcx
  SIZE_T v1314; // rcx
  HANDLE v1315; // rax
  int v1316; // ebx
  int v1317; // eax
  int v1318; // ecx
  unsigned int v1319; // eax
  int v1320; // eax
  unsigned int v1321; // r9d
  unsigned int *v1322; // rcx
  unsigned int v1323; // r14d
  int v1324; // r10d
  int v1325; // r10d
  SIZE_T v1326; // rax
  unsigned int *v1327; // rcx
  unsigned int v1328; // r14d
  int v1329; // r9d
  int v1330; // r10d
  int v1331; // r10d
  SIZE_T v1332; // rax
  int v1333; // ecx
  int v1334; // r11d
  unsigned int v1335; // eax
  unsigned int v1336; // ebx
  int v1337; // edi
  HANDLE v1338; // rax
  unsigned int *v1339; // rax
  signed int v1340; // eax
  unsigned int v1341; // edx
  FARPROC v1342; // rax
  int v1343; // eax
  _QWORD *v1344; // r14
  int v1345; // edi
  SIZE_T v1346; // r13
  unsigned int *v1347; // rcx
  unsigned int *v1348; // r9
  SIZE_T v1349; // r12
  unsigned int *v1350; // rcx
  unsigned int v1351; // r9d
  unsigned int *v1352; // r10
  unsigned int v1353; // r8d
  SIZE_T v1354; // r15
  unsigned int v1355; // ecx
  HANDLE v1356; // rax
  _QWORD *v1357; // rbx
  HANDLE v1358; // rax
  void *v1359; // rcx
  char *v1360; // r13
  HANDLE v1361; // rax
  void *v1362; // rax
  const void *v1363; // r12
  HANDLE v1364; // rax
  void *v1365; // rax
  void *v1366; // r15
  HANDLE v1367; // rax
  void *v1368; // r15
  HANDLE v1369; // rax
  HANDLE v1370; // rax
  HANDLE v1371; // rax
  void *v1372; // rbx
  HANDLE v1373; // rax
  void *v1374; // rbx
  HANDLE v1375; // rax
  void *v1376; // rbx
  HANDLE v1377; // rax
  HANDLE v1378; // rax
  DirectUI *v1379; // rbx
  int v1380; // edi
  SIZE_T v1381; // r14
  unsigned __int64 v1382; // r15
  void *v1383; // rax
  unsigned __int64 v1384; // rdx
  DirectUI *v1385; // r12
  unsigned __int8 *v1386; // r10
  _BYTE *v1387; // r9
  int v1388; // r13d
  int v1389; // r8d
  unsigned int v1390; // r14d
  int v1391; // r11d
  char v1392; // bl
  int v1393; // eax
  unsigned int v1394; // r14d
  unsigned int v1395; // ebx
  int v1396; // eax
  int v1397; // eax
  int v1398; // r14d
  unsigned __int64 v1399; // rax
  unsigned int v1400; // edi
  _BYTE *v1401; // r12
  unsigned __int8 *v1402; // r15
  unsigned __int64 v1403; // rdx
  int v1404; // r11d
  int v1405; // r10d
  int v1406; // eax
  int v1407; // r11d
  int v1408; // ebx
  int v1409; // r10d
  unsigned int v1410; // r14d
  int v1411; // ebx
  unsigned int v1412; // r14d
  int v1413; // ebx
  int v1414; // r14d
  unsigned int v1415; // ebx
  int v1416; // r14d
  int v1417; // ebx
  int v1418; // r14d
  unsigned int v1419; // ebx
  int v1420; // r14d
  int v1421; // ebx
  unsigned int v1422; // r9d
  int v1423; // ebx
  int v1424; // r9d
  int v1425; // ebx
  int v1426; // r9d
  unsigned int v1427; // r8d
  int v1428; // r9d
  int v1429; // r8d
  int v1430; // r9d
  unsigned int v1431; // r8d
  int v1432; // r9d
  int v1433; // ecx
  unsigned __int64 n; // rax
  int v1435; // r14d
  HANDLE v1436; // rax
  int v1437; // edx
  int v1438; // edi
  __int64 v1439; // rdx
  unsigned int v1440; // r11d
  SIZE_T v1441; // r15
  int v1442; // edx
  __int64 v1443; // r9
  unsigned int v1444; // r10d
  void *v1445; // rbx
  unsigned __int64 v1446; // r12
  unsigned int v1447; // r13d
  void *v1448; // r9
  SIZE_T v1449; // r11
  int *v1450; // r9
  SIZE_T v1451; // r11
  int v1452; // eax
  unsigned __int64 v1453; // r9
  unsigned int v1454; // r10d
  HANDLE v1455; // rax
  void *v1456; // r14
  HANDLE v1457; // rax
  _QWORD *v1458; // r14
  void *v1459; // rbx
  HANDLE v1460; // rax
  void *v1461; // rbx
  HANDLE v1462; // rax
  void *v1463; // rbx
  HANDLE v1464; // rax
  HANDLE v1465; // rax
  void *v1466; // rbx
  HANDLE v1467; // rax
  void *v1468; // rbx
  HANDLE v1469; // rax
  _QWORD *v1470; // r14
  void *v1471; // rbx
  HANDLE v1472; // rax
  void *v1473; // rbx
  HANDLE v1474; // rax
  void *v1475; // rbx
  HANDLE v1476; // rax
  HANDLE v1477; // rax
  void *v1478; // rbx
  HANDLE v1479; // rax
  unsigned int *v1480; // rbx
  unsigned int v1481; // r9d
  int v1482; // r10d
  __int64 v1483; // r11
  int *v1484; // rax
  int v1485; // r9d
  int v1486; // r9d
  _QWORD *v1487; // rax
  char v1488; // bl
  DWORD v1489; // eax
  CFilePropSheetPage *v1490; // rcx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v1493; // [rsp+40h] [rbp-C8h] BYREF
  void *v1494; // [rsp+48h] [rbp-C0h]
  SIZE_T jj; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T m; // [rsp+58h] [rbp-B0h] BYREF
  size_t v1497; // [rsp+60h] [rbp-A8h] BYREF
  size_t v1498; // [rsp+68h] [rbp-A0h] BYREF
  int v1499; // [rsp+70h] [rbp-98h]
  int v1500; // [rsp+74h] [rbp-94h]
  unsigned int v1501; // [rsp+78h] [rbp-90h]
  _BYTE v1502[12]; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v1503; // [rsp+88h] [rbp-80h]
  _BYTE v1504[12]; // [rsp+8Ch] [rbp-7Ch] BYREF
  void *v1505; // [rsp+98h] [rbp-70h] BYREF
  void *v1506; // [rsp+A0h] [rbp-68h] BYREF
  int v1507; // [rsp+A8h] [rbp-60h]
  int v1508; // [rsp+ACh] [rbp-5Ch]
  int v1509; // [rsp+B0h] [rbp-58h]
  int v1510; // [rsp+B4h] [rbp-54h]
  SIZE_T v1511; // [rsp+B8h] [rbp-50h] BYREF
  void *v1512; // [rsp+C0h] [rbp-48h] BYREF
  int v1513; // [rsp+C8h] [rbp-40h]
  int v1514; // [rsp+CCh] [rbp-3Ch]
  int v1515; // [rsp+D0h] [rbp-38h]
  int v1516; // [rsp+D4h] [rbp-34h]
  int v1517; // [rsp+D8h] [rbp-30h]
  int v1518; // [rsp+DCh] [rbp-2Ch]
  int v1519; // [rsp+E0h] [rbp-28h]
  int v1520; // [rsp+E4h] [rbp-24h]
  int v1521; // [rsp+E8h] [rbp-20h]
  unsigned int v1522; // [rsp+ECh] [rbp-1Ch]
  unsigned int v1523; // [rsp+F0h] [rbp-18h]
  unsigned int v1524; // [rsp+F4h] [rbp-14h]
  unsigned int v1525; // [rsp+F8h] [rbp-10h]
  _BYTE v1526[12]; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v1527; // [rsp+108h] [rbp+0h]
  _BYTE v1528[12]; // [rsp+10Ch] [rbp+4h] BYREF
  LPVOID v1529; // [rsp+118h] [rbp+10h] BYREF
  size_t pcchLength; // [rsp+120h] [rbp+18h] BYREF
  void *v1531; // [rsp+128h] [rbp+20h] BYREF
  unsigned int v1532; // [rsp+130h] [rbp+28h]
  unsigned int v1533; // [rsp+134h] [rbp+2Ch]
  unsigned int v1534; // [rsp+138h] [rbp+30h]
  unsigned int v1535; // [rsp+13Ch] [rbp+34h]
  int v1536; // [rsp+140h] [rbp+38h]
  int v1537; // [rsp+144h] [rbp+3Ch]
  LPVOID v1538; // [rsp+148h] [rbp+40h]
  LPVOID v1539; // [rsp+150h] [rbp+48h]
  unsigned int v1540; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v1541; // [rsp+15Ch] [rbp+54h] BYREF
  int v1542; // [rsp+160h] [rbp+58h]
  unsigned int v1543; // [rsp+164h] [rbp+5Ch] BYREF
  unsigned int v1544; // [rsp+168h] [rbp+60h] BYREF
  int v1545; // [rsp+16Ch] [rbp+64h]
  unsigned int v1546; // [rsp+170h] [rbp+68h] BYREF
  unsigned int v1547; // [rsp+174h] [rbp+6Ch]
  int v1548; // [rsp+178h] [rbp+70h]
  unsigned int v1549; // [rsp+17Ch] [rbp+74h]
  unsigned int v1550; // [rsp+180h] [rbp+78h]
  unsigned int v1551; // [rsp+184h] [rbp+7Ch]
  int v1552; // [rsp+188h] [rbp+80h]
  _BYTE lpMem[12]; // [rsp+18Ch] [rbp+84h] BYREF
  unsigned int v1554; // [rsp+198h] [rbp+90h]
  _BYTE v1555[12]; // [rsp+19Ch] [rbp+94h] BYREF
  int v1556; // [rsp+1A8h] [rbp+A0h]
  int v1557; // [rsp+1ACh] [rbp+A4h]
  int v1558; // [rsp+1B0h] [rbp+A8h]
  unsigned int v1559; // [rsp+1B4h] [rbp+ACh] BYREF
  int v1560; // [rsp+1B8h] [rbp+B0h]
  int v1561; // [rsp+1BCh] [rbp+B4h]
  int v1562; // [rsp+1C0h] [rbp+B8h]
  int v1563; // [rsp+1C4h] [rbp+BCh]
  int v1564; // [rsp+1C8h] [rbp+C0h]
  int v1565; // [rsp+1CCh] [rbp+C4h]
  int v1566; // [rsp+1D0h] [rbp+C8h]
  int v1567; // [rsp+1D4h] [rbp+CCh]
  int v1568; // [rsp+1D8h] [rbp+D0h]
  unsigned int v1569; // [rsp+1DCh] [rbp+D4h] BYREF
  int v1570; // [rsp+1E0h] [rbp+D8h]
  int v1571; // [rsp+1E4h] [rbp+DCh]
  unsigned int v1572; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned int v1573; // [rsp+1ECh] [rbp+E4h]
  unsigned int v1574; // [rsp+1F0h] [rbp+E8h]
  unsigned int v1575; // [rsp+1F4h] [rbp+ECh]
  int v1576; // [rsp+1F8h] [rbp+F0h]
  int v1577; // [rsp+1FCh] [rbp+F4h]
  int v1578; // [rsp+200h] [rbp+F8h]
  int v1579; // [rsp+204h] [rbp+FCh]
  unsigned int v1580; // [rsp+208h] [rbp+100h] BYREF
  int v1581; // [rsp+20Ch] [rbp+104h]
  int v1582; // [rsp+210h] [rbp+108h]
  int v1583; // [rsp+214h] [rbp+10Ch]
  DirectUI *v1584; // [rsp+218h] [rbp+110h]
  DirectUI *v1585; // [rsp+220h] [rbp+118h]
  DirectUI *v1586; // [rsp+228h] [rbp+120h]
  DirectUI *v1587; // [rsp+230h] [rbp+128h]
  int v1588; // [rsp+238h] [rbp+130h]
  _BYTE v1589[12]; // [rsp+23Ch] [rbp+134h] BYREF
  unsigned int v1590; // [rsp+248h] [rbp+140h]
  _BYTE v1591[12]; // [rsp+24Ch] [rbp+144h] BYREF
  unsigned int v1592; // [rsp+258h] [rbp+150h]
  unsigned int v1593; // [rsp+25Ch] [rbp+154h]
  int v1594; // [rsp+260h] [rbp+158h]
  int v1595; // [rsp+264h] [rbp+15Ch]
  int v1596; // [rsp+268h] [rbp+160h] BYREF
  int v1597; // [rsp+270h] [rbp+168h] BYREF
  unsigned int v1598; // [rsp+278h] [rbp+170h] BYREF
  unsigned int v1599; // [rsp+27Ch] [rbp+174h]
  unsigned int v1600; // [rsp+280h] [rbp+178h]
  int v1601; // [rsp+284h] [rbp+17Ch]
  unsigned int v1602; // [rsp+288h] [rbp+180h] BYREF
  int v1603; // [rsp+290h] [rbp+188h] BYREF
  unsigned int v1604; // [rsp+298h] [rbp+190h] BYREF
  unsigned int v1605; // [rsp+29Ch] [rbp+194h]
  unsigned int v1606; // [rsp+2A0h] [rbp+198h]
  unsigned int v1607; // [rsp+2A4h] [rbp+19Ch]
  unsigned int v1608; // [rsp+2A8h] [rbp+1A0h]
  int v1609; // [rsp+2ACh] [rbp+1A4h]
  int v1610; // [rsp+2B0h] [rbp+1A8h] BYREF
  int v1611; // [rsp+2B8h] [rbp+1B0h] BYREF
  int v1612; // [rsp+2C0h] [rbp+1B8h] BYREF
  unsigned int v1613; // [rsp+2C8h] [rbp+1C0h] BYREF
  unsigned int v1614; // [rsp+2CCh] [rbp+1C4h]
  unsigned int v1615; // [rsp+2D0h] [rbp+1C8h]
  int v1616; // [rsp+2D4h] [rbp+1CCh]
  int v1617; // [rsp+2D8h] [rbp+1D0h] BYREF
  int v1618; // [rsp+2E0h] [rbp+1D8h] BYREF
  LPVOID v1619; // [rsp+2E8h] [rbp+1E0h]
  LPVOID v1620; // [rsp+2F0h] [rbp+1E8h]
  CFilePropSheetPage *v1621; // [rsp+2F8h] [rbp+1F0h]
  LPVOID v1622; // [rsp+300h] [rbp+1F8h]
  LPVOID v1623; // [rsp+308h] [rbp+200h]
  int v1624; // [rsp+310h] [rbp+208h]
  int v1625; // [rsp+314h] [rbp+20Ch]
  int v1626; // [rsp+318h] [rbp+210h]
  int v1627; // [rsp+31Ch] [rbp+214h]
  int v1628; // [rsp+320h] [rbp+218h]
  int v1629; // [rsp+324h] [rbp+21Ch]
  unsigned int v1630; // [rsp+328h] [rbp+220h]
  int VolumeFlags; // [rsp+32Ch] [rbp+224h]
  int v1632; // [rsp+330h] [rbp+228h]
  int v1633; // [rsp+334h] [rbp+22Ch]
  unsigned int v1634; // [rsp+338h] [rbp+230h]
  int v1635; // [rsp+33Ch] [rbp+234h]
  int v1636; // [rsp+340h] [rbp+238h]
  int v1637; // [rsp+344h] [rbp+23Ch]
  int v1638; // [rsp+348h] [rbp+240h]
  int v1639; // [rsp+34Ch] [rbp+244h]
  int v1640; // [rsp+350h] [rbp+248h]
  int v1641; // [rsp+354h] [rbp+24Ch]
  int v1642; // [rsp+358h] [rbp+250h]
  int v1643; // [rsp+35Ch] [rbp+254h]
  int v1644; // [rsp+360h] [rbp+258h]
  int v1645; // [rsp+364h] [rbp+25Ch]
  int v1646; // [rsp+368h] [rbp+260h]
  LPVOID v1647; // [rsp+370h] [rbp+268h]
  int v1648; // [rsp+378h] [rbp+270h]
  int v1649; // [rsp+37Ch] [rbp+274h]
  unsigned int v1650; // [rsp+380h] [rbp+278h]
  LPVOID v1651; // [rsp+388h] [rbp+280h]
  void *v1652; // [rsp+390h] [rbp+288h] BYREF
  LPVOID v1653; // [rsp+398h] [rbp+290h]
  LPVOID v1654; // [rsp+3A0h] [rbp+298h]
  size_t v1655; // [rsp+3A8h] [rbp+2A0h] BYREF
  int v1656; // [rsp+3B0h] [rbp+2A8h]
  int v1657; // [rsp+3B4h] [rbp+2ACh]
  unsigned int v1658; // [rsp+3B8h] [rbp+2B0h]
  int v1659; // [rsp+3BCh] [rbp+2B4h]
  int v1660; // [rsp+3C0h] [rbp+2B8h]
  int v1661; // [rsp+3C4h] [rbp+2BCh]
  int v1662; // [rsp+3C8h] [rbp+2C0h]
  int v1663; // [rsp+3CCh] [rbp+2C4h]
  int v1664; // [rsp+3D0h] [rbp+2C8h]
  int v1665; // [rsp+3D4h] [rbp+2CCh]
  int v1666; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int64 v1667; // [rsp+3E0h] [rbp+2D8h]
  unsigned __int64 v1668; // [rsp+3E8h] [rbp+2E0h]
  size_t v1669; // [rsp+3F0h] [rbp+2E8h]
  size_t v1670; // [rsp+3F8h] [rbp+2F0h]
  unsigned __int64 v1671; // [rsp+400h] [rbp+2F8h] BYREF
  unsigned __int64 v1672; // [rsp+408h] [rbp+300h]
  size_t v1673; // [rsp+410h] [rbp+308h]
  unsigned __int64 v1674; // [rsp+418h] [rbp+310h]
  size_t v1675; // [rsp+420h] [rbp+318h]
  size_t v1676; // [rsp+428h] [rbp+320h]
  unsigned __int64 v1677; // [rsp+430h] [rbp+328h] BYREF
  unsigned __int64 v1678; // [rsp+438h] [rbp+330h]
  unsigned __int64 v1679; // [rsp+440h] [rbp+338h]
  unsigned __int64 v1680; // [rsp+448h] [rbp+340h]
  size_t v1681; // [rsp+450h] [rbp+348h]
  size_t v1682; // [rsp+458h] [rbp+350h]
  unsigned __int64 v1683; // [rsp+460h] [rbp+358h] BYREF
  size_t Size; // [rsp+468h] [rbp+360h]
  size_t v1685; // [rsp+470h] [rbp+368h]
  unsigned __int64 v1686; // [rsp+478h] [rbp+370h] BYREF
  unsigned __int64 v1687; // [rsp+480h] [rbp+378h]
  unsigned __int64 v1688; // [rsp+488h] [rbp+380h]
  __int64 *v1689; // [rsp+490h] [rbp+388h]
  __int64 v1690; // [rsp+498h] [rbp+390h]
  _OWORD *v1691; // [rsp+4A0h] [rbp+398h]
  __int64 v1692; // [rsp+4A8h] [rbp+3A0h]
  SIZE_T v1693; // [rsp+4B0h] [rbp+3A8h]
  SIZE_T v1694; // [rsp+4B8h] [rbp+3B0h]
  HMODULE phModule; // [rsp+4C0h] [rbp+3B8h] BYREF
  int *v1696; // [rsp+4C8h] [rbp+3C0h]
  _QWORD *v1697; // [rsp+4D0h] [rbp+3C8h]
  _DWORD *v1698; // [rsp+4D8h] [rbp+3D0h]
  const void *v1699; // [rsp+4E0h] [rbp+3D8h]
  _DWORD *v1700; // [rsp+4E8h] [rbp+3E0h]
  _DWORD *v1701; // [rsp+4F0h] [rbp+3E8h]
  __int64 v1702; // [rsp+4F8h] [rbp+3F0h]
  void *v1703; // [rsp+500h] [rbp+3F8h]
  void *v1704; // [rsp+508h] [rbp+400h]
  unsigned __int64 v1705; // [rsp+510h] [rbp+408h]
  unsigned int v1706; // [rsp+518h] [rbp+410h]
  SIZE_T v1707; // [rsp+520h] [rbp+418h]
  __int64 *v1708; // [rsp+528h] [rbp+420h]
  __int64 v1709; // [rsp+530h] [rbp+428h]
  _OWORD *v1710; // [rsp+538h] [rbp+430h]
  __int64 v1711; // [rsp+540h] [rbp+438h]
  SIZE_T v1712; // [rsp+548h] [rbp+440h]
  SIZE_T v1713; // [rsp+550h] [rbp+448h]
  HMODULE hModule; // [rsp+558h] [rbp+450h] BYREF
  void *v1715; // [rsp+560h] [rbp+458h]
  void *v1716; // [rsp+568h] [rbp+460h]
  SIZE_T v1717; // [rsp+570h] [rbp+468h]
  __int64 *v1718; // [rsp+578h] [rbp+470h]
  __int64 v1719; // [rsp+580h] [rbp+478h]
  _OWORD *v1720; // [rsp+588h] [rbp+480h]
  __int64 v1721; // [rsp+590h] [rbp+488h]
  SIZE_T v1722; // [rsp+598h] [rbp+490h]
  SIZE_T v1723; // [rsp+5A0h] [rbp+498h]
  HMODULE v1724; // [rsp+5A8h] [rbp+4A0h] BYREF
  int *v1725; // [rsp+5B0h] [rbp+4A8h]
  _QWORD *v1726; // [rsp+5B8h] [rbp+4B0h]
  _DWORD *v1727; // [rsp+5C0h] [rbp+4B8h]
  const void *v1728; // [rsp+5C8h] [rbp+4C0h]
  _DWORD *v1729; // [rsp+5D0h] [rbp+4C8h]
  _DWORD *v1730; // [rsp+5D8h] [rbp+4D0h]
  __int64 v1731; // [rsp+5E0h] [rbp+4D8h]
  void *v1732; // [rsp+5E8h] [rbp+4E0h]
  void *v1733; // [rsp+5F0h] [rbp+4E8h]
  unsigned __int64 v1734; // [rsp+5F8h] [rbp+4F0h]
  SIZE_T v1735; // [rsp+600h] [rbp+4F8h]
  __int64 *v1736; // [rsp+608h] [rbp+500h]
  __int64 v1737; // [rsp+610h] [rbp+508h]
  __int64 *v1738; // [rsp+618h] [rbp+510h]
  __int64 v1739; // [rsp+620h] [rbp+518h]
  SIZE_T v1740; // [rsp+628h] [rbp+520h]
  SIZE_T v1741; // [rsp+630h] [rbp+528h]
  HMODULE v1742; // [rsp+638h] [rbp+530h] BYREF
  int v1743; // [rsp+640h] [rbp+538h]
  int v1744; // [rsp+644h] [rbp+53Ch]
  unsigned int v1745; // [rsp+648h] [rbp+540h]
  int v1746; // [rsp+64Ch] [rbp+544h]
  int v1747; // [rsp+650h] [rbp+548h]
  void *Src; // [rsp+658h] [rbp+550h]
  void *v1749; // [rsp+660h] [rbp+558h]
  SIZE_T v1750; // [rsp+668h] [rbp+560h]
  _QWORD v1751[2]; // [rsp+670h] [rbp+568h] BYREF
  int v1752; // [rsp+680h] [rbp+578h]
  unsigned __int64 v1753; // [rsp+684h] [rbp+57Ch]
  _QWORD v1754[2]; // [rsp+690h] [rbp+588h] BYREF
  int v1755; // [rsp+6A0h] [rbp+598h]
  unsigned __int64 v1756; // [rsp+6A4h] [rbp+59Ch]
  _QWORD v1757[2]; // [rsp+6B0h] [rbp+5A8h] BYREF
  int v1758; // [rsp+6C0h] [rbp+5B8h]
  unsigned __int64 v1759; // [rsp+6C4h] [rbp+5BCh]
  _QWORD v1760[2]; // [rsp+6D0h] [rbp+5C8h] BYREF
  int v1761; // [rsp+6E0h] [rbp+5D8h]
  unsigned int v1762; // [rsp+6E4h] [rbp+5DCh]
  int v1763; // [rsp+6E8h] [rbp+5E0h]
  __int64 v1764; // [rsp+6F0h] [rbp+5E8h]
  int *v1765; // [rsp+6F8h] [rbp+5F0h]
  _QWORD *v1766; // [rsp+700h] [rbp+5F8h]
  __int64 v1767; // [rsp+708h] [rbp+600h]
  int *v1768; // [rsp+710h] [rbp+608h]
  _QWORD *v1769; // [rsp+718h] [rbp+610h]
  WCHAR szVolumeName[264]; // [rsp+728h] [rbp+620h] BYREF

  v1 = *((_QWORD *)this + 225);
  v1621 = this;
  *(_DWORD *)(v1 + 8) = 1;
  if ( (unsigned int)HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 225) + 1152LL)) != 1 )
  {
    *(_DWORD *)(*((_QWORD *)this + 225) + 1168LL) = 1;
    return 0LL;
  }
  if ( (unsigned int)HIDA_FillFindData(
                       *(_QWORD *)(*((_QWORD *)this + 225) + 1152LL),
                       0LL,
                       (char *)this + 24,
                       *((_QWORD *)this + 225) + 560LL,
                       0) )
  {
    v3 = (_OWORD *)(*((_QWORD *)this + 225) + 560LL);
    v4 = (_OWORD *)((char *)this + 576);
    v5 = 4LL;
    do
    {
      *v4 = *v3;
      v4[1] = v3[1];
      v4[2] = v3[2];
      v4[3] = v3[3];
      v4[4] = v3[4];
      v4[5] = v3[5];
      v4[6] = v3[6];
      v4 += 8;
      v6 = v3[7];
      v3 += 8;
      *(v4 - 1) = v6;
      --v5;
    }
    while ( v5 );
    *v4 = *v3;
    v4[1] = v3[1];
    v4[2] = v3[2];
    v4[3] = v3[3];
    v4[4] = v3[4];
    v7 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 225) + 1152LL), 0);
    *((_QWORD *)this + 68) = v7;
    if ( v7 )
    {
      v1546 = 16;
      if ( (int)SHGetNameAndFlagsW((LPCITEMIDLIST)v7, 0, 0LL, 0, &v1546) >= 0 && (v1546 & 0x10) == 0 )
        *((_DWORD *)this + 608) = 1;
    }
    if ( (*(_BYTE *)(*((_QWORD *)this + 225) + 560LL) & 0x10) != 0 )
    {
      *((_DWORD *)this + 453) = 1;
      if ( (int)_GetVolumeNameForVolumeMountPoint((const unsigned __int16 *)this + 12, szVolumeName, v8) >= 0 )
        *((_DWORD *)this + 2) = 1;
      if ( !*((_DWORD *)this + 2)
        && (unsigned int)PathIsShortcut((LPCWSTR)this + 12, *(_DWORD *)(*((_QWORD *)this + 225) + 560LL)) )
      {
        *((_DWORD *)this + 424) = 1;
      }
    }
    VolumeFlags = GetVolumeFlags((char *)this + 24, (LPWSTR)this + 850, 0x30u);
    if ( (VolumeFlags & 0x10) != 0 )
      *(_DWORD *)(*((_QWORD *)this + 225) + 1172LL) = 1;
    v1595 = 0;
    v1557 = 0;
    v1652 = 0LL;
    v1609 = 0;
    v1505 = 0LL;
    v1570 = 0;
    v1608 = 0;
    v9 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1505, (__int64)v9);
    v1546 = -1;
    v10 = 0LL;
    v1531 = v1505;
    v11 = -1073741801;
    v12 = -2147024882;
    if ( !v1505 )
    {
      v11 = -2147024882;
LABEL_1023:
      v736 = v1548;
      goto LABEL_1024;
    }
    Src = &unk_1806BB0A0;
    v13 = 0LL;
    v1501 = 0;
    memset(v1502, 0, sizeof(v1502));
    v1601 = 0;
    v1552 = 0;
    memset(lpMem, 0, sizeof(lpMem));
    v1558 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v15 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v15 )
      goto LABEL_120;
    memcpy_0(v15, Src, Size);
    v16 = (unsigned int)Size;
    v10 = v15;
    v1494 = v15;
    v1685 = 8LL;
    v1749 = &unk_1806BB090;
    v17 = GetProcessHeap();
    v18 = HeapAlloc(v17, 8u, 8uLL);
    if ( !v18 )
    {
      v13 = 0LL;
LABEL_120:
      v76 = *(void **)&v1502[4];
      *(_DWORD *)v1502 = 0;
      v1501 = 0;
      if ( *(_QWORD *)&v1502[4] )
      {
        v77 = GetProcessHeap();
        HeapFree(v77, 0, v76);
        *(_QWORD *)&v1502[4] = 0LL;
      }
      v78 = *(void **)&lpMem[4];
      *(_DWORD *)lpMem = 0;
      v1552 = 0;
      if ( *(_QWORD *)&lpMem[4] )
      {
        v79 = GetProcessHeap();
        HeapFree(v79, 0, v78);
        *(_QWORD *)&lpMem[4] = 0LL;
      }
      if ( v10 )
      {
        v80 = GetProcessHeap();
        HeapFree(v80, 0, v10);
      }
      if ( v13 )
      {
        v81 = GetProcessHeap();
        HeapFree(v81, 0, v13);
      }
      if ( v11 < 0 )
        goto LABEL_1023;
      if ( !v1570 )
      {
LABEL_1021:
        v736 = v1609;
        v1706 = v1608;
        v1652 = v1531;
        v1505 = 0LL;
LABEL_1024:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1505);
        if ( v11 >= 0 && v736 == 4 )
        {
          if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v1652) )
            v743 = 0LL;
          v1595 = *v743;
        }
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1652);
        v1655 = 0LL;
        v1594 = 0;
        v1529 = 0LL;
        v1581 = 0;
        v1593 = 0;
        v737 = LocalAlloc(0x40u, 4uLL);
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1529, (__int64)v737);
        pcchLength = (size_t)v1529;
        if ( !v1529 )
          goto LABEL_2035;
        v1503 = 0;
        memset(v1504, 0, sizeof(v1504));
        v738 = 0LL;
        memset(v1555, 0, sizeof(v1555));
        v739 = 0LL;
        v1715 = &unk_1806BB0A0;
        v1616 = 0;
        v1554 = 0;
        v1556 = 0;
        v1675 = 160LL;
        v740 = GetProcessHeap();
        v741 = HeapAlloc(v740, 8u, 0xA0uLL);
        v742 = v741;
        if ( !v741 )
        {
          v12 = -1073741801;
          goto LABEL_1053;
        }
        memcpy_0(v741, v1715, v1675);
        v744 = (unsigned int)v1675;
        v738 = v742;
        v1494 = v742;
        v1676 = 8LL;
        v1716 = &unk_1806BB090;
        v745 = GetProcessHeap();
        v746 = HeapAlloc(v745, 8u, 8uLL);
        v747 = v746;
        if ( !v746 )
        {
          v12 = -1073741801;
          goto LABEL_1053;
        }
        memcpy_0(v746, v1716, v1676);
        v748 = v1676;
        v739 = v747;
        m = (SIZE_T)v747;
        v1680 = __rdtsc();
        LODWORD(dwBytes) = 0;
        v749 = RtlUIntAdd(4u, 4, &v1493);
        v750 = v1536;
        v12 = v749;
        if ( v749 >= 0 )
          v750 = v1493;
        v1536 = v750;
        if ( v749 < 0 )
          goto LABEL_1052;
        v751 = RtlUIntAdd(0, v750, &dwBytes);
        v12 = v751 | 0x10000000;
        if ( v751 < 0 )
          goto LABEL_1052;
        v753 = RtlUIntAdd(v752, v744, &v1493);
        v12 = v753;
        if ( v753 >= 0 )
          v754 = v1493;
        v1536 = v754;
        if ( v753 < 0 )
          goto LABEL_1052;
        v755 = RtlUIntAdd(dwBytes, v754, &dwBytes);
        v12 = v757 | v755;
        if ( (v757 | v755) < 0 )
          goto LABEL_1052;
        v758 = RtlUIntAdd(v756, v748, &v1493);
        v12 = v758;
        if ( v758 >= 0 )
          v759 = v1493;
        v1536 = v759;
        if ( v758 < 0 )
          goto LABEL_1052;
        v760 = RtlUIntAdd(dwBytes, v759, &dwBytes);
        v12 = v762 | v760;
        if ( (v762 | v760) < 0 )
          goto LABEL_1052;
        v763 = RtlUIntAdd(v761, v761 + 4, &v1493);
        v12 = v763;
        if ( v763 >= 0 )
          v764 = v1493;
        v1536 = v764;
        if ( v763 < 0 )
          goto LABEL_1052;
        v765 = RtlUIntAdd(dwBytes, v764, &dwBytes);
        v12 = v767 | v765;
        if ( (v767 | v765) < 0 )
          goto LABEL_1052;
        if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v766, &v1511) < 0 )
        {
          v12 = -1073741762;
LABEL_1052:
          v738 = v742;
          goto LABEL_1053;
        }
        v801 = RtlUIntAdd(v768, 2 * ((int)v1511 + 1), &v1493);
        v12 = v801;
        if ( v801 >= 0 )
          v802 = v1493;
        v1536 = v802;
        if ( v801 < 0 )
          goto LABEL_1052;
        v803 = RtlUIntAdd(dwBytes, v802, &dwBytes);
        v12 = v803 | 0x10000000;
        if ( v803 < 0 )
          goto LABEL_1052;
        v805 = RtlUIntAdd(v804, v804, &v1493);
        v12 = v805;
        if ( v805 >= 0 )
          v806 = v1493;
        v1536 = v806;
        if ( v805 < 0 )
          goto LABEL_1052;
        v807 = RtlUIntAdd(dwBytes, v806, &dwBytes);
        v12 = v809 | v807;
        if ( (v809 | v807) < 0 )
          goto LABEL_1052;
        v810 = RtlUIntAdd(v808, v808, &v1493);
        v12 = v810;
        if ( v810 >= 0 )
          v811 = v1493;
        v1536 = v811;
        if ( v810 < 0 )
          goto LABEL_1052;
        v812 = RtlUIntAdd(dwBytes, v811, &dwBytes);
        v12 = v813 | v812;
        if ( (v813 | v812) < 0 )
          goto LABEL_1052;
        *(_DWORD *)v1504 = dwBytes;
        v814 = dwBytes;
        v815 = GetProcessHeap();
        v816 = HeapAlloc(v815, 8u, v814);
        if ( !v816 )
        {
          v12 = -1073741801;
          goto LABEL_1052;
        }
        *(_QWORD *)&v1504[4] = v816;
        v1503 = 0;
        v1610 = 0;
        if ( &v1610 )
        {
          v12 = RtlULongLongAdd((unsigned __int64)v816, 4LL, &v1512);
          if ( v12 >= 0 )
          {
            if ( v818 + 2 > (_DWORD *)((char *)v818 + *(unsigned int *)v1504) )
            {
LABEL_1095:
              v12 = -1073741789;
              goto LABEL_1052;
            }
            v820 = v1512;
            *v818 = v819;
            *v820 = v1610;
            ++v1503;
          }
        }
        else
        {
          v12 = -1073741811;
        }
        if ( v12 < 0 )
          goto LABEL_1052;
        if ( (_DWORD)v744 )
        {
          if ( !*(_QWORD *)&v1504[4] )
          {
            v821 = v744;
            v822 = 4LL;
            v823 = RtlUIntAdd(4u, v821, &v1493);
            v817 = v1573;
            v12 = v823;
            if ( v823 >= 0 )
              v817 = (unsigned int)v1493;
            v1573 = v817;
            if ( v823 >= 0 )
            {
              v12 = RtlUIntAdd(*(unsigned int *)v1504, v817, v1504);
              if ( v12 >= 0 )
              {
                ++v1503;
                goto LABEL_1120;
              }
            }
LABEL_1119:
            if ( v12 < 0 )
              goto LABEL_1052;
LABEL_1120:
            if ( v748 )
            {
              if ( !*(_QWORD *)&v1504[4] )
              {
                v832 = RtlUIntAdd(v822, v748, &v1493);
                v817 = v1574;
                v833 = 0LL;
                v12 = v832;
                if ( v832 >= 0 )
                  v817 = (unsigned int)v1493;
                v1574 = v817;
                if ( v832 >= 0 )
                {
                  v12 = RtlUIntAdd(*(unsigned int *)v1504, v817, v1504);
                  if ( v12 >= 0 )
                  {
                    ++v1503;
                    goto LABEL_1139;
                  }
                }
LABEL_1138:
                if ( v12 < 0 )
                  goto LABEL_1052;
LABEL_1139:
                v1677 = v1680;
                if ( &v1677 )
                {
                  if ( *(_QWORD *)&v1504[4] )
                  {
                    v842 = *(int **)&v1504[4];
                    v1497 = *(_QWORD *)&v1504[4];
                    if ( v1503 )
                    {
                      while ( 1 )
                      {
                        v843 = RtlUIntAdd(v822, *v842, &v1493);
                        v12 = v843;
                        if ( v843 >= 0 )
                          v845 = v1493;
                        v1575 = v845;
                        if ( v843 < 0 )
                          break;
                        v12 = RtlULongLongAdd(v844, v845, &v1497);
                        if ( v12 < 0 )
                          break;
                        v842 = (int *)v1497;
                        if ( v846 + 1 >= v1503 )
                          goto LABEL_1152;
                      }
                    }
                    else
                    {
LABEL_1152:
                      v12 = RtlULongLongAdd((unsigned __int64)v842, v822, &v1512);
                      if ( v12 >= 0 )
                      {
                        if ( (unsigned __int64)(v847 + 3) > *(_QWORD *)&v1504[4]
                                                          + (unsigned __int64)*(unsigned int *)v1504 )
                          goto LABEL_1154;
                        v848 = v1512;
                        *v847 = 8;
                        *v848 = v1677;
                        ++v1503;
                      }
                    }
                  }
                  else
                  {
                    v841 = RtlUIntAdd(v822, 8, &v1493);
                    v817 = v1575;
                    v12 = v841;
                    if ( v841 >= 0 )
                      v817 = (unsigned int)v1493;
                    v1575 = v817;
                    if ( v841 >= 0 )
                    {
                      v12 = RtlUIntAdd(*(unsigned int *)v1504, v817, v1504);
                      if ( v12 >= 0 )
                      {
                        ++v1503;
                        goto LABEL_1158;
                      }
                    }
                  }
                }
                else
                {
                  v12 = -1073741811;
                }
                if ( v12 < 0 )
                  goto LABEL_1052;
LABEL_1158:
                if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v817, &v1497) < 0 )
                {
                  v12 = -1073741762;
                  goto LABEL_1052;
                }
                v12 = RtlULongLongAdd(v1497, 1LL, &v1497);
                if ( v12 >= 0 )
                {
                  if ( 2 * (_DWORD)v1497 )
                  {
                    if ( *(_QWORD *)&v1504[4] )
                    {
                      v851 = 0;
                      v852 = *(int **)&v1504[4];
                      v1497 = *(_QWORD *)&v1504[4];
                      if ( v1503 )
                      {
                        while ( 1 )
                        {
                          v853 = RtlUIntAdd(v822, *v852, &v1493);
                          v12 = v853;
                          if ( v853 >= 0 )
                            v855 = v1493;
                          v1576 = v855;
                          if ( v853 < 0 )
                            break;
                          v12 = RtlULongLongAdd(v854, v855, &v1497);
                          if ( v12 < 0 )
                            break;
                          v852 = (int *)v1497;
                          if ( ++v851 >= v1503 )
                            goto LABEL_1174;
                        }
                      }
                      else
                      {
LABEL_1174:
                        v12 = RtlULongLongAdd((unsigned __int64)v852, v822, &v1512);
                        if ( v12 >= 0 )
                        {
                          if ( (unsigned __int64)v856 + v857 + 4 <= *(_QWORD *)&v1504[4]
                                                                  + (unsigned __int64)*(unsigned int *)v1504 )
                          {
                            v858 = v1512;
                            *v856 = v857;
                            memcpy_0(v858, L"feclient-EfsEnabledBasic", (unsigned int)v857);
                            ++v1503;
                          }
                          else
                          {
                            v12 = -1073741789;
                          }
                        }
                      }
                    }
                    else
                    {
                      v849 = RtlUIntAdd(v822, 2 * (int)v1497, &v1493);
                      v850 = v1576;
                      v12 = v849;
                      if ( v849 >= 0 )
                        v850 = v1493;
                      v1576 = v850;
                      if ( v849 >= 0 )
                      {
                        v12 = RtlUIntAdd(*(unsigned int *)v1504, v850, v1504);
                        if ( v12 >= 0 )
                        {
                          ++v1503;
                          v12 = 0;
                        }
                      }
                    }
                  }
                  else
                  {
                    v12 = -1073741811;
                  }
                }
                if ( v12 < 0 )
                  goto LABEL_1052;
                v1611 = v1581;
                if ( &v1611 )
                {
                  if ( *(_QWORD *)&v1504[4] )
                  {
                    v861 = *(int **)&v1504[4];
                    v1497 = *(_QWORD *)&v1504[4];
                    if ( v1503 )
                    {
                      while ( 1 )
                      {
                        v862 = RtlUIntAdd(v822, *v861, &v1493);
                        v12 = v862;
                        if ( v862 >= 0 )
                          v864 = v1493;
                        v1577 = v864;
                        if ( v862 < 0 )
                          break;
                        v12 = RtlULongLongAdd(v863, v864, &v1497);
                        if ( v12 < 0 )
                          break;
                        v861 = (int *)v1497;
                        if ( v865 + 1 >= v1503 )
                          goto LABEL_1193;
                      }
                    }
                    else
                    {
LABEL_1193:
                      v12 = RtlULongLongAdd((unsigned __int64)v861, v822, &v1512);
                      if ( v12 >= 0 )
                      {
                        if ( (unsigned __int64)(v866 + 2) > *(_QWORD *)&v1504[4]
                                                          + (unsigned __int64)*(unsigned int *)v1504 )
                          goto LABEL_1154;
                        v867 = v1512;
                        *v866 = v822;
                        *v867 = v1611;
                        ++v1503;
                      }
                    }
                  }
                  else
                  {
                    v859 = RtlUIntAdd(v822, v822, &v1493);
                    v860 = v1577;
                    v12 = v859;
                    if ( v859 >= 0 )
                      v860 = v1493;
                    v1577 = v860;
                    if ( v859 >= 0 )
                    {
                      v12 = RtlUIntAdd(*(unsigned int *)v1504, v860, v1504);
                      if ( v12 >= 0 )
                      {
                        ++v1503;
LABEL_1198:
                        v1612 = v822;
                        if ( !&v1612 )
                        {
                          v12 = -1073741811;
                          goto LABEL_1215;
                        }
                        if ( !*(_QWORD *)&v1504[4] )
                        {
                          v868 = RtlUIntAdd(v822, v822, &v1493);
                          v869 = v1578;
                          v12 = v868;
                          if ( v868 >= 0 )
                            v869 = v1493;
                          v1578 = v869;
                          if ( v868 >= 0 )
                          {
                            v12 = RtlUIntAdd(*(unsigned int *)v1504, v869, v1504);
                            if ( v12 >= 0 )
                            {
                              ++v1503;
                              goto LABEL_1216;
                            }
                          }
LABEL_1215:
                          if ( v12 < 0 )
                            goto LABEL_1052;
LABEL_1216:
                          v877 = RtlUIntAdd(v822, v822, &v1493);
                          v879 = v1542;
                          v12 = v877;
                          if ( v877 >= 0 )
                            v879 = v1493;
                          v1542 = v879;
                          if ( v877 < 0 )
                            goto LABEL_1241;
                          LODWORD(dwBytes) = v879;
                          v880 = RtlUIntAdd(v878, 8, &v1493);
                          v882 = v881;
                          v12 = v880;
                          if ( v880 >= 0 )
                            v882 = v1493;
                          v1542 = v882;
                          if ( v880 < 0 )
                            goto LABEL_1241;
                          v12 = RtlUIntAdd(v881, v882, &dwBytes);
                          if ( v12 < 0 )
                            goto LABEL_1241;
                          v883 = RtlUIntAdd(v822, v822, &v1493);
                          v12 = v883;
                          if ( v883 >= 0 )
                            v884 = v1493;
                          v1542 = v884;
                          if ( v883 < 0 )
                            goto LABEL_1241;
                          v12 = RtlUIntAdd(dwBytes, v884, &dwBytes);
                          if ( v12 < 0 )
                            goto LABEL_1241;
                          v885 = RtlUIntAdd(v822, v822, &v1493);
                          v12 = v885;
                          if ( v885 >= 0 )
                            v886 = v1493;
                          v1542 = v886;
                          if ( v885 < 0 )
                            goto LABEL_1241;
                          v12 = RtlUIntAdd(dwBytes, v886, &dwBytes);
                          if ( v12 < 0 )
                            goto LABEL_1241;
                          v887 = RtlUIntAdd(v822, v822, &v1493);
                          v12 = v887;
                          if ( v887 >= 0 )
                            v888 = v1493;
                          v1542 = v888;
                          if ( v887 < 0 )
                            goto LABEL_1241;
                          v12 = RtlUIntAdd(dwBytes, v888, &dwBytes);
                          if ( v12 < 0 )
                            goto LABEL_1241;
                          v889 = RtlUIntAdd(v822, v822, &v1493);
                          v12 = v889;
                          if ( v889 >= 0 )
                            v890 = v1493;
                          v1542 = v890;
                          if ( v889 < 0 )
                          {
LABEL_1241:
                            v891 = v1548;
                          }
                          else
                          {
                            v12 = RtlUIntAdd(dwBytes, v890, &dwBytes);
                            v891 = v1548;
                            if ( v12 >= 0 )
                              v891 = dwBytes;
                          }
                          LODWORD(v1506) = v891;
                          if ( v12 < 0 )
                            goto LABEL_1052;
                          v1531 = 0LL;
                          v1533 = 0;
                          v892 = 0LL;
                          v1539 = 0LL;
                          v893 = 0;
                          v1538 = 0LL;
                          v894 = 0;
                          v1550 = 0;
                          v1619 = 0LL;
                          v1497 = 0LL;
                          LODWORD(v1493) = 0;
                          v1498 = 0LL;
                          v1667 = __rdtsc();
                          v1541 = 8;
                          v895 = RtlUIntAdd(8u, *(int *)v1504, &v1541);
                          if ( v895 >= 0 )
                          {
                            v896 = (v1541 + 7) & 0xFFFFFFF8;
                            if ( v896 >= v1541 )
                            {
                              v1541 = (v1541 + 7) & 0xFFFFFFF8;
                              v897 = v896;
                              v898 = GetProcessHeap();
                              v899 = (char *)HeapAlloc(v898, 8u, v897);
                              v900 = v899;
                              if ( v899 )
                              {
                                v1505 = v899;
                                *(_DWORD *)v899 = v1503;
                                v895 = RtlULongLongAdd((unsigned __int64)v899, 4LL, &v1505);
                                if ( v895 >= 0 )
                                {
                                  v902 = v1505;
                                  *(_DWORD *)v1505 = *(_DWORD *)v1504;
                                  v895 = RtlULongLongAdd((unsigned __int64)v902, v901, &v1505);
                                  if ( v895 >= 0 )
                                  {
                                    *(_QWORD *)&v900[v1541 - 8] = v1667;
                                    memcpy_0(v1505, *(const void **)&v1504[4], *(unsigned int *)v1504);
                                    v893 = v1541;
                                    v892 = (unsigned __int8 *)v900;
                                    v1531 = v900;
                                    v900 = 0LL;
                                  }
                                }
                                if ( v900 )
                                {
                                  v903 = GetProcessHeap();
                                  HeapFree(v903, 0, v900);
                                }
                              }
                              else
                              {
                                v895 = -1073741801;
                              }
                            }
                            else
                            {
                              v895 = -1073741675;
                            }
                          }
                          v12 = v895 | 0x10000000;
                          if ( v12 >= 0 )
                          {
                            v1718 = 0LL;
                            v904 = 0LL;
                            v1719 = 0LL;
                            v1720 = 0LL;
                            v1721 = 0LL;
                            v1653 = 0LL;
                            v1717 = 0LL;
                            v1511 = 0LL;
                            if ( v892 )
                            {
                              v906 = v893;
                              if ( v893
                                && (jj = v893 + 8LL,
                                    v907 = DirectUI::HAlloc((DirectUI *)jj),
                                    v1505 = v907,
                                    (v908 = v907) != 0LL) )
                              {
                                v909 = 0;
                                for ( i = 0LL; i < v893; ++i )
                                  v909 ^= v892[i];
                                v1522 = 0;
                                v911 = 0;
                                v912 = -1;
                                v913 = v892;
                                v1515 = -1;
                                v914 = v907;
                                v915 = 0;
                                v916 = 0;
                                v917 = v893 & 7;
                                if ( (v893 & 7) != 0 )
                                {
                                  v918 = 0;
                                  v919 = 56;
                                  do
                                  {
                                    v920 = *v913;
                                    if ( v918 >= 4 )
                                      v915 |= v920 << v919;
                                    else
                                      v916 |= v920 << (v919 - 32);
                                    ++v913;
                                    ++v918;
                                    v919 -= 8;
                                  }
                                  while ( v918 < v917 );
                                  v911 = v916 ^ 0xB17A307A;
                                  v921 = v915 ^ 0x42F6B18D;
                                  v1522 = v916 ^ 0xB17A307A;
                                  v922 = 0;
                                  v1515 = v915 ^ 0x42F6B18D;
                                  if ( (v893 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v922 >= 4 )
                                      {
                                        v921 = __ROL4__(v921, 8);
                                        *v914 = v921;
                                      }
                                      else
                                      {
                                        v911 = __ROL4__(v911, 8);
                                        *v914 = v911;
                                      }
                                      ++v914;
                                      ++v922;
                                    }
                                    while ( v922 < v917 );
                                    v911 = v1522;
                                    v921 = v1515;
                                  }
                                  v923 = v917 - 4;
                                  if ( v917 - 4 <= 0 )
                                  {
                                    v912 = 0;
                                    v1515 = 0;
                                    if ( v923 < 0 )
                                    {
                                      v911 = v911 >> (-8 * v923) << (-8 * v923);
                                      v1522 = v911;
                                    }
                                  }
                                  else
                                  {
                                    v912 = v921 >> (8 * (4 - v923)) << (8 * (4 - v923));
                                    v1515 = v912;
                                  }
                                }
                                v924 = (unsigned __int64)v893 >> 3;
                                if ( v906 >> 3 )
                                {
                                  v925 = v914 + 7;
                                  v926 = v913 + 2;
                                  do
                                  {
                                    v927 = *(v926 - 1) | (*(v926 - 2) << 8);
                                    v928 = v926[2] << 8;
                                    v929 = *v926;
                                    v926 += 8;
                                    v930 = *(v926 - 7) | ((v929 | (v927 << 8)) << 8);
                                    v931 = *(v926 - 3) | ((*(v926 - 4) | ((*(v926 - 5) | v928) << 8)) << 8);
                                    v932 = v931 ^ v912;
                                    v933 = v911 ^ v930 ^ (v932 - 19032) ^ 0xC81ECB17;
                                    v934 = (__ROR4__(v933, 7) + 45493 * __ROR4__(v911 ^ v930 ^ (v932 - 19032), 15)) ^ v932;
                                    v935 = (51991 * __ROR4__(v934 - 1313519016, 9) - __ROR4__(v934, 10)) ^ v933;
                                    v936 = (__ROL4__(v935, 5) + 51230 * __ROL4__(v935 ^ 0xCB17, 4)) ^ v934;
                                    v937 = (-937506025 - (v936 ^ 0xB1B54A58)) ^ v935;
                                    v938 = (45493 * (v937 - 19032) - (v937 >> 6)) ^ v936;
                                    v939 = (19032 * (__ROR4__(v938, 15) ^ 0xCB17)) ^ v937;
                                    v940 = (51991 * (__ROR4__(~v939, 3) + 51230)) ^ v938;
                                    v941 = (v940 + 937486993) ^ v939;
                                    v942 = (45493 * (v941 ^ 0xC81E)) ^ __ROR4__(v941, 10) ^ v940;
                                    v943 = __ROR4__(v942, 3) ^ (51991 * __ROL4__(v942 ^ 0x4A58, 6)) ^ v941;
                                    v944 = (19032 * (__ROR4__(v943, 15) - 51230)) ^ v942;
                                    v945 = (v944 >> 15) ^ (19032 * __ROL4__(v944 - 51991, 3)) ^ (v944 >> 1) ^ (19032 * (v944 ^ 0xC81E)) ^ v943;
                                    v946 = (45493 * (v945 - 51991) - (v945 >> 13)) ^ v944;
                                    v947 = __ROR4__(v946, 11) ^ (51991 * __ROR4__(-1313519016 - v946, 9)) ^ v945;
                                    v948 = (v947 + 1313467786) ^ v946;
                                    v949 = (19032 * (v948 ^ 0xB1B5) - __ROR4__(v948, 7)) ^ v947;
                                    v950 = (45493 * __ROL4__(v949 ^ 0xC81E, 4) - __ROR4__(v949, 16)) ^ v948;
                                    v951 = (__ROR4__(v950, 4) + 51991 * __ROR4__(-1313519016 - v950, 10)) ^ v949;
                                    v952 = __ROR4__(v951, 9) ^ (51230 * __ROR4__(v951 + 1313519016, 4)) ^ v950;
                                    v953 = (19032 * __ROL4__(v952 ^ 0xC81ECB17, 8) - __ROL4__(v952, 2)) ^ v951;
                                    v954 = (45493 * __ROR4__(-937506025 - v953, 11) - __ROR4__(v953, 12)) ^ v952;
                                    v955 = (v954 >> 8) ^ (51991 * (v954 ^ 0xB1B5)) ^ v953;
                                    v1522 = v916 ^ v955;
                                    v916 = v930;
                                    v1515 = v915 ^ v955 ^ v954 ^ 0x79AB814F;
                                    v915 = v931;
                                    *(v925 - 4) = v1522;
                                    v1522 = __ROR4__(v1522, 8);
                                    *v925 = v1515;
                                    v925 += 8;
                                    v1515 = __ROR4__(v1515, 8);
                                    *(v925 - 13) = v1522;
                                    v1522 = __ROR4__(v1522, 8);
                                    *(v925 - 9) = v1515;
                                    v1515 = __ROR4__(v1515, 8);
                                    *(v925 - 14) = v1522;
                                    v1522 = __ROR4__(v1522, 8);
                                    *(v925 - 10) = v1515;
                                    v1515 = __ROR4__(v1515, 8);
                                    *(v925 - 15) = v1522;
                                    *(v925 - 11) = v1515;
                                    v911 = __ROR4__(v1522, 8);
                                    v912 = __ROR4__(v1515, 8);
                                    v1522 = v911;
                                    v1515 = v912;
                                    --v924;
                                  }
                                  while ( v924 );
                                  v904 = (_QWORD *)v1511;
                                  v908 = (char *)v1505;
                                }
                                *(_QWORD *)&v908[v906] = v909;
                                v956 = jj;
                                v1717 = jj;
                                v1653 = v908;
                                v1718 = &qword_1806BB098;
                                v1719 = 8LL;
                                v1721 = 160LL;
                                v1720 = xmmword_1806BAFF0;
                                v957 = GetProcessHeap();
                                v958 = HeapAlloc(v957, 8u, 0x30uLL);
                                LODWORD(v892) = 0;
                                v959 = v958;
                                if ( v958 )
                                {
                                  *v958 = v956;
                                  v960 = GetProcessHeap();
                                  v961 = HeapAlloc(v960, 8u, v956);
                                  if ( !v961 )
                                    goto LABEL_1283;
                                  *((_QWORD *)v959 + 1) = v961;
                                  memcpy_0(v961, v908, v956);
                                  v959[4] = 160;
                                  v962 = GetProcessHeap();
                                  v963 = HeapAlloc(v962, 8u, 0xA0uLL);
                                  if ( !v963 )
                                    goto LABEL_1283;
                                  *((_QWORD *)v959 + 3) = v963;
                                  *v963 = xmmword_1806BAFF0[0];
                                  v963[1] = xmmword_1806BAFF0[1];
                                  v963[2] = xmmword_1806BAFF0[2];
                                  v963[3] = xmmword_1806BAFF0[3];
                                  v963[4] = xmmword_1806BAFF0[4];
                                  v963[5] = xmmword_1806BAFF0[5];
                                  v963[6] = xmmword_1806BAFF0[6];
                                  v963[7] = xmmword_1806BAFF0[7];
                                  v963[8] = xmmword_1806BAFF0[8];
                                  v963[9] = xmmword_1806BAFF0[9];
                                  v959[8] = 8;
                                  v964 = GetProcessHeap();
                                  v965 = HeapAlloc(v964, 8u, 8uLL);
                                  if ( v965 )
                                  {
                                    *((_QWORD *)v959 + 5) = v965;
                                    v904 = v959;
                                    *v965 = qword_1806BB098;
                                    v905 = 0;
                                    v959 = 0LL;
                                  }
                                  else
                                  {
LABEL_1283:
                                    v905 = -1073741801;
                                  }
                                  if ( v959 )
                                  {
                                    v966 = (void *)*((_QWORD *)v959 + 1);
                                    if ( v966 )
                                    {
                                      v967 = GetProcessHeap();
                                      HeapFree(v967, 0, v966);
                                      *((_QWORD *)v959 + 1) = 0LL;
                                    }
                                    v968 = (void *)*((_QWORD *)v959 + 3);
                                    if ( v968 )
                                    {
                                      v969 = GetProcessHeap();
                                      HeapFree(v969, 0, v968);
                                      *((_QWORD *)v959 + 3) = 0LL;
                                    }
                                    v970 = (void *)*((_QWORD *)v959 + 5);
                                    if ( v970 )
                                    {
                                      v971 = GetProcessHeap();
                                      HeapFree(v971, 0, v970);
                                      *((_QWORD *)v959 + 5) = 0LL;
                                    }
                                    v972 = GetProcessHeap();
                                    HeapFree(v972, 0, v959);
                                  }
                                }
                                else
                                {
                                  v905 = -1073741801;
                                }
                                v833 = (unsigned int *)v1498;
                                if ( v905 >= 0 )
                                {
                                  v1619 = v904;
                                  v904 = 0LL;
                                }
                              }
                              else
                              {
                                v905 = -1073741823;
                                LODWORD(v892) = 0;
                              }
                              v973 = v1653;
                              if ( v1653 )
                              {
                                v974 = GetProcessHeap();
                                HeapFree(v974, 0, v973);
                                v1653 = 0LL;
                              }
                              if ( v904 )
                              {
                                v975 = (void *)v904[1];
                                if ( v975 )
                                {
                                  v976 = GetProcessHeap();
                                  HeapFree(v976, 0, v975);
                                  v904[1] = 0LL;
                                }
                                v977 = (void *)v904[3];
                                if ( v977 )
                                {
                                  v978 = GetProcessHeap();
                                  HeapFree(v978, 0, v977);
                                  v904[3] = 0LL;
                                }
                                v979 = (void *)v904[5];
                                if ( v979 )
                                {
                                  v980 = GetProcessHeap();
                                  HeapFree(v980, 0, v979);
                                  v904[5] = 0LL;
                                }
                                v981 = GetProcessHeap();
                                HeapFree(v981, 0, v904);
                              }
                              v894 = v1493;
                            }
                            else
                            {
                              v905 = -1073741811;
                            }
                            v12 = v905 | 0x10000000;
                            if ( v12 >= 0 )
                            {
                              v982 = (const void **)v1619;
                              LODWORD(dwBytes) = 4;
                              v983 = RtlUIntAdd(4u, *(_DWORD *)v1619, &dwBytes);
                              if ( v983 < 0
                                || (v983 = RtlUIntAdd(dwBytes, 4, &dwBytes), v983 < 0)
                                || (v983 = RtlUIntAdd(dwBytes, *((_DWORD *)v982 + 4), &dwBytes), v983 < 0)
                                || (v983 = RtlUIntAdd(dwBytes, 4, &dwBytes), v983 < 0) )
                              {
                                v984 = v1579;
                              }
                              else
                              {
                                v983 = RtlUIntAdd(dwBytes, *((_DWORD *)v982 + 8), &dwBytes);
                                v984 = v1579;
                                if ( v983 >= 0 )
                                  v984 = dwBytes;
                                v1579 = v984;
                              }
                              if ( v983 >= 0 )
                              {
                                v985 = v984;
                                v986 = GetProcessHeap();
                                v987 = HeapAlloc(v986, 8u, v985);
                                v988 = v987;
                                if ( v987 )
                                {
                                  v1493 = (SIZE_T)v987;
                                  *v987 = *(_DWORD *)v982;
                                  v983 = RtlULongLongAdd((unsigned __int64)v987, 4LL, &v1493);
                                  if ( v983 >= 0 )
                                  {
                                    memcpy_0((void *)v1493, v982[1], *(unsigned int *)v982);
                                    v983 = RtlULongLongAdd(v1493, *(unsigned int *)v982, &v1493);
                                    if ( v983 >= 0 )
                                    {
                                      v989 = v1493;
                                      *(_DWORD *)v1493 = *((_DWORD *)v982 + 4);
                                      v983 = RtlULongLongAdd(v989, 4LL, &v1493);
                                      if ( v983 >= 0 )
                                      {
                                        memcpy_0((void *)v1493, v982[3], *((unsigned int *)v982 + 4));
                                        v983 = RtlULongLongAdd(v1493, *((unsigned int *)v982 + 4), &v1493);
                                        if ( v983 >= 0 )
                                        {
                                          v990 = v1493;
                                          *(_DWORD *)v1493 = *((_DWORD *)v982 + 8);
                                          v983 = RtlULongLongAdd(v990, 4LL, &v1493);
                                          if ( v983 >= 0 )
                                          {
                                            memcpy_0((void *)v1493, v982[5], *((unsigned int *)v982 + 8));
                                            v983 = RtlULongLongAdd(v1493, *((unsigned int *)v982 + 8), &v1493);
                                            if ( v983 >= 0 )
                                            {
                                              v894 = v1579;
                                              v1497 = (size_t)v988;
                                              v988 = 0LL;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if ( v988 )
                                  {
                                    v991 = GetProcessHeap();
                                    HeapFree(v991, 0, v988);
                                  }
                                }
                                else
                                {
                                  v983 = -1073741801;
                                }
                              }
                              v12 = v983 | 0x10000000;
                              if ( v12 >= 0 )
                              {
                                v992 = 0;
                                v1722 = 0LL;
                                v1657 = 0;
                                v1656 = 0;
                                v1723 = 0LL;
                                v1580 = 8;
                                v993 = RtlUIntAdd(8u, (int)v1506, &v1580);
                                v12 = v993 | 0x10000000;
                                if ( v993 >= 0 )
                                {
                                  v995 = (v1580 + 7) & 0xFFFFFFF8;
                                  if ( v995 >= v1580 )
                                  {
                                    v1613 = (v1580 + 7) & 0xFFFFFFF8;
                                    v996 = RtlUIntAdd(v995, v994, &v1613);
                                    v997 = v1614;
                                    v12 = v996;
                                    if ( v996 >= 0 )
                                      v997 = v1613;
                                    v1614 = v997;
                                  }
                                  else
                                  {
                                    v12 = -1073741675;
                                  }
                                  if ( v12 < 0 )
                                    goto LABEL_1526;
                                  if ( !*(_QWORD *)&v1504[4] || v1503 <= 1 )
                                    goto LABEL_1339;
                                  v998 = *(unsigned int **)&v1504[4];
                                  jj = *(_QWORD *)&v1504[4];
                                  while ( 1 )
                                  {
                                    v999 = *v998;
                                    v12 = RtlULongLongAdd((unsigned __int64)v998, 4LL, &jj);
                                    if ( v12 < 0 )
                                      break;
                                    v12 = RtlULongLongAdd(jj, v999, &jj);
                                    if ( v12 < 0 )
                                      break;
                                    v998 = (unsigned int *)jj;
                                    if ( v1000 != -1 )
                                    {
                                      v12 = RtlULongLongAdd(jj, 4LL, &jj);
                                      if ( v12 >= 0 )
                                      {
                                        v1002 = jj;
                                        v1656 = v1001;
                                        if ( !v1001 )
                                          v1002 = 0LL;
                                        v1722 = v1002;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v12 < 0 )
                                    goto LABEL_1526;
                                  if ( v1503 > 2 )
                                  {
                                    v1003 = *(unsigned int **)&v1504[4];
                                    jj = *(_QWORD *)&v1504[4];
                                    while ( 1 )
                                    {
                                      v1004 = *v1003;
                                      v12 = RtlULongLongAdd((unsigned __int64)v1003, 4LL, &jj);
                                      if ( v12 < 0 )
                                        break;
                                      v12 = RtlULongLongAdd(jj, v1004, &jj);
                                      if ( v12 < 0 )
                                        break;
                                      v1003 = (unsigned int *)jj;
                                      if ( (unsigned int)(v1006 + 1) >= 2 )
                                      {
                                        v12 = RtlULongLongAdd(jj, 4LL, &jj);
                                        if ( v12 >= 0 )
                                        {
                                          v1008 = jj;
                                          v992 = v1007;
                                          if ( !v1007 )
                                            v1008 = 0LL;
                                          v1657 = v1007;
                                          v1723 = v1008;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v12 < 0 )
                                      goto LABEL_1526;
                                    LODWORD(dwBytes) = 4;
                                    v12 = RtlUIntAdd(4u, v1005, &dwBytes);
                                    if ( v12 < 0
                                      || (v12 = RtlUIntAdd(dwBytes, 4, &dwBytes), v12 < 0)
                                      || (v12 = RtlUIntAdd(dwBytes, v1009, &dwBytes), v12 < 0)
                                      || (v12 = RtlUIntAdd(dwBytes, 4, &dwBytes), v12 < 0) )
                                    {
                                      v1010 = v1615;
                                    }
                                    else
                                    {
                                      v12 = RtlUIntAdd(dwBytes, v992, &dwBytes);
                                      v1010 = v1615;
                                      if ( v12 >= 0 )
                                        v1010 = dwBytes;
                                      v1615 = v1010;
                                    }
                                    if ( v12 < 0 )
                                      goto LABEL_1526;
                                    if ( v1010 > 0x400000 )
                                    {
                                      v12 = -2147418113;
                                      goto LABEL_1526;
                                    }
                                    v1533 = v1010;
                                  }
                                  else
                                  {
LABEL_1339:
                                    v12 = -1073741811;
                                  }
                                }
                                if ( v12 >= 0 )
                                {
                                  v1011 = v1533;
                                  v1012 = 0;
                                  v1013 = GetProcessHeap();
                                  v1014 = (unsigned int *)HeapAlloc(v1013, 8u, v1011);
                                  if ( v1014 )
                                  {
                                    v833 = v1014;
                                    v1498 = (size_t)v1014;
                                  }
                                  else
                                  {
                                    v1012 = -1073741801;
                                  }
                                  v12 = v1012 | 0x10000000;
                                  if ( v12 >= 0 )
                                  {
                                    if ( !v1497 || !v833 )
                                    {
                                      v12 = -2147024809;
                                      goto LABEL_1526;
                                    }
                                    v1757[0] = v1497;
                                    v1759 = v1533;
                                    v1758 = v894;
                                    v1757[1] = v833;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1724)
                                      && (ProcAddress = GetProcAddress(v1724, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      v1018 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1757);
                                      v1016 = v1533;
                                      v12 = v1018 | 0x10000000;
                                      if ( v1018 >= 0 )
                                        v1016 = v1759;
                                      v1533 = v1016;
                                    }
                                    else
                                    {
                                      LastError = GetLastError();
                                      v12 = LastError;
                                      if ( LastError > 0 )
                                        v12 = (unsigned __int16)LastError | 0x80070000;
                                      if ( v12 >= 0 )
                                        v12 = -2147467259;
                                      v1016 = v1533;
                                    }
                                    if ( v12 == -805306333 )
                                    {
                                      v12 = -2147024774;
                                      goto LABEL_1526;
                                    }
                                    if ( v12 >= 0 )
                                    {
                                      v1019 = 0LL;
                                      if ( v1016 < 4 )
                                      {
                                        v1020 = -1073741762;
                                        goto LABEL_1450;
                                      }
                                      v1021 = *v833;
                                      v892 = (unsigned __int8 *)(v833 + 1);
                                      if ( v833 + 1 < v833 )
                                        goto LABEL_1448;
                                      if ( v1016 - 4 < (unsigned int)v1021 )
                                      {
LABEL_1397:
                                        v1020 = -1073741762;
LABEL_1449:
                                        LODWORD(v892) = 0;
                                        goto LABEL_1450;
                                      }
                                      v1022 = (unsigned int *)&v892[v1021];
                                      if ( &v892[v1021] < v892 || (unsigned int)(v1021 + 4) < 4 )
                                        goto LABEL_1448;
                                      if ( v1016 - ((_DWORD)v1021 + 4) < 4 )
                                        goto LABEL_1397;
                                      v1023 = *v1022;
                                      v1024 = v1022 + 1;
                                      v1505 = v1022 + 1;
                                      if ( v1022 + 1 < v1022 )
                                        goto LABEL_1448;
                                      v1025 = v1021 + 8;
                                      if ( (int)v1021 + 8 < (unsigned int)(v1021 + 4) )
                                        goto LABEL_1448;
                                      if ( v1016 - v1025 < (unsigned int)v1023 )
                                        goto LABEL_1397;
                                      v1026 = (unsigned int *)((char *)v1024 + v1023);
                                      if ( (unsigned int *)((char *)v1024 + v1023) < v1024 )
                                        goto LABEL_1448;
                                      v1027 = v1023 + v1025;
                                      if ( (unsigned int)v1023 + v1025 < v1025 )
                                        goto LABEL_1448;
                                      if ( v1016 - v1027 < 4 )
                                        goto LABEL_1397;
                                      v1028 = *v1026;
                                      v1493 = (SIZE_T)(v1026 + 1);
                                      if ( v1026 + 1 < v1026 )
                                        goto LABEL_1448;
                                      v1029 = v1027 + 4;
                                      if ( v1027 + 4 < v1027 )
                                        goto LABEL_1448;
                                      if ( v1016 - v1029 < (unsigned int)v1028 )
                                        goto LABEL_1397;
                                      if ( (unsigned int)v1028 + v1029 < v1029 )
                                      {
LABEL_1448:
                                        v1020 = -1073741675;
                                        goto LABEL_1449;
                                      }
                                      if ( v1016 != (_DWORD)v1028 + v1029
                                        || (unsigned int)(v1021 + v1028 + v1023) + 12LL != v1016 )
                                      {
                                        goto LABEL_1397;
                                      }
                                      v1030 = GetProcessHeap();
                                      v1031 = HeapAlloc(v1030, 8u, 0x30uLL);
                                      if ( !v1031 )
                                      {
                                        v1020 = -1073741801;
                                        LODWORD(v892) = 0;
LABEL_1438:
                                        if ( v1020 >= 0 )
                                        {
                                          v1539 = v1019;
                                          v1019 = 0LL;
                                        }
                                        if ( v1019 )
                                        {
                                          v1047 = (void *)v1019[1];
                                          if ( v1047 )
                                          {
                                            v1048 = GetProcessHeap();
                                            HeapFree(v1048, 0, v1047);
                                            v1019[1] = 0LL;
                                          }
                                          v1049 = (void *)v1019[3];
                                          if ( v1049 )
                                          {
                                            v1050 = GetProcessHeap();
                                            HeapFree(v1050, 0, v1049);
                                            v1019[3] = 0LL;
                                          }
                                          v1051 = (void *)v1019[5];
                                          if ( v1051 )
                                          {
                                            v1052 = GetProcessHeap();
                                            HeapFree(v1052, 0, v1051);
                                            v1019[5] = 0LL;
                                          }
                                          v1053 = GetProcessHeap();
                                          HeapFree(v1053, 0, v1019);
                                        }
LABEL_1450:
                                        v12 = v1020 | 0x10000000;
                                        if ( v12 < 0 )
                                          goto LABEL_1526;
                                        v1585 = 0LL;
                                        v1054 = 0;
                                        v1679 = 0LL;
                                        if ( !v1539
                                          || (v1055 = *((_QWORD *)v1539 + 1), (jj = v1055) == 0)
                                          || !*(_DWORD *)v1539 )
                                        {
                                          v1054 = -1073741811;
                                          goto LABEL_1491;
                                        }
                                        v1056 = *(unsigned int *)v1539 - 8LL;
                                        v1511 = v1056;
                                        v1057 = DirectUI::HAlloc((DirectUI *)v1056);
                                        v1505 = v1057;
                                        v1059 = (DirectUI *)v1057;
                                        if ( !v1057 )
                                        {
                                          v1106 = v1585;
                                          goto LABEL_1488;
                                        }
                                        LOBYTE(v1058) = 0;
                                        v1060 = (unsigned __int8 *)v1055;
                                        v1061 = v1057;
                                        v1062 = v1056 & 7;
                                        if ( (v1056 & 7) != 0 )
                                        {
                                          v1509 = -1;
                                          v1520 = 0;
                                          v1063 = 0;
                                          v1500 = 0;
                                          v1064 = 0;
                                          v1065 = 56;
                                          do
                                          {
                                            v1066 = *v1060;
                                            if ( v1064 >= 4 )
                                              LODWORD(v892) = (v1066 << v1065) | (unsigned int)v892;
                                            else
                                              v1063 |= v1066 << (v1065 - 32);
                                            ++v1060;
                                            ++v1064;
                                            v1065 -= 8;
                                          }
                                          while ( v1064 < v1062 );
                                          v1500 = v1063;
                                          v1067 = 0;
                                          v1068 = v1063 ^ 0x92F65A5;
                                          v1069 = (unsigned int)v892 ^ 0x699A899C;
                                          v1520 = v1068;
                                          v1509 = (unsigned int)v892 ^ 0x699A899C;
                                          if ( (v1056 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v1067 >= 4 )
                                              {
                                                v1069 = __ROL4__(v1069, 8);
                                                *v1061 = v1069;
                                              }
                                              else
                                              {
                                                v1068 = __ROL4__(v1068, 8);
                                                *v1061 = v1068;
                                              }
                                              ++v1061;
                                              ++v1067;
                                            }
                                            while ( v1067 < v1062 );
                                            v1068 = v1520;
                                            v1069 = v1509;
                                          }
                                          v1070 = v1062 - 4;
                                          if ( v1062 - 4 > 0 )
                                          {
                                            v1071 = v1069 >> (8 * (4 - v1070)) << (8 * (4 - v1070));
                                            v1509 = v1071;
                                            goto LABEL_1474;
                                          }
                                          v1509 = 0;
                                          v1071 = 0;
                                          if ( v1070 >= 0 )
                                          {
LABEL_1474:
                                            v1072 = v1056 >> 3;
                                            if ( v1056 >> 3 )
                                            {
                                              LODWORD(v1058) = v1500;
                                              v1073 = v1061 + 7;
                                              v1074 = v1060 + 2;
                                              do
                                              {
                                                v1075 = *(v1074 - 1) | (*(v1074 - 2) << 8);
                                                v1076 = v1074[2] << 8;
                                                v1077 = *v1074;
                                                v1074 += 8;
                                                v1078 = *(v1074 - 7) | ((v1077 | (v1075 << 8)) << 8);
                                                v1079 = v1078 ^ v1068;
                                                v1080 = *(v1074 - 3) | ((*(v1074 - 4) | ((*(v1074 - 5) | v1076) << 8)) << 8);
                                                v1081 = v1079 ^ v1080 ^ v1071 ^ 0xAC987321;
                                                v1082 = (__ROL4__(v1081, 10) + 4991 * __ROL4__(v1081 + 1419157410, 5)) ^ v1079;
                                                v1083 = (43881 * __ROR4__(v1082 + 133239679, 9) - __ROL4__(v1082, 2)) ^ v1081;
                                                v1084 = (24670 * (v1083 - 4991) - (v1083 >> 13)) ^ v1082;
                                                v1085 = (2033 * __ROL4__(v1084 ^ 0xAB69, 6) - __ROL4__(v1084, 2)) ^ v1083;
                                                v1086 = (133239679 - (v1085 ^ 0xAB69605E)) ^ v1084;
                                                v1087 = (43881 * (v1086 ^ 0x137F)) ^ __ROR4__(v1086, 6) ^ v1085;
                                                v1088 = (__ROL4__(v1087, 2) + 24670 * __ROR4__(v1087 + 133239679, 15)) ^ v1086;
                                                v1089 = (2033 * __ROR4__(v1088 + 1419157410, 14) - __ROL4__(v1088, 8)) ^ v1087;
                                                v1090 = __ROR4__(v1089, 10) ^ (4991 * __ROR4__(v1089 ^ 0xAB69605E, 12)) ^ v1088;
                                                v1091 = (v1090 >> 10) ^ (43881 * (v1090 ^ 0x7F1)) ^ v1089;
                                                v1092 = (2033 * (__ROR4__(~v1091, 5) + 24670)) ^ v1090;
                                                v1093 = v1091 ^ (v1092 - 2033) ^ 0xAB69605E;
                                                v1094 = ((v1093 >> 2)
                                                       + 4991 * __ROL4__(v1091 ^ (v1092 - 2033) ^ 0xAB6967AF, 2)) ^ v1092;
                                                v1095 = (__ROL4__(v1094, 7) + 43881 * __ROR4__(v1094 - 133239679, 6)) ^ v1093;
                                                v1096 = (24670 * (v1095 ^ 0x137F) + __ROR4__(v1095, 9)) ^ v1094;
                                                v1097 = (__ROL4__(v1096, 7) + 2033 * __ROL4__(v1096 ^ 0xAB69, 5)) ^ v1095;
                                                v1098 = v1096 ^ v1097 ^ 0xAC987321;
                                                v1099 = (4991 * (__ROR4__(v1098, 3) - 43881)) ^ v1097;
                                                v1100 = (24670 * __ROR4__(v1099 - 133239679, 1) - __ROR4__(v1099, 6)) ^ v1098;
                                                v1101 = (__ROL4__(v1100, 14) + 2033 * __ROL4__(v1100 - 1419157410, 3)) ^ v1099;
                                                v1102 = (4991 * __ROL4__(v1101 - 1419157410, 15) - __ROR4__(v1101, 14)) ^ v1100;
                                                v1103 = (v1102 >> 3) ^ (43881 * (v1102 ^ 0x605E)) ^ v1101;
                                                v1509 = (unsigned int)v892 ^ v1103;
                                                LODWORD(v892) = v1080;
                                                v1104 = (unsigned int)v1058 ^ __ROL4__(v1103, 2) ^ (24670
                                                                                                  * __ROL4__(v1103 ^ 0x7F1137F, 4));
                                                v1058 = (void *)v1078;
                                                v1520 = v1104 ^ v1102;
                                                *(v1073 - 4) = v1104 ^ v1102;
                                                v1520 = __ROR4__(v1520, 8);
                                                *v1073 = v1509;
                                                v1073 += 8;
                                                v1509 = __ROR4__(v1509, 8);
                                                *(v1073 - 13) = v1520;
                                                v1520 = __ROR4__(v1520, 8);
                                                *(v1073 - 9) = v1509;
                                                v1509 = __ROR4__(v1509, 8);
                                                *(v1073 - 14) = v1520;
                                                v1520 = __ROR4__(v1520, 8);
                                                *(v1073 - 10) = v1509;
                                                v1509 = __ROR4__(v1509, 8);
                                                *(v1073 - 15) = v1520;
                                                *(v1073 - 11) = v1509;
                                                v1068 = __ROR4__(v1520, 8);
                                                v1071 = __ROR4__(v1509, 8);
                                                v1520 = v1068;
                                                v1509 = v1071;
                                                --v1072;
                                              }
                                              while ( v1072 );
                                              v1056 = v1511;
                                              LOBYTE(v1058) = 0;
                                              v1059 = (DirectUI *)v1505;
                                            }
                                            for ( j = 0LL; j < v1056; ++j )
                                              LOBYTE(v1058) = *((_BYTE *)v1059 + j) ^ (unsigned __int8)v1058;
                                            if ( (unsigned __int8)v1058 == *(_QWORD *)(v1056 + jj) )
                                            {
                                              v1106 = v1059;
                                              v1679 = v1056;
                                              v1585 = v1059;
                                              v1059 = 0LL;
                                              v1107 = 0;
                                            }
                                            else
                                            {
                                              v1106 = v1585;
                                              v1107 = -1073425151;
                                            }
                                            if ( v1059 )
                                            {
                                              DirectUI::HFree(v1059, v1058);
                                              v1106 = v1585;
                                            }
                                            if ( v1107 >= 0 )
                                            {
                                              v1538 = v1106;
                                              v1106 = 0LL;
                                              v1585 = 0LL;
                                              v1550 = v1679;
                                              goto LABEL_1489;
                                            }
LABEL_1488:
                                            v1054 = -1073741823;
LABEL_1489:
                                            if ( v1106 )
                                            {
                                              v1108 = GetProcessHeap();
                                              HeapFree(v1108, 0, v1106);
                                              v1585 = 0LL;
                                            }
LABEL_1491:
                                            v12 = v1054 | 0x10000000;
                                            if ( v12 < 0 )
                                              goto LABEL_1526;
                                            LODWORD(dwBytes) = 0;
                                            v1505 = v1538;
                                            if ( v1550 >= 4 )
                                            {
                                              v1109 = *(_DWORD *)v1538;
                                              v1111 = RtlULongLongAdd((unsigned __int64)v1538, 4LL, &v1505);
                                              if ( v1111 < 0 )
                                                goto LABEL_1525;
                                              v1111 = RtlUIntAdd(0, v1110, &dwBytes);
                                              if ( v1111 < 0 )
                                                goto LABEL_1525;
                                              if ( v1550 - (unsigned int)dwBytes >= v1113 )
                                              {
                                                v1114 = *(unsigned int *)v1505;
                                                v1111 = RtlULongLongAdd((unsigned __int64)v1505, v1112, &v1505);
                                                if ( v1111 < 0 )
                                                  goto LABEL_1525;
                                                v1111 = RtlUIntAdd(dwBytes, v1115, &dwBytes);
                                                if ( v1111 < 0 )
                                                  goto LABEL_1525;
                                                if ( v1550 - (unsigned int)dwBytes >= (unsigned int)v1114 )
                                                {
                                                  v1111 = RtlUIntAdd(dwBytes, v1114, &dwBytes);
                                                  if ( v1111 < 0 )
                                                    goto LABEL_1525;
                                                  v1118 = v1505;
                                                  if ( (unsigned __int64)v1550 + v1116 >= (unsigned __int64)v1505
                                                                                        + v1114
                                                    && v1116 + v1550 - (_QWORD)v1505 - v1114 < 8 )
                                                  {
                                                    v1119 = v1117;
                                                    v1111 = v1117;
                                                    v1120 = v1117;
                                                    if ( !v1505 )
                                                      goto LABEL_1514;
                                                    v1111 = RtlULongLongAdd(
                                                              (unsigned __int64)v1505,
                                                              (unsigned int)v1114,
                                                              &v1511);
                                                    if ( v1111 < 0 )
                                                      goto LABEL_1522;
                                                    v1122 = v1511;
                                                    if ( (unsigned __int64)v1118 < v1511 )
                                                    {
                                                      do
                                                      {
                                                        v1111 = RtlULongLongAdd((unsigned __int64)v1121, 4LL, &v1511);
                                                        if ( v1111 < 0 )
                                                          goto LABEL_1525;
                                                        if ( v1511 > v1124 )
                                                          goto LABEL_1517;
                                                        v1125 = RtlUIntAdd(4u, *v1123, &v1493);
                                                        v1111 = v1125;
                                                        if ( v1125 >= 0 )
                                                          v1127 = v1493;
                                                        v1658 = v1127;
                                                        if ( v1125 < 0 )
                                                          goto LABEL_1525;
                                                        v1111 = RtlULongLongAdd(v1126, v1127, &v1505);
                                                        if ( v1111 < 0 )
                                                          goto LABEL_1525;
                                                        v1121 = v1505;
                                                        if ( (unsigned __int64)v1505 > v1122 )
                                                          goto LABEL_1517;
                                                        ++v1120;
                                                      }
                                                      while ( (unsigned __int64)v1505 < v1122 );
                                                    }
                                                    if ( v1121 == (void *)v1122 )
                                                    {
LABEL_1514:
                                                      if ( (_DWORD)v1114 )
                                                      {
                                                        v1128 = GetProcessHeap();
                                                        v1119 = (unsigned __int64)HeapAlloc(v1128, 8u, v1114);
                                                        if ( !v1119 )
                                                        {
                                                          v1111 = -1073741801;
                                                          goto LABEL_1522;
                                                        }
                                                        v1111 = 0;
                                                      }
                                                      if ( v1118 )
                                                        memcpy_0((void *)v1119, v1118, v1114);
                                                      *(_QWORD *)&v1555[4] = v1119;
                                                      *(_DWORD *)v1555 = v1114;
                                                      v1554 = v1120;
LABEL_1522:
                                                      if ( v1111 < 0 || v1109 == v1554 )
                                                        goto LABEL_1525;
                                                      goto LABEL_1524;
                                                    }
LABEL_1517:
                                                    v1111 = -1073741811;
LABEL_1525:
                                                    v12 = v1111 | 0x10000000;
                                                    goto LABEL_1526;
                                                  }
                                                }
                                              }
                                            }
LABEL_1524:
                                            v1111 = -1073741762;
                                            goto LABEL_1525;
                                          }
                                          v1068 = v1068 >> (-8 * v1070) << (-8 * v1070);
                                        }
                                        else
                                        {
                                          v1500 = 0;
                                          LODWORD(v892) = -1;
                                          v1071 = 0;
                                          v1509 = 0;
                                          v1068 = 0;
                                        }
                                        v1520 = v1068;
                                        goto LABEL_1474;
                                      }
                                      v1020 = 0;
                                      if ( v892 )
                                      {
                                        *(_DWORD *)v1031 = v1021;
                                        v1032 = GetProcessHeap();
                                        v1033 = HeapAlloc(v1032, 8u, v1021);
                                        if ( !v1033 )
                                        {
                                          v1020 = -1073741801;
                                          LODWORD(v892) = 0;
                                          goto LABEL_1430;
                                        }
                                        v1031[1] = v1033;
                                        memcpy_0(v1033, v892, v1021);
                                        LODWORD(v892) = 0;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v1031 = 0;
                                        v1031[1] = 0LL;
                                      }
                                      v1034 = v1505;
                                      if ( v1505 )
                                      {
                                        *((_DWORD *)v1031 + 4) = v1023;
                                        v1035 = GetProcessHeap();
                                        v1036 = HeapAlloc(v1035, 8u, v1023);
                                        if ( !v1036 )
                                        {
LABEL_1422:
                                          v1020 = -1073741801;
                                          goto LABEL_1430;
                                        }
                                        v1031[3] = v1036;
                                        v1020 = 0;
                                        memcpy_0(v1036, v1034, v1023);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v1031 + 4) = 0;
                                        v1031[3] = 0LL;
                                      }
                                      v1037 = (const void *)v1493;
                                      if ( v1493 )
                                      {
                                        *((_DWORD *)v1031 + 8) = v1028;
                                        v1038 = GetProcessHeap();
                                        v1039 = HeapAlloc(v1038, 8u, v1028);
                                        if ( !v1039 )
                                          goto LABEL_1422;
                                        v1031[5] = v1039;
                                        v1020 = 0;
                                        memcpy_0(v1039, v1037, v1028);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v1031 + 8) = 0;
                                        v1031[5] = 0LL;
                                      }
                                      v1019 = v1031;
                                      v1031 = 0LL;
LABEL_1430:
                                      if ( v1031 )
                                      {
                                        v1040 = (void *)v1031[1];
                                        if ( v1040 )
                                        {
                                          v1041 = GetProcessHeap();
                                          HeapFree(v1041, 0, v1040);
                                          v1031[1] = 0LL;
                                        }
                                        v1042 = (void *)v1031[3];
                                        if ( v1042 )
                                        {
                                          v1043 = GetProcessHeap();
                                          HeapFree(v1043, 0, v1042);
                                          v1031[3] = 0LL;
                                        }
                                        v1044 = (void *)v1031[5];
                                        if ( v1044 )
                                        {
                                          v1045 = GetProcessHeap();
                                          HeapFree(v1045, 0, v1044);
                                          v1031[5] = 0LL;
                                        }
                                        v1046 = GetProcessHeap();
                                        HeapFree(v1046, 0, v1031);
                                      }
                                      goto LABEL_1438;
                                    }
                                  }
                                }
                              }
                            }
                          }
LABEL_1526:
                          v1129 = v1531;
                          if ( v1531 )
                          {
                            v1130 = GetProcessHeap();
                            HeapFree(v1130, 0, v1129);
                          }
                          v1131 = v1619;
                          if ( v1619 )
                          {
                            v1132 = (void *)*((_QWORD *)v1619 + 1);
                            if ( v1132 )
                            {
                              v1133 = GetProcessHeap();
                              HeapFree(v1133, 0, v1132);
                              v1131[1] = 0LL;
                            }
                            v1134 = (void *)v1131[3];
                            if ( v1134 )
                            {
                              v1135 = GetProcessHeap();
                              HeapFree(v1135, 0, v1134);
                              v1131[3] = 0LL;
                            }
                            v1136 = (void *)v1131[5];
                            if ( v1136 )
                            {
                              v1137 = GetProcessHeap();
                              HeapFree(v1137, 0, v1136);
                              v1131[5] = 0LL;
                            }
                            v1138 = GetProcessHeap();
                            HeapFree(v1138, 0, v1131);
                            v1619 = 0LL;
                          }
                          v1139 = (void *)v1497;
                          if ( v1497 )
                          {
                            v1140 = GetProcessHeap();
                            HeapFree(v1140, 0, v1139);
                          }
                          v1141 = (void *)v1498;
                          if ( v1498 )
                          {
                            v1142 = GetProcessHeap();
                            HeapFree(v1142, 0, v1141);
                          }
                          v1143 = v1539;
                          if ( v1539 )
                          {
                            v1144 = (void *)*((_QWORD *)v1539 + 1);
                            if ( v1144 )
                            {
                              v1145 = GetProcessHeap();
                              HeapFree(v1145, 0, v1144);
                              v1143[1] = 0LL;
                            }
                            v1146 = (void *)v1143[3];
                            if ( v1146 )
                            {
                              v1147 = GetProcessHeap();
                              HeapFree(v1147, 0, v1146);
                              v1143[3] = 0LL;
                            }
                            v1148 = (void *)v1143[5];
                            if ( v1148 )
                            {
                              v1149 = GetProcessHeap();
                              HeapFree(v1149, 0, v1148);
                              v1143[5] = 0LL;
                            }
                            v1150 = GetProcessHeap();
                            HeapFree(v1150, 0, v1143);
                          }
                          v1151 = v1538;
                          if ( v1538 )
                          {
                            v1152 = GetProcessHeap();
                            HeapFree(v1152, 0, v1151);
                          }
                          if ( v12 < 0 )
                            goto LABEL_1553;
                          if ( !v1554 )
                          {
LABEL_1552:
                            v12 = -1073425151;
LABEL_1553:
                            v738 = v1494;
                            v739 = (void *)m;
LABEL_1053:
                            v769 = *(void **)&v1504[4];
                            *(_DWORD *)v1504 = 0;
                            v1503 = 0;
                            if ( *(_QWORD *)&v1504[4] )
                            {
                              v770 = GetProcessHeap();
                              HeapFree(v770, 0, v769);
                              *(_QWORD *)&v1504[4] = 0LL;
                            }
                            v771 = *(void **)&v1555[4];
                            *(_DWORD *)v1555 = 0;
                            v1554 = 0;
                            if ( *(_QWORD *)&v1555[4] )
                            {
                              v772 = GetProcessHeap();
                              HeapFree(v772, 0, v771);
                              *(_QWORD *)&v1555[4] = 0LL;
                            }
                            if ( v738 )
                            {
                              v773 = GetProcessHeap();
                              HeapFree(v773, 0, v738);
                            }
                            if ( v739 )
                            {
                              v774 = GetProcessHeap();
                              HeapFree(v774, 0, v739);
                            }
                            if ( v12 >= 0 )
                            {
                              if ( !v1581 )
                              {
LABEL_1656:
                                v1189 = v1594;
                                v1745 = v1593;
                                v1655 = pcchLength;
                                v1529 = 0LL;
                                goto LABEL_2036;
                              }
                              v1527 = 0;
                              memset(v1528, 0, sizeof(v1528));
                              v775 = 0LL;
                              v776 = 0LL;
                              memset(v1591, 0, sizeof(v1591));
                              v1590 = 0;
                              v1565 = 0;
                              v1732 = &unk_1806BB0A0;
                              v1681 = 160LL;
                              v777 = GetProcessHeap();
                              v778 = HeapAlloc(v777, 8u, 0xA0uLL);
                              v779 = v778;
                              if ( !v778 )
                                goto LABEL_1648;
                              memcpy_0(v778, v1732, v1681);
                              v780 = (unsigned int)v1681;
                              v775 = v779;
                              v1494 = v779;
                              v1682 = 8LL;
                              v1733 = &unk_1806BB090;
                              v781 = GetProcessHeap();
                              v782 = HeapAlloc(v781, 8u, 8uLL);
                              v783 = v782;
                              if ( !v782 )
                              {
LABEL_1648:
                                v1183 = *(void **)&v1528[4];
                                *(_DWORD *)v1528 = 0;
                                v1527 = 0;
                                if ( *(_QWORD *)&v1528[4] )
                                {
                                  v1184 = GetProcessHeap();
                                  HeapFree(v1184, 0, v1183);
                                  *(_QWORD *)&v1528[4] = 0LL;
                                }
                                v1185 = *(void **)&v1591[4];
                                *(_DWORD *)v1591 = 0;
                                v1590 = 0;
                                if ( *(_QWORD *)&v1591[4] )
                                {
                                  v1186 = GetProcessHeap();
                                  HeapFree(v1186, 0, v1185);
                                  *(_QWORD *)&v1591[4] = 0LL;
                                }
                                if ( v775 )
                                {
                                  v1187 = GetProcessHeap();
                                  HeapFree(v1187, 0, v775);
                                }
                                if ( v776 )
                                {
                                  v1188 = GetProcessHeap();
                                  HeapFree(v1188, 0, v776);
                                }
                                goto LABEL_1656;
                              }
                              memcpy_0(v782, v1733, v1682);
                              v784 = v1682;
                              v776 = v783;
                              jj = (SIZE_T)v783;
                              v1734 = __rdtsc();
                              LODWORD(dwBytes) = 0;
                              if ( (int)RtlUIntAdd(4u, 4, &v1493) < 0 )
                                goto LABEL_1647;
                              v1582 = v1493;
                              if ( (int)RtlUIntAdd(0, v1493, &dwBytes) < 0 )
                                goto LABEL_1647;
                              if ( (int)RtlUIntAdd(v785, v780, &v1493) < 0 )
                                goto LABEL_1647;
                              v1582 = v1493;
                              v786 = RtlUIntAdd(dwBytes, v1493, &dwBytes);
                              if ( (v788 | v786) < 0 )
                                goto LABEL_1647;
                              if ( (int)RtlUIntAdd(v787, v784, &v1493) < 0 )
                                goto LABEL_1647;
                              v1582 = v1493;
                              v789 = RtlUIntAdd(dwBytes, v1493, &dwBytes);
                              if ( (v791 | v789) < 0 )
                                goto LABEL_1647;
                              if ( (int)RtlUIntAdd(v790, 8, &v1493) < 0 )
                                goto LABEL_1647;
                              v1582 = v1493;
                              v792 = RtlUIntAdd(dwBytes, v1493, &dwBytes);
                              if ( (v793 | v792) < 0 )
                                goto LABEL_1647;
                              *(_DWORD *)v1528 = dwBytes;
                              v794 = dwBytes;
                              v795 = GetProcessHeap();
                              v796 = HeapAlloc(v795, 8u, v794);
                              v797 = 0LL;
                              if ( !v796 )
                                goto LABEL_1647;
                              *(_QWORD *)&v1528[4] = v796;
                              v1527 = 0;
                              v1617 = 4;
                              if ( &v1617 )
                              {
                                v798 = RtlULongLongAdd((unsigned __int64)v796, 4LL, &v1512);
                                if ( v798 < 0 )
                                  goto LABEL_1647;
                                if ( v799 + 2 > (_DWORD *)((char *)v799 + *(unsigned int *)v1528) )
                                  goto LABEL_1700;
                                v800 = v1512;
                                *v799 = 4;
                                *v800 = v1617;
                                ++v1527;
                              }
                              else
                              {
                                v798 = -1073741811;
                              }
                              if ( v798 < 0 )
                                goto LABEL_1647;
                              if ( (_DWORD)v780 )
                              {
                                if ( *(_QWORD *)&v1528[4] == v797 )
                                {
                                  if ( (int)RtlUIntAdd(4u, v780, &v1493) < 0 )
                                    goto LABEL_1647;
                                  v1624 = v1493;
                                  if ( (int)RtlUIntAdd(*(unsigned int *)v1528, v1493, v1528) < 0 )
                                    goto LABEL_1647;
                                  ++v1527;
LABEL_1673:
                                  if ( !v784 )
                                  {
                                    v1201 = -1073741811;
LABEL_1686:
                                    v1196 = 0LL;
                                    if ( v1201 < 0 )
                                      goto LABEL_1700;
                                    v1197 = 4LL;
LABEL_1688:
                                    v1683 = v1734;
                                    if ( &v1683 )
                                    {
                                      if ( !*(_QWORD *)&v1528[4] )
                                      {
                                        if ( (int)RtlUIntAdd(v1197, 8, &v1493) >= 0 )
                                        {
                                          v1626 = v1493;
                                          if ( (int)RtlUIntAdd(*(unsigned int *)v1528, v1493, v1528) >= 0 )
                                          {
                                            ++v1527;
LABEL_1703:
                                            if ( (int)RtlUIntAdd(v1197, v1197, &v1493) >= 0 )
                                            {
                                              v1627 = v1493;
                                              LODWORD(v1506) = v1493;
                                              if ( (int)RtlUIntAdd(v1210, 8, &v1493) >= 0 )
                                              {
                                                v1627 = v1493;
                                                if ( (int)RtlUIntAdd(v1211, v1493, &v1506) >= 0 )
                                                {
                                                  v1623 = 0LL;
                                                  v1212 = 0LL;
                                                  v1532 = 0;
                                                  v1498 = 0LL;
                                                  v1213 = 0;
                                                  v1539 = 0LL;
                                                  v1214 = 0;
                                                  v1538 = 0LL;
                                                  v1551 = 0;
                                                  v1497 = 0LL;
                                                  LODWORD(v1493) = 0;
                                                  v1529 = 0LL;
                                                  v1674 = __rdtsc();
                                                  v1540 = 8;
                                                  v1215 = RtlUIntAdd(8u, *(int *)v1528, &v1540);
                                                  if ( v1215 >= 0 )
                                                  {
                                                    v1217 = (v1540 + 7) & 0xFFFFFFF8;
                                                    if ( v1217 >= v1540 )
                                                    {
                                                      v1540 = (v1540 + 7) & 0xFFFFFFF8;
                                                      v1218 = v1217;
                                                      v1219 = GetProcessHeap();
                                                      v1220 = (char *)HeapAlloc(v1219, 8u, v1218);
                                                      v1216 = 0LL;
                                                      v1221 = v1220;
                                                      if ( v1220 )
                                                      {
                                                        v1505 = v1220;
                                                        *(_DWORD *)v1220 = v1527;
                                                        v1215 = RtlULongLongAdd((unsigned __int64)v1220, 4LL, &v1505);
                                                        if ( v1215 >= 0 )
                                                        {
                                                          v1223 = v1505;
                                                          *(_DWORD *)v1505 = *(_DWORD *)v1528;
                                                          v1215 = RtlULongLongAdd(
                                                                    (unsigned __int64)v1223,
                                                                    v1222,
                                                                    &v1505);
                                                          if ( v1215 >= 0 )
                                                          {
                                                            *(_QWORD *)&v1221[v1540 - 8] = v1674;
                                                            memcpy_0(
                                                              v1505,
                                                              *(const void **)&v1528[4],
                                                              *(unsigned int *)v1528);
                                                            v1213 = v1540;
                                                            v1216 = 0LL;
                                                            v1498 = (size_t)v1221;
                                                            v1221 = 0LL;
                                                          }
                                                        }
                                                        if ( v1221 )
                                                        {
                                                          v1224 = GetProcessHeap();
                                                          HeapFree(v1224, 0, v1221);
                                                          v1216 = 0LL;
                                                        }
                                                        v1212 = v1498;
                                                      }
                                                      else
                                                      {
                                                        v1215 = -1073741801;
                                                        v1212 = 0LL;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v1215 = -1073741675;
                                                    }
                                                  }
                                                  v1225 = v1215 | 0x10000000;
                                                  if ( v1225 < 0 )
                                                    goto LABEL_1991;
                                                  v1736 = v1216;
                                                  v1226 = v1216;
                                                  v1737 = (__int64)v1216;
                                                  v1738 = v1216;
                                                  v1739 = (__int64)v1216;
                                                  v1654 = v1216;
                                                  v1735 = (SIZE_T)v1216;
                                                  v1511 = (SIZE_T)v1216;
                                                  if ( v1212 )
                                                  {
                                                    v1229 = v1213;
                                                    v1228 = 0LL;
                                                    v1531 = (void *)v1229;
                                                    if ( v1229
                                                      && (m = v1229 + 8,
                                                          v1230 = DirectUI::HAlloc((DirectUI *)(v1229 + 8)),
                                                          v1505 = v1230,
                                                          (v1231 = v1230) != 0LL) )
                                                    {
                                                      v1232 = 0;
                                                      for ( k = 0LL; k < v1229; ++k )
                                                        v1232 ^= *(_BYTE *)(k + v1212);
                                                      v1234 = (unsigned __int8 *)v1212;
                                                      v1521 = 0;
                                                      v1235 = -1;
                                                      v1500 = 0;
                                                      v1516 = -1;
                                                      v1236 = v1230;
                                                      v1237 = 0;
                                                      v1238 = 0;
                                                      v1239 = v1229 & 7;
                                                      if ( (v1229 & 7) != 0 )
                                                      {
                                                        v1500 = 0;
                                                        v1240 = 0;
                                                        v1241 = 56;
                                                        do
                                                        {
                                                          v1242 = *v1234;
                                                          if ( v1240 >= 4 )
                                                            v1238 |= v1242 << v1241;
                                                          else
                                                            LODWORD(v1228) = (v1242 << (v1241 - 32)) | (unsigned int)v1228;
                                                          ++v1234;
                                                          ++v1240;
                                                          v1241 -= 8;
                                                        }
                                                        while ( v1240 < v1239 );
                                                        v1500 = (int)v1228;
                                                        v1237 = (unsigned int)v1228 ^ 0xB17A307A;
                                                        v1243 = v1238 ^ 0x42F6B18D;
                                                        v1521 = (unsigned int)v1228 ^ 0xB17A307A;
                                                        v1516 = v1238 ^ 0x42F6B18D;
                                                        v1244 = 0;
                                                        if ( (v1229 & 7) != 0 )
                                                        {
                                                          do
                                                          {
                                                            if ( v1244 >= 4 )
                                                            {
                                                              v1243 = __ROL4__(v1243, 8);
                                                              *v1236 = v1243;
                                                            }
                                                            else
                                                            {
                                                              v1237 = __ROL4__(v1237, 8);
                                                              *v1236 = v1237;
                                                            }
                                                            ++v1236;
                                                            ++v1244;
                                                          }
                                                          while ( v1244 < v1239 );
                                                          v1237 = v1521;
                                                          v1243 = v1516;
                                                        }
                                                        v1245 = v1239 - 4;
                                                        if ( v1239 - 4 <= 0 )
                                                        {
                                                          v1235 = 0;
                                                          v1516 = 0;
                                                          if ( v1245 < 0 )
                                                          {
                                                            v1237 = v1237 >> (-8 * v1245) << (-8 * v1245);
                                                            v1521 = v1237;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v1235 = v1243 >> (8 * (4 - v1245)) << (8 * (4 - v1245));
                                                          v1516 = v1235;
                                                        }
                                                      }
                                                      v1246 = v1229 >> 3;
                                                      if ( v1229 >> 3 )
                                                      {
                                                        v1247 = v1500;
                                                        v1248 = v1236 + 7;
                                                        v1249 = v1234 + 2;
                                                        do
                                                        {
                                                          v1250 = *(v1249 - 1) | (*(v1249 - 2) << 8);
                                                          v1251 = v1249[2] << 8;
                                                          v1252 = *v1249;
                                                          v1249 += 8;
                                                          v1253 = *(v1249 - 7) | ((v1252 | (v1250 << 8)) << 8);
                                                          v1254 = *(v1249 - 3) | ((*(v1249 - 4) | ((*(v1249 - 5) | v1251) << 8)) << 8);
                                                          v1255 = v1254 ^ v1235;
                                                          v1256 = v1237 ^ v1253 ^ (v1255 - 19032) ^ 0xC81ECB17;
                                                          v1257 = (__ROR4__(v1256, 7)
                                                                 + 45493 * __ROR4__(v1237 ^ v1253 ^ (v1255 - 19032), 15)) ^ v1255;
                                                          v1258 = (51991 * __ROR4__(v1257 - 1313519016, 9)
                                                                 - __ROR4__(v1257, 10)) ^ v1256;
                                                          v1259 = (__ROL4__(v1258, 5)
                                                                 + 51230 * __ROL4__(v1258 ^ 0xCB17, 4)) ^ v1257;
                                                          v1260 = (-937506025 - (v1259 ^ 0xB1B54A58)) ^ v1258;
                                                          v1261 = (45493 * (v1260 - 19032) - (v1260 >> 6)) ^ v1259;
                                                          v1262 = (19032 * (__ROR4__(v1261, 15) ^ 0xCB17)) ^ v1260;
                                                          v1263 = (51991 * (__ROR4__(~v1262, 3) + 51230)) ^ v1261;
                                                          v1264 = (v1263 + 937486993) ^ v1262;
                                                          v1265 = (45493 * (v1264 ^ 0xC81E)) ^ __ROR4__(v1264, 10) ^ v1263;
                                                          v1266 = __ROR4__(v1265, 3) ^ (51991
                                                                                      * __ROL4__(v1265 ^ 0x4A58, 6)) ^ v1264;
                                                          v1267 = (19032 * (__ROR4__(v1266, 15) - 51230)) ^ v1265;
                                                          v1268 = (v1267 >> 15) ^ (19032 * __ROL4__(v1267 - 51991, 3)) ^ (v1267 >> 1) ^ (19032 * (v1267 ^ 0xC81E)) ^ v1266;
                                                          v1269 = (45493 * (v1268 - 51991) - (v1268 >> 13)) ^ v1267;
                                                          v1270 = __ROR4__(v1269, 11) ^ (51991
                                                                                       * __ROR4__(
                                                                                           -1313519016 - v1269,
                                                                                           9)) ^ v1268;
                                                          v1271 = (v1270 + 1313467786) ^ v1269;
                                                          v1272 = (19032 * (v1271 ^ 0xB1B5) - __ROR4__(v1271, 7)) ^ v1270;
                                                          v1273 = (45493 * __ROL4__(v1272 ^ 0xC81E, 4)
                                                                 - __ROR4__(v1272, 16)) ^ v1271;
                                                          v1274 = (__ROR4__(v1273, 4)
                                                                 + 51991 * __ROR4__(-1313519016 - v1273, 10)) ^ v1272;
                                                          v1275 = __ROR4__(v1274, 9) ^ (51230
                                                                                      * __ROR4__(v1274 + 1313519016, 4)) ^ v1273;
                                                          v1276 = (19032 * __ROL4__(v1275 ^ 0xC81ECB17, 8)
                                                                 - __ROL4__(v1275, 2)) ^ v1274;
                                                          v1277 = (45493 * __ROR4__(-937506025 - v1276, 11)
                                                                 - __ROR4__(v1276, 12)) ^ v1275;
                                                          v1278 = (v1277 >> 8) ^ (51991 * (v1277 ^ 0xB1B5)) ^ v1276;
                                                          v1521 = v1247 ^ v1278;
                                                          v1247 = v1253;
                                                          v1516 = v1238 ^ v1278 ^ v1277 ^ 0x79AB814F;
                                                          v1238 = v1254;
                                                          *(v1248 - 4) = v1521;
                                                          v1521 = __ROR4__(v1521, 8);
                                                          *v1248 = v1516;
                                                          v1248 += 8;
                                                          v1516 = __ROR4__(v1516, 8);
                                                          *(v1248 - 13) = v1521;
                                                          v1521 = __ROR4__(v1521, 8);
                                                          *(v1248 - 9) = v1516;
                                                          v1516 = __ROR4__(v1516, 8);
                                                          *(v1248 - 14) = v1521;
                                                          v1521 = __ROR4__(v1521, 8);
                                                          *(v1248 - 10) = v1516;
                                                          v1516 = __ROR4__(v1516, 8);
                                                          *(v1248 - 15) = v1521;
                                                          *(v1248 - 11) = v1516;
                                                          v1237 = __ROR4__(v1521, 8);
                                                          v1235 = __ROR4__(v1516, 8);
                                                          v1521 = v1237;
                                                          v1516 = v1235;
                                                          --v1246;
                                                        }
                                                        while ( v1246 );
                                                        v1226 = (_QWORD *)v1511;
                                                        v1229 = (unsigned __int64)v1531;
                                                        v1231 = (char *)v1505;
                                                      }
                                                      *(_QWORD *)&v1231[v1229] = v1232;
                                                      v1279 = m;
                                                      v1735 = m;
                                                      v1654 = v1231;
                                                      v1736 = &qword_1806BB098;
                                                      v1737 = 8LL;
                                                      v1739 = 160LL;
                                                      v1738 = (__int64 *)xmmword_1806BAFF0;
                                                      v1280 = GetProcessHeap();
                                                      v1281 = HeapAlloc(v1280, 8u, 0x30uLL);
                                                      v1282 = v1281;
                                                      if ( v1281 )
                                                      {
                                                        *v1281 = v1279;
                                                        v1283 = GetProcessHeap();
                                                        v1284 = HeapAlloc(v1283, 8u, v1279);
                                                        if ( v1284
                                                          && (*((_QWORD *)v1282 + 1) = v1284,
                                                              memcpy_0(v1284, v1231, v1279),
                                                              v1282[4] = 160,
                                                              v1285 = GetProcessHeap(),
                                                              (v1286 = HeapAlloc(v1285, 8u, 0xA0uLL)) != 0LL) )
                                                        {
                                                          *((_QWORD *)v1282 + 3) = v1286;
                                                          *v1286 = xmmword_1806BAFF0[0];
                                                          v1286[1] = xmmword_1806BAFF0[1];
                                                          v1286[2] = xmmword_1806BAFF0[2];
                                                          v1286[3] = xmmword_1806BAFF0[3];
                                                          v1286[4] = xmmword_1806BAFF0[4];
                                                          v1286[5] = xmmword_1806BAFF0[5];
                                                          v1286[6] = xmmword_1806BAFF0[6];
                                                          v1286[7] = xmmword_1806BAFF0[7];
                                                          v1286[8] = xmmword_1806BAFF0[8];
                                                          v1286[9] = xmmword_1806BAFF0[9];
                                                          v1282[8] = 8;
                                                          v1287 = GetProcessHeap();
                                                          v1288 = HeapAlloc(v1287, 8u, 8uLL);
                                                          v1228 = 0LL;
                                                          if ( v1288 )
                                                          {
                                                            *((_QWORD *)v1282 + 5) = v1288;
                                                            v1226 = v1282;
                                                            *v1288 = qword_1806BB098;
                                                            v1227 = 0;
                                                            v1282 = 0LL;
                                                          }
                                                          else
                                                          {
                                                            v1227 = -1073741801;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v1227 = -1073741801;
                                                          v1228 = 0LL;
                                                        }
                                                        if ( v1282 )
                                                        {
                                                          v1289 = (void *)*((_QWORD *)v1282 + 1);
                                                          if ( v1289 )
                                                          {
                                                            v1290 = GetProcessHeap();
                                                            HeapFree(v1290, 0, v1289);
                                                            *((_QWORD *)v1282 + 1) = 0LL;
                                                          }
                                                          v1291 = (void *)*((_QWORD *)v1282 + 3);
                                                          if ( v1291 )
                                                          {
                                                            v1292 = GetProcessHeap();
                                                            HeapFree(v1292, 0, v1291);
                                                            *((_QWORD *)v1282 + 3) = 0LL;
                                                          }
                                                          v1228 = (void *)*((_QWORD *)v1282 + 5);
                                                          if ( v1228 )
                                                          {
                                                            v1293 = GetProcessHeap();
                                                            HeapFree(v1293, 0, v1228);
                                                            v1228 = 0LL;
                                                            *((_QWORD *)v1282 + 5) = 0LL;
                                                          }
                                                          v1294 = GetProcessHeap();
                                                          HeapFree(v1294, 0, v1282);
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v1227 = -1073741801;
                                                        v1228 = 0LL;
                                                      }
                                                      v1214 = v1493;
                                                      if ( v1227 >= 0 )
                                                      {
                                                        v1623 = v1226;
                                                        v1226 = v1228;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v1227 = -1073741823;
                                                    }
                                                    v1295 = v1654;
                                                    if ( v1654 )
                                                    {
                                                      v1296 = GetProcessHeap();
                                                      HeapFree(v1296, 0, v1295);
                                                      v1654 = v1228;
                                                    }
                                                    if ( v1226 )
                                                    {
                                                      v1297 = (void *)v1226[1];
                                                      if ( v1297 )
                                                      {
                                                        v1298 = GetProcessHeap();
                                                        HeapFree(v1298, 0, v1297);
                                                        v1226[1] = v1228;
                                                      }
                                                      v1299 = (void *)v1226[3];
                                                      if ( v1299 )
                                                      {
                                                        v1300 = GetProcessHeap();
                                                        HeapFree(v1300, 0, v1299);
                                                        v1226[3] = v1228;
                                                      }
                                                      v1301 = (void *)v1226[5];
                                                      if ( v1301 )
                                                      {
                                                        v1302 = GetProcessHeap();
                                                        HeapFree(v1302, 0, v1301);
                                                        v1226[5] = v1228;
                                                      }
                                                      v1303 = GetProcessHeap();
                                                      HeapFree(v1303, 0, v1226);
                                                    }
                                                    v1196 = (unsigned int *)v1529;
                                                  }
                                                  else
                                                  {
                                                    v1227 = -1073741811;
                                                    v1228 = 0LL;
                                                  }
                                                  v1225 = v1227 | 0x10000000;
                                                  if ( v1225 < 0 )
                                                    goto LABEL_1991;
                                                  v1304 = (const void **)v1623;
                                                  LODWORD(dwBytes) = 4;
                                                  v1305 = RtlUIntAdd(4u, *(_DWORD *)v1623, &dwBytes);
                                                  if ( v1305 < 0
                                                    || (v1305 = RtlUIntAdd(dwBytes, v1306, &dwBytes), v1305 < 0)
                                                    || (v1305 = RtlUIntAdd(dwBytes, *((_DWORD *)v1304 + 4), &dwBytes),
                                                        v1305 < 0)
                                                    || (v1305 = RtlUIntAdd(dwBytes, v1307, &dwBytes), v1305 < 0) )
                                                  {
                                                    v1308 = v1583;
                                                  }
                                                  else
                                                  {
                                                    v1305 = RtlUIntAdd(dwBytes, *((_DWORD *)v1304 + 8), &dwBytes);
                                                    v1308 = v1583;
                                                    if ( v1305 >= 0 )
                                                      v1308 = dwBytes;
                                                    v1583 = v1308;
                                                  }
                                                  if ( v1305 >= 0 )
                                                  {
                                                    v1309 = v1308;
                                                    v1310 = GetProcessHeap();
                                                    v1311 = HeapAlloc(v1310, 8u, v1309);
                                                    v1312 = v1311;
                                                    if ( v1311 )
                                                    {
                                                      m = (SIZE_T)v1311;
                                                      *v1311 = *(_DWORD *)v1304;
                                                      v1305 = RtlULongLongAdd((unsigned __int64)v1311, 4LL, &m);
                                                      if ( v1305 >= 0 )
                                                      {
                                                        memcpy_0((void *)m, v1304[1], *(unsigned int *)v1304);
                                                        v1305 = RtlULongLongAdd(m, *(unsigned int *)v1304, &m);
                                                        if ( v1305 >= 0 )
                                                        {
                                                          v1313 = m;
                                                          *(_DWORD *)m = *((_DWORD *)v1304 + 4);
                                                          v1305 = RtlULongLongAdd(v1313, 4LL, &m);
                                                          if ( v1305 >= 0 )
                                                          {
                                                            memcpy_0((void *)m, v1304[3], *((unsigned int *)v1304 + 4));
                                                            v1305 = RtlULongLongAdd(m, *((unsigned int *)v1304 + 4), &m);
                                                            if ( v1305 >= 0 )
                                                            {
                                                              v1314 = m;
                                                              *(_DWORD *)m = *((_DWORD *)v1304 + 8);
                                                              v1305 = RtlULongLongAdd(v1314, 4LL, &m);
                                                              if ( v1305 >= 0 )
                                                              {
                                                                memcpy_0(
                                                                  (void *)m,
                                                                  v1304[5],
                                                                  *((unsigned int *)v1304 + 8));
                                                                v1305 = RtlULongLongAdd(
                                                                          m,
                                                                          *((unsigned int *)v1304 + 8),
                                                                          &m);
                                                                if ( v1305 >= 0 )
                                                                {
                                                                  v1214 = v1583;
                                                                  v1497 = (size_t)v1312;
                                                                  v1312 = v1228;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                      if ( v1312 )
                                                      {
                                                        v1315 = GetProcessHeap();
                                                        HeapFree(v1315, 0, v1312);
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v1305 = -1073741801;
                                                    }
                                                  }
                                                  v1225 = v1305 | 0x10000000;
                                                  if ( v1225 < 0 )
                                                    goto LABEL_1991;
                                                  v1316 = (int)v1228;
                                                  v1740 = (SIZE_T)v1228;
                                                  v1629 = (int)v1228;
                                                  v1628 = (int)v1228;
                                                  v1741 = (SIZE_T)v1228;
                                                  v1559 = 8;
                                                  v1317 = RtlUIntAdd(8u, (int)v1506, &v1559);
                                                  v1225 = v1317 | 0x10000000;
                                                  if ( v1317 >= 0 )
                                                  {
                                                    v1319 = (v1559 + 7) & 0xFFFFFFF8;
                                                    if ( v1319 >= v1559 )
                                                    {
                                                      v1602 = (v1559 + 7) & 0xFFFFFFF8;
                                                      v1320 = RtlUIntAdd(v1319, v1318, &v1602);
                                                      v1321 = v1605;
                                                      v1225 = v1320;
                                                      if ( v1320 >= 0 )
                                                        v1321 = v1602;
                                                      v1605 = v1321;
                                                    }
                                                    else
                                                    {
                                                      v1225 = -1073741675;
                                                    }
                                                    if ( v1225 < 0 )
                                                      goto LABEL_1991;
                                                    if ( *(void **)&v1528[4] == v1228 || v1527 <= 1 )
                                                      goto LABEL_1804;
                                                    v1322 = *(unsigned int **)&v1528[4];
                                                    m = *(_QWORD *)&v1528[4];
                                                    while ( 1 )
                                                    {
                                                      v1323 = *v1322;
                                                      v1225 = RtlULongLongAdd((unsigned __int64)v1322, 4LL, &m);
                                                      if ( v1225 < 0 )
                                                        break;
                                                      v1225 = RtlULongLongAdd(m, v1323, &m);
                                                      if ( v1225 < 0 )
                                                        break;
                                                      v1322 = (unsigned int *)m;
                                                      if ( v1324 != -1 )
                                                      {
                                                        v1225 = RtlULongLongAdd(m, 4LL, &m);
                                                        if ( v1225 >= 0 )
                                                        {
                                                          v1326 = m;
                                                          v1628 = v1325;
                                                          if ( !v1325 )
                                                            v1326 = (SIZE_T)v1228;
                                                          v1740 = v1326;
                                                        }
                                                        break;
                                                      }
                                                    }
                                                    if ( v1225 < 0 )
                                                      goto LABEL_1991;
                                                    if ( v1527 <= 2 )
                                                    {
LABEL_1804:
                                                      v1225 = -1073741811;
                                                    }
                                                    else
                                                    {
                                                      v1327 = *(unsigned int **)&v1528[4];
                                                      m = *(_QWORD *)&v1528[4];
                                                      while ( 1 )
                                                      {
                                                        v1328 = *v1327;
                                                        v1225 = RtlULongLongAdd((unsigned __int64)v1327, 4LL, &m);
                                                        if ( v1225 < 0 )
                                                          break;
                                                        v1225 = RtlULongLongAdd(m, v1328, &m);
                                                        if ( v1225 < 0 )
                                                          break;
                                                        v1327 = (unsigned int *)m;
                                                        if ( (unsigned int)(v1330 + 1) >= 2 )
                                                        {
                                                          v1225 = RtlULongLongAdd(m, 4LL, &m);
                                                          if ( v1225 >= 0 )
                                                          {
                                                            v1332 = m;
                                                            v1316 = v1331;
                                                            if ( !v1331 )
                                                              v1332 = (SIZE_T)v1228;
                                                            v1629 = v1331;
                                                            v1741 = v1332;
                                                          }
                                                          break;
                                                        }
                                                      }
                                                      if ( v1225 < 0 )
                                                        goto LABEL_1991;
                                                      LODWORD(dwBytes) = 4;
                                                      v1225 = RtlUIntAdd(4u, v1329, &dwBytes);
                                                      if ( v1225 < 0
                                                        || (v1225 = RtlUIntAdd(dwBytes, v1333, &dwBytes), v1225 < 0)
                                                        || (v1225 = RtlUIntAdd(dwBytes, v1334, &dwBytes), v1225 < 0)
                                                        || (v1225 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1225 < 0) )
                                                      {
                                                        v1335 = v1592;
                                                      }
                                                      else
                                                      {
                                                        v1225 = RtlUIntAdd(dwBytes, v1316, &dwBytes);
                                                        v1335 = v1592;
                                                        if ( v1225 >= 0 )
                                                          v1335 = dwBytes;
                                                        v1592 = v1335;
                                                      }
                                                      if ( v1225 < 0 )
                                                        goto LABEL_1991;
                                                      if ( v1335 > 0x400000 )
                                                      {
                                                        v1225 = -2147418113;
LABEL_1991:
                                                        v1456 = (void *)v1498;
                                                        if ( v1498 )
                                                        {
                                                          v1457 = GetProcessHeap();
                                                          HeapFree(v1457, 0, v1456);
                                                        }
                                                        v1458 = v1623;
                                                        if ( v1623 )
                                                        {
                                                          v1459 = (void *)*((_QWORD *)v1623 + 1);
                                                          if ( v1459 )
                                                          {
                                                            v1460 = GetProcessHeap();
                                                            HeapFree(v1460, 0, v1459);
                                                            v1458[1] = 0LL;
                                                          }
                                                          v1461 = (void *)v1458[3];
                                                          if ( v1461 )
                                                          {
                                                            v1462 = GetProcessHeap();
                                                            HeapFree(v1462, 0, v1461);
                                                            v1458[3] = 0LL;
                                                          }
                                                          v1463 = (void *)v1458[5];
                                                          if ( v1463 )
                                                          {
                                                            v1464 = GetProcessHeap();
                                                            HeapFree(v1464, 0, v1463);
                                                            v1458[5] = 0LL;
                                                          }
                                                          v1465 = GetProcessHeap();
                                                          HeapFree(v1465, 0, v1458);
                                                          v1623 = 0LL;
                                                        }
                                                        v1466 = (void *)v1497;
                                                        if ( v1497 )
                                                        {
                                                          v1467 = GetProcessHeap();
                                                          HeapFree(v1467, 0, v1466);
                                                        }
                                                        v1468 = v1529;
                                                        if ( v1529 )
                                                        {
                                                          v1469 = GetProcessHeap();
                                                          HeapFree(v1469, 0, v1468);
                                                        }
                                                        v1470 = v1539;
                                                        if ( v1539 )
                                                        {
                                                          v1471 = (void *)*((_QWORD *)v1539 + 1);
                                                          if ( v1471 )
                                                          {
                                                            v1472 = GetProcessHeap();
                                                            HeapFree(v1472, 0, v1471);
                                                            v1470[1] = 0LL;
                                                          }
                                                          v1473 = (void *)v1470[3];
                                                          if ( v1473 )
                                                          {
                                                            v1474 = GetProcessHeap();
                                                            HeapFree(v1474, 0, v1473);
                                                            v1470[3] = 0LL;
                                                          }
                                                          v1475 = (void *)v1470[5];
                                                          if ( v1475 )
                                                          {
                                                            v1476 = GetProcessHeap();
                                                            HeapFree(v1476, 0, v1475);
                                                            v1470[5] = 0LL;
                                                          }
                                                          v1477 = GetProcessHeap();
                                                          HeapFree(v1477, 0, v1470);
                                                        }
                                                        v1478 = v1538;
                                                        if ( v1538 )
                                                        {
                                                          v1479 = GetProcessHeap();
                                                          HeapFree(v1479, 0, v1478);
                                                        }
                                                        if ( v1225 >= 0 )
                                                        {
                                                          if ( v1590 )
                                                          {
                                                            v1480 = *(unsigned int **)&v1591[4];
                                                            if ( *(_QWORD *)&v1591[4] )
                                                            {
                                                              v1531 = *(void **)&v1591[4];
                                                              if ( (int)RtlULongLongAdd(
                                                                          *(unsigned __int64 *)&v1591[4],
                                                                          4LL,
                                                                          &v1531) >= 0 )
                                                              {
                                                                v1484 = (int *)v1531;
                                                                v1743 = v1482;
                                                                if ( !v1482 )
                                                                  v1484 = 0LL;
                                                                v1765 = v1484;
                                                                if ( v1482 == (_DWORD)v1483 )
                                                                {
                                                                  v1565 = *v1484;
                                                                  if ( v1565 >= 0 && v1481 > 1 )
                                                                  {
                                                                    for ( m = (SIZE_T)v1480;
                                                                          (int)RtlULongLongAdd(
                                                                                 (unsigned __int64)v1480,
                                                                                 v1483,
                                                                                 &m) >= 0
                                                                       && (int)RtlULongLongAdd(m, *v1480, &m) >= 0;
                                                                          v1480 = (unsigned int *)m )
                                                                    {
                                                                      if ( v1485 != -1 )
                                                                      {
                                                                        if ( (int)RtlULongLongAdd(m, v1483, &m) >= 0 )
                                                                        {
                                                                          v1487 = (_QWORD *)m;
                                                                          v1744 = v1486;
                                                                          if ( !v1486 )
                                                                            v1487 = 0LL;
                                                                          v1766 = v1487;
                                                                          if ( v1486 == 8 )
                                                                            v1767 = *v1487;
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
                                                        v775 = v1494;
                                                        v776 = (void *)jj;
                                                        goto LABEL_1648;
                                                      }
                                                      v1532 = v1335;
                                                    }
                                                  }
                                                  if ( v1225 < 0 )
                                                    goto LABEL_1991;
                                                  v1336 = v1532;
                                                  v1337 = (int)v1228;
                                                  v1338 = GetProcessHeap();
                                                  v1339 = (unsigned int *)HeapAlloc(v1338, 8u, v1336);
                                                  if ( v1339 )
                                                  {
                                                    v1196 = v1339;
                                                    v1529 = v1339;
                                                  }
                                                  else
                                                  {
                                                    v1337 = -1073741801;
                                                  }
                                                  v1225 = v1337 | 0x10000000;
                                                  if ( v1225 < 0 )
                                                    goto LABEL_1991;
                                                  if ( !v1497 || !v1196 )
                                                  {
                                                    v1225 = -2147024809;
                                                    goto LABEL_1991;
                                                  }
                                                  v1760[0] = v1497;
                                                  v1762 = v1532;
                                                  v1761 = v1214;
                                                  v1760[1] = v1196;
                                                  v1763 = (int)v1228;
                                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1742)
                                                    && (v1342 = GetProcAddress(v1742, "NtQuerySystemInformation")) != 0LL )
                                                  {
                                                    v1343 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1342)(
                                                              134LL,
                                                              v1760);
                                                    v1341 = v1532;
                                                    v1225 = v1343 | 0x10000000;
                                                    if ( v1343 >= 0 )
                                                      v1341 = v1762;
                                                    v1532 = v1341;
                                                  }
                                                  else
                                                  {
                                                    v1340 = GetLastError();
                                                    v1225 = v1340;
                                                    if ( v1340 > 0 )
                                                      v1225 = (unsigned __int16)v1340 | 0x80070000;
                                                    if ( v1225 >= 0 )
                                                      v1225 = -2147467259;
                                                    v1341 = v1532;
                                                  }
                                                  if ( v1225 == -805306333 )
                                                  {
                                                    v1225 = -2147024774;
                                                    goto LABEL_1991;
                                                  }
                                                  if ( v1225 < 0 )
                                                    goto LABEL_1991;
                                                  v1344 = v1228;
                                                  if ( v1341 < 4 )
                                                    goto LABEL_1859;
                                                  v1346 = *v1196;
                                                  v1347 = v1196 + 1;
                                                  if ( v1196 + 1 < v1196 )
                                                    goto LABEL_1913;
                                                  if ( v1341 - 4 >= (unsigned int)v1346 )
                                                  {
                                                    v1348 = (unsigned int *)((char *)v1347 + v1346);
                                                    v1531 = (char *)v1347 + v1346;
                                                    if ( (unsigned int *)((char *)v1347 + v1346) < v1347
                                                      || (unsigned int)v1346 >= 0xFFFFFFFC )
                                                    {
                                                      goto LABEL_1913;
                                                    }
                                                    if ( v1341 - ((_DWORD)v1346 + 4) >= 4 )
                                                    {
                                                      v1349 = *v1348;
                                                      v1350 = v1348 + 1;
                                                      if ( v1348 + 1 < v1348 )
                                                        goto LABEL_1913;
                                                      v1351 = v1346 + 8;
                                                      if ( (int)v1346 + 8 < (unsigned int)(v1346 + 4) )
                                                        goto LABEL_1913;
                                                      if ( v1341 - v1351 >= (unsigned int)v1349 )
                                                      {
                                                        v1352 = (unsigned int *)((char *)v1350 + v1349);
                                                        if ( (unsigned int *)((char *)v1350 + v1349) < v1350 )
                                                          goto LABEL_1913;
                                                        v1353 = v1349 + v1351;
                                                        if ( (unsigned int)v1349 + v1351 < v1351 )
                                                          goto LABEL_1913;
                                                        if ( v1341 - v1353 >= 4 )
                                                        {
                                                          v1354 = *v1352;
                                                          m = (SIZE_T)(v1352 + 1);
                                                          if ( v1352 + 1 >= v1352 )
                                                          {
                                                            v1355 = v1353 + 4;
                                                            if ( v1353 + 4 >= v1353 )
                                                            {
                                                              if ( v1341 - v1355 < (unsigned int)v1354 )
                                                              {
LABEL_1874:
                                                                v1345 = -1073741762;
                                                                v1228 = 0LL;
                                                                goto LABEL_1914;
                                                              }
                                                              if ( (unsigned int)v1354 + v1355 >= v1355 )
                                                              {
                                                                if ( v1341 != (_DWORD)v1354 + v1355
                                                                  || (unsigned int)(v1346 + v1354 + v1349) + 12LL != v1341 )
                                                                {
                                                                  goto LABEL_1874;
                                                                }
                                                                v1356 = GetProcessHeap();
                                                                v1357 = HeapAlloc(v1356, 8u, 0x30uLL);
                                                                if ( !v1357 )
                                                                {
                                                                  v1345 = -1073741801;
                                                                  v1228 = 0LL;
LABEL_1902:
                                                                  if ( v1345 >= 0 )
                                                                  {
                                                                    v1539 = v1344;
                                                                    v1344 = v1228;
                                                                  }
                                                                  if ( v1344 )
                                                                  {
                                                                    v1372 = (void *)v1344[1];
                                                                    if ( v1372 )
                                                                    {
                                                                      v1373 = GetProcessHeap();
                                                                      HeapFree(v1373, 0, v1372);
                                                                      v1344[1] = v1228;
                                                                    }
                                                                    v1374 = (void *)v1344[3];
                                                                    if ( v1374 )
                                                                    {
                                                                      v1375 = GetProcessHeap();
                                                                      HeapFree(v1375, 0, v1374);
                                                                      v1344[3] = v1228;
                                                                    }
                                                                    v1376 = (void *)v1344[5];
                                                                    if ( v1376 )
                                                                    {
                                                                      v1377 = GetProcessHeap();
                                                                      HeapFree(v1377, 0, v1376);
                                                                      v1344[5] = v1228;
                                                                    }
                                                                    v1378 = GetProcessHeap();
                                                                    HeapFree(v1378, 0, v1344);
                                                                  }
LABEL_1914:
                                                                  v1225 = v1345 | 0x10000000;
                                                                  if ( v1225 < 0 )
                                                                    goto LABEL_1991;
                                                                  v1379 = (DirectUI *)v1228;
                                                                  v1586 = (DirectUI *)v1228;
                                                                  v1380 = (int)v1228;
                                                                  v1678 = (unsigned __int64)v1228;
                                                                  LODWORD(v1493) = (_DWORD)v1228;
                                                                  if ( !v1539
                                                                    || (v1381 = *((_QWORD *)v1539 + 1), (m = v1381) == 0)
                                                                    || *(_DWORD *)v1539 == (_DWORD)v1228 )
                                                                  {
                                                                    v1380 = -1073741811;
                                                                    goto LABEL_1956;
                                                                  }
                                                                  if ( *(_DWORD *)v1539 )
                                                                  {
                                                                    v1382 = *(unsigned int *)v1539 - 8LL;
                                                                    v1531 = (void *)v1382;
                                                                    v1383 = DirectUI::HAlloc((DirectUI *)v1382);
                                                                    v1505 = v1383;
                                                                    v1385 = (DirectUI *)v1383;
                                                                    if ( v1383 )
                                                                    {
                                                                      LOBYTE(v1499) = 0;
                                                                      v1519 = 0;
                                                                      LOBYTE(v1384) = 0;
                                                                      v1386 = (unsigned __int8 *)v1381;
                                                                      v1387 = v1383;
                                                                      v1388 = 0;
                                                                      v1389 = v1382 & 7;
                                                                      if ( (v1382 & 7) != 0 )
                                                                      {
                                                                        v1546 = 0;
                                                                        v1510 = -1;
                                                                        v1390 = 0;
                                                                        v1391 = 0;
                                                                        v1392 = 56;
                                                                        do
                                                                        {
                                                                          v1393 = *v1386;
                                                                          if ( v1391 >= 4 )
                                                                            v1390 |= v1393 << v1392;
                                                                          else
                                                                            v1388 |= v1393 << (v1392 - 32);
                                                                          ++v1386;
                                                                          ++v1391;
                                                                          v1392 -= 8;
                                                                        }
                                                                        while ( v1391 < v1389 );
                                                                        v1546 = v1390;
                                                                        v1394 = v1390 ^ 0x699A899C;
                                                                        v1395 = v1388 ^ 0x92F65A5;
                                                                        v1510 = v1394;
                                                                        v1519 = v1388 ^ 0x92F65A5;
                                                                        v1396 = 0;
                                                                        if ( (v1382 & 7) != 0 )
                                                                        {
                                                                          do
                                                                          {
                                                                            if ( v1396 >= 4 )
                                                                            {
                                                                              v1394 = __ROL4__(v1394, 8);
                                                                              *v1387 = v1394;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1395 = __ROL4__(v1395, 8);
                                                                              *v1387 = v1395;
                                                                            }
                                                                            ++v1387;
                                                                            ++v1396;
                                                                          }
                                                                          while ( v1396 < v1389 );
                                                                          v1395 = v1519;
                                                                          v1394 = v1510;
                                                                        }
                                                                        v1397 = v1389 - 4;
                                                                        if ( v1389 - 4 <= 0 )
                                                                        {
                                                                          v1510 = 0;
                                                                          v1398 = 0;
                                                                          if ( v1397 < 0 )
                                                                          {
                                                                            v1395 = v1395 >> (-8 * v1397) << (-8 * v1397);
                                                                            v1519 = v1395;
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          v1398 = v1394 >> (8 * (4 - v1397)) << (8 * (4 - v1397));
                                                                          v1510 = v1398;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        v1398 = 0;
                                                                        v1510 = 0;
                                                                        v1395 = 0;
                                                                      }
                                                                      v1399 = v1382 >> 3;
                                                                      if ( v1382 >> 3 )
                                                                      {
                                                                        v1400 = v1546;
                                                                        v1401 = v1387 + 7;
                                                                        v1402 = v1386 + 2;
                                                                        v1403 = v1399;
                                                                        do
                                                                        {
                                                                          v1404 = *(v1402 - 1) | (*(v1402 - 2) << 8);
                                                                          v1405 = v1402[2] << 8;
                                                                          v1406 = *v1402;
                                                                          v1402 += 8;
                                                                          v1407 = *(v1402 - 7) | ((v1406 | (v1404 << 8)) << 8);
                                                                          v1408 = v1407 ^ v1395;
                                                                          v1409 = *(v1402 - 3) | ((*(v1402 - 4) | ((*(v1402 - 5) | v1405) << 8)) << 8);
                                                                          v1410 = v1408 ^ v1409 ^ v1398 ^ 0xAC987321;
                                                                          v1411 = (__ROL4__(v1410, 10)
                                                                                 + 4991
                                                                                 * __ROL4__(v1410 + 1419157410, 5)) ^ v1408;
                                                                          v1412 = (43881
                                                                                 * __ROR4__(v1411 + 133239679, 9)
                                                                                 - __ROL4__(v1411, 2)) ^ v1410;
                                                                          v1413 = (24670 * (v1412 - 4991) - (v1412 >> 13)) ^ v1411;
                                                                          v1414 = (2033 * __ROL4__(v1413 ^ 0xAB69, 6)
                                                                                 - __ROL4__(v1413, 2)) ^ v1412;
                                                                          v1415 = (133239679 - (v1414 ^ 0xAB69605E)) ^ v1413;
                                                                          v1416 = (43881 * (v1415 ^ 0x137F)) ^ __ROR4__(v1415, 6) ^ v1414;
                                                                          v1417 = (__ROL4__(v1416, 2)
                                                                                 + 24670
                                                                                 * __ROR4__(v1416 + 133239679, 15)) ^ v1415;
                                                                          v1418 = (2033
                                                                                 * __ROR4__(v1417 + 1419157410, 14)
                                                                                 - __ROL4__(v1417, 8)) ^ v1416;
                                                                          v1419 = __ROR4__(v1418, 10) ^ (4991 * __ROR4__(v1418 ^ 0xAB69605E, 12)) ^ v1417;
                                                                          v1420 = (v1419 >> 10) ^ (43881
                                                                                                 * (v1419 ^ 0x7F1)) ^ v1418;
                                                                          v1421 = (2033 * (__ROR4__(~v1420, 5) + 24670)) ^ v1419;
                                                                          v1422 = v1420 ^ (v1421 - 2033) ^ 0xAB69605E;
                                                                          v1423 = ((v1422 >> 2)
                                                                                 + 4991
                                                                                 * __ROL4__(
                                                                                     v1420 ^ (v1421 - 2033) ^ 0xAB6967AF,
                                                                                     2)) ^ v1421;
                                                                          v1424 = (__ROL4__(v1423, 7)
                                                                                 + 43881
                                                                                 * __ROR4__(v1423 - 133239679, 6)) ^ v1422;
                                                                          v1425 = (24670 * (v1424 ^ 0x137F)
                                                                                 + __ROR4__(v1424, 9)) ^ v1423;
                                                                          v1426 = (__ROL4__(v1425, 7)
                                                                                 + 2033 * __ROL4__(v1425 ^ 0xAB69, 5)) ^ v1424;
                                                                          v1427 = v1425 ^ v1426 ^ 0xAC987321;
                                                                          v1428 = (4991 * (__ROR4__(v1427, 3) - 43881)) ^ v1426;
                                                                          v1429 = (24670
                                                                                 * __ROR4__(v1428 - 133239679, 1)
                                                                                 - __ROR4__(v1428, 6)) ^ v1427;
                                                                          v1430 = (__ROL4__(v1429, 14)
                                                                                 + 2033
                                                                                 * __ROL4__(v1429 - 1419157410, 3)) ^ v1428;
                                                                          v1431 = (4991
                                                                                 * __ROL4__(v1430 - 1419157410, 15)
                                                                                 - __ROR4__(v1430, 14)) ^ v1429;
                                                                          v1432 = (v1431 >> 3) ^ (43881
                                                                                                * (v1431 ^ 0x605E)) ^ v1430;
                                                                          v1510 = v1400 ^ v1432;
                                                                          v1400 = v1409;
                                                                          v1433 = v1388 ^ __ROL4__(v1432, 2) ^ (24670 * __ROL4__(v1432 ^ 0x7F1137F, 4));
                                                                          v1388 = v1407;
                                                                          v1519 = v1433 ^ v1431;
                                                                          *(v1401 - 4) = v1433 ^ v1431;
                                                                          v1519 = __ROR4__(v1519, 8);
                                                                          *v1401 = v1510;
                                                                          v1401 += 8;
                                                                          v1510 = __ROR4__(v1510, 8);
                                                                          *(v1401 - 13) = v1519;
                                                                          v1519 = __ROR4__(v1519, 8);
                                                                          *(v1401 - 9) = v1510;
                                                                          v1510 = __ROR4__(v1510, 8);
                                                                          *(v1401 - 14) = v1519;
                                                                          v1519 = __ROR4__(v1519, 8);
                                                                          *(v1401 - 10) = v1510;
                                                                          v1510 = __ROR4__(v1510, 8);
                                                                          *(v1401 - 15) = v1519;
                                                                          *(v1401 - 11) = v1510;
                                                                          v1395 = __ROR4__(v1519, 8);
                                                                          v1398 = __ROR4__(v1510, 8);
                                                                          v1519 = v1395;
                                                                          v1510 = v1398;
                                                                          --v1403;
                                                                        }
                                                                        while ( v1403 );
                                                                        v1384 = (unsigned __int8)v1499;
                                                                        v1380 = v1493;
                                                                        v1382 = (unsigned __int64)v1531;
                                                                        v1385 = (DirectUI *)v1505;
                                                                      }
                                                                      for ( n = 0LL; n < v1382; ++n )
                                                                        LOBYTE(v1384) = *((_BYTE *)v1385 + n) ^ v1384;
                                                                      if ( (unsigned __int8)v1384 == *(_QWORD *)(v1382 + m) )
                                                                      {
                                                                        v1379 = v1385;
                                                                        v1678 = v1382;
                                                                        v1586 = v1385;
                                                                        v1385 = 0LL;
                                                                        v1435 = 0;
                                                                      }
                                                                      else
                                                                      {
                                                                        v1379 = v1586;
                                                                        v1435 = -1073425151;
                                                                      }
                                                                      LODWORD(v1228) = 0;
                                                                      if ( v1385 )
                                                                      {
                                                                        DirectUI::HFree(v1385, (void *)v1384);
                                                                        v1379 = v1586;
                                                                      }
                                                                      if ( v1435 >= 0 )
                                                                      {
                                                                        v1538 = v1379;
                                                                        v1379 = 0LL;
                                                                        v1586 = 0LL;
                                                                        v1551 = v1678;
                                                                        goto LABEL_1954;
                                                                      }
LABEL_1953:
                                                                      v1380 = -1073741823;
LABEL_1954:
                                                                      if ( v1379 )
                                                                      {
                                                                        v1436 = GetProcessHeap();
                                                                        HeapFree(v1436, 0, v1379);
                                                                        v1586 = 0LL;
                                                                      }
LABEL_1956:
                                                                      v1225 = v1380 | 0x10000000;
                                                                      if ( v1225 < 0 )
                                                                        goto LABEL_1991;
                                                                      LODWORD(dwBytes) = (_DWORD)v1228;
                                                                      v1505 = v1538;
                                                                      if ( v1551 >= 4 )
                                                                      {
                                                                        LODWORD(v1506) = *(_DWORD *)v1538;
                                                                        v1438 = RtlULongLongAdd(
                                                                                  (unsigned __int64)v1538,
                                                                                  4LL,
                                                                                  &v1505);
                                                                        if ( v1438 < 0 )
                                                                          goto LABEL_1990;
                                                                        v1438 = RtlUIntAdd(0, v1437, &dwBytes);
                                                                        if ( v1438 < 0 )
                                                                          goto LABEL_1990;
                                                                        if ( v1551 - (unsigned int)dwBytes >= v1440 )
                                                                        {
                                                                          v1441 = *(unsigned int *)v1505;
                                                                          v1438 = RtlULongLongAdd(
                                                                                    (unsigned __int64)v1505,
                                                                                    v1439,
                                                                                    &v1505);
                                                                          if ( v1438 < 0 )
                                                                            goto LABEL_1990;
                                                                          v1438 = RtlUIntAdd(dwBytes, v1442, &dwBytes);
                                                                          if ( v1438 < 0 )
                                                                            goto LABEL_1990;
                                                                          if ( v1551 - (unsigned int)dwBytes >= (unsigned int)v1441 )
                                                                          {
                                                                            v1438 = RtlUIntAdd(dwBytes, v1441, &dwBytes);
                                                                            if ( v1438 < 0 )
                                                                              goto LABEL_1990;
                                                                            v1445 = v1505;
                                                                            if ( (unsigned __int64)v1551 + v1443 >= (unsigned __int64)v1505 + v1441
                                                                              && v1443
                                                                               + v1551
                                                                               - v1441
                                                                               - (unsigned __int64)v1505 < 8 )
                                                                            {
                                                                              v1446 = v1444;
                                                                              v1438 = v1444;
                                                                              v1447 = v1444;
                                                                              if ( !v1505 )
                                                                                goto LABEL_1979;
                                                                              v1438 = RtlULongLongAdd(
                                                                                        (unsigned __int64)v1505,
                                                                                        (unsigned int)v1441,
                                                                                        &v1511);
                                                                              if ( v1438 < 0 )
                                                                                goto LABEL_1987;
                                                                              v1449 = v1511;
                                                                              if ( (unsigned __int64)v1445 < v1511 )
                                                                              {
                                                                                do
                                                                                {
                                                                                  v1438 = RtlULongLongAdd(
                                                                                            (unsigned __int64)v1448,
                                                                                            4LL,
                                                                                            &v1511);
                                                                                  if ( v1438 < 0 )
                                                                                    goto LABEL_1990;
                                                                                  if ( v1511 > v1451 )
                                                                                    goto LABEL_1982;
                                                                                  v1452 = RtlUIntAdd(4u, *v1450, &v1493);
                                                                                  v1438 = v1452;
                                                                                  if ( v1452 >= 0 )
                                                                                    v1454 = v1493;
                                                                                  v1630 = v1454;
                                                                                  if ( v1452 < 0 )
                                                                                    goto LABEL_1990;
                                                                                  v1438 = RtlULongLongAdd(
                                                                                            v1453,
                                                                                            v1454,
                                                                                            &v1531);
                                                                                  if ( v1438 < 0 )
                                                                                    goto LABEL_1990;
                                                                                  v1448 = v1531;
                                                                                  if ( (unsigned __int64)v1531 > v1449 )
                                                                                    goto LABEL_1982;
                                                                                  ++v1447;
                                                                                }
                                                                                while ( (unsigned __int64)v1531 < v1449 );
                                                                              }
                                                                              if ( v1448 == (void *)v1449 )
                                                                              {
LABEL_1979:
                                                                                if ( (_DWORD)v1441 )
                                                                                {
                                                                                  v1455 = GetProcessHeap();
                                                                                  v1446 = (unsigned __int64)HeapAlloc(v1455, 8u, v1441);
                                                                                  if ( !v1446 )
                                                                                  {
                                                                                    v1438 = -1073741801;
                                                                                    goto LABEL_1987;
                                                                                  }
                                                                                  v1438 = 0;
                                                                                }
                                                                                if ( v1445 )
                                                                                  memcpy_0((void *)v1446, v1445, v1441);
                                                                                *(_QWORD *)&v1591[4] = v1446;
                                                                                *(_DWORD *)v1591 = v1441;
                                                                                v1590 = v1447;
LABEL_1987:
                                                                                if ( v1438 < 0 || (_DWORD)v1506 == v1590 )
                                                                                  goto LABEL_1990;
                                                                                goto LABEL_1989;
                                                                              }
LABEL_1982:
                                                                              v1438 = -1073741811;
LABEL_1990:
                                                                              v1225 = v1438 | 0x10000000;
                                                                              goto LABEL_1991;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
LABEL_1989:
                                                                      v1438 = -1073741762;
                                                                      goto LABEL_1990;
                                                                    }
                                                                    v1379 = v1586;
                                                                  }
                                                                  LODWORD(v1228) = 0;
                                                                  goto LABEL_1953;
                                                                }
                                                                v1345 = 0;
                                                                if ( v1529 == (LPVOID)-4LL )
                                                                {
                                                                  *(_DWORD *)v1357 = 0;
                                                                  v1357[1] = 0LL;
                                                                }
                                                                else
                                                                {
                                                                  *(_DWORD *)v1357 = v1346;
                                                                  v1358 = GetProcessHeap();
                                                                  v1359 = HeapAlloc(v1358, 8u, v1346);
                                                                  if ( !v1359 )
                                                                  {
LABEL_1882:
                                                                    v1345 = -1073741801;
                                                                    v1228 = 0LL;
                                                                    goto LABEL_1894;
                                                                  }
                                                                  v1357[1] = v1359;
                                                                  memcpy_0(v1359, (char *)v1529 + 4, v1346);
                                                                }
                                                                v1360 = (char *)v1531 + 4;
                                                                if ( v1531 == (void *)-4LL )
                                                                {
                                                                  *((_DWORD *)v1357 + 4) = 0;
                                                                  v1357[3] = 0LL;
                                                                }
                                                                else
                                                                {
                                                                  *((_DWORD *)v1357 + 4) = v1349;
                                                                  v1361 = GetProcessHeap();
                                                                  v1362 = HeapAlloc(v1361, 8u, v1349);
                                                                  if ( !v1362 )
                                                                    goto LABEL_1882;
                                                                  v1357[3] = v1362;
                                                                  v1345 = 0;
                                                                  memcpy_0(v1362, v1360, v1349);
                                                                }
                                                                v1363 = (const void *)m;
                                                                if ( m )
                                                                {
                                                                  *((_DWORD *)v1357 + 8) = v1354;
                                                                  v1364 = GetProcessHeap();
                                                                  v1365 = HeapAlloc(v1364, 8u, v1354);
                                                                  if ( !v1365 )
                                                                    goto LABEL_1882;
                                                                  v1357[5] = v1365;
                                                                  v1345 = 0;
                                                                  memcpy_0(v1365, v1363, v1354);
                                                                  v1228 = 0LL;
                                                                }
                                                                else
                                                                {
                                                                  v1228 = 0LL;
                                                                  *((_DWORD *)v1357 + 8) = 0;
                                                                  v1357[5] = 0LL;
                                                                }
                                                                v1344 = v1357;
                                                                v1357 = 0LL;
LABEL_1894:
                                                                if ( v1357 )
                                                                {
                                                                  v1366 = (void *)v1357[1];
                                                                  if ( v1366 )
                                                                  {
                                                                    v1367 = GetProcessHeap();
                                                                    HeapFree(v1367, 0, v1366);
                                                                    v1357[1] = 0LL;
                                                                  }
                                                                  v1368 = (void *)v1357[3];
                                                                  if ( v1368 )
                                                                  {
                                                                    v1369 = GetProcessHeap();
                                                                    HeapFree(v1369, 0, v1368);
                                                                    v1357[3] = 0LL;
                                                                  }
                                                                  v1228 = (void *)v1357[5];
                                                                  if ( v1228 )
                                                                  {
                                                                    v1370 = GetProcessHeap();
                                                                    HeapFree(v1370, 0, v1228);
                                                                    v1228 = 0LL;
                                                                    v1357[5] = 0LL;
                                                                  }
                                                                  v1371 = GetProcessHeap();
                                                                  HeapFree(v1371, 0, v1357);
                                                                }
                                                                goto LABEL_1902;
                                                              }
                                                            }
                                                          }
                                                          v1228 = 0LL;
LABEL_1913:
                                                          v1345 = -1073741675;
                                                          goto LABEL_1914;
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_1859:
                                                  v1345 = -1073741762;
                                                  goto LABEL_1914;
                                                }
                                              }
                                            }
                                            goto LABEL_1700;
                                          }
                                        }
                                        goto LABEL_1700;
                                      }
                                      v1204 = *(int **)&v1528[4];
                                      v1497 = *(_QWORD *)&v1528[4];
                                      if ( v1527 )
                                      {
                                        while ( (int)RtlUIntAdd(v1197, *v1204, &v1493) >= 0 )
                                        {
                                          v1626 = v1493;
                                          if ( (int)RtlULongLongAdd(v1205, (unsigned int)v1493, &v1497) < 0 )
                                            break;
                                          v1204 = (int *)v1497;
                                          if ( v1206 + 1 >= v1527 )
                                            goto LABEL_1697;
                                        }
                                        goto LABEL_1700;
                                      }
LABEL_1697:
                                      v1207 = RtlULongLongAdd((unsigned __int64)v1204, v1197, &v1512);
                                      if ( v1207 < 0
                                        || (unsigned __int64)(v1208 + 3) > *(_QWORD *)&v1528[4]
                                                                         + (unsigned __int64)*(unsigned int *)v1528 )
                                      {
LABEL_1700:
                                        v775 = v779;
                                        goto LABEL_1648;
                                      }
                                      v1209 = v1512;
                                      *v1208 = 8;
                                      *v1209 = v1683;
                                      ++v1527;
                                    }
                                    else
                                    {
                                      v1207 = -1073741811;
                                    }
                                    if ( v1207 >= 0 )
                                      goto LABEL_1703;
                                    goto LABEL_1700;
                                  }
                                  if ( *(_QWORD *)&v1528[4] == v797 )
                                  {
                                    v1196 = 0LL;
                                    if ( (int)RtlUIntAdd(4u, v784, &v1493) < 0 )
                                      goto LABEL_1700;
                                    v1625 = v1493;
                                    if ( (int)RtlUIntAdd(*(unsigned int *)v1528, v1493, v1528) < 0 )
                                      goto LABEL_1700;
                                    ++v1527;
                                    goto LABEL_1688;
                                  }
                                  v1198 = *(int **)&v1528[4];
                                  v1497 = *(_QWORD *)&v1528[4];
                                  if ( v1527 > (unsigned int)v797 )
                                  {
                                    while ( (int)RtlUIntAdd(4u, *v1198, &v1493) >= 0 )
                                    {
                                      v1625 = v1493;
                                      if ( (int)RtlULongLongAdd(v1199, (unsigned int)v1493, &v1497) < 0 )
                                        break;
                                      v1198 = (int *)v1497;
                                      if ( v1200 + 1 >= v1527 )
                                        goto LABEL_1682;
                                    }
                                    goto LABEL_1647;
                                  }
LABEL_1682:
                                  v1201 = RtlULongLongAdd((unsigned __int64)v1198, 4LL, &v1512);
                                  if ( v1201 >= 0 )
                                  {
                                    if ( (unsigned __int64)v1202 + v784 + 4 > *(_QWORD *)&v1528[4]
                                                                            + (unsigned __int64)*(unsigned int *)v1528 )
                                      goto LABEL_1700;
                                    v1203 = v1512;
                                    *v1202 = v784;
                                    memcpy_0(v1203, v783, v784);
                                    ++v1527;
                                    goto LABEL_1686;
                                  }
LABEL_1647:
                                  v775 = v779;
                                  goto LABEL_1648;
                                }
                                v1190 = *(int **)&v1528[4];
                                v1497 = *(_QWORD *)&v1528[4];
                                if ( v1527 > (unsigned int)v797 )
                                {
                                  while ( (int)RtlUIntAdd(4u, *v1190, &v1493) >= 0 )
                                  {
                                    v1624 = v1493;
                                    if ( (int)RtlULongLongAdd(v1191, (unsigned int)v1493, &v1497) < 0 )
                                      break;
                                    v1190 = (int *)v1497;
                                    if ( v1192 + 1 >= v1527 )
                                      goto LABEL_1668;
                                  }
                                  goto LABEL_1647;
                                }
LABEL_1668:
                                v1193 = RtlULongLongAdd((unsigned __int64)v1190, 4LL, &v1512);
                                if ( v1193 < 0 )
                                  goto LABEL_1647;
                                if ( (unsigned __int64)v1194 + v780 + 4 > *(_QWORD *)&v1528[4]
                                                                        + (unsigned __int64)*(unsigned int *)v1528 )
                                  goto LABEL_1700;
                                v1195 = v1512;
                                *v1194 = v780;
                                memcpy_0(v1195, v779, v780);
                                ++v1527;
                                v797 = 0LL;
                              }
                              else
                              {
                                v1193 = -1073741811;
                              }
                              if ( v1193 < 0 )
                                goto LABEL_1647;
                              goto LABEL_1673;
                            }
LABEL_2035:
                            v1189 = v1565;
LABEL_2036:
                            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1529);
                            if ( v12 >= 0 && v1189 == 4 )
                              v1557 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1655);
                            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1655);
                            v1488 = VolumeFlags;
                            if ( (VolumeFlags & 0x20000) != 0 )
                            {
                              v1489 = SHRestricted(REST_NOENCRYPTION);
                              v1490 = v1621;
                              if ( !v1489 )
                              {
                                if ( v1595 )
                                  *((_BYTE *)v1621 + 552) = 1;
                                if ( v1557 )
                                  *((_BYTE *)v1490 + 553) = 1;
                              }
                            }
                            else
                            {
                              v1490 = v1621;
                            }
                            *((_BYTE *)v1490 + 554) = 0;
                            if ( *((_BYTE *)v1490 + 552)
                              || *((_BYTE *)v1490 + 553)
                              || *(_DWORD *)(*((_QWORD *)v1490 + 225) + 1172LL) )
                            {
                              *((_BYTE *)v1490 + 554) = 1;
                            }
                            if ( (v1488 & 0x40) != 0 )
                              *((_DWORD *)v1490 + 139) = 1;
                            return 0LL;
                          }
                          if ( *(_QWORD *)&v1555[4] )
                          {
                            v1531 = *(void **)&v1555[4];
                            v12 = RtlULongLongAdd(*(unsigned __int64 *)&v1555[4], 4LL, &v1531);
                            if ( v12 < 0 )
                            {
                              v1153 = v1659;
                              v1154 = v1725;
                            }
                            else
                            {
                              v1154 = (int *)v1531;
                              v1659 = v1153;
                              if ( !v1153 )
                                v1154 = 0LL;
                              v1725 = v1154;
                            }
                            if ( v12 < 0 )
                              goto LABEL_1553;
                            if ( v1153 != 4 )
                              goto LABEL_1563;
                            v1556 = *v1154;
                          }
                          else
                          {
                            v12 = -1073741811;
                          }
                          if ( v12 < 0 )
                            goto LABEL_1553;
                          v12 = v1556;
                          if ( v1556 == -805306333 )
                            v12 = -2147024774;
                          v1556 = v12;
                          if ( v12 != -2147024774 && v12 < 0 )
                            goto LABEL_1553;
                          if ( v1554 != 6 )
                            goto LABEL_1552;
                          if ( *(_QWORD *)&v1555[4] )
                          {
                            v1155 = *(_QWORD *)&v1555[4];
                            jj = *(_QWORD *)&v1555[4];
                            do
                            {
                              v12 = RtlULongLongAdd(v1155, 4LL, &jj);
                              if ( v12 < 0 )
                                goto LABEL_1581;
                              v12 = RtlULongLongAdd(jj, v1156, &jj);
                              if ( v12 < 0 )
                                goto LABEL_1581;
                              v1155 = jj;
                            }
                            while ( v1157 == -1 );
                            v12 = RtlULongLongAdd(jj, 4LL, &jj);
                            if ( v12 < 0 )
                            {
LABEL_1581:
                              v1158 = v1660;
                              v1159 = v1726;
                              goto LABEL_1582;
                            }
                            v1159 = (_QWORD *)jj;
                            v1660 = v1158;
                            if ( !v1158 )
                              v1159 = 0LL;
                            v1726 = v1159;
LABEL_1582:
                            if ( v12 < 0 )
                              goto LABEL_1553;
                            if ( v1158 != 8 )
                              goto LABEL_1563;
                            v1731 = *v1159;
                          }
                          else
                          {
                            v12 = -1073741811;
                          }
                          if ( v12 < 0 )
                            goto LABEL_1553;
                          if ( *(_QWORD *)&v1555[4] )
                          {
                            v1160 = *(_QWORD *)&v1555[4];
                            jj = *(_QWORD *)&v1555[4];
                            do
                            {
                              v12 = RtlULongLongAdd(v1160, 4LL, &jj);
                              if ( v12 < 0 )
                                goto LABEL_1596;
                              v12 = RtlULongLongAdd(jj, v1161, &jj);
                              if ( v12 < 0 )
                                goto LABEL_1596;
                              v1160 = jj;
                            }
                            while ( (unsigned int)(v1162 + 1) < 2 );
                            v12 = RtlULongLongAdd(jj, 4LL, &jj);
                            if ( v12 < 0 )
                            {
LABEL_1596:
                              v1163 = v1661;
                              v1164 = v1727;
                              goto LABEL_1597;
                            }
                            v1164 = (_DWORD *)jj;
                            v1661 = v1163;
                            if ( !v1163 )
                              v1164 = 0LL;
                            v1727 = v1164;
LABEL_1597:
                            if ( v12 < 0 )
                              goto LABEL_1553;
                            if ( v1163 != 4 )
                              goto LABEL_1563;
                            v1666 = *v1164;
                          }
                          else
                          {
                            v12 = -1073741811;
                          }
                          if ( v12 < 0 )
                            goto LABEL_1553;
                          if ( !*(_QWORD *)&v1555[4] )
                          {
                            v12 = -1073741811;
                            goto LABEL_1553;
                          }
                          v1165 = *(_QWORD *)&v1555[4];
                          jj = *(_QWORD *)&v1555[4];
                          do
                          {
                            v12 = RtlULongLongAdd(v1165, 4LL, &jj);
                            if ( v12 < 0 )
                              goto LABEL_1611;
                            v12 = RtlULongLongAdd(jj, v1166, &jj);
                            if ( v12 < 0 )
                              goto LABEL_1611;
                            v1165 = jj;
                          }
                          while ( (unsigned int)(v1167 + 1) < 3 );
                          v12 = RtlULongLongAdd(jj, 4LL, &jj);
                          if ( v12 < 0 )
                          {
LABEL_1611:
                            v1169 = v1728;
                            goto LABEL_1612;
                          }
                          v1169 = (const void *)jj;
                          v1662 = v1168;
                          if ( !v1168 )
                            v1169 = 0LL;
                          v1728 = v1169;
LABEL_1612:
                          if ( v12 < 0 )
                            goto LABEL_1553;
                          v1170 = *(_QWORD *)&v1555[4];
                          jj = *(_QWORD *)&v1555[4];
                          do
                          {
                            v12 = RtlULongLongAdd(v1170, 4LL, &jj);
                            if ( v12 < 0 )
                              goto LABEL_1621;
                            v12 = RtlULongLongAdd(jj, v1171, &jj);
                            if ( v12 < 0 )
                              goto LABEL_1621;
                            v1170 = jj;
                          }
                          while ( (unsigned int)(v1172 + 1) < 4 );
                          v12 = RtlULongLongAdd(jj, 4LL, &jj);
                          if ( v12 < 0 )
                          {
LABEL_1621:
                            v1173 = v1663;
                            v1174 = v1729;
                            goto LABEL_1622;
                          }
                          v1174 = (_DWORD *)jj;
                          v1663 = v1173;
                          if ( !v1173 )
                            v1174 = 0LL;
                          v1729 = v1174;
LABEL_1622:
                          if ( v12 >= 0 )
                          {
                            if ( v1173 != 4 )
                              goto LABEL_1563;
                            v1664 = *v1174;
                          }
                          if ( v12 < 0 )
                            goto LABEL_1553;
                          v1175 = *(unsigned int **)&v1555[4];
                          jj = *(_QWORD *)&v1555[4];
                          do
                          {
                            v1176 = *v1175;
                            v12 = RtlULongLongAdd((unsigned __int64)v1175, 4LL, &jj);
                            if ( v12 < 0 )
                              goto LABEL_1634;
                            v12 = RtlULongLongAdd(jj, v1176, &jj);
                            if ( v12 < 0 )
                              goto LABEL_1634;
                            v1175 = (unsigned int *)jj;
                          }
                          while ( (unsigned int)(v1179 + 1) < 5 );
                          v12 = RtlULongLongAdd(jj, 4LL, &jj);
                          if ( v12 < 0 )
                          {
LABEL_1634:
                            v1180 = v1665;
                            v1181 = v1730;
                            goto LABEL_1635;
                          }
                          v1181 = (_DWORD *)jj;
                          v1665 = v1180;
                          if ( !v1180 )
                            v1181 = 0LL;
                          v1730 = v1181;
LABEL_1635:
                          if ( v12 < 0 )
                          {
                            v1182 = v1616;
                            goto LABEL_1639;
                          }
                          if ( v1180 == 4 )
                          {
                            v1182 = *v1181;
                            v1616 = *v1181;
LABEL_1639:
                            if ( v12 < 0 )
                              goto LABEL_1553;
                            if ( v1680 == v1731 )
                            {
                              v1594 = v1666;
                              v1593 = v1178;
                              v1581 = v1182;
                              if ( v1178 > 4 || v1177 > 4 )
                              {
                                v12 = -2147024774;
                              }
                              else
                              {
                                memcpy_0((void *)pcchLength, v1169, v1177);
                                if ( v1556 )
                                  v12 = v1556;
                              }
                              goto LABEL_1553;
                            }
                            goto LABEL_1552;
                          }
LABEL_1563:
                          v12 = -1073741789;
                          goto LABEL_1553;
                        }
                        v870 = *(int **)&v1504[4];
                        v1497 = *(_QWORD *)&v1504[4];
                        if ( v1503 )
                        {
                          do
                          {
                            v871 = RtlUIntAdd(v822, *v870, &v1493);
                            v12 = v871;
                            if ( v871 >= 0 )
                              v873 = v1493;
                            v1578 = v873;
                            if ( v871 < 0 )
                              goto LABEL_1215;
                            v12 = RtlULongLongAdd(v872, v873, &v1497);
                            if ( v12 < 0 )
                              goto LABEL_1215;
                            v870 = (int *)v1497;
                          }
                          while ( v874 + 1 < v1503 );
                        }
                        v12 = RtlULongLongAdd((unsigned __int64)v870, v822, &v1512);
                        if ( v12 < 0 )
                          goto LABEL_1215;
                        if ( (unsigned __int64)(v875 + 2) <= *(_QWORD *)&v1504[4]
                                                           + (unsigned __int64)*(unsigned int *)v1504 )
                        {
                          v876 = v1512;
                          *v875 = v822;
                          *v876 = v1612;
                          ++v1503;
                          goto LABEL_1215;
                        }
LABEL_1154:
                        v12 = -1073741789;
                        goto LABEL_1052;
                      }
                    }
                  }
                }
                else
                {
                  v12 = -1073741811;
                }
                if ( v12 < 0 )
                  goto LABEL_1052;
                goto LABEL_1198;
              }
              v834 = *(int **)&v1504[4];
              v1497 = *(_QWORD *)&v1504[4];
              if ( v1503 )
              {
                while ( 1 )
                {
                  v835 = RtlUIntAdd(v822, *v834, &v1493);
                  v12 = v835;
                  if ( v835 >= 0 )
                    v837 = v1493;
                  v1574 = v837;
                  if ( v835 < 0 )
                    break;
                  v12 = RtlULongLongAdd(v836, v837, &v1497);
                  if ( v12 < 0 )
                    break;
                  v834 = (int *)v1497;
                  if ( v838 + 1 >= v1503 )
                    goto LABEL_1133;
                }
              }
              else
              {
LABEL_1133:
                v12 = RtlULongLongAdd((unsigned __int64)v834, v822, &v1512);
                if ( v12 >= 0 )
                {
                  if ( (unsigned __int64)v839 + v748 + 4 > *(_QWORD *)&v1504[4]
                                                         + (unsigned __int64)*(unsigned int *)v1504 )
                    goto LABEL_1095;
                  v840 = v1512;
                  *v839 = v748;
                  memcpy_0(v840, v747, v748);
                  ++v1503;
                }
              }
            }
            else
            {
              v12 = -1073741811;
            }
            v833 = 0LL;
            goto LABEL_1138;
          }
          v824 = *(int **)&v1504[4];
          v1497 = *(_QWORD *)&v1504[4];
          if ( v1503 )
          {
            while ( 1 )
            {
              v825 = RtlUIntAdd(4u, *v824, &v1493);
              v12 = v825;
              if ( v825 >= 0 )
                v828 = v1493;
              v1573 = v828;
              if ( v825 < 0 )
                break;
              v12 = RtlULongLongAdd(v827, v828, &v1497);
              if ( v12 < 0 )
                goto LABEL_1115;
              v824 = (int *)v1497;
              if ( v829 + 1 >= v1503 )
                goto LABEL_1112;
            }
            v822 = v826;
            goto LABEL_1119;
          }
LABEL_1112:
          v12 = RtlULongLongAdd((unsigned __int64)v824, 4LL, &v1512);
          if ( v12 < 0 )
          {
            v822 = v817;
            goto LABEL_1119;
          }
          if ( (unsigned __int64)v830 + v744 + 4 > *(_QWORD *)&v1504[4] + (unsigned __int64)*(unsigned int *)v1504 )
            goto LABEL_1095;
          v831 = v1512;
          *v830 = v744;
          memcpy_0(v831, v742, v744);
          ++v1503;
        }
        else
        {
          v12 = -1073741811;
        }
LABEL_1115:
        v822 = 4LL;
        goto LABEL_1119;
      }
      v82 = 0LL;
      v1494 = 0LL;
      v83 = 0LL;
      v1525 = 0;
      v1703 = &unk_1806BB0A0;
      memset(v1526, 0, sizeof(v1526));
      v1588 = 0;
      memset(v1589, 0, sizeof(v1589));
      v1548 = 0;
      v1669 = 160LL;
      v84 = GetProcessHeap();
      v85 = HeapAlloc(v84, 8u, 0xA0uLL);
      if ( !v85 )
      {
LABEL_1013:
        v730 = *(void **)&v1526[4];
        *(_DWORD *)v1526 = 0;
        v1525 = 0;
        if ( *(_QWORD *)&v1526[4] )
        {
          v731 = GetProcessHeap();
          HeapFree(v731, 0, v730);
          *(_QWORD *)&v1526[4] = 0LL;
        }
        v732 = *(void **)&v1589[4];
        *(_DWORD *)v1589 = 0;
        v1588 = 0;
        if ( *(_QWORD *)&v1589[4] )
        {
          v733 = GetProcessHeap();
          HeapFree(v733, 0, v732);
          *(_QWORD *)&v1589[4] = 0LL;
        }
        if ( v82 )
        {
          v734 = GetProcessHeap();
          HeapFree(v734, 0, v82);
        }
        if ( v83 )
        {
          v735 = GetProcessHeap();
          HeapFree(v735, 0, v83);
        }
        goto LABEL_1021;
      }
      memcpy_0(v85, v1703, v1669);
      v86 = (unsigned int)v1669;
      v82 = v85;
      m = (SIZE_T)v85;
      v1670 = 8LL;
      v1704 = &unk_1806BB090;
      v87 = GetProcessHeap();
      v88 = HeapAlloc(v87, 8u, 8uLL);
      if ( !v88 )
      {
LABEL_1012:
        v83 = v1494;
        goto LABEL_1013;
      }
      memcpy_0(v88, v1704, v1670);
      v89 = v1670;
      v1494 = v88;
      v1705 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v1493) < 0 )
        goto LABEL_670;
      v1560 = v1493;
      if ( (int)RtlUIntAdd(0, v1493, &dwBytes) < 0 )
        goto LABEL_670;
      if ( (int)RtlUIntAdd(v90, v86, &v1493) < 0 )
        goto LABEL_670;
      v1560 = v1493;
      v91 = RtlUIntAdd(dwBytes, v1493, &dwBytes);
      if ( (v93 | v91) < 0 )
        goto LABEL_670;
      if ( (int)RtlUIntAdd(v92, v89, &v1493) < 0 )
        goto LABEL_670;
      v1560 = v1493;
      v94 = RtlUIntAdd(dwBytes, v1493, &dwBytes);
      if ( (v96 | v94) < 0 )
        goto LABEL_670;
      if ( (int)RtlUIntAdd(v95, v95 + 4, &v1493) < 0 )
        goto LABEL_670;
      v1560 = v1493;
      v97 = RtlUIntAdd(dwBytes, v1493, &dwBytes);
      if ( (v98 | v97) < 0 )
        goto LABEL_670;
      *(_DWORD *)v1526 = dwBytes;
      v99 = dwBytes;
      v100 = GetProcessHeap();
      v101 = HeapAlloc(v100, 8u, v99);
      if ( !v101 )
      {
        v82 = v85;
        v83 = v88;
        goto LABEL_1013;
      }
      *(_QWORD *)&v1526[4] = v101;
      v1525 = 0;
      v1618 = 4;
      if ( &v1618 )
      {
        v102 = RtlULongLongAdd((unsigned __int64)v101, 4LL, &v1512);
        if ( v102 < 0 || v103 + 2 > (_DWORD *)((char *)v103 + *(unsigned int *)v1526) )
          goto LABEL_670;
        v104 = v1512;
        *v103 = 4;
        *v104 = v1618;
        ++v1525;
      }
      else
      {
        v102 = -1073741811;
      }
      if ( v102 < 0 )
        goto LABEL_670;
      if ( (_DWORD)v86 )
      {
        if ( !*(_QWORD *)&v1526[4] )
        {
          if ( (int)RtlUIntAdd(4u, v86, &v1493) < 0 )
            goto LABEL_670;
          v1643 = v1493;
          if ( (int)RtlUIntAdd(*(unsigned int *)v1526, v1493, v1526) < 0 )
            goto LABEL_670;
          ++v1525;
          goto LABEL_651;
        }
        v436 = *(int **)&v1526[4];
        v1497 = *(_QWORD *)&v1526[4];
        if ( v1525 )
        {
          while ( (int)RtlUIntAdd(4u, *v436, &v1493) >= 0 )
          {
            v1643 = v1493;
            if ( (int)RtlULongLongAdd(v437, (unsigned int)v1493, &v1497) < 0 )
              break;
            v436 = (int *)v1497;
            if ( v438 + 1 >= v1525 )
              goto LABEL_646;
          }
          goto LABEL_670;
        }
LABEL_646:
        v439 = RtlULongLongAdd((unsigned __int64)v436, 4LL, &v1512);
        if ( v439 < 0
          || (unsigned __int64)v440 + v86 + 4 > *(_QWORD *)&v1526[4] + (unsigned __int64)*(unsigned int *)v1526 )
        {
          goto LABEL_670;
        }
        v441 = v1512;
        *v440 = v86;
        memcpy_0(v441, v85, v86);
        ++v1525;
      }
      else
      {
        v439 = -1073741811;
      }
      if ( v439 < 0 )
        goto LABEL_670;
LABEL_651:
      if ( v89 )
      {
        if ( !*(_QWORD *)&v1526[4] )
        {
          if ( (int)RtlUIntAdd(4u, v89, &v1493) < 0 )
            goto LABEL_670;
          v1644 = v1493;
          if ( (int)RtlUIntAdd(*(unsigned int *)v1526, v1493, v1526) < 0 )
            goto LABEL_670;
          ++v1525;
LABEL_665:
          v1671 = v1705;
          if ( !&v1671 )
          {
            v451 = -1073741811;
LABEL_679:
            if ( v451 >= 0 )
              goto LABEL_680;
            goto LABEL_670;
          }
          if ( !*(_QWORD *)&v1526[4] )
          {
            if ( (int)RtlUIntAdd(4u, 8, &v1493) >= 0 )
            {
              v1645 = v1493;
              if ( (int)RtlUIntAdd(*(unsigned int *)v1526, v1493, v1526) >= 0 )
              {
                ++v1525;
LABEL_680:
                if ( (int)RtlUIntAdd(4u, 4, &v1493) >= 0 )
                {
                  v1646 = v1493;
                  if ( (int)RtlUIntAdd(v454, 8, &v1506) >= 0 )
                  {
                    v1646 = (int)v1506;
                    if ( (int)RtlUIntAdd(v455, (int)v1506, &v1493) >= 0 )
                    {
                      v456 = 0LL;
                      v1529 = 0LL;
                      v457 = 0;
                      v1620 = 0LL;
                      v1497 = 0LL;
                      v458 = 0;
                      LODWORD(v1506) = 0;
                      v1498 = 0LL;
                      v1534 = 0;
                      v1539 = 0LL;
                      v1538 = 0LL;
                      v1549 = 0;
                      v1672 = __rdtsc();
                      v1543 = 8;
                      v459 = RtlUIntAdd(8u, *(int *)v1526, &v1543);
                      if ( v459 >= 0 )
                      {
                        v460 = (v1543 + 7) & 0xFFFFFFF8;
                        if ( v460 >= v1543 )
                        {
                          v1543 = (v1543 + 7) & 0xFFFFFFF8;
                          v461 = v460;
                          v462 = GetProcessHeap();
                          v463 = HeapAlloc(v462, 8u, v461);
                          if ( v463 )
                          {
                            *v463 = v1525;
                            jj = (SIZE_T)v463;
                            v459 = RtlULongLongAdd((unsigned __int64)v463, 4LL, &jj);
                            if ( v459 >= 0 )
                            {
                              v465 = jj;
                              *(_DWORD *)jj = *(_DWORD *)v1526;
                              v459 = RtlULongLongAdd(v465, v464, &jj);
                              if ( v459 >= 0 )
                              {
                                *(_QWORD *)((char *)v463 + v1543 - 8) = v1672;
                                memcpy_0((void *)jj, *(const void **)&v1526[4], *(unsigned int *)v1526);
                                v457 = v1543;
                                v1529 = v463;
                                v463 = 0LL;
                              }
                            }
                            if ( v463 )
                            {
                              v466 = GetProcessHeap();
                              HeapFree(v466, 0, v463);
                            }
                            v456 = (unsigned __int8 *)v1529;
                          }
                          else
                          {
                            v459 = -1073741801;
                            v456 = 0LL;
                          }
                        }
                        else
                        {
                          v459 = -1073741675;
                        }
                      }
                      v467 = v459 | 0x10000000;
                      if ( v467 < 0 )
                        goto LABEL_968;
                      v1708 = 0LL;
                      v468 = 0LL;
                      v1709 = 0LL;
                      v1710 = 0LL;
                      v1711 = 0LL;
                      v1651 = 0LL;
                      v1707 = 0LL;
                      pcchLength = 0LL;
                      if ( v456 )
                      {
                        v470 = v457;
                        v1505 = (void *)v457;
                        if ( v457
                          && (v1511 = v457 + 8LL, v471 = DirectUI::HAlloc((DirectUI *)v1511), (jj = (SIZE_T)v471) != 0) )
                        {
                          v472 = 0;
                          for ( ii = 0LL; ii < v457; ++ii )
                            v472 ^= v456[ii];
                          v474 = v456;
                          v1523 = 0;
                          v475 = -1;
                          v1500 = 0;
                          v1514 = -1;
                          LODWORD(dwBytes) = 0;
                          v476 = v471;
                          v477 = 0;
                          v478 = v457 & 7;
                          if ( (v457 & 7) != 0 )
                          {
                            v1500 = 0;
                            v479 = 0;
                            LODWORD(dwBytes) = 0;
                            v480 = 0;
                            v481 = 56;
                            do
                            {
                              v482 = *v474;
                              if ( v480 >= 4 )
                              {
                                v483 = dwBytes;
                                v479 |= v482 << v481;
                              }
                              else
                              {
                                v483 = (v482 << (v481 - 32)) | dwBytes;
                                LODWORD(dwBytes) = v483;
                              }
                              ++v474;
                              ++v480;
                              v481 -= 8;
                            }
                            while ( v480 < v478 );
                            v1500 = v479;
                            v484 = 0;
                            v477 = v483 ^ 0xB17A307A;
                            v485 = v479 ^ 0x42F6B18D;
                            v1523 = v483 ^ 0xB17A307A;
                            v1514 = v479 ^ 0x42F6B18D;
                            if ( (v470 & 7) != 0 )
                            {
                              do
                              {
                                if ( v484 >= 4 )
                                {
                                  v485 = __ROL4__(v485, 8);
                                  *v476 = v485;
                                }
                                else
                                {
                                  v477 = __ROL4__(v477, 8);
                                  *v476 = v477;
                                }
                                ++v476;
                                ++v484;
                              }
                              while ( v484 < v478 );
                              v477 = v1523;
                              v485 = v1514;
                            }
                            v486 = v478 - 4;
                            if ( v478 - 4 <= 0 )
                            {
                              v1514 = 0;
                              v475 = 0;
                              if ( v486 < 0 )
                              {
                                v477 = v477 >> (-8 * v486) << (-8 * v486);
                                v1523 = v477;
                              }
                            }
                            else
                            {
                              v475 = v485 >> (8 * (4 - v486)) << (8 * (4 - v486));
                              v1514 = v475;
                            }
                          }
                          v487 = v470 >> 3;
                          if ( v470 >> 3 )
                          {
                            v488 = v1500;
                            v489 = v476 + 7;
                            v490 = dwBytes;
                            v491 = v474 + 2;
                            do
                            {
                              v492 = *(v491 - 1) | (*(v491 - 2) << 8);
                              v493 = v491[2] << 8;
                              v494 = *v491;
                              v491 += 8;
                              v495 = *(v491 - 7) | ((v494 | (v492 << 8)) << 8);
                              v496 = *(v491 - 3) | ((*(v491 - 4) | ((*(v491 - 5) | v493) << 8)) << 8);
                              v497 = v496 ^ v475;
                              v498 = v477 ^ v495 ^ (v497 - 19032) ^ 0xC81ECB17;
                              v499 = (__ROR4__(v498, 7) + 45493 * __ROR4__(v477 ^ v495 ^ (v497 - 19032), 15)) ^ v497;
                              v500 = (51991 * __ROR4__(v499 - 1313519016, 9) - __ROR4__(v499, 10)) ^ v498;
                              v501 = (__ROL4__(v500, 5) + 51230 * __ROL4__(v500 ^ 0xCB17, 4)) ^ v499;
                              v502 = (-937506025 - (v501 ^ 0xB1B54A58)) ^ v500;
                              v503 = (45493 * (v502 - 19032) - (v502 >> 6)) ^ v501;
                              v504 = (19032 * (__ROR4__(v503, 15) ^ 0xCB17)) ^ v502;
                              v505 = (51991 * (__ROR4__(~v504, 3) + 51230)) ^ v503;
                              v506 = (v505 + 937486993) ^ v504;
                              v507 = (45493 * (v506 ^ 0xC81E)) ^ __ROR4__(v506, 10) ^ v505;
                              v508 = __ROR4__(v507, 3) ^ (51991 * __ROL4__(v507 ^ 0x4A58, 6)) ^ v506;
                              v509 = (19032 * (__ROR4__(v508, 15) - 51230)) ^ v507;
                              v510 = (v509 >> 15) ^ (19032 * __ROL4__(v509 - 51991, 3)) ^ (v509 >> 1) ^ (19032 * (v509 ^ 0xC81E)) ^ v508;
                              v511 = (45493 * (v510 - 51991) - (v510 >> 13)) ^ v509;
                              v512 = __ROR4__(v511, 11) ^ (51991 * __ROR4__(-1313519016 - v511, 9)) ^ v510;
                              v513 = (v512 + 1313467786) ^ v511;
                              v514 = (19032 * (v513 ^ 0xB1B5) - __ROR4__(v513, 7)) ^ v512;
                              v515 = (45493 * __ROL4__(v514 ^ 0xC81E, 4) - __ROR4__(v514, 16)) ^ v513;
                              v516 = (__ROR4__(v515, 4) + 51991 * __ROR4__(-1313519016 - v515, 10)) ^ v514;
                              v517 = __ROR4__(v516, 9) ^ (51230 * __ROR4__(v516 + 1313519016, 4)) ^ v515;
                              v518 = (19032 * __ROL4__(v517 ^ 0xC81ECB17, 8) - __ROL4__(v517, 2)) ^ v516;
                              v519 = (45493 * __ROR4__(-937506025 - v518, 11) - __ROR4__(v518, 12)) ^ v517;
                              v520 = (v519 >> 8) ^ (51991 * (v519 ^ 0xB1B5)) ^ v518;
                              v1523 = v490 ^ v520;
                              v490 = v495;
                              v1514 = v488 ^ v520 ^ v519 ^ 0x79AB814F;
                              v488 = v496;
                              *(v489 - 4) = v1523;
                              v1523 = __ROR4__(v1523, 8);
                              *v489 = v1514;
                              v489 += 8;
                              v1514 = __ROR4__(v1514, 8);
                              *(v489 - 13) = v1523;
                              v1523 = __ROR4__(v1523, 8);
                              *(v489 - 9) = v1514;
                              v1514 = __ROR4__(v1514, 8);
                              *(v489 - 14) = v1523;
                              v1523 = __ROR4__(v1523, 8);
                              *(v489 - 10) = v1514;
                              v1514 = __ROR4__(v1514, 8);
                              *(v489 - 15) = v1523;
                              *(v489 - 11) = v1514;
                              v477 = __ROR4__(v1523, 8);
                              v475 = __ROR4__(v1514, 8);
                              v1523 = v477;
                              v1514 = v475;
                              --v487;
                            }
                            while ( v487 );
                            v468 = (_QWORD *)pcchLength;
                            v12 = -2147024882;
                            v470 = (unsigned __int64)v1505;
                            v471 = (_BYTE *)jj;
                          }
                          *(_QWORD *)&v471[v470] = v472;
                          v521 = v1511;
                          v1707 = v1511;
                          v1651 = v471;
                          v1708 = &qword_1806BB098;
                          v1709 = 8LL;
                          v1711 = 160LL;
                          v1710 = xmmword_1806BAFF0;
                          v522 = GetProcessHeap();
                          v523 = HeapAlloc(v522, 8u, 0x30uLL);
                          if ( v523 )
                          {
                            *(_DWORD *)v523 = v521;
                            v524 = GetProcessHeap();
                            v525 = HeapAlloc(v524, 8u, v521);
                            if ( !v525 )
                              goto LABEL_724;
                            v523[1] = v525;
                            memcpy_0(v525, v471, v521);
                            *((_DWORD *)v523 + 4) = 160;
                            v526 = GetProcessHeap();
                            v527 = HeapAlloc(v526, 8u, 0xA0uLL);
                            if ( !v527 )
                              goto LABEL_724;
                            v523[3] = v527;
                            *v527 = xmmword_1806BAFF0[0];
                            v527[1] = xmmword_1806BAFF0[1];
                            v527[2] = xmmword_1806BAFF0[2];
                            v527[3] = xmmword_1806BAFF0[3];
                            v527[4] = xmmword_1806BAFF0[4];
                            v527[5] = xmmword_1806BAFF0[5];
                            v527[6] = xmmword_1806BAFF0[6];
                            v527[7] = xmmword_1806BAFF0[7];
                            v527[8] = xmmword_1806BAFF0[8];
                            v527[9] = xmmword_1806BAFF0[9];
                            *((_DWORD *)v523 + 8) = 8;
                            v528 = GetProcessHeap();
                            v529 = HeapAlloc(v528, 8u, 8uLL);
                            if ( v529 )
                            {
                              v523[5] = v529;
                              v468 = v523;
                              *v529 = qword_1806BB098;
                              v469 = 0;
                              v523 = 0LL;
                            }
                            else
                            {
LABEL_724:
                              v469 = -1073741801;
                            }
                            if ( v523 )
                            {
                              v530 = (void *)v523[1];
                              if ( v530 )
                              {
                                v531 = GetProcessHeap();
                                HeapFree(v531, 0, v530);
                                v523[1] = 0LL;
                              }
                              v532 = (void *)v523[3];
                              if ( v532 )
                              {
                                v533 = GetProcessHeap();
                                HeapFree(v533, 0, v532);
                                v523[3] = 0LL;
                              }
                              v534 = (void *)v523[5];
                              if ( v534 )
                              {
                                v535 = GetProcessHeap();
                                HeapFree(v535, 0, v534);
                                v523[5] = 0LL;
                              }
                              v536 = GetProcessHeap();
                              HeapFree(v536, 0, v523);
                            }
                          }
                          else
                          {
                            v469 = -1073741801;
                          }
                          if ( v469 >= 0 )
                          {
                            v1620 = v468;
                            v468 = 0LL;
                          }
                        }
                        else
                        {
                          v469 = -1073741823;
                        }
                        v537 = v1651;
                        if ( v1651 )
                        {
                          v538 = GetProcessHeap();
                          HeapFree(v538, 0, v537);
                          v1651 = 0LL;
                        }
                        if ( v468 )
                        {
                          v539 = (void *)v468[1];
                          if ( v539 )
                          {
                            v540 = GetProcessHeap();
                            HeapFree(v540, 0, v539);
                            v468[1] = 0LL;
                          }
                          v541 = (void *)v468[3];
                          if ( v541 )
                          {
                            v542 = GetProcessHeap();
                            HeapFree(v542, 0, v541);
                            v468[3] = 0LL;
                          }
                          v543 = (void *)v468[5];
                          if ( v543 )
                          {
                            v544 = GetProcessHeap();
                            HeapFree(v544, 0, v543);
                            v468[5] = 0LL;
                          }
                          v545 = GetProcessHeap();
                          HeapFree(v545, 0, v468);
                        }
                        v458 = (int)v1506;
                      }
                      else
                      {
                        v469 = -1073741811;
                      }
                      v467 = v469 | 0x10000000;
                      if ( v467 < 0 )
                        goto LABEL_968;
                      v546 = (const void **)v1620;
                      LODWORD(dwBytes) = 4;
                      v547 = RtlUIntAdd(4u, *(_DWORD *)v1620, &dwBytes);
                      if ( v547 < 0
                        || (v547 = RtlUIntAdd(dwBytes, 4, &dwBytes), v547 < 0)
                        || (v547 = RtlUIntAdd(dwBytes, *((_DWORD *)v546 + 4), &dwBytes), v547 < 0)
                        || (v547 = RtlUIntAdd(dwBytes, 4, &dwBytes), v547 < 0) )
                      {
                        v548 = v1571;
                      }
                      else
                      {
                        v547 = RtlUIntAdd(dwBytes, *((_DWORD *)v546 + 8), &dwBytes);
                        v548 = v1571;
                        if ( v547 >= 0 )
                          v548 = dwBytes;
                        v1571 = v548;
                      }
                      if ( v547 >= 0 )
                      {
                        v549 = v548;
                        v550 = GetProcessHeap();
                        v551 = HeapAlloc(v550, 8u, v549);
                        if ( v551 )
                        {
                          *v551 = *(_DWORD *)v546;
                          v1506 = v551;
                          v547 = RtlULongLongAdd((unsigned __int64)v551, 4LL, &v1506);
                          if ( v547 >= 0 )
                          {
                            memcpy_0(v1506, v546[1], *(unsigned int *)v546);
                            v547 = RtlULongLongAdd((unsigned __int64)v1506, *(unsigned int *)v546, &v1506);
                            if ( v547 >= 0 )
                            {
                              v552 = v1506;
                              *(_DWORD *)v1506 = *((_DWORD *)v546 + 4);
                              v547 = RtlULongLongAdd((unsigned __int64)v552, 4LL, &v1506);
                              if ( v547 >= 0 )
                              {
                                memcpy_0(v1506, v546[3], *((unsigned int *)v546 + 4));
                                v547 = RtlULongLongAdd((unsigned __int64)v1506, *((unsigned int *)v546 + 4), &v1506);
                                if ( v547 >= 0 )
                                {
                                  v553 = v1506;
                                  *(_DWORD *)v1506 = *((_DWORD *)v546 + 8);
                                  v547 = RtlULongLongAdd((unsigned __int64)v553, 4LL, &v1506);
                                  if ( v547 >= 0 )
                                  {
                                    memcpy_0(v1506, v546[5], *((unsigned int *)v546 + 8));
                                    v547 = RtlULongLongAdd((unsigned __int64)v1506, *((unsigned int *)v546 + 8), &v1506);
                                    if ( v547 >= 0 )
                                    {
                                      v458 = v1571;
                                      v1497 = (size_t)v551;
                                      v551 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v551 )
                          {
                            v554 = GetProcessHeap();
                            HeapFree(v554, 0, v551);
                          }
                        }
                        else
                        {
                          v547 = -1073741801;
                        }
                      }
                      v467 = v547 | 0x10000000;
                      if ( v467 < 0 )
                        goto LABEL_968;
                      v1712 = 0LL;
                      v1648 = 0;
                      v555 = 0;
                      v1713 = 0LL;
                      v1649 = 0;
                      v1572 = 8;
                      v556 = RtlUIntAdd(8u, v1493, &v1572);
                      v467 = v556 | 0x10000000;
                      if ( v556 < 0 )
                        goto LABEL_781;
                      v558 = (v1572 + 7) & 0xFFFFFFF8;
                      if ( v558 >= v1572 )
                      {
                        v1604 = (v1572 + 7) & 0xFFFFFFF8;
                        v559 = RtlUIntAdd(v558, v557, &v1604);
                        v560 = v1606;
                        v467 = v559;
                        if ( v559 >= 0 )
                          v560 = v1604;
                        v1606 = v560;
                      }
                      else
                      {
                        v467 = -1073741675;
                      }
                      if ( v467 < 0 )
                        goto LABEL_781;
                      if ( !*(_QWORD *)&v1526[4] || v1525 <= 1 )
                        goto LABEL_780;
                      v567 = *(unsigned int **)&v1526[4];
                      jj = *(_QWORD *)&v1526[4];
                      while ( 1 )
                      {
                        v568 = *v567;
                        v467 = RtlULongLongAdd((unsigned __int64)v567, 4LL, &jj);
                        if ( v467 < 0 )
                          break;
                        v467 = RtlULongLongAdd(jj, v568, &jj);
                        if ( v467 < 0 )
                          break;
                        v567 = (unsigned int *)jj;
                        if ( v569 != -1 )
                        {
                          v467 = RtlULongLongAdd(jj, 4LL, &jj);
                          if ( v467 >= 0 )
                          {
                            v571 = jj;
                            v1648 = v570;
                            if ( !v570 )
                              v571 = 0LL;
                            v1712 = v571;
                          }
                          break;
                        }
                      }
                      if ( v467 < 0 )
                        goto LABEL_781;
                      if ( v1525 > 2 )
                      {
                        v572 = *(unsigned int **)&v1526[4];
                        jj = *(_QWORD *)&v1526[4];
                        while ( 1 )
                        {
                          v573 = *v572;
                          v467 = RtlULongLongAdd((unsigned __int64)v572, 4LL, &jj);
                          if ( v467 < 0 )
                            break;
                          v467 = RtlULongLongAdd(jj, v573, &jj);
                          if ( v467 < 0 )
                            break;
                          v572 = (unsigned int *)jj;
                          if ( (unsigned int)(v575 + 1) >= 2 )
                          {
                            v467 = RtlULongLongAdd(jj, 4LL, &jj);
                            if ( v467 >= 0 )
                            {
                              v577 = jj;
                              v555 = v576;
                              if ( !v576 )
                                v577 = 0LL;
                              v1649 = v576;
                              v1713 = v577;
                            }
                            break;
                          }
                        }
                        if ( v467 >= 0 )
                        {
                          LODWORD(dwBytes) = 4;
                          v467 = RtlUIntAdd(4u, v574, &dwBytes);
                          if ( v467 < 0 || (v467 = RtlUIntAdd(dwBytes, v578, &dwBytes), v467 < 0) )
                          {
                            v561 = 0;
                          }
                          else
                          {
                            v580 = RtlUIntAdd(dwBytes, v579, &dwBytes);
                            v561 = 0;
                            v467 = v580;
                            if ( v580 >= 0 )
                            {
                              v467 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                              if ( v467 >= 0 )
                              {
                                v467 = RtlUIntAdd(dwBytes, v555, &dwBytes);
                                v581 = v1607;
                                if ( v467 >= 0 )
                                  v581 = dwBytes;
                                v1607 = v581;
                                goto LABEL_814;
                              }
                            }
                          }
                          v581 = v1607;
LABEL_814:
                          if ( v467 < 0 )
                          {
LABEL_968:
                            v697 = v1529;
                            if ( v1529 )
                            {
                              v698 = GetProcessHeap();
                              HeapFree(v698, 0, v697);
                            }
                            v699 = v1620;
                            if ( v1620 )
                            {
                              v700 = (void *)*((_QWORD *)v1620 + 1);
                              if ( v700 )
                              {
                                v701 = GetProcessHeap();
                                HeapFree(v701, 0, v700);
                                v699[1] = 0LL;
                              }
                              v702 = (void *)v699[3];
                              if ( v702 )
                              {
                                v703 = GetProcessHeap();
                                HeapFree(v703, 0, v702);
                                v699[3] = 0LL;
                              }
                              v704 = (void *)v699[5];
                              if ( v704 )
                              {
                                v705 = GetProcessHeap();
                                HeapFree(v705, 0, v704);
                                v699[5] = 0LL;
                              }
                              v706 = GetProcessHeap();
                              HeapFree(v706, 0, v699);
                              v1620 = 0LL;
                            }
                            v707 = (void *)v1497;
                            if ( v1497 )
                            {
                              v708 = GetProcessHeap();
                              HeapFree(v708, 0, v707);
                            }
                            v709 = (void *)v1498;
                            if ( v1498 )
                            {
                              v710 = GetProcessHeap();
                              HeapFree(v710, 0, v709);
                            }
                            v711 = v1539;
                            if ( v1539 )
                            {
                              v712 = (void *)*((_QWORD *)v1539 + 1);
                              if ( v712 )
                              {
                                v713 = GetProcessHeap();
                                HeapFree(v713, 0, v712);
                                v711[1] = 0LL;
                              }
                              v714 = (void *)v711[3];
                              if ( v714 )
                              {
                                v715 = GetProcessHeap();
                                HeapFree(v715, 0, v714);
                                v711[3] = 0LL;
                              }
                              v716 = (void *)v711[5];
                              if ( v716 )
                              {
                                v717 = GetProcessHeap();
                                HeapFree(v717, 0, v716);
                                v711[5] = 0LL;
                              }
                              v718 = GetProcessHeap();
                              HeapFree(v718, 0, v711);
                            }
                            v719 = v1538;
                            if ( v1538 )
                            {
                              v720 = GetProcessHeap();
                              HeapFree(v720, 0, v719);
                            }
                            if ( v467 >= 0 )
                            {
                              if ( v1588 )
                              {
                                v721 = *(unsigned int **)&v1589[4];
                                if ( *(_QWORD *)&v1589[4] )
                                {
                                  pcchLength = *(_QWORD *)&v1589[4];
                                  if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1589[4], 4LL, &pcchLength) >= 0 )
                                  {
                                    v725 = (int *)pcchLength;
                                    v1747 = v722;
                                    if ( !v722 )
                                      v725 = v724;
                                    v1768 = v725;
                                    if ( v722 == 4 )
                                    {
                                      v1548 = *v725;
                                      if ( v1548 >= 0 && v723 > 1 )
                                      {
                                        for ( jj = (SIZE_T)v721;
                                              (int)RtlULongLongAdd((unsigned __int64)v721, 4LL, &jj) >= 0
                                           && (int)RtlULongLongAdd(jj, *v721, &jj) >= 0;
                                              v721 = (unsigned int *)jj )
                                        {
                                          if ( v726 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd(jj, 4LL, &jj) >= 0 )
                                            {
                                              v729 = (_QWORD *)jj;
                                              v1746 = v727;
                                              if ( !v727 )
                                                v729 = v728;
                                              v1769 = v729;
                                              if ( v727 == 8 )
                                                v1764 = *v729;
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
                            v82 = (void *)m;
                            goto LABEL_1012;
                          }
                          if ( v581 > 0x400000 )
                          {
                            v467 = -2147418113;
                            goto LABEL_968;
                          }
                          v1534 = v581;
LABEL_782:
                          if ( v467 < 0 )
                            goto LABEL_968;
                          v562 = v1534;
                          v563 = v561;
                          v564 = GetProcessHeap();
                          v565 = (unsigned int *)HeapAlloc(v564, 8u, v562);
                          if ( v565 )
                          {
                            v566 = v565;
                            v1498 = (size_t)v565;
                          }
                          else
                          {
                            v563 = -1073741801;
                            v566 = 0LL;
                          }
                          v467 = v563 | 0x10000000;
                          if ( v467 < 0 )
                            goto LABEL_968;
                          if ( !v1497 || !v566 )
                          {
                            v467 = -2147024809;
                            goto LABEL_968;
                          }
                          v1754[0] = v1497;
                          v1756 = v1534;
                          v1755 = v458;
                          v1754[1] = v566;
                          v582 = 0LL;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (v585 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v586 = ((__int64 (__fastcall *)(__int64, _QWORD *))v585)(134LL, v1754);
                            v584 = v1534;
                            v467 = v586 | 0x10000000;
                            if ( v586 >= 0 )
                              v584 = v1756;
                            v1534 = v584;
                          }
                          else
                          {
                            v583 = GetLastError();
                            v467 = v583;
                            if ( v583 > 0 )
                              v467 = (unsigned __int16)v583 | 0x80070000;
                            if ( v467 >= 0 )
                              v467 = -2147467259;
                            v584 = v1534;
                          }
                          if ( v467 == -805306333 )
                          {
                            v467 = -2147024774;
                            goto LABEL_968;
                          }
                          if ( v467 < 0 )
                            goto LABEL_968;
                          if ( v584 < 4 )
                            goto LABEL_837;
                          v588 = *v566;
                          v589 = v566 + 1;
                          if ( v566 + 1 >= v566 )
                          {
                            if ( v584 - 4 < (unsigned int)v588 )
                              goto LABEL_837;
                            v590 = (unsigned int *)((char *)v589 + v588);
                            if ( (unsigned int *)((char *)v589 + v588) >= v589 && (unsigned int)v588 < 0xFFFFFFFC )
                            {
                              if ( v584 - ((_DWORD)v588 + 4) < 4 )
                                goto LABEL_837;
                              v591 = *v590;
                              v592 = v590 + 1;
                              LODWORD(v1493) = *v590;
                              v1505 = v590 + 1;
                              if ( v590 + 1 >= v590 )
                              {
                                v593 = v588 + 8;
                                if ( (int)v588 + 8 >= (unsigned int)(v588 + 4) )
                                {
                                  if ( v584 - v593 < (unsigned int)v591 )
                                    goto LABEL_837;
                                  v594 = (unsigned int *)((char *)v592 + v591);
                                  pcchLength = v591;
                                  if ( (unsigned int *)((char *)v592 + v591) >= v592 )
                                  {
                                    v595 = v591 + v593;
                                    if ( (unsigned int)v591 + v593 >= v593 )
                                    {
                                      if ( v584 - v595 < 4 )
                                        goto LABEL_837;
                                      v596 = *v594;
                                      jj = (SIZE_T)(v594 + 1);
                                      if ( v594 + 1 >= v594 )
                                      {
                                        v597 = v595 + 4;
                                        if ( v595 + 4 >= v595 )
                                        {
                                          if ( v584 - v597 < (unsigned int)v596 )
                                            goto LABEL_837;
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
LABEL_879:
                                                if ( v587 >= 0 )
                                                {
                                                  v1539 = v582;
                                                  v582 = 0LL;
                                                }
                                                if ( v582 )
                                                {
                                                  v615 = (void *)v582[1];
                                                  if ( v615 )
                                                  {
                                                    v616 = GetProcessHeap();
                                                    HeapFree(v616, 0, v615);
                                                    v582[1] = 0LL;
                                                  }
                                                  v617 = (void *)v582[3];
                                                  if ( v617 )
                                                  {
                                                    v618 = GetProcessHeap();
                                                    HeapFree(v618, 0, v617);
                                                    v582[3] = 0LL;
                                                  }
                                                  v619 = (void *)v582[5];
                                                  if ( v619 )
                                                  {
                                                    v620 = GetProcessHeap();
                                                    HeapFree(v620, 0, v619);
                                                    v582[5] = 0LL;
                                                  }
                                                  v621 = GetProcessHeap();
                                                  HeapFree(v621, 0, v582);
                                                }
LABEL_890:
                                                v467 = v587 | 0x10000000;
                                                if ( v467 < 0 )
                                                  goto LABEL_968;
                                                v622 = 0LL;
                                                v1584 = 0LL;
                                                v623 = 0;
                                                v1673 = 0LL;
                                                LODWORD(v1493) = 0;
                                                if ( !v1539
                                                  || (v624 = *((_QWORD *)v1539 + 1), (jj = v624) == 0)
                                                  || !*(_DWORD *)v1539 )
                                                {
                                                  v623 = -1073741811;
                                                  goto LABEL_932;
                                                }
                                                v625 = *(unsigned int *)v1539;
                                                LODWORD(v1506) = 0;
                                                if ( !v625 )
                                                  goto LABEL_929;
                                                v626 = v625 - 8;
                                                pcchLength = v626;
                                                v627 = DirectUI::HAlloc((DirectUI *)v626);
                                                v1505 = v627;
                                                v629 = (DirectUI *)v627;
                                                if ( !v627 )
                                                {
                                                  v622 = v1584;
                                                  goto LABEL_929;
                                                }
                                                LOBYTE(v628) = 0;
                                                LOBYTE(v1499) = 0;
                                                v630 = (unsigned __int8 *)v624;
                                                v631 = v627;
                                                v632 = 0;
                                                v633 = 0;
                                                v634 = v626 & 7;
                                                if ( (v626 & 7) != 0 )
                                                {
                                                  v1508 = -1;
                                                  v1518 = 0;
                                                  v1500 = 0;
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
                                                  v1500 = v632;
                                                  v638 = v632 ^ 0x699A899C;
                                                  v633 = v637 ^ 0x92F65A5;
                                                  v1508 = v638;
                                                  v1518 = v637 ^ 0x92F65A5;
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
                                                    v633 = v1518;
                                                    v638 = v1508;
                                                  }
                                                  v640 = v634 - 4;
                                                  if ( v634 - 4 > 0 )
                                                  {
                                                    v632 = v638 >> (8 * (4 - v640)) << (8 * (4 - v640));
                                                    v1508 = v632;
                                                    goto LABEL_915;
                                                  }
                                                  v1508 = 0;
                                                  v632 = 0;
                                                  if ( v640 >= 0 )
                                                  {
LABEL_915:
                                                    v641 = v626 >> 3;
                                                    if ( v626 >> 3 )
                                                    {
                                                      LODWORD(v628) = v1500;
                                                      v642 = v631 + 7;
                                                      v643 = dwBytes;
                                                      v644 = v630 + 2;
                                                      v645 = v641;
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
                                                        v1508 = (unsigned int)v628 ^ v674;
                                                        v628 = (void *)v651;
                                                        v675 = v643 ^ __ROL4__(v674, 2) ^ (24670
                                                                                         * __ROL4__(v674 ^ 0x7F1137F, 4));
                                                        v643 = v649;
                                                        v1518 = v675 ^ v673;
                                                        *(v642 - 4) = v675 ^ v673;
                                                        v1518 = __ROR4__(v1518, 8);
                                                        *v642 = v1508;
                                                        v642 += 8;
                                                        v1508 = __ROR4__(v1508, 8);
                                                        *(v642 - 13) = v1518;
                                                        v1518 = __ROR4__(v1518, 8);
                                                        *(v642 - 9) = v1508;
                                                        v1508 = __ROR4__(v1508, 8);
                                                        *(v642 - 14) = v1518;
                                                        v1518 = __ROR4__(v1518, 8);
                                                        *(v642 - 10) = v1508;
                                                        v1508 = __ROR4__(v1508, 8);
                                                        *(v642 - 15) = v1518;
                                                        *(v642 - 11) = v1508;
                                                        v633 = __ROR4__(v1518, 8);
                                                        v632 = __ROR4__(v1508, 8);
                                                        v1518 = v633;
                                                        v1508 = v632;
                                                        --v645;
                                                      }
                                                      while ( v645 );
                                                      LOBYTE(v628) = v1499;
                                                      v12 = -2147024882;
                                                      v623 = v1493;
                                                      v626 = pcchLength;
                                                      v629 = (DirectUI *)v1505;
                                                    }
                                                    for ( kk = 0LL; kk < v626; ++kk )
                                                      LOBYTE(v628) = *((_BYTE *)v629 + kk) ^ (unsigned __int8)v628;
                                                    if ( (unsigned __int8)v628 == *(_QWORD *)(v626 + jj) )
                                                    {
                                                      v677 = (int)v1506;
                                                      v622 = v629;
                                                      v1584 = v629;
                                                      v629 = 0LL;
                                                      v1673 = v626;
                                                    }
                                                    else
                                                    {
                                                      v622 = v1584;
                                                      v677 = -1073425151;
                                                    }
                                                    if ( v629 )
                                                    {
                                                      DirectUI::HFree(v629, v628);
                                                      v622 = v1584;
                                                    }
                                                    if ( v677 >= 0 )
                                                    {
                                                      v1538 = v622;
                                                      v622 = 0LL;
                                                      v1584 = 0LL;
                                                      v1549 = v1673;
                                                      goto LABEL_930;
                                                    }
LABEL_929:
                                                    v623 = -1073741823;
LABEL_930:
                                                    if ( v622 )
                                                    {
                                                      v678 = GetProcessHeap();
                                                      HeapFree(v678, 0, v622);
                                                      v1584 = 0LL;
                                                    }
LABEL_932:
                                                    v467 = v623 | 0x10000000;
                                                    if ( v467 < 0 )
                                                      goto LABEL_968;
                                                    LODWORD(dwBytes) = 0;
                                                    jj = (SIZE_T)v1538;
                                                    if ( v1549 >= 4 )
                                                    {
                                                      LODWORD(v1506) = *(_DWORD *)v1538;
                                                      v680 = RtlULongLongAdd((unsigned __int64)v1538, 4LL, &jj);
                                                      if ( v680 < 0 )
                                                        goto LABEL_967;
                                                      v680 = RtlUIntAdd(0, v679, &dwBytes);
                                                      if ( v680 < 0 )
                                                        goto LABEL_967;
                                                      if ( v1549 - (unsigned int)dwBytes >= v682 )
                                                      {
                                                        v683 = *(unsigned int *)jj;
                                                        v680 = RtlULongLongAdd(jj, v681, &jj);
                                                        if ( v680 < 0 )
                                                          goto LABEL_967;
                                                        v680 = RtlUIntAdd(dwBytes, v684, &dwBytes);
                                                        if ( v680 < 0 )
                                                          goto LABEL_967;
                                                        if ( v1549 - (unsigned int)dwBytes >= (unsigned int)v683 )
                                                        {
                                                          v680 = RtlUIntAdd(dwBytes, v683, &dwBytes);
                                                          if ( v680 < 0 )
                                                            goto LABEL_967;
                                                          v687 = (const void *)jj;
                                                          if ( (unsigned __int64)v1549 + v685 >= v683 + jj
                                                            && v685 + v1549 - v683 - jj < 8 )
                                                          {
                                                            v1500 = (int)v686;
                                                            v688 = v686;
                                                            v680 = (int)v686;
                                                            if ( !jj )
                                                              goto LABEL_955;
                                                            v680 = RtlULongLongAdd(jj, (unsigned int)v683, &v1511);
                                                            if ( v680 < 0 )
                                                              goto LABEL_964;
                                                            v690 = v1511;
                                                            if ( (unsigned __int64)v687 < v1511 )
                                                            {
                                                              do
                                                              {
                                                                v680 = RtlULongLongAdd(v689, 4LL, &v1511);
                                                                if ( v680 < 0 )
                                                                  goto LABEL_964;
                                                                if ( v1511 > v692 )
                                                                  goto LABEL_958;
                                                                v693 = RtlUIntAdd(4u, *v691, &v1493);
                                                                v680 = v693;
                                                                if ( v693 >= 0 )
                                                                  v695 = v1493;
                                                                v1650 = v695;
                                                                if ( v693 < 0 )
                                                                  goto LABEL_964;
                                                                v680 = RtlULongLongAdd(v694, v695, &pcchLength);
                                                                if ( v680 < 0 )
                                                                  goto LABEL_964;
                                                                v689 = pcchLength;
                                                                if ( pcchLength > v690 )
                                                                  goto LABEL_958;
                                                                ++v1500;
                                                              }
                                                              while ( pcchLength < v690 );
                                                            }
                                                            if ( v689 == v690 )
                                                            {
LABEL_955:
                                                              if ( (_DWORD)v683 )
                                                              {
                                                                v696 = GetProcessHeap();
                                                                v688 = HeapAlloc(v696, 8u, v683);
                                                                if ( !v688 )
                                                                {
                                                                  v680 = -1073741801;
                                                                  goto LABEL_964;
                                                                }
                                                                v680 = 0;
                                                              }
                                                              if ( v687 )
                                                                memcpy_0(v688, v687, v683);
                                                              v1588 = v1500;
                                                              *(_QWORD *)&v1589[4] = v688;
                                                              *(_DWORD *)v1589 = v683;
LABEL_964:
                                                              if ( v680 < 0 || (_DWORD)v1506 == v1588 )
                                                                goto LABEL_967;
                                                              goto LABEL_966;
                                                            }
LABEL_958:
                                                            v680 = -1073741811;
LABEL_967:
                                                            v467 = v680 | 0x10000000;
                                                            goto LABEL_968;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_966:
                                                    v680 = -1073741762;
                                                    goto LABEL_967;
                                                  }
                                                  v633 = (unsigned int)v633 >> (-8 * v640) << (-8 * v640);
                                                }
                                                else
                                                {
                                                  v1500 = -1;
                                                  LODWORD(dwBytes) = 0;
                                                  v1508 = 0;
                                                }
                                                v1518 = v633;
                                                goto LABEL_915;
                                              }
                                              v587 = 0;
                                              if ( v1498 == -4LL )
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
LABEL_859:
                                                  v587 = -1073741801;
                                                  goto LABEL_871;
                                                }
                                                v599[1] = v601;
                                                memcpy_0(v601, (const void *)(v1498 + 4), v588);
                                              }
                                              v602 = v1505;
                                              if ( v1505 )
                                              {
                                                *((_DWORD *)v599 + 4) = v1493;
                                                v603 = GetProcessHeap();
                                                v604 = HeapAlloc(v603, 8u, pcchLength);
                                                if ( !v604 )
                                                  goto LABEL_859;
                                                v599[3] = v604;
                                                v587 = 0;
                                                memcpy_0(v604, v602, pcchLength);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v599 + 4) = 0;
                                                v599[3] = 0LL;
                                              }
                                              v605 = (const void *)jj;
                                              if ( jj )
                                              {
                                                *((_DWORD *)v599 + 8) = v596;
                                                v606 = GetProcessHeap();
                                                v607 = HeapAlloc(v606, 8u, v596);
                                                if ( !v607 )
                                                  goto LABEL_859;
                                                v599[5] = v607;
                                                v587 = 0;
                                                memcpy_0(v607, v605, v596);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v599 + 8) = 0;
                                                v599[5] = 0LL;
                                              }
                                              v582 = v599;
                                              v599 = 0LL;
LABEL_871:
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
                                              goto LABEL_879;
                                            }
LABEL_837:
                                            v587 = -1073741762;
                                            goto LABEL_890;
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
                          goto LABEL_890;
                        }
                      }
                      else
                      {
LABEL_780:
                        v467 = -1073741811;
                      }
LABEL_781:
                      v561 = 0;
                      goto LABEL_782;
                    }
                  }
                }
                goto LABEL_670;
              }
            }
            goto LABEL_670;
          }
          v448 = *(int **)&v1526[4];
          v1497 = *(_QWORD *)&v1526[4];
          if ( v1525 )
          {
            while ( (int)RtlUIntAdd(4u, *v448, &v1493) >= 0 )
            {
              v1645 = v1493;
              if ( (int)RtlULongLongAdd(v449, (unsigned int)v1493, &v1497) < 0 )
                break;
              v448 = (int *)v1497;
              if ( v450 + 1 >= v1525 )
                goto LABEL_675;
            }
            goto LABEL_670;
          }
LABEL_675:
          v451 = RtlULongLongAdd((unsigned __int64)v448, 4LL, &v1512);
          if ( v451 >= 0
            && (unsigned __int64)(v452 + 3) <= *(_QWORD *)&v1526[4] + (unsigned __int64)*(unsigned int *)v1526 )
          {
            v453 = v1512;
            *v452 = 8;
            *v453 = v1671;
            ++v1525;
            goto LABEL_679;
          }
LABEL_670:
          v82 = v85;
          v83 = v88;
          goto LABEL_1013;
        }
        v442 = *(int **)&v1526[4];
        v1497 = *(_QWORD *)&v1526[4];
        if ( v1525 )
        {
          while ( (int)RtlUIntAdd(4u, *v442, &v1493) >= 0 )
          {
            v1644 = v1493;
            if ( (int)RtlULongLongAdd(v443, (unsigned int)v1493, &v1497) < 0 )
              break;
            v442 = (int *)v1497;
            if ( v444 + 1 >= v1525 )
              goto LABEL_660;
          }
          goto LABEL_670;
        }
LABEL_660:
        v445 = RtlULongLongAdd((unsigned __int64)v442, 4LL, &v1512);
        if ( v445 < 0
          || (unsigned __int64)v446 + v89 + 4 > *(_QWORD *)&v1526[4] + (unsigned __int64)*(unsigned int *)v1526 )
        {
          goto LABEL_670;
        }
        v447 = v1512;
        *v446 = v89;
        memcpy_0(v447, v88, v89);
        ++v1525;
      }
      else
      {
        v445 = -1073741811;
      }
      if ( v445 < 0 )
        goto LABEL_670;
      goto LABEL_665;
    }
    memcpy_0(v18, v1749, v1685);
    v19 = v1685;
    m = (SIZE_T)v18;
    v1668 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v20 = RtlUIntAdd(4u, 4, &v1493);
    v21 = v1537;
    v11 = v20;
    if ( v20 >= 0 )
      v21 = v1493;
    v1537 = v21;
    if ( v20 < 0 )
      goto LABEL_55;
    v22 = RtlUIntAdd(0, v21, &dwBytes);
    v11 = v22 | 0x10000000;
    if ( v22 >= 0 )
    {
      v11 = RtlUIntAdd(v23, v16, &v1493);
      if ( v11 >= 0 )
        v24 = v1493;
      v1537 = v24;
      if ( v11 < 0 )
        goto LABEL_55;
      v25 = RtlUIntAdd(dwBytes, v24, &dwBytes);
      v11 = v25 | 0x10000000;
      if ( v25 >= 0 )
      {
        v11 = RtlUIntAdd(v26, v19, &v1493);
        if ( v11 >= 0 )
          v27 = v1493;
        v1537 = v27;
        if ( v11 < 0 )
          goto LABEL_55;
        v28 = RtlUIntAdd(dwBytes, v27, &dwBytes);
        v11 = v28 | 0x10000000;
        if ( v28 >= 0 )
        {
          v11 = RtlUIntAdd(v29, v29 + 4, &v1493);
          if ( v11 >= 0 )
            v30 = v1493;
          v1537 = v30;
          if ( v11 < 0 )
            goto LABEL_55;
          v31 = RtlUIntAdd(dwBytes, v30, &dwBytes);
          v11 = v31 | 0x10000000;
          if ( v31 >= 0 )
          {
            if ( StringCchLengthW(L"feclient-EfsEnabled", v32, &pcchLength) < 0 )
            {
              v11 = -1073741762;
              goto LABEL_40;
            }
            v11 = RtlUIntAdd(v33, 2 * ((int)pcchLength + 1), &v1493);
            if ( v11 >= 0 )
              v34 = v1493;
            v1537 = v34;
            if ( v11 < 0 )
              goto LABEL_55;
            v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
            v11 = v35 | 0x10000000;
            if ( v35 < 0 )
              goto LABEL_40;
            v11 = RtlUIntAdd(v36, v36, &v1493);
            if ( v11 >= 0 )
              v37 = v1493;
            v1537 = v37;
            if ( v11 < 0 )
              goto LABEL_55;
            v38 = RtlUIntAdd(dwBytes, v37, &dwBytes);
            v11 = v38 | 0x10000000;
            if ( v38 < 0 )
              goto LABEL_40;
            v11 = RtlUIntAdd(v39, v39, &v1493);
            if ( v11 >= 0 )
              v40 = v1493;
            v1537 = v40;
            if ( v11 < 0 )
            {
LABEL_55:
              v13 = v18;
              goto LABEL_119;
            }
            v41 = RtlUIntAdd(dwBytes, v40, &dwBytes);
            v11 = v41 | 0x10000000;
            if ( v41 < 0 )
              goto LABEL_40;
            *(_DWORD *)v1502 = dwBytes;
            v42 = dwBytes;
            v43 = GetProcessHeap();
            v45 = HeapAlloc(v43, 8u, v42);
            if ( !v45 )
            {
              v11 = -1073741801;
              goto LABEL_55;
            }
            *(_QWORD *)&v1502[4] = v45;
            v1501 = 0;
            v1597 = 0;
            v46 = 4;
            if ( &v1597 )
            {
              v11 = RtlULongLongAdd((unsigned __int64)v45, 4LL, &v1512);
              if ( v11 < 0 )
                goto LABEL_40;
              if ( v47 + 2 > (unsigned int *)((char *)v47 + *(unsigned int *)v1502) )
              {
LABEL_59:
                v11 = -1073741789;
                goto LABEL_40;
              }
              v48 = v1512;
              *v47 = v46;
              *v48 = v1597;
              ++v1501;
            }
            else
            {
              v11 = -1073741811;
            }
            if ( v11 < 0 )
              goto LABEL_40;
            if ( !(_DWORD)v16 )
            {
              v11 = -1073741811;
LABEL_80:
              if ( v11 < 0 )
                goto LABEL_40;
LABEL_81:
              if ( v19 )
              {
                if ( !*(_QWORD *)&v1502[4] )
                {
                  v57 = 4LL;
                  v58 = RtlUIntAdd(4u, v19, &v1493);
                  v59 = v1562;
                  v11 = v58;
                  if ( v58 >= 0 )
                    v59 = v1493;
                  v1562 = v59;
                  if ( v58 < 0 )
                    goto LABEL_118;
                  v11 = RtlUIntAdd(*(unsigned int *)v1502, v59, v1502);
                  if ( v11 < 0 )
                    goto LABEL_118;
                  ++v1501;
                  goto LABEL_102;
                }
                v60 = *(int **)&v1502[4];
                v1498 = *(_QWORD *)&v1502[4];
                if ( v1501 )
                {
                  while ( 1 )
                  {
                    v61 = RtlUIntAdd(4u, *v60, &v1493);
                    v11 = v61;
                    if ( v61 >= 0 )
                      v64 = v1493;
                    v1562 = v64;
                    if ( v61 < 0 )
                      break;
                    v11 = RtlULongLongAdd(v63, v64, &v1498);
                    if ( v11 < 0 )
                      goto LABEL_97;
                    v60 = (int *)v1498;
                    if ( v65 + 1 >= v1501 )
                      goto LABEL_94;
                  }
                  v57 = v62;
LABEL_101:
                  if ( v11 < 0 )
                    goto LABEL_118;
LABEL_102:
                  v1686 = v1668;
                  if ( &v1686 )
                  {
                    if ( !*(_QWORD *)&v1502[4] )
                    {
                      v68 = RtlUIntAdd(v57, 8, &v1493);
                      v69 = v1563;
                      v11 = v68;
                      if ( v68 >= 0 )
                        v69 = v1493;
                      v1563 = v69;
                      if ( v68 < 0 )
                        goto LABEL_118;
                      v11 = RtlUIntAdd(*(unsigned int *)v1502, v69, v1502);
                      if ( v11 < 0 )
                        goto LABEL_118;
                      ++v1501;
LABEL_148:
                      if ( StringCchLengthW(L"feclient-EfsEnabled", v44, &v1498) < 0 )
                      {
                        v11 = -1073741762;
                        goto LABEL_118;
                      }
                      v11 = RtlULongLongAdd(v1498, 1LL, &v1498);
                      if ( v11 < 0 )
                        goto LABEL_118;
                      if ( 2 * (_DWORD)v1498 )
                      {
                        if ( *(_QWORD *)&v1502[4] )
                        {
                          v108 = 0;
                          v109 = *(int **)&v1502[4];
                          v1498 = *(_QWORD *)&v1502[4];
                          if ( v1501 )
                          {
                            do
                            {
                              v110 = RtlUIntAdd(v57, *v109, &v1493);
                              v11 = v110;
                              if ( v110 >= 0 )
                                v112 = v1493;
                              v1564 = v112;
                              if ( v110 < 0 )
                                goto LABEL_118;
                              v11 = RtlULongLongAdd(v111, v112, &v1498);
                              if ( v11 < 0 )
                                goto LABEL_118;
                              v109 = (int *)v1498;
                            }
                            while ( ++v108 < v1501 );
                          }
                          v11 = RtlULongLongAdd((unsigned __int64)v109, v57, &v1512);
                          if ( v11 < 0 )
                            goto LABEL_118;
                          if ( (unsigned __int64)v113 + v114 + 4 <= *(_QWORD *)&v1502[4]
                                                                  + (unsigned __int64)*(unsigned int *)v1502 )
                          {
                            v115 = v1512;
                            *v113 = v114;
                            memcpy_0(v115, L"feclient-EfsEnabled", (unsigned int)v114);
                            ++v1501;
                          }
                          else
                          {
                            v11 = -1073741789;
                          }
                        }
                        else
                        {
                          v106 = RtlUIntAdd(v57, 2 * (int)v1498, &v1493);
                          v107 = v1564;
                          v11 = v106;
                          if ( v106 >= 0 )
                            v107 = v1493;
                          v1564 = v107;
                          if ( v106 < 0 )
                            goto LABEL_118;
                          v11 = RtlUIntAdd(*(unsigned int *)v1502, v107, v1502);
                          if ( v11 < 0 )
                            goto LABEL_118;
                          ++v1501;
                          v11 = 0;
                        }
                      }
                      else
                      {
                        v11 = -1073741811;
                      }
                      if ( v11 < 0 )
                        goto LABEL_118;
                      v1603 = v1570;
                      if ( !&v1603 )
                      {
                        v11 = -1073741811;
LABEL_187:
                        if ( v11 < 0 )
                          goto LABEL_118;
LABEL_188:
                        v1596 = v57;
                        if ( !&v1596 )
                        {
                          v11 = -1073741811;
LABEL_205:
                          if ( v11 < 0 )
                            goto LABEL_118;
LABEL_206:
                          v134 = RtlUIntAdd(v57, v57, &v1493);
                          v136 = v1545;
                          v11 = v134;
                          if ( v134 >= 0 )
                            v136 = v1493;
                          v1545 = v136;
                          if ( v134 < 0 )
                            goto LABEL_231;
                          LODWORD(dwBytes) = v136;
                          v137 = RtlUIntAdd(v135, 8, &v1493);
                          v139 = v138;
                          v11 = v137;
                          if ( v137 >= 0 )
                            v139 = v1493;
                          v1545 = v139;
                          if ( v137 < 0 )
                            goto LABEL_231;
                          v11 = RtlUIntAdd(v138, v139, &dwBytes);
                          if ( v11 < 0 )
                            goto LABEL_231;
                          v140 = RtlUIntAdd(v57, v57, &v1493);
                          v11 = v140;
                          if ( v140 >= 0 )
                            v141 = v1493;
                          v1545 = v141;
                          if ( v140 < 0 )
                            goto LABEL_231;
                          v11 = RtlUIntAdd(dwBytes, v141, &dwBytes);
                          if ( v11 < 0 )
                            goto LABEL_231;
                          v142 = RtlUIntAdd(v57, v57, &v1493);
                          v11 = v142;
                          if ( v142 >= 0 )
                            v143 = v1493;
                          v1545 = v143;
                          if ( v142 < 0 )
                            goto LABEL_231;
                          v11 = RtlUIntAdd(dwBytes, v143, &dwBytes);
                          if ( v11 < 0 )
                            goto LABEL_231;
                          v144 = RtlUIntAdd(v57, v57, &v1493);
                          v11 = v144;
                          if ( v144 >= 0 )
                            v145 = v1493;
                          v1545 = v145;
                          if ( v144 < 0 )
                            goto LABEL_231;
                          v11 = RtlUIntAdd(dwBytes, v145, &dwBytes);
                          if ( v11 < 0 )
                            goto LABEL_231;
                          v146 = RtlUIntAdd(v57, v57, &v1493);
                          v11 = v146;
                          if ( v146 >= 0 )
                            v147 = v1493;
                          v1545 = v147;
                          if ( v146 < 0 )
                          {
LABEL_231:
                            v148 = v1557;
                          }
                          else
                          {
                            v11 = RtlUIntAdd(dwBytes, v147, &dwBytes);
                            v148 = v1557;
                            if ( v11 >= 0 )
                              v148 = dwBytes;
                          }
                          LODWORD(v1506) = v148;
                          if ( v11 < 0 )
                          {
                            v13 = (void *)m;
                            goto LABEL_119;
                          }
                          v149 = 0LL;
                          pcchLength = 0LL;
                          v150 = 0;
                          v1622 = 0LL;
                          v1538 = 0LL;
                          v151 = 0;
                          v1500 = 0;
                          v1529 = 0LL;
                          v1535 = 0;
                          v1539 = 0LL;
                          v1497 = 0LL;
                          v1547 = 0;
                          v1687 = __rdtsc();
                          v1544 = 8;
                          v152 = RtlUIntAdd(8u, *(int *)v1502, &v1544);
                          if ( v152 >= 0 )
                          {
                            v153 = (v1544 + 7) & 0xFFFFFFF8;
                            if ( v153 >= v1544 )
                            {
                              v1544 = (v1544 + 7) & 0xFFFFFFF8;
                              v154 = v153;
                              v155 = GetProcessHeap();
                              v156 = (unsigned __int8 *)HeapAlloc(v155, 8u, v154);
                              if ( v156 )
                              {
                                *(_DWORD *)v156 = v1501;
                                v1498 = (size_t)v156;
                                v152 = RtlULongLongAdd((unsigned __int64)v156, 4LL, &v1498);
                                if ( v152 >= 0 )
                                {
                                  v158 = v1498;
                                  *(_DWORD *)v1498 = *(_DWORD *)v1502;
                                  v152 = RtlULongLongAdd(v158, v157, &v1498);
                                  if ( v152 >= 0 )
                                  {
                                    *(_QWORD *)&v156[v1544 - 8] = v1687;
                                    memcpy_0((void *)v1498, *(const void **)&v1502[4], *(unsigned int *)v1502);
                                    v150 = v1544;
                                    v149 = v156;
                                    pcchLength = (size_t)v156;
                                    v156 = 0LL;
                                  }
                                }
                                if ( v156 )
                                {
                                  v159 = GetProcessHeap();
                                  HeapFree(v159, 0, v156);
                                }
                              }
                              else
                              {
                                v152 = -1073741801;
                              }
                            }
                            else
                            {
                              v152 = -1073741675;
                            }
                          }
                          v11 = v152 | 0x10000000;
                          if ( v11 >= 0 )
                          {
                            v1689 = 0LL;
                            v160 = 0LL;
                            v1690 = 0LL;
                            v1691 = 0LL;
                            v1692 = 0LL;
                            v1647 = 0LL;
                            v1750 = 0LL;
                            v1498 = 0LL;
                            if ( v149 )
                            {
                              v162 = v150;
                              if ( v150
                                && (v1493 = v150 + 8LL,
                                    v163 = DirectUI::HAlloc((DirectUI *)v1493),
                                    (jj = (SIZE_T)v163) != 0) )
                              {
                                v164 = 0;
                                for ( mm = 0LL; mm < v150; ++mm )
                                  v164 ^= v149[mm];
                                v166 = -1;
                                v1524 = 0;
                                v1513 = -1;
                                LODWORD(dwBytes) = 0;
                                v167 = v149;
                                v168 = v163;
                                v169 = 0;
                                v170 = 0;
                                v171 = v150 & 7;
                                if ( (v150 & 7) != 0 )
                                {
                                  LODWORD(dwBytes) = 0;
                                  v172 = 0;
                                  v173 = 0;
                                  v174 = 56;
                                  do
                                  {
                                    v175 = *v167;
                                    if ( v173 >= 4 )
                                      v170 |= v175 << v174;
                                    else
                                      v172 |= v175 << (v174 - 32);
                                    ++v167;
                                    ++v173;
                                    v174 -= 8;
                                  }
                                  while ( v173 < v171 );
                                  LODWORD(dwBytes) = v172;
                                  v176 = 0;
                                  v169 = v172 ^ 0xB17A307A;
                                  v177 = v170 ^ 0x42F6B18D;
                                  v1524 = v172 ^ 0xB17A307A;
                                  v1513 = v170 ^ 0x42F6B18D;
                                  if ( (v162 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v176 >= 4 )
                                      {
                                        v177 = __ROL4__(v177, 8);
                                        *v168 = v177;
                                      }
                                      else
                                      {
                                        v169 = __ROL4__(v169, 8);
                                        *v168 = v169;
                                      }
                                      ++v168;
                                      ++v176;
                                    }
                                    while ( v176 < v171 );
                                    v169 = v1524;
                                    v177 = v1513;
                                  }
                                  v178 = v171 - 4;
                                  if ( v171 - 4 <= 0 )
                                  {
                                    v1513 = 0;
                                    v166 = 0;
                                    if ( v178 < 0 )
                                    {
                                      v169 = v169 >> (-8 * v178) << (-8 * v178);
                                      v1524 = v169;
                                    }
                                  }
                                  else
                                  {
                                    v166 = v177 >> (8 * (4 - v178)) << (8 * (4 - v178));
                                    v1513 = v166;
                                  }
                                }
                                v179 = v162 >> 3;
                                if ( v162 >> 3 )
                                {
                                  v180 = dwBytes;
                                  v181 = v168 + 7;
                                  v182 = v167 + 2;
                                  do
                                  {
                                    v183 = *(v182 - 1) | (*(v182 - 2) << 8);
                                    v184 = v182[2] << 8;
                                    v185 = *v182;
                                    v182 += 8;
                                    v186 = *(v182 - 7) | ((v185 | (v183 << 8)) << 8);
                                    v187 = *(v182 - 3) | ((*(v182 - 4) | ((*(v182 - 5) | v184) << 8)) << 8);
                                    v188 = v187 ^ v166;
                                    v189 = v169 ^ v186 ^ (v188 - 19032) ^ 0xC81ECB17;
                                    v190 = (__ROR4__(v189, 7) + 45493 * __ROR4__(v169 ^ v186 ^ (v188 - 19032), 15)) ^ v188;
                                    v191 = (51991 * __ROR4__(v190 - 1313519016, 9) - __ROR4__(v190, 10)) ^ v189;
                                    v192 = (__ROL4__(v191, 5) + 51230 * __ROL4__(v191 ^ 0xCB17, 4)) ^ v190;
                                    v193 = (-937506025 - (v192 ^ 0xB1B54A58)) ^ v191;
                                    v194 = (45493 * (v193 - 19032) - (v193 >> 6)) ^ v192;
                                    v195 = (19032 * (__ROR4__(v194, 15) ^ 0xCB17)) ^ v193;
                                    v196 = (51991 * (__ROR4__(~v195, 3) + 51230)) ^ v194;
                                    v197 = (v196 + 937486993) ^ v195;
                                    v198 = (45493 * (v197 ^ 0xC81E)) ^ __ROR4__(v197, 10) ^ v196;
                                    v199 = __ROR4__(v198, 3) ^ (51991 * __ROL4__(v198 ^ 0x4A58, 6)) ^ v197;
                                    v200 = (19032 * (__ROR4__(v199, 15) - 51230)) ^ v198;
                                    v201 = (v200 >> 15) ^ (19032 * __ROL4__(v200 - 51991, 3)) ^ (v200 >> 1) ^ (19032 * (v200 ^ 0xC81E)) ^ v199;
                                    v202 = (45493 * (v201 - 51991) - (v201 >> 13)) ^ v200;
                                    v203 = __ROR4__(v202, 11) ^ (51991 * __ROR4__(-1313519016 - v202, 9)) ^ v201;
                                    v204 = (v203 + 1313467786) ^ v202;
                                    v205 = (19032 * (v204 ^ 0xB1B5) - __ROR4__(v204, 7)) ^ v203;
                                    v206 = (45493 * __ROL4__(v205 ^ 0xC81E, 4) - __ROR4__(v205, 16)) ^ v204;
                                    v207 = (__ROR4__(v206, 4) + 51991 * __ROR4__(-1313519016 - v206, 10)) ^ v205;
                                    v208 = __ROR4__(v207, 9) ^ (51230 * __ROR4__(v207 + 1313519016, 4)) ^ v206;
                                    v209 = (19032 * __ROL4__(v208 ^ 0xC81ECB17, 8) - __ROL4__(v208, 2)) ^ v207;
                                    v210 = (45493 * __ROR4__(-937506025 - v209, 11) - __ROR4__(v209, 12)) ^ v208;
                                    v211 = (v210 >> 8) ^ (51991 * (v210 ^ 0xB1B5)) ^ v209;
                                    v1524 = v180 ^ v211;
                                    v180 = v186;
                                    v1513 = v170 ^ v211 ^ v210 ^ 0x79AB814F;
                                    v170 = v187;
                                    *(v181 - 4) = v1524;
                                    v1524 = __ROR4__(v1524, 8);
                                    *v181 = v1513;
                                    v181 += 8;
                                    v1513 = __ROR4__(v1513, 8);
                                    *(v181 - 13) = v1524;
                                    v1524 = __ROR4__(v1524, 8);
                                    *(v181 - 9) = v1513;
                                    v1513 = __ROR4__(v1513, 8);
                                    *(v181 - 14) = v1524;
                                    v1524 = __ROR4__(v1524, 8);
                                    *(v181 - 10) = v1513;
                                    v1513 = __ROR4__(v1513, 8);
                                    *(v181 - 15) = v1524;
                                    *(v181 - 11) = v1513;
                                    v169 = __ROR4__(v1524, 8);
                                    v166 = __ROR4__(v1513, 8);
                                    v1524 = v169;
                                    v1513 = v166;
                                    --v179;
                                  }
                                  while ( v179 );
                                  v160 = (_QWORD *)v1498;
                                  v12 = -2147024882;
                                  v163 = (_BYTE *)jj;
                                }
                                *(_QWORD *)&v163[v162] = v164;
                                v212 = v1493;
                                v1750 = v1493;
                                v1647 = v163;
                                v1689 = &qword_1806BB098;
                                v1690 = 8LL;
                                v1692 = 160LL;
                                v1691 = xmmword_1806BAFF0;
                                v213 = GetProcessHeap();
                                v214 = HeapAlloc(v213, 8u, 0x30uLL);
                                if ( v214 )
                                {
                                  *(_DWORD *)v214 = v212;
                                  v215 = GetProcessHeap();
                                  v216 = HeapAlloc(v215, 8u, v212);
                                  if ( !v216 )
                                    goto LABEL_273;
                                  v214[1] = v216;
                                  memcpy_0(v216, v163, v212);
                                  *((_DWORD *)v214 + 4) = 160;
                                  v217 = GetProcessHeap();
                                  v218 = HeapAlloc(v217, 8u, 0xA0uLL);
                                  if ( !v218 )
                                    goto LABEL_273;
                                  v214[3] = v218;
                                  *v218 = xmmword_1806BAFF0[0];
                                  v218[1] = xmmword_1806BAFF0[1];
                                  v218[2] = xmmword_1806BAFF0[2];
                                  v218[3] = xmmword_1806BAFF0[3];
                                  v218[4] = xmmword_1806BAFF0[4];
                                  v218[5] = xmmword_1806BAFF0[5];
                                  v218[6] = xmmword_1806BAFF0[6];
                                  v218[7] = xmmword_1806BAFF0[7];
                                  v218[8] = xmmword_1806BAFF0[8];
                                  v218[9] = xmmword_1806BAFF0[9];
                                  *((_DWORD *)v214 + 8) = 8;
                                  v219 = GetProcessHeap();
                                  v220 = HeapAlloc(v219, 8u, 8uLL);
                                  if ( v220 )
                                  {
                                    v214[5] = v220;
                                    v160 = v214;
                                    *v220 = qword_1806BB098;
                                    v161 = 0;
                                    v214 = 0LL;
                                  }
                                  else
                                  {
LABEL_273:
                                    v161 = -1073741801;
                                  }
                                  if ( v214 )
                                  {
                                    v221 = (void *)v214[1];
                                    if ( v221 )
                                    {
                                      v222 = GetProcessHeap();
                                      HeapFree(v222, 0, v221);
                                      v214[1] = 0LL;
                                    }
                                    v223 = (void *)v214[3];
                                    if ( v223 )
                                    {
                                      v224 = GetProcessHeap();
                                      HeapFree(v224, 0, v223);
                                      v214[3] = 0LL;
                                    }
                                    v225 = (void *)v214[5];
                                    if ( v225 )
                                    {
                                      v226 = GetProcessHeap();
                                      HeapFree(v226, 0, v225);
                                      v214[5] = 0LL;
                                    }
                                    v227 = GetProcessHeap();
                                    HeapFree(v227, 0, v214);
                                  }
                                }
                                else
                                {
                                  v161 = -1073741801;
                                }
                                if ( v161 >= 0 )
                                {
                                  v1622 = v160;
                                  v160 = 0LL;
                                }
                              }
                              else
                              {
                                v161 = -1073741823;
                              }
                              v228 = v1647;
                              if ( v1647 )
                              {
                                v229 = GetProcessHeap();
                                HeapFree(v229, 0, v228);
                                v1647 = 0LL;
                              }
                              if ( v160 )
                              {
                                v230 = (void *)v160[1];
                                if ( v230 )
                                {
                                  v231 = GetProcessHeap();
                                  HeapFree(v231, 0, v230);
                                  v160[1] = 0LL;
                                }
                                v232 = (void *)v160[3];
                                if ( v232 )
                                {
                                  v233 = GetProcessHeap();
                                  HeapFree(v233, 0, v232);
                                  v160[3] = 0LL;
                                }
                                v234 = (void *)v160[5];
                                if ( v234 )
                                {
                                  v235 = GetProcessHeap();
                                  HeapFree(v235, 0, v234);
                                  v160[5] = 0LL;
                                }
                                v236 = GetProcessHeap();
                                HeapFree(v236, 0, v160);
                              }
                              v151 = v1500;
                            }
                            else
                            {
                              v161 = -1073741811;
                            }
                            v11 = v161 | 0x10000000;
                            if ( v11 >= 0 )
                            {
                              v237 = (const void **)v1622;
                              LODWORD(dwBytes) = 4;
                              v238 = RtlUIntAdd(4u, *(_DWORD *)v1622, &dwBytes);
                              if ( v238 < 0
                                || (v238 = RtlUIntAdd(dwBytes, 4, &dwBytes), v238 < 0)
                                || (v238 = RtlUIntAdd(dwBytes, *((_DWORD *)v237 + 4), &dwBytes), v238 < 0)
                                || (v238 = RtlUIntAdd(dwBytes, 4, &dwBytes), v238 < 0) )
                              {
                                v239 = v1568;
                              }
                              else
                              {
                                v238 = RtlUIntAdd(dwBytes, *((_DWORD *)v237 + 8), &dwBytes);
                                v239 = v1568;
                                if ( v238 >= 0 )
                                  v239 = dwBytes;
                                v1568 = v239;
                              }
                              if ( v238 >= 0 )
                              {
                                v240 = v239;
                                v241 = GetProcessHeap();
                                v242 = HeapAlloc(v241, 8u, v240);
                                if ( v242 )
                                {
                                  *v242 = *(_DWORD *)v237;
                                  v1493 = (SIZE_T)v242;
                                  v238 = RtlULongLongAdd((unsigned __int64)v242, 4LL, &v1493);
                                  if ( v238 >= 0 )
                                  {
                                    memcpy_0((void *)v1493, v237[1], *(unsigned int *)v237);
                                    v238 = RtlULongLongAdd(v1493, *(unsigned int *)v237, &v1493);
                                    if ( v238 >= 0 )
                                    {
                                      v243 = v1493;
                                      *(_DWORD *)v1493 = *((_DWORD *)v237 + 4);
                                      v238 = RtlULongLongAdd(v243, 4LL, &v1493);
                                      if ( v238 >= 0 )
                                      {
                                        memcpy_0((void *)v1493, v237[3], *((unsigned int *)v237 + 4));
                                        v238 = RtlULongLongAdd(v1493, *((unsigned int *)v237 + 4), &v1493);
                                        if ( v238 >= 0 )
                                        {
                                          v244 = v1493;
                                          *(_DWORD *)v1493 = *((_DWORD *)v237 + 8);
                                          v238 = RtlULongLongAdd(v244, 4LL, &v1493);
                                          if ( v238 >= 0 )
                                          {
                                            memcpy_0((void *)v1493, v237[5], *((unsigned int *)v237 + 8));
                                            v238 = RtlULongLongAdd(v1493, *((unsigned int *)v237 + 8), &v1493);
                                            if ( v238 >= 0 )
                                            {
                                              v151 = v1568;
                                              v1538 = v242;
                                              v242 = 0LL;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if ( v242 )
                                  {
                                    v245 = GetProcessHeap();
                                    HeapFree(v245, 0, v242);
                                  }
                                }
                                else
                                {
                                  v238 = -1073741801;
                                }
                              }
                              v11 = v238 | 0x10000000;
                              if ( v11 >= 0 )
                              {
                                v1693 = 0LL;
                                v1632 = 0;
                                v1694 = 0LL;
                                v1633 = 0;
                                v1569 = 8;
                                v246 = RtlUIntAdd(8u, (int)v1506, &v1569);
                                v11 = v246 | 0x10000000;
                                if ( v246 >= 0 )
                                {
                                  v248 = (v1569 + 7) & 0xFFFFFFF8;
                                  if ( v248 >= v1569 )
                                  {
                                    v1598 = (v1569 + 7) & 0xFFFFFFF8;
                                    v249 = RtlUIntAdd(v248, v247, &v1598);
                                    v250 = v1599;
                                    v11 = v249;
                                    if ( v249 >= 0 )
                                      v250 = v1598;
                                    v1599 = v250;
                                  }
                                  else
                                  {
                                    v11 = -1073741675;
                                  }
                                  if ( v11 < 0 )
                                    goto LABEL_512;
                                  if ( *(_QWORD *)&v1502[4] && v1501 > 1 )
                                  {
                                    v251 = *(unsigned int **)&v1502[4];
                                    jj = *(_QWORD *)&v1502[4];
                                    while ( 1 )
                                    {
                                      v252 = *v251;
                                      v11 = RtlULongLongAdd((unsigned __int64)v251, 4LL, &jj);
                                      if ( v11 < 0 )
                                        break;
                                      v11 = RtlULongLongAdd(jj, v252, &jj);
                                      if ( v11 < 0 )
                                        break;
                                      v251 = (unsigned int *)jj;
                                      if ( v253 != -1 )
                                      {
                                        v11 = RtlULongLongAdd(jj, 4LL, &jj);
                                        if ( v11 >= 0 )
                                        {
                                          v255 = jj;
                                          v1632 = v254;
                                          if ( !v254 )
                                            v255 = 0LL;
                                          v1693 = v255;
                                          if ( v1501 > 2 )
                                          {
                                            v256 = *(unsigned int **)&v1502[4];
                                            jj = *(_QWORD *)&v1502[4];
                                            while ( 1 )
                                            {
                                              v257 = *v256;
                                              v11 = RtlULongLongAdd((unsigned __int64)v256, 4LL, &jj);
                                              if ( v11 < 0 )
                                                break;
                                              v11 = RtlULongLongAdd(jj, v257, &jj);
                                              if ( v11 < 0 )
                                                break;
                                              v256 = (unsigned int *)jj;
                                              if ( (unsigned int)(v258 + 1) >= 2 )
                                              {
                                                v11 = RtlULongLongAdd(jj, 4LL, &jj);
                                                if ( v11 >= 0 )
                                                {
                                                  v261 = jj;
                                                  v262 = v260;
                                                  v1633 = v260;
                                                  if ( !v260 )
                                                    v261 = 0LL;
                                                  v1694 = v261;
                                                  LODWORD(dwBytes) = 4;
                                                  v11 = RtlUIntAdd(4u, v259, &dwBytes);
                                                  if ( v11 < 0
                                                    || (v11 = RtlUIntAdd(dwBytes, 4, &dwBytes), v11 < 0)
                                                    || (v11 = RtlUIntAdd(dwBytes, v263, &dwBytes), v11 < 0)
                                                    || (v11 = RtlUIntAdd(dwBytes, 4, &dwBytes), v11 < 0) )
                                                  {
                                                    v264 = v1600;
                                                  }
                                                  else
                                                  {
                                                    v11 = RtlUIntAdd(dwBytes, v262, &dwBytes);
                                                    v264 = v1600;
                                                    if ( v11 >= 0 )
                                                      v264 = dwBytes;
                                                    v1600 = v264;
                                                  }
                                                  if ( v11 >= 0 )
                                                  {
                                                    if ( v264 > 0x400000 )
                                                    {
                                                      v11 = -2147418113;
                                                      goto LABEL_512;
                                                    }
                                                    v1535 = v264;
                                                  }
                                                }
                                                goto LABEL_359;
                                              }
                                            }
                                          }
                                          else
                                          {
                                            v11 = -1073741811;
                                          }
                                        }
                                        break;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v11 = -1073741811;
                                  }
                                }
LABEL_359:
                                if ( v11 >= 0 )
                                {
                                  v265 = v1535;
                                  v266 = 0;
                                  v267 = GetProcessHeap();
                                  v268 = (unsigned int *)HeapAlloc(v267, 8u, v265);
                                  if ( v268 )
                                  {
                                    v269 = v268;
                                    v1529 = v268;
                                  }
                                  else
                                  {
                                    v266 = -1073741801;
                                    v269 = 0LL;
                                  }
                                  v11 = v266 | 0x10000000;
                                  if ( v11 >= 0 )
                                  {
                                    if ( !v1538 || !v269 )
                                    {
                                      v11 = -2147024809;
                                      goto LABEL_512;
                                    }
                                    v1751[0] = v1538;
                                    v1753 = v1535;
                                    v1752 = v151;
                                    v1751[1] = v269;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                      && (v272 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      v273 = ((__int64 (__fastcall *)(__int64, _QWORD *))v272)(134LL, v1751);
                                      v271 = v1535;
                                      v11 = v273 | 0x10000000;
                                      if ( v273 >= 0 )
                                        v271 = v1753;
                                      v1535 = v271;
                                    }
                                    else
                                    {
                                      v11 = GetLastError();
                                      v270 = v11 < 0;
                                      if ( v11 > 0 )
                                      {
                                        v11 = (unsigned __int16)v11 | 0x80070000;
                                        v270 = v11 < 0;
                                      }
                                      if ( !v270 )
                                        v11 = -2147467259;
                                      v271 = v1535;
                                    }
                                    if ( v11 == -805306333 )
                                    {
                                      v11 = -2147024774;
                                      goto LABEL_512;
                                    }
                                    if ( v11 >= 0 )
                                    {
                                      v274 = 0LL;
                                      if ( v271 < 4 )
                                      {
                                        v275 = -1073741762;
                                        goto LABEL_385;
                                      }
                                      v276 = *v269;
                                      v277 = v269 + 1;
                                      if ( v269 + 1 < v269 )
                                      {
                                        v275 = -1073741675;
                                        goto LABEL_385;
                                      }
                                      if ( v271 - 4 < (unsigned int)v276 )
                                      {
LABEL_384:
                                        v275 = -1073741762;
                                        goto LABEL_385;
                                      }
                                      v279 = (unsigned int *)((char *)v277 + v276);
                                      if ( (unsigned int *)((char *)v277 + v276) < v277 || (unsigned int)(v276 + 4) < 4 )
                                        goto LABEL_437;
                                      if ( v271 - ((_DWORD)v276 + 4) < 4 )
                                        goto LABEL_384;
                                      v280 = *v279;
                                      v281 = v279 + 1;
                                      jj = (SIZE_T)(v279 + 1);
                                      if ( v279 + 1 < v279 )
                                        goto LABEL_437;
                                      v282 = v276 + 8;
                                      if ( (int)v276 + 8 < (unsigned int)(v276 + 4) )
                                        goto LABEL_437;
                                      if ( v271 - v282 < (unsigned int)v280 )
                                        goto LABEL_384;
                                      v283 = (unsigned int *)((char *)v281 + v280);
                                      if ( (unsigned int *)((char *)v281 + v280) < v281 )
                                        goto LABEL_437;
                                      v284 = v280 + v282;
                                      if ( (unsigned int)v280 + v282 < v282 )
                                        goto LABEL_437;
                                      if ( v271 - v284 < 4 )
                                        goto LABEL_384;
                                      v285 = *v283;
                                      v1506 = v283 + 1;
                                      if ( v283 + 1 < v283 )
                                        goto LABEL_437;
                                      v286 = v284 + 4;
                                      if ( v284 + 4 < v284 )
                                        goto LABEL_437;
                                      if ( v271 - v286 < (unsigned int)v285 )
                                        goto LABEL_384;
                                      if ( (unsigned int)v285 + v286 < v286 )
                                      {
LABEL_437:
                                        v275 = -1073741675;
                                        goto LABEL_385;
                                      }
                                      if ( v271 != (_DWORD)v285 + v286
                                        || (unsigned int)(v276 + v285 + v280) + 12LL != v271 )
                                      {
                                        goto LABEL_384;
                                      }
                                      v287 = GetProcessHeap();
                                      v288 = HeapAlloc(v287, 8u, 0x30uLL);
                                      if ( !v288 )
                                      {
                                        v275 = -1073741801;
LABEL_427:
                                        if ( v275 >= 0 )
                                        {
                                          v1539 = v274;
                                          v274 = 0LL;
                                        }
                                        if ( v274 )
                                        {
                                          v304 = (void *)v274[1];
                                          if ( v304 )
                                          {
                                            v305 = GetProcessHeap();
                                            HeapFree(v305, 0, v304);
                                            v274[1] = 0LL;
                                          }
                                          v306 = (void *)v274[3];
                                          if ( v306 )
                                          {
                                            v307 = GetProcessHeap();
                                            HeapFree(v307, 0, v306);
                                            v274[3] = 0LL;
                                          }
                                          v308 = (void *)v274[5];
                                          if ( v308 )
                                          {
                                            v309 = GetProcessHeap();
                                            HeapFree(v309, 0, v308);
                                            v274[5] = 0LL;
                                          }
                                          v310 = GetProcessHeap();
                                          HeapFree(v310, 0, v274);
                                        }
LABEL_385:
                                        v11 = v275 | 0x10000000;
                                        if ( v11 < 0 )
                                          goto LABEL_512;
                                        v1587 = 0LL;
                                        v1688 = 0LL;
                                        v278 = 0;
                                        if ( !v1539
                                          || (v311 = (unsigned __int8 *)*((_QWORD *)v1539 + 1), (v1506 = v311) == 0LL)
                                          || !*(_DWORD *)v1539 )
                                        {
                                          v278 = -1073741811;
                                          goto LABEL_477;
                                        }
                                        v312 = *(unsigned int *)v1539 - 8LL;
                                        v1498 = v312;
                                        v314 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v312);
                                        jj = (SIZE_T)v314;
                                        v315 = 0LL;
                                        if ( v314 )
                                        {
                                          LOBYTE(v1499) = 0;
                                          v1517 = 0;
                                          v316 = v311;
                                          LOBYTE(v313) = 0;
                                          v317 = v314;
                                          v318 = 0;
                                          v319 = 0;
                                          v320 = v312 & 7;
                                          if ( (v312 & 7) != 0 )
                                          {
                                            v1507 = -1;
                                            v321 = 0;
                                            LODWORD(dwBytes) = 0;
                                            v1500 = 0;
                                            v322 = 56;
                                            do
                                            {
                                              v323 = *v316;
                                              if ( v319 >= 4 )
                                                v318 |= v323 << v322;
                                              else
                                                v321 |= v323 << (v322 - 32);
                                              ++v316;
                                              ++v319;
                                              v322 -= 8;
                                            }
                                            while ( v319 < v320 );
                                            v1500 = v321;
                                            v324 = 0;
                                            LODWORD(dwBytes) = v318;
                                            v325 = v318 ^ 0x699A899C;
                                            v319 = v321 ^ 0x92F65A5;
                                            v1507 = v325;
                                            v1517 = v321 ^ 0x92F65A5;
                                            if ( (v312 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v324 >= 4 )
                                                {
                                                  v325 = __ROL4__(v325, 8);
                                                  *(_BYTE *)v317 = v325;
                                                }
                                                else
                                                {
                                                  v319 = __ROL4__(v319, 8);
                                                  *(_BYTE *)v317 = v319;
                                                }
                                                v317 = (DirectUI *)((char *)v317 + 1);
                                                ++v324;
                                              }
                                              while ( v324 < v320 );
                                              v319 = v1517;
                                              v325 = v1507;
                                            }
                                            v326 = v320 - 4;
                                            if ( v320 - 4 <= 0 )
                                            {
                                              v1507 = 0;
                                              v318 = 0;
                                              if ( v326 < 0 )
                                              {
                                                v319 = (unsigned int)v319 >> (-8 * v326) << (-8 * v326);
                                                v1517 = v319;
                                              }
                                            }
                                            else
                                            {
                                              v318 = v325 >> (8 * (4 - v326)) << (8 * (4 - v326));
                                              v1507 = v318;
                                            }
                                            v315 = 0LL;
                                          }
                                          else
                                          {
                                            LODWORD(dwBytes) = -1;
                                            v1500 = 0;
                                            v1507 = 0;
                                          }
                                          v327 = v312 >> 3;
                                          if ( v312 >> 3 )
                                          {
                                            v328 = dwBytes;
                                            v329 = (char *)v317 + 7;
                                            LODWORD(v313) = v1500;
                                            v330 = v316 + 2;
                                            do
                                            {
                                              v331 = *(v330 - 1) | (*(v330 - 2) << 8);
                                              v332 = v330[2] << 8;
                                              v333 = *v330;
                                              v330 += 8;
                                              v334 = *(v330 - 7) | ((v333 | (v331 << 8)) << 8);
                                              v335 = v334 ^ v319;
                                              v336 = *(v330 - 3) | ((*(v330 - 4) | ((*(v330 - 5) | v332) << 8)) << 8);
                                              v337 = v335 ^ v336 ^ v318 ^ 0xAC987321;
                                              v338 = (__ROL4__(v337, 10) + 4991 * __ROL4__(v337 + 1419157410, 5)) ^ v335;
                                              v339 = (43881 * __ROR4__(v338 + 133239679, 9) - __ROL4__(v338, 2)) ^ v337;
                                              v340 = (24670 * (v339 - 4991) - (v339 >> 13)) ^ v338;
                                              v341 = (2033 * __ROL4__(v340 ^ 0xAB69, 6) - __ROL4__(v340, 2)) ^ v339;
                                              v342 = (133239679 - (v341 ^ 0xAB69605E)) ^ v340;
                                              v343 = (43881 * (v342 ^ 0x137F)) ^ __ROR4__(v342, 6) ^ v341;
                                              v344 = (__ROL4__(v343, 2) + 24670 * __ROR4__(v343 + 133239679, 15)) ^ v342;
                                              v345 = (2033 * __ROR4__(v344 + 1419157410, 14) - __ROL4__(v344, 8)) ^ v343;
                                              v346 = __ROR4__(v345, 10) ^ (4991 * __ROR4__(v345 ^ 0xAB69605E, 12)) ^ v344;
                                              v347 = (v346 >> 10) ^ (43881 * (v346 ^ 0x7F1)) ^ v345;
                                              v348 = (2033 * (__ROR4__(~v347, 5) + 24670)) ^ v346;
                                              v349 = v347 ^ (v348 - 2033) ^ 0xAB69605E;
                                              v350 = ((v349 >> 2) + 4991
                                                                  * __ROL4__(v347 ^ (v348 - 2033) ^ 0xAB6967AF, 2)) ^ v348;
                                              v351 = (__ROL4__(v350, 7) + 43881 * __ROR4__(v350 - 133239679, 6)) ^ v349;
                                              v352 = (24670 * (v351 ^ 0x137F) + __ROR4__(v351, 9)) ^ v350;
                                              v353 = (__ROL4__(v352, 7) + 2033 * __ROL4__(v352 ^ 0xAB69, 5)) ^ v351;
                                              v354 = v352 ^ v353 ^ 0xAC987321;
                                              v355 = (4991 * (__ROR4__(v354, 3) - 43881)) ^ v353;
                                              v356 = (24670 * __ROR4__(v355 - 133239679, 1) - __ROR4__(v355, 6)) ^ v354;
                                              v357 = (__ROL4__(v356, 14) + 2033 * __ROL4__(v356 - 1419157410, 3)) ^ v355;
                                              v358 = (4991 * __ROL4__(v357 - 1419157410, 15) - __ROR4__(v357, 14)) ^ v356;
                                              v359 = (v358 >> 3) ^ (43881 * (v358 ^ 0x605E)) ^ v357;
                                              v1507 = v328 ^ v359;
                                              v328 = v336;
                                              v360 = (unsigned int)v313 ^ __ROL4__(v359, 2) ^ (24670
                                                                                             * __ROL4__(
                                                                                                 v359 ^ 0x7F1137F,
                                                                                                 4));
                                              v313 = (void *)v334;
                                              v1517 = v360 ^ v358;
                                              *(v329 - 4) = v360 ^ v358;
                                              v1517 = __ROR4__(v1517, 8);
                                              *v329 = v1507;
                                              v329 += 8;
                                              v1507 = __ROR4__(v1507, 8);
                                              *(v329 - 13) = v1517;
                                              v1517 = __ROR4__(v1517, 8);
                                              *(v329 - 9) = v1507;
                                              v1507 = __ROR4__(v1507, 8);
                                              *(v329 - 14) = v1517;
                                              v1517 = __ROR4__(v1517, 8);
                                              *(v329 - 10) = v1507;
                                              v1507 = __ROR4__(v1507, 8);
                                              *(v329 - 15) = v1517;
                                              *(v329 - 11) = v1507;
                                              v319 = __ROR4__(v1517, 8);
                                              v318 = __ROR4__(v1507, 8);
                                              v1517 = v319;
                                              v1507 = v318;
                                              --v327;
                                            }
                                            while ( v327 );
                                            LOBYTE(v313) = v1499;
                                            v12 = -2147024882;
                                            v312 = v1498;
                                            v315 = 0LL;
                                            v314 = (DirectUI *)jj;
                                          }
                                          if ( v312 )
                                          {
                                            do
                                              LOBYTE(v313) = *((_BYTE *)v314 + v315++) ^ (unsigned __int8)v313;
                                            while ( v315 < v312 );
                                          }
                                          if ( (unsigned __int8)v313 == *(_QWORD *)((char *)v1506 + v312) )
                                          {
                                            v361 = v314;
                                            v1688 = v312;
                                            v1587 = v314;
                                            v314 = 0LL;
                                            v362 = 0;
                                          }
                                          else
                                          {
                                            v361 = v1587;
                                            v362 = -1073425151;
                                          }
                                          if ( v314 )
                                          {
                                            DirectUI::HFree(v314, v313);
                                            v361 = v1587;
                                          }
                                          if ( v362 >= 0 )
                                          {
                                            v1497 = (size_t)v361;
                                            v361 = 0LL;
                                            v1587 = 0LL;
                                            v1547 = v1688;
                                            goto LABEL_475;
                                          }
                                        }
                                        else
                                        {
                                          v361 = v1587;
                                        }
                                        v278 = -1073741823;
LABEL_475:
                                        if ( v361 )
                                        {
                                          v363 = GetProcessHeap();
                                          HeapFree(v363, 0, v361);
                                          v1587 = 0LL;
                                        }
LABEL_477:
                                        v11 = v278 | 0x10000000;
                                        if ( v11 < 0 )
                                          goto LABEL_512;
                                        LODWORD(dwBytes) = 0;
                                        v1498 = v1497;
                                        if ( v1547 >= 4 )
                                        {
                                          LODWORD(v1506) = *(_DWORD *)v1497;
                                          v365 = RtlULongLongAdd(v1497, 4LL, &v1498);
                                          if ( v365 < 0 )
                                            goto LABEL_511;
                                          v365 = RtlUIntAdd(0, v364, &dwBytes);
                                          if ( v365 < 0 )
                                            goto LABEL_511;
                                          if ( v1547 - (unsigned int)dwBytes >= v367 )
                                          {
                                            v368 = *(unsigned int *)v1498;
                                            v365 = RtlULongLongAdd(v1498, v366, &v1498);
                                            if ( v365 < 0 )
                                              goto LABEL_511;
                                            v365 = RtlUIntAdd(dwBytes, v369, &dwBytes);
                                            if ( v365 < 0 )
                                              goto LABEL_511;
                                            if ( v1547 - (unsigned int)dwBytes >= (unsigned int)v368 )
                                            {
                                              v365 = RtlUIntAdd(dwBytes, v368, &dwBytes);
                                              if ( v365 < 0 )
                                                goto LABEL_511;
                                              v371 = (const void *)v1498;
                                              if ( (unsigned __int64)v1547 + v370 >= v368 + v1498
                                                && v370 + v1547 - v368 - v1498 < 8 )
                                              {
                                                v372 = 0LL;
                                                v365 = 0;
                                                v373 = 0;
                                                if ( !v1498 )
                                                  goto LABEL_500;
                                                v365 = RtlULongLongAdd(v1498, (unsigned int)v368, &v1498);
                                                if ( v365 >= 0 )
                                                {
                                                  v375 = v1498;
                                                  if ( (unsigned __int64)v371 < v1498 )
                                                  {
                                                    do
                                                    {
                                                      v365 = RtlULongLongAdd(v374, 4LL, &v1498);
                                                      if ( v365 < 0 )
                                                        goto LABEL_511;
                                                      if ( v1498 > v377 )
                                                        goto LABEL_503;
                                                      v378 = RtlUIntAdd(4u, *v376, &v1493);
                                                      v365 = v378;
                                                      if ( v378 >= 0 )
                                                        v380 = v1493;
                                                      v1634 = v380;
                                                      if ( v378 < 0 )
                                                        goto LABEL_511;
                                                      v365 = RtlULongLongAdd(v379, v380, &jj);
                                                      if ( v365 < 0 )
                                                        goto LABEL_511;
                                                      v374 = jj;
                                                      if ( jj > v375 )
                                                        goto LABEL_503;
                                                      ++v373;
                                                    }
                                                    while ( jj < v375 );
                                                  }
                                                  if ( v374 == v375 )
                                                  {
LABEL_500:
                                                    if ( (_DWORD)v368 )
                                                    {
                                                      v381 = GetProcessHeap();
                                                      v372 = HeapAlloc(v381, 8u, v368);
                                                      if ( !v372 )
                                                      {
                                                        v365 = -1073741801;
                                                        goto LABEL_508;
                                                      }
                                                      v365 = 0;
                                                    }
                                                    if ( v371 )
                                                      memcpy_0(v372, v371, v368);
                                                    *(_QWORD *)&lpMem[4] = v372;
                                                    *(_DWORD *)lpMem = v368;
                                                    v1552 = v373;
LABEL_508:
                                                    if ( v365 < 0 || (_DWORD)v1506 == v1552 )
                                                      goto LABEL_511;
                                                    goto LABEL_510;
                                                  }
LABEL_503:
                                                  v365 = -1073741811;
                                                }
LABEL_511:
                                                v11 = v365 | 0x10000000;
                                                goto LABEL_512;
                                              }
                                            }
                                          }
                                        }
LABEL_510:
                                        v365 = -1073741762;
                                        goto LABEL_511;
                                      }
                                      v275 = 0;
                                      if ( v1529 == (LPVOID)-4LL )
                                      {
                                        *(_DWORD *)v288 = 0;
                                        v288[1] = 0LL;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v288 = v276;
                                        v289 = GetProcessHeap();
                                        v290 = HeapAlloc(v289, 8u, v276);
                                        if ( !v290 )
                                        {
LABEL_407:
                                          v275 = -1073741801;
                                          goto LABEL_419;
                                        }
                                        v288[1] = v290;
                                        memcpy_0(v290, (char *)v1529 + 4, v276);
                                      }
                                      v291 = (const void *)jj;
                                      if ( jj )
                                      {
                                        *((_DWORD *)v288 + 4) = v280;
                                        v292 = GetProcessHeap();
                                        v293 = HeapAlloc(v292, 8u, v280);
                                        if ( !v293 )
                                          goto LABEL_407;
                                        v288[3] = v293;
                                        v275 = 0;
                                        memcpy_0(v293, v291, v280);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v288 + 4) = 0;
                                        v288[3] = 0LL;
                                      }
                                      v294 = v1506;
                                      if ( v1506 )
                                      {
                                        *((_DWORD *)v288 + 8) = v285;
                                        v295 = GetProcessHeap();
                                        v296 = HeapAlloc(v295, 8u, v285);
                                        if ( !v296 )
                                          goto LABEL_407;
                                        v288[5] = v296;
                                        v275 = 0;
                                        memcpy_0(v296, v294, v285);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v288 + 8) = 0;
                                        v288[5] = 0LL;
                                      }
                                      v274 = v288;
                                      v288 = 0LL;
LABEL_419:
                                      if ( v288 )
                                      {
                                        v297 = (void *)v288[1];
                                        if ( v297 )
                                        {
                                          v298 = GetProcessHeap();
                                          HeapFree(v298, 0, v297);
                                          v288[1] = 0LL;
                                        }
                                        v299 = (void *)v288[3];
                                        if ( v299 )
                                        {
                                          v300 = GetProcessHeap();
                                          HeapFree(v300, 0, v299);
                                          v288[3] = 0LL;
                                        }
                                        v301 = (void *)v288[5];
                                        if ( v301 )
                                        {
                                          v302 = GetProcessHeap();
                                          HeapFree(v302, 0, v301);
                                          v288[5] = 0LL;
                                        }
                                        v303 = GetProcessHeap();
                                        HeapFree(v303, 0, v288);
                                      }
                                      goto LABEL_427;
                                    }
                                  }
                                }
                              }
                            }
                          }
LABEL_512:
                          v382 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v383 = GetProcessHeap();
                            HeapFree(v383, 0, v382);
                          }
                          v384 = v1622;
                          if ( v1622 )
                          {
                            v385 = (void *)*((_QWORD *)v1622 + 1);
                            if ( v385 )
                            {
                              v386 = GetProcessHeap();
                              HeapFree(v386, 0, v385);
                              v384[1] = 0LL;
                            }
                            v387 = (void *)v384[3];
                            if ( v387 )
                            {
                              v388 = GetProcessHeap();
                              HeapFree(v388, 0, v387);
                              v384[3] = 0LL;
                            }
                            v389 = (void *)v384[5];
                            if ( v389 )
                            {
                              v390 = GetProcessHeap();
                              HeapFree(v390, 0, v389);
                              v384[5] = 0LL;
                            }
                            v391 = GetProcessHeap();
                            HeapFree(v391, 0, v384);
                            v1622 = 0LL;
                          }
                          v392 = v1538;
                          if ( v1538 )
                          {
                            v393 = GetProcessHeap();
                            HeapFree(v393, 0, v392);
                          }
                          v394 = v1529;
                          if ( v1529 )
                          {
                            v395 = GetProcessHeap();
                            HeapFree(v395, 0, v394);
                          }
                          v396 = v1539;
                          if ( v1539 )
                          {
                            v397 = (void *)*((_QWORD *)v1539 + 1);
                            if ( v397 )
                            {
                              v398 = GetProcessHeap();
                              HeapFree(v398, 0, v397);
                              v396[1] = 0LL;
                            }
                            v399 = (void *)v396[3];
                            if ( v399 )
                            {
                              v400 = GetProcessHeap();
                              HeapFree(v400, 0, v399);
                              v396[3] = 0LL;
                            }
                            v401 = (void *)v396[5];
                            if ( v401 )
                            {
                              v402 = GetProcessHeap();
                              HeapFree(v402, 0, v401);
                              v396[5] = 0LL;
                            }
                            v403 = GetProcessHeap();
                            HeapFree(v403, 0, v396);
                          }
                          v404 = (void *)v1497;
                          if ( v1497 )
                          {
                            v405 = GetProcessHeap();
                            HeapFree(v405, 0, v404);
                          }
                          if ( v11 < 0 )
                            goto LABEL_539;
                          if ( !v1552 )
                          {
LABEL_538:
                            v11 = -1073425151;
LABEL_539:
                            v10 = v1494;
                            v13 = (void *)m;
                            goto LABEL_120;
                          }
                          if ( *(_QWORD *)&lpMem[4] )
                          {
                            pcchLength = *(_QWORD *)&lpMem[4];
                            v11 = RtlULongLongAdd(*(unsigned __int64 *)&lpMem[4], 4LL, &pcchLength);
                            if ( v11 < 0 )
                            {
                              v406 = v1635;
                              v407 = v1696;
                            }
                            else
                            {
                              v407 = (int *)pcchLength;
                              v1635 = v406;
                              if ( !v406 )
                                v407 = 0LL;
                              v1696 = v407;
                            }
                            if ( v11 >= 0 )
                            {
                              if ( v406 != 4 )
                                goto LABEL_549;
                              v1558 = *v407;
                            }
                          }
                          else
                          {
                            v11 = -1073741811;
                          }
                          if ( v11 < 0 )
                            goto LABEL_539;
                          v11 = v1558;
                          if ( v1558 == -805306333 )
                            v11 = -2147024774;
                          v1558 = v11;
                          if ( v11 != -2147024774 && v11 < 0 )
                            goto LABEL_539;
                          if ( v1552 != 6 )
                            goto LABEL_538;
                          if ( *(_QWORD *)&lpMem[4] )
                          {
                            v408 = *(_QWORD *)&lpMem[4];
                            jj = *(_QWORD *)&lpMem[4];
                            do
                            {
                              v11 = RtlULongLongAdd(v408, 4LL, &jj);
                              if ( v11 < 0 )
                                goto LABEL_567;
                              v11 = RtlULongLongAdd(jj, v409, &jj);
                              if ( v11 < 0 )
                                goto LABEL_567;
                              v408 = jj;
                            }
                            while ( v410 == -1 );
                            v11 = RtlULongLongAdd(jj, 4LL, &jj);
                            if ( v11 < 0 )
                            {
LABEL_567:
                              v411 = v1636;
                              v412 = v1697;
                              goto LABEL_568;
                            }
                            v412 = (_QWORD *)jj;
                            v1636 = v411;
                            if ( !v411 )
                              v412 = 0LL;
                            v1697 = v412;
LABEL_568:
                            if ( v11 >= 0 )
                            {
                              if ( v411 != 8 )
                                goto LABEL_549;
                              v1702 = *v412;
                            }
                          }
                          else
                          {
                            v11 = -1073741811;
                          }
                          if ( v11 < 0 )
                            goto LABEL_539;
                          if ( *(_QWORD *)&lpMem[4] )
                          {
                            v413 = *(_QWORD *)&lpMem[4];
                            jj = *(_QWORD *)&lpMem[4];
                            do
                            {
                              v11 = RtlULongLongAdd(v413, 4LL, &jj);
                              if ( v11 < 0 )
                                goto LABEL_582;
                              v11 = RtlULongLongAdd(jj, v414, &jj);
                              if ( v11 < 0 )
                                goto LABEL_582;
                              v413 = jj;
                            }
                            while ( (unsigned int)(v415 + 1) < 2 );
                            v11 = RtlULongLongAdd(jj, 4LL, &jj);
                            if ( v11 < 0 )
                            {
LABEL_582:
                              v416 = v1637;
                              v417 = v1698;
                              goto LABEL_583;
                            }
                            v417 = (_DWORD *)jj;
                            v1637 = v416;
                            if ( !v416 )
                              v417 = 0LL;
                            v1698 = v417;
LABEL_583:
                            if ( v11 >= 0 )
                            {
                              if ( v416 != 4 )
                                goto LABEL_549;
                              v1642 = *v417;
                            }
                          }
                          else
                          {
                            v11 = -1073741811;
                          }
                          if ( v11 < 0 )
                            goto LABEL_539;
                          if ( !*(_QWORD *)&lpMem[4] )
                          {
                            v11 = -1073741811;
                            goto LABEL_539;
                          }
                          v418 = *(_QWORD *)&lpMem[4];
                          jj = *(_QWORD *)&lpMem[4];
                          do
                          {
                            v11 = RtlULongLongAdd(v418, 4LL, &jj);
                            if ( v11 < 0 )
                              goto LABEL_597;
                            v11 = RtlULongLongAdd(jj, v419, &jj);
                            if ( v11 < 0 )
                              goto LABEL_597;
                            v418 = jj;
                          }
                          while ( (unsigned int)(v420 + 1) < 3 );
                          v11 = RtlULongLongAdd(jj, 4LL, &jj);
                          if ( v11 < 0 )
                          {
LABEL_597:
                            v422 = v1699;
                            goto LABEL_598;
                          }
                          v422 = (const void *)jj;
                          v1638 = v421;
                          if ( !v421 )
                            v422 = 0LL;
                          v1699 = v422;
LABEL_598:
                          if ( v11 < 0 )
                            goto LABEL_539;
                          v423 = *(_QWORD *)&lpMem[4];
                          jj = *(_QWORD *)&lpMem[4];
                          do
                          {
                            v11 = RtlULongLongAdd(v423, 4LL, &jj);
                            if ( v11 < 0 )
                              goto LABEL_607;
                            v11 = RtlULongLongAdd(jj, v424, &jj);
                            if ( v11 < 0 )
                              goto LABEL_607;
                            v423 = jj;
                          }
                          while ( (unsigned int)(v425 + 1) < 4 );
                          v11 = RtlULongLongAdd(jj, 4LL, &jj);
                          if ( v11 < 0 )
                          {
LABEL_607:
                            v426 = v1639;
                            v427 = v1700;
                            goto LABEL_608;
                          }
                          v427 = (_DWORD *)jj;
                          v1639 = v426;
                          if ( !v426 )
                            v427 = 0LL;
                          v1700 = v427;
LABEL_608:
                          if ( v11 >= 0 )
                          {
                            if ( v426 != 4 )
                              goto LABEL_549;
                            v1640 = *v427;
                          }
                          if ( v11 < 0 )
                            goto LABEL_633;
                          v428 = *(unsigned int **)&lpMem[4];
                          jj = *(_QWORD *)&lpMem[4];
                          do
                          {
                            v429 = *v428;
                            v11 = RtlULongLongAdd((unsigned __int64)v428, 4LL, &jj);
                            if ( v11 < 0 )
                              goto LABEL_620;
                            v11 = RtlULongLongAdd(jj, v429, &jj);
                            if ( v11 < 0 )
                              goto LABEL_620;
                            v428 = (unsigned int *)jj;
                          }
                          while ( (unsigned int)(v432 + 1) < 5 );
                          v11 = RtlULongLongAdd(jj, 4LL, &jj);
                          if ( v11 < 0 )
                          {
LABEL_620:
                            v433 = v1641;
                            v434 = v1701;
                            goto LABEL_621;
                          }
                          v434 = (_DWORD *)jj;
                          v1641 = v433;
                          if ( !v433 )
                            v434 = 0LL;
                          v1701 = v434;
LABEL_621:
                          if ( v11 < 0 )
                          {
                            v435 = v1601;
LABEL_625:
                            if ( v11 >= 0 )
                            {
                              if ( v1668 == v1702 )
                              {
                                v1609 = v1642;
                                v1608 = v431;
                                v1570 = v435;
                                if ( v431 > 4 || v430 > 4 )
                                {
                                  v11 = -2147024774;
                                }
                                else
                                {
                                  memcpy_0(v1531, v422, v430);
                                  if ( v1558 )
                                    v11 = v1558;
                                }
                                goto LABEL_539;
                              }
                              goto LABEL_538;
                            }
LABEL_633:
                            v10 = v1494;
                            v13 = (void *)m;
                            goto LABEL_120;
                          }
                          if ( v433 == 4 )
                          {
                            v435 = *v434;
                            v1601 = *v434;
                            goto LABEL_625;
                          }
LABEL_549:
                          v11 = -1073741789;
                          goto LABEL_539;
                        }
                        if ( !*(_QWORD *)&v1502[4] )
                        {
                          v125 = RtlUIntAdd(v57, v57, &v1493);
                          v126 = v1567;
                          v11 = v125;
                          if ( v125 >= 0 )
                            v126 = v1493;
                          v1567 = v126;
                          if ( v125 < 0 )
                            goto LABEL_118;
                          v11 = RtlUIntAdd(*(unsigned int *)v1502, v126, v1502);
                          if ( v11 < 0 )
                            goto LABEL_118;
                          ++v1501;
                          goto LABEL_206;
                        }
                        v127 = *(int **)&v1502[4];
                        v1498 = *(_QWORD *)&v1502[4];
                        if ( v1501 )
                        {
                          do
                          {
                            v128 = RtlUIntAdd(v57, *v127, &v1493);
                            v11 = v128;
                            if ( v128 >= 0 )
                              v130 = v1493;
                            v1567 = v130;
                            if ( v128 < 0 )
                              goto LABEL_118;
                            v11 = RtlULongLongAdd(v129, v130, &v1498);
                            if ( v11 < 0 )
                              goto LABEL_118;
                            v127 = (int *)v1498;
                          }
                          while ( v131 + 1 < v1501 );
                        }
                        v11 = RtlULongLongAdd((unsigned __int64)v127, v57, &v1512);
                        if ( v11 >= 0 )
                        {
                          if ( (unsigned __int64)(v132 + 2) <= *(_QWORD *)&v1502[4]
                                                             + (unsigned __int64)*(unsigned int *)v1502 )
                          {
                            v133 = v1512;
                            *v132 = v57;
                            *v133 = v1596;
                            ++v1501;
                            goto LABEL_205;
                          }
                          goto LABEL_117;
                        }
LABEL_118:
                        v13 = (void *)m;
                        goto LABEL_119;
                      }
                      if ( !*(_QWORD *)&v1502[4] )
                      {
                        v116 = RtlUIntAdd(v57, v57, &v1493);
                        v117 = v1566;
                        v11 = v116;
                        if ( v116 >= 0 )
                          v117 = v1493;
                        v1566 = v117;
                        if ( v116 < 0 )
                          goto LABEL_118;
                        v11 = RtlUIntAdd(*(unsigned int *)v1502, v117, v1502);
                        if ( v11 < 0 )
                          goto LABEL_118;
                        ++v1501;
                        goto LABEL_188;
                      }
                      v118 = *(int **)&v1502[4];
                      v1498 = *(_QWORD *)&v1502[4];
                      if ( v1501 )
                      {
                        do
                        {
                          v119 = RtlUIntAdd(v57, *v118, &v1493);
                          v11 = v119;
                          if ( v119 >= 0 )
                            v121 = v1493;
                          v1566 = v121;
                          if ( v119 < 0 )
                            goto LABEL_118;
                          v11 = RtlULongLongAdd(v120, v121, &v1498);
                          if ( v11 < 0 )
                            goto LABEL_118;
                          v118 = (int *)v1498;
                        }
                        while ( v122 + 1 < v1501 );
                      }
                      v11 = RtlULongLongAdd((unsigned __int64)v118, v57, &v1512);
                      if ( v11 < 0 )
                        goto LABEL_118;
                      if ( (unsigned __int64)(v123 + 2) <= *(_QWORD *)&v1502[4]
                                                         + (unsigned __int64)*(unsigned int *)v1502 )
                      {
                        v124 = v1512;
                        *v123 = v57;
                        *v124 = v1603;
                        ++v1501;
                        goto LABEL_187;
                      }
LABEL_117:
                      v11 = -1073741789;
                      goto LABEL_118;
                    }
                    v70 = *(int **)&v1502[4];
                    v1498 = *(_QWORD *)&v1502[4];
                    if ( v1501 )
                    {
                      do
                      {
                        v71 = RtlUIntAdd(v57, *v70, &v1493);
                        v11 = v71;
                        if ( v71 >= 0 )
                          v73 = v1493;
                        v1563 = v73;
                        if ( v71 < 0 )
                          goto LABEL_118;
                        v11 = RtlULongLongAdd(v72, v73, &v1498);
                        if ( v11 < 0 )
                          goto LABEL_118;
                        v70 = (int *)v1498;
                      }
                      while ( v74 + 1 < v1501 );
                    }
                    v11 = RtlULongLongAdd((unsigned __int64)v70, v57, &v1512);
                    if ( v11 < 0 )
                      goto LABEL_118;
                    if ( (unsigned __int64)(v75 + 3) > *(_QWORD *)&v1502[4] + (unsigned __int64)*(unsigned int *)v1502 )
                      goto LABEL_117;
                    v105 = v1512;
                    *v75 = 8;
                    *v105 = v1686;
                    ++v1501;
                  }
                  else
                  {
                    v11 = -1073741811;
                  }
                  if ( v11 < 0 )
                    goto LABEL_118;
                  goto LABEL_148;
                }
LABEL_94:
                v11 = RtlULongLongAdd((unsigned __int64)v60, 4LL, &v1512);
                if ( v11 < 0 )
                {
                  v57 = v44;
                  goto LABEL_101;
                }
                if ( (unsigned __int64)v66 + v19 + 4 > *(_QWORD *)&v1502[4] + (unsigned __int64)*(unsigned int *)v1502 )
                  goto LABEL_59;
                v67 = v1512;
                *v66 = v19;
                memcpy_0(v67, v18, v19);
                ++v1501;
              }
              else
              {
                v11 = -1073741811;
              }
LABEL_97:
              v57 = 4LL;
              goto LABEL_101;
            }
            if ( !*(_QWORD *)&v1502[4] )
            {
              v49 = RtlUIntAdd(v46, v16, &v1493);
              v50 = v1561;
              v11 = v49;
              if ( v49 >= 0 )
                v50 = v1493;
              v1561 = v50;
              if ( v49 < 0 )
                goto LABEL_40;
              v11 = RtlUIntAdd(*(unsigned int *)v1502, v50, v1502);
              if ( v11 < 0 )
                goto LABEL_40;
              ++v1501;
              goto LABEL_81;
            }
            v51 = *(int **)&v1502[4];
            v1498 = *(_QWORD *)&v1502[4];
            if ( v1501 )
            {
              do
              {
                v11 = RtlUIntAdd(4u, *v51, &v1493);
                if ( v11 >= 0 )
                  v53 = v1493;
                v1561 = v53;
                if ( v11 < 0 )
                  goto LABEL_40;
                v11 = RtlULongLongAdd(v52, v53, &v1498);
                if ( v11 < 0 )
                  goto LABEL_40;
                v51 = (int *)v1498;
              }
              while ( v54 + 1 < v1501 );
            }
            v11 = RtlULongLongAdd((unsigned __int64)v51, 4LL, &v1512);
            if ( v11 >= 0 )
            {
              if ( (unsigned __int64)v55 + v16 + 4 > *(_QWORD *)&v1502[4] + (unsigned __int64)*(unsigned int *)v1502 )
                goto LABEL_59;
              v56 = v1512;
              *v55 = v16;
              memcpy_0(v56, v15, v16);
              ++v1501;
              goto LABEL_80;
            }
          }
        }
      }
    }
LABEL_40:
    v13 = v18;
LABEL_119:
    v10 = v15;
    goto LABEL_120;
  }
  return 0LL;
}
