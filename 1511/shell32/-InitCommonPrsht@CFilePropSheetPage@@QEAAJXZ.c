/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18033C070
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1802D5050 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803464A4 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x180354B40 (FileSystem_AddPages.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x180093B2C (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     PathIsShortcut @ 0x1802460E4 (PathIsShortcut.c)
 *     HIDA_ILClone @ 0x18027FBC4 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x1802848E8 (GetVolumeFlags.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x180348108 (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     HIDA_FillFindData @ 0x180354D34 (HIDA_FillFindData.c)
 *     HIDA_GetCount @ 0x1804F7904 (HIDA_GetCount.c)
 */

__int64 __fastcall CFilePropSheetPage::InitCommonPrsht(CFilePropSheetPage *this)
{
  __int64 v1; // rax
  _OWORD *v3; // rcx
  _OWORD *v4; // rax
  __int64 v5; // rdx
  __int128 v6; // xmm1
  const ITEMIDLIST *v7; // rax
  unsigned int v8; // r8d
  HLOCAL v9; // rax
  unsigned int *v10; // r14
  int v11; // edi
  int v12; // esi
  unsigned int *v13; // r15
  HANDLE ProcessHeap; // rax
  void *v15; // r12
  size_t v16; // r14
  HANDLE v17; // rax
  void *v18; // r13
  unsigned int v19; // r15d
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  size_t v29; // rdx
  void *v30; // rbx
  HANDLE v31; // rax
  void *v32; // rbx
  HANDLE v33; // rax
  HANDLE v34; // rax
  HANDLE v35; // rax
  unsigned int *v36; // r15
  unsigned int *v37; // r14
  HANDLE v38; // rax
  void *v39; // r12
  size_t v40; // r14
  HANDLE v41; // rax
  void *v42; // r13
  unsigned int v43; // r15d
  unsigned int v44; // r10d
  int v45; // eax
  unsigned int v46; // r10d
  int v47; // r11d
  int v48; // eax
  unsigned int v49; // r10d
  int v50; // r11d
  int v51; // eax
  int v52; // r11d
  unsigned int v53; // ebx
  HANDLE v54; // rax
  LPVOID v55; // r9
  int v56; // eax
  _DWORD *v57; // r9
  _DWORD *v58; // rdx
  int v59; // r10d
  int v60; // eax
  int v61; // r10d
  int v62; // eax
  int v63; // r10d
  int v64; // eax
  unsigned int v65; // ebx
  HANDLE v66; // rax
  size_t v67; // rdx
  LPVOID v68; // r9
  _DWORD *v69; // r9
  _DWORD *v70; // rcx
  int v71; // eax
  int v72; // edx
  int *v73; // r9
  unsigned __int64 v74; // r9
  unsigned int v75; // r10d
  int v76; // r11d
  _DWORD *v77; // r9
  void *v78; // rcx
  int v79; // eax
  int v80; // edx
  int *v81; // r9
  int v82; // eax
  unsigned __int64 v83; // r9
  unsigned int v84; // r10d
  int v85; // r11d
  unsigned int *v86; // r9
  void *v87; // rcx
  int v88; // eax
  int v89; // edx
  int *v90; // r9
  int v91; // eax
  unsigned __int64 v92; // r9
  unsigned int v93; // r10d
  int v94; // r11d
  _DWORD *v95; // r9
  _QWORD *v96; // rax
  int v97; // eax
  int v98; // edx
  int v99; // ebx
  int *v100; // r9
  int v101; // eax
  unsigned __int64 v102; // r9
  unsigned int v103; // r10d
  _DWORD *v104; // r9
  __int64 v105; // r11
  void *v106; // rcx
  int v107; // eax
  int v108; // edx
  int *v109; // r9
  int v110; // eax
  unsigned __int64 v111; // r9
  unsigned int v112; // r10d
  int v113; // r11d
  int v114; // edx
  _DWORD *v115; // r9
  _DWORD *v116; // rcx
  int v117; // eax
  int v118; // edx
  int *v119; // r9
  int v120; // eax
  unsigned __int64 v121; // r9
  unsigned int v122; // r10d
  int v123; // r11d
  int v124; // edx
  _DWORD *v125; // r9
  _DWORD *v126; // rcx
  int v127; // eax
  unsigned int v128; // ecx
  int v129; // r10d
  int v130; // eax
  unsigned int v131; // r10d
  int v132; // r9d
  int v133; // eax
  int v134; // r9d
  int v135; // eax
  int v136; // r9d
  int v137; // eax
  int v138; // r9d
  int v139; // eax
  int v140; // r9d
  int v141; // eax
  unsigned __int8 *v142; // rbx
  unsigned __int64 v143; // r15
  size_t v144; // r13
  int v145; // r12d
  int v146; // edi
  unsigned int v147; // eax
  unsigned int v148; // ebx
  HANDLE v149; // rax
  _DWORD *v150; // rbx
  __int64 v151; // rdx
  void *v152; // rcx
  HANDLE v153; // rax
  _QWORD *v154; // r14
  int v155; // edi
  _BYTE *v156; // r13
  unsigned __int8 v157; // dl
  unsigned __int64 ii; // rcx
  int v159; // edi
  unsigned __int8 *v160; // r9
  _BYTE *v161; // r10
  signed int v162; // ebx
  signed int v163; // r8d
  int v164; // edi
  char v165; // r11
  int v166; // eax
  int v167; // eax
  unsigned int v168; // edi
  int v169; // eax
  unsigned __int64 v170; // r12
  int v171; // esi
  _BYTE *v172; // r13
  int v173; // r14d
  unsigned __int8 *v174; // r15
  int v175; // r11d
  int v176; // r10d
  int v177; // eax
  int v178; // r11d
  int v179; // r10d
  int v180; // edi
  int v181; // ebx
  int v182; // edi
  unsigned int v183; // ebx
  unsigned int v184; // edi
  unsigned int v185; // ebx
  int v186; // edi
  int v187; // ebx
  unsigned int v188; // r9d
  int v189; // ebx
  int v190; // r9d
  unsigned int v191; // ebx
  unsigned int v192; // r9d
  unsigned int v193; // ebx
  int v194; // r9d
  int v195; // ebx
  int v196; // r9d
  int v197; // ebx
  int v198; // r9d
  int v199; // ebx
  int v200; // r9d
  int v201; // ebx
  unsigned int v202; // r9d
  int v203; // ebx
  unsigned int v204; // edi
  HANDLE v205; // rax
  _QWORD *v206; // rbx
  HANDLE v207; // rax
  void *v208; // rax
  HANDLE v209; // rax
  _OWORD *v210; // rax
  HANDLE v211; // rax
  _QWORD *v212; // rax
  void *v213; // r15
  HANDLE v214; // rax
  void *v215; // r15
  HANDLE v216; // rax
  void *v217; // r15
  HANDLE v218; // rax
  HANDLE v219; // rax
  void *v220; // rbx
  HANDLE v221; // rax
  void *v222; // rbx
  HANDLE v223; // rax
  void *v224; // rbx
  HANDLE v225; // rax
  void *v226; // rbx
  HANDLE v227; // rax
  HANDLE v228; // rax
  const void **v229; // r14
  int v230; // edi
  int v231; // eax
  unsigned int v232; // ebx
  HANDLE v233; // rax
  _DWORD *v234; // rbx
  void *v235; // rcx
  void *v236; // rcx
  HANDLE v237; // rax
  int v238; // eax
  int v239; // ecx
  unsigned int v240; // eax
  int v241; // eax
  unsigned int v242; // r9d
  unsigned int *v243; // rcx
  unsigned int v244; // r14d
  int v245; // r10d
  int v246; // r10d
  void *v247; // rax
  unsigned int *v248; // rcx
  unsigned int v249; // r14d
  int v250; // r10d
  int v251; // r9d
  int v252; // r10d
  void *v253; // rax
  int v254; // ebx
  int v255; // r11d
  unsigned int v256; // eax
  unsigned int v257; // ebx
  int v258; // edi
  HANDLE v259; // rax
  unsigned int *v260; // rax
  unsigned int *v261; // r15
  FARPROC v262; // rax
  bool v263; // sf
  unsigned int v264; // edx
  int v265; // eax
  _QWORD *v266; // r14
  int v267; // edi
  SIZE_T v268; // r13
  unsigned int *v269; // rcx
  int v270; // edi
  unsigned int *v271; // r8
  SIZE_T v272; // r12
  unsigned int *v273; // r9
  unsigned int v274; // r8d
  unsigned int *v275; // rcx
  unsigned int v276; // r9d
  SIZE_T v277; // r15
  unsigned int v278; // ecx
  HANDLE v279; // rax
  _QWORD *v280; // rbx
  HANDLE v281; // rax
  void *v282; // rcx
  const void *v283; // r13
  HANDLE v284; // rax
  void *v285; // rax
  void *v286; // r12
  HANDLE v287; // rax
  void *v288; // rax
  void *v289; // r15
  HANDLE v290; // rax
  void *v291; // r15
  HANDLE v292; // rax
  void *v293; // r15
  HANDLE v294; // rax
  HANDLE v295; // rax
  void *v296; // rbx
  HANDLE v297; // rax
  void *v298; // rbx
  HANDLE v299; // rax
  void *v300; // rbx
  HANDLE v301; // rax
  HANDLE v302; // rax
  unsigned __int8 *v303; // r14
  unsigned __int64 v304; // r15
  void *v305; // rdx
  DirectUI *v306; // r12
  unsigned __int64 v307; // rax
  unsigned __int8 *v308; // r9
  DirectUI *v309; // r10
  unsigned int v310; // r14d
  int v311; // ebx
  int v312; // r8d
  int v313; // r13d
  char v314; // r11
  int v315; // eax
  int v316; // eax
  unsigned int v317; // ebx
  int v318; // eax
  unsigned __int64 v319; // r13
  int v320; // esi
  _BYTE *v321; // r12
  unsigned __int8 *v322; // r15
  int v323; // r11d
  int v324; // r10d
  int v325; // eax
  unsigned int v326; // r11d
  int v327; // r14d
  int v328; // r10d
  unsigned int v329; // ebx
  int v330; // r14d
  unsigned int v331; // ebx
  int v332; // r14d
  int v333; // ebx
  unsigned int v334; // r14d
  int v335; // ebx
  int v336; // r14d
  int v337; // ebx
  unsigned int v338; // r14d
  int v339; // ebx
  int v340; // r14d
  unsigned int v341; // ebx
  int v342; // r14d
  int v343; // ebx
  int v344; // r14d
  int v345; // ebx
  unsigned int v346; // r9d
  unsigned int v347; // ebx
  int v348; // r9d
  int v349; // ebx
  unsigned int v350; // r9d
  unsigned int v351; // ebx
  unsigned int v352; // ecx
  DirectUI *v353; // rbx
  int v354; // r14d
  HANDLE v355; // rax
  int v356; // edx
  int v357; // edi
  __int64 v358; // rdx
  SIZE_T v359; // r15
  int v360; // edx
  __int64 v361; // r9
  void *v362; // rbx
  void *v363; // r12
  int v364; // r13d
  size_t v365; // r9
  size_t v366; // r11
  int *v367; // r9
  size_t v368; // r11
  int v369; // eax
  unsigned __int64 v370; // r9
  unsigned int v371; // r10d
  HANDLE v372; // rax
  void *v373; // r14
  HANDLE v374; // rax
  _QWORD *v375; // r14
  void *v376; // rbx
  HANDLE v377; // rax
  void *v378; // rbx
  HANDLE v379; // rax
  void *v380; // rbx
  HANDLE v381; // rax
  HANDLE v382; // rax
  void *v383; // rbx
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
  int v397; // edx
  int v398; // r9d
  int *v399; // rax
  void *v400; // rcx
  unsigned int v401; // r10d
  int v402; // r9d
  int v403; // r9d
  _QWORD *v404; // rax
  void *v405; // rcx
  unsigned int v406; // r10d
  int v407; // r9d
  int v408; // r9d
  _DWORD *v409; // rax
  void *v410; // rcx
  unsigned int v411; // r10d
  int v412; // r9d
  int v413; // r10d
  void *v414; // rbx
  void *v415; // rcx
  unsigned int v416; // r11d
  int v417; // r9d
  int v418; // r9d
  _DWORD *v419; // rax
  unsigned int *v420; // rcx
  unsigned int v421; // r14d
  unsigned int v422; // r10d
  unsigned int v423; // r11d
  int v424; // r9d
  int v425; // r9d
  _DWORD *v426; // rax
  int v427; // ecx
  int *v428; // r9
  unsigned __int64 v429; // r9
  int v430; // r10d
  int v431; // ebx
  _DWORD *v432; // r9
  void *v433; // rcx
  int *v434; // r9
  unsigned __int64 v435; // r9
  int v436; // r10d
  int v437; // ebx
  unsigned int *v438; // r9
  void *v439; // rcx
  int *v440; // r9
  unsigned __int64 v441; // r9
  int v442; // r10d
  int v443; // eax
  _DWORD *v444; // r9
  _QWORD *v445; // rcx
  unsigned int v446; // ecx
  unsigned int v447; // r9d
  unsigned __int8 *v448; // rbx
  unsigned int v449; // r12d
  int v450; // r13d
  int v451; // r14d
  unsigned int v452; // eax
  unsigned int v453; // ebx
  HANDLE v454; // rax
  _DWORD *v455; // rbx
  __int64 v456; // rdx
  size_t v457; // rcx
  HANDLE v458; // rax
  int v459; // r14d
  _QWORD *v460; // r15
  int v461; // r14d
  size_t v462; // r13
  _BYTE *v463; // rax
  unsigned __int8 v464; // dl
  unsigned __int64 v465; // rcx
  int v466; // r14d
  _BYTE *v467; // r10
  unsigned __int8 *v468; // r9
  signed int v469; // ebx
  int v470; // r8d
  int v471; // r14d
  int v472; // r12d
  char v473; // r11
  int v474; // eax
  int v475; // eax
  unsigned int v476; // r14d
  int v477; // eax
  size_t v478; // r12
  int v479; // esi
  _BYTE *v480; // r13
  int v481; // r15d
  unsigned __int8 *v482; // rdx
  int v483; // r11d
  int v484; // eax
  int v485; // r10d
  int v486; // r10d
  int v487; // r14d
  int v488; // ebx
  int v489; // r14d
  unsigned int v490; // ebx
  unsigned int v491; // r14d
  unsigned int v492; // ebx
  int v493; // r14d
  int v494; // ebx
  unsigned int v495; // r9d
  int v496; // ebx
  int v497; // r9d
  unsigned int v498; // ebx
  unsigned int v499; // r9d
  unsigned int v500; // ebx
  int v501; // r9d
  int v502; // ebx
  int v503; // r9d
  int v504; // ebx
  int v505; // r9d
  int v506; // ebx
  int v507; // r9d
  int v508; // ebx
  unsigned int v509; // r9d
  int v510; // ebx
  void *v511; // r14
  unsigned int v512; // r12d
  HANDLE v513; // rax
  _QWORD *v514; // rbx
  HANDLE v515; // rax
  void *v516; // rax
  HANDLE v517; // rax
  _OWORD *v518; // rax
  HANDLE v519; // rax
  _QWORD *v520; // rax
  void *v521; // r12
  HANDLE v522; // rax
  void *v523; // r12
  HANDLE v524; // rax
  void *v525; // r12
  HANDLE v526; // rax
  HANDLE v527; // rax
  void *v528; // rbx
  HANDLE v529; // rax
  void *v530; // rbx
  HANDLE v531; // rax
  void *v532; // rbx
  HANDLE v533; // rax
  void *v534; // rbx
  HANDLE v535; // rax
  HANDLE v536; // rax
  const void **v537; // r15
  int v538; // r14d
  unsigned int v539; // eax
  unsigned int v540; // ebx
  HANDLE v541; // rax
  _DWORD *v542; // rbx
  void *v543; // rcx
  void *v544; // rcx
  HANDLE v545; // rax
  int v546; // ebx
  int v547; // eax
  int v548; // ecx
  unsigned int v549; // eax
  void *v550; // r12
  int v551; // eax
  unsigned int v552; // r9d
  unsigned int *v553; // rcx
  unsigned int v554; // r15d
  int v555; // r10d
  int v556; // r10d
  void *v557; // rax
  unsigned int *v558; // rcx
  unsigned int v559; // r15d
  int v560; // r9d
  int v561; // r10d
  int v562; // r10d
  void *v563; // rax
  int v564; // ecx
  int v565; // r11d
  unsigned int v566; // eax
  unsigned int v567; // ebx
  int v568; // r14d
  HANDLE v569; // rax
  unsigned int *v570; // rax
  unsigned int *v571; // r12
  _QWORD *v572; // r15
  void *v573; // r15
  HANDLE v574; // rax
  _QWORD *v575; // r15
  void *v576; // rbx
  HANDLE v577; // rax
  void *v578; // rbx
  HANDLE v579; // rax
  void *v580; // rbx
  HANDLE v581; // rax
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  _QWORD *v587; // r15
  void *v588; // rbx
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  unsigned int *v597; // rbx
  int v598; // r9d
  unsigned int v599; // r10d
  __int64 v600; // r11
  int *v601; // rax
  int v602; // r9d
  FARPROC v603; // rax
  signed int v604; // eax
  unsigned int v605; // edx
  int v606; // eax
  int v607; // r14d
  SIZE_T v608; // r13
  unsigned int *v609; // rcx
  _DWORD *v610; // r9
  size_t v611; // r8
  _DWORD *v612; // r10
  unsigned int v613; // r9d
  unsigned int *v614; // rcx
  unsigned int v615; // r10d
  SIZE_T v616; // r12
  unsigned int v617; // ecx
  HANDLE v618; // rax
  _QWORD *v619; // rbx
  HANDLE v620; // rax
  void *v621; // rcx
  const void *v622; // r13
  HANDLE v623; // rax
  void *v624; // rax
  void *v625; // r13
  HANDLE v626; // rax
  void *v627; // rax
  void *v628; // r12
  HANDLE v629; // rax
  void *v630; // r12
  HANDLE v631; // rax
  HANDLE v632; // rax
  HANDLE v633; // rax
  void *v634; // rbx
  HANDLE v635; // rax
  void *v636; // rbx
  HANDLE v637; // rax
  void *v638; // rbx
  HANDLE v639; // rax
  HANDLE v640; // rax
  DirectUI *v641; // rbx
  int v642; // r14d
  unsigned __int8 *v643; // r15
  __int64 v644; // r12
  size_t v645; // r12
  DirectUI *v646; // rax
  void *v647; // rdx
  DirectUI *v648; // r13
  unsigned __int8 *v649; // r9
  DirectUI *v650; // r10
  unsigned int v651; // r15d
  int v652; // ebx
  int v653; // r8d
  char v654; // r11
  int v655; // eax
  int v656; // ecx
  unsigned int v657; // ebx
  int v658; // eax
  int v659; // eax
  size_t v660; // rax
  _BYTE *v661; // r12
  int v662; // r13d
  unsigned __int8 *v663; // r14
  size_t v664; // rsi
  int v665; // r11d
  int v666; // r10d
  int v667; // eax
  int v668; // r11d
  int v669; // r15d
  unsigned int v670; // r10d
  unsigned int v671; // ebx
  int v672; // r15d
  unsigned int v673; // ebx
  int v674; // r15d
  int v675; // ebx
  unsigned int v676; // r15d
  int v677; // ebx
  int v678; // r15d
  int v679; // ebx
  unsigned int v680; // r15d
  int v681; // ebx
  int v682; // r15d
  unsigned int v683; // ebx
  int v684; // r15d
  int v685; // ebx
  int v686; // r15d
  int v687; // ebx
  unsigned int v688; // r9d
  unsigned int v689; // ebx
  int v690; // r9d
  int v691; // ebx
  unsigned int v692; // r9d
  unsigned int v693; // ebx
  int v694; // ecx
  size_t n; // rax
  int v696; // r15d
  HANDLE v697; // rax
  int v698; // r14d
  int v699; // edx
  __int64 v700; // rdx
  unsigned int v701; // r11d
  SIZE_T v702; // r12
  int v703; // edx
  __int64 v704; // r9
  unsigned int v705; // r10d
  const void *v706; // rbx
  unsigned __int64 v707; // r13
  size_t v708; // r9
  size_t v709; // r11
  int *v710; // r9
  size_t v711; // r11
  int v712; // eax
  unsigned __int64 v713; // r9
  unsigned int v714; // r10d
  HANDLE v715; // rax
  int v716; // r9d
  _QWORD *v717; // rax
  void *v718; // rbx
  HANDLE v719; // rax
  void *v720; // rbx
  HANDLE v721; // rax
  HANDLE v722; // rax
  HANDLE v723; // rax
  int v724; // ebx
  HLOCAL v725; // rax
  unsigned int *v726; // r15
  unsigned int *v727; // r13
  HANDLE v728; // rax
  unsigned int *v729; // rax
  unsigned int *v730; // r11
  unsigned int *v731; // r14
  size_t v732; // rdi
  HANDLE v733; // rax
  unsigned int *v734; // rax
  unsigned int *v735; // r12
  unsigned int v736; // r15d
  int v737; // eax
  int v738; // r10d
  int v739; // eax
  int v740; // eax
  int v741; // r10d
  int v742; // eax
  int v743; // r9d
  int v744; // eax
  int v745; // r10d
  int v746; // eax
  int v747; // r9d
  int v748; // eax
  int v749; // r10d
  int v750; // eax
  size_t v751; // rdx
  int v752; // r9d
  void *v753; // rbx
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  HANDLE v757; // rax
  HANDLE v758; // rax
  unsigned int *v759; // r14
  unsigned int *v760; // r13
  HANDLE v761; // rax
  unsigned int *v762; // rax
  unsigned int *v763; // r15
  size_t v764; // rdi
  HANDLE v765; // rax
  unsigned int *v766; // rax
  unsigned int *v767; // r12
  unsigned int v768; // r14d
  unsigned int v769; // r9d
  int v770; // eax
  unsigned int v771; // r9d
  int v772; // r10d
  int v773; // eax
  unsigned int v774; // r9d
  int v775; // r10d
  int v776; // eax
  int v777; // r10d
  unsigned int v778; // ebx
  HANDLE v779; // rax
  LPVOID v780; // rax
  int v781; // eax
  _DWORD *v782; // r9
  _DWORD *v783; // rdx
  int v784; // eax
  int v785; // r10d
  int v786; // eax
  int v787; // eax
  int v788; // r10d
  int v789; // eax
  int v790; // r9d
  int v791; // eax
  int v792; // r10d
  int v793; // eax
  int v794; // r9d
  unsigned int v795; // ebx
  HANDLE v796; // rax
  LPVOID v797; // rax
  size_t v798; // rdx
  _DWORD *v799; // r9
  _DWORD *v800; // rcx
  int v801; // eax
  int *v802; // r9
  int v803; // eax
  unsigned __int64 v804; // r9
  unsigned int v805; // r10d
  int v806; // r11d
  int v807; // eax
  _DWORD *v808; // r9
  void *v809; // rcx
  __int64 v810; // r12
  int v811; // eax
  int *v812; // r9
  int v813; // eax
  __int64 v814; // rcx
  unsigned __int64 v815; // r9
  unsigned int v816; // r10d
  int v817; // r11d
  int v818; // eax
  unsigned int *v819; // r9
  void *v820; // rcx
  int v821; // eax
  int *v822; // r9
  int v823; // eax
  unsigned __int64 v824; // r9
  unsigned int v825; // r10d
  int v826; // r11d
  int v827; // eax
  _DWORD *v828; // r9
  _QWORD *v829; // rax
  int v830; // eax
  int v831; // edx
  int v832; // ebx
  int *v833; // r9
  int v834; // eax
  unsigned __int64 v835; // r9
  unsigned int v836; // r10d
  _DWORD *v837; // r9
  __int64 v838; // r11
  void *v839; // rcx
  int v840; // eax
  int v841; // edx
  int *v842; // r9
  int v843; // eax
  unsigned __int64 v844; // r9
  unsigned int v845; // r10d
  int v846; // r11d
  int v847; // eax
  _DWORD *v848; // r9
  _DWORD *v849; // rcx
  int v850; // eax
  int v851; // edx
  int *v852; // r9
  int v853; // eax
  unsigned __int64 v854; // r9
  unsigned int v855; // r10d
  int v856; // r11d
  int v857; // eax
  _DWORD *v858; // r9
  _DWORD *v859; // rcx
  int v860; // eax
  unsigned int v861; // ecx
  int v862; // r10d
  int v863; // eax
  unsigned int v864; // r10d
  int v865; // r9d
  int v866; // eax
  int v867; // r9d
  int v868; // eax
  int v869; // r9d
  int v870; // eax
  int v871; // r9d
  int v872; // eax
  int v873; // r9d
  int v874; // eax
  unsigned __int8 *v875; // r13
  unsigned int v876; // edi
  int v877; // r15d
  unsigned int *v878; // r12
  _QWORD *v879; // r14
  int v880; // esi
  unsigned int v881; // eax
  unsigned int v882; // ebx
  HANDLE v883; // rax
  char *v884; // rax
  char *v885; // rbx
  __int64 v886; // rdx
  LPVOID v887; // rcx
  HANDLE v888; // rax
  _QWORD *v889; // r14
  int v890; // esi
  unsigned __int64 v891; // rsi
  _BYTE *v892; // rax
  char *v893; // r12
  unsigned __int8 v894; // dl
  unsigned __int64 k; // rcx
  int v896; // edi
  signed int v897; // ebx
  unsigned __int8 *v898; // r9
  _BYTE *v899; // r10
  int v900; // r13d
  signed int v901; // r8d
  int v902; // edi
  char v903; // r11
  int v904; // eax
  int v905; // eax
  unsigned int v906; // edi
  int v907; // eax
  unsigned __int64 v908; // r15
  int v909; // r14d
  _BYTE *v910; // r12
  unsigned __int8 *v911; // rsi
  int v912; // r11d
  int v913; // r10d
  int v914; // eax
  int v915; // r11d
  int v916; // r10d
  int v917; // edi
  int v918; // ebx
  int v919; // edi
  unsigned int v920; // ebx
  unsigned int v921; // edi
  unsigned int v922; // ebx
  int v923; // edi
  int v924; // ebx
  unsigned int v925; // r9d
  int v926; // ebx
  int v927; // r9d
  unsigned int v928; // ebx
  unsigned int v929; // r9d
  unsigned int v930; // ebx
  int v931; // r9d
  int v932; // ebx
  int v933; // r9d
  int v934; // ebx
  int v935; // r9d
  int v936; // ebx
  int v937; // r9d
  int v938; // ebx
  unsigned int v939; // r9d
  int v940; // ebx
  unsigned int v941; // edi
  HANDLE v942; // rax
  _DWORD *v943; // rax
  _DWORD *v944; // rbx
  HANDLE v945; // rax
  void *v946; // rax
  HANDLE v947; // rax
  _OWORD *v948; // rax
  HANDLE v949; // rax
  _QWORD *v950; // rax
  void *v951; // rdi
  HANDLE v952; // rax
  void *v953; // rdi
  HANDLE v954; // rax
  void *v955; // rdi
  HANDLE v956; // rax
  HANDLE v957; // rax
  void *v958; // rbx
  HANDLE v959; // rax
  void *v960; // rbx
  HANDLE v961; // rax
  void *v962; // rbx
  HANDLE v963; // rax
  void *v964; // rbx
  HANDLE v965; // rax
  HANDLE v966; // rax
  const void **v967; // rdi
  int v968; // esi
  unsigned int v969; // eax
  unsigned int v970; // ebx
  HANDLE v971; // rax
  _DWORD *v972; // rax
  void *v973; // rbx
  int v974; // eax
  void *v975; // rcx
  int v976; // eax
  void *v977; // rcx
  int v978; // eax
  HANDLE v979; // rax
  int v980; // ebx
  int v981; // eax
  int v982; // ecx
  unsigned int v983; // eax
  int v984; // eax
  unsigned int v985; // r9d
  unsigned int v986; // ebx
  int v987; // esi
  HANDLE v988; // rax
  unsigned int *v989; // rax
  unsigned int *v990; // rcx
  unsigned int v991; // edi
  int v992; // r10d
  int v993; // r10d
  unsigned int *v994; // rax
  unsigned int *v995; // rcx
  unsigned int v996; // edi
  int v997; // r9d
  int v998; // r10d
  int v999; // r10d
  void *v1000; // rax
  int v1001; // r11d
  int v1002; // eax
  unsigned int v1003; // eax
  FARPROC v1004; // rax
  signed int v1005; // eax
  unsigned int v1006; // edx
  int v1007; // eax
  _QWORD *v1008; // rdi
  int v1009; // esi
  SIZE_T v1010; // r15
  char *v1011; // r13
  unsigned int *v1012; // r8
  SIZE_T v1013; // r12
  unsigned int *v1014; // r9
  unsigned int v1015; // r8d
  unsigned int *v1016; // rcx
  unsigned int v1017; // r9d
  SIZE_T v1018; // r14
  unsigned int v1019; // ecx
  HANDLE v1020; // rax
  _QWORD *v1021; // rax
  _QWORD *v1022; // rbx
  HANDLE v1023; // rax
  void *v1024; // rax
  const void *v1025; // r15
  HANDLE v1026; // rax
  void *v1027; // rax
  void *v1028; // r15
  HANDLE v1029; // rax
  void *v1030; // rax
  void *v1031; // r14
  HANDLE v1032; // rax
  void *v1033; // r14
  HANDLE v1034; // rax
  void *v1035; // r14
  HANDLE v1036; // rax
  HANDLE v1037; // rax
  void *v1038; // rbx
  HANDLE v1039; // rax
  void *v1040; // rbx
  HANDLE v1041; // rax
  void *v1042; // rbx
  HANDLE v1043; // rax
  HANDLE v1044; // rax
  int v1045; // esi
  unsigned __int8 *v1046; // rdi
  unsigned __int64 v1047; // r14
  void *v1048; // rax
  void *v1049; // rdx
  DirectUI *v1050; // r15
  unsigned __int8 *v1051; // r9
  _BYTE *v1052; // r10
  unsigned int v1053; // edi
  int v1054; // ebx
  int v1055; // r8d
  int v1056; // r13d
  char v1057; // r11
  int v1058; // eax
  unsigned int v1059; // ebx
  int v1060; // eax
  int v1061; // eax
  unsigned __int64 v1062; // r12
  _BYTE *v1063; // r15
  unsigned __int8 *v1064; // r14
  int v1065; // r11d
  int v1066; // r10d
  int v1067; // eax
  unsigned int v1068; // r11d
  int v1069; // edi
  int v1070; // r10d
  unsigned int v1071; // ebx
  int v1072; // edi
  unsigned int v1073; // ebx
  int v1074; // edi
  int v1075; // ebx
  unsigned int v1076; // edi
  int v1077; // ebx
  int v1078; // edi
  int v1079; // ebx
  unsigned int v1080; // edi
  int v1081; // ebx
  int v1082; // edi
  unsigned int v1083; // ebx
  int v1084; // edi
  int v1085; // ebx
  int v1086; // edi
  int v1087; // ebx
  unsigned int v1088; // r9d
  unsigned int v1089; // ebx
  int v1090; // r9d
  int v1091; // ebx
  unsigned int v1092; // r9d
  unsigned int v1093; // ebx
  unsigned int v1094; // ecx
  unsigned __int64 m; // rax
  DirectUI *v1096; // rbx
  int v1097; // edi
  HANDLE v1098; // rax
  int v1099; // r13d
  int v1100; // edx
  int v1101; // esi
  __int64 v1102; // rdx
  unsigned int v1103; // r10d
  SIZE_T v1104; // r14
  int v1105; // edx
  __int64 v1106; // r9
  const void *v1107; // rbx
  unsigned int *v1108; // r15
  unsigned int v1109; // r12d
  LPVOID v1110; // r9
  size_t v1111; // r11
  int *v1112; // r9
  size_t v1113; // r11
  int v1114; // eax
  unsigned __int64 v1115; // r9
  unsigned int v1116; // r10d
  HANDLE v1117; // rax
  unsigned int *v1118; // rax
  void *v1119; // rbx
  HANDLE v1120; // rax
  _QWORD *v1121; // rdi
  void *v1122; // rbx
  HANDLE v1123; // rax
  void *v1124; // rbx
  HANDLE v1125; // rax
  void *v1126; // rbx
  HANDLE v1127; // rax
  HANDLE v1128; // rax
  void *v1129; // rbx
  HANDLE v1130; // rax
  void *v1131; // rbx
  HANDLE v1132; // rax
  void *v1133; // rbx
  HANDLE v1134; // rax
  void *v1135; // rbx
  HANDLE v1136; // rax
  void *v1137; // rbx
  HANDLE v1138; // rax
  HANDLE v1139; // rax
  void *v1140; // rbx
  HANDLE v1141; // rax
  int v1142; // r9d
  int *v1143; // rax
  void *v1144; // rcx
  unsigned int v1145; // r10d
  int v1146; // r9d
  int v1147; // r9d
  _QWORD *v1148; // rax
  void *v1149; // rcx
  unsigned int v1150; // r10d
  int v1151; // r9d
  int v1152; // r9d
  _DWORD *v1153; // rax
  void *v1154; // rcx
  unsigned int v1155; // r10d
  int v1156; // r9d
  int v1157; // r10d
  void *v1158; // rbx
  void *v1159; // rcx
  unsigned int v1160; // r11d
  int v1161; // eax
  int v1162; // r9d
  int v1163; // r9d
  _DWORD *v1164; // rax
  unsigned int *v1165; // rcx
  unsigned int v1166; // edi
  unsigned int v1167; // r10d
  unsigned int v1168; // r11d
  int v1169; // r9d
  int v1170; // r9d
  _DWORD *v1171; // rax
  int v1172; // ecx
  int *v1173; // r9
  unsigned __int64 v1174; // r9
  int v1175; // r10d
  int v1176; // ebx
  _DWORD *v1177; // r9
  void *v1178; // rcx
  int *v1179; // r9
  unsigned __int64 v1180; // r9
  int v1181; // r10d
  int v1182; // ebx
  unsigned int *v1183; // r9
  void *v1184; // rcx
  int *v1185; // r9
  unsigned __int64 v1186; // r9
  int v1187; // r10d
  int v1188; // eax
  _DWORD *v1189; // r9
  _QWORD *v1190; // rcx
  unsigned int v1191; // ecx
  unsigned int v1192; // r9d
  unsigned __int8 *v1193; // rbx
  unsigned __int64 v1194; // r15
  int v1195; // r13d
  unsigned int *v1196; // r12
  int v1197; // edi
  unsigned int v1198; // eax
  unsigned int v1199; // ebx
  HANDLE v1200; // rax
  char *v1201; // rax
  char *v1202; // rbx
  __int64 v1203; // rdx
  LPVOID v1204; // rcx
  HANDLE v1205; // rax
  int v1206; // edi
  _QWORD *v1207; // r14
  int v1208; // edi
  _BYTE *v1209; // rax
  char *v1210; // r13
  unsigned __int8 v1211; // dl
  unsigned __int64 v1212; // rcx
  int v1213; // edi
  unsigned __int8 *v1214; // r10
  signed int v1215; // ebx
  _BYTE *v1216; // r9
  signed int v1217; // r8d
  int v1218; // edi
  int v1219; // r12d
  char v1220; // r11
  int v1221; // eax
  unsigned int v1222; // edi
  int v1223; // eax
  int v1224; // eax
  unsigned __int64 v1225; // r12
  int v1226; // r14d
  _BYTE *v1227; // r15
  int v1228; // r13d
  unsigned __int8 *v1229; // rdx
  int v1230; // r11d
  int v1231; // eax
  int v1232; // r10d
  int v1233; // r10d
  int v1234; // edi
  int v1235; // ebx
  int v1236; // edi
  unsigned int v1237; // ebx
  unsigned int v1238; // edi
  unsigned int v1239; // ebx
  int v1240; // edi
  int v1241; // ebx
  unsigned int v1242; // r9d
  int v1243; // ebx
  int v1244; // r9d
  unsigned int v1245; // ebx
  unsigned int v1246; // r9d
  unsigned int v1247; // ebx
  int v1248; // r9d
  int v1249; // ebx
  int v1250; // r9d
  int v1251; // ebx
  int v1252; // r9d
  int v1253; // ebx
  int v1254; // r9d
  int v1255; // ebx
  unsigned int v1256; // r9d
  int v1257; // ebx
  unsigned int v1258; // edi
  HANDLE v1259; // rax
  _DWORD *v1260; // rax
  _DWORD *v1261; // rbx
  HANDLE v1262; // rax
  void *v1263; // rax
  HANDLE v1264; // rax
  _OWORD *v1265; // rax
  HANDLE v1266; // rax
  _QWORD *v1267; // rax
  void *v1268; // r15
  HANDLE v1269; // rax
  void *v1270; // r15
  HANDLE v1271; // rax
  void *v1272; // r15
  HANDLE v1273; // rax
  HANDLE v1274; // rax
  void *v1275; // rbx
  HANDLE v1276; // rax
  void *v1277; // rbx
  HANDLE v1278; // rax
  void *v1279; // rbx
  HANDLE v1280; // rax
  void *v1281; // rbx
  HANDLE v1282; // rax
  HANDLE v1283; // rax
  const void **v1284; // r14
  int v1285; // ecx
  int v1286; // edi
  unsigned int v1287; // eax
  unsigned int v1288; // ebx
  HANDLE v1289; // rax
  _DWORD *v1290; // rax
  void *v1291; // rbx
  int v1292; // eax
  void *v1293; // rcx
  int v1294; // eax
  void *v1295; // rcx
  int v1296; // eax
  HANDLE v1297; // rax
  int v1298; // ebx
  int v1299; // eax
  int v1300; // ecx
  unsigned int v1301; // eax
  int v1302; // eax
  unsigned int v1303; // r9d
  unsigned int v1304; // ebx
  int v1305; // edi
  HANDLE v1306; // rax
  unsigned int *v1307; // rax
  unsigned int *v1308; // rcx
  unsigned int v1309; // r14d
  int v1310; // r10d
  int v1311; // r10d
  unsigned int *v1312; // rax
  unsigned int *v1313; // rcx
  unsigned int v1314; // r14d
  int v1315; // r9d
  int v1316; // r10d
  int v1317; // r10d
  void *v1318; // rax
  int v1319; // ecx
  int v1320; // r11d
  int v1321; // eax
  unsigned int v1322; // eax
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  unsigned int v1325; // edx
  int v1326; // eax
  _QWORD *v1327; // r14
  int v1328; // edi
  SIZE_T v1329; // r13
  unsigned int *v1330; // rcx
  unsigned int *v1331; // r9
  SIZE_T v1332; // r12
  unsigned int *v1333; // rcx
  unsigned int v1334; // r9d
  unsigned int *v1335; // r10
  unsigned int v1336; // r8d
  SIZE_T v1337; // r15
  unsigned int v1338; // ecx
  HANDLE v1339; // rax
  _QWORD *v1340; // rax
  _QWORD *v1341; // rbx
  HANDLE v1342; // rax
  void *v1343; // rax
  char *v1344; // r13
  HANDLE v1345; // rax
  void *v1346; // rax
  void *v1347; // r12
  HANDLE v1348; // rax
  void *v1349; // rax
  void *v1350; // r15
  HANDLE v1351; // rax
  void *v1352; // r15
  HANDLE v1353; // rax
  void *v1354; // r15
  HANDLE v1355; // rax
  HANDLE v1356; // rax
  void *v1357; // rbx
  HANDLE v1358; // rax
  void *v1359; // rbx
  HANDLE v1360; // rax
  void *v1361; // rbx
  HANDLE v1362; // rax
  HANDLE v1363; // rax
  DirectUI *v1364; // rbx
  int v1365; // edi
  unsigned __int8 *v1366; // r14
  __int64 v1367; // r15
  unsigned __int64 v1368; // r15
  void *v1369; // rax
  unsigned __int64 v1370; // rdx
  DirectUI *v1371; // r12
  unsigned __int8 *v1372; // r10
  _BYTE *v1373; // r9
  int v1374; // r13d
  int v1375; // r8d
  int v1376; // ebx
  char v1377; // r14
  int v1378; // eax
  unsigned int v1379; // ebx
  unsigned int v1380; // r14d
  int v1381; // eax
  int v1382; // eax
  int v1383; // ebx
  unsigned __int64 v1384; // rax
  BOOL v1385; // edi
  _BYTE *v1386; // r12
  unsigned __int8 *v1387; // r15
  unsigned __int64 v1388; // rdx
  int v1389; // r11d
  int v1390; // r10d
  int v1391; // eax
  int v1392; // r11d
  int v1393; // r14d
  int v1394; // r10d
  unsigned int v1395; // ebx
  int v1396; // r14d
  unsigned int v1397; // ebx
  int v1398; // r14d
  int v1399; // ebx
  unsigned int v1400; // r14d
  int v1401; // ebx
  int v1402; // r14d
  int v1403; // ebx
  unsigned int v1404; // r14d
  int v1405; // ebx
  int v1406; // r14d
  unsigned int v1407; // ebx
  int v1408; // r14d
  int v1409; // ebx
  int v1410; // r14d
  int v1411; // ebx
  unsigned int v1412; // r9d
  unsigned int v1413; // ebx
  int v1414; // r9d
  int v1415; // ebx
  unsigned int v1416; // r9d
  unsigned int v1417; // ebx
  int v1418; // ecx
  unsigned __int64 i; // rax
  int v1420; // r14d
  HANDLE v1421; // rax
  int v1422; // edx
  int v1423; // edi
  __int64 v1424; // rdx
  SIZE_T v1425; // r15
  int v1426; // edx
  __int64 v1427; // r9
  const void *v1428; // rbx
  unsigned int *v1429; // r12
  int v1430; // r13d
  void *v1431; // r9
  size_t v1432; // r11
  int *v1433; // r9
  size_t v1434; // r11
  int v1435; // eax
  unsigned __int64 v1436; // r9
  unsigned int v1437; // r10d
  HANDLE v1438; // rax
  unsigned int *v1439; // rax
  void *v1440; // r14
  HANDLE v1441; // rax
  _QWORD *v1442; // r14
  void *v1443; // rbx
  HANDLE v1444; // rax
  void *v1445; // rbx
  HANDLE v1446; // rax
  void *v1447; // rbx
  HANDLE v1448; // rax
  HANDLE v1449; // rax
  void *v1450; // rbx
  HANDLE v1451; // rax
  void *v1452; // rbx
  HANDLE v1453; // rax
  _QWORD *v1454; // r14
  void *v1455; // rbx
  HANDLE v1456; // rax
  void *v1457; // rbx
  HANDLE v1458; // rax
  void *v1459; // rbx
  HANDLE v1460; // rax
  HANDLE v1461; // rax
  void *v1462; // rbx
  HANDLE v1463; // rax
  unsigned int *v1464; // rbx
  int v1465; // edx
  unsigned int v1466; // r9d
  int v1467; // r10d
  int *v1468; // rax
  int v1469; // r9d
  int v1470; // r9d
  _QWORD *v1471; // rax
  void *v1472; // rbx
  HANDLE v1473; // rax
  void *v1474; // rbx
  HANDLE v1475; // rax
  HANDLE v1476; // rax
  HANDLE v1477; // rax
  int v1478; // ebx
  char v1479; // bl
  DWORD v1480; // eax
  CFilePropSheetPage *v1481; // rcx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  void *j; // [rsp+40h] [rbp-C8h] BYREF
  void *v1485; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int *v1486; // [rsp+50h] [rbp-B8h]
  unsigned int *v1487; // [rsp+58h] [rbp-B0h]
  __int64 v1488; // [rsp+60h] [rbp-A8h]
  size_t v1489; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v1490; // [rsp+70h] [rbp-98h]
  size_t v1491; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v1492; // [rsp+80h] [rbp-88h]
  _BYTE v1493[12]; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v1494; // [rsp+90h] [rbp-78h]
  _BYTE lpMem[12]; // [rsp+94h] [rbp-74h] BYREF
  int v1496; // [rsp+A0h] [rbp-68h] BYREF
  size_t v1497; // [rsp+A8h] [rbp-60h] BYREF
  void *v1498; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v1499; // [rsp+B8h] [rbp-50h] BYREF
  int v1500; // [rsp+C0h] [rbp-48h]
  int v1501; // [rsp+C4h] [rbp-44h]
  int v1502; // [rsp+C8h] [rbp-40h]
  unsigned int v1503; // [rsp+CCh] [rbp-3Ch]
  int v1504; // [rsp+D0h] [rbp-38h]
  int v1505; // [rsp+D4h] [rbp-34h]
  int v1506; // [rsp+D8h] [rbp-30h]
  int v1507; // [rsp+DCh] [rbp-2Ch]
  int v1508; // [rsp+E0h] [rbp-28h]
  int v1509; // [rsp+E4h] [rbp-24h]
  int v1510; // [rsp+E8h] [rbp-20h]
  unsigned int v1511; // [rsp+ECh] [rbp-1Ch]
  int v1512; // [rsp+F0h] [rbp-18h]
  unsigned int v1513; // [rsp+F4h] [rbp-14h]
  unsigned int v1514; // [rsp+F8h] [rbp-10h]
  unsigned int v1515; // [rsp+FCh] [rbp-Ch]
  unsigned int v1516; // [rsp+100h] [rbp-8h]
  _BYTE v1517[12]; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v1518; // [rsp+110h] [rbp+8h]
  _BYTE v1519[12]; // [rsp+114h] [rbp+Ch] BYREF
  LPVOID v1520; // [rsp+120h] [rbp+18h]
  LPVOID v1521; // [rsp+128h] [rbp+20h] BYREF
  size_t pcchLength; // [rsp+130h] [rbp+28h] BYREF
  void *v1523; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v1524; // [rsp+140h] [rbp+38h]
  unsigned int v1525; // [rsp+144h] [rbp+3Ch]
  unsigned int v1526; // [rsp+148h] [rbp+40h]
  unsigned int v1527; // [rsp+14Ch] [rbp+44h]
  int v1528; // [rsp+150h] [rbp+48h]
  LPVOID v1529; // [rsp+158h] [rbp+50h]
  int v1530; // [rsp+160h] [rbp+58h]
  BOOL v1531; // [rsp+164h] [rbp+5Ch] BYREF
  unsigned int v1532; // [rsp+168h] [rbp+60h] BYREF
  int v1533; // [rsp+16Ch] [rbp+64h]
  int v1534; // [rsp+170h] [rbp+68h]
  unsigned int v1535; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v1536; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v1537; // [rsp+17Ch] [rbp+74h] BYREF
  unsigned int v1538; // [rsp+180h] [rbp+78h]
  unsigned int v1539; // [rsp+184h] [rbp+7Ch]
  unsigned int v1540; // [rsp+188h] [rbp+80h]
  _BYTE v1541[12]; // [rsp+18Ch] [rbp+84h] BYREF
  unsigned int v1542; // [rsp+198h] [rbp+90h]
  unsigned int v1543; // [rsp+19Ch] [rbp+94h]
  int v1544; // [rsp+1A0h] [rbp+98h]
  _BYTE v1545[12]; // [rsp+1A4h] [rbp+9Ch] BYREF
  int v1546; // [rsp+1B0h] [rbp+A8h]
  int v1547; // [rsp+1B4h] [rbp+ACh]
  int v1548; // [rsp+1B8h] [rbp+B0h]
  int v1549; // [rsp+1BCh] [rbp+B4h]
  int v1550; // [rsp+1C0h] [rbp+B8h]
  int v1551; // [rsp+1C4h] [rbp+BCh]
  int v1552; // [rsp+1C8h] [rbp+C0h]
  int v1553; // [rsp+1CCh] [rbp+C4h]
  unsigned int v1554; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v1555; // [rsp+1D4h] [rbp+CCh] BYREF
  int v1556; // [rsp+1D8h] [rbp+D0h]
  unsigned int v1557; // [rsp+1DCh] [rbp+D4h] BYREF
  int v1558; // [rsp+1E0h] [rbp+D8h]
  unsigned int v1559; // [rsp+1E4h] [rbp+DCh]
  int v1560; // [rsp+1E8h] [rbp+E0h]
  int v1561; // [rsp+1ECh] [rbp+E4h]
  int v1562; // [rsp+1F0h] [rbp+E8h]
  unsigned int v1563; // [rsp+1F4h] [rbp+ECh] BYREF
  int v1564; // [rsp+1F8h] [rbp+F0h]
  int v1565; // [rsp+1FCh] [rbp+F4h]
  int v1566; // [rsp+200h] [rbp+F8h]
  unsigned int v1567; // [rsp+204h] [rbp+FCh]
  int v1568; // [rsp+208h] [rbp+100h]
  int v1569; // [rsp+20Ch] [rbp+104h]
  int v1570; // [rsp+210h] [rbp+108h]
  int v1571; // [rsp+214h] [rbp+10Ch]
  int v1572; // [rsp+218h] [rbp+110h]
  unsigned int v1573; // [rsp+21Ch] [rbp+114h]
  int v1574; // [rsp+220h] [rbp+118h]
  DirectUI *v1575; // [rsp+228h] [rbp+120h]
  DirectUI *v1576; // [rsp+230h] [rbp+128h]
  DirectUI *v1577; // [rsp+238h] [rbp+130h]
  DirectUI *v1578; // [rsp+240h] [rbp+138h]
  int v1579; // [rsp+248h] [rbp+140h]
  _BYTE v1580[12]; // [rsp+24Ch] [rbp+144h] BYREF
  int v1581; // [rsp+258h] [rbp+150h]
  _BYTE v1582[12]; // [rsp+25Ch] [rbp+154h] BYREF
  int v1583; // [rsp+268h] [rbp+160h]
  int v1584; // [rsp+270h] [rbp+168h] BYREF
  int v1585; // [rsp+278h] [rbp+170h] BYREF
  unsigned int v1586; // [rsp+280h] [rbp+178h] BYREF
  unsigned int v1587; // [rsp+284h] [rbp+17Ch]
  unsigned int v1588; // [rsp+288h] [rbp+180h]
  unsigned int v1589; // [rsp+28Ch] [rbp+184h] BYREF
  int v1590; // [rsp+290h] [rbp+188h] BYREF
  unsigned int v1591; // [rsp+298h] [rbp+190h]
  unsigned int v1592; // [rsp+29Ch] [rbp+194h]
  unsigned int v1593; // [rsp+2A0h] [rbp+198h]
  unsigned int v1594; // [rsp+2A4h] [rbp+19Ch]
  int v1595; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v1596; // [rsp+2B0h] [rbp+1A8h] BYREF
  int v1597; // [rsp+2B8h] [rbp+1B0h] BYREF
  int v1598; // [rsp+2C0h] [rbp+1B8h] BYREF
  unsigned int v1599; // [rsp+2C8h] [rbp+1C0h] BYREF
  unsigned int v1600; // [rsp+2CCh] [rbp+1C4h] BYREF
  unsigned int v1601; // [rsp+2D0h] [rbp+1C8h]
  int v1602; // [rsp+2D4h] [rbp+1CCh]
  unsigned int v1603; // [rsp+2D8h] [rbp+1D0h]
  int v1604; // [rsp+2DCh] [rbp+1D4h]
  unsigned int v1605; // [rsp+2E0h] [rbp+1D8h]
  int v1606; // [rsp+2E8h] [rbp+1E0h] BYREF
  int v1607; // [rsp+2F0h] [rbp+1E8h]
  unsigned int v1608; // [rsp+2F4h] [rbp+1ECh]
  int v1609; // [rsp+2F8h] [rbp+1F0h]
  LPVOID v1610; // [rsp+300h] [rbp+1F8h]
  LPVOID v1611; // [rsp+308h] [rbp+200h]
  LPVOID v1612; // [rsp+310h] [rbp+208h]
  LPVOID v1613; // [rsp+318h] [rbp+210h]
  CFilePropSheetPage *v1614; // [rsp+320h] [rbp+218h]
  int VolumeFlags; // [rsp+328h] [rbp+220h]
  int v1616; // [rsp+32Ch] [rbp+224h]
  unsigned int v1617; // [rsp+330h] [rbp+228h]
  int v1618; // [rsp+334h] [rbp+22Ch]
  int v1619; // [rsp+338h] [rbp+230h]
  int v1620; // [rsp+33Ch] [rbp+234h]
  LPVOID v1621; // [rsp+340h] [rbp+238h]
  int v1622; // [rsp+348h] [rbp+240h]
  int v1623; // [rsp+34Ch] [rbp+244h]
  int v1624; // [rsp+350h] [rbp+248h]
  int v1625; // [rsp+354h] [rbp+24Ch]
  int v1626; // [rsp+358h] [rbp+250h]
  LPVOID v1627; // [rsp+360h] [rbp+258h]
  int v1628; // [rsp+368h] [rbp+260h]
  int *v1629; // [rsp+370h] [rbp+268h] BYREF
  int v1630; // [rsp+378h] [rbp+270h]
  LPVOID v1631; // [rsp+380h] [rbp+278h]
  int v1632; // [rsp+388h] [rbp+280h]
  LPVOID v1633; // [rsp+390h] [rbp+288h]
  int v1634; // [rsp+398h] [rbp+290h]
  size_t v1635; // [rsp+3A0h] [rbp+298h] BYREF
  int v1636; // [rsp+3A8h] [rbp+2A0h]
  int v1637; // [rsp+3ACh] [rbp+2A4h]
  int v1638; // [rsp+3B0h] [rbp+2A8h]
  unsigned int v1639; // [rsp+3B4h] [rbp+2ACh]
  unsigned int v1640; // [rsp+3B8h] [rbp+2B0h]
  int v1641; // [rsp+3BCh] [rbp+2B4h]
  int v1642; // [rsp+3C0h] [rbp+2B8h]
  int v1643; // [rsp+3C4h] [rbp+2BCh]
  int v1644; // [rsp+3C8h] [rbp+2C0h]
  int v1645; // [rsp+3CCh] [rbp+2C4h]
  int v1646; // [rsp+3D0h] [rbp+2C8h]
  int v1647; // [rsp+3D4h] [rbp+2CCh]
  unsigned int v1648; // [rsp+3D8h] [rbp+2D0h]
  int v1649; // [rsp+3DCh] [rbp+2D4h]
  int v1650; // [rsp+3E0h] [rbp+2D8h]
  int v1651; // [rsp+3E4h] [rbp+2DCh]
  int v1652; // [rsp+3E8h] [rbp+2E0h]
  int v1653; // [rsp+3ECh] [rbp+2E4h]
  int v1654; // [rsp+3F0h] [rbp+2E8h]
  int v1655; // [rsp+3F4h] [rbp+2ECh]
  int v1656; // [rsp+3F8h] [rbp+2F0h]
  int v1657; // [rsp+3FCh] [rbp+2F4h]
  size_t Size; // [rsp+400h] [rbp+2F8h]
  unsigned __int64 v1659; // [rsp+408h] [rbp+300h]
  size_t v1660; // [rsp+410h] [rbp+308h]
  unsigned __int64 v1661; // [rsp+418h] [rbp+310h] BYREF
  unsigned __int64 v1662; // [rsp+420h] [rbp+318h] BYREF
  unsigned __int64 v1663; // [rsp+428h] [rbp+320h]
  unsigned __int64 v1664; // [rsp+430h] [rbp+328h]
  unsigned __int64 v1665; // [rsp+438h] [rbp+330h]
  size_t v1666; // [rsp+440h] [rbp+338h]
  unsigned __int64 v1667; // [rsp+448h] [rbp+340h]
  unsigned __int64 v1668; // [rsp+450h] [rbp+348h] BYREF
  size_t v1669; // [rsp+458h] [rbp+350h]
  size_t v1670; // [rsp+460h] [rbp+358h]
  size_t v1671; // [rsp+468h] [rbp+360h]
  unsigned __int64 v1672; // [rsp+470h] [rbp+368h]
  unsigned __int64 v1673; // [rsp+478h] [rbp+370h] BYREF
  unsigned __int64 v1674; // [rsp+480h] [rbp+378h]
  unsigned __int64 v1675; // [rsp+488h] [rbp+380h]
  size_t v1676; // [rsp+490h] [rbp+388h]
  size_t v1677; // [rsp+498h] [rbp+390h]
  unsigned __int64 v1678; // [rsp+4A0h] [rbp+398h]
  size_t v1679; // [rsp+4A8h] [rbp+3A0h]
  __int64 v1680; // [rsp+4B0h] [rbp+3A8h]
  int *v1681; // [rsp+4B8h] [rbp+3B0h]
  _QWORD *v1682; // [rsp+4C0h] [rbp+3B8h]
  __int64 v1683; // [rsp+4C8h] [rbp+3C0h]
  _DWORD *v1684; // [rsp+4D0h] [rbp+3C8h]
  int v1685; // [rsp+4D8h] [rbp+3D0h]
  void *v1686; // [rsp+4E0h] [rbp+3D8h]
  void *v1687; // [rsp+4E8h] [rbp+3E0h]
  _DWORD *v1688; // [rsp+4F0h] [rbp+3E8h]
  int *v1689; // [rsp+4F8h] [rbp+3F0h]
  _DWORD *v1690; // [rsp+500h] [rbp+3F8h]
  _DWORD *v1691; // [rsp+508h] [rbp+400h]
  __int64 v1692; // [rsp+510h] [rbp+408h]
  _DWORD *v1693; // [rsp+518h] [rbp+410h]
  void *v1694; // [rsp+520h] [rbp+418h]
  __int64 v1695; // [rsp+528h] [rbp+420h]
  void *v1696; // [rsp+530h] [rbp+428h]
  void *v1697; // [rsp+538h] [rbp+430h]
  unsigned __int64 v1698; // [rsp+540h] [rbp+438h]
  size_t v1699; // [rsp+548h] [rbp+440h]
  char *v1700; // [rsp+550h] [rbp+448h]
  __int64 v1701; // [rsp+558h] [rbp+450h]
  __int64 *v1702; // [rsp+560h] [rbp+458h]
  __int64 v1703; // [rsp+568h] [rbp+460h]
  __int64 v1704; // [rsp+570h] [rbp+468h]
  void *v1705; // [rsp+578h] [rbp+470h]
  unsigned int *v1706; // [rsp+580h] [rbp+478h]
  void *v1707; // [rsp+588h] [rbp+480h]
  __int64 v1708; // [rsp+590h] [rbp+488h]
  char *v1709; // [rsp+598h] [rbp+490h]
  unsigned int *v1710; // [rsp+5A0h] [rbp+498h]
  __int64 v1711; // [rsp+5A8h] [rbp+4A0h]
  void *v1712; // [rsp+5B0h] [rbp+4A8h]
  __int64 v1713; // [rsp+5B8h] [rbp+4B0h]
  HMODULE v1714; // [rsp+5C0h] [rbp+4B8h] BYREF
  void *v1715; // [rsp+5C8h] [rbp+4C0h]
  __int64 *v1716; // [rsp+5D0h] [rbp+4C8h]
  unsigned int *v1717; // [rsp+5D8h] [rbp+4D0h]
  _OWORD *v1718; // [rsp+5E0h] [rbp+4D8h]
  unsigned int *v1719; // [rsp+5E8h] [rbp+4E0h]
  HMODULE phModule; // [rsp+5F0h] [rbp+4E8h] BYREF
  HMODULE v1721; // [rsp+5F8h] [rbp+4F0h] BYREF
  void *v1722; // [rsp+600h] [rbp+4F8h]
  __int64 *v1723; // [rsp+608h] [rbp+500h]
  void *v1724; // [rsp+610h] [rbp+508h]
  unsigned int v1725; // [rsp+618h] [rbp+510h]
  __int64 *v1726; // [rsp+620h] [rbp+518h]
  int v1727; // [rsp+628h] [rbp+520h]
  void *v1728; // [rsp+630h] [rbp+528h]
  int v1729; // [rsp+638h] [rbp+530h]
  void *v1730; // [rsp+640h] [rbp+538h]
  unsigned int v1731; // [rsp+648h] [rbp+540h]
  void *v1732; // [rsp+650h] [rbp+548h]
  void *Src; // [rsp+658h] [rbp+550h]
  _DWORD *v1734; // [rsp+660h] [rbp+558h]
  void *v1735; // [rsp+668h] [rbp+560h]
  _OWORD *v1736; // [rsp+670h] [rbp+568h]
  int v1737; // [rsp+678h] [rbp+570h]
  unsigned __int64 v1738; // [rsp+680h] [rbp+578h]
  HMODULE hModule; // [rsp+688h] [rbp+580h] BYREF
  char *v1740; // [rsp+690h] [rbp+588h]
  _QWORD *v1741; // [rsp+698h] [rbp+590h]
  _QWORD v1742[2]; // [rsp+6A0h] [rbp+598h] BYREF
  int v1743; // [rsp+6B0h] [rbp+5A8h]
  unsigned __int64 v1744; // [rsp+6B4h] [rbp+5ACh]
  _QWORD v1745[2]; // [rsp+6C0h] [rbp+5B8h] BYREF
  int v1746; // [rsp+6D0h] [rbp+5C8h]
  unsigned __int64 v1747; // [rsp+6D4h] [rbp+5CCh]
  _QWORD v1748[2]; // [rsp+6E0h] [rbp+5D8h] BYREF
  int v1749; // [rsp+6F0h] [rbp+5E8h]
  unsigned __int64 v1750; // [rsp+6F4h] [rbp+5ECh]
  _QWORD v1751[2]; // [rsp+700h] [rbp+5F8h] BYREF
  int v1752; // [rsp+710h] [rbp+608h]
  unsigned __int64 v1753; // [rsp+714h] [rbp+60Ch]
  int *v1754; // [rsp+720h] [rbp+618h]
  __int64 v1755; // [rsp+728h] [rbp+620h]
  _QWORD *v1756; // [rsp+730h] [rbp+628h]
  _QWORD *v1757; // [rsp+738h] [rbp+630h]
  __int64 v1758; // [rsp+740h] [rbp+638h]
  int *v1759; // [rsp+748h] [rbp+640h]
  WCHAR szVolumeName[264]; // [rsp+758h] [rbp+650h] BYREF

  v1 = *((_QWORD *)this + 225);
  v1614 = this;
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
    v3 = (_OWORD *)((char *)this + 576);
    v4 = (_OWORD *)(*((_QWORD *)this + 225) + 560LL);
    v5 = 4LL;
    do
    {
      *v3 = *v4;
      v3[1] = v4[1];
      v3[2] = v4[2];
      v3[3] = v4[3];
      v3[4] = v4[4];
      v3[5] = v4[5];
      v3[6] = v4[6];
      v3 += 8;
      v6 = v4[7];
      v4 += 8;
      *(v3 - 1) = v6;
      --v5;
    }
    while ( v5 );
    *v3 = *v4;
    v3[1] = v4[1];
    v3[2] = v4[2];
    v3[3] = v4[3];
    v3[4] = v4[4];
    v7 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 225) + 1152LL), 0);
    *((_QWORD *)this + 68) = v7;
    if ( v7 )
    {
      v1531 = 16;
      if ( (int)SHGetNameAndFlagsW(v7, 0, 0LL, 0, (unsigned int *)&v1531) >= 0 && (v1531 & 0x10) == 0 )
        *((_DWORD *)this + 608) = 1;
    }
    if ( (*(_BYTE *)(*((_QWORD *)this + 225) + 560LL) & 0x10) != 0 )
    {
      *((_DWORD *)this + 453) = 1;
      if ( (int)_GetVolumeNameForVolumeMountPoint((const unsigned __int16 *)this + 12, &szVolumeName, v8) >= 0 )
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
    v1609 = 0;
    v1548 = 0;
    v1629 = 0LL;
    v1602 = 0;
    v1499 = 0LL;
    v1553 = 0;
    v1594 = 0;
    v9 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1499, v9);
    v1531 = -1;
    v10 = 0LL;
    v1523 = v1499;
    v11 = -1073741801;
    v12 = -2147024882;
    if ( !v1499 )
    {
      v11 = -2147024882;
LABEL_1019:
      v724 = v1546;
      goto LABEL_1020;
    }
    Src = &unk_180708820;
    v13 = 0LL;
    v1494 = 0;
    memset(lpMem, 0, sizeof(lpMem));
    v1604 = 0;
    v1544 = 0;
    memset(v1545, 0, sizeof(v1545));
    v1547 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v15 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v15 )
      goto LABEL_41;
    memcpy_0(v15, Src, Size);
    v16 = (unsigned int)Size;
    v13 = (unsigned int *)v15;
    v1486 = (unsigned int *)v15;
    v1679 = 8LL;
    v1735 = &unk_180708960;
    v17 = GetProcessHeap();
    v18 = HeapAlloc(v17, 8u, 8uLL);
    if ( !v18 )
    {
      v10 = 0LL;
LABEL_41:
      v30 = *(void **)&lpMem[4];
      *(_DWORD *)lpMem = 0;
      v1494 = 0;
      if ( *(_QWORD *)&lpMem[4] )
      {
        v31 = GetProcessHeap();
        HeapFree(v31, 0, v30);
        *(_QWORD *)&lpMem[4] = 0LL;
      }
      v32 = *(void **)&v1545[4];
      *(_DWORD *)v1545 = 0;
      v1544 = 0;
      if ( *(_QWORD *)&v1545[4] )
      {
        v33 = GetProcessHeap();
        HeapFree(v33, 0, v32);
        *(_QWORD *)&v1545[4] = 0LL;
      }
      if ( v13 )
      {
        v34 = GetProcessHeap();
        HeapFree(v34, 0, v13);
      }
      if ( v10 )
      {
        v35 = GetProcessHeap();
        HeapFree(v35, 0, v10);
      }
      if ( v11 < 0 )
        goto LABEL_1019;
      if ( !v1553 )
      {
LABEL_1017:
        v724 = v1602;
        v1725 = v1594;
        v1499 = 0LL;
        v1629 = (int *)v1523;
LABEL_1020:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1499);
        if ( v11 >= 0 && v724 == 4 )
          v1609 = *v1629;
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1629);
        v1635 = 0LL;
        v1607 = 0;
        v1521 = 0LL;
        v1556 = 0;
        v1605 = 0;
        v725 = LocalAlloc(0x40u, 4uLL);
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1521, v725);
        pcchLength = (size_t)v1521;
        if ( !v1521 )
          goto LABEL_2039;
        v1492 = 0;
        memset(v1493, 0, sizeof(v1493));
        v726 = 0LL;
        memset(v1541, 0, sizeof(v1541));
        v727 = 0LL;
        v1707 = &unk_180708820;
        v1583 = 0;
        v1540 = 0;
        v1549 = 0;
        v1660 = 160LL;
        v728 = GetProcessHeap();
        v729 = (unsigned int *)HeapAlloc(v728, 8u, 0xA0uLL);
        v730 = 0LL;
        v731 = v729;
        if ( !v729 )
        {
          v12 = -1073741801;
          goto LABEL_1047;
        }
        memcpy_0(v729, v1707, v1660);
        v732 = (unsigned int)v1660;
        v726 = v731;
        v1486 = v731;
        v1670 = 8LL;
        v1730 = &unk_180708960;
        v733 = GetProcessHeap();
        v734 = (unsigned int *)HeapAlloc(v733, 8u, 8uLL);
        v730 = 0LL;
        v735 = v734;
        if ( !v734 )
        {
          v12 = -1073741801;
          goto LABEL_1047;
        }
        memcpy_0(v734, v1730, v1670);
        v736 = v1670;
        v727 = v735;
        v1487 = v735;
        v1672 = __rdtsc();
        LODWORD(dwBytes) = 0;
        v737 = RtlUIntAdd(4u, 4, &v1485);
        v738 = v1528;
        v12 = v737;
        if ( v737 >= 0 )
          v738 = (int)v1485;
        v1528 = v738;
        if ( v737 < 0 )
          goto LABEL_1046;
        v739 = RtlUIntAdd(0, v738, &dwBytes);
        v12 = v739 | 0x10000000;
        if ( v739 < 0 )
          goto LABEL_1046;
        v740 = RtlUIntAdd(4u, v732, &v1485);
        v12 = v740;
        if ( v740 >= 0 )
          v741 = (int)v1485;
        v1528 = v741;
        if ( v740 < 0 )
          goto LABEL_1046;
        v742 = RtlUIntAdd(dwBytes, v741, &dwBytes);
        v12 = v743 | v742;
        if ( (v743 | v742) < 0 )
          goto LABEL_1046;
        v744 = RtlUIntAdd(4u, v736, &v1485);
        v12 = v744;
        if ( v744 >= 0 )
          v745 = (int)v1485;
        v1528 = v745;
        if ( v744 < 0 )
          goto LABEL_1046;
        v746 = RtlUIntAdd(dwBytes, v745, &dwBytes);
        v12 = v747 | v746;
        if ( (v747 | v746) < 0 )
          goto LABEL_1046;
        v748 = RtlUIntAdd(4u, 8, &v1485);
        v12 = v748;
        if ( v748 >= 0 )
          v749 = (int)v1485;
        v1528 = v749;
        if ( v748 < 0 || (v750 = RtlUIntAdd(dwBytes, v749, &dwBytes), v12 = v752 | v750, (v752 | v750) < 0) )
        {
LABEL_1046:
          v726 = v731;
          goto LABEL_1047;
        }
        if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v751, &v1497) < 0 )
        {
LABEL_1045:
          v12 = -1073741762;
          goto LABEL_1046;
        }
        v784 = RtlUIntAdd(4u, 2 * ((int)v1497 + 1), &v1485);
        v12 = v784;
        if ( v784 >= 0 )
          v785 = (int)v1485;
        v1528 = v785;
        if ( v784 < 0 )
          goto LABEL_1046;
        v786 = RtlUIntAdd(dwBytes, v785, &dwBytes);
        v12 = v786 | 0x10000000;
        if ( v786 < 0 )
          goto LABEL_1046;
        v787 = RtlUIntAdd(4u, 4, &v1485);
        v12 = v787;
        if ( v787 >= 0 )
          v788 = (int)v1485;
        v1528 = v788;
        if ( v787 < 0 )
          goto LABEL_1046;
        v789 = RtlUIntAdd(dwBytes, v788, &dwBytes);
        v12 = v790 | v789;
        if ( (v790 | v789) < 0 )
          goto LABEL_1046;
        v791 = RtlUIntAdd(4u, 4, &v1485);
        v12 = v791;
        if ( v791 >= 0 )
          v792 = (int)v1485;
        v1528 = v792;
        if ( v791 < 0 )
          goto LABEL_1046;
        v793 = RtlUIntAdd(dwBytes, v792, &dwBytes);
        v12 = v794 | v793;
        if ( (v794 | v793) < 0 )
          goto LABEL_1046;
        *(_DWORD *)v1493 = dwBytes;
        v795 = dwBytes;
        v796 = GetProcessHeap();
        v797 = HeapAlloc(v796, 8u, v795);
        v730 = 0LL;
        if ( !v797 )
        {
          v12 = -1073741801;
          goto LABEL_1046;
        }
        *(_QWORD *)&v1493[4] = v797;
        v1492 = 0;
        v1596 = 0;
        if ( &v1596 )
        {
          v12 = RtlULongLongAdd((unsigned __int64)v797, 4LL, &v1498);
          if ( v12 >= 0 )
          {
            if ( v799 + 2 > (_DWORD *)((char *)v799 + *(unsigned int *)v1493) )
            {
LABEL_1089:
              v12 = -1073741789;
              goto LABEL_1046;
            }
            v800 = v1498;
            *v799 = v798;
            *v800 = v1596;
            ++v1492;
          }
        }
        else
        {
          v12 = -1073741811;
        }
        if ( v12 < 0 )
          goto LABEL_1046;
        if ( (_DWORD)v732 )
        {
          if ( *(unsigned int **)&v1493[4] == v730 )
          {
            v801 = RtlUIntAdd(4u, v732, &v1485);
            v798 = v1573;
            v12 = v801;
            if ( v801 >= 0 )
              v798 = (unsigned int)v1485;
            v1573 = v798;
            if ( v801 >= 0 )
            {
              v12 = RtlUIntAdd(*(unsigned int *)v1493, v798, v1493);
              if ( v12 >= 0 )
              {
                ++v1492;
                goto LABEL_1111;
              }
            }
          }
          else
          {
            v802 = *(int **)&v1493[4];
            v1489 = *(_QWORD *)&v1493[4];
            if ( v1492 )
            {
              while ( 1 )
              {
                v803 = RtlUIntAdd(4u, *v802, &v1485);
                v12 = v803;
                if ( v803 >= 0 )
                  v805 = (unsigned int)v1485;
                v1573 = v805;
                if ( v803 < 0 )
                  break;
                v12 = RtlULongLongAdd(v804, v805, &v1489);
                if ( v12 < 0 )
                  break;
                v802 = (int *)v1489;
                if ( v806 + 1 >= v1492 )
                  goto LABEL_1106;
              }
            }
            else
            {
LABEL_1106:
              v807 = RtlULongLongAdd((unsigned __int64)v802, 4LL, &v1498);
              v730 = 0LL;
              v12 = v807;
              if ( v807 < 0 )
                goto LABEL_1110;
              if ( (unsigned __int64)v808 + v732 + 4 > *(_QWORD *)&v1493[4] + (unsigned __int64)*(unsigned int *)v1493 )
                goto LABEL_1089;
              v809 = v1498;
              *v808 = v732;
              memcpy_0(v809, v731, v732);
              ++v1492;
            }
            v730 = 0LL;
          }
        }
        else
        {
          v12 = -1073741811;
        }
LABEL_1110:
        if ( v12 < 0 )
          goto LABEL_1046;
LABEL_1111:
        if ( v736 )
        {
          if ( *(unsigned int **)&v1493[4] == v730 )
          {
            v810 = 4LL;
            v811 = RtlUIntAdd(4u, v736, &v1485);
            v798 = v1559;
            v12 = v811;
            if ( v811 >= 0 )
              v798 = (unsigned int)v1485;
            v1559 = v798;
            if ( v811 >= 0 )
            {
              v12 = RtlUIntAdd(*(unsigned int *)v1493, v798, v1493);
              if ( v12 >= 0 )
              {
                ++v1492;
                goto LABEL_1134;
              }
            }
LABEL_1133:
            if ( v12 < 0 )
              goto LABEL_1046;
LABEL_1134:
            v1662 = v1672;
            if ( &v1662 )
            {
              if ( *(unsigned int **)&v1493[4] == v730 )
              {
                v821 = RtlUIntAdd(v810, 8, &v1485);
                v798 = v1567;
                v12 = v821;
                if ( v821 >= 0 )
                  v798 = (unsigned int)v1485;
                v1567 = v798;
                if ( v821 >= 0 )
                {
                  v12 = RtlUIntAdd(*(unsigned int *)v1493, v798, v1493);
                  if ( v12 >= 0 )
                  {
                    ++v1492;
                    goto LABEL_1153;
                  }
                }
              }
              else
              {
                v822 = *(int **)&v1493[4];
                v1489 = *(_QWORD *)&v1493[4];
                if ( v1492 )
                {
                  while ( 1 )
                  {
                    v823 = RtlUIntAdd(v810, *v822, &v1485);
                    v12 = v823;
                    if ( v823 >= 0 )
                      v825 = (unsigned int)v1485;
                    v1567 = v825;
                    if ( v823 < 0 )
                      break;
                    v12 = RtlULongLongAdd(v824, v825, &v1489);
                    if ( v12 < 0 )
                      break;
                    v822 = (int *)v1489;
                    if ( v826 + 1 >= v1492 )
                      goto LABEL_1147;
                  }
                  v730 = 0LL;
                }
                else
                {
LABEL_1147:
                  v827 = RtlULongLongAdd((unsigned __int64)v822, v810, &v1498);
                  v730 = 0LL;
                  v12 = v827;
                  if ( v827 >= 0 )
                  {
                    if ( (unsigned __int64)(v828 + 3) > *(_QWORD *)&v1493[4] + (unsigned __int64)*(unsigned int *)v1493 )
                      goto LABEL_1089;
                    v829 = v1498;
                    *v828 = 8;
                    *v829 = v1662;
                    ++v1492;
                  }
                }
              }
            }
            else
            {
              v12 = -1073741811;
            }
            if ( v12 < 0 )
              goto LABEL_1046;
LABEL_1153:
            if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v798, &v1489) < 0 )
              goto LABEL_1045;
            v12 = RtlULongLongAdd(v1489, 1LL, &v1489);
            if ( v12 >= 0 )
            {
              if ( 2 * (_DWORD)v1489 )
              {
                if ( !*(_QWORD *)&v1493[4] )
                {
                  v830 = RtlUIntAdd(v810, 2 * (int)v1489, &v1485);
                  v831 = v1561;
                  v730 = 0LL;
                  v12 = v830;
                  if ( v830 >= 0 )
                    v831 = (int)v1485;
                  v1561 = v831;
                  if ( v830 >= 0 )
                  {
                    v12 = RtlUIntAdd(*(unsigned int *)v1493, v831, v1493);
                    if ( v12 >= 0 )
                    {
                      ++v1492;
                      v12 = (int)v730;
                    }
                  }
                  goto LABEL_1174;
                }
                v832 = 0;
                v833 = *(int **)&v1493[4];
                v1489 = *(_QWORD *)&v1493[4];
                if ( v1492 )
                {
                  while ( 1 )
                  {
                    v834 = RtlUIntAdd(v810, *v833, &v1485);
                    v12 = v834;
                    if ( v834 >= 0 )
                      v836 = (unsigned int)v1485;
                    v1561 = v836;
                    if ( v834 < 0 )
                      break;
                    v12 = RtlULongLongAdd(v835, v836, &v1489);
                    if ( v12 < 0 )
                      break;
                    v833 = (int *)v1489;
                    if ( ++v832 >= v1492 )
                      goto LABEL_1168;
                  }
                }
                else
                {
LABEL_1168:
                  v12 = RtlULongLongAdd((unsigned __int64)v833, v810, &v1498);
                  if ( v12 >= 0 )
                  {
                    if ( (unsigned __int64)v837 + v838 + 4 <= *(_QWORD *)&v1493[4]
                                                            + (unsigned __int64)*(unsigned int *)v1493 )
                    {
                      v839 = v1498;
                      *v837 = v838;
                      memcpy_0(v839, L"feclient-EfsEnabledBasic", (unsigned int)v838);
                      ++v1492;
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
                v12 = -1073741811;
              }
              v730 = 0LL;
            }
LABEL_1174:
            if ( v12 < 0 )
              goto LABEL_1046;
            v1606 = v1556;
            if ( &v1606 )
            {
              if ( *(unsigned int **)&v1493[4] == v730 )
              {
                v840 = RtlUIntAdd(v810, v810, &v1485);
                v841 = v1571;
                v12 = v840;
                if ( v840 >= 0 )
                  v841 = (int)v1485;
                v1571 = v841;
                if ( v840 >= 0 )
                {
                  v12 = RtlUIntAdd(*(unsigned int *)v1493, v841, v1493);
                  if ( v12 >= 0 )
                  {
                    ++v1492;
                    goto LABEL_1194;
                  }
                }
              }
              else
              {
                v842 = *(int **)&v1493[4];
                v1489 = *(_QWORD *)&v1493[4];
                if ( v1492 )
                {
                  while ( 1 )
                  {
                    v843 = RtlUIntAdd(v810, *v842, &v1485);
                    v12 = v843;
                    if ( v843 >= 0 )
                      v845 = (unsigned int)v1485;
                    v1571 = v845;
                    if ( v843 < 0 )
                      break;
                    v12 = RtlULongLongAdd(v844, v845, &v1489);
                    if ( v12 < 0 )
                      break;
                    v842 = (int *)v1489;
                    if ( v846 + 1 >= v1492 )
                      goto LABEL_1188;
                  }
                  v730 = 0LL;
                }
                else
                {
LABEL_1188:
                  v847 = RtlULongLongAdd((unsigned __int64)v842, v810, &v1498);
                  v730 = 0LL;
                  v12 = v847;
                  if ( v847 >= 0 )
                  {
                    if ( (unsigned __int64)(v848 + 2) > *(_QWORD *)&v1493[4] + (unsigned __int64)*(unsigned int *)v1493 )
                      goto LABEL_1089;
                    v849 = v1498;
                    *v848 = v810;
                    *v849 = v1606;
                    ++v1492;
                  }
                }
              }
            }
            else
            {
              v12 = -1073741811;
            }
            if ( v12 < 0 )
              goto LABEL_1046;
LABEL_1194:
            v1584 = v810;
            if ( &v1584 )
            {
              if ( *(unsigned int **)&v1493[4] == v730 )
              {
                v850 = RtlUIntAdd(v810, v810, &v1485);
                v851 = v1551;
                v12 = v850;
                if ( v850 >= 0 )
                  v851 = (int)v1485;
                v1551 = v851;
                if ( v850 >= 0 )
                {
                  v12 = RtlUIntAdd(*(unsigned int *)v1493, v851, v1493);
                  if ( v12 >= 0 )
                  {
                    ++v1492;
                    goto LABEL_1213;
                  }
                }
              }
              else
              {
                v852 = *(int **)&v1493[4];
                v1489 = *(_QWORD *)&v1493[4];
                if ( v1492 )
                {
                  while ( 1 )
                  {
                    v853 = RtlUIntAdd(v810, *v852, &v1485);
                    v12 = v853;
                    if ( v853 >= 0 )
                      v855 = (unsigned int)v1485;
                    v1551 = v855;
                    if ( v853 < 0 )
                      break;
                    v12 = RtlULongLongAdd(v854, v855, &v1489);
                    if ( v12 < 0 )
                      break;
                    v852 = (int *)v1489;
                    if ( v856 + 1 >= v1492 )
                      goto LABEL_1207;
                  }
                  v730 = 0LL;
                }
                else
                {
LABEL_1207:
                  v857 = RtlULongLongAdd((unsigned __int64)v852, v810, &v1498);
                  v730 = 0LL;
                  v12 = v857;
                  if ( v857 >= 0 )
                  {
                    if ( (unsigned __int64)(v858 + 2) > *(_QWORD *)&v1493[4] + (unsigned __int64)*(unsigned int *)v1493 )
                      goto LABEL_1089;
                    v859 = v1498;
                    *v858 = v810;
                    *v859 = v1584;
                    ++v1492;
                  }
                }
              }
            }
            else
            {
              v12 = -1073741811;
            }
            if ( v12 < 0 )
              goto LABEL_1046;
LABEL_1213:
            v860 = RtlUIntAdd(v810, v810, &v1485);
            v862 = v1533;
            v12 = v860;
            if ( v860 >= 0 )
              v862 = (int)v1485;
            v1533 = v862;
            if ( v860 < 0 )
              goto LABEL_1238;
            LODWORD(dwBytes) = v862;
            v863 = RtlUIntAdd(v861, 8, &v1485);
            v865 = v864;
            v12 = v863;
            if ( v863 >= 0 )
              v865 = (int)v1485;
            v1533 = v865;
            if ( v863 < 0 )
              goto LABEL_1238;
            v12 = RtlUIntAdd(v864, v865, &dwBytes);
            if ( v12 < 0 )
              goto LABEL_1238;
            v866 = RtlUIntAdd(v810, v810, &v1485);
            v12 = v866;
            if ( v866 >= 0 )
              v867 = (int)v1485;
            v1533 = v867;
            if ( v866 < 0 )
              goto LABEL_1238;
            v12 = RtlUIntAdd(dwBytes, v867, &dwBytes);
            if ( v12 < 0 )
              goto LABEL_1238;
            v868 = RtlUIntAdd(v810, v810, &v1485);
            v12 = v868;
            if ( v868 >= 0 )
              v869 = (int)v1485;
            v1533 = v869;
            if ( v868 < 0 )
              goto LABEL_1238;
            v12 = RtlUIntAdd(dwBytes, v869, &dwBytes);
            if ( v12 < 0 )
              goto LABEL_1238;
            v870 = RtlUIntAdd(v810, v810, &v1485);
            v12 = v870;
            if ( v870 >= 0 )
              v871 = (int)v1485;
            v1533 = v871;
            if ( v870 < 0 )
              goto LABEL_1238;
            v12 = RtlUIntAdd(dwBytes, v871, &dwBytes);
            if ( v12 < 0 )
              goto LABEL_1238;
            v872 = RtlUIntAdd(v810, v810, &v1485);
            v12 = v872;
            if ( v872 >= 0 )
              v873 = (int)v1485;
            v1533 = v873;
            if ( v872 < 0 )
            {
LABEL_1238:
              v874 = v1546;
            }
            else
            {
              v12 = RtlUIntAdd(dwBytes, v873, &dwBytes);
              v874 = v1546;
              if ( v12 >= 0 )
                v874 = dwBytes;
            }
            v1496 = v874;
            if ( v12 < 0 )
              goto LABEL_1046;
            v875 = (unsigned __int8 *)v730;
            v1523 = v730;
            v876 = (unsigned int)v730;
            v1610 = v730;
            v1489 = (size_t)v730;
            v877 = (int)v730;
            LODWORD(v1485) = (_DWORD)v730;
            v878 = v730;
            v1491 = (size_t)v730;
            v879 = v730;
            v1526 = (unsigned int)v730;
            j = v730;
            v1529 = v730;
            v1542 = (unsigned int)v730;
            v1678 = __rdtsc();
            v1535 = 8;
            v880 = RtlUIntAdd(8u, *(int *)v1493, &v1535);
            if ( v880 >= 0 )
            {
              v881 = (v1535 + 7) & 0xFFFFFFF8;
              if ( v881 >= v1535 )
              {
                v1535 = (v1535 + 7) & 0xFFFFFFF8;
                v882 = v881;
                v883 = GetProcessHeap();
                v884 = (char *)HeapAlloc(v883, 8u, v882);
                v730 = 0LL;
                v885 = v884;
                if ( v884 )
                {
                  v1499 = v884;
                  *(_DWORD *)v884 = v1492;
                  v880 = RtlULongLongAdd((unsigned __int64)v884, 4LL, &v1499);
                  if ( v880 >= 0 )
                  {
                    v887 = v1499;
                    *(_DWORD *)v1499 = *(_DWORD *)v1493;
                    v880 = RtlULongLongAdd((unsigned __int64)v887, v886, &v1499);
                    if ( v880 >= 0 )
                    {
                      *(_QWORD *)&v885[v1535 - 8] = v1678;
                      memcpy_0(v1499, *(const void **)&v1493[4], *(unsigned int *)v1493);
                      v876 = v1535;
                      v730 = 0LL;
                      v875 = (unsigned __int8 *)v885;
                      v1523 = v885;
                      v885 = 0LL;
                    }
                  }
                  if ( v885 )
                  {
                    v888 = GetProcessHeap();
                    HeapFree(v888, 0, v885);
                    v730 = 0LL;
                  }
                }
                else
                {
                  v880 = -1073741801;
                }
              }
              else
              {
                v880 = -1073741675;
              }
            }
            v12 = v880 | 0x10000000;
            if ( v12 < 0 )
            {
LABEL_1526:
              v1119 = v1523;
              if ( v1523 )
              {
                v1120 = GetProcessHeap();
                HeapFree(v1120, 0, v1119);
                v730 = 0LL;
              }
              v1121 = v1610;
              if ( v1610 )
              {
                v1122 = (void *)*((_QWORD *)v1610 + 1);
                if ( v1122 )
                {
                  v1123 = GetProcessHeap();
                  HeapFree(v1123, 0, v1122);
                  v1121[1] = 0LL;
                }
                v1124 = (void *)v1121[3];
                if ( v1124 )
                {
                  v1125 = GetProcessHeap();
                  HeapFree(v1125, 0, v1124);
                  v1121[3] = 0LL;
                }
                v1126 = (void *)v1121[5];
                if ( v1126 )
                {
                  v1127 = GetProcessHeap();
                  HeapFree(v1127, 0, v1126);
                  v1121[5] = 0LL;
                }
                v1128 = GetProcessHeap();
                HeapFree(v1128, 0, v1121);
                v730 = 0LL;
                v1610 = 0LL;
              }
              v1129 = (void *)v1489;
              if ( v1489 )
              {
                v1130 = GetProcessHeap();
                HeapFree(v1130, 0, v1129);
                v730 = 0LL;
              }
              v1131 = (void *)v1491;
              if ( v1491 )
              {
                v1132 = GetProcessHeap();
                HeapFree(v1132, 0, v1131);
                v730 = 0LL;
              }
              if ( v879 )
              {
                v1133 = (void *)v879[1];
                if ( v1133 )
                {
                  v1134 = GetProcessHeap();
                  HeapFree(v1134, 0, v1133);
                  v879[1] = 0LL;
                }
                v1135 = (void *)v879[3];
                if ( v1135 )
                {
                  v1136 = GetProcessHeap();
                  HeapFree(v1136, 0, v1135);
                  v879[3] = 0LL;
                }
                v1137 = (void *)v879[5];
                if ( v1137 )
                {
                  v1138 = GetProcessHeap();
                  HeapFree(v1138, 0, v1137);
                  v879[5] = 0LL;
                }
                v1139 = GetProcessHeap();
                HeapFree(v1139, 0, v879);
                v730 = 0LL;
              }
              v1140 = v1529;
              if ( v1529 )
              {
                v1141 = GetProcessHeap();
                HeapFree(v1141, 0, v1140);
                v730 = 0LL;
              }
              if ( v12 < 0 )
                goto LABEL_1553;
              if ( !v1540 )
                goto LABEL_1552;
              if ( *(unsigned int **)&v1541[4] == v730 || v1540 <= (unsigned int)v730 )
              {
                v12 = -1073741811;
              }
              else
              {
                v1523 = *(void **)&v1541[4];
                v12 = RtlULongLongAdd(*(unsigned __int64 *)&v1541[4], 4LL, &v1523);
                if ( v12 < 0 )
                {
                  v1142 = v1641;
                  v1143 = v1681;
                }
                else
                {
                  v1143 = (int *)v1523;
                  v1641 = v1142;
                  if ( !v1142 )
                    v1143 = (int *)v730;
                  v1681 = v1143;
                }
                if ( v12 < 0 )
                  goto LABEL_1553;
                if ( v1142 != 4 )
                  goto LABEL_1564;
                v1549 = *v1143;
              }
              if ( v12 < 0 )
                goto LABEL_1553;
              v12 = v1549;
              if ( v1549 == -805306333 )
                v12 = -2147024774;
              v1549 = v12;
              if ( v12 != -2147024774 && v12 < 0 )
                goto LABEL_1553;
              if ( v1540 != 6 )
              {
LABEL_1552:
                v12 = -1073425151;
                goto LABEL_1553;
              }
              if ( *(unsigned int **)&v1541[4] == v730 )
              {
                v12 = -1073741811;
              }
              else
              {
                v1144 = *(void **)&v1541[4];
                j = *(void **)&v1541[4];
                do
                {
                  v12 = RtlULongLongAdd((unsigned __int64)v1144, 4LL, &j);
                  if ( v12 < 0 )
                    goto LABEL_1582;
                  v12 = RtlULongLongAdd((unsigned __int64)j, v1145, &j);
                  if ( v12 < 0 )
                    goto LABEL_1582;
                  v1144 = j;
                }
                while ( v1146 == -1 );
                v12 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                if ( v12 < 0 )
                {
LABEL_1582:
                  v1147 = v1643;
                  v1148 = v1682;
                }
                else
                {
                  v1148 = j;
                  v1643 = v1147;
                  if ( !v1147 )
                    v1148 = v730;
                  v1682 = v1148;
                }
                if ( v12 < 0 )
                  goto LABEL_1553;
                if ( v1147 != 8 )
                  goto LABEL_1564;
                v1692 = *v1148;
              }
              if ( v12 < 0 )
                goto LABEL_1553;
              if ( *(unsigned int **)&v1541[4] == v730 )
              {
                v12 = -1073741811;
              }
              else
              {
                v1149 = *(void **)&v1541[4];
                j = *(void **)&v1541[4];
                do
                {
                  v12 = RtlULongLongAdd((unsigned __int64)v1149, 4LL, &j);
                  if ( v12 < 0 )
                    goto LABEL_1597;
                  v12 = RtlULongLongAdd((unsigned __int64)j, v1150, &j);
                  if ( v12 < 0 )
                    goto LABEL_1597;
                  v1149 = j;
                }
                while ( (unsigned int)(v1151 + 1) < 2 );
                v12 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                if ( v12 < 0 )
                {
LABEL_1597:
                  v1152 = v1647;
                  v1153 = v1684;
                }
                else
                {
                  v1153 = j;
                  v1647 = v1152;
                  if ( !v1152 )
                    v1153 = v730;
                  v1684 = v1153;
                }
                if ( v12 < 0 )
                  goto LABEL_1553;
                if ( v1152 != 4 )
                  goto LABEL_1564;
                v1657 = *v1153;
              }
              if ( v12 < 0 )
                goto LABEL_1553;
              if ( *(unsigned int **)&v1541[4] == v730 )
              {
                v12 = -1073741811;
                goto LABEL_1553;
              }
              v1154 = *(void **)&v1541[4];
              j = *(void **)&v1541[4];
              do
              {
                v12 = RtlULongLongAdd((unsigned __int64)v1154, 4LL, &j);
                if ( v12 < 0 )
                  goto LABEL_1612;
                v12 = RtlULongLongAdd((unsigned __int64)j, v1155, &j);
                if ( v12 < 0 )
                  goto LABEL_1612;
                v1154 = j;
              }
              while ( (unsigned int)(v1156 + 1) < 3 );
              v12 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
              if ( v12 < 0 )
              {
LABEL_1612:
                v1158 = v1686;
              }
              else
              {
                v1158 = j;
                v1649 = v1157;
                if ( !v1157 )
                  v1158 = v730;
                v1686 = v1158;
              }
              if ( v12 < 0 )
                goto LABEL_1553;
              v1159 = *(void **)&v1541[4];
              j = *(void **)&v1541[4];
              while ( 1 )
              {
                v12 = RtlULongLongAdd((unsigned __int64)v1159, 4LL, &j);
                if ( v12 < 0 )
                  break;
                v1161 = RtlULongLongAdd((unsigned __int64)j, v1160, &j);
                v730 = 0LL;
                v12 = v1161;
                if ( v1161 < 0 )
                  goto LABEL_1623;
                v1159 = j;
                if ( (unsigned int)(v1162 + 1) >= 4 )
                {
                  v12 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                  if ( v12 >= 0 )
                  {
                    v1164 = j;
                    v1651 = v1163;
                    if ( !v1163 )
                      v1164 = v730;
                    v1688 = v1164;
LABEL_1624:
                    if ( v12 >= 0 )
                    {
                      if ( v1163 == 4 )
                      {
                        v1653 = *v1164;
                        goto LABEL_1627;
                      }
LABEL_1564:
                      v12 = -1073741789;
LABEL_1553:
                      v726 = v1486;
                      v727 = v1487;
LABEL_1047:
                      v753 = *(void **)&v1493[4];
                      *(_DWORD *)v1493 = (_DWORD)v730;
                      v1492 = (unsigned int)v730;
                      if ( *(_QWORD *)&v1493[4] )
                      {
                        v754 = GetProcessHeap();
                        HeapFree(v754, 0, v753);
                        v730 = 0LL;
                        *(_QWORD *)&v1493[4] = 0LL;
                      }
                      v755 = *(void **)&v1541[4];
                      *(_DWORD *)v1541 = (_DWORD)v730;
                      v1540 = (unsigned int)v730;
                      if ( *(_QWORD *)&v1541[4] )
                      {
                        v756 = GetProcessHeap();
                        HeapFree(v756, 0, v755);
                        v730 = 0LL;
                        *(_QWORD *)&v1541[4] = 0LL;
                      }
                      if ( v726 )
                      {
                        v757 = GetProcessHeap();
                        HeapFree(v757, 0, v726);
                        v730 = 0LL;
                      }
                      if ( v727 )
                      {
                        v758 = GetProcessHeap();
                        HeapFree(v758, 0, v727);
                        v730 = 0LL;
                      }
                      if ( v12 >= 0 )
                      {
                        if ( v1556 == (_DWORD)v730 )
                          goto LABEL_2038;
                        v1516 = (unsigned int)v730;
                        memset(v1517, 0, sizeof(v1517));
                        v759 = v730;
                        v760 = v730;
                        memset(v1582, 0, sizeof(v1582));
                        v1581 = (int)v730;
                        v1550 = (int)v730;
                        v1694 = &unk_180708820;
                        v1666 = 160LL;
                        v761 = GetProcessHeap();
                        v762 = (unsigned int *)HeapAlloc(v761, 8u, 0xA0uLL);
                        v730 = 0LL;
                        v763 = v762;
                        if ( !v762 )
                          goto LABEL_2030;
                        memcpy_0(v762, v1694, v1666);
                        v764 = (unsigned int)v1666;
                        v759 = v763;
                        v1486 = v763;
                        v1676 = 8LL;
                        v1696 = &unk_180708960;
                        v765 = GetProcessHeap();
                        v766 = (unsigned int *)HeapAlloc(v765, 8u, 8uLL);
                        v730 = 0LL;
                        v767 = v766;
                        if ( !v766 )
                          goto LABEL_2030;
                        memcpy_0(v766, v1696, v1676);
                        v768 = v1676;
                        v760 = v767;
                        v1487 = v767;
                        v1698 = __rdtsc();
                        LODWORD(dwBytes) = 0;
                        if ( (int)RtlUIntAdd(4u, 4, &v1485) < 0 )
                          goto LABEL_2029;
                        v1570 = (int)v1485;
                        if ( (int)RtlUIntAdd(0, (int)v1485, &dwBytes) < 0 )
                          goto LABEL_2029;
                        if ( (int)RtlUIntAdd(v769, v764, &v1485) < 0 )
                          goto LABEL_2029;
                        v1570 = (int)v1485;
                        v770 = RtlUIntAdd(dwBytes, (int)v1485, &dwBytes);
                        if ( (v772 | v770) < 0 )
                          goto LABEL_2029;
                        if ( (int)RtlUIntAdd(v771, v768, &v1485) < 0 )
                          goto LABEL_2029;
                        v1570 = (int)v1485;
                        v773 = RtlUIntAdd(dwBytes, (int)v1485, &dwBytes);
                        if ( (v775 | v773) < 0 )
                          goto LABEL_2029;
                        if ( (int)RtlUIntAdd(v774, (int)v730 + 8, &v1485) < 0 )
                          goto LABEL_2029;
                        v1570 = (int)v1485;
                        v776 = RtlUIntAdd(dwBytes, (int)v1485, &dwBytes);
                        if ( (v777 | v776) < 0 )
                          goto LABEL_2029;
                        *(_DWORD *)v1517 = dwBytes;
                        v778 = dwBytes;
                        v779 = GetProcessHeap();
                        v780 = HeapAlloc(v779, 8u, v778);
                        v730 = 0LL;
                        if ( !v780 )
                          goto LABEL_2029;
                        *(_QWORD *)&v1517[4] = v780;
                        v1516 = 0;
                        v1597 = 4;
                        if ( &v1597 )
                        {
                          v781 = RtlULongLongAdd((unsigned __int64)v780, 4LL, &v1498);
                          if ( v781 >= 0 && v782 + 2 <= (_DWORD *)((char *)v782 + *(unsigned int *)v1517) )
                          {
                            v783 = v1498;
                            *v782 = 4;
                            *v783 = v1597;
                            ++v1516;
                            goto LABEL_1653;
                          }
                          goto LABEL_2029;
                        }
                        v781 = -1073741811;
LABEL_1653:
                        if ( v781 < 0 )
                        {
LABEL_2029:
                          v759 = v763;
                          goto LABEL_2030;
                        }
                        if ( (_DWORD)v764 )
                        {
                          if ( *(unsigned int **)&v1517[4] == v730 )
                          {
                            if ( (int)RtlUIntAdd(4u, v764, &v1485) < 0 )
                              goto LABEL_2029;
                            v1652 = (int)v1485;
                            if ( (int)RtlUIntAdd(*(unsigned int *)v1517, (int)v1485, v1517) < 0 )
                              goto LABEL_2029;
                            ++v1516;
LABEL_1668:
                            if ( v768 )
                            {
                              if ( *(unsigned int **)&v1517[4] == v730 )
                              {
                                if ( (int)RtlUIntAdd(4u, v768, &v1485) < 0 )
                                  goto LABEL_2029;
                                v1637 = (int)v1485;
                                if ( (int)RtlUIntAdd(*(unsigned int *)v1517, (int)v1485, v1517) < 0 )
                                  goto LABEL_2029;
                                ++v1516;
LABEL_1682:
                                v1668 = v1698;
                                if ( &v1668 )
                                {
                                  if ( *(unsigned int **)&v1517[4] == v730 )
                                  {
                                    if ( (int)RtlUIntAdd(4u, 8, &v1485) < 0 )
                                      goto LABEL_2029;
                                    v1645 = (int)v1485;
                                    if ( (int)RtlUIntAdd(*(unsigned int *)v1517, (int)v1485, v1517) < 0 )
                                      goto LABEL_2029;
                                    ++v1516;
LABEL_1696:
                                    if ( (int)RtlUIntAdd(4u, 4, &v1485) < 0 )
                                      goto LABEL_2029;
                                    v1618 = (int)v1485;
                                    v1496 = (int)v1485;
                                    if ( (int)RtlUIntAdd(v1191, 8, &v1485) < 0 )
                                      goto LABEL_2029;
                                    v1618 = (int)v1485;
                                    if ( (int)RtlUIntAdd(v1192, (int)v1485, &v1496) < 0 )
                                      goto LABEL_2029;
                                    v1193 = (unsigned __int8 *)v730;
                                    v1194 = (unsigned int)v730;
                                    v1521 = v730;
                                    v1195 = (int)v730;
                                    v1612 = v730;
                                    v1196 = v730;
                                    v1489 = (size_t)v730;
                                    LODWORD(v1485) = (_DWORD)v730;
                                    v1520 = v730;
                                    v1524 = (unsigned int)v730;
                                    v1529 = v730;
                                    v1491 = (size_t)v730;
                                    v1539 = (unsigned int)v730;
                                    v1674 = __rdtsc();
                                    v1532 = 8;
                                    v1197 = RtlUIntAdd(8u, *(int *)v1517, &v1532);
                                    if ( v1197 >= 0 )
                                    {
                                      v1198 = (v1532 + 7) & 0xFFFFFFF8;
                                      if ( v1198 >= v1532 )
                                      {
                                        v1532 = (v1532 + 7) & 0xFFFFFFF8;
                                        v1199 = v1198;
                                        v1200 = GetProcessHeap();
                                        v1201 = (char *)HeapAlloc(v1200, 8u, v1199);
                                        v730 = 0LL;
                                        v1202 = v1201;
                                        if ( v1201 )
                                        {
                                          v1499 = v1201;
                                          *(_DWORD *)v1201 = v1516;
                                          v1197 = RtlULongLongAdd((unsigned __int64)v1201, 4LL, &v1499);
                                          if ( v1197 >= 0 )
                                          {
                                            v1204 = v1499;
                                            *(_DWORD *)v1499 = *(_DWORD *)v1517;
                                            v1197 = RtlULongLongAdd((unsigned __int64)v1204, v1203, &v1499);
                                            if ( v1197 >= 0 )
                                            {
                                              *(_QWORD *)&v1202[v1532 - 8] = v1674;
                                              memcpy_0(v1499, *(const void **)&v1517[4], *(unsigned int *)v1517);
                                              v1194 = v1532;
                                              v730 = 0LL;
                                              v1521 = v1202;
                                              v1202 = 0LL;
                                            }
                                          }
                                          if ( v1202 )
                                          {
                                            v1205 = GetProcessHeap();
                                            HeapFree(v1205, 0, v1202);
                                            v730 = 0LL;
                                          }
                                          v1193 = (unsigned __int8 *)v1521;
                                        }
                                        else
                                        {
                                          v1197 = -1073741801;
                                          v1193 = (unsigned __int8 *)v1196;
                                        }
                                      }
                                      else
                                      {
                                        v1197 = -1073741675;
                                      }
                                    }
                                    v1206 = v1197 | 0x10000000;
                                    if ( v1206 < 0 )
                                      goto LABEL_1985;
                                    v1702 = (__int64 *)v730;
                                    v1207 = v730;
                                    v1704 = (__int64)v730;
                                    v1706 = v730;
                                    v1708 = (__int64)v730;
                                    v1633 = v730;
                                    v1700 = (char *)v730;
                                    v1497 = (size_t)v730;
                                    if ( v1193 )
                                    {
                                      v1523 = (void *)v1194;
                                      if ( v1194
                                        && (v1209 = DirectUI::HAlloc((DirectUI *)(v1194 + 8)),
                                            v730 = 0LL,
                                            v1499 = v1209,
                                            (v1210 = v1209) != 0LL) )
                                      {
                                        v1211 = 0;
                                        v1212 = 0LL;
                                        LOBYTE(v1488) = 0;
                                        do
                                          v1211 ^= v1193[v1212++];
                                        while ( v1212 < v1194 );
                                        LOBYTE(v1488) = v1211;
                                        v1213 = -1;
                                        LODWORD(v1490) = 0;
                                        v1214 = v1193;
                                        v1505 = -1;
                                        LODWORD(dwBytes) = 0;
                                        v1215 = 0;
                                        v1216 = v1209;
                                        v1513 = 0;
                                        v1217 = v1194 & 7;
                                        if ( (v1194 & 7) != 0 )
                                        {
                                          LODWORD(v1490) = 0;
                                          v1218 = 0;
                                          LODWORD(dwBytes) = 0;
                                          v1219 = 0;
                                          v1220 = 56;
                                          do
                                          {
                                            v1221 = *v1214;
                                            if ( v1215 >= 4 )
                                              v1218 |= v1221 << v1220;
                                            else
                                              v1219 |= v1221 << (v1220 - 32);
                                            ++v1214;
                                            ++v1215;
                                            v1220 -= 8;
                                          }
                                          while ( v1215 < v1217 );
                                          LODWORD(dwBytes) = v1219;
                                          LODWORD(v1490) = v1218;
                                          v1222 = v1218 ^ 0x90DDC3B0;
                                          v1215 = v1219 ^ 0xE0E72D5C;
                                          v1505 = v1222;
                                          v1513 = v1219 ^ 0xE0E72D5C;
                                          v1223 = 0;
                                          if ( (v1194 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v1223 >= 4 )
                                              {
                                                v1222 = __ROL4__(v1222, 8);
                                                *v1216 = v1222;
                                              }
                                              else
                                              {
                                                v1215 = __ROL4__(v1215, 8);
                                                *v1216 = v1215;
                                              }
                                              ++v1216;
                                              ++v1223;
                                            }
                                            while ( v1223 < v1217 );
                                            v1215 = v1513;
                                            v1222 = v1505;
                                          }
                                          v1224 = v1217 - 4;
                                          if ( v1217 - 4 <= 0 )
                                          {
                                            v1505 = 0;
                                            v1213 = 0;
                                            if ( v1224 < 0 )
                                            {
                                              v1215 = (unsigned int)v1215 >> (-8 * v1224) << (-8 * v1224);
                                              v1513 = v1215;
                                            }
                                          }
                                          else
                                          {
                                            v1213 = v1222 >> (8 * (4 - v1224)) << (8 * (4 - v1224));
                                            v1505 = v1213;
                                          }
                                        }
                                        v1225 = v1194 >> 3;
                                        if ( v1194 >> 3 )
                                        {
                                          v1226 = v1490;
                                          v1227 = v1216 + 7;
                                          v1228 = dwBytes;
                                          v1229 = v1214 + 2;
                                          do
                                          {
                                            v1230 = v1229[1] | ((*v1229 | ((*(v1229 - 1) | (*(v1229 - 2) << 8)) << 8)) << 8);
                                            v1231 = v1229[5];
                                            v1232 = (v1229[4] | ((v1229[3] | (v1229[2] << 8)) << 8)) << 8;
                                            v1229 += 8;
                                            v1233 = v1231 | v1232;
                                            v1234 = v1233 ^ v1213;
                                            v1235 = v1230 ^ (__ROR4__(v1234, 5)
                                                           + 18333 * __ROL4__(-1972736996 - v1234, 11)) ^ v1215;
                                            v1236 = (47098 * (v1235 ^ 0x479D)) ^ __ROR4__(v1235, 1) ^ v1234;
                                            v1237 = __ROR4__(v1236, 1) ^ (27676 * __ROL4__(v1236 ^ 0x8A6A, 2)) ^ v1235;
                                            v1238 = (35434 * __ROL4__(v1237 ^ 0xB7FA479D, 5) - (v1237 >> 8)) ^ v1236;
                                            v1239 = (v1238 >> 1) ^ (18333 * (v1238 ^ 0x8A6A)) ^ v1237;
                                            v1240 = (v1239 >> 2) ^ (47098 * __ROL4__(v1239 - 18333, 5)) ^ v1238;
                                            v1241 = (__ROL4__(v1240, 14) + 27676 * __ROL4__(v1240 ^ 0xB7FA, 1)) ^ v1239;
                                            v1242 = v1240 ^ (v1241 - 35434) ^ 0xB7FA479D;
                                            v1243 = (47098 * (__ROR4__(v1242, 8) - 18333)) ^ v1241;
                                            v1244 = v1243 ^ v1242 ^ 0x3D902B81;
                                            v1245 = __ROR4__(v1244, 9) ^ (27676 * __ROR4__(-1208334435 - v1244, 4)) ^ v1243;
                                            v1246 = ((v1245 >> 13) + 35434 * __ROL4__(v1245 ^ 0x479D, 6)) ^ v1244;
                                            v1247 = (v1246 >> 15) ^ (18333 * __ROL4__(v1246 - 27676, 3)) ^ (v1246 + 1972718663) ^ v1245;
                                            v1248 = (47098 * (v1247 - 27676) - (v1247 >> 13)) ^ v1246;
                                            v1249 = __ROR4__(v1248, 11) ^ (27676 * __ROR4__(-1208334435 - v1248, 9)) ^ v1247;
                                            v1250 = (v1249 + 1208299001) ^ v1248;
                                            v1251 = (18333 * (v1250 ^ 0xB7FA) - __ROR4__(v1250, 7)) ^ v1249;
                                            v1252 = (47098 * __ROL4__(v1251 ^ 0x8A6A, 4) - __ROR4__(v1251, 16)) ^ v1250;
                                            v1253 = (__ROR4__(v1252, 4) + 27676 * __ROR4__(-1208334435 - v1252, 10)) ^ v1251;
                                            v1254 = __ROR4__(v1253, 9) ^ (35434 * __ROR4__(v1253 + 1208334435, 4)) ^ v1252;
                                            v1255 = (18333 * __ROL4__(v1254 ^ 0x8A6A6C1C, 8) - __ROL4__(v1254, 2)) ^ v1253;
                                            v1256 = (47098 * __ROR4__(-1972736996 - v1255, 11) - __ROR4__(v1255, 12)) ^ v1254;
                                            v1257 = (v1256 >> 8) ^ (27676 * (v1256 ^ 0xB7FA)) ^ v1255;
                                            v1513 = v1228 ^ v1257;
                                            v1228 = v1230;
                                            v1505 = v1226 ^ v1257 ^ v1256 ^ 0x3D902B81;
                                            v1226 = v1233;
                                            *(v1227 - 4) = v1513;
                                            v1513 = __ROR4__(v1513, 8);
                                            *v1227 = v1505;
                                            v1227 += 8;
                                            v1505 = __ROR4__(v1505, 8);
                                            *(v1227 - 13) = v1513;
                                            v1513 = __ROR4__(v1513, 8);
                                            *(v1227 - 9) = v1505;
                                            v1505 = __ROR4__(v1505, 8);
                                            *(v1227 - 14) = v1513;
                                            v1513 = __ROR4__(v1513, 8);
                                            *(v1227 - 10) = v1505;
                                            v1505 = __ROR4__(v1505, 8);
                                            *(v1227 - 15) = v1513;
                                            *(v1227 - 11) = v1505;
                                            v1215 = __ROR4__(v1513, 8);
                                            v1213 = __ROR4__(v1505, 8);
                                            v1513 = v1215;
                                            v1505 = v1213;
                                            --v1225;
                                          }
                                          while ( v1225 );
                                          v1211 = v1488;
                                          v1207 = (_QWORD *)v1497;
                                          v1194 = (unsigned __int64)v1523;
                                          v1210 = (char *)v1499;
                                        }
                                        v1258 = v1194 + 8;
                                        *(_QWORD *)&v1210[v1194] = v1211;
                                        v1633 = v1210;
                                        v1700 = (char *)(v1194 + 8);
                                        v1702 = &qword_180708968;
                                        v1704 = 8LL;
                                        v1708 = 160LL;
                                        v1706 = (unsigned int *)xmmword_1807088C0;
                                        v1259 = GetProcessHeap();
                                        v1260 = HeapAlloc(v1259, 8u, 0x30uLL);
                                        v730 = 0LL;
                                        v1261 = v1260;
                                        if ( v1260 )
                                        {
                                          *v1260 = v1258;
                                          v1262 = GetProcessHeap();
                                          v1263 = HeapAlloc(v1262, 8u, v1258);
                                          v730 = 0LL;
                                          if ( !v1263 )
                                            goto LABEL_1740;
                                          *((_QWORD *)v1261 + 1) = v1263;
                                          memcpy_0(v1263, v1210, v1258);
                                          v1261[4] = 160;
                                          v1264 = GetProcessHeap();
                                          v1265 = HeapAlloc(v1264, 8u, 0xA0uLL);
                                          v730 = 0LL;
                                          if ( !v1265 )
                                            goto LABEL_1740;
                                          *((_QWORD *)v1261 + 3) = v1265;
                                          *v1265 = xmmword_1807088C0[0];
                                          v1265[1] = xmmword_1807088C0[1];
                                          v1265[2] = xmmword_1807088C0[2];
                                          v1265[3] = xmmword_1807088C0[3];
                                          v1265[4] = xmmword_1807088C0[4];
                                          v1265[5] = xmmword_1807088C0[5];
                                          v1265[6] = xmmword_1807088C0[6];
                                          v1265[7] = xmmword_1807088C0[7];
                                          v1265[8] = xmmword_1807088C0[8];
                                          v1265[9] = xmmword_1807088C0[9];
                                          v1261[8] = 8;
                                          v1266 = GetProcessHeap();
                                          v1267 = HeapAlloc(v1266, 8u, 8uLL);
                                          v730 = 0LL;
                                          if ( v1267 )
                                          {
                                            *((_QWORD *)v1261 + 5) = v1267;
                                            v1207 = v1261;
                                            *v1267 = qword_180708968;
                                            v1208 = 0;
                                            v1261 = 0LL;
                                          }
                                          else
                                          {
LABEL_1740:
                                            v1208 = -1073741801;
                                          }
                                          if ( v1261 )
                                          {
                                            v1268 = (void *)*((_QWORD *)v1261 + 1);
                                            if ( v1268 )
                                            {
                                              v1269 = GetProcessHeap();
                                              HeapFree(v1269, 0, v1268);
                                              *((_QWORD *)v1261 + 1) = 0LL;
                                            }
                                            v1270 = (void *)*((_QWORD *)v1261 + 3);
                                            if ( v1270 )
                                            {
                                              v1271 = GetProcessHeap();
                                              HeapFree(v1271, 0, v1270);
                                              *((_QWORD *)v1261 + 3) = 0LL;
                                            }
                                            v1272 = (void *)*((_QWORD *)v1261 + 5);
                                            if ( v1272 )
                                            {
                                              v1273 = GetProcessHeap();
                                              HeapFree(v1273, 0, v1272);
                                              *((_QWORD *)v1261 + 5) = 0LL;
                                            }
                                            v1274 = GetProcessHeap();
                                            HeapFree(v1274, 0, v1261);
                                            v730 = 0LL;
                                          }
                                        }
                                        else
                                        {
                                          v1208 = -1073741801;
                                        }
                                        v1196 = (unsigned int *)v1520;
                                        if ( v1208 >= 0 )
                                        {
                                          v1612 = v1207;
                                          v1207 = 0LL;
                                        }
                                      }
                                      else
                                      {
                                        v1208 = -1073741823;
                                      }
                                      v1275 = v1633;
                                      if ( v1633 )
                                      {
                                        v1276 = GetProcessHeap();
                                        HeapFree(v1276, 0, v1275);
                                        v730 = 0LL;
                                        v1633 = 0LL;
                                      }
                                      if ( v1207 )
                                      {
                                        v1277 = (void *)v1207[1];
                                        if ( v1277 )
                                        {
                                          v1278 = GetProcessHeap();
                                          HeapFree(v1278, 0, v1277);
                                          v1207[1] = 0LL;
                                        }
                                        v1279 = (void *)v1207[3];
                                        if ( v1279 )
                                        {
                                          v1280 = GetProcessHeap();
                                          HeapFree(v1280, 0, v1279);
                                          v1207[3] = 0LL;
                                        }
                                        v1281 = (void *)v1207[5];
                                        if ( v1281 )
                                        {
                                          v1282 = GetProcessHeap();
                                          HeapFree(v1282, 0, v1281);
                                          v1207[5] = 0LL;
                                        }
                                        v1283 = GetProcessHeap();
                                        HeapFree(v1283, 0, v1207);
                                        v730 = 0LL;
                                      }
                                      v1195 = (int)v1485;
                                    }
                                    else
                                    {
                                      v1208 = -1073741811;
                                    }
                                    v1206 = v1208 | 0x10000000;
                                    if ( v1206 < 0 )
                                      goto LABEL_1985;
                                    v1284 = (const void **)v1612;
                                    LODWORD(dwBytes) = 4;
                                    v1286 = RtlUIntAdd(4u, *(_DWORD *)v1612, &dwBytes);
                                    if ( v1286 < 0
                                      || (v1286 = RtlUIntAdd(dwBytes, v1285, &dwBytes), v1286 < 0)
                                      || (v1286 = RtlUIntAdd(dwBytes, *((_DWORD *)v1284 + 4), &dwBytes), v1286 < 0)
                                      || (v1286 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1286 < 0) )
                                    {
                                      v1287 = v1574;
                                    }
                                    else
                                    {
                                      v1286 = RtlUIntAdd(dwBytes, *((_DWORD *)v1284 + 8), &dwBytes);
                                      v1287 = v1574;
                                      if ( v1286 >= 0 )
                                        v1287 = dwBytes;
                                      v1574 = v1287;
                                    }
                                    if ( v1286 >= 0 )
                                    {
                                      v1288 = v1287;
                                      v1289 = GetProcessHeap();
                                      v1290 = HeapAlloc(v1289, 8u, v1288);
                                      v730 = 0LL;
                                      v1291 = v1290;
                                      if ( v1290 )
                                      {
                                        j = v1290;
                                        *v1290 = *(_DWORD *)v1284;
                                        v1286 = RtlULongLongAdd((unsigned __int64)v1290, 4LL, &j);
                                        if ( v1286 >= 0 )
                                        {
                                          memcpy_0(j, v1284[1], *(unsigned int *)v1284);
                                          v1292 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v1284, &j);
                                          v730 = 0LL;
                                          v1286 = v1292;
                                          if ( v1292 >= 0 )
                                          {
                                            v1293 = j;
                                            *(_DWORD *)j = *((_DWORD *)v1284 + 4);
                                            v1286 = RtlULongLongAdd((unsigned __int64)v1293, 4LL, &j);
                                            if ( v1286 >= 0 )
                                            {
                                              memcpy_0(j, v1284[3], *((unsigned int *)v1284 + 4));
                                              v1294 = RtlULongLongAdd(
                                                        (unsigned __int64)j,
                                                        *((unsigned int *)v1284 + 4),
                                                        &j);
                                              v730 = 0LL;
                                              v1286 = v1294;
                                              if ( v1294 >= 0 )
                                              {
                                                v1295 = j;
                                                *(_DWORD *)j = *((_DWORD *)v1284 + 8);
                                                v1286 = RtlULongLongAdd((unsigned __int64)v1295, 4LL, &j);
                                                if ( v1286 >= 0 )
                                                {
                                                  memcpy_0(j, v1284[5], *((unsigned int *)v1284 + 8));
                                                  v1296 = RtlULongLongAdd(
                                                            (unsigned __int64)j,
                                                            *((unsigned int *)v1284 + 8),
                                                            &j);
                                                  v730 = 0LL;
                                                  v1286 = v1296;
                                                  if ( v1296 >= 0 )
                                                  {
                                                    v1195 = v1574;
                                                    v1489 = (size_t)v1291;
                                                    v1291 = 0LL;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        if ( v1291 )
                                        {
                                          v1297 = GetProcessHeap();
                                          HeapFree(v1297, 0, v1291);
                                          v730 = 0LL;
                                        }
                                      }
                                      else
                                      {
                                        v1286 = -1073741801;
                                      }
                                    }
                                    v1206 = v1286 | 0x10000000;
                                    if ( v1206 < 0 )
                                      goto LABEL_1985;
                                    v1710 = v730;
                                    v1298 = 0;
                                    v1638 = (int)v730;
                                    v1620 = 0;
                                    v1712 = 0LL;
                                    v1563 = 8;
                                    v1299 = RtlUIntAdd(8u, v1496, &v1563);
                                    v1206 = v1299 | 0x10000000;
                                    if ( v1299 >= 0 )
                                    {
                                      v1301 = (v1563 + 7) & 0xFFFFFFF8;
                                      if ( v1301 >= v1563 )
                                      {
                                        v1599 = (v1563 + 7) & 0xFFFFFFF8;
                                        v1302 = RtlUIntAdd(v1301, v1300, &v1599);
                                        v1303 = v1601;
                                        v1206 = v1302;
                                        if ( v1302 >= 0 )
                                          v1303 = v1599;
                                        v1601 = v1303;
                                      }
                                      else
                                      {
                                        v1206 = -1073741675;
                                      }
                                      if ( v1206 >= 0 )
                                      {
                                        if ( !*(_QWORD *)&v1517[4] || v1516 <= 1 )
                                          goto LABEL_1796;
                                        v1308 = *(unsigned int **)&v1517[4];
                                        j = *(void **)&v1517[4];
                                        while ( 1 )
                                        {
                                          v1309 = *v1308;
                                          v1206 = RtlULongLongAdd((unsigned __int64)v1308, 4LL, &j);
                                          if ( v1206 < 0 )
                                            break;
                                          v1206 = RtlULongLongAdd((unsigned __int64)j, v1309, &j);
                                          if ( v1206 < 0 )
                                            break;
                                          v1308 = (unsigned int *)j;
                                          if ( v1310 != -1 )
                                          {
                                            v1206 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                                            if ( v1206 >= 0 )
                                            {
                                              v1312 = (unsigned int *)j;
                                              v1638 = v1311;
                                              if ( !v1311 )
                                                v1312 = 0LL;
                                              v1710 = v1312;
                                            }
                                            break;
                                          }
                                        }
                                        if ( v1206 < 0 )
                                          goto LABEL_1797;
                                        if ( v1516 > 2 )
                                        {
                                          v1313 = *(unsigned int **)&v1517[4];
                                          j = *(void **)&v1517[4];
                                          while ( 1 )
                                          {
                                            v1314 = *v1313;
                                            v1206 = RtlULongLongAdd((unsigned __int64)v1313, 4LL, &j);
                                            if ( v1206 < 0 )
                                              break;
                                            v1206 = RtlULongLongAdd((unsigned __int64)j, v1314, &j);
                                            if ( v1206 < 0 )
                                              break;
                                            v1313 = (unsigned int *)j;
                                            if ( (unsigned int)(v1316 + 1) >= 2 )
                                            {
                                              v1206 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                                              if ( v1206 >= 0 )
                                              {
                                                v1318 = j;
                                                v1298 = v1317;
                                                if ( !v1317 )
                                                  v1318 = 0LL;
                                                v1620 = v1317;
                                                v1712 = v1318;
                                              }
                                              break;
                                            }
                                          }
                                          if ( v1206 >= 0 )
                                          {
                                            LODWORD(dwBytes) = 4;
                                            v1206 = RtlUIntAdd(4u, v1315, &dwBytes);
                                            if ( v1206 < 0 || (v1206 = RtlUIntAdd(dwBytes, v1319, &dwBytes), v1206 < 0) )
                                            {
                                              v730 = 0LL;
                                            }
                                            else
                                            {
                                              v1321 = RtlUIntAdd(dwBytes, v1320, &dwBytes);
                                              v730 = 0LL;
                                              v1206 = v1321;
                                              if ( v1321 >= 0 )
                                              {
                                                v1206 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                                                if ( v1206 >= 0 )
                                                {
                                                  v1206 = RtlUIntAdd(dwBytes, v1298, &dwBytes);
                                                  v1322 = v1603;
                                                  if ( v1206 >= 0 )
                                                    v1322 = dwBytes;
                                                  v1603 = v1322;
LABEL_1830:
                                                  if ( v1206 < 0 )
                                                    goto LABEL_1985;
                                                  if ( v1322 > 0x400000 )
                                                  {
                                                    v1206 = -2147418113;
                                                    goto LABEL_1985;
                                                  }
                                                  v1524 = v1322;
LABEL_1798:
                                                  if ( v1206 < 0 )
                                                    goto LABEL_1985;
                                                  v1304 = v1524;
                                                  v1305 = (int)v730;
                                                  v1306 = GetProcessHeap();
                                                  v1307 = (unsigned int *)HeapAlloc(v1306, 8u, v1304);
                                                  v730 = 0LL;
                                                  if ( v1307 )
                                                  {
                                                    v1196 = v1307;
                                                    v1520 = v1307;
                                                  }
                                                  else
                                                  {
                                                    v1305 = -1073741801;
                                                  }
                                                  v1206 = v1305 | 0x10000000;
                                                  if ( v1206 < 0 )
                                                    goto LABEL_1985;
                                                  if ( !v1489 || !v1196 )
                                                  {
                                                    v1206 = -2147024809;
                                                    goto LABEL_1985;
                                                  }
                                                  v1742[0] = v1489;
                                                  v1744 = v1524;
                                                  v1743 = v1195;
                                                  v1742[1] = v1196;
                                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1714)
                                                    && (ProcAddress = GetProcAddress(v1714, "NtQuerySystemInformation")) != 0LL )
                                                  {
                                                    v1326 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                              134LL,
                                                              v1742);
                                                    v1325 = v1524;
                                                    v730 = 0LL;
                                                    v1206 = v1326 | 0x10000000;
                                                    if ( v1326 >= 0 )
                                                      v1325 = v1744;
                                                    v1524 = v1325;
                                                  }
                                                  else
                                                  {
                                                    LastError = GetLastError();
                                                    v730 = 0LL;
                                                    v1206 = LastError;
                                                    if ( LastError > 0 )
                                                      v1206 = (unsigned __int16)LastError | 0x80070000;
                                                    if ( v1206 >= 0 )
                                                      v1206 = -2147467259;
                                                    v1325 = v1524;
                                                  }
                                                  if ( v1206 == -805306333 )
                                                  {
                                                    v1206 = -2147024774;
                                                    goto LABEL_1985;
                                                  }
                                                  if ( v1206 < 0 )
                                                    goto LABEL_1985;
                                                  v1327 = 0LL;
                                                  if ( v1325 < 4 )
                                                    goto LABEL_1853;
                                                  v1329 = *v1196;
                                                  v1330 = v1196 + 1;
                                                  if ( v1196 + 1 >= v1196 )
                                                  {
                                                    if ( v1325 - 4 < (unsigned int)v1329 )
                                                      goto LABEL_1853;
                                                    v1331 = (unsigned int *)((char *)v1330 + v1329);
                                                    v1523 = (char *)v1330 + v1329;
                                                    if ( (unsigned int *)((char *)v1330 + v1329) >= v1330
                                                      && (unsigned int)v1329 < 0xFFFFFFFC )
                                                    {
                                                      if ( v1325 - ((_DWORD)v1329 + 4) < 4 )
                                                        goto LABEL_1853;
                                                      v1332 = *v1331;
                                                      v1333 = v1331 + 1;
                                                      if ( v1331 + 1 >= v1331 )
                                                      {
                                                        v1334 = v1329 + 8;
                                                        if ( (int)v1329 + 8 >= (unsigned int)(v1329 + 4) )
                                                        {
                                                          if ( v1325 - v1334 < (unsigned int)v1332 )
                                                            goto LABEL_1853;
                                                          v1335 = (unsigned int *)((char *)v1333 + v1332);
                                                          if ( (unsigned int *)((char *)v1333 + v1332) >= v1333 )
                                                          {
                                                            v1336 = v1332 + v1334;
                                                            if ( (unsigned int)v1332 + v1334 >= v1334 )
                                                            {
                                                              if ( v1325 - v1336 < 4 )
                                                                goto LABEL_1853;
                                                              v1337 = *v1335;
                                                              j = v1335 + 1;
                                                              if ( v1335 + 1 >= v1335 )
                                                              {
                                                                v1338 = v1336 + 4;
                                                                if ( v1336 + 4 >= v1336 )
                                                                {
                                                                  if ( v1325 - v1338 < (unsigned int)v1337 )
                                                                    goto LABEL_1853;
                                                                  if ( (unsigned int)v1337 + v1338 >= v1338 )
                                                                  {
                                                                    if ( v1325 == (_DWORD)v1337 + v1338
                                                                      && (unsigned int)(v1329 + v1337 + v1332) + 12LL == v1325 )
                                                                    {
                                                                      v1339 = GetProcessHeap();
                                                                      v1340 = HeapAlloc(v1339, 8u, 0x30uLL);
                                                                      v730 = 0LL;
                                                                      v1341 = v1340;
                                                                      if ( !v1340 )
                                                                      {
                                                                        v1328 = -1073741801;
                                                                        goto LABEL_1895;
                                                                      }
                                                                      v1328 = 0;
                                                                      if ( v1520 == (LPVOID)-4LL )
                                                                      {
                                                                        *(_DWORD *)v1340 = 0;
                                                                        v1340[1] = 0LL;
                                                                      }
                                                                      else
                                                                      {
                                                                        *(_DWORD *)v1340 = v1329;
                                                                        v1342 = GetProcessHeap();
                                                                        v1343 = HeapAlloc(v1342, 8u, v1329);
                                                                        v730 = 0LL;
                                                                        if ( !v1343 )
                                                                          goto LABEL_1875;
                                                                        v1341[1] = v1343;
                                                                        memcpy_0(v1343, (char *)v1520 + 4, v1329);
                                                                        v730 = 0LL;
                                                                      }
                                                                      v1344 = (char *)v1523 + 4;
                                                                      if ( v1523 == (void *)-4LL )
                                                                      {
                                                                        *((_DWORD *)v1341 + 4) = 0;
                                                                        v1341[3] = 0LL;
LABEL_1882:
                                                                        v1347 = j;
                                                                        if ( j )
                                                                        {
                                                                          *((_DWORD *)v1341 + 8) = v1337;
                                                                          v1348 = GetProcessHeap();
                                                                          v1349 = HeapAlloc(v1348, 8u, v1337);
                                                                          v730 = 0LL;
                                                                          if ( !v1349 )
                                                                            goto LABEL_1875;
                                                                          v1341[5] = v1349;
                                                                          v1328 = 0;
                                                                          memcpy_0(v1349, v1347, v1337);
                                                                          v730 = 0LL;
                                                                        }
                                                                        else
                                                                        {
                                                                          *((_DWORD *)v1341 + 8) = 0;
                                                                          v1341[5] = 0LL;
                                                                        }
                                                                        v1327 = v1341;
                                                                        v1341 = 0LL;
                                                                      }
                                                                      else
                                                                      {
                                                                        *((_DWORD *)v1341 + 4) = v1332;
                                                                        v1345 = GetProcessHeap();
                                                                        v1346 = HeapAlloc(v1345, 8u, v1332);
                                                                        v730 = 0LL;
                                                                        if ( v1346 )
                                                                        {
                                                                          v1341[3] = v1346;
                                                                          v1328 = 0;
                                                                          memcpy_0(v1346, v1344, v1332);
                                                                          v730 = 0LL;
                                                                          goto LABEL_1882;
                                                                        }
LABEL_1875:
                                                                        v1328 = -1073741801;
                                                                      }
                                                                      if ( v1341 )
                                                                      {
                                                                        v1350 = (void *)v1341[1];
                                                                        if ( v1350 )
                                                                        {
                                                                          v1351 = GetProcessHeap();
                                                                          HeapFree(v1351, 0, v1350);
                                                                          v1341[1] = 0LL;
                                                                        }
                                                                        v1352 = (void *)v1341[3];
                                                                        if ( v1352 )
                                                                        {
                                                                          v1353 = GetProcessHeap();
                                                                          HeapFree(v1353, 0, v1352);
                                                                          v1341[3] = 0LL;
                                                                        }
                                                                        v1354 = (void *)v1341[5];
                                                                        if ( v1354 )
                                                                        {
                                                                          v1355 = GetProcessHeap();
                                                                          HeapFree(v1355, 0, v1354);
                                                                          v1341[5] = 0LL;
                                                                        }
                                                                        v1356 = GetProcessHeap();
                                                                        HeapFree(v1356, 0, v1341);
                                                                        v730 = 0LL;
                                                                      }
LABEL_1895:
                                                                      if ( v1328 >= 0 )
                                                                      {
                                                                        v1529 = v1327;
                                                                        v1327 = 0LL;
                                                                      }
                                                                      if ( v1327 )
                                                                      {
                                                                        v1357 = (void *)v1327[1];
                                                                        if ( v1357 )
                                                                        {
                                                                          v1358 = GetProcessHeap();
                                                                          HeapFree(v1358, 0, v1357);
                                                                          v1327[1] = 0LL;
                                                                        }
                                                                        v1359 = (void *)v1327[3];
                                                                        if ( v1359 )
                                                                        {
                                                                          v1360 = GetProcessHeap();
                                                                          HeapFree(v1360, 0, v1359);
                                                                          v1327[3] = 0LL;
                                                                        }
                                                                        v1361 = (void *)v1327[5];
                                                                        if ( v1361 )
                                                                        {
                                                                          v1362 = GetProcessHeap();
                                                                          HeapFree(v1362, 0, v1361);
                                                                          v1327[5] = 0LL;
                                                                        }
                                                                        v1363 = GetProcessHeap();
                                                                        HeapFree(v1363, 0, v1327);
                                                                        v730 = 0LL;
                                                                      }
LABEL_1906:
                                                                      v1206 = v1328 | 0x10000000;
                                                                      if ( v1206 < 0 )
                                                                        goto LABEL_1985;
                                                                      v1364 = 0LL;
                                                                      v1575 = 0LL;
                                                                      v1365 = 0;
                                                                      v1659 = 0LL;
                                                                      LODWORD(v1485) = 0;
                                                                      if ( !v1529
                                                                        || (v1366 = (unsigned __int8 *)*((_QWORD *)v1529 + 1),
                                                                            (j = v1366) == 0LL)
                                                                        || !*(_DWORD *)v1529 )
                                                                      {
                                                                        v1365 = -1073741811;
                                                                        goto LABEL_1948;
                                                                      }
                                                                      v1367 = *(unsigned int *)v1529;
                                                                      v1496 = 0;
                                                                      if ( v1367 )
                                                                      {
                                                                        v1368 = v1367 - 8;
                                                                        v1523 = (void *)v1368;
                                                                        v1369 = DirectUI::HAlloc((DirectUI *)v1368);
                                                                        v730 = 0LL;
                                                                        v1499 = v1369;
                                                                        v1371 = (DirectUI *)v1369;
                                                                        if ( v1369 )
                                                                        {
                                                                          v1511 = 0;
                                                                          LOBYTE(v1370) = 0;
                                                                          v1372 = v1366;
                                                                          LOBYTE(v1488) = 0;
                                                                          v1373 = v1369;
                                                                          v1374 = 0;
                                                                          v1375 = v1368 & 7;
                                                                          if ( (v1368 & 7) != 0 )
                                                                          {
                                                                            v1501 = -1;
                                                                            v1376 = 0;
                                                                            v1531 = 0;
                                                                            v1377 = 56;
                                                                            do
                                                                            {
                                                                              v1378 = *v1372;
                                                                              if ( (int)v730 >= 4 )
                                                                                v1376 |= v1378 << v1377;
                                                                              else
                                                                                v1374 |= v1378 << (v1377 - 32);
                                                                              ++v1372;
                                                                              LODWORD(v730) = (_DWORD)v730 + 1;
                                                                              v1377 -= 8;
                                                                            }
                                                                            while ( (int)v730 < v1375 );
                                                                            v1531 = v1376;
                                                                            v1379 = v1376 ^ 0xEDC2E29B;
                                                                            v730 = 0LL;
                                                                            v1501 = v1379;
                                                                            v1380 = v1374 ^ 0x9612A092;
                                                                            v1381 = 0;
                                                                            v1511 = v1374 ^ 0x9612A092;
                                                                            if ( (v1368 & 7) != 0 )
                                                                            {
                                                                              do
                                                                              {
                                                                                if ( v1381 >= 4 )
                                                                                {
                                                                                  v1379 = __ROL4__(v1379, 8);
                                                                                  *v1373 = v1379;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1380 = __ROL4__(v1380, 8);
                                                                                  *v1373 = v1380;
                                                                                }
                                                                                ++v1373;
                                                                                ++v1381;
                                                                              }
                                                                              while ( v1381 < v1375 );
                                                                              v1380 = v1511;
                                                                              v1379 = v1501;
                                                                            }
                                                                            v1382 = v1375 - 4;
                                                                            if ( v1375 - 4 > 0 )
                                                                            {
                                                                              v1383 = v1379 >> (8 * (4 - v1382)) << (8 * (4 - v1382));
                                                                              goto LABEL_1930;
                                                                            }
                                                                            v1383 = 0;
                                                                            v1501 = 0;
                                                                            if ( v1382 < 0 )
                                                                            {
                                                                              v1380 = v1380 >> (-8 * v1382) << (-8 * v1382);
                                                                              v1511 = v1380;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v1383 = 0;
                                                                            v1380 = 0;
LABEL_1930:
                                                                            v1501 = v1383;
                                                                          }
                                                                          v1384 = v1368 >> 3;
                                                                          if ( v1368 >> 3 )
                                                                          {
                                                                            v1385 = v1531;
                                                                            v1386 = v1373 + 7;
                                                                            v1387 = v1372 + 2;
                                                                            v1388 = v1384;
                                                                            do
                                                                            {
                                                                              v1389 = *(v1387 - 1) | (*(v1387 - 2) << 8);
                                                                              v1390 = v1387[2] << 8;
                                                                              v1391 = *v1387;
                                                                              v1387 += 8;
                                                                              v1392 = *(v1387 - 7) | ((v1391 | (v1389 << 8)) << 8);
                                                                              v1393 = v1392 ^ v1380;
                                                                              v1394 = *(v1387 - 3) | ((*(v1387 - 4) | ((*(v1387 - 5) | v1390) << 8)) << 8);
                                                                              v1395 = v1393 ^ v1394 ^ v1383 ^ 0xA1FA10AF;
                                                                              v1396 = (__ROL4__(v1395, 10)
                                                                                     + 3869
                                                                                     * __ROL4__(v1395 + 1510006862, 5)) ^ v1393;
                                                                              v1397 = (42495
                                                                                     * __ROR4__(v1396 + 67440413, 9)
                                                                                     - __ROL4__(v1396, 2)) ^ v1395;
                                                                              v1398 = (8114 * (v1397 - 3869)
                                                                                     - (v1397 >> 13)) ^ v1396;
                                                                              v1399 = (1029
                                                                                     * __ROL4__(v1398 ^ 0xA5FF, 6)
                                                                                     - __ROL4__(v1398, 2)) ^ v1397;
                                                                              v1400 = (67440413 - (v1399 ^ 0xA5FF1FB2)) ^ v1398;
                                                                              v1401 = (42495 * (v1400 ^ 0xF1D)) ^ __ROR4__(v1400, 6) ^ v1399;
                                                                              v1402 = (__ROL4__(v1401, 2)
                                                                                     + 8114
                                                                                     * __ROR4__(v1401 + 67440413, 15)) ^ v1400;
                                                                              v1403 = (1029
                                                                                     * __ROR4__(v1402 + 1510006862, 14)
                                                                                     - __ROL4__(v1402, 8)) ^ v1401;
                                                                              v1404 = __ROR4__(v1403, 10) ^ (3869 * __ROR4__(v1403 ^ 0xA5FF1FB2, 12)) ^ v1402;
                                                                              v1405 = (v1404 >> 10) ^ (42495 * (v1404 ^ 0x405)) ^ v1403;
                                                                              v1406 = (1029
                                                                                     * (__ROR4__(~v1405, 5) + 8114)) ^ v1404;
                                                                              v1407 = v1406 ^ v1405 ^ 0xA1FA10AF;
                                                                              v1408 = (__ROR4__(v1407, 16)
                                                                                     + 3869
                                                                                     * __ROL4__(v1407 - 1510006862, 13)) ^ v1406;
                                                                              v1409 = (42495
                                                                                     * __ROR4__(v1408 - 67440413, 6)
                                                                                     - __ROR4__(v1408, 4)) ^ v1407;
                                                                              v1410 = (8114
                                                                                     * __ROR4__(67440413 - v1409, 8)
                                                                                     - __ROR4__(v1409, 10)) ^ v1408;
                                                                              v1411 = (1029 * (v1410 ^ 0x1FB2)
                                                                                     + __ROR4__(v1410, 11)) ^ v1409;
                                                                              v1412 = v1410 ^ (v1411 - 3869) ^ 0xA5FF1FB2;
                                                                              v1413 = (42495
                                                                                     * (v1410 ^ (v1411 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v1412, 7) ^ v1411;
                                                                              v1414 = ((v1413 >> 5)
                                                                                     + 8114 * (v1413 ^ 0xA5FF)) ^ v1412;
                                                                              v1415 = (1029 * (v1414 ^ 0xF1D)
                                                                                     - __ROR4__(v1414, 11)) ^ v1413;
                                                                              v1416 = (__ROL4__(v1415, 2)
                                                                                     + 3869
                                                                                     * __ROR4__(v1415 + 1510006862, 9)) ^ v1414;
                                                                              v1417 = (v1416 >> 14) ^ (42495 * (v1416 ^ 0xF1D)) ^ v1415;
                                                                              v1501 = v1385 ^ v1417;
                                                                              v1385 = v1394;
                                                                              v1418 = v1374 ^ (8114
                                                                                             * __ROL4__(
                                                                                                 v1417 ^ 0x4050F1D,
                                                                                                 5)
                                                                                             - (v1417 >> 2));
                                                                              v1374 = v1392;
                                                                              v1511 = v1418 ^ v1416;
                                                                              *(v1386 - 4) = v1418 ^ v1416;
                                                                              v1511 = __ROR4__(v1511, 8);
                                                                              *v1386 = v1501;
                                                                              v1386 += 8;
                                                                              v1501 = __ROR4__(v1501, 8);
                                                                              *(v1386 - 13) = v1511;
                                                                              v1511 = __ROR4__(v1511, 8);
                                                                              *(v1386 - 9) = v1501;
                                                                              v1501 = __ROR4__(v1501, 8);
                                                                              *(v1386 - 14) = v1511;
                                                                              v1511 = __ROR4__(v1511, 8);
                                                                              *(v1386 - 10) = v1501;
                                                                              v1501 = __ROR4__(v1501, 8);
                                                                              *(v1386 - 15) = v1511;
                                                                              *(v1386 - 11) = v1501;
                                                                              v1380 = __ROR4__(v1511, 8);
                                                                              v1383 = __ROR4__(v1501, 8);
                                                                              v1511 = v1380;
                                                                              v1501 = v1383;
                                                                              --v1388;
                                                                            }
                                                                            while ( v1388 );
                                                                            v1370 = (unsigned __int8)v1488;
                                                                            v730 = 0LL;
                                                                            v1365 = (int)v1485;
                                                                            v1368 = (unsigned __int64)v1523;
                                                                            v1371 = (DirectUI *)v1499;
                                                                          }
                                                                          for ( i = 0LL; i < v1368; ++i )
                                                                            LOBYTE(v1370) = *((_BYTE *)v1371 + i) ^ v1370;
                                                                          if ( (unsigned __int8)v1370 == *(_QWORD *)((char *)j + v1368) )
                                                                          {
                                                                            v1420 = v1496;
                                                                            v1364 = v1371;
                                                                            v1575 = v1371;
                                                                            v1371 = 0LL;
                                                                            v1659 = v1368;
                                                                          }
                                                                          else
                                                                          {
                                                                            v1364 = v1575;
                                                                            v1420 = -1073425151;
                                                                          }
                                                                          if ( v1371 )
                                                                          {
                                                                            DirectUI::HFree(v1371, (void *)v1370);
                                                                            v1364 = v1575;
                                                                            v730 = 0LL;
                                                                          }
                                                                          if ( v1420 >= 0 )
                                                                          {
                                                                            v1491 = (size_t)v1364;
                                                                            v1364 = 0LL;
                                                                            v1575 = 0LL;
                                                                            v1539 = v1659;
LABEL_1946:
                                                                            if ( v1364 )
                                                                            {
                                                                              v1421 = GetProcessHeap();
                                                                              HeapFree(v1421, 0, v1364);
                                                                              v730 = 0LL;
                                                                              v1575 = 0LL;
                                                                            }
LABEL_1948:
                                                                            v1206 = v1365 | 0x10000000;
                                                                            if ( v1206 < 0 )
                                                                              goto LABEL_1985;
                                                                            v1499 = (LPVOID)v1491;
                                                                            LODWORD(dwBytes) = 0;
                                                                            if ( v1539 >= 4 )
                                                                            {
                                                                              v1496 = *(_DWORD *)v1491;
                                                                              v1423 = RtlULongLongAdd(
                                                                                        v1491,
                                                                                        4LL,
                                                                                        &v1499);
                                                                              if ( v1423 < 0 )
                                                                                goto LABEL_1984;
                                                                              v1423 = RtlUIntAdd(0, v1422, &dwBytes);
                                                                              if ( v1423 < 0 )
                                                                                goto LABEL_1984;
                                                                              if ( v1539 - (unsigned int)dwBytes >= (unsigned int)v1424 )
                                                                              {
                                                                                v1425 = *(unsigned int *)v1499;
                                                                                v1423 = RtlULongLongAdd(
                                                                                          (unsigned __int64)v1499,
                                                                                          v1424,
                                                                                          &v1499);
                                                                                if ( v1423 < 0 )
                                                                                  goto LABEL_1984;
                                                                                v1423 = RtlUIntAdd(
                                                                                          dwBytes,
                                                                                          v1426,
                                                                                          &dwBytes);
                                                                                if ( v1423 < 0 )
                                                                                  goto LABEL_1984;
                                                                                if ( v1539 - (unsigned int)dwBytes >= (unsigned int)v1425 )
                                                                                {
                                                                                  v1423 = RtlUIntAdd(
                                                                                            dwBytes,
                                                                                            v1425,
                                                                                            &dwBytes);
                                                                                  if ( v1423 < 0 )
                                                                                    goto LABEL_1984;
                                                                                  v1428 = v1499;
                                                                                  if ( v1427 + (unsigned __int64)v1539 >= (unsigned __int64)v1499 + v1425
                                                                                    && v1539
                                                                                     + v1427
                                                                                     - (_QWORD)v1499
                                                                                     - v1425 < 8 )
                                                                                  {
                                                                                    v1429 = v730;
                                                                                    v1423 = (int)v730;
                                                                                    v1430 = (int)v730;
                                                                                    if ( v1499 )
                                                                                    {
                                                                                      v1423 = RtlULongLongAdd(
                                                                                                (unsigned __int64)v1499,
                                                                                                (unsigned int)v1425,
                                                                                                &v1497);
                                                                                      if ( v1423 < 0 )
                                                                                        goto LABEL_1981;
                                                                                      v1432 = v1497;
                                                                                      if ( (unsigned __int64)v1428 < v1497 )
                                                                                      {
                                                                                        while ( 1 )
                                                                                        {
                                                                                          v1423 = RtlULongLongAdd(
                                                                                                    (unsigned __int64)v1431,
                                                                                                    4LL,
                                                                                                    &v1497);
                                                                                          if ( v1423 < 0 )
                                                                                            break;
                                                                                          if ( v1497 > v1434 )
                                                                                            goto LABEL_1975;
                                                                                          v1435 = RtlUIntAdd(
                                                                                                    4u,
                                                                                                    *v1433,
                                                                                                    &v1485);
                                                                                          v1423 = v1435;
                                                                                          if ( v1435 >= 0 )
                                                                                            v1437 = (unsigned int)v1485;
                                                                                          v1648 = v1437;
                                                                                          if ( v1435 < 0 )
                                                                                            break;
                                                                                          v1423 = RtlULongLongAdd(
                                                                                                    v1436,
                                                                                                    v1437,
                                                                                                    &v1523);
                                                                                          if ( v1423 < 0 )
                                                                                            break;
                                                                                          v1431 = v1523;
                                                                                          if ( (unsigned __int64)v1523 > v1432 )
                                                                                            goto LABEL_1975;
                                                                                          ++v1430;
                                                                                          if ( (unsigned __int64)v1523 >= v1432 )
                                                                                            goto LABEL_1970;
                                                                                        }
                                                                                        v730 = 0LL;
                                                                                        goto LABEL_1981;
                                                                                      }
LABEL_1970:
                                                                                      if ( v1431 == (void *)v1432 )
                                                                                      {
                                                                                        v730 = 0LL;
                                                                                        goto LABEL_1972;
                                                                                      }
LABEL_1975:
                                                                                      v1423 = -1073741811;
                                                                                      v730 = 0LL;
LABEL_1984:
                                                                                      v1206 = v1423 | 0x10000000;
LABEL_1985:
                                                                                      v1440 = v1521;
                                                                                      if ( v1521 )
                                                                                      {
                                                                                        v1441 = GetProcessHeap();
                                                                                        HeapFree(v1441, 0, v1440);
                                                                                        v730 = 0LL;
                                                                                      }
                                                                                      v1442 = v1612;
                                                                                      if ( v1612 )
                                                                                      {
                                                                                        v1443 = (void *)*((_QWORD *)v1612 + 1);
                                                                                        if ( v1443 )
                                                                                        {
                                                                                          v1444 = GetProcessHeap();
                                                                                          HeapFree(v1444, 0, v1443);
                                                                                          v1442[1] = 0LL;
                                                                                        }
                                                                                        v1445 = (void *)v1442[3];
                                                                                        if ( v1445 )
                                                                                        {
                                                                                          v1446 = GetProcessHeap();
                                                                                          HeapFree(v1446, 0, v1445);
                                                                                          v1442[3] = 0LL;
                                                                                        }
                                                                                        v1447 = (void *)v1442[5];
                                                                                        if ( v1447 )
                                                                                        {
                                                                                          v1448 = GetProcessHeap();
                                                                                          HeapFree(v1448, 0, v1447);
                                                                                          v1442[5] = 0LL;
                                                                                        }
                                                                                        v1449 = GetProcessHeap();
                                                                                        HeapFree(v1449, 0, v1442);
                                                                                        v730 = 0LL;
                                                                                        v1612 = 0LL;
                                                                                      }
                                                                                      v1450 = (void *)v1489;
                                                                                      if ( v1489 )
                                                                                      {
                                                                                        v1451 = GetProcessHeap();
                                                                                        HeapFree(v1451, 0, v1450);
                                                                                        v730 = 0LL;
                                                                                      }
                                                                                      v1452 = v1520;
                                                                                      if ( v1520 )
                                                                                      {
                                                                                        v1453 = GetProcessHeap();
                                                                                        HeapFree(v1453, 0, v1452);
                                                                                        v730 = 0LL;
                                                                                      }
                                                                                      v1454 = v1529;
                                                                                      if ( v1529 )
                                                                                      {
                                                                                        v1455 = (void *)*((_QWORD *)v1529 + 1);
                                                                                        if ( v1455 )
                                                                                        {
                                                                                          v1456 = GetProcessHeap();
                                                                                          HeapFree(v1456, 0, v1455);
                                                                                          v1454[1] = 0LL;
                                                                                        }
                                                                                        v1457 = (void *)v1454[3];
                                                                                        if ( v1457 )
                                                                                        {
                                                                                          v1458 = GetProcessHeap();
                                                                                          HeapFree(v1458, 0, v1457);
                                                                                          v1454[3] = 0LL;
                                                                                        }
                                                                                        v1459 = (void *)v1454[5];
                                                                                        if ( v1459 )
                                                                                        {
                                                                                          v1460 = GetProcessHeap();
                                                                                          HeapFree(v1460, 0, v1459);
                                                                                          v1454[5] = 0LL;
                                                                                        }
                                                                                        v1461 = GetProcessHeap();
                                                                                        HeapFree(v1461, 0, v1454);
                                                                                        v730 = 0LL;
                                                                                      }
                                                                                      v1462 = (void *)v1491;
                                                                                      if ( v1491 )
                                                                                      {
                                                                                        v1463 = GetProcessHeap();
                                                                                        HeapFree(v1463, 0, v1462);
                                                                                        v730 = 0LL;
                                                                                      }
                                                                                      if ( v1206 >= 0 )
                                                                                      {
                                                                                        if ( v1581 )
                                                                                        {
                                                                                          v1464 = *(unsigned int **)&v1582[4];
                                                                                          if ( *(_QWORD *)&v1582[4] )
                                                                                          {
                                                                                            v1523 = *(void **)&v1582[4];
                                                                                            if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1582[4], 4LL, &v1523) >= 0 )
                                                                                            {
                                                                                              v1468 = (int *)v1523;
                                                                                              v1727 = v1467;
                                                                                              if ( !v1467 )
                                                                                                v1468 = (int *)v730;
                                                                                              v1759 = v1468;
                                                                                              if ( v1467 == v1465 )
                                                                                              {
                                                                                                v1550 = *v1468;
                                                                                                if ( v1550 >= 0 && v1466 > 1 )
                                                                                                {
                                                                                                  for ( j = v1464;
                                                                                                        (int)RtlULongLongAdd((unsigned __int64)v1464, 4LL, &j) >= 0 && (int)RtlULongLongAdd((unsigned __int64)j, *v1464, &j) >= 0;
                                                                                                        v1464 = (unsigned int *)j )
                                                                                                  {
                                                                                                    if ( v1469 != -1 )
                                                                                                    {
                                                                                                      if ( (int)RtlULongLongAdd((unsigned __int64)j, 4LL, &j) >= 0 )
                                                                                                      {
                                                                                                        v1471 = j;
                                                                                                        v1729 = v1470;
                                                                                                        if ( !v1470 )
                                                                                                          v1471 = v730;
                                                                                                        v1757 = v1471;
                                                                                                        if ( v1470 == 8 )
                                                                                                          v1755 = *v1471;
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
                                                                                      v759 = v1486;
                                                                                      v760 = v1487;
LABEL_2030:
                                                                                      v1472 = *(void **)&v1517[4];
                                                                                      *(_DWORD *)v1517 = (_DWORD)v730;
                                                                                      v1516 = (unsigned int)v730;
                                                                                      if ( *(_QWORD *)&v1517[4] )
                                                                                      {
                                                                                        v1473 = GetProcessHeap();
                                                                                        HeapFree(v1473, 0, v1472);
                                                                                        v730 = 0LL;
                                                                                        *(_QWORD *)&v1517[4] = 0LL;
                                                                                      }
                                                                                      v1474 = *(void **)&v1582[4];
                                                                                      *(_DWORD *)v1582 = (_DWORD)v730;
                                                                                      v1581 = (int)v730;
                                                                                      if ( *(_QWORD *)&v1582[4] )
                                                                                      {
                                                                                        v1475 = GetProcessHeap();
                                                                                        HeapFree(v1475, 0, v1474);
                                                                                        v730 = 0LL;
                                                                                        *(_QWORD *)&v1582[4] = 0LL;
                                                                                      }
                                                                                      if ( v759 )
                                                                                      {
                                                                                        v1476 = GetProcessHeap();
                                                                                        HeapFree(v1476, 0, v759);
                                                                                        v730 = 0LL;
                                                                                      }
                                                                                      if ( v760 )
                                                                                      {
                                                                                        v1477 = GetProcessHeap();
                                                                                        HeapFree(v1477, 0, v760);
                                                                                        v730 = 0LL;
                                                                                      }
LABEL_2038:
                                                                                      v1478 = v1607;
                                                                                      v1731 = v1605;
                                                                                      v1635 = pcchLength;
                                                                                      v1521 = v730;
LABEL_2040:
                                                                                      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1521);
                                                                                      if ( v12 >= 0 && v1478 == 4 )
                                                                                        v1548 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1635);
                                                                                      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1635);
                                                                                      v1479 = VolumeFlags;
                                                                                      if ( (VolumeFlags & 0x20000) != 0 )
                                                                                      {
                                                                                        v1480 = SHRestricted(REST_NOENCRYPTION);
                                                                                        v1481 = v1614;
                                                                                        if ( !v1480 )
                                                                                        {
                                                                                          if ( v1609 )
                                                                                            *((_BYTE *)v1614 + 552) = 1;
                                                                                          if ( v1548 )
                                                                                            *((_BYTE *)v1481 + 553) = 1;
                                                                                        }
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v1481 = v1614;
                                                                                      }
                                                                                      *((_BYTE *)v1481 + 554) = 0;
                                                                                      if ( *((_BYTE *)v1481 + 552)
                                                                                        || *((_BYTE *)v1481 + 553)
                                                                                        || *(_DWORD *)(*((_QWORD *)v1481 + 225) + 1172LL) )
                                                                                      {
                                                                                        *((_BYTE *)v1481 + 554) = 1;
                                                                                      }
                                                                                      if ( (v1479 & 0x40) != 0 )
                                                                                        *((_DWORD *)v1481 + 139) = 1;
                                                                                      return 0LL;
                                                                                    }
LABEL_1972:
                                                                                    if ( (_DWORD)v1425 )
                                                                                    {
                                                                                      v1438 = GetProcessHeap();
                                                                                      v1439 = (unsigned int *)HeapAlloc(v1438, 8u, v1425);
                                                                                      v730 = 0LL;
                                                                                      v1429 = v1439;
                                                                                      if ( !v1439 )
                                                                                      {
                                                                                        v1423 = -1073741801;
                                                                                        goto LABEL_1981;
                                                                                      }
                                                                                      v1423 = 0;
                                                                                    }
                                                                                    if ( v1428 )
                                                                                    {
                                                                                      memcpy_0(v1429, v1428, v1425);
                                                                                      v730 = 0LL;
                                                                                    }
                                                                                    *(_QWORD *)&v1582[4] = v1429;
                                                                                    *(_DWORD *)v1582 = v1425;
                                                                                    v1581 = v1430;
LABEL_1981:
                                                                                    if ( v1423 < 0 || v1496 == v1581 )
                                                                                      goto LABEL_1984;
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                            v1423 = -1073741762;
                                                                            goto LABEL_1984;
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          v1364 = v1575;
                                                                        }
                                                                      }
                                                                      v1365 = -1073741823;
                                                                      goto LABEL_1946;
                                                                    }
LABEL_1853:
                                                                    v1328 = -1073741762;
                                                                    goto LABEL_1906;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  v1328 = -1073741675;
                                                  goto LABEL_1906;
                                                }
                                              }
                                            }
                                            v1322 = v1603;
                                            goto LABEL_1830;
                                          }
                                        }
                                        else
                                        {
LABEL_1796:
                                          v1206 = -1073741811;
                                        }
                                      }
                                    }
LABEL_1797:
                                    v730 = 0LL;
                                    goto LABEL_1798;
                                  }
                                  v1185 = *(int **)&v1517[4];
                                  v1489 = *(_QWORD *)&v1517[4];
                                  if ( v1516 > (unsigned int)v730 )
                                  {
                                    while ( (int)RtlUIntAdd(4u, *v1185, &v1485) >= 0 )
                                    {
                                      v1645 = (int)v1485;
                                      if ( (int)RtlULongLongAdd(v1186, (unsigned int)v1485, &v1489) < 0 )
                                        break;
                                      v1185 = (int *)v1489;
                                      if ( v1187 + 1 >= v1516 )
                                        goto LABEL_1691;
                                    }
                                    goto LABEL_2029;
                                  }
LABEL_1691:
                                  v1188 = RtlULongLongAdd((unsigned __int64)v1185, 4LL, &v1498);
                                  if ( v1188 < 0
                                    || (unsigned __int64)(v1189 + 3) > *(_QWORD *)&v1517[4]
                                                                     + (unsigned __int64)*(unsigned int *)v1517 )
                                  {
                                    goto LABEL_2029;
                                  }
                                  v1190 = v1498;
                                  *v1189 = 8;
                                  *v1190 = v1668;
                                  ++v1516;
                                }
                                else
                                {
                                  v1188 = -1073741811;
                                }
                                if ( v1188 < 0 )
                                  goto LABEL_2029;
                                goto LABEL_1696;
                              }
                              v1179 = *(int **)&v1517[4];
                              v1489 = *(_QWORD *)&v1517[4];
                              if ( v1516 > (unsigned int)v730 )
                              {
                                while ( (int)RtlUIntAdd(4u, *v1179, &v1485) >= 0 )
                                {
                                  v1637 = (int)v1485;
                                  if ( (int)RtlULongLongAdd(v1180, (unsigned int)v1485, &v1489) < 0 )
                                    break;
                                  v1179 = (int *)v1489;
                                  if ( v1181 + 1 >= v1516 )
                                    goto LABEL_1677;
                                }
                                goto LABEL_2029;
                              }
LABEL_1677:
                              v1182 = RtlULongLongAdd((unsigned __int64)v1179, 4LL, &v1498);
                              if ( v1182 < 0
                                || (unsigned __int64)v1183 + v768 + 4 > *(_QWORD *)&v1517[4]
                                                                      + (unsigned __int64)*(unsigned int *)v1517 )
                              {
                                goto LABEL_2029;
                              }
                              v1184 = v1498;
                              *v1183 = v768;
                              memcpy_0(v1184, v767, v768);
                              ++v1516;
                              v730 = 0LL;
                            }
                            else
                            {
                              v1182 = -1073741811;
                            }
                            if ( v1182 < 0 )
                              goto LABEL_2029;
                            goto LABEL_1682;
                          }
                          v1173 = *(int **)&v1517[4];
                          v1489 = *(_QWORD *)&v1517[4];
                          if ( v1516 > (unsigned int)v730 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v1173, &v1485) >= 0 )
                            {
                              v1652 = (int)v1485;
                              if ( (int)RtlULongLongAdd(v1174, (unsigned int)v1485, &v1489) < 0 )
                                break;
                              v1173 = (int *)v1489;
                              if ( v1175 + 1 >= v1516 )
                                goto LABEL_1663;
                            }
                            goto LABEL_2029;
                          }
LABEL_1663:
                          v1176 = RtlULongLongAdd((unsigned __int64)v1173, 4LL, &v1498);
                          if ( v1176 < 0
                            || (unsigned __int64)v1177 + v764 + 4 > *(_QWORD *)&v1517[4]
                                                                  + (unsigned __int64)*(unsigned int *)v1517 )
                          {
                            goto LABEL_2029;
                          }
                          v1178 = v1498;
                          *v1177 = v764;
                          memcpy_0(v1178, v763, v764);
                          ++v1516;
                          v730 = 0LL;
                        }
                        else
                        {
                          v1176 = -1073741811;
                        }
                        if ( v1176 < 0 )
                          goto LABEL_2029;
                        goto LABEL_1668;
                      }
LABEL_2039:
                      v1478 = v1550;
                      goto LABEL_2040;
                    }
LABEL_1627:
                    if ( v12 >= 0 )
                    {
                      v1165 = *(unsigned int **)&v1541[4];
                      j = *(void **)&v1541[4];
                      do
                      {
                        v1166 = *v1165;
                        v12 = RtlULongLongAdd((unsigned __int64)v1165, 4LL, &j);
                        if ( v12 < 0 )
                          goto LABEL_1636;
                        v12 = RtlULongLongAdd((unsigned __int64)j, v1166, &j);
                        if ( v12 < 0 )
                          goto LABEL_1636;
                        v1165 = (unsigned int *)j;
                      }
                      while ( (unsigned int)(v1169 + 1) < 5 );
                      v12 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                      if ( v12 < 0 )
                      {
LABEL_1636:
                        v1170 = v1655;
                        v1171 = v1690;
                        goto LABEL_1637;
                      }
                      v1171 = j;
                      v1655 = v1170;
                      if ( !v1170 )
                        v1171 = 0LL;
                      v1690 = v1171;
LABEL_1637:
                      if ( v12 < 0 )
                      {
                        v1172 = v1583;
                      }
                      else
                      {
                        if ( v1170 != 4 )
                        {
                          v12 = -1073741789;
                          goto LABEL_1640;
                        }
                        v1172 = *v1171;
                        v1583 = *v1171;
                      }
                      if ( v12 >= 0 )
                      {
                        if ( v1672 == v1692 )
                        {
                          v1607 = v1657;
                          v1605 = v1168;
                          v1556 = v1172;
                          if ( v1168 <= 4 && v1167 <= 4 )
                          {
                            memcpy_0((void *)pcchLength, v1158, v1167);
                            v730 = 0LL;
                            if ( v1549 )
                              v12 = v1549;
                            goto LABEL_1553;
                          }
                          v12 = -2147024774;
                        }
                        else
                        {
                          v12 = -1073425151;
                        }
                      }
                    }
LABEL_1640:
                    v726 = v1486;
                    v730 = 0LL;
                    v727 = v1487;
                    goto LABEL_1047;
                  }
LABEL_1623:
                  v1163 = v1651;
                  v1164 = v1688;
                  goto LABEL_1624;
                }
              }
              v730 = 0LL;
              goto LABEL_1623;
            }
            v1716 = (__int64 *)v730;
            v889 = v730;
            v1711 = (__int64)v730;
            v1717 = v730;
            v1713 = (__int64)v730;
            v1631 = v730;
            v1709 = (char *)v730;
            v1497 = (size_t)v730;
            if ( v875 )
            {
              v891 = v876;
              v1499 = (LPVOID)v876;
              if ( v876
                && (v892 = DirectUI::HAlloc((DirectUI *)(v876 + 8LL)), v730 = 0LL, v1520 = v892, (v893 = v892) != 0LL) )
              {
                v894 = 0;
                for ( k = 0LL; k < v876; v894 ^= v875[k++] )
                  ;
                v896 = -1;
                LODWORD(v1490) = 0;
                v1507 = -1;
                v897 = 0;
                v898 = v875;
                v1512 = 0;
                v899 = v892;
                v900 = 0;
                v901 = v891 & 7;
                if ( (v891 & 7) != 0 )
                {
                  LODWORD(v1490) = 0;
                  v902 = 0;
                  v903 = 56;
                  do
                  {
                    v904 = *v898;
                    if ( v897 >= 4 )
                      v900 |= v904 << v903;
                    else
                      v902 |= v904 << (v903 - 32);
                    ++v898;
                    ++v897;
                    v903 -= 8;
                  }
                  while ( v897 < v901 );
                  LODWORD(v1490) = v902;
                  v905 = 0;
                  v897 = v902 ^ 0xE0E72D5C;
                  v906 = v900 ^ 0x90DDC3B0;
                  v1512 = v897;
                  v1507 = v900 ^ 0x90DDC3B0;
                  if ( (v891 & 7) != 0 )
                  {
                    do
                    {
                      if ( v905 >= 4 )
                      {
                        v906 = __ROL4__(v906, 8);
                        *v899 = v906;
                      }
                      else
                      {
                        v897 = __ROL4__(v897, 8);
                        *v899 = v897;
                      }
                      ++v899;
                      ++v905;
                    }
                    while ( v905 < v901 );
                    v897 = v1512;
                    v906 = v1507;
                  }
                  v907 = v901 - 4;
                  if ( v901 - 4 <= 0 )
                  {
                    v1507 = 0;
                    v896 = 0;
                    if ( v907 < 0 )
                    {
                      v897 = (unsigned int)v897 >> (-8 * v907) << (-8 * v907);
                      v1512 = v897;
                    }
                  }
                  else
                  {
                    v896 = v906 >> (8 * (4 - v907)) << (8 * (4 - v907));
                    v1507 = v896;
                  }
                }
                v908 = v891 >> 3;
                if ( v891 >> 3 )
                {
                  v909 = v1490;
                  v910 = v899 + 7;
                  v911 = v898 + 2;
                  do
                  {
                    v912 = *(v911 - 1) | (*(v911 - 2) << 8);
                    v913 = v911[2] << 8;
                    v914 = *v911;
                    v911 += 8;
                    v915 = *(v911 - 7) | ((v914 | (v912 << 8)) << 8);
                    v916 = *(v911 - 3) | ((*(v911 - 4) | ((*(v911 - 5) | v913) << 8)) << 8);
                    v917 = v916 ^ v896;
                    v918 = v915 ^ (__ROR4__(v917, 5) + 18333 * __ROL4__(-1972736996 - v917, 11)) ^ v897;
                    v919 = (47098 * (v918 ^ 0x479D)) ^ __ROR4__(v918, 1) ^ v917;
                    v920 = __ROR4__(v919, 1) ^ (27676 * __ROL4__(v919 ^ 0x8A6A, 2)) ^ v918;
                    v921 = (35434 * __ROL4__(v920 ^ 0xB7FA479D, 5) - (v920 >> 8)) ^ v919;
                    v922 = (v921 >> 1) ^ (18333 * (v921 ^ 0x8A6A)) ^ v920;
                    v923 = (v922 >> 2) ^ (47098 * __ROL4__(v922 - 18333, 5)) ^ v921;
                    v924 = (__ROL4__(v923, 14) + 27676 * __ROL4__(v923 ^ 0xB7FA, 1)) ^ v922;
                    v925 = v923 ^ (v924 - 35434) ^ 0xB7FA479D;
                    v926 = (47098 * (__ROR4__(v925, 8) - 18333)) ^ v924;
                    v927 = v926 ^ v925 ^ 0x3D902B81;
                    v928 = __ROR4__(v927, 9) ^ (27676 * __ROR4__(-1208334435 - v927, 4)) ^ v926;
                    v929 = ((v928 >> 13) + 35434 * __ROL4__(v928 ^ 0x479D, 6)) ^ v927;
                    v930 = (v929 >> 15) ^ (18333 * __ROL4__(v929 - 27676, 3)) ^ (v929 + 1972718663) ^ v928;
                    v931 = (47098 * (v930 - 27676) - (v930 >> 13)) ^ v929;
                    v932 = __ROR4__(v931, 11) ^ (27676 * __ROR4__(-1208334435 - v931, 9)) ^ v930;
                    v933 = (v932 + 1208299001) ^ v931;
                    v934 = (18333 * (v933 ^ 0xB7FA) - __ROR4__(v933, 7)) ^ v932;
                    v935 = (47098 * __ROL4__(v934 ^ 0x8A6A, 4) - __ROR4__(v934, 16)) ^ v933;
                    v936 = (__ROR4__(v935, 4) + 27676 * __ROR4__(-1208334435 - v935, 10)) ^ v934;
                    v937 = __ROR4__(v936, 9) ^ (35434 * __ROR4__(v936 + 1208334435, 4)) ^ v935;
                    v938 = (18333 * __ROL4__(v937 ^ 0x8A6A6C1C, 8) - __ROL4__(v937, 2)) ^ v936;
                    v939 = (47098 * __ROR4__(-1972736996 - v938, 11) - __ROR4__(v938, 12)) ^ v937;
                    v940 = (v939 >> 8) ^ (27676 * (v939 ^ 0xB7FA)) ^ v938;
                    v1512 = v909 ^ v940;
                    v909 = v915;
                    v1507 = v900 ^ v940 ^ v939 ^ 0x3D902B81;
                    v900 = v916;
                    *(v910 - 4) = v1512;
                    v1512 = __ROR4__(v1512, 8);
                    *v910 = v1507;
                    v910 += 8;
                    v1507 = __ROR4__(v1507, 8);
                    *(v910 - 13) = v1512;
                    v1512 = __ROR4__(v1512, 8);
                    *(v910 - 9) = v1507;
                    v1507 = __ROR4__(v1507, 8);
                    *(v910 - 14) = v1512;
                    v1512 = __ROR4__(v1512, 8);
                    *(v910 - 10) = v1507;
                    v1507 = __ROR4__(v1507, 8);
                    *(v910 - 15) = v1512;
                    *(v910 - 11) = v1507;
                    v897 = __ROR4__(v1512, 8);
                    v896 = __ROR4__(v1507, 8);
                    v1512 = v897;
                    v1507 = v896;
                    --v908;
                  }
                  while ( v908 );
                  v889 = (_QWORD *)v1497;
                  v891 = (unsigned __int64)v1499;
                  v893 = (char *)v1520;
                }
                v941 = v891 + 8;
                *(_QWORD *)&v893[v891] = v894;
                v1631 = v893;
                v1709 = (char *)(v891 + 8);
                v1716 = &qword_180708968;
                v1711 = 8LL;
                v1717 = (unsigned int *)xmmword_1807088C0;
                v1713 = 160LL;
                v942 = GetProcessHeap();
                v943 = HeapAlloc(v942, 8u, 0x30uLL);
                v730 = 0LL;
                v944 = v943;
                if ( v943 )
                {
                  *v943 = v941;
                  v945 = GetProcessHeap();
                  v946 = HeapAlloc(v945, 8u, v941);
                  v730 = 0LL;
                  if ( !v946 )
                    goto LABEL_1280;
                  *((_QWORD *)v944 + 1) = v946;
                  memcpy_0(v946, v893, v941);
                  v944[4] = 160;
                  v947 = GetProcessHeap();
                  v948 = HeapAlloc(v947, 8u, 0xA0uLL);
                  v730 = 0LL;
                  if ( !v948 )
                    goto LABEL_1280;
                  *((_QWORD *)v944 + 3) = v948;
                  *v948 = xmmword_1807088C0[0];
                  v948[1] = xmmword_1807088C0[1];
                  v948[2] = xmmword_1807088C0[2];
                  v948[3] = xmmword_1807088C0[3];
                  v948[4] = xmmword_1807088C0[4];
                  v948[5] = xmmword_1807088C0[5];
                  v948[6] = xmmword_1807088C0[6];
                  v948[7] = xmmword_1807088C0[7];
                  v948[8] = xmmword_1807088C0[8];
                  v948[9] = xmmword_1807088C0[9];
                  v944[8] = 8;
                  v949 = GetProcessHeap();
                  v950 = HeapAlloc(v949, 8u, 8uLL);
                  v730 = 0LL;
                  if ( v950 )
                  {
                    *((_QWORD *)v944 + 5) = v950;
                    v889 = v944;
                    *v950 = qword_180708968;
                    v890 = 0;
                    v944 = 0LL;
                  }
                  else
                  {
LABEL_1280:
                    v890 = -1073741801;
                  }
                  if ( v944 )
                  {
                    v951 = (void *)*((_QWORD *)v944 + 1);
                    if ( v951 )
                    {
                      v952 = GetProcessHeap();
                      HeapFree(v952, 0, v951);
                      *((_QWORD *)v944 + 1) = 0LL;
                    }
                    v953 = (void *)*((_QWORD *)v944 + 3);
                    if ( v953 )
                    {
                      v954 = GetProcessHeap();
                      HeapFree(v954, 0, v953);
                      *((_QWORD *)v944 + 3) = 0LL;
                    }
                    v955 = (void *)*((_QWORD *)v944 + 5);
                    if ( v955 )
                    {
                      v956 = GetProcessHeap();
                      HeapFree(v956, 0, v955);
                      *((_QWORD *)v944 + 5) = 0LL;
                    }
                    v957 = GetProcessHeap();
                    HeapFree(v957, 0, v944);
                    v730 = 0LL;
                  }
                }
                else
                {
                  v890 = -1073741801;
                }
                v877 = (int)v1485;
                if ( v890 >= 0 )
                {
                  v1610 = v889;
                  v889 = 0LL;
                }
              }
              else
              {
                v890 = -1073741823;
              }
              v958 = v1631;
              if ( v1631 )
              {
                v959 = GetProcessHeap();
                HeapFree(v959, 0, v958);
                v730 = 0LL;
                v1631 = 0LL;
              }
              if ( v889 )
              {
                v960 = (void *)v889[1];
                if ( v960 )
                {
                  v961 = GetProcessHeap();
                  HeapFree(v961, 0, v960);
                  v889[1] = 0LL;
                }
                v962 = (void *)v889[3];
                if ( v962 )
                {
                  v963 = GetProcessHeap();
                  HeapFree(v963, 0, v962);
                  v889[3] = 0LL;
                }
                v964 = (void *)v889[5];
                if ( v964 )
                {
                  v965 = GetProcessHeap();
                  HeapFree(v965, 0, v964);
                  v889[5] = 0LL;
                }
                v966 = GetProcessHeap();
                HeapFree(v966, 0, v889);
                v730 = 0LL;
              }
              v878 = (unsigned int *)v1491;
            }
            else
            {
              v890 = -1073741811;
            }
            v12 = v890 | 0x10000000;
            if ( v12 < 0 )
              goto LABEL_1525;
            v967 = (const void **)v1610;
            LODWORD(dwBytes) = 4;
            v968 = RtlUIntAdd(4u, *(_DWORD *)v1610, &dwBytes);
            if ( v968 < 0
              || (v968 = RtlUIntAdd(dwBytes, 4, &dwBytes), v968 < 0)
              || (v968 = RtlUIntAdd(dwBytes, *((_DWORD *)v967 + 4), &dwBytes), v968 < 0)
              || (v968 = RtlUIntAdd(dwBytes, 4, &dwBytes), v968 < 0) )
            {
              v969 = v1552;
            }
            else
            {
              v968 = RtlUIntAdd(dwBytes, *((_DWORD *)v967 + 8), &dwBytes);
              v969 = v1552;
              if ( v968 >= 0 )
                v969 = dwBytes;
              v1552 = v969;
            }
            if ( v968 >= 0 )
            {
              v970 = v969;
              v971 = GetProcessHeap();
              v972 = HeapAlloc(v971, 8u, v970);
              v730 = 0LL;
              v973 = v972;
              if ( v972 )
              {
                v1485 = v972;
                *v972 = *(_DWORD *)v967;
                v968 = RtlULongLongAdd((unsigned __int64)v972, 4LL, &v1485);
                if ( v968 >= 0 )
                {
                  memcpy_0(v1485, v967[1], *(unsigned int *)v967);
                  v974 = RtlULongLongAdd((unsigned __int64)v1485, *(unsigned int *)v967, &v1485);
                  v730 = 0LL;
                  v968 = v974;
                  if ( v974 >= 0 )
                  {
                    v975 = v1485;
                    *(_DWORD *)v1485 = *((_DWORD *)v967 + 4);
                    v968 = RtlULongLongAdd((unsigned __int64)v975, 4LL, &v1485);
                    if ( v968 >= 0 )
                    {
                      memcpy_0(v1485, v967[3], *((unsigned int *)v967 + 4));
                      v976 = RtlULongLongAdd((unsigned __int64)v1485, *((unsigned int *)v967 + 4), &v1485);
                      v730 = 0LL;
                      v968 = v976;
                      if ( v976 >= 0 )
                      {
                        v977 = v1485;
                        *(_DWORD *)v1485 = *((_DWORD *)v967 + 8);
                        v968 = RtlULongLongAdd((unsigned __int64)v977, 4LL, &v1485);
                        if ( v968 >= 0 )
                        {
                          memcpy_0(v1485, v967[5], *((unsigned int *)v967 + 8));
                          v978 = RtlULongLongAdd((unsigned __int64)v1485, *((unsigned int *)v967 + 8), &v1485);
                          v730 = 0LL;
                          v968 = v978;
                          if ( v978 >= 0 )
                          {
                            v877 = v1552;
                            v1489 = (size_t)v973;
                            v973 = 0LL;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v973 )
                {
                  v979 = GetProcessHeap();
                  HeapFree(v979, 0, v973);
                  v730 = 0LL;
                }
              }
              else
              {
                v968 = -1073741801;
              }
            }
            v12 = v968 | 0x10000000;
            if ( v12 < 0 )
              goto LABEL_1525;
            v1719 = v730;
            v980 = 0;
            v1623 = (int)v730;
            v1625 = 0;
            v1715 = 0LL;
            v1554 = 8;
            v981 = RtlUIntAdd(8u, v1496, &v1554);
            v12 = v981 | 0x10000000;
            if ( v981 >= 0 )
            {
              v983 = (v1554 + 7) & 0xFFFFFFF8;
              if ( v983 >= v1554 )
              {
                v1589 = (v1554 + 7) & 0xFFFFFFF8;
                v984 = RtlUIntAdd(v983, v982, &v1589);
                v985 = v1591;
                v12 = v984;
                if ( v984 >= 0 )
                  v985 = v1589;
                v1591 = v985;
              }
              else
              {
                v12 = -1073741675;
              }
              if ( v12 >= 0 )
              {
                if ( !*(_QWORD *)&v1493[4] || v1492 <= 1 )
                  goto LABEL_1336;
                v990 = *(unsigned int **)&v1493[4];
                v1485 = *(void **)&v1493[4];
                do
                {
                  v991 = *v990;
                  v12 = RtlULongLongAdd((unsigned __int64)v990, 4LL, &v1485);
                  if ( v12 < 0 )
                    goto LABEL_1350;
                  v12 = RtlULongLongAdd((unsigned __int64)v1485, v991, &v1485);
                  if ( v12 < 0 )
                    goto LABEL_1350;
                  v990 = (unsigned int *)v1485;
                }
                while ( v992 == -1 );
                v12 = RtlULongLongAdd((unsigned __int64)v1485, 4LL, &v1485);
                if ( v12 >= 0 )
                {
                  v994 = (unsigned int *)v1485;
                  v1623 = v993;
                  if ( !v993 )
                    v994 = 0LL;
                  v1719 = v994;
                }
LABEL_1350:
                if ( v12 < 0 )
                  goto LABEL_1337;
                if ( v1492 > 2 )
                {
                  v995 = *(unsigned int **)&v1493[4];
                  v1485 = *(void **)&v1493[4];
                  do
                  {
                    v996 = *v995;
                    v12 = RtlULongLongAdd((unsigned __int64)v995, 4LL, &v1485);
                    if ( v12 < 0 )
                      goto LABEL_1360;
                    v12 = RtlULongLongAdd((unsigned __int64)v1485, v996, &v1485);
                    if ( v12 < 0 )
                      goto LABEL_1360;
                    v995 = (unsigned int *)v1485;
                  }
                  while ( (unsigned int)(v998 + 1) < 2 );
                  v12 = RtlULongLongAdd((unsigned __int64)v1485, 4LL, &v1485);
                  if ( v12 >= 0 )
                  {
                    v1000 = v1485;
                    v980 = v999;
                    if ( !v999 )
                      v1000 = 0LL;
                    v1625 = v999;
                    v1715 = v1000;
                  }
LABEL_1360:
                  if ( v12 >= 0 )
                  {
                    LODWORD(dwBytes) = 4;
                    v12 = RtlUIntAdd(4u, v997, &dwBytes);
                    if ( v12 < 0 || (v12 = RtlUIntAdd(dwBytes, 4, &dwBytes), v12 < 0) )
                    {
                      v730 = 0LL;
                    }
                    else
                    {
                      v1002 = RtlUIntAdd(dwBytes, v1001, &dwBytes);
                      v730 = 0LL;
                      v12 = v1002;
                      if ( v1002 >= 0 )
                      {
                        v12 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                        if ( v12 >= 0 )
                        {
                          v12 = RtlUIntAdd(dwBytes, v980, &dwBytes);
                          v1003 = v1593;
                          if ( v12 >= 0 )
                            v1003 = dwBytes;
                          v1593 = v1003;
LABEL_1370:
                          if ( v12 >= 0 )
                          {
                            if ( v1003 > 0x400000 )
                            {
                              v12 = -2147418113;
                              goto LABEL_1525;
                            }
                            v1526 = v1003;
LABEL_1338:
                            if ( v12 < 0 )
                              goto LABEL_1525;
                            v986 = v1526;
                            v987 = (int)v730;
                            v988 = GetProcessHeap();
                            v989 = (unsigned int *)HeapAlloc(v988, 8u, v986);
                            v730 = 0LL;
                            if ( v989 )
                            {
                              v878 = v989;
                              v1491 = (size_t)v989;
                            }
                            else
                            {
                              v987 = -1073741801;
                            }
                            v12 = v987 | 0x10000000;
                            if ( v12 < 0 )
                              goto LABEL_1525;
                            if ( !v1489 || !v878 )
                            {
                              v12 = -2147024809;
                              goto LABEL_1525;
                            }
                            v1751[0] = v1489;
                            v1753 = v1526;
                            v1752 = v877;
                            v1751[1] = v878;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1721)
                              && (v1004 = GetProcAddress(v1721, "NtQuerySystemInformation")) != 0LL )
                            {
                              v1007 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1004)(134LL, v1751);
                              v1006 = v1526;
                              v730 = 0LL;
                              v12 = v1007 | 0x10000000;
                              if ( v1007 >= 0 )
                                v1006 = v1753;
                              v1526 = v1006;
                            }
                            else
                            {
                              v1005 = GetLastError();
                              v730 = 0LL;
                              v12 = v1005;
                              if ( v1005 > 0 )
                                v12 = (unsigned __int16)v1005 | 0x80070000;
                              if ( v12 >= 0 )
                                v12 = -2147467259;
                              v1006 = v1526;
                            }
                            if ( v12 == -805306333 )
                            {
                              v879 = j;
                              v12 = -2147024774;
                              goto LABEL_1526;
                            }
                            if ( v12 < 0 )
                              goto LABEL_1525;
                            v1008 = 0LL;
                            if ( v1006 < 4 )
                              goto LABEL_1393;
                            v1010 = *v878;
                            v1011 = (char *)(v878 + 1);
                            if ( v878 + 1 >= v878 )
                            {
                              if ( v1006 - 4 < (unsigned int)v1010 )
                                goto LABEL_1393;
                              v1012 = (unsigned int *)&v1011[v1010];
                              if ( &v1011[v1010] >= v1011 && (unsigned int)v1010 < 0xFFFFFFFC )
                              {
                                if ( v1006 - ((_DWORD)v1010 + 4) < 4 )
                                  goto LABEL_1393;
                                v1013 = *v1012;
                                v1014 = v1012 + 1;
                                v1499 = v1012 + 1;
                                if ( v1012 + 1 >= v1012 )
                                {
                                  v1015 = v1010 + 8;
                                  if ( (int)v1010 + 8 >= (unsigned int)(v1010 + 4) )
                                  {
                                    if ( v1006 - v1015 < (unsigned int)v1013 )
                                      goto LABEL_1393;
                                    v1016 = (unsigned int *)((char *)v1014 + v1013);
                                    if ( (unsigned int *)((char *)v1014 + v1013) >= v1014 )
                                    {
                                      v1017 = v1013 + v1015;
                                      if ( (unsigned int)v1013 + v1015 >= v1015 )
                                      {
                                        if ( v1006 - v1017 < 4 )
                                          goto LABEL_1393;
                                        v1018 = *v1016;
                                        v1485 = v1016 + 1;
                                        if ( v1016 + 1 >= v1016 )
                                        {
                                          v1019 = v1017 + 4;
                                          if ( v1017 + 4 >= v1017 )
                                          {
                                            if ( v1006 - v1019 < (unsigned int)v1018 )
                                              goto LABEL_1393;
                                            if ( (unsigned int)v1018 + v1019 >= v1019 )
                                            {
                                              if ( v1006 == (_DWORD)v1018 + v1019
                                                && (unsigned int)(v1010 + v1018 + v1013) + 12LL == v1006 )
                                              {
                                                v1020 = GetProcessHeap();
                                                v1021 = HeapAlloc(v1020, 8u, 0x30uLL);
                                                v730 = 0LL;
                                                v1022 = v1021;
                                                if ( !v1021 )
                                                {
                                                  v1009 = -1073741801;
LABEL_1435:
                                                  if ( v1009 >= 0 )
                                                  {
                                                    j = v1008;
                                                    v1008 = 0LL;
                                                  }
                                                  if ( v1008 )
                                                  {
                                                    v1038 = (void *)v1008[1];
                                                    if ( v1038 )
                                                    {
                                                      v1039 = GetProcessHeap();
                                                      HeapFree(v1039, 0, v1038);
                                                      v1008[1] = 0LL;
                                                    }
                                                    v1040 = (void *)v1008[3];
                                                    if ( v1040 )
                                                    {
                                                      v1041 = GetProcessHeap();
                                                      HeapFree(v1041, 0, v1040);
                                                      v1008[3] = 0LL;
                                                    }
                                                    v1042 = (void *)v1008[5];
                                                    if ( v1042 )
                                                    {
                                                      v1043 = GetProcessHeap();
                                                      HeapFree(v1043, 0, v1042);
                                                      v1008[5] = 0LL;
                                                    }
                                                    v1044 = GetProcessHeap();
                                                    HeapFree(v1044, 0, v1008);
                                                    v730 = 0LL;
                                                  }
LABEL_1446:
                                                  v12 = v1009 | 0x10000000;
                                                  v879 = j;
                                                  if ( v12 < 0 )
                                                    goto LABEL_1526;
                                                  v1664 = 0LL;
                                                  v1577 = 0LL;
                                                  v1045 = 0;
                                                  if ( !j
                                                    || (v1046 = (unsigned __int8 *)*((_QWORD *)j + 1),
                                                        (v1520 = v1046) == 0LL)
                                                    || !*(_DWORD *)j )
                                                  {
                                                    v1045 = -1073741811;
                                                    goto LABEL_1488;
                                                  }
                                                  v1047 = *(unsigned int *)j - 8LL;
                                                  v1497 = v1047;
                                                  v1048 = DirectUI::HAlloc((DirectUI *)v1047);
                                                  v730 = 0LL;
                                                  v1499 = v1048;
                                                  v1050 = (DirectUI *)v1048;
                                                  if ( !v1048 )
                                                  {
                                                    v1096 = v1577;
                                                    goto LABEL_1484;
                                                  }
                                                  v1508 = 0;
                                                  LODWORD(v1490) = 0;
                                                  LOBYTE(v1049) = 0;
                                                  LOBYTE(v1488) = 0;
                                                  v1051 = v1046;
                                                  v1052 = v1048;
                                                  v1053 = 0;
                                                  v1054 = 0;
                                                  v1055 = v1047 & 7;
                                                  if ( (v1047 & 7) != 0 )
                                                  {
                                                    v1500 = -1;
                                                    v1056 = 0;
                                                    v1057 = 56;
                                                    do
                                                    {
                                                      v1058 = *v1051;
                                                      if ( v1054 >= 4 )
                                                        v1056 |= v1058 << v1057;
                                                      else
                                                        v1053 |= v1058 << (v1057 - 32);
                                                      ++v1051;
                                                      ++v1054;
                                                      v1057 -= 8;
                                                    }
                                                    while ( v1054 < v1055 );
                                                    LODWORD(v1490) = v1053;
                                                    v730 = 0LL;
                                                    v1053 ^= 0x9612A092;
                                                    v1059 = v1056 ^ 0xEDC2E29B;
                                                    v1508 = v1053;
                                                    v1500 = v1056 ^ 0xEDC2E29B;
                                                    v1060 = 0;
                                                    if ( (v1047 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v1060 >= 4 )
                                                        {
                                                          v1059 = __ROL4__(v1059, 8);
                                                          *v1052 = v1059;
                                                        }
                                                        else
                                                        {
                                                          v1053 = __ROL4__(v1053, 8);
                                                          *v1052 = v1053;
                                                        }
                                                        ++v1052;
                                                        ++v1060;
                                                      }
                                                      while ( v1060 < v1055 );
                                                      v1053 = v1508;
                                                      v1059 = v1500;
                                                    }
                                                    v1061 = v1055 - 4;
                                                    if ( v1055 - 4 <= 0 )
                                                    {
                                                      v1054 = 0;
                                                      v1500 = 0;
                                                      if ( v1061 < 0 )
                                                      {
                                                        v1053 = v1053 >> (-8 * v1061) << (-8 * v1061);
                                                        v1508 = v1053;
                                                      }
LABEL_1470:
                                                      v1062 = v1047 >> 3;
                                                      if ( v1047 >> 3 )
                                                      {
                                                        LODWORD(v1049) = v1490;
                                                        v1063 = v1052 + 7;
                                                        v1064 = v1051 + 2;
                                                        do
                                                        {
                                                          v1065 = *(v1064 - 1) | (*(v1064 - 2) << 8);
                                                          v1066 = v1064[2] << 8;
                                                          v1067 = *v1064;
                                                          v1064 += 8;
                                                          v1068 = *(v1064 - 7) | ((v1067 | (v1065 << 8)) << 8);
                                                          v1069 = v1068 ^ v1053;
                                                          v1070 = *(v1064 - 3) | ((*(v1064 - 4) | ((*(v1064 - 5) | v1066) << 8)) << 8);
                                                          v1071 = v1069 ^ v1070 ^ v1054 ^ 0xA1FA10AF;
                                                          v1072 = (__ROL4__(v1071, 10)
                                                                 + 3869 * __ROL4__(v1071 + 1510006862, 5)) ^ v1069;
                                                          v1073 = (42495 * __ROR4__(v1072 + 67440413, 9)
                                                                 - __ROL4__(v1072, 2)) ^ v1071;
                                                          v1074 = (8114 * (v1073 - 3869) - (v1073 >> 13)) ^ v1072;
                                                          v1075 = (1029 * __ROL4__(v1074 ^ 0xA5FF, 6)
                                                                 - __ROL4__(v1074, 2)) ^ v1073;
                                                          v1076 = (67440413 - (v1075 ^ 0xA5FF1FB2)) ^ v1074;
                                                          v1077 = (42495 * (v1076 ^ 0xF1D)) ^ __ROR4__(v1076, 6) ^ v1075;
                                                          v1078 = (__ROL4__(v1077, 2)
                                                                 + 8114 * __ROR4__(v1077 + 67440413, 15)) ^ v1076;
                                                          v1079 = (1029 * __ROR4__(v1078 + 1510006862, 14)
                                                                 - __ROL4__(v1078, 8)) ^ v1077;
                                                          v1080 = __ROR4__(v1079, 10) ^ (3869
                                                                                       * __ROR4__(
                                                                                           v1079 ^ 0xA5FF1FB2,
                                                                                           12)) ^ v1078;
                                                          v1081 = (v1080 >> 10) ^ (42495 * (v1080 ^ 0x405)) ^ v1079;
                                                          v1082 = (1029 * (__ROR4__(~v1081, 5) + 8114)) ^ v1080;
                                                          v1083 = v1082 ^ v1081 ^ 0xA1FA10AF;
                                                          v1084 = (__ROR4__(v1083, 16)
                                                                 + 3869 * __ROL4__(v1083 - 1510006862, 13)) ^ v1082;
                                                          v1085 = (42495 * __ROR4__(v1084 - 67440413, 6)
                                                                 - __ROR4__(v1084, 4)) ^ v1083;
                                                          v1086 = (8114 * __ROR4__(67440413 - v1085, 8)
                                                                 - __ROR4__(v1085, 10)) ^ v1084;
                                                          v1087 = (1029 * (v1086 ^ 0x1FB2) + __ROR4__(v1086, 11)) ^ v1085;
                                                          v1088 = v1086 ^ (v1087 - 3869) ^ 0xA5FF1FB2;
                                                          v1089 = (42495 * (v1086 ^ (v1087 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v1088, 7) ^ v1087;
                                                          v1090 = ((v1089 >> 5) + 8114 * (v1089 ^ 0xA5FF)) ^ v1088;
                                                          v1091 = (1029 * (v1090 ^ 0xF1D) - __ROR4__(v1090, 11)) ^ v1089;
                                                          v1092 = (__ROL4__(v1091, 2)
                                                                 + 3869 * __ROR4__(v1091 + 1510006862, 9)) ^ v1090;
                                                          v1093 = (v1092 >> 14) ^ (42495 * (v1092 ^ 0xF1D)) ^ v1091;
                                                          v1500 = v1056 ^ v1093;
                                                          v1056 = v1070;
                                                          v1094 = (unsigned int)v1049 ^ (8114
                                                                                       * __ROL4__(v1093 ^ 0x4050F1D, 5)
                                                                                       - (v1093 >> 2));
                                                          v1049 = (void *)v1068;
                                                          v1508 = v1094 ^ v1092;
                                                          *(v1063 - 4) = v1094 ^ v1092;
                                                          v1508 = __ROR4__(v1508, 8);
                                                          *v1063 = v1500;
                                                          v1063 += 8;
                                                          v1500 = __ROR4__(v1500, 8);
                                                          *(v1063 - 13) = v1508;
                                                          v1508 = __ROR4__(v1508, 8);
                                                          *(v1063 - 9) = v1500;
                                                          v1500 = __ROR4__(v1500, 8);
                                                          *(v1063 - 14) = v1508;
                                                          v1508 = __ROR4__(v1508, 8);
                                                          *(v1063 - 10) = v1500;
                                                          v1500 = __ROR4__(v1500, 8);
                                                          *(v1063 - 15) = v1508;
                                                          *(v1063 - 11) = v1500;
                                                          v1053 = __ROR4__(v1508, 8);
                                                          v1054 = __ROR4__(v1500, 8);
                                                          v1508 = v1053;
                                                          v1500 = v1054;
                                                          --v1062;
                                                        }
                                                        while ( v1062 );
                                                        LOBYTE(v1049) = v1488;
                                                        v730 = 0LL;
                                                        v1047 = v1497;
                                                        v1050 = (DirectUI *)v1499;
                                                      }
                                                      for ( m = 0LL; m < v1047; ++m )
                                                        LOBYTE(v1049) = *((_BYTE *)v1050 + m) ^ (unsigned __int8)v1049;
                                                      if ( (unsigned __int8)v1049 == *(_QWORD *)((char *)v1520 + v1047) )
                                                      {
                                                        v1096 = v1050;
                                                        v1664 = v1047;
                                                        v1577 = v1050;
                                                        v1050 = 0LL;
                                                        v1097 = 0;
                                                      }
                                                      else
                                                      {
                                                        v1096 = v1577;
                                                        v1097 = -1073425151;
                                                      }
                                                      if ( v1050 )
                                                      {
                                                        DirectUI::HFree(v1050, v1049);
                                                        v1096 = v1577;
                                                        v730 = 0LL;
                                                      }
                                                      if ( v1097 >= 0 )
                                                      {
                                                        v1529 = v1096;
                                                        v1096 = 0LL;
                                                        v1577 = 0LL;
                                                        v1542 = v1664;
LABEL_1485:
                                                        if ( v1096 )
                                                        {
                                                          v1098 = GetProcessHeap();
                                                          HeapFree(v1098, 0, v1096);
                                                          v730 = 0LL;
                                                          v1577 = 0LL;
                                                        }
                                                        v879 = j;
LABEL_1488:
                                                        v12 = v1045 | 0x10000000;
                                                        if ( v12 < 0 )
                                                          goto LABEL_1526;
                                                        LODWORD(dwBytes) = 0;
                                                        v1499 = v1529;
                                                        if ( v1542 >= 4 )
                                                        {
                                                          v1099 = *(_DWORD *)v1529;
                                                          v1101 = RtlULongLongAdd((unsigned __int64)v1529, 4LL, &v1499);
                                                          if ( v1101 < 0 )
                                                            goto LABEL_1524;
                                                          v1101 = RtlUIntAdd(0, v1100, &dwBytes);
                                                          if ( v1101 < 0 )
                                                            goto LABEL_1524;
                                                          if ( v1542 - (unsigned int)dwBytes >= v1103 )
                                                          {
                                                            v1104 = *(unsigned int *)v1499;
                                                            v1101 = RtlULongLongAdd(
                                                                      (unsigned __int64)v1499,
                                                                      v1102,
                                                                      &v1499);
                                                            if ( v1101 < 0 )
                                                              goto LABEL_1524;
                                                            v1101 = RtlUIntAdd(dwBytes, v1105, &dwBytes);
                                                            if ( v1101 < 0 )
                                                              goto LABEL_1524;
                                                            if ( v1542 - (unsigned int)dwBytes >= (unsigned int)v1104 )
                                                            {
                                                              v1101 = RtlUIntAdd(dwBytes, v1104, &dwBytes);
                                                              if ( v1101 < 0 )
                                                                goto LABEL_1524;
                                                              v1107 = v1499;
                                                              if ( v1106 + (unsigned __int64)v1542 >= (unsigned __int64)v1499 + v1104
                                                                && v1542 + v1106 - (_QWORD)v1499 - v1104 < 8 )
                                                              {
                                                                v1108 = v730;
                                                                v1101 = (int)v730;
                                                                v1109 = (unsigned int)v730;
                                                                if ( !v1499 )
                                                                {
LABEL_1512:
                                                                  if ( (_DWORD)v1104 )
                                                                  {
                                                                    v1117 = GetProcessHeap();
                                                                    v1118 = (unsigned int *)HeapAlloc(v1117, 8u, v1104);
                                                                    v730 = 0LL;
                                                                    v1108 = v1118;
                                                                    if ( !v1118 )
                                                                    {
                                                                      v1101 = -1073741801;
                                                                      goto LABEL_1521;
                                                                    }
                                                                    v1101 = 0;
                                                                  }
                                                                  if ( v1107 )
                                                                  {
                                                                    memcpy_0(v1108, v1107, v1104);
                                                                    v730 = 0LL;
                                                                  }
                                                                  *(_QWORD *)&v1541[4] = v1108;
                                                                  *(_DWORD *)v1541 = v1104;
                                                                  v1540 = v1109;
LABEL_1521:
                                                                  if ( v1101 < 0 || v1099 == v1540 )
                                                                    goto LABEL_1524;
                                                                  goto LABEL_1523;
                                                                }
                                                                v1101 = RtlULongLongAdd(
                                                                          (unsigned __int64)v1499,
                                                                          (unsigned int)v1104,
                                                                          &v1497);
                                                                if ( v1101 < 0 )
                                                                  goto LABEL_1521;
                                                                v1111 = v1497;
                                                                if ( (unsigned __int64)v1107 < v1497 )
                                                                {
                                                                  while ( 1 )
                                                                  {
                                                                    v1101 = RtlULongLongAdd(
                                                                              (unsigned __int64)v1110,
                                                                              4LL,
                                                                              &v1497);
                                                                    if ( v1101 < 0 )
                                                                      break;
                                                                    if ( v1497 > v1113 )
                                                                      goto LABEL_1515;
                                                                    v1114 = RtlUIntAdd(4u, *v1112, &v1485);
                                                                    v1101 = v1114;
                                                                    if ( v1114 >= 0 )
                                                                      v1116 = (unsigned int)v1485;
                                                                    v1639 = v1116;
                                                                    if ( v1114 < 0 )
                                                                      break;
                                                                    v1101 = RtlULongLongAdd(v1115, v1116, &v1499);
                                                                    if ( v1101 < 0 )
                                                                      break;
                                                                    v1110 = v1499;
                                                                    if ( (unsigned __int64)v1499 > v1111 )
                                                                      goto LABEL_1515;
                                                                    ++v1109;
                                                                    if ( (unsigned __int64)v1499 >= v1111 )
                                                                      goto LABEL_1510;
                                                                  }
                                                                  v730 = 0LL;
                                                                  goto LABEL_1521;
                                                                }
LABEL_1510:
                                                                if ( v1110 == (LPVOID)v1111 )
                                                                {
                                                                  v730 = 0LL;
                                                                  goto LABEL_1512;
                                                                }
LABEL_1515:
                                                                v1101 = -1073741811;
                                                                v730 = 0LL;
LABEL_1524:
                                                                v12 = v1101 | 0x10000000;
                                                                goto LABEL_1525;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_1523:
                                                        v1101 = -1073741762;
                                                        goto LABEL_1524;
                                                      }
LABEL_1484:
                                                      v1045 = -1073741823;
                                                      goto LABEL_1485;
                                                    }
                                                    v1054 = v1059 >> (8 * (4 - v1061)) << (8 * (4 - v1061));
                                                  }
                                                  else
                                                  {
                                                    v1056 = -1;
                                                  }
                                                  v1500 = v1054;
                                                  goto LABEL_1470;
                                                }
                                                v1009 = 0;
                                                if ( v1011 )
                                                {
                                                  *(_DWORD *)v1021 = v1010;
                                                  v1023 = GetProcessHeap();
                                                  v1024 = HeapAlloc(v1023, 8u, v1010);
                                                  v730 = 0LL;
                                                  if ( !v1024 )
                                                  {
LABEL_1415:
                                                    v1009 = -1073741801;
                                                    goto LABEL_1427;
                                                  }
                                                  v1022[1] = v1024;
                                                  memcpy_0(v1024, v1011, v1010);
                                                  v730 = 0LL;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v1021 = 0;
                                                  v1021[1] = 0LL;
                                                }
                                                v1025 = v1499;
                                                if ( v1499 )
                                                {
                                                  *((_DWORD *)v1022 + 4) = v1013;
                                                  v1026 = GetProcessHeap();
                                                  v1027 = HeapAlloc(v1026, 8u, v1013);
                                                  v730 = 0LL;
                                                  if ( !v1027 )
                                                    goto LABEL_1415;
                                                  v1022[3] = v1027;
                                                  v1009 = 0;
                                                  memcpy_0(v1027, v1025, v1013);
                                                  v730 = 0LL;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v1022 + 4) = 0;
                                                  v1022[3] = 0LL;
                                                }
                                                v1028 = v1485;
                                                if ( v1485 )
                                                {
                                                  *((_DWORD *)v1022 + 8) = v1018;
                                                  v1029 = GetProcessHeap();
                                                  v1030 = HeapAlloc(v1029, 8u, v1018);
                                                  v730 = 0LL;
                                                  if ( !v1030 )
                                                    goto LABEL_1415;
                                                  v1022[5] = v1030;
                                                  v1009 = 0;
                                                  memcpy_0(v1030, v1028, v1018);
                                                  v730 = 0LL;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v1022 + 8) = 0;
                                                  v1022[5] = 0LL;
                                                }
                                                v1008 = v1022;
                                                v1022 = 0LL;
LABEL_1427:
                                                if ( v1022 )
                                                {
                                                  v1031 = (void *)v1022[1];
                                                  if ( v1031 )
                                                  {
                                                    v1032 = GetProcessHeap();
                                                    HeapFree(v1032, 0, v1031);
                                                    v1022[1] = 0LL;
                                                  }
                                                  v1033 = (void *)v1022[3];
                                                  if ( v1033 )
                                                  {
                                                    v1034 = GetProcessHeap();
                                                    HeapFree(v1034, 0, v1033);
                                                    v1022[3] = 0LL;
                                                  }
                                                  v1035 = (void *)v1022[5];
                                                  if ( v1035 )
                                                  {
                                                    v1036 = GetProcessHeap();
                                                    HeapFree(v1036, 0, v1035);
                                                    v1022[5] = 0LL;
                                                  }
                                                  v1037 = GetProcessHeap();
                                                  HeapFree(v1037, 0, v1022);
                                                  v730 = 0LL;
                                                }
                                                goto LABEL_1435;
                                              }
LABEL_1393:
                                              v1009 = -1073741762;
                                              goto LABEL_1446;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v1009 = -1073741675;
                            goto LABEL_1446;
                          }
LABEL_1525:
                          v879 = j;
                          goto LABEL_1526;
                        }
                      }
                    }
                    v1003 = v1593;
                    goto LABEL_1370;
                  }
                }
                else
                {
LABEL_1336:
                  v12 = -1073741811;
                }
              }
            }
LABEL_1337:
            v730 = 0LL;
            goto LABEL_1338;
          }
          v812 = *(int **)&v1493[4];
          v1489 = *(_QWORD *)&v1493[4];
          if ( v1492 )
          {
            while ( 1 )
            {
              v813 = RtlUIntAdd(4u, *v812, &v1485);
              v12 = v813;
              if ( v813 >= 0 )
                v816 = (unsigned int)v1485;
              v1559 = v816;
              if ( v813 < 0 )
                break;
              v12 = RtlULongLongAdd(v815, v816, &v1489);
              if ( v12 < 0 )
                goto LABEL_1128;
              v812 = (int *)v1489;
              if ( v817 + 1 >= v1492 )
                goto LABEL_1125;
            }
            v730 = 0LL;
            v810 = v814;
            goto LABEL_1133;
          }
LABEL_1125:
          v818 = RtlULongLongAdd((unsigned __int64)v812, 4LL, &v1498);
          v730 = 0LL;
          v12 = v818;
          if ( v818 < 0 )
          {
            v810 = v798;
            goto LABEL_1133;
          }
          if ( (unsigned __int64)v819 + v736 + 4 > *(_QWORD *)&v1493[4] + (unsigned __int64)*(unsigned int *)v1493 )
            goto LABEL_1089;
          v820 = v1498;
          *v819 = v736;
          memcpy_0(v820, v735, v736);
          ++v1492;
LABEL_1128:
          v730 = 0LL;
        }
        else
        {
          v12 = -1073741811;
        }
        v810 = 4LL;
        goto LABEL_1133;
      }
      v36 = 0LL;
      v1486 = 0LL;
      v37 = 0LL;
      v1518 = 0;
      v1724 = &unk_180708820;
      memset(v1519, 0, sizeof(v1519));
      v1579 = 0;
      memset(v1580, 0, sizeof(v1580));
      v1546 = 0;
      v1669 = 160LL;
      v38 = GetProcessHeap();
      v39 = HeapAlloc(v38, 8u, 0xA0uLL);
      if ( !v39 )
      {
LABEL_1009:
        v718 = *(void **)&v1519[4];
        *(_DWORD *)v1519 = 0;
        v1518 = 0;
        if ( *(_QWORD *)&v1519[4] )
        {
          v719 = GetProcessHeap();
          HeapFree(v719, 0, v718);
          *(_QWORD *)&v1519[4] = 0LL;
        }
        v720 = *(void **)&v1580[4];
        *(_DWORD *)v1580 = 0;
        v1579 = 0;
        if ( *(_QWORD *)&v1580[4] )
        {
          v721 = GetProcessHeap();
          HeapFree(v721, 0, v720);
          *(_QWORD *)&v1580[4] = 0LL;
        }
        if ( v36 )
        {
          v722 = GetProcessHeap();
          HeapFree(v722, 0, v36);
        }
        if ( v37 )
        {
          v723 = GetProcessHeap();
          HeapFree(v723, 0, v37);
        }
        goto LABEL_1017;
      }
      memcpy_0(v39, v1724, v1669);
      v40 = (unsigned int)v1669;
      v36 = (unsigned int *)v39;
      v1487 = (unsigned int *)v39;
      v1671 = 8LL;
      v1697 = &unk_180708960;
      v41 = GetProcessHeap();
      v42 = HeapAlloc(v41, 8u, 8uLL);
      if ( !v42 )
      {
LABEL_1008:
        v37 = v1486;
        goto LABEL_1009;
      }
      memcpy_0(v42, v1697, v1671);
      v43 = v1671;
      v1486 = (unsigned int *)v42;
      v1738 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v1485) < 0 )
        goto LABEL_662;
      v1569 = (int)v1485;
      if ( (int)RtlUIntAdd(0, (int)v1485, &dwBytes) < 0 )
        goto LABEL_662;
      if ( (int)RtlUIntAdd(v44, v40, &v1485) < 0 )
        goto LABEL_662;
      v1569 = (int)v1485;
      v45 = RtlUIntAdd(dwBytes, (int)v1485, &dwBytes);
      if ( (v47 | v45) < 0 )
        goto LABEL_662;
      if ( (int)RtlUIntAdd(v46, v43, &v1485) < 0 )
        goto LABEL_662;
      v1569 = (int)v1485;
      v48 = RtlUIntAdd(dwBytes, (int)v1485, &dwBytes);
      if ( (v50 | v48) < 0 )
        goto LABEL_662;
      if ( (int)RtlUIntAdd(v49, v49 + 4, &v1485) < 0 )
        goto LABEL_662;
      v1569 = (int)v1485;
      v51 = RtlUIntAdd(dwBytes, (int)v1485, &dwBytes);
      if ( (v52 | v51) < 0 )
        goto LABEL_662;
      *(_DWORD *)v1519 = dwBytes;
      v53 = dwBytes;
      v54 = GetProcessHeap();
      v55 = HeapAlloc(v54, 8u, v53);
      if ( !v55 )
      {
        v36 = (unsigned int *)v39;
        v37 = (unsigned int *)v42;
        goto LABEL_1009;
      }
      *(_QWORD *)&v1519[4] = v55;
      v1518 = 0;
      v1590 = 4;
      if ( &v1590 )
      {
        v56 = RtlULongLongAdd((unsigned __int64)v55, 4LL, &v1498);
        if ( v56 < 0 || v57 + 2 > (_DWORD *)((char *)v57 + *(unsigned int *)v1519) )
          goto LABEL_662;
        v58 = v1498;
        *v57 = 4;
        *v58 = v1590;
        ++v1518;
      }
      else
      {
        v56 = -1073741811;
      }
      if ( v56 < 0 )
        goto LABEL_662;
      if ( (_DWORD)v40 )
      {
        if ( !*(_QWORD *)&v1519[4] )
        {
          if ( (int)RtlUIntAdd(4u, v40, &v1485) < 0 )
            goto LABEL_662;
          v1632 = (int)v1485;
          if ( (int)RtlUIntAdd(*(unsigned int *)v1519, (int)v1485, v1519) < 0 )
            goto LABEL_662;
          ++v1518;
          goto LABEL_643;
        }
        v428 = *(int **)&v1519[4];
        v1489 = *(_QWORD *)&v1519[4];
        if ( v1518 )
        {
          while ( (int)RtlUIntAdd(4u, *v428, &v1485) >= 0 )
          {
            v1632 = (int)v1485;
            if ( (int)RtlULongLongAdd(v429, (unsigned int)v1485, &v1489) < 0 )
              break;
            v428 = (int *)v1489;
            if ( v430 + 1 >= v1518 )
              goto LABEL_638;
          }
          goto LABEL_662;
        }
LABEL_638:
        v431 = RtlULongLongAdd((unsigned __int64)v428, 4LL, &v1498);
        if ( v431 < 0
          || (unsigned __int64)v432 + v40 + 4 > *(_QWORD *)&v1519[4] + (unsigned __int64)*(unsigned int *)v1519 )
        {
          goto LABEL_662;
        }
        v433 = v1498;
        *v432 = v40;
        memcpy_0(v433, v39, v40);
        ++v1518;
      }
      else
      {
        v431 = -1073741811;
      }
      if ( v431 < 0 )
        goto LABEL_662;
LABEL_643:
      if ( v43 )
      {
        if ( !*(_QWORD *)&v1519[4] )
        {
          if ( (int)RtlUIntAdd(4u, v43, &v1485) < 0 )
            goto LABEL_662;
          v1654 = (int)v1485;
          if ( (int)RtlUIntAdd(*(unsigned int *)v1519, (int)v1485, v1519) < 0 )
            goto LABEL_662;
          ++v1518;
LABEL_657:
          v1673 = v1738;
          if ( !&v1673 )
          {
            v443 = -1073741811;
LABEL_671:
            if ( v443 >= 0 )
              goto LABEL_672;
            goto LABEL_662;
          }
          if ( !*(_QWORD *)&v1519[4] )
          {
            if ( (int)RtlUIntAdd(4u, 8, &v1485) >= 0 )
            {
              v1634 = (int)v1485;
              if ( (int)RtlUIntAdd(*(unsigned int *)v1519, (int)v1485, v1519) >= 0 )
              {
                ++v1518;
LABEL_672:
                if ( (int)RtlUIntAdd(4u, 4, &v1485) >= 0 )
                {
                  v1646 = (int)v1485;
                  v1496 = (int)v1485;
                  if ( (int)RtlUIntAdd(v446, 8, &v1485) >= 0 )
                  {
                    v1646 = (int)v1485;
                    if ( (int)RtlUIntAdd(v447, (int)v1485, &v1496) >= 0 )
                    {
                      v448 = 0LL;
                      v1521 = 0LL;
                      v449 = 0;
                      v1611 = 0LL;
                      v1489 = 0LL;
                      v450 = 0;
                      LODWORD(v1485) = 0;
                      v1520 = 0LL;
                      v1527 = 0;
                      v1529 = 0LL;
                      v1499 = 0LL;
                      v1543 = 0;
                      v1675 = __rdtsc();
                      v1536 = 8;
                      v451 = RtlUIntAdd(8u, *(int *)v1519, &v1536);
                      if ( v451 >= 0 )
                      {
                        v452 = (v1536 + 7) & 0xFFFFFFF8;
                        if ( v452 >= v1536 )
                        {
                          v1536 = (v1536 + 7) & 0xFFFFFFF8;
                          v453 = v452;
                          v454 = GetProcessHeap();
                          v455 = HeapAlloc(v454, 8u, v453);
                          if ( v455 )
                          {
                            *v455 = v1518;
                            v1491 = (size_t)v455;
                            v451 = RtlULongLongAdd((unsigned __int64)v455, 4LL, &v1491);
                            if ( v451 >= 0 )
                            {
                              v457 = v1491;
                              *(_DWORD *)v1491 = *(_DWORD *)v1519;
                              v451 = RtlULongLongAdd(v457, v456, &v1491);
                              if ( v451 >= 0 )
                              {
                                *(_QWORD *)((char *)v455 + v1536 - 8) = v1675;
                                memcpy_0((void *)v1491, *(const void **)&v1519[4], *(unsigned int *)v1519);
                                v449 = v1536;
                                v1521 = v455;
                                v455 = 0LL;
                              }
                            }
                            if ( v455 )
                            {
                              v458 = GetProcessHeap();
                              HeapFree(v458, 0, v455);
                            }
                            v448 = (unsigned __int8 *)v1521;
                          }
                          else
                          {
                            v451 = -1073741801;
                            v448 = 0LL;
                          }
                        }
                        else
                        {
                          v451 = -1073741675;
                        }
                      }
                      v459 = v451 | 0x10000000;
                      if ( v459 >= 0 )
                      {
                        v1726 = 0LL;
                        v460 = 0LL;
                        v1701 = 0LL;
                        v1736 = 0LL;
                        v1703 = 0LL;
                        v1627 = 0LL;
                        v1699 = 0LL;
                        v1497 = 0LL;
                        if ( v448 )
                        {
                          v462 = v449;
                          pcchLength = v449;
                          if ( v449 && (v463 = DirectUI::HAlloc((DirectUI *)(v449 + 8LL)), (v1491 = (size_t)v463) != 0) )
                          {
                            v464 = 0;
                            v465 = 0LL;
                            LOBYTE(v1488) = 0;
                            do
                              v464 ^= v448[v465++];
                            while ( v465 < v449 );
                            LOBYTE(v1488) = v464;
                            v466 = -1;
                            v467 = v463;
                            v1504 = -1;
                            v1515 = 0;
                            LODWORD(v1490) = 0;
                            v468 = v448;
                            LODWORD(dwBytes) = 0;
                            v469 = 0;
                            v470 = v449 & 7;
                            if ( (v449 & 7) != 0 )
                            {
                              LODWORD(v1490) = 0;
                              v471 = 0;
                              LODWORD(dwBytes) = 0;
                              v472 = 0;
                              v473 = 56;
                              do
                              {
                                v474 = *v468;
                                if ( v469 >= 4 )
                                  v471 |= v474 << v473;
                                else
                                  v472 |= v474 << (v473 - 32);
                                ++v468;
                                ++v469;
                                v473 -= 8;
                              }
                              while ( v469 < v470 );
                              LODWORD(dwBytes) = v472;
                              v475 = 0;
                              LODWORD(v1490) = v471;
                              v476 = v471 ^ 0x90DDC3B0;
                              v469 = v472 ^ 0xE0E72D5C;
                              v1504 = v476;
                              v1515 = v472 ^ 0xE0E72D5C;
                              if ( (v462 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v475 >= 4 )
                                  {
                                    v476 = __ROL4__(v476, 8);
                                    *v467 = v476;
                                  }
                                  else
                                  {
                                    v469 = __ROL4__(v469, 8);
                                    *v467 = v469;
                                  }
                                  ++v467;
                                  ++v475;
                                }
                                while ( v475 < v470 );
                                v469 = v1515;
                                v476 = v1504;
                              }
                              v477 = v470 - 4;
                              if ( v470 - 4 <= 0 )
                              {
                                v1504 = 0;
                                v466 = 0;
                                if ( v477 < 0 )
                                {
                                  v469 = (unsigned int)v469 >> (-8 * v477) << (-8 * v477);
                                  v1515 = v469;
                                }
                              }
                              else
                              {
                                v466 = v476 >> (8 * (4 - v477)) << (8 * (4 - v477));
                                v1504 = v466;
                              }
                            }
                            v478 = v462 >> 3;
                            if ( v462 >> 3 )
                            {
                              v479 = v1490;
                              v480 = v467 + 7;
                              v481 = dwBytes;
                              v482 = v468 + 2;
                              do
                              {
                                v483 = v482[1] | ((*v482 | ((*(v482 - 1) | (*(v482 - 2) << 8)) << 8)) << 8);
                                v484 = v482[5];
                                v485 = (v482[4] | ((v482[3] | (v482[2] << 8)) << 8)) << 8;
                                v482 += 8;
                                v486 = v484 | v485;
                                v487 = v486 ^ v466;
                                v488 = v483 ^ (__ROR4__(v487, 5) + 18333 * __ROL4__(-1972736996 - v487, 11)) ^ v469;
                                v489 = (47098 * (v488 ^ 0x479D)) ^ __ROR4__(v488, 1) ^ v487;
                                v490 = __ROR4__(v489, 1) ^ (27676 * __ROL4__(v489 ^ 0x8A6A, 2)) ^ v488;
                                v491 = (35434 * __ROL4__(v490 ^ 0xB7FA479D, 5) - (v490 >> 8)) ^ v489;
                                v492 = (v491 >> 1) ^ (18333 * (v491 ^ 0x8A6A)) ^ v490;
                                v493 = (v492 >> 2) ^ (47098 * __ROL4__(v492 - 18333, 5)) ^ v491;
                                v494 = (__ROL4__(v493, 14) + 27676 * __ROL4__(v493 ^ 0xB7FA, 1)) ^ v492;
                                v495 = v493 ^ (v494 - 35434) ^ 0xB7FA479D;
                                v496 = (47098 * (__ROR4__(v495, 8) - 18333)) ^ v494;
                                v497 = v496 ^ v495 ^ 0x3D902B81;
                                v498 = __ROR4__(v497, 9) ^ (27676 * __ROR4__(-1208334435 - v497, 4)) ^ v496;
                                v499 = ((v498 >> 13) + 35434 * __ROL4__(v498 ^ 0x479D, 6)) ^ v497;
                                v500 = (v499 >> 15) ^ (18333 * __ROL4__(v499 - 27676, 3)) ^ (v499 + 1972718663) ^ v498;
                                v501 = (47098 * (v500 - 27676) - (v500 >> 13)) ^ v499;
                                v502 = __ROR4__(v501, 11) ^ (27676 * __ROR4__(-1208334435 - v501, 9)) ^ v500;
                                v503 = (v502 + 1208299001) ^ v501;
                                v504 = (18333 * (v503 ^ 0xB7FA) - __ROR4__(v503, 7)) ^ v502;
                                v505 = (47098 * __ROL4__(v504 ^ 0x8A6A, 4) - __ROR4__(v504, 16)) ^ v503;
                                v506 = (__ROR4__(v505, 4) + 27676 * __ROR4__(-1208334435 - v505, 10)) ^ v504;
                                v507 = __ROR4__(v506, 9) ^ (35434 * __ROR4__(v506 + 1208334435, 4)) ^ v505;
                                v508 = (18333 * __ROL4__(v507 ^ 0x8A6A6C1C, 8) - __ROL4__(v507, 2)) ^ v506;
                                v509 = (47098 * __ROR4__(-1972736996 - v508, 11) - __ROR4__(v508, 12)) ^ v507;
                                v510 = (v509 >> 8) ^ (27676 * (v509 ^ 0xB7FA)) ^ v508;
                                v1515 = v481 ^ v510;
                                v481 = v483;
                                v1504 = v479 ^ v510 ^ v509 ^ 0x3D902B81;
                                v479 = v486;
                                *(v480 - 4) = v1515;
                                v1515 = __ROR4__(v1515, 8);
                                *v480 = v1504;
                                v480 += 8;
                                v1504 = __ROR4__(v1504, 8);
                                *(v480 - 13) = v1515;
                                v1515 = __ROR4__(v1515, 8);
                                *(v480 - 9) = v1504;
                                v1504 = __ROR4__(v1504, 8);
                                *(v480 - 14) = v1515;
                                v1515 = __ROR4__(v1515, 8);
                                *(v480 - 10) = v1504;
                                v1504 = __ROR4__(v1504, 8);
                                *(v480 - 15) = v1515;
                                *(v480 - 11) = v1504;
                                v469 = __ROR4__(v1515, 8);
                                v466 = __ROR4__(v1504, 8);
                                v1515 = v469;
                                v1504 = v466;
                                --v478;
                              }
                              while ( v478 );
                              v464 = v1488;
                              v12 = -2147024882;
                              v460 = (_QWORD *)v1497;
                              v462 = pcchLength;
                            }
                            v511 = (void *)v1491;
                            v512 = v462 + 8;
                            *(_QWORD *)(v1491 + v462) = v464;
                            v1627 = v511;
                            v1699 = v462 + 8;
                            v1726 = &qword_180708968;
                            v1701 = 8LL;
                            v1703 = 160LL;
                            v1736 = xmmword_1807088C0;
                            v513 = GetProcessHeap();
                            v514 = HeapAlloc(v513, 8u, 0x30uLL);
                            if ( v514 )
                            {
                              *(_DWORD *)v514 = v512;
                              v515 = GetProcessHeap();
                              v516 = HeapAlloc(v515, 8u, v512);
                              if ( !v516 )
                                goto LABEL_716;
                              v514[1] = v516;
                              memcpy_0(v516, v511, v512);
                              *((_DWORD *)v514 + 4) = 160;
                              v517 = GetProcessHeap();
                              v518 = HeapAlloc(v517, 8u, 0xA0uLL);
                              if ( !v518 )
                                goto LABEL_716;
                              v514[3] = v518;
                              *v518 = xmmword_1807088C0[0];
                              v518[1] = xmmword_1807088C0[1];
                              v518[2] = xmmword_1807088C0[2];
                              v518[3] = xmmword_1807088C0[3];
                              v518[4] = xmmword_1807088C0[4];
                              v518[5] = xmmword_1807088C0[5];
                              v518[6] = xmmword_1807088C0[6];
                              v518[7] = xmmword_1807088C0[7];
                              v518[8] = xmmword_1807088C0[8];
                              v518[9] = xmmword_1807088C0[9];
                              *((_DWORD *)v514 + 8) = 8;
                              v519 = GetProcessHeap();
                              v520 = HeapAlloc(v519, 8u, 8uLL);
                              if ( v520 )
                              {
                                v514[5] = v520;
                                v460 = v514;
                                *v520 = qword_180708968;
                                v461 = 0;
                                v514 = 0LL;
                              }
                              else
                              {
LABEL_716:
                                v461 = -1073741801;
                              }
                              if ( v514 )
                              {
                                v521 = (void *)v514[1];
                                if ( v521 )
                                {
                                  v522 = GetProcessHeap();
                                  HeapFree(v522, 0, v521);
                                  v514[1] = 0LL;
                                }
                                v523 = (void *)v514[3];
                                if ( v523 )
                                {
                                  v524 = GetProcessHeap();
                                  HeapFree(v524, 0, v523);
                                  v514[3] = 0LL;
                                }
                                v525 = (void *)v514[5];
                                if ( v525 )
                                {
                                  v526 = GetProcessHeap();
                                  HeapFree(v526, 0, v525);
                                  v514[5] = 0LL;
                                }
                                v527 = GetProcessHeap();
                                HeapFree(v527, 0, v514);
                              }
                            }
                            else
                            {
                              v461 = -1073741801;
                            }
                            if ( v461 >= 0 )
                            {
                              v1611 = v460;
                              v460 = 0LL;
                            }
                          }
                          else
                          {
                            v461 = -1073741823;
                          }
                          v528 = v1627;
                          if ( v1627 )
                          {
                            v529 = GetProcessHeap();
                            HeapFree(v529, 0, v528);
                            v1627 = 0LL;
                          }
                          if ( v460 )
                          {
                            v530 = (void *)v460[1];
                            if ( v530 )
                            {
                              v531 = GetProcessHeap();
                              HeapFree(v531, 0, v530);
                              v460[1] = 0LL;
                            }
                            v532 = (void *)v460[3];
                            if ( v532 )
                            {
                              v533 = GetProcessHeap();
                              HeapFree(v533, 0, v532);
                              v460[3] = 0LL;
                            }
                            v534 = (void *)v460[5];
                            if ( v534 )
                            {
                              v535 = GetProcessHeap();
                              HeapFree(v535, 0, v534);
                              v460[5] = 0LL;
                            }
                            v536 = GetProcessHeap();
                            HeapFree(v536, 0, v460);
                          }
                          v450 = (int)v1485;
                        }
                        else
                        {
                          v461 = -1073741811;
                        }
                        v459 = v461 | 0x10000000;
                        if ( v459 >= 0 )
                        {
                          v537 = (const void **)v1611;
                          LODWORD(dwBytes) = 4;
                          v538 = RtlUIntAdd(4u, *(_DWORD *)v1611, &dwBytes);
                          if ( v538 < 0
                            || (v538 = RtlUIntAdd(dwBytes, 4, &dwBytes), v538 < 0)
                            || (v538 = RtlUIntAdd(dwBytes, *((_DWORD *)v537 + 4), &dwBytes), v538 < 0)
                            || (v538 = RtlUIntAdd(dwBytes, 4, &dwBytes), v538 < 0) )
                          {
                            v539 = v1565;
                          }
                          else
                          {
                            v538 = RtlUIntAdd(dwBytes, *((_DWORD *)v537 + 8), &dwBytes);
                            v539 = v1565;
                            if ( v538 >= 0 )
                              v539 = dwBytes;
                            v1565 = v539;
                          }
                          if ( v538 >= 0 )
                          {
                            v540 = v539;
                            v541 = GetProcessHeap();
                            v542 = HeapAlloc(v541, 8u, v540);
                            if ( v542 )
                            {
                              *v542 = *(_DWORD *)v537;
                              j = v542;
                              v538 = RtlULongLongAdd((unsigned __int64)v542, 4LL, &j);
                              if ( v538 >= 0 )
                              {
                                memcpy_0(j, v537[1], *(unsigned int *)v537);
                                v538 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v537, &j);
                                if ( v538 >= 0 )
                                {
                                  v543 = j;
                                  *(_DWORD *)j = *((_DWORD *)v537 + 4);
                                  v538 = RtlULongLongAdd((unsigned __int64)v543, 4LL, &j);
                                  if ( v538 >= 0 )
                                  {
                                    memcpy_0(j, v537[3], *((unsigned int *)v537 + 4));
                                    v538 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v537 + 4), &j);
                                    if ( v538 >= 0 )
                                    {
                                      v544 = j;
                                      *(_DWORD *)j = *((_DWORD *)v537 + 8);
                                      v538 = RtlULongLongAdd((unsigned __int64)v544, 4LL, &j);
                                      if ( v538 >= 0 )
                                      {
                                        memcpy_0(j, v537[5], *((unsigned int *)v537 + 8));
                                        v538 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v537 + 8), &j);
                                        if ( v538 >= 0 )
                                        {
                                          v450 = v1565;
                                          v1489 = (size_t)v542;
                                          v542 = 0LL;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              if ( v542 )
                              {
                                v545 = GetProcessHeap();
                                HeapFree(v545, 0, v542);
                              }
                            }
                            else
                            {
                              v538 = -1073741801;
                            }
                          }
                          v459 = v538 | 0x10000000;
                          if ( v459 >= 0 )
                          {
                            v1728 = 0LL;
                            v1636 = 0;
                            v546 = 0;
                            v1705 = 0LL;
                            v1616 = 0;
                            v1557 = 8;
                            v547 = RtlUIntAdd(8u, v1496, &v1557);
                            v459 = v547 | 0x10000000;
                            if ( v547 < 0 )
                            {
                              v550 = 0LL;
                            }
                            else
                            {
                              v549 = (v1557 + 7) & 0xFFFFFFF8;
                              if ( v549 >= v1557 )
                              {
                                v1600 = (v1557 + 7) & 0xFFFFFFF8;
                                v551 = RtlUIntAdd(v549, v548, &v1600);
                                v552 = v1592;
                                v550 = 0LL;
                                v459 = v551;
                                if ( v551 >= 0 )
                                  v552 = v1600;
                                v1592 = v552;
                              }
                              else
                              {
                                v459 = -1073741675;
                                v550 = 0LL;
                              }
                              if ( v459 < 0 )
                                goto LABEL_814;
                              if ( !*(_QWORD *)&v1519[4] || v1518 <= 1 )
                                goto LABEL_772;
                              v553 = *(unsigned int **)&v1519[4];
                              j = *(void **)&v1519[4];
                              do
                              {
                                v554 = *v553;
                                v459 = RtlULongLongAdd((unsigned __int64)v553, 4LL, &j);
                                if ( v459 < 0 )
                                  goto LABEL_782;
                                v459 = RtlULongLongAdd((unsigned __int64)j, v554, &j);
                                if ( v459 < 0 )
                                  goto LABEL_782;
                                v553 = (unsigned int *)j;
                              }
                              while ( v555 == -1 );
                              v459 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                              if ( v459 >= 0 )
                              {
                                v557 = j;
                                v1636 = v556;
                                if ( !v556 )
                                  v557 = 0LL;
                                v1728 = v557;
                              }
LABEL_782:
                              if ( v459 < 0 )
                                goto LABEL_814;
                              if ( v1518 > 2 )
                              {
                                v558 = *(unsigned int **)&v1519[4];
                                j = *(void **)&v1519[4];
                                do
                                {
                                  v559 = *v558;
                                  v459 = RtlULongLongAdd((unsigned __int64)v558, 4LL, &j);
                                  if ( v459 < 0 )
                                    goto LABEL_792;
                                  v459 = RtlULongLongAdd((unsigned __int64)j, v559, &j);
                                  if ( v459 < 0 )
                                    goto LABEL_792;
                                  v558 = (unsigned int *)j;
                                }
                                while ( (unsigned int)(v561 + 1) < 2 );
                                v459 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                                if ( v459 >= 0 )
                                {
                                  v563 = j;
                                  v546 = v562;
                                  if ( !v562 )
                                    v563 = 0LL;
                                  v1616 = v562;
                                  v1705 = v563;
                                }
LABEL_792:
                                if ( v459 < 0 )
                                  goto LABEL_814;
                                LODWORD(dwBytes) = 4;
                                v459 = RtlUIntAdd(4u, v560, &dwBytes);
                                if ( v459 < 0
                                  || (v459 = RtlUIntAdd(dwBytes, v564, &dwBytes), v459 < 0)
                                  || (v459 = RtlUIntAdd(dwBytes, v565, &dwBytes), v459 < 0)
                                  || (v459 = RtlUIntAdd(dwBytes, 4, &dwBytes), v459 < 0) )
                                {
                                  v566 = v1608;
                                }
                                else
                                {
                                  v459 = RtlUIntAdd(dwBytes, v546, &dwBytes);
                                  v566 = v1608;
                                  if ( v459 >= 0 )
                                    v566 = dwBytes;
                                  v1608 = v566;
                                }
                                if ( v459 < 0 )
                                  goto LABEL_814;
                                if ( v566 > 0x400000 )
                                {
                                  v459 = -2147418113;
LABEL_814:
                                  v573 = v1521;
                                  if ( v1521 )
                                  {
                                    v574 = GetProcessHeap();
                                    HeapFree(v574, 0, v573);
                                  }
                                  v575 = v1611;
                                  if ( v1611 )
                                  {
                                    v576 = (void *)*((_QWORD *)v1611 + 1);
                                    if ( v576 )
                                    {
                                      v577 = GetProcessHeap();
                                      HeapFree(v577, 0, v576);
                                      v575[1] = v550;
                                    }
                                    v578 = (void *)v575[3];
                                    if ( v578 )
                                    {
                                      v579 = GetProcessHeap();
                                      HeapFree(v579, 0, v578);
                                      v575[3] = v550;
                                    }
                                    v580 = (void *)v575[5];
                                    if ( v580 )
                                    {
                                      v581 = GetProcessHeap();
                                      HeapFree(v581, 0, v580);
                                      v575[5] = v550;
                                    }
                                    v582 = GetProcessHeap();
                                    HeapFree(v582, 0, v575);
                                    v1611 = v550;
                                  }
                                  v583 = (void *)v1489;
                                  if ( v1489 )
                                  {
                                    v584 = GetProcessHeap();
                                    HeapFree(v584, 0, v583);
                                  }
                                  v585 = v1520;
                                  if ( v1520 )
                                  {
                                    v586 = GetProcessHeap();
                                    HeapFree(v586, 0, v585);
                                  }
                                  v587 = v1529;
                                  if ( v1529 )
                                  {
                                    v588 = (void *)*((_QWORD *)v1529 + 1);
                                    if ( v588 )
                                    {
                                      v589 = GetProcessHeap();
                                      HeapFree(v589, 0, v588);
                                      v587[1] = v550;
                                    }
                                    v590 = (void *)v587[3];
                                    if ( v590 )
                                    {
                                      v591 = GetProcessHeap();
                                      HeapFree(v591, 0, v590);
                                      v587[3] = v550;
                                    }
                                    v592 = (void *)v587[5];
                                    if ( v592 )
                                    {
                                      v593 = GetProcessHeap();
                                      HeapFree(v593, 0, v592);
                                      v587[5] = v550;
                                    }
                                    v594 = GetProcessHeap();
                                    HeapFree(v594, 0, v587);
                                  }
                                  v595 = v1499;
                                  if ( v1499 )
                                  {
                                    v596 = GetProcessHeap();
                                    HeapFree(v596, 0, v595);
                                  }
                                  if ( v459 >= 0 )
                                  {
                                    if ( v1579 )
                                    {
                                      v597 = *(unsigned int **)&v1580[4];
                                      if ( *(_QWORD *)&v1580[4] )
                                      {
                                        v1489 = *(_QWORD *)&v1580[4];
                                        if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1580[4], 4LL, &v1489) >= 0 )
                                        {
                                          v601 = (int *)v1489;
                                          v1737 = v598;
                                          if ( !v598 )
                                            v601 = (int *)v550;
                                          v1754 = v601;
                                          if ( v598 == (_DWORD)v600 )
                                          {
                                            v1546 = *v601;
                                            if ( v1546 >= 0 && v599 > 1 )
                                            {
                                              for ( j = v597; ; v597 = (unsigned int *)j )
                                              {
                                                if ( (int)RtlULongLongAdd((unsigned __int64)v597, v600, &j) < 0
                                                  || (int)RtlULongLongAdd((unsigned __int64)j, *v597, &j) < 0 )
                                                {
                                                  goto LABEL_1007;
                                                }
                                                if ( v602 != -1 )
                                                  break;
                                              }
                                              if ( (int)RtlULongLongAdd((unsigned __int64)j, v600, &j) >= 0 )
                                              {
                                                v717 = j;
                                                v1685 = v716;
                                                if ( !v716 )
                                                  v717 = v550;
                                                v1756 = v717;
                                                if ( v716 == 8 )
                                                  v1758 = *v717;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
LABEL_1007:
                                  v36 = v1487;
                                  goto LABEL_1008;
                                }
                                v1527 = v566;
                              }
                              else
                              {
LABEL_772:
                                v459 = -1073741811;
                              }
                            }
                            if ( v459 < 0 )
                              goto LABEL_814;
                            v567 = v1527;
                            v568 = 0;
                            v569 = GetProcessHeap();
                            v570 = (unsigned int *)HeapAlloc(v569, 8u, v567);
                            if ( v570 )
                            {
                              v571 = v570;
                              v1520 = v570;
                            }
                            else
                            {
                              v571 = (unsigned int *)v1520;
                              v568 = -1073741801;
                            }
                            v459 = v568 | 0x10000000;
                            if ( v459 >= 0 )
                            {
                              v572 = 0LL;
                              if ( v1489 && v571 )
                              {
                                v1745[0] = v1489;
                                v1747 = v1527;
                                v1746 = v450;
                                v1745[1] = v571;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (v603 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v606 = ((__int64 (__fastcall *)(__int64, _QWORD *))v603)(134LL, v1745);
                                  v605 = v1527;
                                  v459 = v606 | 0x10000000;
                                  if ( v606 >= 0 )
                                    v605 = v1747;
                                  v1527 = v605;
                                }
                                else
                                {
                                  v604 = GetLastError();
                                  v459 = v604;
                                  if ( v604 > 0 )
                                    v459 = (unsigned __int16)v604 | 0x80070000;
                                  if ( v459 >= 0 )
                                    v459 = -2147467259;
                                  v605 = v1527;
                                }
                                if ( v459 == -805306333 )
                                {
                                  v459 = -2147024774;
                                  goto LABEL_813;
                                }
                                if ( v459 < 0 )
                                  goto LABEL_813;
                                if ( v605 < 4 )
                                  goto LABEL_867;
                                v608 = *v571;
                                v609 = v571 + 1;
                                if ( v571 + 1 >= v571 )
                                {
                                  if ( v605 - 4 < (unsigned int)v608 )
                                    goto LABEL_867;
                                  v610 = (unsigned int *)((char *)v609 + v608);
                                  if ( (unsigned int *)((char *)v609 + v608) >= v609 && (unsigned int)v608 < 0xFFFFFFFC )
                                  {
                                    if ( v605 - ((_DWORD)v608 + 4) < 4 )
                                      goto LABEL_867;
                                    v611 = (unsigned int)*v610;
                                    v612 = v610 + 1;
                                    LODWORD(v1485) = *v610;
                                    pcchLength = (size_t)(v610 + 1);
                                    if ( v610 + 1 >= v610 )
                                    {
                                      v613 = v608 + 8;
                                      if ( (int)v608 + 8 >= (unsigned int)(v608 + 4) )
                                      {
                                        if ( v605 - v613 < (unsigned int)v611 )
                                          goto LABEL_867;
                                        v614 = (_DWORD *)((char *)v612 + v611);
                                        v1491 = v611;
                                        if ( (_DWORD *)((char *)v612 + v611) >= v612 )
                                        {
                                          v615 = v611 + v613;
                                          if ( (unsigned int)v611 + v613 >= v613 )
                                          {
                                            if ( v605 - v615 < 4 )
                                              goto LABEL_867;
                                            v616 = *v614;
                                            j = v614 + 1;
                                            if ( v614 + 1 >= v614 )
                                            {
                                              v617 = v615 + 4;
                                              if ( v615 + 4 >= v615 )
                                              {
                                                if ( v605 - v617 < (unsigned int)v616 )
                                                  goto LABEL_867;
                                                if ( (unsigned int)v616 + v617 >= v617 )
                                                {
                                                  if ( v605 == (_DWORD)v616 + v617
                                                    && (unsigned int)(v608 + v616 + v611) + 12LL == v605 )
                                                  {
                                                    v618 = GetProcessHeap();
                                                    v619 = HeapAlloc(v618, 8u, 0x30uLL);
                                                    if ( !v619 )
                                                    {
                                                      v607 = -1073741801;
                                                      v550 = 0LL;
LABEL_909:
                                                      if ( v607 >= 0 )
                                                      {
                                                        v1529 = v572;
                                                        v572 = v550;
                                                      }
                                                      if ( v572 )
                                                      {
                                                        v634 = (void *)v572[1];
                                                        if ( v634 )
                                                        {
                                                          v635 = GetProcessHeap();
                                                          HeapFree(v635, 0, v634);
                                                          v572[1] = v550;
                                                        }
                                                        v636 = (void *)v572[3];
                                                        if ( v636 )
                                                        {
                                                          v637 = GetProcessHeap();
                                                          HeapFree(v637, 0, v636);
                                                          v572[3] = v550;
                                                        }
                                                        v638 = (void *)v572[5];
                                                        if ( v638 )
                                                        {
                                                          v639 = GetProcessHeap();
                                                          HeapFree(v639, 0, v638);
                                                          v572[5] = v550;
                                                        }
                                                        v640 = GetProcessHeap();
                                                        HeapFree(v640, 0, v572);
                                                      }
LABEL_921:
                                                      v459 = v607 | 0x10000000;
                                                      if ( v459 < 0 )
                                                        goto LABEL_814;
                                                      v641 = (DirectUI *)v550;
                                                      v1576 = (DirectUI *)v550;
                                                      v642 = (int)v550;
                                                      v1677 = (size_t)v550;
                                                      LODWORD(v1485) = (_DWORD)v550;
                                                      if ( !v1529
                                                        || (v643 = (unsigned __int8 *)*((_QWORD *)v1529 + 1),
                                                            (j = v643) == 0LL)
                                                        || *(_DWORD *)v1529 == (_DWORD)v550 )
                                                      {
                                                        v642 = -1073741811;
LABEL_964:
                                                        v459 = v642 | 0x10000000;
                                                        if ( v459 < 0 )
                                                          goto LABEL_814;
                                                        LODWORD(dwBytes) = (_DWORD)v550;
                                                        v1491 = (size_t)v1499;
                                                        if ( v1543 < 4 )
                                                          goto LABEL_966;
                                                        v1496 = *(_DWORD *)v1499;
                                                        v698 = RtlULongLongAdd((unsigned __int64)v1499, 4LL, &v1491);
                                                        if ( v698 < 0 )
                                                          goto LABEL_1001;
                                                        v698 = RtlUIntAdd(0, v699, &dwBytes);
                                                        if ( v698 < 0 )
                                                          goto LABEL_1001;
                                                        if ( v1543 - (unsigned int)dwBytes < v701 )
                                                        {
LABEL_966:
                                                          v698 = -1073741762;
LABEL_1001:
                                                          v459 = v698 | 0x10000000;
                                                          goto LABEL_814;
                                                        }
                                                        v702 = *(unsigned int *)v1491;
                                                        v698 = RtlULongLongAdd(v1491, v700, &v1491);
                                                        if ( v698 >= 0 )
                                                        {
                                                          v698 = RtlUIntAdd(dwBytes, v703, &dwBytes);
                                                          if ( v698 >= 0 )
                                                          {
                                                            if ( v1543 - (unsigned int)dwBytes < (unsigned int)v702 )
                                                              goto LABEL_999;
                                                            v698 = RtlUIntAdd(dwBytes, v702, &dwBytes);
                                                            if ( v698 < 0 )
                                                              goto LABEL_1000;
                                                            v706 = (const void *)v1491;
                                                            if ( v704 + (unsigned __int64)v1543 < v702 + v1491
                                                              || v1543 + v704 - v702 - v1491 >= 8 )
                                                            {
LABEL_999:
                                                              v698 = -1073741762;
                                                              goto LABEL_1000;
                                                            }
                                                            LODWORD(v1490) = v705;
                                                            v707 = v705;
                                                            v698 = v705;
                                                            if ( !v1491 )
                                                              goto LABEL_988;
                                                            v698 = RtlULongLongAdd(v1491, (unsigned int)v702, &v1497);
                                                            if ( v698 < 0 )
                                                              goto LABEL_996;
                                                            v709 = v1497;
                                                            if ( (unsigned __int64)v706 < v1497 )
                                                            {
                                                              do
                                                              {
                                                                v698 = RtlULongLongAdd(v708, 4LL, &v1497);
                                                                if ( v698 < 0 )
                                                                  goto LABEL_996;
                                                                if ( v1497 > v711 )
                                                                  goto LABEL_991;
                                                                v712 = RtlUIntAdd(4u, *v710, &v1485);
                                                                v698 = v712;
                                                                if ( v712 >= 0 )
                                                                  v714 = (unsigned int)v1485;
                                                                v1617 = v714;
                                                                if ( v712 < 0 )
                                                                  goto LABEL_996;
                                                                v698 = RtlULongLongAdd(v713, v714, &pcchLength);
                                                                if ( v698 < 0 )
                                                                  goto LABEL_996;
                                                                v708 = pcchLength;
                                                                if ( pcchLength > v709 )
                                                                  goto LABEL_991;
                                                                LODWORD(v1490) = v1490 + 1;
                                                              }
                                                              while ( pcchLength < v709 );
                                                            }
                                                            if ( v708 == v709 )
                                                            {
LABEL_988:
                                                              if ( (_DWORD)v702 )
                                                              {
                                                                v715 = GetProcessHeap();
                                                                v707 = (unsigned __int64)HeapAlloc(v715, 8u, v702);
                                                                if ( !v707 )
                                                                {
                                                                  v698 = -1073741801;
                                                                  goto LABEL_996;
                                                                }
                                                                v698 = 0;
                                                              }
                                                              if ( v706 )
                                                                memcpy_0((void *)v707, v706, v702);
                                                              v1579 = v1490;
                                                              *(_QWORD *)&v1580[4] = v707;
                                                              *(_DWORD *)v1580 = v702;
LABEL_996:
                                                              v550 = 0LL;
                                                              if ( v698 < 0 || v1496 == v1579 )
                                                                goto LABEL_1001;
                                                              goto LABEL_966;
                                                            }
LABEL_991:
                                                            v698 = -1073741811;
                                                          }
                                                        }
LABEL_1000:
                                                        v550 = 0LL;
                                                        goto LABEL_1001;
                                                      }
                                                      v644 = *(unsigned int *)v1529;
                                                      v1496 = 0;
                                                      if ( v644 )
                                                      {
                                                        v645 = v644 - 8;
                                                        pcchLength = v645;
                                                        v646 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v645);
                                                        v1491 = (size_t)v646;
                                                        v648 = v646;
                                                        if ( v646 )
                                                        {
                                                          v1510 = 0;
                                                          LODWORD(v1490) = 0;
                                                          LOBYTE(v647) = 0;
                                                          LOBYTE(v1488) = 0;
                                                          v649 = v643;
                                                          v650 = v646;
                                                          v651 = 0;
                                                          v652 = 0;
                                                          v653 = v645 & 7;
                                                          if ( (v645 & 7) != 0 )
                                                          {
                                                            v1503 = -1;
                                                            LODWORD(dwBytes) = 0;
                                                            v654 = 56;
                                                            do
                                                            {
                                                              v655 = *v649;
                                                              if ( v652 >= 4 )
                                                              {
                                                                v656 = (v655 << v654) | dwBytes;
                                                                LODWORD(dwBytes) = v656;
                                                              }
                                                              else
                                                              {
                                                                v656 = dwBytes;
                                                                v651 |= v655 << (v654 - 32);
                                                              }
                                                              ++v649;
                                                              ++v652;
                                                              v654 -= 8;
                                                            }
                                                            while ( v652 < v653 );
                                                            LODWORD(v1490) = v651;
                                                            v651 ^= 0x9612A092;
                                                            v657 = v656 ^ 0xEDC2E29B;
                                                            v1510 = v651;
                                                            v1503 = v656 ^ 0xEDC2E29B;
                                                            v658 = 0;
                                                            if ( (v645 & 7) != 0 )
                                                            {
                                                              do
                                                              {
                                                                if ( v658 >= 4 )
                                                                {
                                                                  v657 = __ROL4__(v657, 8);
                                                                  *(_BYTE *)v650 = v657;
                                                                }
                                                                else
                                                                {
                                                                  v651 = __ROL4__(v651, 8);
                                                                  *(_BYTE *)v650 = v651;
                                                                }
                                                                v650 = (DirectUI *)((char *)v650 + 1);
                                                                ++v658;
                                                              }
                                                              while ( v658 < v653 );
                                                              v651 = v1510;
                                                              v657 = v1503;
                                                            }
                                                            v659 = v653 - 4;
                                                            if ( v653 - 4 <= 0 )
                                                            {
                                                              v652 = 0;
                                                              v1503 = 0;
                                                              if ( v659 < 0 )
                                                              {
                                                                v651 = v651 >> (-8 * v659) << (-8 * v659);
                                                                v1510 = v651;
                                                              }
LABEL_946:
                                                              v660 = v645 >> 3;
                                                              if ( v645 >> 3 )
                                                              {
                                                                LODWORD(v647) = dwBytes;
                                                                v661 = (char *)v650 + 7;
                                                                v662 = v1490;
                                                                v663 = v649 + 2;
                                                                v664 = v660;
                                                                do
                                                                {
                                                                  v665 = *(v663 - 1) | (*(v663 - 2) << 8);
                                                                  v666 = v663[2] << 8;
                                                                  v667 = *v663;
                                                                  v663 += 8;
                                                                  v668 = *(v663 - 7) | ((v667 | (v665 << 8)) << 8);
                                                                  v669 = v668 ^ v651;
                                                                  v670 = *(v663 - 3) | ((*(v663 - 4) | ((*(v663 - 5) | v666) << 8)) << 8);
                                                                  v671 = v669 ^ v670 ^ v652 ^ 0xA1FA10AF;
                                                                  v672 = (__ROL4__(v671, 10)
                                                                        + 3869 * __ROL4__(v671 + 1510006862, 5)) ^ v669;
                                                                  v673 = (42495 * __ROR4__(v672 + 67440413, 9)
                                                                        - __ROL4__(v672, 2)) ^ v671;
                                                                  v674 = (8114 * (v673 - 3869) - (v673 >> 13)) ^ v672;
                                                                  v675 = (1029 * __ROL4__(v674 ^ 0xA5FF, 6)
                                                                        - __ROL4__(v674, 2)) ^ v673;
                                                                  v676 = (67440413 - (v675 ^ 0xA5FF1FB2)) ^ v674;
                                                                  v677 = (42495 * (v676 ^ 0xF1D)) ^ __ROR4__(v676, 6) ^ v675;
                                                                  v678 = (__ROL4__(v677, 2)
                                                                        + 8114 * __ROR4__(v677 + 67440413, 15)) ^ v676;
                                                                  v679 = (1029 * __ROR4__(v678 + 1510006862, 14)
                                                                        - __ROL4__(v678, 8)) ^ v677;
                                                                  v680 = __ROR4__(v679, 10) ^ (3869
                                                                                             * __ROR4__(
                                                                                                 v679 ^ 0xA5FF1FB2,
                                                                                                 12)) ^ v678;
                                                                  v681 = (v680 >> 10) ^ (42495 * (v680 ^ 0x405)) ^ v679;
                                                                  v682 = (1029 * (__ROR4__(~v681, 5) + 8114)) ^ v680;
                                                                  v683 = v682 ^ v681 ^ 0xA1FA10AF;
                                                                  v684 = (__ROR4__(v683, 16)
                                                                        + 3869 * __ROL4__(v683 - 1510006862, 13)) ^ v682;
                                                                  v685 = (42495 * __ROR4__(v684 - 67440413, 6)
                                                                        - __ROR4__(v684, 4)) ^ v683;
                                                                  v686 = (8114 * __ROR4__(67440413 - v685, 8)
                                                                        - __ROR4__(v685, 10)) ^ v684;
                                                                  v687 = (1029 * (v686 ^ 0x1FB2) + __ROR4__(v686, 11)) ^ v685;
                                                                  v688 = v686 ^ (v687 - 3869) ^ 0xA5FF1FB2;
                                                                  v689 = (42495 * (v686 ^ (v687 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v688, 7) ^ v687;
                                                                  v690 = ((v689 >> 5) + 8114 * (v689 ^ 0xA5FF)) ^ v688;
                                                                  v691 = (1029 * (v690 ^ 0xF1D) - __ROR4__(v690, 11)) ^ v689;
                                                                  v692 = (__ROL4__(v691, 2)
                                                                        + 3869 * __ROR4__(v691 + 1510006862, 9)) ^ v690;
                                                                  v693 = (v692 >> 14) ^ (42495 * (v692 ^ 0xF1D)) ^ v691;
                                                                  v1503 = (unsigned int)v647 ^ v693;
                                                                  v647 = (void *)v670;
                                                                  v694 = v662 ^ (8114 * __ROL4__(v693 ^ 0x4050F1D, 5)
                                                                               - (v693 >> 2));
                                                                  v662 = v668;
                                                                  v1510 = v694 ^ v692;
                                                                  *(v661 - 4) = v694 ^ v692;
                                                                  v1510 = __ROR4__(v1510, 8);
                                                                  *v661 = v1503;
                                                                  v661 += 8;
                                                                  v1503 = __ROR4__(v1503, 8);
                                                                  *(v661 - 13) = v1510;
                                                                  v1510 = __ROR4__(v1510, 8);
                                                                  *(v661 - 9) = v1503;
                                                                  v1503 = __ROR4__(v1503, 8);
                                                                  *(v661 - 14) = v1510;
                                                                  v1510 = __ROR4__(v1510, 8);
                                                                  *(v661 - 10) = v1503;
                                                                  v1503 = __ROR4__(v1503, 8);
                                                                  *(v661 - 15) = v1510;
                                                                  *(v661 - 11) = v1503;
                                                                  v651 = __ROR4__(v1510, 8);
                                                                  v652 = __ROR4__(v1503, 8);
                                                                  v1510 = v651;
                                                                  v1503 = v652;
                                                                  --v664;
                                                                }
                                                                while ( v664 );
                                                                LOBYTE(v647) = v1488;
                                                                v12 = -2147024882;
                                                                v642 = (int)v1485;
                                                                v645 = pcchLength;
                                                                v648 = (DirectUI *)v1491;
                                                              }
                                                              for ( n = 0LL; n < v645; ++n )
                                                                LOBYTE(v647) = *((_BYTE *)v648 + n) ^ (unsigned __int8)v647;
                                                              if ( (unsigned __int8)v647 == *(_QWORD *)((char *)j + v645) )
                                                              {
                                                                v696 = v1496;
                                                                v641 = v648;
                                                                v1576 = v648;
                                                                v648 = 0LL;
                                                                v1677 = v645;
                                                              }
                                                              else
                                                              {
                                                                v641 = v1576;
                                                                v696 = -1073425151;
                                                              }
                                                              v550 = 0LL;
                                                              if ( v648 )
                                                              {
                                                                DirectUI::HFree(v648, v647);
                                                                v641 = v1576;
                                                              }
                                                              if ( v696 >= 0 )
                                                              {
                                                                v1499 = v641;
                                                                v641 = 0LL;
                                                                v1576 = 0LL;
                                                                v1543 = v1677;
                                                                goto LABEL_962;
                                                              }
LABEL_961:
                                                              v642 = -1073741823;
LABEL_962:
                                                              if ( v641 )
                                                              {
                                                                v697 = GetProcessHeap();
                                                                HeapFree(v697, 0, v641);
                                                                v1576 = 0LL;
                                                              }
                                                              goto LABEL_964;
                                                            }
                                                            v652 = v657 >> (8 * (4 - v659)) << (8 * (4 - v659));
                                                          }
                                                          else
                                                          {
                                                            LODWORD(dwBytes) = -1;
                                                          }
                                                          v1503 = v652;
                                                          goto LABEL_946;
                                                        }
                                                        v641 = v1576;
                                                      }
                                                      v550 = 0LL;
                                                      goto LABEL_961;
                                                    }
                                                    v607 = 0;
                                                    if ( v1520 == (LPVOID)-4LL )
                                                    {
                                                      *(_DWORD *)v619 = 0;
                                                      v619[1] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)v619 = v608;
                                                      v620 = GetProcessHeap();
                                                      v621 = HeapAlloc(v620, 8u, v608);
                                                      if ( !v621 )
                                                      {
LABEL_889:
                                                        v607 = -1073741801;
                                                        v550 = 0LL;
                                                        goto LABEL_901;
                                                      }
                                                      v619[1] = v621;
                                                      memcpy_0(v621, (char *)v1520 + 4, v608);
                                                    }
                                                    v622 = (const void *)pcchLength;
                                                    if ( pcchLength )
                                                    {
                                                      *((_DWORD *)v619 + 4) = (_DWORD)v1485;
                                                      v623 = GetProcessHeap();
                                                      v624 = HeapAlloc(v623, 8u, v1491);
                                                      if ( !v624 )
                                                        goto LABEL_889;
                                                      v619[3] = v624;
                                                      v607 = 0;
                                                      memcpy_0(v624, v622, v1491);
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v619 + 4) = 0;
                                                      v619[3] = 0LL;
                                                    }
                                                    v625 = j;
                                                    if ( j )
                                                    {
                                                      *((_DWORD *)v619 + 8) = v616;
                                                      v626 = GetProcessHeap();
                                                      v627 = HeapAlloc(v626, 8u, v616);
                                                      if ( !v627 )
                                                        goto LABEL_889;
                                                      v619[5] = v627;
                                                      v607 = 0;
                                                      memcpy_0(v627, v625, v616);
                                                      v550 = 0LL;
                                                    }
                                                    else
                                                    {
                                                      v550 = 0LL;
                                                      *((_DWORD *)v619 + 8) = 0;
                                                      v619[5] = 0LL;
                                                    }
                                                    v572 = v619;
                                                    v619 = 0LL;
LABEL_901:
                                                    if ( v619 )
                                                    {
                                                      v628 = (void *)v619[1];
                                                      if ( v628 )
                                                      {
                                                        v629 = GetProcessHeap();
                                                        HeapFree(v629, 0, v628);
                                                        v619[1] = 0LL;
                                                      }
                                                      v630 = (void *)v619[3];
                                                      if ( v630 )
                                                      {
                                                        v631 = GetProcessHeap();
                                                        HeapFree(v631, 0, v630);
                                                        v619[3] = 0LL;
                                                      }
                                                      v550 = (void *)v619[5];
                                                      if ( v550 )
                                                      {
                                                        v632 = GetProcessHeap();
                                                        HeapFree(v632, 0, v550);
                                                        v550 = 0LL;
                                                        v619[5] = 0LL;
                                                      }
                                                      v633 = GetProcessHeap();
                                                      HeapFree(v633, 0, v619);
                                                    }
                                                    goto LABEL_909;
                                                  }
LABEL_867:
                                                  v607 = -1073741762;
LABEL_920:
                                                  v550 = 0LL;
                                                  goto LABEL_921;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                v607 = -1073741675;
                                goto LABEL_920;
                              }
                              v459 = -2147024809;
                            }
                          }
                        }
                      }
LABEL_813:
                      v550 = 0LL;
                      goto LABEL_814;
                    }
                  }
                }
                goto LABEL_662;
              }
            }
            goto LABEL_662;
          }
          v440 = *(int **)&v1519[4];
          v1489 = *(_QWORD *)&v1519[4];
          if ( v1518 )
          {
            while ( (int)RtlUIntAdd(4u, *v440, &v1485) >= 0 )
            {
              v1634 = (int)v1485;
              if ( (int)RtlULongLongAdd(v441, (unsigned int)v1485, &v1489) < 0 )
                break;
              v440 = (int *)v1489;
              if ( v442 + 1 >= v1518 )
                goto LABEL_667;
            }
            goto LABEL_662;
          }
LABEL_667:
          v443 = RtlULongLongAdd((unsigned __int64)v440, 4LL, &v1498);
          if ( v443 >= 0
            && (unsigned __int64)(v444 + 3) <= *(_QWORD *)&v1519[4] + (unsigned __int64)*(unsigned int *)v1519 )
          {
            v445 = v1498;
            *v444 = 8;
            *v445 = v1673;
            ++v1518;
            goto LABEL_671;
          }
LABEL_662:
          v36 = (unsigned int *)v39;
          v37 = (unsigned int *)v42;
          goto LABEL_1009;
        }
        v434 = *(int **)&v1519[4];
        v1489 = *(_QWORD *)&v1519[4];
        if ( v1518 )
        {
          while ( (int)RtlUIntAdd(4u, *v434, &v1485) >= 0 )
          {
            v1654 = (int)v1485;
            if ( (int)RtlULongLongAdd(v435, (unsigned int)v1485, &v1489) < 0 )
              break;
            v434 = (int *)v1489;
            if ( v436 + 1 >= v1518 )
              goto LABEL_652;
          }
          goto LABEL_662;
        }
LABEL_652:
        v437 = RtlULongLongAdd((unsigned __int64)v434, 4LL, &v1498);
        if ( v437 < 0
          || (unsigned __int64)v438 + v43 + 4 > *(_QWORD *)&v1519[4] + (unsigned __int64)*(unsigned int *)v1519 )
        {
          goto LABEL_662;
        }
        v439 = v1498;
        *v438 = v43;
        memcpy_0(v439, v42, v43);
        ++v1518;
      }
      else
      {
        v437 = -1073741811;
      }
      if ( v437 < 0 )
        goto LABEL_662;
      goto LABEL_657;
    }
    memcpy_0(v18, v1735, v1679);
    v19 = v1679;
    v1487 = (unsigned int *)v18;
    v1667 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v20 = RtlUIntAdd(4u, 4, &v1485);
    v21 = v1530;
    v11 = v20;
    if ( v20 >= 0 )
      v21 = (int)v1485;
    v1530 = v21;
    if ( v20 < 0 )
      goto LABEL_40;
    v22 = RtlUIntAdd(0, v21, &dwBytes);
    v11 = v22 | 0x10000000;
    if ( v22 < 0 )
      goto LABEL_40;
    v11 = RtlUIntAdd(4u, v16, &v1485);
    if ( v11 >= 0 )
      v23 = (int)v1485;
    v1530 = v23;
    if ( v11 < 0 )
      goto LABEL_40;
    v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
    v11 = v24 | 0x10000000;
    if ( v24 < 0 )
      goto LABEL_40;
    v11 = RtlUIntAdd(4u, v19, &v1485);
    if ( v11 >= 0 )
      v25 = (int)v1485;
    v1530 = v25;
    if ( v11 < 0 )
      goto LABEL_40;
    v26 = RtlUIntAdd(dwBytes, v25, &dwBytes);
    v11 = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_40;
    v11 = RtlUIntAdd(4u, 8, &v1485);
    if ( v11 >= 0 )
      v27 = (int)v1485;
    v1530 = v27;
    if ( v11 < 0 )
      goto LABEL_40;
    v28 = RtlUIntAdd(dwBytes, v27, &dwBytes);
    v11 = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_40;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v29, &pcchLength) < 0 )
    {
LABEL_39:
      v11 = -1073741762;
      goto LABEL_40;
    }
    v11 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v1485);
    if ( v11 >= 0 )
      v59 = (int)v1485;
    v1530 = v59;
    if ( v11 < 0 )
      goto LABEL_40;
    v60 = RtlUIntAdd(dwBytes, v59, &dwBytes);
    v11 = v60 | 0x10000000;
    if ( v60 < 0 )
      goto LABEL_40;
    v11 = RtlUIntAdd(4u, 4, &v1485);
    if ( v11 >= 0 )
      v61 = (int)v1485;
    v1530 = v61;
    if ( v11 < 0 )
      goto LABEL_40;
    v62 = RtlUIntAdd(dwBytes, v61, &dwBytes);
    v11 = v62 | 0x10000000;
    if ( v62 < 0 )
      goto LABEL_40;
    v11 = RtlUIntAdd(4u, 4, &v1485);
    if ( v11 >= 0 )
      v63 = (int)v1485;
    v1530 = v63;
    if ( v11 < 0 )
      goto LABEL_40;
    v64 = RtlUIntAdd(dwBytes, v63, &dwBytes);
    v11 = v64 | 0x10000000;
    if ( v64 < 0 )
      goto LABEL_40;
    *(_DWORD *)lpMem = dwBytes;
    v65 = dwBytes;
    v66 = GetProcessHeap();
    v68 = HeapAlloc(v66, 8u, v65);
    if ( !v68 )
    {
      v11 = -1073741801;
      goto LABEL_40;
    }
    *(_QWORD *)&lpMem[4] = v68;
    v1494 = 0;
    v1598 = 0;
    if ( &v1598 )
    {
      v11 = RtlULongLongAdd((unsigned __int64)v68, 4LL, &v1498);
      if ( v11 < 0 )
        goto LABEL_40;
      if ( v69 + 2 > (_DWORD *)((char *)v69 + *(unsigned int *)lpMem) )
      {
LABEL_83:
        v11 = -1073741789;
        goto LABEL_40;
      }
      v70 = v1498;
      *v69 = v67;
      *v70 = v1598;
      ++v1494;
    }
    else
    {
      v11 = -1073741811;
    }
    if ( v11 < 0 )
      goto LABEL_40;
    if ( (_DWORD)v16 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v71 = RtlUIntAdd(4u, v16, &v1485);
        v72 = v1558;
        v11 = v71;
        if ( v71 >= 0 )
          v72 = (int)v1485;
        v1558 = v72;
        if ( v71 < 0 )
          goto LABEL_40;
        v11 = RtlUIntAdd(*(unsigned int *)lpMem, v72, lpMem);
        if ( v11 < 0 )
          goto LABEL_40;
        ++v1494;
        goto LABEL_105;
      }
      v73 = *(int **)&lpMem[4];
      v1491 = *(_QWORD *)&lpMem[4];
      if ( v1494 )
      {
        do
        {
          v11 = RtlUIntAdd(4u, *v73, &v1485);
          if ( v11 >= 0 )
            v75 = (unsigned int)v1485;
          v1558 = v75;
          if ( v11 < 0 )
            goto LABEL_40;
          v11 = RtlULongLongAdd(v74, v75, &v1491);
          if ( v11 < 0 )
            goto LABEL_40;
          v73 = (int *)v1491;
        }
        while ( v76 + 1 < v1494 );
      }
      v11 = RtlULongLongAdd((unsigned __int64)v73, 4LL, &v1498);
      if ( v11 < 0 )
        goto LABEL_40;
      if ( (unsigned __int64)v77 + v16 + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_83;
      v78 = v1498;
      *v77 = v16;
      memcpy_0(v78, v15, v16);
      ++v1494;
    }
    else
    {
      v11 = -1073741811;
    }
    if ( v11 < 0 )
      goto LABEL_40;
LABEL_105:
    if ( v19 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v79 = RtlUIntAdd(4u, v19, &v1485);
        v80 = v1560;
        v11 = v79;
        if ( v79 >= 0 )
          v80 = (int)v1485;
        v1560 = v80;
        if ( v79 < 0 )
          goto LABEL_40;
        v11 = RtlUIntAdd(*(unsigned int *)lpMem, v80, lpMem);
        if ( v11 < 0 )
          goto LABEL_40;
        ++v1494;
        goto LABEL_123;
      }
      v81 = *(int **)&lpMem[4];
      v1491 = *(_QWORD *)&lpMem[4];
      if ( v1494 )
      {
        do
        {
          v82 = RtlUIntAdd(4u, *v81, &v1485);
          v11 = v82;
          if ( v82 >= 0 )
            v84 = (unsigned int)v1485;
          v1560 = v84;
          if ( v82 < 0 )
            goto LABEL_40;
          v11 = RtlULongLongAdd(v83, v84, &v1491);
          if ( v11 < 0 )
            goto LABEL_40;
          v81 = (int *)v1491;
        }
        while ( v85 + 1 < v1494 );
      }
      v11 = RtlULongLongAdd((unsigned __int64)v81, 4LL, &v1498);
      if ( v11 < 0 )
        goto LABEL_40;
      if ( (unsigned __int64)v86 + v19 + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_83;
      v87 = v1498;
      *v86 = v19;
      memcpy_0(v87, v18, v19);
      ++v1494;
    }
    else
    {
      v11 = -1073741811;
    }
    if ( v11 < 0 )
      goto LABEL_40;
LABEL_123:
    v1661 = v1667;
    if ( &v1661 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v88 = RtlUIntAdd(4u, 8, &v1485);
        v89 = v1562;
        v11 = v88;
        if ( v88 >= 0 )
          v89 = (int)v1485;
        v1562 = v89;
        if ( v88 < 0 )
          goto LABEL_40;
        v11 = RtlUIntAdd(*(unsigned int *)lpMem, v89, lpMem);
        if ( v11 < 0 )
          goto LABEL_40;
        ++v1494;
        goto LABEL_141;
      }
      v90 = *(int **)&lpMem[4];
      v1491 = *(_QWORD *)&lpMem[4];
      if ( v1494 )
      {
        do
        {
          v91 = RtlUIntAdd(4u, *v90, &v1485);
          v11 = v91;
          if ( v91 >= 0 )
            v93 = (unsigned int)v1485;
          v1562 = v93;
          if ( v91 < 0 )
            goto LABEL_40;
          v11 = RtlULongLongAdd(v92, v93, &v1491);
          if ( v11 < 0 )
            goto LABEL_40;
          v90 = (int *)v1491;
        }
        while ( v94 + 1 < v1494 );
      }
      v11 = RtlULongLongAdd((unsigned __int64)v90, 4LL, &v1498);
      if ( v11 < 0 )
        goto LABEL_40;
      if ( (unsigned __int64)(v95 + 3) > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_83;
      v96 = v1498;
      *v95 = 8;
      *v96 = v1661;
      ++v1494;
    }
    else
    {
      v11 = -1073741811;
    }
    if ( v11 < 0 )
      goto LABEL_40;
LABEL_141:
    if ( StringCchLengthW(L"feclient-EfsEnabled", v67, &v1491) < 0 )
      goto LABEL_39;
    v11 = RtlULongLongAdd(v1491, 1LL, &v1491);
    if ( v11 < 0 )
      goto LABEL_40;
    if ( 2 * (_DWORD)v1491 )
    {
      if ( *(_QWORD *)&lpMem[4] )
      {
        v99 = 0;
        v100 = *(int **)&lpMem[4];
        v1491 = *(_QWORD *)&lpMem[4];
        if ( v1494 )
        {
          do
          {
            v101 = RtlUIntAdd(4u, *v100, &v1485);
            v11 = v101;
            if ( v101 >= 0 )
              v103 = (unsigned int)v1485;
            v1564 = v103;
            if ( v101 < 0 )
              goto LABEL_40;
            v11 = RtlULongLongAdd(v102, v103, &v1491);
            if ( v11 < 0 )
              goto LABEL_40;
            v100 = (int *)v1491;
          }
          while ( ++v99 < v1494 );
        }
        v11 = RtlULongLongAdd((unsigned __int64)v100, 4LL, &v1498);
        if ( v11 < 0 )
          goto LABEL_40;
        if ( (unsigned __int64)v104 + v105 + 4 <= *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        {
          v106 = v1498;
          *v104 = v105;
          memcpy_0(v106, L"feclient-EfsEnabled", (unsigned int)v105);
          ++v1494;
        }
        else
        {
          v11 = -1073741789;
        }
      }
      else
      {
        v97 = RtlUIntAdd(4u, 2 * (int)v1491, &v1485);
        v98 = v1564;
        v11 = v97;
        if ( v97 >= 0 )
          v98 = (int)v1485;
        v1564 = v98;
        if ( v97 < 0 )
          goto LABEL_40;
        v11 = RtlUIntAdd(*(unsigned int *)lpMem, v98, lpMem);
        if ( v11 < 0 )
          goto LABEL_40;
        ++v1494;
        v11 = 0;
      }
    }
    else
    {
      v11 = -1073741811;
    }
    if ( v11 < 0 )
      goto LABEL_40;
    v1585 = v1553;
    if ( &v1585 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v107 = RtlUIntAdd(4u, 4, &v1485);
        v108 = v1566;
        v11 = v107;
        if ( v107 >= 0 )
          v108 = (int)v1485;
        v1566 = v108;
        if ( v107 < 0 )
          goto LABEL_40;
        v11 = RtlUIntAdd(*(unsigned int *)lpMem, v108, lpMem);
        if ( v11 < 0 )
          goto LABEL_40;
        ++v1494;
LABEL_180:
        v1595 = 4;
        if ( !&v1595 )
        {
          v11 = -1073741811;
LABEL_197:
          if ( v11 < 0 )
            goto LABEL_40;
LABEL_198:
          v127 = RtlUIntAdd(4u, 4, &v1485);
          v129 = v1534;
          v11 = v127;
          if ( v127 >= 0 )
            v129 = (int)v1485;
          v1534 = v129;
          if ( v127 < 0 )
            goto LABEL_223;
          LODWORD(dwBytes) = v129;
          v130 = RtlUIntAdd(v128, v128 + 4, &v1485);
          v132 = v131;
          v11 = v130;
          if ( v130 >= 0 )
            v132 = (int)v1485;
          v1534 = v132;
          if ( v130 < 0 )
            goto LABEL_223;
          v11 = RtlUIntAdd(v131, v132, &dwBytes);
          if ( v11 < 0 )
            goto LABEL_223;
          v133 = RtlUIntAdd(4u, 4, &v1485);
          v11 = v133;
          if ( v133 >= 0 )
            v134 = (int)v1485;
          v1534 = v134;
          if ( v133 < 0 )
            goto LABEL_223;
          v11 = RtlUIntAdd(dwBytes, v134, &dwBytes);
          if ( v11 < 0 )
            goto LABEL_223;
          v135 = RtlUIntAdd(4u, 4, &v1485);
          v11 = v135;
          if ( v135 >= 0 )
            v136 = (int)v1485;
          v1534 = v136;
          if ( v135 < 0 )
            goto LABEL_223;
          v11 = RtlUIntAdd(dwBytes, v136, &dwBytes);
          if ( v11 < 0 )
            goto LABEL_223;
          v137 = RtlUIntAdd(4u, 4, &v1485);
          v11 = v137;
          if ( v137 >= 0 )
            v138 = (int)v1485;
          v1534 = v138;
          if ( v137 < 0 )
            goto LABEL_223;
          v11 = RtlUIntAdd(dwBytes, v138, &dwBytes);
          if ( v11 < 0 )
            goto LABEL_223;
          v139 = RtlUIntAdd(4u, 4, &v1485);
          v11 = v139;
          if ( v139 >= 0 )
            v140 = (int)v1485;
          v1534 = v140;
          if ( v139 < 0 )
          {
LABEL_223:
            v141 = v1548;
          }
          else
          {
            v11 = RtlUIntAdd(dwBytes, v140, &dwBytes);
            v141 = v1548;
            if ( v11 >= 0 )
              v141 = dwBytes;
          }
          LODWORD(v1485) = v141;
          if ( v11 < 0 )
            goto LABEL_40;
          v142 = 0LL;
          v1520 = 0LL;
          v143 = 0LL;
          v144 = 0LL;
          v1613 = 0LL;
          v145 = 0;
          v1491 = 0LL;
          v1496 = 0;
          v1521 = 0LL;
          v1525 = 0;
          v1529 = 0LL;
          v1489 = 0LL;
          v1538 = 0;
          v1663 = __rdtsc();
          v1537 = 8;
          v146 = RtlUIntAdd(8u, *(int *)lpMem, &v1537);
          if ( v146 >= 0 )
          {
            v147 = (v1537 + 7) & 0xFFFFFFF8;
            if ( v147 >= v1537 )
            {
              v1537 = (v1537 + 7) & 0xFFFFFFF8;
              v148 = v147;
              v149 = GetProcessHeap();
              v150 = HeapAlloc(v149, 8u, v148);
              if ( v150 )
              {
                *v150 = v1494;
                j = v150;
                v146 = RtlULongLongAdd((unsigned __int64)v150, 4LL, &j);
                if ( v146 >= 0 )
                {
                  v152 = j;
                  *(_DWORD *)j = *(_DWORD *)lpMem;
                  v146 = RtlULongLongAdd((unsigned __int64)v152, v151, &j);
                  if ( v146 >= 0 )
                  {
                    *(_QWORD *)((char *)v150 + v1537 - 8) = v1663;
                    memcpy_0(j, *(const void **)&lpMem[4], *(unsigned int *)lpMem);
                    v143 = v1537;
                    v1520 = v150;
                    v150 = 0LL;
                  }
                }
                if ( v150 )
                {
                  v153 = GetProcessHeap();
                  HeapFree(v153, 0, v150);
                }
                v142 = (unsigned __int8 *)v1520;
              }
              else
              {
                v146 = -1073741801;
                v142 = 0LL;
              }
            }
            else
            {
              v146 = -1073741675;
            }
          }
          v11 = v146 | 0x10000000;
          if ( v11 >= 0 )
          {
            v1723 = 0LL;
            v154 = 0LL;
            v1683 = 0LL;
            v1718 = 0LL;
            v1680 = 0LL;
            v1621 = 0LL;
            v1740 = 0LL;
            pcchLength = 0LL;
            if ( v142 )
            {
              j = (void *)v143;
              if ( v143 && (v156 = DirectUI::HAlloc((DirectUI *)(v143 + 8)), (v1497 = (size_t)v156) != 0) )
              {
                v157 = 0;
                for ( ii = 0LL; ii < v143; ++ii )
                  v157 ^= v142[ii];
                v159 = -1;
                v1514 = 0;
                v1506 = -1;
                LODWORD(dwBytes) = 0;
                v160 = v142;
                LODWORD(v1490) = 0;
                v161 = v156;
                v162 = 0;
                v163 = v143 & 7;
                if ( (v143 & 7) != 0 )
                {
                  LODWORD(dwBytes) = 0;
                  v164 = 0;
                  LODWORD(v1490) = 0;
                  v165 = 56;
                  do
                  {
                    v166 = *v160;
                    if ( v162 >= 4 )
                      v164 |= v166 << v165;
                    else
                      v145 |= v166 << (v165 - 32);
                    ++v160;
                    ++v162;
                    v165 -= 8;
                  }
                  while ( v162 < v163 );
                  LODWORD(v1490) = v145;
                  v167 = 0;
                  LODWORD(dwBytes) = v164;
                  v168 = v164 ^ 0x90DDC3B0;
                  v162 = v145 ^ 0xE0E72D5C;
                  v1506 = v168;
                  v1514 = v145 ^ 0xE0E72D5C;
                  if ( (v143 & 7) != 0 )
                  {
                    do
                    {
                      if ( v167 >= 4 )
                      {
                        v168 = __ROL4__(v168, 8);
                        *v161 = v168;
                      }
                      else
                      {
                        v162 = __ROL4__(v162, 8);
                        *v161 = v162;
                      }
                      ++v161;
                      ++v167;
                    }
                    while ( v167 < v163 );
                    v162 = v1514;
                    v168 = v1506;
                  }
                  v169 = v163 - 4;
                  if ( v163 - 4 <= 0 )
                  {
                    v1506 = 0;
                    v159 = 0;
                    if ( v169 < 0 )
                    {
                      v162 = (unsigned int)v162 >> (-8 * v169) << (-8 * v169);
                      v1514 = v162;
                    }
                  }
                  else
                  {
                    v159 = v168 >> (8 * (4 - v169)) << (8 * (4 - v169));
                    v1506 = v159;
                  }
                }
                v170 = v143 >> 3;
                if ( v143 >> 3 )
                {
                  v171 = dwBytes;
                  v172 = v161 + 7;
                  v173 = v1490;
                  v174 = v160 + 2;
                  do
                  {
                    v175 = *(v174 - 1) | (*(v174 - 2) << 8);
                    v176 = v174[2] << 8;
                    v177 = *v174;
                    v174 += 8;
                    v178 = *(v174 - 7) | ((v177 | (v175 << 8)) << 8);
                    v179 = *(v174 - 3) | ((*(v174 - 4) | ((*(v174 - 5) | v176) << 8)) << 8);
                    v180 = v179 ^ v159;
                    v181 = v178 ^ (__ROR4__(v180, 5) + 18333 * __ROL4__(-1972736996 - v180, 11)) ^ v162;
                    v182 = (47098 * (v181 ^ 0x479D)) ^ __ROR4__(v181, 1) ^ v180;
                    v183 = __ROR4__(v182, 1) ^ (27676 * __ROL4__(v182 ^ 0x8A6A, 2)) ^ v181;
                    v184 = (35434 * __ROL4__(v183 ^ 0xB7FA479D, 5) - (v183 >> 8)) ^ v182;
                    v185 = (v184 >> 1) ^ (18333 * (v184 ^ 0x8A6A)) ^ v183;
                    v186 = (v185 >> 2) ^ (47098 * __ROL4__(v185 - 18333, 5)) ^ v184;
                    v187 = (__ROL4__(v186, 14) + 27676 * __ROL4__(v186 ^ 0xB7FA, 1)) ^ v185;
                    v188 = v186 ^ (v187 - 35434) ^ 0xB7FA479D;
                    v189 = (47098 * (__ROR4__(v188, 8) - 18333)) ^ v187;
                    v190 = v189 ^ v188 ^ 0x3D902B81;
                    v191 = __ROR4__(v190, 9) ^ (27676 * __ROR4__(-1208334435 - v190, 4)) ^ v189;
                    v192 = ((v191 >> 13) + 35434 * __ROL4__(v191 ^ 0x479D, 6)) ^ v190;
                    v193 = (v192 >> 15) ^ (18333 * __ROL4__(v192 - 27676, 3)) ^ (v192 + 1972718663) ^ v191;
                    v194 = (47098 * (v193 - 27676) - (v193 >> 13)) ^ v192;
                    v195 = __ROR4__(v194, 11) ^ (27676 * __ROR4__(-1208334435 - v194, 9)) ^ v193;
                    v196 = (v195 + 1208299001) ^ v194;
                    v197 = (18333 * (v196 ^ 0xB7FA) - __ROR4__(v196, 7)) ^ v195;
                    v198 = (47098 * __ROL4__(v197 ^ 0x8A6A, 4) - __ROR4__(v197, 16)) ^ v196;
                    v199 = (__ROR4__(v198, 4) + 27676 * __ROR4__(-1208334435 - v198, 10)) ^ v197;
                    v200 = __ROR4__(v199, 9) ^ (35434 * __ROR4__(v199 + 1208334435, 4)) ^ v198;
                    v201 = (18333 * __ROL4__(v200 ^ 0x8A6A6C1C, 8) - __ROL4__(v200, 2)) ^ v199;
                    v202 = (47098 * __ROR4__(-1972736996 - v201, 11) - __ROR4__(v201, 12)) ^ v200;
                    v203 = (v202 >> 8) ^ (27676 * (v202 ^ 0xB7FA)) ^ v201;
                    v1514 = v173 ^ v203;
                    v173 = v178;
                    v1506 = v171 ^ v203 ^ v202 ^ 0x3D902B81;
                    v171 = v179;
                    *(v172 - 4) = v1514;
                    v1514 = __ROR4__(v1514, 8);
                    *v172 = v1506;
                    v172 += 8;
                    v1506 = __ROR4__(v1506, 8);
                    *(v172 - 13) = v1514;
                    v1514 = __ROR4__(v1514, 8);
                    *(v172 - 9) = v1506;
                    v1506 = __ROR4__(v1506, 8);
                    *(v172 - 14) = v1514;
                    v1514 = __ROR4__(v1514, 8);
                    *(v172 - 10) = v1506;
                    v1506 = __ROR4__(v1506, 8);
                    *(v172 - 15) = v1514;
                    *(v172 - 11) = v1506;
                    v162 = __ROR4__(v1514, 8);
                    v159 = __ROR4__(v1506, 8);
                    v1514 = v162;
                    v1506 = v159;
                    --v170;
                  }
                  while ( v170 );
                  v154 = (_QWORD *)pcchLength;
                  v12 = -2147024882;
                  v143 = (unsigned __int64)j;
                  v156 = (_BYTE *)v1497;
                }
                v204 = v143 + 8;
                *(_QWORD *)&v156[v143] = v157;
                v1621 = v156;
                v1740 = (char *)(v143 + 8);
                v1723 = &qword_180708968;
                v1683 = 8LL;
                v1680 = 160LL;
                v1718 = xmmword_1807088C0;
                v205 = GetProcessHeap();
                v206 = HeapAlloc(v205, 8u, 0x30uLL);
                if ( v206 )
                {
                  *(_DWORD *)v206 = v204;
                  v207 = GetProcessHeap();
                  v208 = HeapAlloc(v207, 8u, v204);
                  if ( !v208 )
                    goto LABEL_266;
                  v206[1] = v208;
                  memcpy_0(v208, v156, v204);
                  *((_DWORD *)v206 + 4) = 160;
                  v209 = GetProcessHeap();
                  v210 = HeapAlloc(v209, 8u, 0xA0uLL);
                  if ( !v210 )
                    goto LABEL_266;
                  v206[3] = v210;
                  *v210 = xmmword_1807088C0[0];
                  v210[1] = xmmword_1807088C0[1];
                  v210[2] = xmmword_1807088C0[2];
                  v210[3] = xmmword_1807088C0[3];
                  v210[4] = xmmword_1807088C0[4];
                  v210[5] = xmmword_1807088C0[5];
                  v210[6] = xmmword_1807088C0[6];
                  v210[7] = xmmword_1807088C0[7];
                  v210[8] = xmmword_1807088C0[8];
                  v210[9] = xmmword_1807088C0[9];
                  *((_DWORD *)v206 + 8) = 8;
                  v211 = GetProcessHeap();
                  v212 = HeapAlloc(v211, 8u, 8uLL);
                  if ( v212 )
                  {
                    v206[5] = v212;
                    v154 = v206;
                    *v212 = qword_180708968;
                    v155 = 0;
                    v206 = 0LL;
                  }
                  else
                  {
LABEL_266:
                    v155 = -1073741801;
                  }
                  if ( v206 )
                  {
                    v213 = (void *)v206[1];
                    if ( v213 )
                    {
                      v214 = GetProcessHeap();
                      HeapFree(v214, 0, v213);
                      v206[1] = 0LL;
                    }
                    v215 = (void *)v206[3];
                    if ( v215 )
                    {
                      v216 = GetProcessHeap();
                      HeapFree(v216, 0, v215);
                      v206[3] = 0LL;
                    }
                    v217 = (void *)v206[5];
                    if ( v217 )
                    {
                      v218 = GetProcessHeap();
                      HeapFree(v218, 0, v217);
                      v206[5] = 0LL;
                    }
                    v219 = GetProcessHeap();
                    HeapFree(v219, 0, v206);
                  }
                }
                else
                {
                  v155 = -1073741801;
                }
                v145 = v1496;
                if ( v155 >= 0 )
                {
                  v1613 = v154;
                  v154 = 0LL;
                }
              }
              else
              {
                v155 = -1073741823;
              }
              v220 = v1621;
              if ( v1621 )
              {
                v221 = GetProcessHeap();
                HeapFree(v221, 0, v220);
                v1621 = 0LL;
              }
              if ( v154 )
              {
                v222 = (void *)v154[1];
                if ( v222 )
                {
                  v223 = GetProcessHeap();
                  HeapFree(v223, 0, v222);
                  v154[1] = 0LL;
                }
                v224 = (void *)v154[3];
                if ( v224 )
                {
                  v225 = GetProcessHeap();
                  HeapFree(v225, 0, v224);
                  v154[3] = 0LL;
                }
                v226 = (void *)v154[5];
                if ( v226 )
                {
                  v227 = GetProcessHeap();
                  HeapFree(v227, 0, v226);
                  v154[5] = 0LL;
                }
                v228 = GetProcessHeap();
                HeapFree(v228, 0, v154);
              }
              v144 = v1491;
            }
            else
            {
              v155 = -1073741811;
            }
            v11 = v155 | 0x10000000;
            if ( v11 >= 0 )
            {
              v229 = (const void **)v1613;
              LODWORD(dwBytes) = 4;
              v230 = RtlUIntAdd(4u, *(_DWORD *)v1613, &dwBytes);
              if ( v230 < 0
                || (v230 = RtlUIntAdd(dwBytes, 4, &dwBytes), v230 < 0)
                || (v230 = RtlUIntAdd(dwBytes, *((_DWORD *)v229 + 4), &dwBytes), v230 < 0)
                || (v230 = RtlUIntAdd(dwBytes, 4, &dwBytes), v230 < 0) )
              {
                v231 = v1572;
              }
              else
              {
                v230 = RtlUIntAdd(dwBytes, *((_DWORD *)v229 + 8), &dwBytes);
                v231 = v1572;
                if ( v230 >= 0 )
                  v231 = dwBytes;
                v1572 = v231;
              }
              if ( v230 >= 0 )
              {
                v232 = v231;
                v233 = GetProcessHeap();
                v234 = HeapAlloc(v233, 8u, v232);
                if ( v234 )
                {
                  *v234 = *(_DWORD *)v229;
                  j = v234;
                  v230 = RtlULongLongAdd((unsigned __int64)v234, 4LL, &j);
                  if ( v230 >= 0 )
                  {
                    memcpy_0(j, v229[1], *(unsigned int *)v229);
                    v230 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v229, &j);
                    if ( v230 >= 0 )
                    {
                      v235 = j;
                      *(_DWORD *)j = *((_DWORD *)v229 + 4);
                      v230 = RtlULongLongAdd((unsigned __int64)v235, 4LL, &j);
                      if ( v230 >= 0 )
                      {
                        memcpy_0(j, v229[3], *((unsigned int *)v229 + 4));
                        v230 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v229 + 4), &j);
                        if ( v230 >= 0 )
                        {
                          v236 = j;
                          *(_DWORD *)j = *((_DWORD *)v229 + 8);
                          v230 = RtlULongLongAdd((unsigned __int64)v236, 4LL, &j);
                          if ( v230 >= 0 )
                          {
                            memcpy_0(j, v229[5], *((unsigned int *)v229 + 8));
                            v230 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v229 + 8), &j);
                            if ( v230 >= 0 )
                            {
                              v145 = v1572;
                              v144 = (size_t)v234;
                              v1491 = (size_t)v234;
                              v234 = 0LL;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v234 )
                  {
                    v237 = GetProcessHeap();
                    HeapFree(v237, 0, v234);
                  }
                }
                else
                {
                  v230 = -1073741801;
                }
              }
              v11 = v230 | 0x10000000;
              if ( v11 >= 0 )
              {
                v1732 = 0LL;
                v1619 = 0;
                v1687 = 0LL;
                v1622 = 0;
                v1555 = 8;
                v238 = RtlUIntAdd(8u, (int)v1485, &v1555);
                v11 = v238 | 0x10000000;
                if ( v238 >= 0 )
                {
                  v240 = (v1555 + 7) & 0xFFFFFFF8;
                  if ( v240 >= v1555 )
                  {
                    v1586 = (v1555 + 7) & 0xFFFFFFF8;
                    v241 = RtlUIntAdd(v240, v239, &v1586);
                    v242 = v1587;
                    v11 = v241;
                    if ( v241 >= 0 )
                      v242 = v1586;
                    v1587 = v242;
                  }
                  else
                  {
                    v11 = -1073741675;
                  }
                  if ( v11 < 0 )
                    goto LABEL_505;
                  if ( *(_QWORD *)&lpMem[4] && v1494 > 1 )
                  {
                    v243 = *(unsigned int **)&lpMem[4];
                    j = *(void **)&lpMem[4];
                    do
                    {
                      v244 = *v243;
                      v11 = RtlULongLongAdd((unsigned __int64)v243, 4LL, &j);
                      if ( v11 < 0 )
                        goto LABEL_352;
                      v11 = RtlULongLongAdd((unsigned __int64)j, v244, &j);
                      if ( v11 < 0 )
                        goto LABEL_352;
                      v243 = (unsigned int *)j;
                    }
                    while ( v245 == -1 );
                    v11 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                    if ( v11 >= 0 )
                    {
                      v247 = j;
                      v1619 = v246;
                      if ( !v246 )
                        v247 = 0LL;
                      v1732 = v247;
                      if ( v1494 > 2 )
                      {
                        v248 = *(unsigned int **)&lpMem[4];
                        j = *(void **)&lpMem[4];
                        do
                        {
                          v249 = *v248;
                          v11 = RtlULongLongAdd((unsigned __int64)v248, 4LL, &j);
                          if ( v11 < 0 )
                            goto LABEL_352;
                          v11 = RtlULongLongAdd((unsigned __int64)j, v249, &j);
                          if ( v11 < 0 )
                            goto LABEL_352;
                          v248 = (unsigned int *)j;
                        }
                        while ( (unsigned int)(v250 + 1) < 2 );
                        v11 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                        if ( v11 >= 0 )
                        {
                          v253 = j;
                          v254 = v252;
                          v1622 = v252;
                          if ( !v252 )
                            v253 = 0LL;
                          v1687 = v253;
                          LODWORD(dwBytes) = 4;
                          v11 = RtlUIntAdd(4u, v251, &dwBytes);
                          if ( v11 < 0
                            || (v11 = RtlUIntAdd(dwBytes, 4, &dwBytes), v11 < 0)
                            || (v11 = RtlUIntAdd(dwBytes, v255, &dwBytes), v11 < 0)
                            || (v11 = RtlUIntAdd(dwBytes, 4, &dwBytes), v11 < 0) )
                          {
                            v256 = v1588;
                          }
                          else
                          {
                            v11 = RtlUIntAdd(dwBytes, v254, &dwBytes);
                            v256 = v1588;
                            if ( v11 >= 0 )
                              v256 = dwBytes;
                            v1588 = v256;
                          }
                          if ( v11 >= 0 )
                          {
                            if ( v256 > 0x400000 )
                            {
                              v11 = -2147418113;
                              goto LABEL_505;
                            }
                            v1525 = v256;
                          }
                        }
                      }
                      else
                      {
                        v11 = -1073741811;
                      }
                    }
                  }
                  else
                  {
                    v11 = -1073741811;
                  }
                }
LABEL_352:
                if ( v11 >= 0 )
                {
                  v257 = v1525;
                  v258 = 0;
                  v259 = GetProcessHeap();
                  v260 = (unsigned int *)HeapAlloc(v259, 8u, v257);
                  if ( v260 )
                  {
                    v261 = v260;
                    v1521 = v260;
                  }
                  else
                  {
                    v258 = -1073741801;
                    v261 = 0LL;
                  }
                  v11 = v258 | 0x10000000;
                  if ( v11 >= 0 )
                  {
                    if ( !v144 || !v261 )
                    {
                      v11 = -2147024809;
                      goto LABEL_505;
                    }
                    v1750 = v1525;
                    v1748[0] = v144;
                    v1749 = v145;
                    v1748[1] = v261;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (v262 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v265 = ((__int64 (__fastcall *)(__int64, _QWORD *))v262)(134LL, v1748);
                      v264 = v1525;
                      v11 = v265 | 0x10000000;
                      if ( v265 >= 0 )
                        v264 = v1750;
                      v1525 = v264;
                    }
                    else
                    {
                      v11 = GetLastError();
                      v263 = v11 < 0;
                      if ( v11 > 0 )
                      {
                        v11 = (unsigned __int16)v11 | 0x80070000;
                        v263 = v11 < 0;
                      }
                      v264 = v1525;
                      if ( !v263 )
                        v11 = -2147467259;
                    }
                    if ( v11 == -805306333 )
                    {
                      v11 = -2147024774;
                      goto LABEL_505;
                    }
                    if ( v11 >= 0 )
                    {
                      v266 = 0LL;
                      if ( v264 < 4 )
                      {
                        v267 = -1073741762;
                        goto LABEL_378;
                      }
                      v268 = *v261;
                      v269 = v261 + 1;
                      if ( v261 + 1 < v261 )
                      {
                        v267 = -1073741675;
                        goto LABEL_378;
                      }
                      if ( v264 - 4 < (unsigned int)v268 )
                      {
LABEL_377:
                        v267 = -1073741762;
                        goto LABEL_378;
                      }
                      v271 = (unsigned int *)((char *)v269 + v268);
                      if ( (unsigned int *)((char *)v269 + v268) < v269 || (unsigned int)v268 >= 0xFFFFFFFC )
                        goto LABEL_430;
                      if ( v264 - ((_DWORD)v268 + 4) < 4 )
                        goto LABEL_377;
                      v272 = *v271;
                      v273 = v271 + 1;
                      pcchLength = (size_t)(v271 + 1);
                      if ( v271 + 1 < v271 )
                        goto LABEL_430;
                      v274 = v268 + 8;
                      if ( (int)v268 + 8 < (unsigned int)(v268 + 4) )
                        goto LABEL_430;
                      if ( v264 - v274 < (unsigned int)v272 )
                        goto LABEL_377;
                      v275 = (unsigned int *)((char *)v273 + v272);
                      if ( (unsigned int *)((char *)v273 + v272) < v273 )
                        goto LABEL_430;
                      v276 = v272 + v274;
                      if ( (unsigned int)v272 + v274 < v274 )
                        goto LABEL_430;
                      if ( v264 - v276 < 4 )
                        goto LABEL_377;
                      v277 = *v275;
                      v1485 = v275 + 1;
                      if ( v275 + 1 < v275 )
                        goto LABEL_430;
                      v278 = v276 + 4;
                      if ( v276 + 4 < v276 )
                        goto LABEL_430;
                      if ( v264 - v278 < (unsigned int)v277 )
                        goto LABEL_377;
                      if ( (unsigned int)v277 + v278 < v278 )
                      {
LABEL_430:
                        v267 = -1073741675;
                        goto LABEL_378;
                      }
                      if ( v264 != (_DWORD)v277 + v278 || (unsigned int)(v268 + v277 + v272) + 12LL != v264 )
                        goto LABEL_377;
                      v279 = GetProcessHeap();
                      v280 = HeapAlloc(v279, 8u, 0x30uLL);
                      if ( !v280 )
                      {
                        v267 = -1073741801;
LABEL_420:
                        if ( v267 >= 0 )
                        {
                          v1529 = v266;
                          v266 = 0LL;
                        }
                        if ( v266 )
                        {
                          v296 = (void *)v266[1];
                          if ( v296 )
                          {
                            v297 = GetProcessHeap();
                            HeapFree(v297, 0, v296);
                            v266[1] = 0LL;
                          }
                          v298 = (void *)v266[3];
                          if ( v298 )
                          {
                            v299 = GetProcessHeap();
                            HeapFree(v299, 0, v298);
                            v266[3] = 0LL;
                          }
                          v300 = (void *)v266[5];
                          if ( v300 )
                          {
                            v301 = GetProcessHeap();
                            HeapFree(v301, 0, v300);
                            v266[5] = 0LL;
                          }
                          v302 = GetProcessHeap();
                          HeapFree(v302, 0, v266);
                        }
LABEL_378:
                        v11 = v267 | 0x10000000;
                        if ( v11 < 0 )
                          goto LABEL_505;
                        v1578 = 0LL;
                        v1665 = 0LL;
                        v270 = 0;
                        if ( !v1529
                          || (v303 = (unsigned __int8 *)*((_QWORD *)v1529 + 1), (j = v303) == 0LL)
                          || !*(_DWORD *)v1529 )
                        {
                          v270 = -1073741811;
                          goto LABEL_470;
                        }
                        v304 = *(unsigned int *)v1529 - 8LL;
                        v1497 = v304;
                        v306 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v304);
                        pcchLength = (size_t)v306;
                        v307 = 0LL;
                        if ( v306 )
                        {
                          LOBYTE(v1488) = 0;
                          v1509 = 0;
                          v308 = v303;
                          LOBYTE(v305) = 0;
                          v309 = v306;
                          v310 = 0;
                          v311 = 0;
                          v312 = v304 & 7;
                          if ( (v304 & 7) != 0 )
                          {
                            v1502 = -1;
                            v313 = 0;
                            LODWORD(v1490) = 0;
                            LODWORD(dwBytes) = 0;
                            v314 = 56;
                            do
                            {
                              v315 = *v308;
                              if ( v311 >= 4 )
                                v313 |= v315 << v314;
                              else
                                v310 |= v315 << (v314 - 32);
                              ++v308;
                              ++v311;
                              v314 -= 8;
                            }
                            while ( v311 < v312 );
                            LODWORD(dwBytes) = v310;
                            v316 = 0;
                            LODWORD(v1490) = v313;
                            v310 ^= 0x9612A092;
                            v317 = v313 ^ 0xEDC2E29B;
                            v1509 = v310;
                            v1502 = v313 ^ 0xEDC2E29B;
                            if ( (v304 & 7) != 0 )
                            {
                              do
                              {
                                if ( v316 >= 4 )
                                {
                                  v317 = __ROL4__(v317, 8);
                                  *(_BYTE *)v309 = v317;
                                }
                                else
                                {
                                  v310 = __ROL4__(v310, 8);
                                  *(_BYTE *)v309 = v310;
                                }
                                v309 = (DirectUI *)((char *)v309 + 1);
                                ++v316;
                              }
                              while ( v316 < v312 );
                              v310 = v1509;
                              v317 = v1502;
                            }
                            v318 = v312 - 4;
                            if ( v312 - 4 <= 0 )
                            {
                              v1502 = 0;
                              v311 = 0;
                              if ( v318 < 0 )
                              {
                                v310 = v310 >> (-8 * v318) << (-8 * v318);
                                v1509 = v310;
                              }
                            }
                            else
                            {
                              v311 = v317 >> (8 * (4 - v318)) << (8 * (4 - v318));
                              v1502 = v311;
                            }
                            v307 = 0LL;
                          }
                          else
                          {
                            LODWORD(v1490) = -1;
                            LODWORD(dwBytes) = 0;
                            v1502 = 0;
                          }
                          v319 = v304 >> 3;
                          if ( v304 >> 3 )
                          {
                            v320 = v1490;
                            v321 = (char *)v309 + 7;
                            LODWORD(v305) = dwBytes;
                            v322 = v308 + 2;
                            do
                            {
                              v323 = *(v322 - 1) | (*(v322 - 2) << 8);
                              v324 = v322[2] << 8;
                              v325 = *v322;
                              v322 += 8;
                              v326 = *(v322 - 7) | ((v325 | (v323 << 8)) << 8);
                              v327 = v326 ^ v310;
                              v328 = *(v322 - 3) | ((*(v322 - 4) | ((*(v322 - 5) | v324) << 8)) << 8);
                              v329 = v327 ^ v328 ^ v311 ^ 0xA1FA10AF;
                              v330 = (__ROL4__(v329, 10) + 3869 * __ROL4__(v329 + 1510006862, 5)) ^ v327;
                              v331 = (42495 * __ROR4__(v330 + 67440413, 9) - __ROL4__(v330, 2)) ^ v329;
                              v332 = (8114 * (v331 - 3869) - (v331 >> 13)) ^ v330;
                              v333 = (1029 * __ROL4__(v332 ^ 0xA5FF, 6) - __ROL4__(v332, 2)) ^ v331;
                              v334 = (67440413 - (v333 ^ 0xA5FF1FB2)) ^ v332;
                              v335 = (42495 * (v334 ^ 0xF1D)) ^ __ROR4__(v334, 6) ^ v333;
                              v336 = (__ROL4__(v335, 2) + 8114 * __ROR4__(v335 + 67440413, 15)) ^ v334;
                              v337 = (1029 * __ROR4__(v336 + 1510006862, 14) - __ROL4__(v336, 8)) ^ v335;
                              v338 = __ROR4__(v337, 10) ^ (3869 * __ROR4__(v337 ^ 0xA5FF1FB2, 12)) ^ v336;
                              v339 = (v338 >> 10) ^ (42495 * (v338 ^ 0x405)) ^ v337;
                              v340 = (1029 * (__ROR4__(~v339, 5) + 8114)) ^ v338;
                              v341 = v340 ^ v339 ^ 0xA1FA10AF;
                              v342 = (__ROR4__(v341, 16) + 3869 * __ROL4__(v341 - 1510006862, 13)) ^ v340;
                              v343 = (42495 * __ROR4__(v342 - 67440413, 6) - __ROR4__(v342, 4)) ^ v341;
                              v344 = (8114 * __ROR4__(67440413 - v343, 8) - __ROR4__(v343, 10)) ^ v342;
                              v345 = (1029 * (v344 ^ 0x1FB2) + __ROR4__(v344, 11)) ^ v343;
                              v346 = v344 ^ (v345 - 3869) ^ 0xA5FF1FB2;
                              v347 = (42495 * (v344 ^ (v345 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v346, 7) ^ v345;
                              v348 = ((v347 >> 5) + 8114 * (v347 ^ 0xA5FF)) ^ v346;
                              v349 = (1029 * (v348 ^ 0xF1D) - __ROR4__(v348, 11)) ^ v347;
                              v350 = (__ROL4__(v349, 2) + 3869 * __ROR4__(v349 + 1510006862, 9)) ^ v348;
                              v351 = (v350 >> 14) ^ (42495 * (v350 ^ 0xF1D)) ^ v349;
                              v1502 = v320 ^ v351;
                              v320 = v328;
                              v352 = (unsigned int)v305 ^ (8114 * __ROL4__(v351 ^ 0x4050F1D, 5) - (v351 >> 2));
                              v305 = (void *)v326;
                              v1509 = v352 ^ v350;
                              *(v321 - 4) = v352 ^ v350;
                              v1509 = __ROR4__(v1509, 8);
                              *v321 = v1502;
                              v321 += 8;
                              v1502 = __ROR4__(v1502, 8);
                              *(v321 - 13) = v1509;
                              v1509 = __ROR4__(v1509, 8);
                              *(v321 - 9) = v1502;
                              v1502 = __ROR4__(v1502, 8);
                              *(v321 - 14) = v1509;
                              v1509 = __ROR4__(v1509, 8);
                              *(v321 - 10) = v1502;
                              v1502 = __ROR4__(v1502, 8);
                              *(v321 - 15) = v1509;
                              *(v321 - 11) = v1502;
                              v310 = __ROR4__(v1509, 8);
                              v311 = __ROR4__(v1502, 8);
                              v1509 = v310;
                              v1502 = v311;
                              --v319;
                            }
                            while ( v319 );
                            LOBYTE(v305) = v1488;
                            v12 = -2147024882;
                            v304 = v1497;
                            v307 = 0LL;
                            v306 = (DirectUI *)pcchLength;
                          }
                          if ( v304 )
                          {
                            do
                              LOBYTE(v305) = *((_BYTE *)v306 + v307++) ^ (unsigned __int8)v305;
                            while ( v307 < v304 );
                          }
                          if ( (unsigned __int8)v305 == *(_QWORD *)((char *)j + v304) )
                          {
                            v353 = v306;
                            v1665 = v304;
                            v1578 = v306;
                            v306 = 0LL;
                            v354 = 0;
                          }
                          else
                          {
                            v353 = v1578;
                            v354 = -1073425151;
                          }
                          if ( v306 )
                          {
                            DirectUI::HFree(v306, v305);
                            v353 = v1578;
                          }
                          if ( v354 >= 0 )
                          {
                            v1489 = (size_t)v353;
                            v353 = 0LL;
                            v1578 = 0LL;
                            v1538 = v1665;
                            goto LABEL_468;
                          }
                        }
                        else
                        {
                          v353 = v1578;
                        }
                        v270 = -1073741823;
LABEL_468:
                        if ( v353 )
                        {
                          v355 = GetProcessHeap();
                          HeapFree(v355, 0, v353);
                          v1578 = 0LL;
                        }
LABEL_470:
                        v11 = v270 | 0x10000000;
                        if ( v11 < 0 )
                          goto LABEL_505;
                        LODWORD(dwBytes) = 0;
                        j = (void *)v1489;
                        if ( v1538 >= 4 )
                        {
                          v1496 = *(_DWORD *)v1489;
                          v357 = RtlULongLongAdd(v1489, 4LL, &j);
                          if ( v357 < 0 )
                            goto LABEL_504;
                          v357 = RtlUIntAdd(0, v356, &dwBytes);
                          if ( v357 < 0 )
                            goto LABEL_504;
                          if ( v1538 - (unsigned int)dwBytes >= 4 )
                          {
                            v359 = *(unsigned int *)j;
                            v357 = RtlULongLongAdd((unsigned __int64)j, v358, &j);
                            if ( v357 < 0 )
                              goto LABEL_504;
                            v357 = RtlUIntAdd(dwBytes, v360, &dwBytes);
                            if ( v357 < 0 )
                              goto LABEL_504;
                            if ( v1538 - (unsigned int)dwBytes >= (unsigned int)v359 )
                            {
                              v357 = RtlUIntAdd(dwBytes, v359, &dwBytes);
                              if ( v357 < 0 )
                                goto LABEL_504;
                              v362 = j;
                              if ( v361 + (unsigned __int64)v1538 >= (unsigned __int64)j + v359
                                && v1538 + v361 - (_QWORD)j - v359 < 8 )
                              {
                                v363 = 0LL;
                                v357 = 0;
                                v364 = 0;
                                if ( !j )
                                  goto LABEL_493;
                                v357 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v359, &v1497);
                                if ( v357 >= 0 )
                                {
                                  v366 = v1497;
                                  if ( (unsigned __int64)v362 < v1497 )
                                  {
                                    do
                                    {
                                      v357 = RtlULongLongAdd(v365, 4LL, &v1497);
                                      if ( v357 < 0 )
                                        goto LABEL_504;
                                      if ( v1497 > v368 )
                                        goto LABEL_496;
                                      v369 = RtlUIntAdd(4u, *v367, &v1485);
                                      v357 = v369;
                                      if ( v369 >= 0 )
                                        v371 = (unsigned int)v1485;
                                      v1640 = v371;
                                      if ( v369 < 0 )
                                        goto LABEL_504;
                                      v357 = RtlULongLongAdd(v370, v371, &pcchLength);
                                      if ( v357 < 0 )
                                        goto LABEL_504;
                                      v365 = pcchLength;
                                      if ( pcchLength > v366 )
                                        goto LABEL_496;
                                      ++v364;
                                    }
                                    while ( pcchLength < v366 );
                                  }
                                  if ( v365 == v366 )
                                  {
LABEL_493:
                                    if ( (_DWORD)v359 )
                                    {
                                      v372 = GetProcessHeap();
                                      v363 = HeapAlloc(v372, 8u, v359);
                                      if ( !v363 )
                                      {
                                        v357 = -1073741801;
                                        goto LABEL_501;
                                      }
                                      v357 = 0;
                                    }
                                    if ( v362 )
                                      memcpy_0(v363, v362, v359);
                                    *(_QWORD *)&v1545[4] = v363;
                                    *(_DWORD *)v1545 = v359;
                                    v1544 = v364;
LABEL_501:
                                    if ( v357 < 0 || v1496 == v1544 )
                                      goto LABEL_504;
                                    goto LABEL_503;
                                  }
LABEL_496:
                                  v357 = -1073741811;
                                }
LABEL_504:
                                v11 = v357 | 0x10000000;
                                goto LABEL_505;
                              }
                            }
                          }
                        }
LABEL_503:
                        v357 = -1073741762;
                        goto LABEL_504;
                      }
                      v267 = 0;
                      if ( v1521 == (LPVOID)-4LL )
                      {
                        *(_DWORD *)v280 = 0;
                        v280[1] = 0LL;
                      }
                      else
                      {
                        *(_DWORD *)v280 = v268;
                        v281 = GetProcessHeap();
                        v282 = HeapAlloc(v281, 8u, v268);
                        if ( !v282 )
                        {
LABEL_400:
                          v267 = -1073741801;
                          goto LABEL_412;
                        }
                        v280[1] = v282;
                        memcpy_0(v282, (char *)v1521 + 4, v268);
                      }
                      v283 = (const void *)pcchLength;
                      if ( pcchLength )
                      {
                        *((_DWORD *)v280 + 4) = v272;
                        v284 = GetProcessHeap();
                        v285 = HeapAlloc(v284, 8u, v272);
                        if ( !v285 )
                          goto LABEL_400;
                        v280[3] = v285;
                        v267 = 0;
                        memcpy_0(v285, v283, v272);
                      }
                      else
                      {
                        *((_DWORD *)v280 + 4) = 0;
                        v280[3] = 0LL;
                      }
                      v286 = v1485;
                      if ( v1485 )
                      {
                        *((_DWORD *)v280 + 8) = v277;
                        v287 = GetProcessHeap();
                        v288 = HeapAlloc(v287, 8u, v277);
                        if ( !v288 )
                          goto LABEL_400;
                        v280[5] = v288;
                        v267 = 0;
                        memcpy_0(v288, v286, v277);
                      }
                      else
                      {
                        *((_DWORD *)v280 + 8) = 0;
                        v280[5] = 0LL;
                      }
                      v266 = v280;
                      v280 = 0LL;
LABEL_412:
                      if ( v280 )
                      {
                        v289 = (void *)v280[1];
                        if ( v289 )
                        {
                          v290 = GetProcessHeap();
                          HeapFree(v290, 0, v289);
                          v280[1] = 0LL;
                        }
                        v291 = (void *)v280[3];
                        if ( v291 )
                        {
                          v292 = GetProcessHeap();
                          HeapFree(v292, 0, v291);
                          v280[3] = 0LL;
                        }
                        v293 = (void *)v280[5];
                        if ( v293 )
                        {
                          v294 = GetProcessHeap();
                          HeapFree(v294, 0, v293);
                          v280[5] = 0LL;
                        }
                        v295 = GetProcessHeap();
                        HeapFree(v295, 0, v280);
                      }
                      goto LABEL_420;
                    }
                  }
                }
              }
            }
          }
LABEL_505:
          v373 = v1520;
          if ( v1520 )
          {
            v374 = GetProcessHeap();
            HeapFree(v374, 0, v373);
          }
          v375 = v1613;
          if ( v1613 )
          {
            v376 = (void *)*((_QWORD *)v1613 + 1);
            if ( v376 )
            {
              v377 = GetProcessHeap();
              HeapFree(v377, 0, v376);
              v375[1] = 0LL;
            }
            v378 = (void *)v375[3];
            if ( v378 )
            {
              v379 = GetProcessHeap();
              HeapFree(v379, 0, v378);
              v375[3] = 0LL;
            }
            v380 = (void *)v375[5];
            if ( v380 )
            {
              v381 = GetProcessHeap();
              HeapFree(v381, 0, v380);
              v375[5] = 0LL;
            }
            v382 = GetProcessHeap();
            HeapFree(v382, 0, v375);
            v1613 = 0LL;
          }
          v383 = (void *)v1491;
          if ( v1491 )
          {
            v384 = GetProcessHeap();
            HeapFree(v384, 0, v383);
          }
          v385 = v1521;
          if ( v1521 )
          {
            v386 = GetProcessHeap();
            HeapFree(v386, 0, v385);
          }
          v387 = v1529;
          if ( v1529 )
          {
            v388 = (void *)*((_QWORD *)v1529 + 1);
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
          }
          v395 = (void *)v1489;
          if ( v1489 )
          {
            v396 = GetProcessHeap();
            HeapFree(v396, 0, v395);
          }
          if ( v11 < 0 )
            goto LABEL_532;
          if ( !v1544 )
          {
LABEL_531:
            v11 = -1073425151;
LABEL_532:
            v13 = v1486;
            v10 = v1487;
            goto LABEL_41;
          }
          if ( *(_QWORD *)&v1545[4] )
          {
            v1489 = *(_QWORD *)&v1545[4];
            v11 = RtlULongLongAdd(*(unsigned __int64 *)&v1545[4], 4LL, &v1489);
            if ( v11 < 0 )
            {
              v398 = v1624;
              v399 = v1689;
            }
            else
            {
              v399 = (int *)v1489;
              v1624 = v398;
              if ( !v398 )
                v399 = 0LL;
              v1689 = v399;
            }
            if ( v11 >= 0 )
            {
              if ( v398 != v397 )
                goto LABEL_542;
              v1547 = *v399;
            }
          }
          else
          {
            v11 = -1073741811;
          }
          if ( v11 < 0 )
            goto LABEL_532;
          v11 = v1547;
          if ( v1547 == -805306333 )
            v11 = -2147024774;
          v1547 = v11;
          if ( v11 != -2147024774 && v11 < 0 )
            goto LABEL_532;
          if ( v1544 != 6 )
            goto LABEL_531;
          if ( *(_QWORD *)&v1545[4] )
          {
            v400 = *(void **)&v1545[4];
            j = *(void **)&v1545[4];
            do
            {
              v11 = RtlULongLongAdd((unsigned __int64)v400, 4LL, &j);
              if ( v11 < 0 )
                goto LABEL_560;
              v11 = RtlULongLongAdd((unsigned __int64)j, v401, &j);
              if ( v11 < 0 )
                goto LABEL_560;
              v400 = j;
            }
            while ( v402 == -1 );
            v11 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
            if ( v11 < 0 )
            {
LABEL_560:
              v403 = v1656;
              v404 = v1741;
            }
            else
            {
              v404 = j;
              v1656 = v403;
              if ( !v403 )
                v404 = 0LL;
              v1741 = v404;
            }
            if ( v11 >= 0 )
            {
              if ( v403 != 8 )
                goto LABEL_542;
              v1695 = *v404;
            }
          }
          else
          {
            v11 = -1073741811;
          }
          if ( v11 < 0 )
            goto LABEL_532;
          if ( *(_QWORD *)&v1545[4] )
          {
            v405 = *(void **)&v1545[4];
            j = *(void **)&v1545[4];
            do
            {
              v11 = RtlULongLongAdd((unsigned __int64)v405, 4LL, &j);
              if ( v11 < 0 )
                goto LABEL_575;
              v11 = RtlULongLongAdd((unsigned __int64)j, v406, &j);
              if ( v11 < 0 )
                goto LABEL_575;
              v405 = j;
            }
            while ( (unsigned int)(v407 + 1) < 2 );
            v11 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
            if ( v11 < 0 )
            {
LABEL_575:
              v408 = v1626;
              v409 = v1691;
            }
            else
            {
              v409 = j;
              v1626 = v408;
              if ( !v408 )
                v409 = 0LL;
              v1691 = v409;
            }
            if ( v11 >= 0 )
            {
              if ( v408 != 4 )
                goto LABEL_542;
              v1644 = *v409;
            }
          }
          else
          {
            v11 = -1073741811;
          }
          if ( v11 < 0 )
            goto LABEL_532;
          if ( !*(_QWORD *)&v1545[4] )
          {
            v11 = -1073741811;
            goto LABEL_532;
          }
          v410 = *(void **)&v1545[4];
          j = *(void **)&v1545[4];
          do
          {
            v11 = RtlULongLongAdd((unsigned __int64)v410, 4LL, &j);
            if ( v11 < 0 )
              goto LABEL_590;
            v11 = RtlULongLongAdd((unsigned __int64)j, v411, &j);
            if ( v11 < 0 )
              goto LABEL_590;
            v410 = j;
          }
          while ( (unsigned int)(v412 + 1) < 3 );
          v11 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
          if ( v11 < 0 )
          {
LABEL_590:
            v414 = v1722;
          }
          else
          {
            v414 = j;
            v1642 = v413;
            if ( !v413 )
              v414 = 0LL;
            v1722 = v414;
          }
          if ( v11 < 0 )
            goto LABEL_532;
          v415 = *(void **)&v1545[4];
          j = *(void **)&v1545[4];
          do
          {
            v11 = RtlULongLongAdd((unsigned __int64)v415, 4LL, &j);
            if ( v11 < 0 )
              goto LABEL_600;
            v11 = RtlULongLongAdd((unsigned __int64)j, v416, &j);
            if ( v11 < 0 )
              goto LABEL_600;
            v415 = j;
          }
          while ( (unsigned int)(v417 + 1) < 4 );
          v11 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
          if ( v11 < 0 )
          {
LABEL_600:
            v418 = v1628;
            v419 = v1693;
          }
          else
          {
            v419 = j;
            v1628 = v418;
            if ( !v418 )
              v419 = 0LL;
            v1693 = v419;
          }
          if ( v11 >= 0 )
          {
            if ( v418 != 4 )
              goto LABEL_542;
            v1650 = *v419;
          }
          if ( v11 < 0 )
            goto LABEL_626;
          v420 = *(unsigned int **)&v1545[4];
          j = *(void **)&v1545[4];
          do
          {
            v421 = *v420;
            v11 = RtlULongLongAdd((unsigned __int64)v420, 4LL, &j);
            if ( v11 < 0 )
              goto LABEL_613;
            v11 = RtlULongLongAdd((unsigned __int64)j, v421, &j);
            if ( v11 < 0 )
              goto LABEL_613;
            v420 = (unsigned int *)j;
          }
          while ( (unsigned int)(v424 + 1) < 5 );
          v11 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
          if ( v11 < 0 )
          {
LABEL_613:
            v425 = v1630;
            v426 = v1734;
          }
          else
          {
            v426 = j;
            v1630 = v425;
            if ( !v425 )
              v426 = 0LL;
            v1734 = v426;
          }
          if ( v11 < 0 )
          {
            v427 = v1604;
LABEL_618:
            if ( v11 >= 0 )
            {
              if ( v1667 == v1695 )
              {
                v1602 = v1644;
                v1594 = v423;
                v1553 = v427;
                if ( v423 > 4 || v422 > 4 )
                {
                  v11 = -2147024774;
                }
                else
                {
                  memcpy_0(v1523, v414, v422);
                  if ( v1547 )
                    v11 = v1547;
                }
                goto LABEL_532;
              }
              goto LABEL_531;
            }
LABEL_626:
            v13 = v1486;
            v10 = v1487;
            goto LABEL_41;
          }
          if ( v425 == 4 )
          {
            v427 = *v426;
            v1604 = *v426;
            goto LABEL_618;
          }
LABEL_542:
          v11 = -1073741789;
          goto LABEL_532;
        }
        if ( !*(_QWORD *)&lpMem[4] )
        {
          v117 = RtlUIntAdd(4u, 4, &v1485);
          v118 = v1568;
          v11 = v117;
          if ( v117 >= 0 )
            v118 = (int)v1485;
          v1568 = v118;
          if ( v117 < 0 )
            goto LABEL_40;
          v11 = RtlUIntAdd(*(unsigned int *)lpMem, v118, lpMem);
          if ( v11 < 0 )
            goto LABEL_40;
          ++v1494;
          goto LABEL_198;
        }
        v119 = *(int **)&lpMem[4];
        v1491 = *(_QWORD *)&lpMem[4];
        if ( v1494 )
        {
          do
          {
            v120 = RtlUIntAdd(4u, *v119, &v1485);
            v11 = v120;
            if ( v120 >= 0 )
              v122 = (unsigned int)v1485;
            v1568 = v122;
            if ( v120 < 0 )
              goto LABEL_40;
            v11 = RtlULongLongAdd(v121, v122, &v1491);
            if ( v11 < 0 )
              goto LABEL_40;
            v119 = (int *)v1491;
          }
          while ( v123 + 1 < v1494 );
        }
        v11 = RtlULongLongAdd((unsigned __int64)v119, 4LL, &v1498);
        if ( v11 >= 0 )
        {
          if ( (unsigned __int64)(v125 + 2) > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
            goto LABEL_83;
          v126 = v1498;
          *v125 = v124;
          *v126 = v1595;
          ++v1494;
          goto LABEL_197;
        }
LABEL_40:
        v13 = (unsigned int *)v15;
        v10 = (unsigned int *)v18;
        goto LABEL_41;
      }
      v109 = *(int **)&lpMem[4];
      v1491 = *(_QWORD *)&lpMem[4];
      if ( v1494 )
      {
        do
        {
          v110 = RtlUIntAdd(4u, *v109, &v1485);
          v11 = v110;
          if ( v110 >= 0 )
            v112 = (unsigned int)v1485;
          v1566 = v112;
          if ( v110 < 0 )
            goto LABEL_40;
          v11 = RtlULongLongAdd(v111, v112, &v1491);
          if ( v11 < 0 )
            goto LABEL_40;
          v109 = (int *)v1491;
        }
        while ( v113 + 1 < v1494 );
      }
      v11 = RtlULongLongAdd((unsigned __int64)v109, 4LL, &v1498);
      if ( v11 < 0 )
        goto LABEL_40;
      if ( (unsigned __int64)(v115 + 2) > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_83;
      v116 = v1498;
      *v115 = v114;
      *v116 = v1585;
      ++v1494;
    }
    else
    {
      v11 = -1073741811;
    }
    if ( v11 < 0 )
      goto LABEL_40;
    goto LABEL_180;
  }
  return 0LL;
}
