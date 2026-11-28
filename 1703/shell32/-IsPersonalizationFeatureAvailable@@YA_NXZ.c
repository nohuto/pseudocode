/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800EC400
 * Callers:
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1800EEAD8 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800EEB68 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180100B20 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18006FD10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006FD30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006FD50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B08F4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B0918 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B5198 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800EEA64 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

char IsPersonalizationFeatureAvailable(void)
{
  char v0; // di
  HLOCAL v1; // rax
  void *v2; // r15
  void *v3; // r14
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  int v6; // esi
  void *v7; // r12
  size_t v8; // r14
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // r13
  unsigned int v12; // r15d
  int v13; // eax
  int v14; // r10d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  size_t v28; // rdx
  unsigned int v29; // r11d
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // eax
  int v39; // r10d
  int v40; // eax
  unsigned int v41; // ebx
  HANDLE v42; // rax
  void *v43; // rax
  unsigned int *v44; // r9
  unsigned int v45; // r11d
  _DWORD *v46; // rcx
  int *v47; // r9
  int v48; // eax
  unsigned __int64 v49; // r9
  unsigned int v50; // r10d
  int v51; // r11d
  _DWORD *v52; // r9
  void *v53; // rcx
  int *v54; // r9
  int v55; // eax
  __int64 v56; // rcx
  unsigned __int64 v57; // r9
  unsigned int v58; // r10d
  int v59; // r11d
  __int64 v60; // rdx
  unsigned int *v61; // r9
  void *v62; // rcx
  __int64 v63; // r13
  int *v64; // r9
  int v65; // eax
  size_t v66; // rdx
  unsigned __int64 v67; // r9
  unsigned int v68; // r10d
  int v69; // r11d
  _DWORD *v70; // r9
  _QWORD *v71; // rax
  int v72; // ebx
  int *v73; // r9
  int v74; // eax
  unsigned __int64 v75; // r9
  unsigned int v76; // r10d
  _DWORD *v77; // r9
  __int64 v78; // r11
  void *v79; // rcx
  int *v80; // r9
  int v81; // eax
  unsigned __int64 v82; // r9
  unsigned int v83; // r10d
  int v84; // r11d
  _DWORD *v85; // r9
  _DWORD *v86; // rcx
  int *v87; // r9
  int v88; // eax
  unsigned __int64 v89; // r9
  unsigned int v90; // r10d
  int v91; // r11d
  _DWORD *v92; // r9
  _DWORD *v93; // rcx
  int v94; // eax
  unsigned int v95; // ecx
  int v96; // r10d
  int v97; // eax
  unsigned int v98; // r10d
  int v99; // r9d
  int v100; // eax
  int v101; // r9d
  int v102; // eax
  int v103; // r9d
  int v104; // eax
  int v105; // r9d
  int v106; // eax
  int v107; // r9d
  int v108; // eax
  size_t v109; // rbx
  unsigned int v110; // r15d
  int v111; // r12d
  unsigned int *v112; // r13
  int v113; // esi
  unsigned int v114; // eax
  unsigned int v115; // ebx
  HANDLE v116; // rax
  char *v117; // rax
  char *v118; // rbx
  __int64 v119; // rdx
  SIZE_T v120; // rcx
  _QWORD *v121; // r14
  size_t v122; // rsi
  _BYTE *v123; // rax
  char *v124; // r13
  unsigned __int8 v125; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v127; // r11
  int v128; // ebx
  _BYTE *v129; // r15
  unsigned int v130; // r8d
  int v131; // r9d
  size_t v132; // r12
  int v133; // r14d
  unsigned __int8 *v134; // rsi
  int v135; // r13d
  _BYTE *v136; // r15
  int v137; // r11d
  int v138; // r10d
  int v139; // eax
  int v140; // r11d
  int v141; // r10d
  int v142; // ebx
  unsigned int v143; // r9d
  int v144; // ebx
  int v145; // r9d
  int v146; // ebx
  unsigned int v147; // r9d
  int v148; // ebx
  int v149; // r9d
  int v150; // ebx
  int v151; // r9d
  int v152; // ebx
  int v153; // r9d
  unsigned int v154; // ebx
  unsigned int v155; // r9d
  int v156; // ebx
  int v157; // r9d
  int v158; // ebx
  int v159; // r9d
  int v160; // ebx
  int v161; // r9d
  int v162; // ebx
  int v163; // r9d
  unsigned int v164; // ebx
  int v165; // r9d
  unsigned int v166; // esi
  HANDLE v167; // rax
  _DWORD *v168; // rax
  _DWORD *v169; // rbx
  HANDLE v170; // rax
  void *v171; // rax
  HANDLE v172; // rax
  _OWORD *v173; // rax
  HANDLE v174; // rax
  _QWORD *v175; // rax
  int v176; // esi
  void *v177; // rbx
  HANDLE v178; // rax
  const void **v179; // r14
  int v180; // esi
  unsigned int v181; // eax
  unsigned int v182; // ebx
  HANDLE v183; // rax
  _DWORD *v184; // rax
  void *v185; // rbx
  void *v186; // rcx
  void *v187; // rcx
  int v188; // ebx
  int v189; // eax
  int v190; // ecx
  unsigned int v191; // eax
  int v192; // eax
  unsigned int v193; // r9d
  unsigned int *v194; // rcx
  unsigned int v195; // r14d
  int v196; // r10d
  int v197; // r10d
  void *v198; // rax
  unsigned int *v199; // rcx
  unsigned int v200; // r14d
  int v201; // r9d
  int v202; // r10d
  int v203; // r10d
  void *v204; // rax
  int v205; // r11d
  unsigned int v206; // eax
  unsigned int v207; // ebx
  int v208; // esi
  HANDLE v209; // rax
  unsigned int *v210; // rax
  FARPROC ProcAddress; // rax
  int v212; // eax
  unsigned int v213; // edx
  _QWORD *v214; // r14
  unsigned int v215; // r10d
  unsigned __int64 v216; // r15
  signed int v217; // esi
  unsigned __int64 v218; // r8
  unsigned __int64 v219; // rax
  unsigned int v220; // ecx
  unsigned int v221; // r11d
  unsigned __int64 v222; // r12
  unsigned int v223; // eax
  unsigned int v224; // r8d
  unsigned __int64 v225; // rcx
  unsigned __int64 v226; // rax
  unsigned int v227; // eax
  unsigned int v228; // r9d
  SIZE_T v229; // r13
  __int64 v230; // r8
  unsigned int v231; // eax
  unsigned int v232; // ecx
  unsigned int v233; // eax
  int v234; // r8d
  HANDLE v235; // rax
  _QWORD *v236; // rax
  _QWORD *v237; // rbx
  HANDLE v238; // rax
  void *v239; // rax
  HANDLE v240; // rax
  size_t v241; // r15
  void *v242; // rax
  void *v243; // r15
  HANDLE v244; // rax
  void *v245; // rax
  unsigned int v246; // ebx
  int v247; // esi
  unsigned __int8 *v248; // r14
  unsigned __int64 v249; // r15
  DirectUI *v250; // rax
  void *v251; // rdx
  DirectUI *v252; // r12
  unsigned __int8 *v253; // r11
  DirectUI *v254; // r13
  int v255; // r14d
  int v256; // r8d
  unsigned __int64 v257; // rax
  _BYTE *v258; // r15
  int v259; // r12d
  unsigned __int8 *v260; // rdi
  unsigned __int64 v261; // r13
  int v262; // r11d
  int v263; // r10d
  int v264; // eax
  int v265; // r11d
  int v266; // ebx
  unsigned int v267; // r10d
  unsigned int v268; // r14d
  int v269; // ebx
  unsigned int v270; // r14d
  int v271; // ebx
  int v272; // r14d
  unsigned int v273; // ebx
  int v274; // r14d
  int v275; // ebx
  int v276; // r14d
  unsigned int v277; // ebx
  int v278; // r14d
  int v279; // ebx
  unsigned int v280; // r9d
  int v281; // ebx
  int v282; // r9d
  int v283; // ebx
  int v284; // r9d
  unsigned int v285; // r8d
  int v286; // r9d
  int v287; // r8d
  int v288; // r9d
  unsigned int v289; // r8d
  int v290; // r9d
  int v291; // ecx
  unsigned __int64 j; // rax
  DirectUI *v293; // rbx
  int v294; // r14d
  int v295; // edx
  int v296; // esi
  __int64 v297; // rdx
  unsigned int v298; // r10d
  SIZE_T v299; // r15
  int v300; // edx
  __int64 v301; // r9
  void *v302; // rbx
  void *v303; // r12
  unsigned int v304; // r13d
  void *v305; // r9
  SIZE_T v306; // r11
  int *v307; // r9
  SIZE_T v308; // r11
  int v309; // eax
  unsigned __int64 v310; // r9
  unsigned int v311; // r10d
  HANDLE v312; // rax
  void *v313; // r14
  HANDLE v314; // rax
  _QWORD *v315; // r14
  void *v316; // rbx
  HANDLE v317; // rax
  void *v318; // rbx
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  HANDLE v322; // rax
  void *v323; // rbx
  HANDLE v324; // rax
  void *v325; // rbx
  HANDLE v326; // rax
  _QWORD *v327; // r14
  void *v328; // rbx
  HANDLE v329; // rax
  void *v330; // rbx
  HANDLE v331; // rax
  void *v332; // rbx
  HANDLE v333; // rax
  HANDLE v334; // rax
  void *v335; // rbx
  HANDLE v336; // rax
  int v337; // r9d
  int *v338; // rax
  LPVOID v339; // rcx
  unsigned int v340; // r10d
  int v341; // r9d
  int v342; // r9d
  _QWORD *v343; // rax
  LPVOID v344; // rcx
  unsigned int v345; // r10d
  int v346; // r9d
  int v347; // r9d
  _DWORD *v348; // rax
  LPVOID v349; // rcx
  unsigned int v350; // r10d
  int v351; // r9d
  int v352; // r10d
  void *v353; // r11
  unsigned int *v354; // rcx
  unsigned int v355; // ebx
  int v356; // r9d
  int v357; // r9d
  unsigned int *v358; // rax
  unsigned int v359; // ebx
  unsigned int *v360; // rcx
  unsigned int v361; // r14d
  unsigned int v362; // r10d
  const void *v363; // r11
  int v364; // r9d
  int v365; // r9d
  _DWORD *v366; // rax
  int v367; // ecx
  void *v368; // rbx
  HANDLE v369; // rax
  void *v370; // rbx
  HANDLE v371; // rax
  HANDLE v372; // rax
  HANDLE v373; // rax
  int v374; // ebx
  int v376; // eax
  int v377; // edx
  int v378; // eax
  int v379; // edx
  int v380; // eax
  int v381; // eax
  int v382; // edx
  int v383; // eax
  int v384; // edx
  int v385; // eax
  int v386; // edx
  HANDLE v387; // rax
  int v388; // ebx
  int v389; // r10d
  char v390; // r8
  int v391; // eax
  unsigned int v392; // ebx
  int v393; // eax
  int v394; // eax
  void *v395; // r15
  HANDLE v396; // rax
  void *v397; // r15
  HANDLE v398; // rax
  void *v399; // r15
  HANDLE v400; // rax
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  HANDLE v408; // rax
  HANDLE v409; // rax
  signed int LastError; // eax
  void *v411; // r15
  HANDLE v412; // rax
  void *v413; // r15
  HANDLE v414; // rax
  void *v415; // r15
  HANDLE v416; // rax
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  void *v422; // rbx
  HANDLE v423; // rax
  HANDLE v424; // rax
  int v425; // r10d
  char v426; // r9
  int v427; // eax
  unsigned int v428; // r14d
  int v429; // eax
  int v430; // eax
  HANDLE v431; // rax
  void *v432; // r15
  void *v433; // r14
  HANDLE v434; // rax
  void *v435; // rax
  void *v436; // r12
  size_t v437; // r14
  HANDLE v438; // rax
  void *v439; // rax
  void *v440; // r13
  unsigned int v441; // r15d
  unsigned int v442; // r11d
  int v443; // eax
  unsigned int v444; // r11d
  int v445; // r9d
  int v446; // eax
  unsigned int v447; // r11d
  int v448; // r9d
  int v449; // eax
  int v450; // r9d
  unsigned int v451; // ebx
  HANDLE v452; // rax
  void *v453; // rax
  unsigned int *v454; // r9
  unsigned int v455; // r11d
  _DWORD *v456; // rcx
  int v457; // r9d
  int *v458; // r10
  unsigned __int64 v459; // r10
  unsigned int v460; // r9d
  int v461; // r11d
  int v462; // ebx
  _DWORD *v463; // r10
  void *v464; // rcx
  unsigned int v465; // r11d
  int *v466; // r10
  unsigned __int64 v467; // r10
  unsigned int v468; // r9d
  int v469; // r11d
  int v470; // ebx
  unsigned int *v471; // r10
  void *v472; // rcx
  unsigned int v473; // r11d
  int *v474; // r10
  unsigned __int64 v475; // r10
  unsigned int v476; // r9d
  int v477; // r11d
  _DWORD *v478; // r10
  _QWORD *v479; // rax
  unsigned int v480; // ecx
  unsigned int v481; // r9d
  unsigned __int8 *v482; // rbx
  unsigned int v483; // r12d
  unsigned int *v484; // r13
  int v485; // r14d
  unsigned int v486; // eax
  unsigned int v487; // ebx
  HANDLE v488; // rax
  _DWORD *v489; // rbx
  __int64 v490; // rdx
  size_t v491; // rcx
  HANDLE v492; // rax
  int v493; // r14d
  _QWORD *v494; // r15
  int v495; // r14d
  SIZE_T v496; // r14
  _BYTE *v497; // rax
  unsigned __int8 v498; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v500; // r13
  int v501; // ebx
  _BYTE *v502; // r11
  unsigned int v503; // r8d
  int v504; // r9d
  int v505; // ebx
  int v506; // r12d
  int v507; // r10d
  char v508; // r8
  int v509; // eax
  unsigned int v510; // ebx
  int v511; // eax
  int v512; // eax
  SIZE_T v513; // r12
  int v514; // r15d
  _BYTE *v515; // rdi
  int v516; // r14d
  unsigned __int8 *v517; // r13
  int v518; // r11d
  int v519; // r10d
  int v520; // eax
  int v521; // r11d
  int v522; // r10d
  int v523; // ebx
  unsigned int v524; // r9d
  int v525; // ebx
  int v526; // r9d
  int v527; // ebx
  unsigned int v528; // r9d
  int v529; // ebx
  int v530; // r9d
  int v531; // ebx
  int v532; // r9d
  int v533; // ebx
  int v534; // r9d
  unsigned int v535; // ebx
  unsigned int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  int v539; // ebx
  int v540; // r9d
  int v541; // ebx
  int v542; // r9d
  int v543; // ebx
  int v544; // r9d
  unsigned int v545; // ebx
  int v546; // r9d
  void *v547; // r12
  unsigned int v548; // r14d
  HANDLE v549; // rax
  _DWORD *v550; // rax
  _DWORD *v551; // rbx
  HANDLE v552; // rax
  void *v553; // rax
  HANDLE v554; // rax
  _OWORD *v555; // rax
  HANDLE v556; // rax
  _QWORD *v557; // rax
  void *v558; // r12
  HANDLE v559; // rax
  void *v560; // r12
  HANDLE v561; // rax
  void *v562; // r12
  HANDLE v563; // rax
  HANDLE v564; // rax
  void *v565; // rbx
  HANDLE v566; // rax
  void *v567; // rbx
  HANDLE v568; // rax
  void *v569; // rbx
  HANDLE v570; // rax
  void *v571; // rbx
  HANDLE v572; // rax
  HANDLE v573; // rax
  const void **v574; // r15
  int v575; // r14d
  unsigned int v576; // eax
  unsigned int v577; // ebx
  HANDLE v578; // rax
  _DWORD *v579; // rbx
  SIZE_T v580; // rcx
  SIZE_T v581; // rcx
  HANDLE v582; // rax
  int v583; // ebx
  int v584; // eax
  int v585; // ecx
  unsigned int v586; // eax
  int v587; // eax
  unsigned int v588; // r9d
  unsigned int *v589; // rcx
  unsigned int v590; // r15d
  int v591; // r10d
  int v592; // r10d
  void *v593; // rax
  unsigned int *v594; // rcx
  unsigned int v595; // r15d
  int v596; // r9d
  int v597; // r10d
  int v598; // r10d
  void *v599; // rax
  int v600; // r11d
  unsigned int v601; // eax
  unsigned int v602; // ebx
  int v603; // r14d
  HANDLE v604; // rax
  unsigned int *v605; // rax
  FARPROC v606; // rax
  int v607; // eax
  unsigned int v608; // edx
  signed int v609; // eax
  _QWORD *v610; // r15
  unsigned int v611; // r10d
  unsigned __int64 v612; // r12
  signed int v613; // r14d
  unsigned __int64 v614; // r8
  unsigned __int64 v615; // rax
  unsigned int v616; // ecx
  unsigned int v617; // r11d
  unsigned __int64 v618; // r13
  unsigned int v619; // eax
  unsigned int v620; // r8d
  unsigned __int64 v621; // rcx
  unsigned __int64 v622; // rax
  unsigned int v623; // eax
  unsigned int v624; // r9d
  unsigned int v625; // r8d
  __int64 v626; // r14
  unsigned int v627; // eax
  unsigned int v628; // ecx
  unsigned int v629; // eax
  int v630; // r9d
  HANDLE v631; // rax
  _QWORD *v632; // rax
  _QWORD *v633; // rbx
  HANDLE v634; // rax
  void *v635; // rax
  HANDLE v636; // rax
  size_t v637; // r12
  void *v638; // rax
  void *v639; // r13
  unsigned int v640; // eax
  unsigned int v641; // r12d
  HANDLE v642; // rax
  void *v643; // rax
  void *v644; // r12
  HANDLE v645; // rax
  void *v646; // r12
  HANDLE v647; // rax
  void *v648; // r12
  HANDLE v649; // rax
  HANDLE v650; // rax
  void *v651; // rbx
  HANDLE v652; // rax
  void *v653; // rbx
  HANDLE v654; // rax
  void *v655; // rbx
  HANDLE v656; // rax
  HANDLE v657; // rax
  DirectUI *v658; // rbx
  int v659; // r14d
  size_t v660; // r15
  __int64 v661; // r13
  SIZE_T v662; // r13
  void *v663; // rax
  unsigned __int64 v664; // rdx
  DirectUI *v665; // r12
  unsigned __int8 *v666; // r10
  _BYTE *v667; // r9
  int v668; // r8d
  int v669; // r15d
  int v670; // r11d
  int v671; // eax
  unsigned int v672; // r15d
  int v673; // eax
  int v674; // eax
  int v675; // r15d
  SIZE_T v676; // rax
  _BYTE *v677; // r13
  int v678; // r14d
  unsigned __int8 *v679; // rdi
  SIZE_T v680; // r12
  int v681; // r11d
  int v682; // r10d
  int v683; // eax
  unsigned int v684; // r11d
  unsigned int v685; // ebx
  int v686; // r10d
  unsigned int v687; // r15d
  int v688; // ebx
  unsigned int v689; // r15d
  int v690; // ebx
  int v691; // r15d
  unsigned int v692; // ebx
  int v693; // r15d
  int v694; // ebx
  int v695; // r15d
  unsigned int v696; // ebx
  int v697; // r15d
  int v698; // ebx
  unsigned int v699; // r9d
  int v700; // ebx
  int v701; // r9d
  int v702; // ebx
  int v703; // r9d
  unsigned int v704; // r8d
  int v705; // r9d
  int v706; // r8d
  int v707; // r9d
  unsigned int v708; // r8d
  int v709; // r9d
  unsigned int v710; // ecx
  SIZE_T n; // rax
  int v712; // r15d
  HANDLE v713; // rax
  int v714; // edx
  int v715; // r14d
  __int64 v716; // rdx
  unsigned int v717; // r10d
  SIZE_T v718; // r12
  int v719; // edx
  __int64 v720; // r9
  const void *v721; // rbx
  void *v722; // r13
  void *v723; // r9
  SIZE_T v724; // r11
  int *v725; // r9
  SIZE_T v726; // r11
  int v727; // eax
  unsigned __int64 v728; // r9
  unsigned int v729; // r10d
  HANDLE v730; // rax
  void *v731; // r15
  HANDLE v732; // rax
  _QWORD *v733; // r15
  void *v734; // rbx
  HANDLE v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  HANDLE v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  _QWORD *v745; // r15
  void *v746; // rbx
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  HANDLE v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  unsigned int *v755; // rbx
  unsigned int v756; // r9d
  int v757; // r10d
  __int64 v758; // r11
  int *v759; // rax
  int v760; // r9d
  int v761; // r9d
  _QWORD *v762; // rax
  void *v763; // rbx
  HANDLE v764; // rax
  void *v765; // rbx
  HANDLE v766; // rax
  HANDLE v767; // rax
  HANDLE v768; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  void *m; // [rsp+40h] [rbp-C8h] BYREF
  void *v771; // [rsp+48h] [rbp-C0h]
  void *v772; // [rsp+50h] [rbp-B8h]
  size_t v773; // [rsp+58h] [rbp-B0h] BYREF
  void *v774; // [rsp+60h] [rbp-A8h]
  size_t v775; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v776; // [rsp+70h] [rbp-98h] BYREF
  int v777; // [rsp+78h] [rbp-90h]
  int v778; // [rsp+7Ch] [rbp-8Ch]
  int v779; // [rsp+80h] [rbp-88h]
  int v780; // [rsp+84h] [rbp-84h]
  int v781; // [rsp+88h] [rbp-80h]
  void *v782; // [rsp+90h] [rbp-78h] BYREF
  int v783; // [rsp+98h] [rbp-70h]
  int v784; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v785; // [rsp+A0h] [rbp-68h]
  unsigned int v786; // [rsp+A4h] [rbp-64h]
  size_t v787; // [rsp+A8h] [rbp-60h] BYREF
  void *v788; // [rsp+B0h] [rbp-58h]
  SIZE_T v789; // [rsp+B8h] [rbp-50h] BYREF
  void *v790; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v791; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v792; // [rsp+D0h] [rbp-38h]
  unsigned int v793; // [rsp+D4h] [rbp-34h]
  int v794; // [rsp+D8h] [rbp-30h]
  int v795; // [rsp+DCh] [rbp-2Ch]
  void *v796; // [rsp+E0h] [rbp-28h] BYREF
  int v797; // [rsp+E8h] [rbp-20h]
  unsigned int v798; // [rsp+ECh] [rbp-1Ch] BYREF
  unsigned int v799; // [rsp+F0h] [rbp-18h] BYREF
  SIZE_T v800; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v801; // [rsp+100h] [rbp-8h]
  unsigned int v802; // [rsp+104h] [rbp-4h]
  int v803; // [rsp+108h] [rbp+0h]
  size_t pcchLength; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v805; // [rsp+118h] [rbp+10h]
  LPVOID v806; // [rsp+120h] [rbp+18h]
  LPVOID v807; // [rsp+128h] [rbp+20h] BYREF
  int v808; // [rsp+130h] [rbp+28h]
  int v809; // [rsp+134h] [rbp+2Ch]
  int v810; // [rsp+138h] [rbp+30h]
  int v811; // [rsp+13Ch] [rbp+34h]
  int v812; // [rsp+140h] [rbp+38h]
  unsigned int v813; // [rsp+144h] [rbp+3Ch] BYREF
  int v814; // [rsp+148h] [rbp+40h]
  int v815; // [rsp+14Ch] [rbp+44h]
  unsigned int v816; // [rsp+150h] [rbp+48h]
  unsigned int v817; // [rsp+154h] [rbp+4Ch] BYREF
  LPVOID v818; // [rsp+158h] [rbp+50h]
  int v819; // [rsp+160h] [rbp+58h]
  int v820; // [rsp+168h] [rbp+60h]
  LPVOID v821; // [rsp+170h] [rbp+68h]
  int v822; // [rsp+178h] [rbp+70h]
  int v823; // [rsp+17Ch] [rbp+74h]
  unsigned int v824; // [rsp+180h] [rbp+78h]
  DirectUI *v825; // [rsp+188h] [rbp+80h]
  DirectUI *v826; // [rsp+190h] [rbp+88h]
  unsigned int v827; // [rsp+198h] [rbp+90h] BYREF
  int v828; // [rsp+19Ch] [rbp+94h]
  unsigned int v829; // [rsp+1A0h] [rbp+98h]
  unsigned int v830; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v831; // [rsp+1A8h] [rbp+A0h] BYREF
  int v832; // [rsp+1ACh] [rbp+A4h]
  unsigned int v833; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 v834; // [rsp+1B8h] [rbp+B0h]
  LPVOID v835; // [rsp+1C0h] [rbp+B8h]
  unsigned int v836; // [rsp+1C8h] [rbp+C0h]
  unsigned int v837; // [rsp+1CCh] [rbp+C4h]
  LPVOID v838; // [rsp+1D0h] [rbp+C8h]
  LPVOID v839; // [rsp+1D8h] [rbp+D0h]
  int v840; // [rsp+1E0h] [rbp+D8h]
  int v841; // [rsp+1E4h] [rbp+DCh]
  int v842; // [rsp+1E8h] [rbp+E0h]
  unsigned int v843; // [rsp+1ECh] [rbp+E4h]
  int v844; // [rsp+1F0h] [rbp+E8h]
  int v845; // [rsp+1F4h] [rbp+ECh]
  int v846; // [rsp+1F8h] [rbp+F0h]
  int v847; // [rsp+200h] [rbp+F8h]
  int v848; // [rsp+204h] [rbp+FCh]
  int v849; // [rsp+208h] [rbp+100h]
  int v850; // [rsp+20Ch] [rbp+104h]
  int v851; // [rsp+210h] [rbp+108h]
  int v852; // [rsp+214h] [rbp+10Ch]
  unsigned int v853; // [rsp+218h] [rbp+110h]
  int v854; // [rsp+220h] [rbp+118h]
  LPVOID v855; // [rsp+228h] [rbp+120h]
  int *v856; // [rsp+230h] [rbp+128h] BYREF
  LPVOID lpMem; // [rsp+238h] [rbp+130h]
  int v858; // [rsp+240h] [rbp+138h]
  int v859; // [rsp+248h] [rbp+140h]
  int v860; // [rsp+250h] [rbp+148h]
  unsigned int v861; // [rsp+254h] [rbp+14Ch]
  int v862; // [rsp+258h] [rbp+150h]
  int v863; // [rsp+25Ch] [rbp+154h]
  unsigned __int64 v864; // [rsp+260h] [rbp+158h]
  SIZE_T v865; // [rsp+268h] [rbp+160h]
  size_t v866; // [rsp+270h] [rbp+168h]
  void *v867; // [rsp+278h] [rbp+170h]
  unsigned __int64 v868; // [rsp+280h] [rbp+178h]
  unsigned __int64 v869; // [rsp+288h] [rbp+180h]
  size_t Size; // [rsp+290h] [rbp+188h]
  unsigned __int64 v871; // [rsp+298h] [rbp+190h]
  size_t v872; // [rsp+2A0h] [rbp+198h]
  size_t v873; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v874; // [rsp+2B0h] [rbp+1A8h]
  int v875; // [rsp+2B8h] [rbp+1B0h]
  unsigned int v876; // [rsp+2BCh] [rbp+1B4h]
  SIZE_T v877; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v878; // [rsp+2C8h] [rbp+1C0h]
  __int64 v879; // [rsp+2D0h] [rbp+1C8h]
  _OWORD *v880; // [rsp+2D8h] [rbp+1D0h]
  __int64 v881; // [rsp+2E0h] [rbp+1D8h]
  void *v882; // [rsp+2E8h] [rbp+1E0h]
  void *v883; // [rsp+2F0h] [rbp+1E8h]
  HMODULE phModule; // [rsp+2F8h] [rbp+1F0h] BYREF
  int *v885; // [rsp+300h] [rbp+1F8h]
  _QWORD *v886; // [rsp+308h] [rbp+200h]
  _DWORD *v887; // [rsp+310h] [rbp+208h]
  void *v888; // [rsp+318h] [rbp+210h]
  unsigned int *v889; // [rsp+320h] [rbp+218h]
  _DWORD *v890; // [rsp+328h] [rbp+220h]
  __int64 v891; // [rsp+330h] [rbp+228h]
  void *v892; // [rsp+338h] [rbp+230h]
  void *v893; // [rsp+340h] [rbp+238h]
  unsigned __int64 v894; // [rsp+348h] [rbp+240h]
  unsigned __int64 v895; // [rsp+350h] [rbp+248h]
  SIZE_T v896; // [rsp+358h] [rbp+250h]
  __int64 *v897; // [rsp+360h] [rbp+258h]
  __int64 v898; // [rsp+368h] [rbp+260h]
  _OWORD *v899; // [rsp+370h] [rbp+268h]
  __int64 v900; // [rsp+378h] [rbp+270h]
  void *v901; // [rsp+380h] [rbp+278h]
  void *v902; // [rsp+388h] [rbp+280h]
  HMODULE hModule; // [rsp+390h] [rbp+288h] BYREF
  int v904; // [rsp+398h] [rbp+290h]
  void *Src; // [rsp+3A0h] [rbp+298h]
  void *v906; // [rsp+3A8h] [rbp+2A0h]
  _QWORD v907[2]; // [rsp+3B0h] [rbp+2A8h] BYREF
  int v908; // [rsp+3C0h] [rbp+2B8h]
  unsigned int v909; // [rsp+3C4h] [rbp+2BCh]
  int v910; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v911[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  int v912; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v913; // [rsp+3E4h] [rbp+2DCh]
  int v914; // [rsp+3E8h] [rbp+2E0h]
  int *v915; // [rsp+3F0h] [rbp+2E8h]
  _QWORD *v916; // [rsp+3F8h] [rbp+2F0h]
  __int64 v917; // [rsp+400h] [rbp+2F8h]
  int v918; // [rsp+408h] [rbp+300h]

  v0 = 0;
  v856 = 0LL;
  v808 = 0;
  v832 = 0;
  v807 = 0LL;
  v814 = 0;
  v833 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v807, (__int64)v1);
  v867 = v807;
  if ( !v807 )
  {
    v6 = -2147024882;
    goto LABEL_1034;
  }
  v828 = 0;
  v773 = 0LL;
  v774 = 0LL;
  v2 = 0LL;
  v805 = 0LL;
  v3 = 0LL;
  v806 = 0LL;
  Src = &unk_1805EC690;
  v803 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v795 = -1;
  v6 = -1073741801;
  v7 = v5;
  if ( v5 )
  {
    memcpy_0(v5, Src, Size);
    v8 = (unsigned int)Size;
    v2 = v7;
    v772 = v7;
    v866 = 8LL;
    v906 = &unk_1805EC5E0;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      v3 = 0LL;
      goto LABEL_450;
    }
    memcpy_0(v10, v906, v866);
    v12 = v866;
    v771 = v11;
    v871 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = RtlUIntAdd(4u, 4, &m);
    v14 = v794;
    v6 = v13;
    if ( v13 >= 0 )
      v14 = (int)m;
    v794 = v14;
    if ( v13 < 0 )
      goto LABEL_475;
    v15 = RtlUIntAdd(0, v14, &dwBytes);
    v6 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_475;
    v17 = RtlUIntAdd(v16, v8, &m);
    v6 = v17;
    if ( v17 >= 0 )
      v18 = (int)m;
    v794 = v18;
    if ( v17 < 0 )
      goto LABEL_475;
    v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
    v6 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_475;
    v21 = RtlUIntAdd(v20, v12, &m);
    v6 = v21;
    if ( v21 >= 0 )
      v22 = (int)m;
    v794 = v22;
    if ( v21 < 0 )
      goto LABEL_475;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v6 = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_475;
    v25 = RtlUIntAdd(v24, 8, &m);
    v6 = v25;
    if ( v25 >= 0 )
      v26 = (int)m;
    v794 = v26;
    if ( v25 < 0 )
      goto LABEL_475;
    v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
    v6 = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_475;
    if ( StringCchLengthW(L"Personalization-Enabled", v28, &pcchLength) < 0 )
    {
      v6 = -1073741762;
      goto LABEL_475;
    }
    v30 = RtlUIntAdd(v29, 2 * ((int)pcchLength + 1), &m);
    v6 = v30;
    if ( v30 >= 0 )
      v31 = (int)m;
    v794 = v31;
    if ( v30 < 0 )
      goto LABEL_475;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v6 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_475;
    v34 = RtlUIntAdd(v33, v33, &m);
    v6 = v34;
    if ( v34 >= 0 )
      v35 = (int)m;
    v794 = v35;
    if ( v34 < 0 )
      goto LABEL_475;
    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
    v6 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_475;
    v38 = RtlUIntAdd(v37, v37, &m);
    v6 = v38;
    if ( v38 >= 0 )
      v39 = (int)m;
    v794 = v39;
    if ( v38 < 0 )
      goto LABEL_475;
    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
    v6 = v40 | 0x10000000;
    if ( v40 < 0 )
      goto LABEL_475;
    HIDWORD(v773) = dwBytes;
    v41 = dwBytes;
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, v41);
    if ( !v43 )
    {
      v6 = -1073741801;
      goto LABEL_475;
    }
    v774 = v43;
    LODWORD(v773) = 0;
    v859 = 0;
    v6 = RtlULongLongAdd((unsigned __int64)v43, 4LL, &v790);
    if ( v6 >= 0 )
    {
      if ( v44 + 2 > (unsigned int *)((char *)v44 + HIDWORD(v773)) )
        goto LABEL_474;
      v46 = v790;
      *v44 = v45;
      *v46 = v859;
      LODWORD(v773) = v773 + 1;
    }
    if ( v6 < 0 )
      goto LABEL_475;
    if ( !(_DWORD)v8 )
    {
      v6 = -1073741811;
      goto LABEL_49;
    }
    if ( !v774 )
    {
      v376 = RtlUIntAdd(v45, v8, &m);
      v377 = v822;
      v6 = v376;
      if ( v376 >= 0 )
        v377 = (int)m;
      v822 = v377;
      if ( v376 >= 0 )
      {
        v6 = RtlUIntAdd(HIDWORD(v773), v377, (_DWORD *)&v773 + 1);
        if ( v6 >= 0 )
        {
          LODWORD(v773) = v773 + 1;
          goto LABEL_50;
        }
      }
      goto LABEL_49;
    }
    v47 = (int *)v774;
    v775 = (size_t)v774;
    if ( (_DWORD)v773 )
    {
      while ( 1 )
      {
        v48 = RtlUIntAdd(4u, *v47, &m);
        v6 = v48;
        if ( v48 >= 0 )
          v50 = (unsigned int)m;
        v822 = v50;
        if ( v48 < 0 )
          break;
        v6 = RtlULongLongAdd(v49, v50, &v775);
        if ( v6 < 0 )
          break;
        v47 = (int *)v775;
        if ( v51 + 1 >= (unsigned int)v773 )
          goto LABEL_46;
      }
LABEL_49:
      if ( v6 >= 0 )
      {
LABEL_50:
        if ( !v12 )
        {
          v6 = -1073741811;
          goto LABEL_61;
        }
        if ( !v774 )
        {
          v63 = 4LL;
          v378 = RtlUIntAdd(4u, v12, &m);
          v379 = v823;
          v6 = v378;
          if ( v378 >= 0 )
            v379 = (int)m;
          v823 = v379;
          if ( v378 >= 0 )
          {
            v6 = RtlUIntAdd(HIDWORD(v773), v379, (_DWORD *)&v773 + 1);
            if ( v6 >= 0 )
            {
              LODWORD(v773) = v773 + 1;
              goto LABEL_63;
            }
          }
LABEL_62:
          if ( v6 < 0 )
            goto LABEL_497;
LABEL_63:
          v874 = v871;
          if ( v774 )
          {
            v64 = (int *)v774;
            v775 = (size_t)v774;
            if ( (_DWORD)v773 )
            {
              while ( 1 )
              {
                v65 = RtlUIntAdd(v63, *v64, &m);
                v6 = v65;
                if ( v65 >= 0 )
                  v68 = (unsigned int)m;
                v824 = v68;
                if ( v65 < 0 )
                  break;
                v6 = RtlULongLongAdd(v67, v68, &v775);
                if ( v6 < 0 )
                  break;
                v64 = (int *)v775;
                if ( v69 + 1 >= (unsigned int)v773 )
                  goto LABEL_70;
              }
            }
            else
            {
LABEL_70:
              v6 = RtlULongLongAdd((unsigned __int64)v64, v63, &v790);
              if ( v6 >= 0 )
              {
                if ( v70 + 3 > (_DWORD *)((char *)v774 + HIDWORD(v773)) )
                {
                  v6 = -1073741789;
                  goto LABEL_497;
                }
                v71 = v790;
                *v70 = 8;
                *v71 = v874;
                LODWORD(v773) = v773 + 1;
              }
            }
          }
          else
          {
            v380 = RtlUIntAdd(v63, 8, &m);
            v66 = v824;
            v6 = v380;
            if ( v380 >= 0 )
              v66 = (unsigned int)m;
            v824 = v66;
            if ( v380 >= 0 )
            {
              v6 = RtlUIntAdd(HIDWORD(v773), v66, (_DWORD *)&v773 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v773) = v773 + 1;
                goto LABEL_74;
              }
            }
          }
          if ( v6 < 0 )
            goto LABEL_497;
LABEL_74:
          if ( StringCchLengthW(L"Personalization-Enabled", v66, &v775) < 0 )
          {
            v6 = -1073741762;
            goto LABEL_497;
          }
          v6 = RtlULongLongAdd(v775, 1LL, &v775);
          if ( v6 >= 0 )
          {
            if ( 2 * (_DWORD)v775 )
            {
              if ( v774 )
              {
                v72 = 0;
                v73 = (int *)v774;
                v775 = (size_t)v774;
                if ( (_DWORD)v773 )
                {
                  while ( 1 )
                  {
                    v74 = RtlUIntAdd(v63, *v73, &m);
                    v6 = v74;
                    if ( v74 >= 0 )
                      v76 = (unsigned int)m;
                    v809 = v76;
                    if ( v74 < 0 )
                      break;
                    v6 = RtlULongLongAdd(v75, v76, &v775);
                    if ( v6 < 0 )
                      break;
                    v73 = (int *)v775;
                    if ( ++v72 >= (unsigned int)v773 )
                      goto LABEL_84;
                  }
                }
                else
                {
LABEL_84:
                  v6 = RtlULongLongAdd((unsigned __int64)v73, v63, &v790);
                  if ( v6 >= 0 )
                  {
                    if ( (char *)v77 + v78 + 4 > (char *)v774 + HIDWORD(v773) )
                    {
                      v6 = -1073741789;
                    }
                    else
                    {
                      v79 = v790;
                      *v77 = v78;
                      memcpy_0(v79, L"Personalization-Enabled", (unsigned int)v78);
                      LODWORD(v773) = v773 + 1;
                    }
                  }
                }
              }
              else
              {
                v381 = RtlUIntAdd(v63, 2 * (int)v775, &m);
                v382 = v809;
                v6 = v381;
                if ( v381 >= 0 )
                  v382 = (int)m;
                v809 = v382;
                if ( v381 >= 0 )
                {
                  v6 = RtlUIntAdd(HIDWORD(v773), v382, (_DWORD *)&v773 + 1);
                  if ( v6 >= 0 )
                  {
                    LODWORD(v773) = v773 + 1;
                    v6 = 0;
                  }
                }
              }
            }
            else
            {
              v6 = -1073741811;
            }
          }
          if ( v6 < 0 )
            goto LABEL_497;
          v854 = v814;
          if ( v774 )
          {
            v80 = (int *)v774;
            v775 = (size_t)v774;
            if ( (_DWORD)v773 )
            {
              while ( 1 )
              {
                v81 = RtlUIntAdd(v63, *v80, &m);
                v6 = v81;
                if ( v81 >= 0 )
                  v83 = (unsigned int)m;
                v810 = v83;
                if ( v81 < 0 )
                  break;
                v6 = RtlULongLongAdd(v82, v83, &v775);
                if ( v6 < 0 )
                  break;
                v80 = (int *)v775;
                if ( v84 + 1 >= (unsigned int)v773 )
                  goto LABEL_95;
              }
            }
            else
            {
LABEL_95:
              v6 = RtlULongLongAdd((unsigned __int64)v80, v63, &v790);
              if ( v6 >= 0 )
              {
                if ( v85 + 2 > (_DWORD *)((char *)v774 + HIDWORD(v773)) )
                  goto LABEL_512;
                v86 = v790;
                *v85 = v63;
                *v86 = v854;
                LODWORD(v773) = v773 + 1;
              }
            }
          }
          else
          {
            v383 = RtlUIntAdd(v63, v63, &m);
            v384 = v810;
            v6 = v383;
            if ( v383 >= 0 )
              v384 = (int)m;
            v810 = v384;
            if ( v383 >= 0 )
            {
              v6 = RtlUIntAdd(HIDWORD(v773), v384, (_DWORD *)&v773 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v773) = v773 + 1;
LABEL_99:
                v819 = v63;
                if ( !v774 )
                {
                  v385 = RtlUIntAdd(v63, v63, &m);
                  v386 = v811;
                  v6 = v385;
                  if ( v385 >= 0 )
                    v386 = (int)m;
                  v811 = v386;
                  if ( v385 >= 0 )
                  {
                    v6 = RtlUIntAdd(HIDWORD(v773), v386, (_DWORD *)&v773 + 1);
                    if ( v6 >= 0 )
                    {
                      LODWORD(v773) = v773 + 1;
LABEL_110:
                      v94 = RtlUIntAdd(v63, v63, &m);
                      v96 = v797;
                      v6 = v94;
                      if ( v94 >= 0 )
                        v96 = (int)m;
                      v797 = v96;
                      if ( v94 < 0 )
                        goto LABEL_518;
                      LODWORD(dwBytes) = v96;
                      v97 = RtlUIntAdd(v95, 8, &m);
                      v99 = v98;
                      v6 = v97;
                      if ( v97 >= 0 )
                        v99 = (int)m;
                      v797 = v99;
                      if ( v97 < 0 )
                        goto LABEL_518;
                      v6 = RtlUIntAdd(v98, v99, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_518;
                      v100 = RtlUIntAdd(v63, v63, &m);
                      v6 = v100;
                      if ( v100 >= 0 )
                        v101 = (int)m;
                      v797 = v101;
                      if ( v100 < 0 )
                        goto LABEL_518;
                      v6 = RtlUIntAdd(dwBytes, v101, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_518;
                      v102 = RtlUIntAdd(v63, v63, &m);
                      v6 = v102;
                      if ( v102 >= 0 )
                        v103 = (int)m;
                      v797 = v103;
                      if ( v102 < 0 )
                        goto LABEL_518;
                      v6 = RtlUIntAdd(dwBytes, v103, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_518;
                      v104 = RtlUIntAdd(v63, v63, &m);
                      v6 = v104;
                      if ( v104 >= 0 )
                        v105 = (int)m;
                      v797 = v105;
                      if ( v104 < 0 )
                        goto LABEL_518;
                      v6 = RtlUIntAdd(dwBytes, v105, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_518;
                      v106 = RtlUIntAdd(v63, v63, &m);
                      v6 = v106;
                      if ( v106 >= 0 )
                        v107 = (int)m;
                      v797 = v107;
                      if ( v106 < 0 )
                      {
LABEL_518:
                        v108 = v819;
                      }
                      else
                      {
                        v6 = RtlUIntAdd(dwBytes, v107, &dwBytes);
                        v108 = v819;
                        if ( v6 >= 0 )
                          v108 = dwBytes;
                      }
                      LODWORD(m) = v108;
                      if ( v6 >= 0 )
                      {
                        v109 = 0LL;
                        v838 = 0LL;
                        v775 = 0LL;
                        v110 = 0;
                        v821 = 0LL;
                        v111 = 0;
                        v112 = 0LL;
                        v800 = 0LL;
                        v792 = 0;
                        v818 = 0LL;
                        v791 = 0LL;
                        v802 = 0;
                        v868 = __rdtsc();
                        v798 = 8;
                        v113 = RtlUIntAdd(8u, SHIDWORD(v773), &v798);
                        if ( v113 >= 0 )
                        {
                          v114 = (v798 + 7) & 0xFFFFFFF8;
                          if ( v114 < v798 )
                          {
                            v113 = -1073741675;
                          }
                          else
                          {
                            v798 = (v798 + 7) & 0xFFFFFFF8;
                            v115 = v114;
                            v116 = GetProcessHeap();
                            v117 = (char *)HeapAlloc(v116, 8u, v115);
                            v118 = v117;
                            if ( v117 )
                            {
                              v776 = (SIZE_T)v117;
                              *(_DWORD *)v117 = v773;
                              v113 = RtlULongLongAdd((unsigned __int64)v117, 4LL, &v776);
                              if ( v113 >= 0 )
                              {
                                v120 = v776;
                                *(_DWORD *)v776 = HIDWORD(v773);
                                v113 = RtlULongLongAdd(v120, v119, &v776);
                                if ( v113 >= 0 )
                                {
                                  *(_QWORD *)&v118[v798 - 8] = v868;
                                  memcpy_0((void *)v776, v774, HIDWORD(v773));
                                  v110 = v798;
                                  v775 = (size_t)v118;
                                  v118 = 0LL;
                                }
                              }
                              if ( v118 )
                              {
                                v387 = GetProcessHeap();
                                HeapFree(v387, 0, v118);
                              }
                              v109 = v775;
                            }
                            else
                            {
                              v113 = -1073741801;
                              v109 = 0LL;
                            }
                          }
                        }
                        v6 = v113 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_344;
                        v878 = 0LL;
                        v121 = 0LL;
                        v879 = 0LL;
                        v880 = 0LL;
                        v881 = 0LL;
                        lpMem = 0LL;
                        v877 = 0LL;
                        if ( v109 )
                        {
                          v122 = v110;
                          pcchLength = v110;
                          if ( v110
                            && (v789 = v110 + 8LL,
                                v123 = DirectUI::HAlloc((DirectUI *)v789),
                                v796 = v123,
                                (v124 = v123) != 0LL) )
                          {
                            v125 = 0;
                            for ( i = 0LL; i < v110; ++i )
                              v125 ^= *(_BYTE *)(i + v109);
                            v127 = (unsigned __int8 *)v109;
                            v785 = 0;
                            v128 = -1;
                            LODWORD(dwBytes) = 0;
                            v780 = -1;
                            LODWORD(v776) = 0;
                            v129 = v123;
                            v130 = 0;
                            v131 = v122 & 7;
                            if ( (v122 & 7) != 0 )
                            {
                              LODWORD(v776) = 0;
                              v388 = 0;
                              LODWORD(dwBytes) = 0;
                              v389 = 0;
                              v390 = 56;
                              do
                              {
                                v391 = *v127;
                                if ( v389 >= 4 )
                                  v388 |= v391 << v390;
                                else
                                  v111 |= v391 << (v390 - 32);
                                ++v389;
                                v390 -= 8;
                                ++v127;
                              }
                              while ( v389 < v131 );
                              LODWORD(v776) = v111;
                              LODWORD(dwBytes) = v388;
                              v392 = v388 ^ 0x42F6B18D;
                              v130 = v111 ^ 0xB17A307A;
                              v780 = v392;
                              v785 = v111 ^ 0xB17A307A;
                              v393 = 0;
                              if ( (v122 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v393 >= 4 )
                                  {
                                    v392 = __ROL4__(v392, 8);
                                    *v129 = v392;
                                  }
                                  else
                                  {
                                    v130 = __ROL4__(v130, 8);
                                    *v129 = v130;
                                  }
                                  ++v393;
                                  ++v129;
                                }
                                while ( v393 < v131 );
                                v130 = v785;
                                v392 = v780;
                              }
                              v394 = v131 - 4;
                              if ( v131 - 4 <= 0 )
                              {
                                v128 = 0;
                                v780 = 0;
                                if ( v394 < 0 )
                                {
                                  v130 = v130 >> (-8 * v394) << (-8 * v394);
                                  v785 = v130;
                                }
                              }
                              else
                              {
                                v128 = v392 >> (8 * (4 - v394)) << (8 * (4 - v394));
                                v780 = v128;
                              }
                            }
                            v132 = v122 >> 3;
                            if ( v122 >> 3 )
                            {
                              v133 = dwBytes;
                              v134 = v127 + 2;
                              v135 = v776;
                              v136 = v129 + 7;
                              do
                              {
                                v137 = *(v134 - 1) | (*(v134 - 2) << 8);
                                v138 = v134[2] << 8;
                                v139 = *v134;
                                v134 += 8;
                                v140 = *(v134 - 7) | ((v139 | (v137 << 8)) << 8);
                                v141 = *(v134 - 3) | ((*(v134 - 4) | ((*(v134 - 5) | v138) << 8)) << 8);
                                v142 = v141 ^ v128;
                                v143 = v130 ^ v140 ^ (v142 - 19032) ^ 0xC81ECB17;
                                v144 = (__ROR4__(v143, 7) + 45493 * __ROR4__(v130 ^ v140 ^ (v142 - 19032), 15)) ^ v142;
                                v145 = (51991 * __ROR4__(v144 - 1313519016, 9) - __ROR4__(v144, 10)) ^ v143;
                                v146 = (__ROL4__(v145, 5) + 51230 * __ROL4__(v145 ^ 0xCB17, 4)) ^ v144;
                                v147 = (-937506025 - (v146 ^ 0xB1B54A58)) ^ v145;
                                v148 = (45493 * (v147 - 19032) - (v147 >> 6)) ^ v146;
                                v149 = (19032 * (__ROR4__(v148, 15) ^ 0xCB17)) ^ v147;
                                v150 = (51991 * (__ROR4__(~v149, 3) + 51230)) ^ v148;
                                v151 = (v150 + 937486993) ^ v149;
                                v152 = (45493 * (v151 ^ 0xC81E)) ^ __ROR4__(v151, 10) ^ v150;
                                v153 = __ROR4__(v152, 3) ^ (51991 * __ROL4__(v152 ^ 0x4A58, 6)) ^ v151;
                                v154 = (19032 * (__ROR4__(v153, 15) - 51230)) ^ v152;
                                v155 = (v154 >> 15) ^ (19032 * __ROL4__(v154 - 51991, 3)) ^ (v154 >> 1) ^ (19032 * (v154 ^ 0xC81E)) ^ v153;
                                v156 = (45493 * (v155 - 51991) - (v155 >> 13)) ^ v154;
                                v157 = __ROR4__(v156, 11) ^ (51991 * __ROR4__(-1313519016 - v156, 9)) ^ v155;
                                v158 = (v157 + 1313467786) ^ v156;
                                v159 = (19032 * (v158 ^ 0xB1B5) - __ROR4__(v158, 7)) ^ v157;
                                v160 = (45493 * __ROL4__(v159 ^ 0xC81E, 4) - __ROR4__(v159, 16)) ^ v158;
                                v161 = (__ROR4__(v160, 4) + 51991 * __ROR4__(-1313519016 - v160, 10)) ^ v159;
                                v162 = __ROR4__(v161, 9) ^ (51230 * __ROR4__(v161 + 1313519016, 4)) ^ v160;
                                v163 = (19032 * __ROL4__(v162 ^ 0xC81ECB17, 8) - __ROL4__(v162, 2)) ^ v161;
                                v164 = (45493 * __ROR4__(-937506025 - v163, 11) - __ROR4__(v163, 12)) ^ v162;
                                v165 = (v164 >> 8) ^ (51991 * (v164 ^ 0xB1B5)) ^ v163;
                                v785 = v135 ^ v165;
                                v135 = v140;
                                v780 = v133 ^ v165 ^ v164 ^ 0x79AB814F;
                                v133 = v141;
                                *(v136 - 4) = v785;
                                v785 = __ROR4__(v785, 8);
                                *v136 = v780;
                                v136 += 8;
                                v780 = __ROR4__(v780, 8);
                                *(v136 - 13) = v785;
                                v785 = __ROR4__(v785, 8);
                                *(v136 - 9) = v780;
                                v780 = __ROR4__(v780, 8);
                                *(v136 - 14) = v785;
                                v785 = __ROR4__(v785, 8);
                                *(v136 - 10) = v780;
                                v780 = __ROR4__(v780, 8);
                                *(v136 - 15) = v785;
                                *(v136 - 11) = v780;
                                v130 = __ROR4__(v785, 8);
                                v128 = __ROR4__(v780, 8);
                                v785 = v130;
                                v780 = v128;
                                --v132;
                              }
                              while ( v132 );
                              v122 = pcchLength;
                              v121 = 0LL;
                              v124 = (char *)v796;
                            }
                            *(_QWORD *)&v124[v122] = v125;
                            v166 = v789;
                            v877 = v789;
                            lpMem = v124;
                            v878 = &qword_1805EC5E8;
                            v879 = 8LL;
                            v881 = 160LL;
                            v880 = xmmword_1805EC5F0;
                            v167 = GetProcessHeap();
                            v168 = HeapAlloc(v167, 8u, 0x30uLL);
                            v169 = v168;
                            if ( v168 )
                            {
                              *v168 = v166;
                              v170 = GetProcessHeap();
                              v171 = HeapAlloc(v170, 8u, v166);
                              if ( !v171 )
                                goto LABEL_538;
                              *((_QWORD *)v169 + 1) = v171;
                              memcpy_0(v171, v124, v166);
                              v169[4] = 160;
                              v172 = GetProcessHeap();
                              v173 = HeapAlloc(v172, 8u, 0xA0uLL);
                              if ( !v173 )
                                goto LABEL_538;
                              *((_QWORD *)v169 + 3) = v173;
                              *v173 = xmmword_1805EC5F0[0];
                              v173[1] = xmmword_1805EC5F0[1];
                              v173[2] = xmmword_1805EC5F0[2];
                              v173[3] = xmmword_1805EC5F0[3];
                              v173[4] = xmmword_1805EC5F0[4];
                              v173[5] = xmmword_1805EC5F0[5];
                              v173[6] = xmmword_1805EC5F0[6];
                              v173[7] = xmmword_1805EC5F0[7];
                              v173[8] = xmmword_1805EC5F0[8];
                              v173[9] = xmmword_1805EC5F0[9];
                              v169[8] = 8;
                              v174 = GetProcessHeap();
                              v175 = HeapAlloc(v174, 8u, 8uLL);
                              if ( v175 )
                              {
                                *((_QWORD *)v169 + 5) = v175;
                                v121 = v169;
                                *v175 = qword_1805EC5E8;
                                v176 = 0;
                                v169 = 0LL;
                              }
                              else
                              {
LABEL_538:
                                v176 = -1073741801;
                              }
                              if ( v169 )
                              {
                                v395 = (void *)*((_QWORD *)v169 + 1);
                                if ( v395 )
                                {
                                  v396 = GetProcessHeap();
                                  HeapFree(v396, 0, v395);
                                  *((_QWORD *)v169 + 1) = 0LL;
                                }
                                v397 = (void *)*((_QWORD *)v169 + 3);
                                if ( v397 )
                                {
                                  v398 = GetProcessHeap();
                                  HeapFree(v398, 0, v397);
                                  *((_QWORD *)v169 + 3) = 0LL;
                                }
                                v399 = (void *)*((_QWORD *)v169 + 5);
                                if ( v399 )
                                {
                                  v400 = GetProcessHeap();
                                  HeapFree(v400, 0, v399);
                                  *((_QWORD *)v169 + 5) = 0LL;
                                }
                                v401 = GetProcessHeap();
                                HeapFree(v401, 0, v169);
                              }
                            }
                            else
                            {
                              v176 = -1073741801;
                            }
                            v111 = 0;
                            if ( v176 >= 0 )
                            {
                              v838 = v121;
                              v121 = 0LL;
                            }
                          }
                          else
                          {
                            v176 = -1073741823;
                          }
                          v177 = lpMem;
                          if ( lpMem )
                          {
                            v178 = GetProcessHeap();
                            HeapFree(v178, 0, v177);
                            lpMem = 0LL;
                          }
                          if ( v121 )
                          {
                            v402 = (void *)v121[1];
                            if ( v402 )
                            {
                              v403 = GetProcessHeap();
                              HeapFree(v403, 0, v402);
                              v121[1] = 0LL;
                            }
                            v404 = (void *)v121[3];
                            if ( v404 )
                            {
                              v405 = GetProcessHeap();
                              HeapFree(v405, 0, v404);
                              v121[3] = 0LL;
                            }
                            v406 = (void *)v121[5];
                            if ( v406 )
                            {
                              v407 = GetProcessHeap();
                              HeapFree(v407, 0, v406);
                              v121[5] = 0LL;
                            }
                            v408 = GetProcessHeap();
                            HeapFree(v408, 0, v121);
                          }
                          v112 = 0LL;
                        }
                        else
                        {
                          v176 = -1073741811;
                        }
                        v6 = v176 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_344;
                        v179 = (const void **)v838;
                        LODWORD(dwBytes) = 4;
                        v180 = RtlUIntAdd(4u, *(_DWORD *)v838, &dwBytes);
                        if ( v180 < 0
                          || (v180 = RtlUIntAdd(dwBytes, 4, &dwBytes), v180 < 0)
                          || (v180 = RtlUIntAdd(dwBytes, *((_DWORD *)v179 + 4), &dwBytes), v180 < 0)
                          || (v180 = RtlUIntAdd(dwBytes, 4, &dwBytes), v180 < 0) )
                        {
                          v181 = v812;
                        }
                        else
                        {
                          v180 = RtlUIntAdd(dwBytes, *((_DWORD *)v179 + 8), &dwBytes);
                          v181 = v812;
                          if ( v180 >= 0 )
                            v181 = dwBytes;
                          v812 = v181;
                        }
                        if ( v180 >= 0 )
                        {
                          v182 = v181;
                          v183 = GetProcessHeap();
                          v184 = HeapAlloc(v183, 8u, v182);
                          v185 = v184;
                          if ( v184 )
                          {
                            v782 = v184;
                            *v184 = *(_DWORD *)v179;
                            v180 = RtlULongLongAdd((unsigned __int64)v184, 4LL, &v782);
                            if ( v180 >= 0 )
                            {
                              memcpy_0(v782, v179[1], *(unsigned int *)v179);
                              v180 = RtlULongLongAdd((unsigned __int64)v782, *(unsigned int *)v179, &v782);
                              if ( v180 >= 0 )
                              {
                                v186 = v782;
                                *(_DWORD *)v782 = *((_DWORD *)v179 + 4);
                                v180 = RtlULongLongAdd((unsigned __int64)v186, 4LL, &v782);
                                if ( v180 >= 0 )
                                {
                                  memcpy_0(v782, v179[3], *((unsigned int *)v179 + 4));
                                  v180 = RtlULongLongAdd((unsigned __int64)v782, *((unsigned int *)v179 + 4), &v782);
                                  if ( v180 >= 0 )
                                  {
                                    v187 = v782;
                                    *(_DWORD *)v782 = *((_DWORD *)v179 + 8);
                                    v180 = RtlULongLongAdd((unsigned __int64)v187, 4LL, &v782);
                                    if ( v180 >= 0 )
                                    {
                                      memcpy_0(v782, v179[5], *((unsigned int *)v179 + 8));
                                      v180 = RtlULongLongAdd((unsigned __int64)v782, *((unsigned int *)v179 + 8), &v782);
                                      if ( v180 >= 0 )
                                      {
                                        v111 = v812;
                                        v821 = v185;
                                        v185 = 0LL;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v185 )
                            {
                              v409 = GetProcessHeap();
                              HeapFree(v409, 0, v185);
                            }
                          }
                          else
                          {
                            v180 = -1073741801;
                          }
                        }
                        v6 = v180 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_344;
                        v188 = 0;
                        v882 = 0LL;
                        v860 = 0;
                        v858 = 0;
                        v883 = 0LL;
                        v813 = 8;
                        v189 = RtlUIntAdd(8u, (int)m, &v813);
                        v6 = v189 | 0x10000000;
                        if ( v189 >= 0 )
                        {
                          v191 = (v813 + 7) & 0xFFFFFFF8;
                          if ( v191 < v813 )
                          {
                            v6 = -1073741675;
                          }
                          else
                          {
                            v831 = (v813 + 7) & 0xFFFFFFF8;
                            v192 = RtlUIntAdd(v191, v190, &v831);
                            v193 = v830;
                            v6 = v192;
                            if ( v192 >= 0 )
                              v193 = v831;
                            v830 = v193;
                          }
                          if ( v6 < 0 )
                            goto LABEL_344;
                          if ( !v774 || (unsigned int)v773 <= 1 )
                            goto LABEL_557;
                          v194 = (unsigned int *)v774;
                          m = v774;
                          while ( 1 )
                          {
                            v195 = *v194;
                            v6 = RtlULongLongAdd((unsigned __int64)v194, 4LL, &m);
                            if ( v6 < 0 )
                              break;
                            v6 = RtlULongLongAdd((unsigned __int64)m, v195, &m);
                            if ( v6 < 0 )
                              break;
                            v194 = (unsigned int *)m;
                            if ( v196 != -1 )
                            {
                              v6 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                              if ( v6 >= 0 )
                              {
                                v198 = m;
                                v858 = v197;
                                if ( !v197 )
                                  v198 = 0LL;
                                v882 = v198;
                              }
                              break;
                            }
                          }
                          if ( v6 < 0 )
                            goto LABEL_344;
                          if ( (unsigned int)v773 > 2 )
                          {
                            v199 = (unsigned int *)v774;
                            m = v774;
                            while ( 1 )
                            {
                              v200 = *v199;
                              v6 = RtlULongLongAdd((unsigned __int64)v199, 4LL, &m);
                              if ( v6 < 0 )
                                break;
                              v6 = RtlULongLongAdd((unsigned __int64)m, v200, &m);
                              if ( v6 < 0 )
                                break;
                              v199 = (unsigned int *)m;
                              if ( (unsigned int)(v202 + 1) >= 2 )
                              {
                                v6 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                if ( v6 >= 0 )
                                {
                                  v204 = m;
                                  v188 = v203;
                                  if ( !v203 )
                                    v204 = 0LL;
                                  v860 = v203;
                                  v883 = v204;
                                }
                                break;
                              }
                            }
                            if ( v6 < 0 )
                              goto LABEL_344;
                            LODWORD(dwBytes) = 4;
                            v6 = RtlUIntAdd(4u, v201, &dwBytes);
                            if ( v6 < 0
                              || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0)
                              || (v6 = RtlUIntAdd(dwBytes, v205, &dwBytes), v6 < 0)
                              || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0) )
                            {
                              v206 = v829;
                            }
                            else
                            {
                              v6 = RtlUIntAdd(dwBytes, v188, &dwBytes);
                              v206 = v829;
                              if ( v6 >= 0 )
                                v206 = dwBytes;
                              v829 = v206;
                            }
                            if ( v6 < 0 )
                              goto LABEL_344;
                            if ( v206 > 0x400000 )
                            {
                              v6 = -2147418113;
                              goto LABEL_344;
                            }
                            v792 = v206;
                          }
                          else
                          {
LABEL_557:
                            v6 = -1073741811;
                          }
                        }
                        if ( v6 < 0 )
                          goto LABEL_344;
                        v207 = v792;
                        v208 = 0;
                        v209 = GetProcessHeap();
                        v210 = (unsigned int *)HeapAlloc(v209, 8u, v207);
                        if ( v210 )
                        {
                          v112 = v210;
                          v800 = (SIZE_T)v210;
                        }
                        else
                        {
                          v208 = -1073741801;
                        }
                        v6 = v208 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_344;
                        if ( !v821 || !v112 )
                        {
                          v6 = -2147024809;
                          goto LABEL_344;
                        }
                        v907[0] = v821;
                        v909 = v792;
                        v908 = v111;
                        v907[1] = v112;
                        v910 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v212 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v907);
                          v213 = v792;
                          v6 = v212 | 0x10000000;
                          if ( v212 >= 0 )
                            v213 = v909;
                          v792 = v213;
                        }
                        else
                        {
                          LastError = GetLastError();
                          v6 = LastError;
                          if ( LastError > 0 )
                            v6 = (unsigned __int16)LastError | 0x80070000;
                          if ( v6 >= 0 )
                            v6 = -2147467259;
                          v213 = v792;
                        }
                        if ( v6 == -805306333 )
                        {
                          v6 = -2147024774;
                          goto LABEL_344;
                        }
                        if ( v6 < 0 )
                          goto LABEL_344;
                        v214 = 0LL;
                        if ( v213 < 4 )
                          goto LABEL_568;
                        v215 = *v112;
                        LODWORD(m) = *v112;
                        v216 = -1LL;
                        if ( v112 + 1 >= v112 )
                          v216 = (unsigned __int64)(v112 + 1);
                        v217 = v112 + 1 < v112 ? 0xC0000095 : 0;
                        if ( v112 + 1 >= v112 )
                        {
                          if ( v213 - 4 < v215 )
                            goto LABEL_568;
                          v218 = -1LL;
                          v776 = v215;
                          v219 = v216 + v215;
                          if ( v219 >= v216 )
                            v218 = v216 + v215;
                          v217 = v219 < v216 ? 0xC0000095 : 0;
                          if ( v219 >= v216 )
                          {
                            v220 = -1;
                            if ( v215 < 0xFFFFFFFC )
                              v220 = v215 + 4;
                            v217 = v215 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                            if ( v215 + 4 >= 4 )
                            {
                              if ( v213 - v220 < 4 )
                                goto LABEL_568;
                              v221 = *(_DWORD *)v218;
                              LODWORD(v782) = *(_DWORD *)v218;
                              v222 = -1LL;
                              if ( v218 + 4 >= v218 )
                                v222 = v218 + 4;
                              v217 = v218 + 4 < v218 ? 0xC0000095 : 0;
                              if ( v218 + 4 >= v218 )
                              {
                                v223 = v220 + 4;
                                v224 = -1;
                                if ( v220 + 4 >= v220 )
                                  v224 = v220 + 4;
                                v217 = v223 < v220 ? 0xC0000095 : 0;
                                if ( v223 >= v220 )
                                {
                                  if ( v213 - v224 < v221 )
                                    goto LABEL_568;
                                  v225 = -1LL;
                                  v789 = v221;
                                  v226 = v222 + v221;
                                  if ( v226 >= v222 )
                                    v225 = v222 + v221;
                                  v217 = v226 < v222 ? 0xC0000095 : 0;
                                  if ( v226 >= v222 )
                                  {
                                    v227 = v221 + v224;
                                    v228 = -1;
                                    if ( v221 + v224 >= v224 )
                                      v228 = v221 + v224;
                                    v217 = v227 < v224 ? 0xC0000095 : 0;
                                    if ( v227 >= v224 )
                                    {
                                      if ( v213 - v228 < 4 )
                                        goto LABEL_568;
                                      v229 = *(unsigned int *)v225;
                                      v230 = -1LL;
                                      if ( v225 + 4 >= v225 )
                                        v230 = v225 + 4;
                                      v796 = (void *)v230;
                                      v217 = v225 + 4 < v225 ? 0xC0000095 : 0;
                                      if ( v225 + 4 >= v225 )
                                      {
                                        v231 = v228 + 4;
                                        v232 = -1;
                                        if ( v228 + 4 >= v228 )
                                          v232 = v228 + 4;
                                        v217 = v231 < v228 ? 0xC0000095 : 0;
                                        if ( v231 >= v228 )
                                        {
                                          if ( v213 - v232 < (unsigned int)v229 )
                                            goto LABEL_568;
                                          v233 = v232 + v229;
                                          v234 = -1;
                                          if ( v232 + (unsigned int)v229 >= v232 )
                                            v234 = v232 + v229;
                                          v217 = v233 < v232 ? 0xC0000095 : 0;
                                          if ( v233 >= v232 )
                                          {
                                            if ( v213 == v234 && v215 + v221 + (_DWORD)v229 + 12LL == v213 )
                                            {
                                              v235 = GetProcessHeap();
                                              v236 = HeapAlloc(v235, 8u, 0x30uLL);
                                              v237 = v236;
                                              if ( !v236 )
                                              {
                                                v217 = -1073741801;
LABEL_287:
                                                if ( v217 >= 0 )
                                                {
                                                  v818 = v214;
                                                  v214 = 0LL;
                                                }
                                                if ( v214 )
                                                {
                                                  v418 = (void *)v214[1];
                                                  if ( v418 )
                                                  {
                                                    v419 = GetProcessHeap();
                                                    HeapFree(v419, 0, v418);
                                                    v214[1] = 0LL;
                                                  }
                                                  v420 = (void *)v214[3];
                                                  if ( v420 )
                                                  {
                                                    v421 = GetProcessHeap();
                                                    HeapFree(v421, 0, v420);
                                                    v214[3] = 0LL;
                                                  }
                                                  v422 = (void *)v214[5];
                                                  if ( v422 )
                                                  {
                                                    v423 = GetProcessHeap();
                                                    HeapFree(v423, 0, v422);
                                                    v214[5] = 0LL;
                                                  }
                                                  v424 = GetProcessHeap();
                                                  HeapFree(v424, 0, v214);
                                                }
                                                goto LABEL_290;
                                              }
                                              v217 = 0;
                                              if ( v216 )
                                              {
                                                *(_DWORD *)v236 = (_DWORD)m;
                                                v238 = GetProcessHeap();
                                                v239 = HeapAlloc(v238, 8u, v776);
                                                if ( !v239 )
                                                  goto LABEL_570;
                                                v237[1] = v239;
                                                memcpy_0(v239, (const void *)v216, v776);
                                              }
                                              else
                                              {
                                                *(_DWORD *)v236 = 0;
                                                v236[1] = 0LL;
                                              }
                                              if ( v222 )
                                              {
                                                *((_DWORD *)v237 + 4) = (_DWORD)v782;
                                                v240 = GetProcessHeap();
                                                v241 = v789;
                                                v242 = HeapAlloc(v240, 8u, v789);
                                                if ( !v242 )
                                                  goto LABEL_570;
                                                v237[3] = v242;
                                                v217 = 0;
                                                memcpy_0(v242, (const void *)v222, v241);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v237 + 4) = 0;
                                                v237[3] = 0LL;
                                              }
                                              v243 = v796;
                                              if ( !v796 )
                                              {
                                                *((_DWORD *)v237 + 8) = 0;
                                                v237[5] = 0LL;
                                                goto LABEL_285;
                                              }
                                              *((_DWORD *)v237 + 8) = v229;
                                              v244 = GetProcessHeap();
                                              v245 = HeapAlloc(v244, 8u, v229);
                                              if ( v245 )
                                              {
                                                v237[5] = v245;
                                                v217 = 0;
                                                memcpy_0(v245, v243, v229);
LABEL_285:
                                                v214 = v237;
                                                v237 = 0LL;
                                                goto LABEL_286;
                                              }
LABEL_570:
                                              v217 = -1073741801;
LABEL_286:
                                              if ( v237 )
                                              {
                                                v411 = (void *)v237[1];
                                                if ( v411 )
                                                {
                                                  v412 = GetProcessHeap();
                                                  HeapFree(v412, 0, v411);
                                                  v237[1] = 0LL;
                                                }
                                                v413 = (void *)v237[3];
                                                if ( v413 )
                                                {
                                                  v414 = GetProcessHeap();
                                                  HeapFree(v414, 0, v413);
                                                  v237[3] = 0LL;
                                                }
                                                v415 = (void *)v237[5];
                                                if ( v415 )
                                                {
                                                  v416 = GetProcessHeap();
                                                  HeapFree(v416, 0, v415);
                                                  v237[5] = 0LL;
                                                }
                                                v417 = GetProcessHeap();
                                                HeapFree(v417, 0, v237);
                                              }
                                              goto LABEL_287;
                                            }
LABEL_568:
                                            v217 = -1073741762;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_290:
                        v6 = v217 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_344;
                        v246 = 0;
                        v826 = 0LL;
                        v247 = 0;
                        v869 = 0LL;
                        if ( !v818
                          || (v248 = (unsigned __int8 *)*((_QWORD *)v818 + 1), (v782 = v248) == 0LL)
                          || !*(_DWORD *)v818 )
                        {
                          v247 = -1073741811;
                          goto LABEL_312;
                        }
                        v249 = *(unsigned int *)v818 - 8LL;
                        v796 = (void *)v249;
                        v250 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v249);
                        pcchLength = (size_t)v250;
                        v252 = v250;
                        if ( !v250 )
                        {
                          v293 = v826;
                          goto LABEL_606;
                        }
                        v253 = v248;
                        LOBYTE(v251) = 0;
                        v254 = v250;
                        v255 = 0;
                        v256 = v249 & 7;
                        if ( (v249 & 7) == 0 )
                        {
                          LODWORD(v776) = -1;
                          LODWORD(dwBytes) = 0;
                          v778 = 0;
LABEL_297:
                          v783 = v246;
                          goto LABEL_298;
                        }
                        v778 = -1;
                        v425 = 0;
                        v783 = 0;
                        LODWORD(v776) = 0;
                        LODWORD(dwBytes) = 0;
                        v426 = 56;
                        do
                        {
                          v427 = *v253;
                          if ( v425 >= 4 )
                            v255 |= v427 << v426;
                          else
                            v246 |= v427 << (v426 - 32);
                          ++v425;
                          v426 -= 8;
                          ++v253;
                        }
                        while ( v425 < v256 );
                        LODWORD(dwBytes) = v246;
                        LODWORD(v776) = v255;
                        v246 ^= 0x92F65A5u;
                        v428 = v255 ^ 0x699A899C;
                        v783 = v246;
                        v429 = 0;
                        v778 = v428;
                        if ( (v249 & 7) != 0 )
                        {
                          do
                          {
                            if ( v429 >= 4 )
                            {
                              v428 = __ROL4__(v428, 8);
                              *(_BYTE *)v254 = v428;
                            }
                            else
                            {
                              v246 = __ROL4__(v246, 8);
                              *(_BYTE *)v254 = v246;
                            }
                            ++v429;
                            v254 = (DirectUI *)((char *)v254 + 1);
                          }
                          while ( v429 < v256 );
                          v246 = v783;
                          v428 = v778;
                        }
                        v430 = v256 - 4;
                        if ( v256 - 4 <= 0 )
                        {
                          v778 = 0;
                          v255 = 0;
                          if ( v430 < 0 )
                          {
                            v246 = v246 >> (-8 * v430) << (-8 * v430);
                            goto LABEL_297;
                          }
                        }
                        else
                        {
                          v255 = v428 >> (8 * (4 - v430)) << (8 * (4 - v430));
                          v778 = v255;
                        }
LABEL_298:
                        v257 = v249 >> 3;
                        if ( v249 >> 3 )
                        {
                          LODWORD(v251) = v776;
                          v258 = (char *)v254 + 7;
                          v259 = dwBytes;
                          v260 = v253 + 2;
                          v261 = v257;
                          do
                          {
                            v262 = *(v260 - 1) | (*(v260 - 2) << 8);
                            v263 = v260[2] << 8;
                            v264 = *v260;
                            v260 += 8;
                            v265 = *(v260 - 7) | ((v264 | (v262 << 8)) << 8);
                            v266 = v265 ^ v246;
                            v267 = *(v260 - 3) | ((*(v260 - 4) | ((*(v260 - 5) | v263) << 8)) << 8);
                            v268 = v266 ^ v267 ^ v255 ^ 0xAC987321;
                            v269 = (__ROL4__(v268, 10) + 4991 * __ROL4__(v268 + 1419157410, 5)) ^ v266;
                            v270 = (43881 * __ROR4__(v269 + 133239679, 9) - __ROL4__(v269, 2)) ^ v268;
                            v271 = (24670 * (v270 - 4991) - (v270 >> 13)) ^ v269;
                            v272 = (2033 * __ROL4__(v271 ^ 0xAB69, 6) - __ROL4__(v271, 2)) ^ v270;
                            v273 = (133239679 - (v272 ^ 0xAB69605E)) ^ v271;
                            v274 = (43881 * (v273 ^ 0x137F)) ^ __ROR4__(v273, 6) ^ v272;
                            v275 = (__ROL4__(v274, 2) + 24670 * __ROR4__(v274 + 133239679, 15)) ^ v273;
                            v276 = (2033 * __ROR4__(v275 + 1419157410, 14) - __ROL4__(v275, 8)) ^ v274;
                            v277 = __ROR4__(v276, 10) ^ (4991 * __ROR4__(v276 ^ 0xAB69605E, 12)) ^ v275;
                            v278 = (v277 >> 10) ^ (43881 * (v277 ^ 0x7F1)) ^ v276;
                            v279 = (2033 * (__ROR4__(~v278, 5) + 24670)) ^ v277;
                            v280 = v278 ^ (v279 - 2033) ^ 0xAB69605E;
                            v281 = ((v280 >> 2) + 4991 * __ROL4__(v278 ^ (v279 - 2033) ^ 0xAB6967AF, 2)) ^ v279;
                            v282 = (__ROL4__(v281, 7) + 43881 * __ROR4__(v281 - 133239679, 6)) ^ v280;
                            v283 = (24670 * (v282 ^ 0x137F) + __ROR4__(v282, 9)) ^ v281;
                            v284 = (__ROL4__(v283, 7) + 2033 * __ROL4__(v283 ^ 0xAB69, 5)) ^ v282;
                            v285 = v283 ^ v284 ^ 0xAC987321;
                            v286 = (4991 * (__ROR4__(v285, 3) - 43881)) ^ v284;
                            v287 = (24670 * __ROR4__(v286 - 133239679, 1) - __ROR4__(v286, 6)) ^ v285;
                            v288 = (__ROL4__(v287, 14) + 2033 * __ROL4__(v287 - 1419157410, 3)) ^ v286;
                            v289 = (4991 * __ROL4__(v288 - 1419157410, 15) - __ROR4__(v288, 14)) ^ v287;
                            v290 = (v289 >> 3) ^ (43881 * (v289 ^ 0x605E)) ^ v288;
                            v778 = (unsigned int)v251 ^ v290;
                            v251 = (void *)v267;
                            v291 = v259 ^ __ROL4__(v290, 2) ^ (24670 * __ROL4__(v290 ^ 0x7F1137F, 4));
                            v259 = v265;
                            v783 = v291 ^ v289;
                            *(v258 - 4) = v291 ^ v289;
                            v783 = __ROR4__(v783, 8);
                            *v258 = v778;
                            v258 += 8;
                            v778 = __ROR4__(v778, 8);
                            *(v258 - 13) = v783;
                            v783 = __ROR4__(v783, 8);
                            *(v258 - 9) = v778;
                            v778 = __ROR4__(v778, 8);
                            *(v258 - 14) = v783;
                            v783 = __ROR4__(v783, 8);
                            *(v258 - 10) = v778;
                            v778 = __ROR4__(v778, 8);
                            *(v258 - 15) = v783;
                            *(v258 - 11) = v778;
                            v246 = __ROR4__(v783, 8);
                            v255 = __ROR4__(v778, 8);
                            v783 = v246;
                            v778 = v255;
                            --v261;
                          }
                          while ( v261 );
                          v249 = (unsigned __int64)v796;
                          LOBYTE(v251) = 0;
                          v252 = (DirectUI *)pcchLength;
                          v0 = 0;
                        }
                        for ( j = 0LL; j < v249; ++j )
                          LOBYTE(v251) = *((_BYTE *)v252 + j) ^ (unsigned __int8)v251;
                        if ( (unsigned __int8)v251 == *(_QWORD *)((char *)v782 + v249) )
                        {
                          v293 = v252;
                          v869 = v249;
                          v826 = v252;
                          v252 = 0LL;
                          v294 = 0;
                        }
                        else
                        {
                          v293 = v826;
                          v294 = -1073425151;
                        }
                        if ( v252 )
                        {
                          DirectUI::HFree(v252, v251);
                          v293 = v826;
                        }
                        if ( v294 >= 0 )
                        {
                          v791 = v293;
                          v293 = 0LL;
                          v826 = 0LL;
                          v802 = v869;
                          goto LABEL_310;
                        }
LABEL_606:
                        v247 = -1073741823;
LABEL_310:
                        if ( v293 )
                        {
                          v431 = GetProcessHeap();
                          HeapFree(v431, 0, v293);
                          v826 = 0LL;
                        }
LABEL_312:
                        v6 = v247 | 0x10000000;
                        if ( v6 >= 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          m = v791;
                          if ( v802 >= 4 )
                          {
                            LODWORD(v782) = *(_DWORD *)v791;
                            v296 = RtlULongLongAdd((unsigned __int64)v791, 4LL, &m);
                            if ( v296 < 0 )
                              goto LABEL_343;
                            v296 = RtlUIntAdd(0, v295, &dwBytes);
                            if ( v296 < 0 )
                              goto LABEL_343;
                            if ( v802 - (unsigned int)dwBytes >= v298 )
                            {
                              v299 = *(unsigned int *)m;
                              v296 = RtlULongLongAdd((unsigned __int64)m, v297, &m);
                              if ( v296 < 0 )
                                goto LABEL_343;
                              v296 = RtlUIntAdd(dwBytes, v300, &dwBytes);
                              if ( v296 < 0 )
                                goto LABEL_343;
                              if ( v802 - (unsigned int)dwBytes >= (unsigned int)v299 )
                              {
                                v296 = RtlUIntAdd(dwBytes, v299, &dwBytes);
                                if ( v296 < 0 )
                                  goto LABEL_343;
                                v302 = m;
                                if ( (unsigned __int64)v802 + v301 >= (unsigned __int64)m + v299
                                  && v301 + v802 - v299 - (unsigned __int64)m < 8 )
                                {
                                  v303 = 0LL;
                                  v296 = 0;
                                  v304 = 0;
                                  if ( !m )
                                    goto LABEL_335;
                                  v296 = RtlULongLongAdd((unsigned __int64)m, (unsigned int)v299, &v789);
                                  if ( v296 < 0 )
                                    goto LABEL_341;
                                  v306 = v789;
                                  if ( (unsigned __int64)v302 < v789 )
                                  {
                                    do
                                    {
                                      v296 = RtlULongLongAdd((unsigned __int64)v305, 4LL, &v789);
                                      if ( v296 < 0 )
                                        goto LABEL_341;
                                      if ( v789 > v308 )
                                        goto LABEL_607;
                                      v309 = RtlUIntAdd(4u, *v307, &m);
                                      v296 = v309;
                                      if ( v309 >= 0 )
                                        v311 = (unsigned int)m;
                                      v861 = v311;
                                      if ( v309 < 0 )
                                        goto LABEL_341;
                                      v296 = RtlULongLongAdd(v310, v311, &v796);
                                      if ( v296 < 0 )
                                        goto LABEL_341;
                                      v305 = v796;
                                      if ( (unsigned __int64)v796 > v306 )
                                        goto LABEL_607;
                                      ++v304;
                                    }
                                    while ( (unsigned __int64)v796 < v306 );
                                  }
                                  if ( v305 == (void *)v306 )
                                  {
LABEL_335:
                                    if ( (_DWORD)v299 )
                                    {
                                      v312 = GetProcessHeap();
                                      v303 = HeapAlloc(v312, 8u, v299);
                                      if ( !v303 )
                                      {
                                        v296 = -1073741801;
                                        goto LABEL_341;
                                      }
                                      v296 = 0;
                                    }
                                    if ( v302 )
                                      memcpy_0(v303, v302, v299);
                                    v806 = v303;
                                    v805 = __PAIR64__(v299, v304);
LABEL_341:
                                    if ( v296 < 0 || (_DWORD)v782 == (_DWORD)v805 )
                                      goto LABEL_343;
                                    goto LABEL_609;
                                  }
LABEL_607:
                                  v296 = -1073741811;
LABEL_343:
                                  v6 = v296 | 0x10000000;
                                  goto LABEL_344;
                                }
                              }
                            }
                          }
LABEL_609:
                          v296 = -1073741762;
                          goto LABEL_343;
                        }
LABEL_344:
                        v313 = (void *)v775;
                        if ( v775 )
                        {
                          v314 = GetProcessHeap();
                          HeapFree(v314, 0, v313);
                        }
                        v315 = v838;
                        if ( v838 )
                        {
                          v316 = (void *)*((_QWORD *)v838 + 1);
                          if ( v316 )
                          {
                            v317 = GetProcessHeap();
                            HeapFree(v317, 0, v316);
                            v315[1] = 0LL;
                          }
                          v318 = (void *)v315[3];
                          if ( v318 )
                          {
                            v319 = GetProcessHeap();
                            HeapFree(v319, 0, v318);
                            v315[3] = 0LL;
                          }
                          v320 = (void *)v315[5];
                          if ( v320 )
                          {
                            v321 = GetProcessHeap();
                            HeapFree(v321, 0, v320);
                            v315[5] = 0LL;
                          }
                          v322 = GetProcessHeap();
                          HeapFree(v322, 0, v315);
                          v838 = 0LL;
                        }
                        v323 = v821;
                        if ( v821 )
                        {
                          v324 = GetProcessHeap();
                          HeapFree(v324, 0, v323);
                        }
                        v325 = (void *)v800;
                        if ( v800 )
                        {
                          v326 = GetProcessHeap();
                          HeapFree(v326, 0, v325);
                        }
                        v327 = v818;
                        if ( v818 )
                        {
                          v328 = (void *)*((_QWORD *)v818 + 1);
                          if ( v328 )
                          {
                            v329 = GetProcessHeap();
                            HeapFree(v329, 0, v328);
                            v327[1] = 0LL;
                          }
                          v330 = (void *)v327[3];
                          if ( v330 )
                          {
                            v331 = GetProcessHeap();
                            HeapFree(v331, 0, v330);
                            v327[3] = 0LL;
                          }
                          v332 = (void *)v327[5];
                          if ( v332 )
                          {
                            v333 = GetProcessHeap();
                            HeapFree(v333, 0, v332);
                            v327[5] = 0LL;
                          }
                          v334 = GetProcessHeap();
                          HeapFree(v334, 0, v327);
                        }
                        v335 = v791;
                        if ( v791 )
                        {
                          v336 = GetProcessHeap();
                          HeapFree(v336, 0, v335);
                        }
                        if ( v6 < 0 )
                          goto LABEL_449;
                        if ( !(_DWORD)v805 )
                          goto LABEL_610;
                        if ( v806 )
                        {
                          v800 = (SIZE_T)v806;
                          v6 = RtlULongLongAdd((unsigned __int64)v806, 4LL, &v800);
                          if ( v6 < 0 )
                          {
                            v337 = v862;
                            v338 = v885;
                          }
                          else
                          {
                            v338 = (int *)v800;
                            v862 = v337;
                            if ( !v337 )
                              v338 = 0LL;
                            v885 = v338;
                          }
                          if ( v6 < 0 )
                            goto LABEL_449;
                          if ( v337 != 4 )
                            goto LABEL_613;
                          v803 = *v338;
                        }
                        else
                        {
                          v6 = -1073741811;
                        }
                        if ( v6 < 0 )
                          goto LABEL_449;
                        v6 = v803;
                        if ( v803 == -805306333 )
                          v6 = -2147024774;
                        v803 = v6;
                        if ( v6 != -2147024774 && v6 < 0 )
                          goto LABEL_449;
                        if ( (_DWORD)v805 != 6 )
                        {
LABEL_610:
                          v6 = -1073425151;
                          goto LABEL_449;
                        }
                        if ( v806 )
                        {
                          v339 = v806;
                          m = v806;
                          do
                          {
                            v6 = RtlULongLongAdd((unsigned __int64)v339, 4LL, &m);
                            if ( v6 < 0 )
                              goto LABEL_615;
                            v6 = RtlULongLongAdd((unsigned __int64)m, v340, &m);
                            if ( v6 < 0 )
                              goto LABEL_615;
                            v339 = m;
                          }
                          while ( v341 == -1 );
                          v6 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                          if ( v6 < 0 )
                          {
LABEL_615:
                            v342 = v863;
                            v343 = v886;
                            goto LABEL_393;
                          }
                          v343 = m;
                          v863 = v342;
                          if ( !v342 )
                            v343 = 0LL;
                          v886 = v343;
LABEL_393:
                          if ( v6 < 0 )
                            goto LABEL_449;
                          if ( v342 != 8 )
                            goto LABEL_613;
                          v891 = *v343;
                        }
                        else
                        {
                          v6 = -1073741811;
                        }
                        if ( v6 < 0 )
                          goto LABEL_449;
                        if ( v806 )
                        {
                          v344 = v806;
                          m = v806;
                          do
                          {
                            v6 = RtlULongLongAdd((unsigned __int64)v344, 4LL, &m);
                            if ( v6 < 0 )
                              goto LABEL_617;
                            v6 = RtlULongLongAdd((unsigned __int64)m, v345, &m);
                            if ( v6 < 0 )
                              goto LABEL_617;
                            v344 = m;
                          }
                          while ( (unsigned int)(v346 + 1) < 2 );
                          v6 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                          if ( v6 < 0 )
                          {
LABEL_617:
                            v347 = v840;
                            v348 = v887;
                            goto LABEL_406;
                          }
                          v348 = m;
                          v840 = v347;
                          if ( !v347 )
                            v348 = 0LL;
                          v887 = v348;
LABEL_406:
                          if ( v6 < 0 )
                            goto LABEL_449;
                          if ( v347 != 4 )
                            goto LABEL_613;
                          v845 = *v348;
                        }
                        else
                        {
                          v6 = -1073741811;
                        }
                        if ( v6 < 0 )
                          goto LABEL_449;
                        if ( !v806 )
                        {
                          v6 = -1073741811;
                          goto LABEL_449;
                        }
                        v349 = v806;
                        m = v806;
                        while ( 1 )
                        {
                          v6 = RtlULongLongAdd((unsigned __int64)v349, 4LL, &m);
                          if ( v6 < 0 )
                            break;
                          v6 = RtlULongLongAdd((unsigned __int64)m, v350, &m);
                          if ( v6 < 0 )
                            break;
                          v349 = m;
                          if ( (unsigned int)(v351 + 1) >= 3 )
                          {
                            v6 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                            if ( v6 >= 0 )
                            {
                              v353 = m;
                              v841 = v352;
                              if ( !v352 )
                                v353 = 0LL;
                              v888 = v353;
                            }
                            break;
                          }
                        }
                        if ( v6 < 0 )
                          goto LABEL_449;
                        v354 = (unsigned int *)v806;
                        m = v806;
                        do
                        {
                          v355 = *v354;
                          v6 = RtlULongLongAdd((unsigned __int64)v354, 4LL, &m);
                          if ( v6 < 0 )
                            goto LABEL_620;
                          v6 = RtlULongLongAdd((unsigned __int64)m, v355, &m);
                          if ( v6 < 0 )
                            goto LABEL_620;
                          v354 = (unsigned int *)m;
                        }
                        while ( (unsigned int)(v356 + 1) < 4 );
                        v6 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                        if ( v6 < 0 )
                        {
LABEL_620:
                          v357 = v842;
                          v358 = v889;
                          goto LABEL_428;
                        }
                        v358 = (unsigned int *)m;
                        v842 = v357;
                        if ( !v357 )
                          v358 = 0LL;
                        v889 = v358;
LABEL_428:
                        if ( v6 < 0 )
                        {
                          v359 = v843;
                        }
                        else
                        {
                          if ( v357 != 4 )
                            goto LABEL_613;
                          v359 = *v358;
                          v843 = *v358;
                        }
                        if ( v6 < 0 )
                          goto LABEL_449;
                        v360 = (unsigned int *)v806;
                        m = v806;
                        do
                        {
                          v361 = *v360;
                          v6 = RtlULongLongAdd((unsigned __int64)v360, 4LL, &m);
                          if ( v6 < 0 )
                            goto LABEL_622;
                          v6 = RtlULongLongAdd((unsigned __int64)m, v361, &m);
                          if ( v6 < 0 )
                            goto LABEL_622;
                          v360 = (unsigned int *)m;
                        }
                        while ( (unsigned int)(v364 + 1) < 5 );
                        v6 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                        if ( v6 < 0 )
                        {
LABEL_622:
                          v365 = v844;
                          v366 = v890;
                          goto LABEL_440;
                        }
                        v366 = m;
                        v844 = v365;
                        if ( !v365 )
                          v366 = 0LL;
                        v890 = v366;
LABEL_440:
                        if ( v6 < 0 )
                        {
                          v367 = v828;
LABEL_443:
                          if ( v6 >= 0 )
                          {
                            if ( v871 == v891 )
                            {
                              v832 = v845;
                              v833 = v359;
                              v814 = v367;
                              if ( v359 > 4 || v362 > 4 )
                              {
                                v6 = -2147024774;
                              }
                              else
                              {
                                memcpy_0(v867, v363, v362);
                                if ( v803 )
                                  v6 = v803;
                              }
                              goto LABEL_449;
                            }
                            goto LABEL_610;
                          }
LABEL_449:
                          v2 = v772;
                          v3 = v771;
                          goto LABEL_450;
                        }
                        if ( v365 == 4 )
                        {
                          v367 = *v366;
                          v828 = *v366;
                          goto LABEL_443;
                        }
LABEL_613:
                        v6 = -1073741789;
                        goto LABEL_449;
                      }
                      goto LABEL_497;
                    }
                  }
                  goto LABEL_109;
                }
                v87 = (int *)v774;
                v775 = (size_t)v774;
                if ( (_DWORD)v773 )
                {
                  while ( 1 )
                  {
                    v88 = RtlUIntAdd(v63, *v87, &m);
                    v6 = v88;
                    if ( v88 >= 0 )
                      v90 = (unsigned int)m;
                    v811 = v90;
                    if ( v88 < 0 )
                      break;
                    v6 = RtlULongLongAdd(v89, v90, &v775);
                    if ( v6 < 0 )
                      break;
                    v87 = (int *)v775;
                    if ( v91 + 1 >= (unsigned int)v773 )
                      goto LABEL_106;
                  }
LABEL_109:
                  if ( v6 >= 0 )
                    goto LABEL_110;
LABEL_497:
                  v3 = v771;
                  goto LABEL_498;
                }
LABEL_106:
                v6 = RtlULongLongAdd((unsigned __int64)v87, v63, &v790);
                if ( v6 < 0 )
                  goto LABEL_109;
                if ( v92 + 2 <= (_DWORD *)((char *)v774 + HIDWORD(v773)) )
                {
                  v93 = v790;
                  *v92 = v63;
                  *v93 = v819;
                  LODWORD(v773) = v773 + 1;
                  goto LABEL_109;
                }
LABEL_512:
                v6 = -1073741789;
                goto LABEL_497;
              }
            }
          }
          if ( v6 < 0 )
            goto LABEL_497;
          goto LABEL_99;
        }
        v54 = (int *)v774;
        v775 = (size_t)v774;
        if ( (_DWORD)v773 )
        {
          while ( 1 )
          {
            v55 = RtlUIntAdd(4u, *v54, &m);
            v6 = v55;
            if ( v55 >= 0 )
              v58 = (unsigned int)m;
            v823 = v58;
            if ( v55 < 0 )
              break;
            v6 = RtlULongLongAdd(v57, v58, &v775);
            if ( v6 < 0 )
              goto LABEL_61;
            v54 = (int *)v775;
            if ( v59 + 1 >= (unsigned int)v773 )
              goto LABEL_58;
          }
          v63 = v56;
          goto LABEL_62;
        }
LABEL_58:
        v6 = RtlULongLongAdd((unsigned __int64)v54, 4LL, &v790);
        if ( v6 < 0 )
        {
          v63 = v60;
          goto LABEL_62;
        }
        if ( (char *)v61 + v12 + 4 <= (char *)v774 + HIDWORD(v773) )
        {
          v62 = v790;
          *v61 = v12;
          memcpy_0(v62, v11, v12);
          LODWORD(v773) = v773 + 1;
LABEL_61:
          v63 = 4LL;
          goto LABEL_62;
        }
        goto LABEL_474;
      }
LABEL_475:
      v3 = v11;
LABEL_498:
      v2 = v7;
      goto LABEL_450;
    }
LABEL_46:
    v6 = RtlULongLongAdd((unsigned __int64)v47, 4LL, &v790);
    if ( v6 < 0 )
      goto LABEL_49;
    if ( (char *)v52 + v8 + 4 <= (char *)v774 + HIDWORD(v773) )
    {
      v53 = v790;
      *v52 = v8;
      memcpy_0(v53, v7, v8);
      LODWORD(v773) = v773 + 1;
      goto LABEL_49;
    }
LABEL_474:
    v6 = -1073741789;
    goto LABEL_475;
  }
LABEL_450:
  v773 = 0LL;
  v368 = v774;
  if ( v774 )
  {
    v369 = GetProcessHeap();
    HeapFree(v369, 0, v368);
    v774 = 0LL;
  }
  v805 = 0LL;
  v370 = v806;
  if ( v806 )
  {
    v371 = GetProcessHeap();
    HeapFree(v371, 0, v370);
    v806 = 0LL;
  }
  if ( v2 )
  {
    v372 = GetProcessHeap();
    HeapFree(v372, 0, v2);
  }
  if ( v3 )
  {
    v373 = GetProcessHeap();
    HeapFree(v373, 0, v3);
  }
  if ( v6 >= 0 )
  {
    if ( !v814 )
    {
LABEL_460:
      v374 = v832;
      v876 = v833;
      v856 = (int *)v867;
      v807 = 0LL;
      goto LABEL_461;
    }
    v820 = 0;
    v787 = 0LL;
    v432 = 0LL;
    v788 = 0LL;
    v433 = 0LL;
    v834 = 0LL;
    v835 = 0LL;
    v892 = &unk_1805EC690;
    v872 = 160LL;
    v434 = GetProcessHeap();
    v435 = HeapAlloc(v434, 8u, 0xA0uLL);
    v436 = v435;
    if ( !v435 )
    {
LABEL_1026:
      v787 = 0LL;
      v763 = v788;
      if ( v788 )
      {
        v764 = GetProcessHeap();
        HeapFree(v764, 0, v763);
        v788 = 0LL;
      }
      v834 = 0LL;
      v765 = v835;
      if ( v835 )
      {
        v766 = GetProcessHeap();
        HeapFree(v766, 0, v765);
        v835 = 0LL;
      }
      if ( v432 )
      {
        v767 = GetProcessHeap();
        HeapFree(v767, 0, v432);
      }
      if ( v433 )
      {
        v768 = GetProcessHeap();
        HeapFree(v768, 0, v433);
      }
      goto LABEL_460;
    }
    memcpy_0(v435, v892, v872);
    v437 = (unsigned int)v872;
    v432 = v436;
    v771 = v436;
    v873 = 8LL;
    v893 = &unk_1805EC5E0;
    v438 = GetProcessHeap();
    v439 = HeapAlloc(v438, 8u, 8uLL);
    v440 = v439;
    if ( !v439 )
    {
      v433 = 0LL;
      goto LABEL_1026;
    }
    memcpy_0(v439, v893, v873);
    v441 = v873;
    v772 = v440;
    v894 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &m) < 0 )
      goto LABEL_670;
    v815 = (int)m;
    if ( (int)RtlUIntAdd(0, (int)m, &dwBytes) < 0 )
      goto LABEL_670;
    if ( (int)RtlUIntAdd(v442, v437, &m) < 0 )
      goto LABEL_670;
    v815 = (int)m;
    v443 = RtlUIntAdd(dwBytes, (int)m, &dwBytes);
    if ( (v445 | v443) < 0 )
      goto LABEL_670;
    if ( (int)RtlUIntAdd(v444, v441, &m) < 0 )
      goto LABEL_670;
    v815 = (int)m;
    v446 = RtlUIntAdd(dwBytes, (int)m, &dwBytes);
    if ( (v448 | v446) < 0 )
      goto LABEL_670;
    if ( (int)RtlUIntAdd(v447, v447 + 4, &m) < 0 )
      goto LABEL_670;
    v815 = (int)m;
    v449 = RtlUIntAdd(dwBytes, (int)m, &dwBytes);
    if ( (v450 | v449) < 0 )
      goto LABEL_670;
    HIDWORD(v787) = dwBytes;
    v451 = dwBytes;
    v452 = GetProcessHeap();
    v453 = HeapAlloc(v452, 8u, v451);
    if ( !v453 )
      goto LABEL_670;
    v788 = v453;
    LODWORD(v787) = 0;
    v846 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v453, 4LL, &v790) < 0
      || v454 + 2 > (unsigned int *)((char *)v454 + HIDWORD(v787)) )
    {
      goto LABEL_670;
    }
    v456 = v790;
    *v454 = v455;
    *v456 = v846;
    v457 = v787 + 1;
    LODWORD(v787) = v787 + 1;
    if ( (_DWORD)v437 )
    {
      if ( !v788 )
      {
        if ( (int)RtlUIntAdd(v455, v437, &m) < 0 )
          goto LABEL_670;
        v847 = (int)m;
        if ( (int)RtlUIntAdd(HIDWORD(v787), (int)m, (_DWORD *)&v787 + 1) < 0 )
          goto LABEL_670;
        v457 = v787 + 1;
        LODWORD(v787) = v787 + 1;
        goto LABEL_652;
      }
      v458 = (int *)v788;
      v791 = v788;
      if ( v457 )
      {
        while ( (int)RtlUIntAdd(4u, *v458, &m) >= 0 )
        {
          v847 = (int)m;
          if ( (int)RtlULongLongAdd(v459, (unsigned int)m, &v791) < 0 )
            break;
          v458 = (int *)v791;
          if ( v461 + 1 >= v460 )
            goto LABEL_647;
        }
        goto LABEL_670;
      }
LABEL_647:
      v462 = RtlULongLongAdd((unsigned __int64)v458, 4LL, &v790);
      if ( v462 < 0 || (char *)v463 + v437 + 4 > (char *)v788 + HIDWORD(v787) )
        goto LABEL_670;
      v464 = v790;
      *v463 = v437;
      memcpy_0(v464, v436, v437);
      v455 = 4;
      v457 = v787 + 1;
      LODWORD(v787) = v787 + 1;
    }
    else
    {
      v462 = -1073741811;
    }
    if ( v462 < 0 )
      goto LABEL_670;
LABEL_652:
    if ( v441 )
    {
      if ( !v788 )
      {
        if ( (int)RtlUIntAdd(v455, v441, &m) < 0 )
          goto LABEL_670;
        v848 = (int)m;
        if ( (int)RtlUIntAdd(HIDWORD(v787), (int)m, (_DWORD *)&v787 + 1) < 0 )
          goto LABEL_670;
        v457 = v787 + 1;
        LODWORD(v787) = v787 + 1;
        goto LABEL_667;
      }
      v466 = (int *)v788;
      v791 = v788;
      if ( v457 )
      {
        while ( (int)RtlUIntAdd(4u, *v466, &m) >= 0 )
        {
          v848 = (int)m;
          if ( (int)RtlULongLongAdd(v467, (unsigned int)m, &v791) < 0 )
            break;
          v466 = (int *)v791;
          if ( v469 + 1 >= v468 )
            goto LABEL_661;
        }
        goto LABEL_670;
      }
LABEL_661:
      v470 = RtlULongLongAdd((unsigned __int64)v466, 4LL, &v790);
      if ( v470 < 0 || (char *)v471 + v441 + 4 > (char *)v788 + HIDWORD(v787) )
        goto LABEL_670;
      v472 = v790;
      *v471 = v441;
      memcpy_0(v472, v440, v441);
      v457 = v787 + 1;
      LODWORD(v787) = v787 + 1;
    }
    else
    {
      v470 = -1073741811;
    }
    if ( v470 < 0 )
      goto LABEL_670;
    v465 = 4;
LABEL_667:
    v895 = v894;
    if ( v788 )
    {
      v474 = (int *)v788;
      v791 = v788;
      if ( v457 )
      {
        while ( (int)RtlUIntAdd(4u, *v474, &m) >= 0 )
        {
          v849 = (int)m;
          if ( (int)RtlULongLongAdd(v475, (unsigned int)m, &v791) < 0 )
            break;
          v474 = (int *)v791;
          if ( v477 + 1 >= v476 )
            goto LABEL_675;
        }
        goto LABEL_670;
      }
LABEL_675:
      if ( (int)RtlULongLongAdd((unsigned __int64)v474, 4LL, &v790) < 0
        || v478 + 3 > (_DWORD *)((char *)v788 + HIDWORD(v787)) )
      {
        goto LABEL_670;
      }
      v479 = v790;
      *v478 = 8;
      *v479 = v895;
    }
    else
    {
      if ( (int)RtlUIntAdd(v465, 8, &m) < 0 )
        goto LABEL_670;
      v849 = (int)m;
      if ( (int)RtlUIntAdd(HIDWORD(v787), (int)m, (_DWORD *)&v787 + 1) < 0 )
        goto LABEL_670;
    }
    LODWORD(v787) = v787 + 1;
    if ( (int)RtlUIntAdd(v473, v473, &m) >= 0 )
    {
      v850 = (int)m;
      if ( (int)RtlUIntAdd(v480, 8, &v782) >= 0 )
      {
        v850 = (int)v782;
        if ( (int)RtlUIntAdd(v481, (int)v782, &m) >= 0 )
        {
          v482 = 0LL;
          v839 = 0LL;
          v807 = 0LL;
          v483 = 0;
          v791 = 0LL;
          v484 = 0LL;
          LODWORD(v782) = 0;
          pcchLength = 0LL;
          v793 = 0;
          v818 = 0LL;
          v821 = 0LL;
          v801 = 0;
          v864 = __rdtsc();
          v799 = 8;
          v485 = RtlUIntAdd(8u, SHIDWORD(v787), &v799);
          if ( v485 >= 0 )
          {
            v486 = (v799 + 7) & 0xFFFFFFF8;
            if ( v486 >= v799 )
            {
              v799 = (v799 + 7) & 0xFFFFFFF8;
              v487 = v486;
              v488 = GetProcessHeap();
              v489 = HeapAlloc(v488, 8u, v487);
              if ( v489 )
              {
                v775 = (size_t)v489;
                *v489 = v787;
                v485 = RtlULongLongAdd((unsigned __int64)v489, 4LL, &v775);
                if ( v485 >= 0 )
                {
                  v491 = v775;
                  *(_DWORD *)v775 = HIDWORD(v787);
                  v485 = RtlULongLongAdd(v491, v490, &v775);
                  if ( v485 >= 0 )
                  {
                    *(_QWORD *)((char *)v489 + v799 - 8) = v864;
                    memcpy_0((void *)v775, v788, HIDWORD(v787));
                    v483 = v799;
                    v807 = v489;
                    v489 = 0LL;
                  }
                }
                if ( v489 )
                {
                  v492 = GetProcessHeap();
                  HeapFree(v492, 0, v489);
                }
                v482 = (unsigned __int8 *)v807;
              }
              else
              {
                v485 = -1073741801;
                v482 = 0LL;
              }
            }
            else
            {
              v485 = -1073741675;
            }
          }
          v493 = v485 | 0x10000000;
          if ( v493 < 0 )
            goto LABEL_981;
          v897 = 0LL;
          v494 = 0LL;
          v898 = 0LL;
          v899 = 0LL;
          v900 = 0LL;
          v855 = 0LL;
          v896 = 0LL;
          if ( v482 )
          {
            v496 = v483;
            v789 = v483;
            if ( v483 && (v800 = v483 + 8LL, v497 = DirectUI::HAlloc((DirectUI *)v800), (v796 = v497) != 0LL) )
            {
              v498 = 0;
              for ( k = 0LL; k < v483; ++k )
                v498 ^= v482[k];
              v500 = v482;
              v786 = 0;
              v501 = -1;
              LODWORD(v776) = 0;
              v781 = -1;
              LODWORD(dwBytes) = 0;
              v502 = v497;
              v503 = 0;
              v504 = v483 & 7;
              if ( (v483 & 7) != 0 )
              {
                LODWORD(dwBytes) = 0;
                v505 = 0;
                LODWORD(v776) = 0;
                v506 = 0;
                v507 = 0;
                v508 = 56;
                do
                {
                  v509 = *v500;
                  if ( v507 >= 4 )
                    v505 |= v509 << v508;
                  else
                    v506 |= v509 << (v508 - 32);
                  ++v507;
                  v508 -= 8;
                  ++v500;
                }
                while ( v507 < v504 );
                LODWORD(dwBytes) = v506;
                LODWORD(v776) = v505;
                v510 = v505 ^ 0x42F6B18D;
                v503 = v506 ^ 0xB17A307A;
                v781 = v510;
                v786 = v506 ^ 0xB17A307A;
                v511 = 0;
                if ( (v496 & 7) != 0 )
                {
                  do
                  {
                    if ( v511 >= 4 )
                    {
                      v510 = __ROL4__(v510, 8);
                      *v502 = v510;
                    }
                    else
                    {
                      v503 = __ROL4__(v503, 8);
                      *v502 = v503;
                    }
                    ++v511;
                    ++v502;
                  }
                  while ( v511 < v504 );
                  v503 = v786;
                  v510 = v781;
                }
                v512 = v504 - 4;
                if ( v504 - 4 <= 0 )
                {
                  v501 = 0;
                  v781 = 0;
                  if ( v512 < 0 )
                  {
                    v503 = v503 >> (-8 * v512) << (-8 * v512);
                    v786 = v503;
                  }
                }
                else
                {
                  v501 = v510 >> (8 * (4 - v512)) << (8 * (4 - v512));
                  v781 = v501;
                }
              }
              v513 = v496 >> 3;
              if ( v496 >> 3 )
              {
                v514 = v776;
                v515 = v502 + 7;
                v516 = dwBytes;
                v517 = v500 + 2;
                do
                {
                  v518 = *(v517 - 1) | (*(v517 - 2) << 8);
                  v519 = v517[2] << 8;
                  v520 = *v517;
                  v517 += 8;
                  v521 = *(v517 - 7) | ((v520 | (v518 << 8)) << 8);
                  v522 = *(v517 - 3) | ((*(v517 - 4) | ((*(v517 - 5) | v519) << 8)) << 8);
                  v523 = v522 ^ v501;
                  v524 = v503 ^ v521 ^ (v523 - 19032) ^ 0xC81ECB17;
                  v525 = (__ROR4__(v524, 7) + 45493 * __ROR4__(v503 ^ v521 ^ (v523 - 19032), 15)) ^ v523;
                  v526 = (51991 * __ROR4__(v525 - 1313519016, 9) - __ROR4__(v525, 10)) ^ v524;
                  v527 = (__ROL4__(v526, 5) + 51230 * __ROL4__(v526 ^ 0xCB17, 4)) ^ v525;
                  v528 = (-937506025 - (v527 ^ 0xB1B54A58)) ^ v526;
                  v529 = (45493 * (v528 - 19032) - (v528 >> 6)) ^ v527;
                  v530 = (19032 * (__ROR4__(v529, 15) ^ 0xCB17)) ^ v528;
                  v531 = (51991 * (__ROR4__(~v530, 3) + 51230)) ^ v529;
                  v532 = (v531 + 937486993) ^ v530;
                  v533 = (45493 * (v532 ^ 0xC81E)) ^ __ROR4__(v532, 10) ^ v531;
                  v534 = __ROR4__(v533, 3) ^ (51991 * __ROL4__(v533 ^ 0x4A58, 6)) ^ v532;
                  v535 = (19032 * (__ROR4__(v534, 15) - 51230)) ^ v533;
                  v536 = (v535 >> 15) ^ (19032 * __ROL4__(v535 - 51991, 3)) ^ (v535 >> 1) ^ (19032 * (v535 ^ 0xC81E)) ^ v534;
                  v537 = (45493 * (v536 - 51991) - (v536 >> 13)) ^ v535;
                  v538 = __ROR4__(v537, 11) ^ (51991 * __ROR4__(-1313519016 - v537, 9)) ^ v536;
                  v539 = (v538 + 1313467786) ^ v537;
                  v540 = (19032 * (v539 ^ 0xB1B5) - __ROR4__(v539, 7)) ^ v538;
                  v541 = (45493 * __ROL4__(v540 ^ 0xC81E, 4) - __ROR4__(v540, 16)) ^ v539;
                  v542 = (__ROR4__(v541, 4) + 51991 * __ROR4__(-1313519016 - v541, 10)) ^ v540;
                  v543 = __ROR4__(v542, 9) ^ (51230 * __ROR4__(v542 + 1313519016, 4)) ^ v541;
                  v544 = (19032 * __ROL4__(v543 ^ 0xC81ECB17, 8) - __ROL4__(v543, 2)) ^ v542;
                  v545 = (45493 * __ROR4__(-937506025 - v544, 11) - __ROR4__(v544, 12)) ^ v543;
                  v546 = (v545 >> 8) ^ (51991 * (v545 ^ 0xB1B5)) ^ v544;
                  v786 = v516 ^ v546;
                  v516 = v521;
                  v781 = v514 ^ v546 ^ v545 ^ 0x79AB814F;
                  v514 = v522;
                  *(v515 - 4) = v786;
                  v786 = __ROR4__(v786, 8);
                  *v515 = v781;
                  v515 += 8;
                  v781 = __ROR4__(v781, 8);
                  *(v515 - 13) = v786;
                  v786 = __ROR4__(v786, 8);
                  *(v515 - 9) = v781;
                  v781 = __ROR4__(v781, 8);
                  *(v515 - 14) = v786;
                  v786 = __ROR4__(v786, 8);
                  *(v515 - 10) = v781;
                  v781 = __ROR4__(v781, 8);
                  *(v515 - 15) = v786;
                  *(v515 - 11) = v781;
                  v503 = __ROR4__(v786, 8);
                  v501 = __ROR4__(v781, 8);
                  v786 = v503;
                  v781 = v501;
                  --v513;
                }
                while ( v513 );
                v496 = v789;
                v0 = 0;
                v494 = 0LL;
              }
              v547 = v796;
              *(_QWORD *)((char *)v796 + v496) = v498;
              v548 = v800;
              v896 = v800;
              v855 = v547;
              v897 = &qword_1805EC5E8;
              v898 = 8LL;
              v900 = 160LL;
              v899 = xmmword_1805EC5F0;
              v549 = GetProcessHeap();
              v550 = HeapAlloc(v549, 8u, 0x30uLL);
              v551 = v550;
              if ( v550 )
              {
                *v550 = v548;
                v552 = GetProcessHeap();
                v553 = HeapAlloc(v552, 8u, v548);
                if ( !v553 )
                  goto LABEL_725;
                *((_QWORD *)v551 + 1) = v553;
                memcpy_0(v553, v547, v548);
                v551[4] = 160;
                v554 = GetProcessHeap();
                v555 = HeapAlloc(v554, 8u, 0xA0uLL);
                if ( !v555 )
                  goto LABEL_725;
                *((_QWORD *)v551 + 3) = v555;
                *v555 = xmmword_1805EC5F0[0];
                v555[1] = xmmword_1805EC5F0[1];
                v555[2] = xmmword_1805EC5F0[2];
                v555[3] = xmmword_1805EC5F0[3];
                v555[4] = xmmword_1805EC5F0[4];
                v555[5] = xmmword_1805EC5F0[5];
                v555[6] = xmmword_1805EC5F0[6];
                v555[7] = xmmword_1805EC5F0[7];
                v555[8] = xmmword_1805EC5F0[8];
                v555[9] = xmmword_1805EC5F0[9];
                v551[8] = 8;
                v556 = GetProcessHeap();
                v557 = HeapAlloc(v556, 8u, 8uLL);
                if ( v557 )
                {
                  *((_QWORD *)v551 + 5) = v557;
                  v494 = v551;
                  *v557 = qword_1805EC5E8;
                  v495 = 0;
                  v551 = 0LL;
                }
                else
                {
LABEL_725:
                  v495 = -1073741801;
                }
                if ( v551 )
                {
                  v558 = (void *)*((_QWORD *)v551 + 1);
                  if ( v558 )
                  {
                    v559 = GetProcessHeap();
                    HeapFree(v559, 0, v558);
                    *((_QWORD *)v551 + 1) = 0LL;
                  }
                  v560 = (void *)*((_QWORD *)v551 + 3);
                  if ( v560 )
                  {
                    v561 = GetProcessHeap();
                    HeapFree(v561, 0, v560);
                    *((_QWORD *)v551 + 3) = 0LL;
                  }
                  v562 = (void *)*((_QWORD *)v551 + 5);
                  if ( v562 )
                  {
                    v563 = GetProcessHeap();
                    HeapFree(v563, 0, v562);
                    *((_QWORD *)v551 + 5) = 0LL;
                  }
                  v564 = GetProcessHeap();
                  HeapFree(v564, 0, v551);
                }
              }
              else
              {
                v495 = -1073741801;
              }
              v484 = 0LL;
              if ( v495 >= 0 )
              {
                v839 = v494;
                v494 = 0LL;
              }
            }
            else
            {
              v495 = -1073741823;
            }
            v565 = v855;
            if ( v855 )
            {
              v566 = GetProcessHeap();
              HeapFree(v566, 0, v565);
              v855 = 0LL;
            }
            if ( v494 )
            {
              v567 = (void *)v494[1];
              if ( v567 )
              {
                v568 = GetProcessHeap();
                HeapFree(v568, 0, v567);
                v494[1] = 0LL;
              }
              v569 = (void *)v494[3];
              if ( v569 )
              {
                v570 = GetProcessHeap();
                HeapFree(v570, 0, v569);
                v494[3] = 0LL;
              }
              v571 = (void *)v494[5];
              if ( v571 )
              {
                v572 = GetProcessHeap();
                HeapFree(v572, 0, v571);
                v494[5] = 0LL;
              }
              v573 = GetProcessHeap();
              HeapFree(v573, 0, v494);
            }
          }
          else
          {
            v495 = -1073741811;
          }
          v493 = v495 | 0x10000000;
          if ( v493 < 0 )
            goto LABEL_981;
          v574 = (const void **)v839;
          LODWORD(dwBytes) = 4;
          v575 = RtlUIntAdd(4u, *(_DWORD *)v839, &dwBytes);
          if ( v575 < 0
            || (v575 = RtlUIntAdd(dwBytes, 4, &dwBytes), v575 < 0)
            || (v575 = RtlUIntAdd(dwBytes, *((_DWORD *)v574 + 4), &dwBytes), v575 < 0)
            || (v575 = RtlUIntAdd(dwBytes, 4, &dwBytes), v575 < 0) )
          {
            v576 = v816;
          }
          else
          {
            v575 = RtlUIntAdd(dwBytes, *((_DWORD *)v574 + 8), &dwBytes);
            v576 = v816;
            if ( v575 >= 0 )
              v576 = dwBytes;
            v816 = v576;
          }
          if ( v575 >= 0 )
          {
            v577 = v576;
            v578 = GetProcessHeap();
            v579 = HeapAlloc(v578, 8u, v577);
            if ( v579 )
            {
              *v579 = *(_DWORD *)v574;
              v776 = (SIZE_T)v579;
              v575 = RtlULongLongAdd((unsigned __int64)v579, 4LL, &v776);
              if ( v575 >= 0 )
              {
                memcpy_0((void *)v776, v574[1], *(unsigned int *)v574);
                v575 = RtlULongLongAdd(v776, *(unsigned int *)v574, &v776);
                if ( v575 >= 0 )
                {
                  v580 = v776;
                  *(_DWORD *)v776 = *((_DWORD *)v574 + 4);
                  v575 = RtlULongLongAdd(v580, 4LL, &v776);
                  if ( v575 >= 0 )
                  {
                    memcpy_0((void *)v776, v574[3], *((unsigned int *)v574 + 4));
                    v575 = RtlULongLongAdd(v776, *((unsigned int *)v574 + 4), &v776);
                    if ( v575 >= 0 )
                    {
                      v581 = v776;
                      *(_DWORD *)v776 = *((_DWORD *)v574 + 8);
                      v575 = RtlULongLongAdd(v581, 4LL, &v776);
                      if ( v575 >= 0 )
                      {
                        memcpy_0((void *)v776, v574[5], *((unsigned int *)v574 + 8));
                        v575 = RtlULongLongAdd(v776, *((unsigned int *)v574 + 8), &v776);
                        if ( v575 >= 0 )
                        {
                          v791 = v579;
                          v579 = 0LL;
                          LODWORD(v782) = v816;
                        }
                      }
                    }
                  }
                }
              }
              if ( v579 )
              {
                v582 = GetProcessHeap();
                HeapFree(v582, 0, v579);
              }
            }
            else
            {
              v575 = -1073741801;
            }
          }
          v493 = v575 | 0x10000000;
          if ( v493 < 0 )
            goto LABEL_981;
          v583 = 0;
          v901 = 0LL;
          v852 = 0;
          v851 = 0;
          v902 = 0LL;
          v817 = 8;
          v584 = RtlUIntAdd(8u, (int)m, &v817);
          v493 = v584 | 0x10000000;
          if ( v584 >= 0 )
          {
            v586 = (v817 + 7) & 0xFFFFFFF8;
            if ( v586 >= v817 )
            {
              v827 = (v817 + 7) & 0xFFFFFFF8;
              v587 = RtlUIntAdd(v586, v585, &v827);
              v588 = v837;
              v493 = v587;
              if ( v587 >= 0 )
                v588 = v827;
              v837 = v588;
            }
            else
            {
              v493 = -1073741675;
            }
            if ( v493 < 0 )
              goto LABEL_981;
            if ( !v788 || (unsigned int)v787 <= 1 )
              goto LABEL_804;
            v589 = (unsigned int *)v788;
            m = v788;
            while ( 1 )
            {
              v590 = *v589;
              v493 = RtlULongLongAdd((unsigned __int64)v589, 4LL, &m);
              if ( v493 < 0 )
                break;
              v493 = RtlULongLongAdd((unsigned __int64)m, v590, &m);
              if ( v493 < 0 )
                break;
              v589 = (unsigned int *)m;
              if ( v591 != -1 )
              {
                v493 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                if ( v493 >= 0 )
                {
                  v593 = m;
                  v851 = v592;
                  if ( !v592 )
                    v593 = 0LL;
                  v901 = v593;
                }
                break;
              }
            }
            if ( v493 < 0 )
              goto LABEL_981;
            if ( (unsigned int)v787 > 2 )
            {
              v594 = (unsigned int *)v788;
              m = v788;
              while ( 1 )
              {
                v595 = *v594;
                v493 = RtlULongLongAdd((unsigned __int64)v594, 4LL, &m);
                if ( v493 < 0 )
                  break;
                v493 = RtlULongLongAdd((unsigned __int64)m, v595, &m);
                if ( v493 < 0 )
                  break;
                v594 = (unsigned int *)m;
                if ( (unsigned int)(v597 + 1) >= 2 )
                {
                  v493 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                  if ( v493 >= 0 )
                  {
                    v599 = m;
                    v583 = v598;
                    if ( !v598 )
                      v599 = 0LL;
                    v852 = v598;
                    v902 = v599;
                  }
                  break;
                }
              }
              if ( v493 < 0 )
                goto LABEL_981;
              LODWORD(dwBytes) = 4;
              v493 = RtlUIntAdd(4u, v596, &dwBytes);
              if ( v493 < 0
                || (v493 = RtlUIntAdd(dwBytes, 4, &dwBytes), v493 < 0)
                || (v493 = RtlUIntAdd(dwBytes, v600, &dwBytes), v493 < 0)
                || (v493 = RtlUIntAdd(dwBytes, 4, &dwBytes), v493 < 0) )
              {
                v601 = v836;
              }
              else
              {
                v493 = RtlUIntAdd(dwBytes, v583, &dwBytes);
                v601 = v836;
                if ( v493 >= 0 )
                  v601 = dwBytes;
                v836 = v601;
              }
              if ( v493 < 0 )
                goto LABEL_981;
              if ( v601 > 0x400000 )
              {
                v493 = -2147418113;
LABEL_981:
                v731 = v807;
                if ( v807 )
                {
                  v732 = GetProcessHeap();
                  HeapFree(v732, 0, v731);
                }
                v733 = v839;
                if ( v839 )
                {
                  v734 = (void *)*((_QWORD *)v839 + 1);
                  if ( v734 )
                  {
                    v735 = GetProcessHeap();
                    HeapFree(v735, 0, v734);
                    v733[1] = 0LL;
                  }
                  v736 = (void *)v733[3];
                  if ( v736 )
                  {
                    v737 = GetProcessHeap();
                    HeapFree(v737, 0, v736);
                    v733[3] = 0LL;
                  }
                  v738 = (void *)v733[5];
                  if ( v738 )
                  {
                    v739 = GetProcessHeap();
                    HeapFree(v739, 0, v738);
                    v733[5] = 0LL;
                  }
                  v740 = GetProcessHeap();
                  HeapFree(v740, 0, v733);
                  v839 = 0LL;
                }
                v741 = v791;
                if ( v791 )
                {
                  v742 = GetProcessHeap();
                  HeapFree(v742, 0, v741);
                }
                v743 = (void *)pcchLength;
                if ( pcchLength )
                {
                  v744 = GetProcessHeap();
                  HeapFree(v744, 0, v743);
                }
                v745 = v818;
                if ( v818 )
                {
                  v746 = (void *)*((_QWORD *)v818 + 1);
                  if ( v746 )
                  {
                    v747 = GetProcessHeap();
                    HeapFree(v747, 0, v746);
                    v745[1] = 0LL;
                  }
                  v748 = (void *)v745[3];
                  if ( v748 )
                  {
                    v749 = GetProcessHeap();
                    HeapFree(v749, 0, v748);
                    v745[3] = 0LL;
                  }
                  v750 = (void *)v745[5];
                  if ( v750 )
                  {
                    v751 = GetProcessHeap();
                    HeapFree(v751, 0, v750);
                    v745[5] = 0LL;
                  }
                  v752 = GetProcessHeap();
                  HeapFree(v752, 0, v745);
                }
                v753 = v821;
                if ( v821 )
                {
                  v754 = GetProcessHeap();
                  HeapFree(v754, 0, v753);
                }
                if ( v493 >= 0 )
                {
                  if ( (_DWORD)v834 )
                  {
                    v755 = (unsigned int *)v835;
                    if ( v835 )
                    {
                      pcchLength = (size_t)v835;
                      if ( (int)RtlULongLongAdd((unsigned __int64)v835, 4LL, &pcchLength) >= 0 )
                      {
                        v759 = (int *)pcchLength;
                        v875 = v757;
                        if ( !v757 )
                          v759 = 0LL;
                        v915 = v759;
                        if ( v757 == (_DWORD)v758 )
                        {
                          v820 = *v759;
                          if ( v820 >= 0 && v756 > 1 )
                          {
                            for ( m = v755;
                                  (int)RtlULongLongAdd((unsigned __int64)v755, v758, &m) >= 0
                               && (int)RtlULongLongAdd((unsigned __int64)m, *v755, &m) >= 0;
                                  v755 = (unsigned int *)m )
                            {
                              if ( v760 != -1 )
                              {
                                if ( (int)RtlULongLongAdd((unsigned __int64)m, v758, &m) >= 0 )
                                {
                                  v762 = m;
                                  v904 = v761;
                                  if ( !v761 )
                                    v762 = 0LL;
                                  v916 = v762;
                                  if ( v761 == 8 )
                                    v917 = *v762;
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
                v432 = v771;
                v433 = v772;
                goto LABEL_1026;
              }
              v793 = v601;
            }
            else
            {
LABEL_804:
              v493 = -1073741811;
            }
          }
          if ( v493 < 0 )
            goto LABEL_981;
          v602 = v793;
          v603 = 0;
          v604 = GetProcessHeap();
          v605 = (unsigned int *)HeapAlloc(v604, 8u, v602);
          if ( v605 )
          {
            v484 = v605;
            pcchLength = (size_t)v605;
          }
          else
          {
            v603 = -1073741801;
          }
          v493 = v603 | 0x10000000;
          if ( v493 < 0 )
            goto LABEL_981;
          if ( !v791 || !v484 )
          {
            v493 = -2147024809;
            goto LABEL_981;
          }
          v911[0] = v791;
          v912 = (int)v782;
          v913 = v793;
          v911[1] = v484;
          v914 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v606 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v607 = ((__int64 (__fastcall *)(__int64, _QWORD *))v606)(134LL, v911);
            v608 = v793;
            v493 = v607 | 0x10000000;
            if ( v607 >= 0 )
              v608 = v913;
            v793 = v608;
          }
          else
          {
            v609 = GetLastError();
            v493 = v609;
            if ( v609 > 0 )
              v493 = (unsigned __int16)v609 | 0x80070000;
            if ( v493 >= 0 )
              v493 = -2147467259;
            v608 = v793;
          }
          if ( v493 == -805306333 )
          {
            v493 = -2147024774;
            goto LABEL_981;
          }
          if ( v493 < 0 )
            goto LABEL_981;
          v610 = 0LL;
          if ( v608 < 4 )
            goto LABEL_871;
          v611 = *v484;
          LODWORD(m) = *v484;
          v612 = -1LL;
          if ( v484 + 1 >= v484 )
            v612 = (unsigned __int64)(v484 + 1);
          v613 = v484 + 1 < v484 ? 0xC0000095 : 0;
          if ( v484 + 1 >= v484 )
          {
            if ( v608 - 4 < v611 )
              goto LABEL_871;
            v614 = -1LL;
            v800 = v611;
            v615 = v612 + v611;
            if ( v615 >= v612 )
              v614 = v612 + v611;
            v613 = v615 < v612 ? 0xC0000095 : 0;
            if ( v615 >= v612 )
            {
              v616 = -1;
              if ( v611 < 0xFFFFFFFC )
                v616 = v611 + 4;
              v613 = v611 >= 0xFFFFFFFC ? 0xC0000095 : 0;
              if ( v611 + 4 >= 4 )
              {
                if ( v608 - v616 < 4 )
                  goto LABEL_871;
                v617 = *(_DWORD *)v614;
                LODWORD(v782) = *(_DWORD *)v614;
                v618 = -1LL;
                if ( v614 + 4 >= v614 )
                  v618 = v614 + 4;
                v613 = v614 + 4 < v614 ? 0xC0000095 : 0;
                if ( v614 + 4 >= v614 )
                {
                  v619 = v616 + 4;
                  v620 = -1;
                  if ( v616 + 4 >= v616 )
                    v620 = v616 + 4;
                  v613 = v619 < v616 ? 0xC0000095 : 0;
                  if ( v619 >= v616 )
                  {
                    if ( v608 - v620 < v617 )
                      goto LABEL_871;
                    v621 = -1LL;
                    v789 = v617;
                    v622 = v618 + v617;
                    if ( v622 >= v618 )
                      v621 = v618 + v617;
                    v613 = v622 < v618 ? 0xC0000095 : 0;
                    if ( v622 >= v618 )
                    {
                      v623 = v617 + v620;
                      v624 = -1;
                      if ( v617 + v620 >= v620 )
                        v624 = v617 + v620;
                      v613 = v623 < v620 ? 0xC0000095 : 0;
                      if ( v623 >= v620 )
                      {
                        if ( v608 - v624 < 4 )
                          goto LABEL_871;
                        v625 = *(_DWORD *)v621;
                        LODWORD(v776) = *(_DWORD *)v621;
                        v626 = -1LL;
                        if ( v621 + 4 >= v621 )
                          v626 = v621 + 4;
                        v796 = (void *)v626;
                        v613 = v621 + 4 < v621 ? 0xC0000095 : 0;
                        if ( v621 + 4 >= v621 )
                        {
                          v627 = v624 + 4;
                          v628 = -1;
                          if ( v624 + 4 >= v624 )
                            v628 = v624 + 4;
                          v613 = v627 < v624 ? 0xC0000095 : 0;
                          if ( v627 >= v624 )
                          {
                            if ( v608 - v628 < v625 )
                              goto LABEL_871;
                            v629 = v625 + v628;
                            v630 = -1;
                            if ( v625 + v628 >= v628 )
                              v630 = v625 + v628;
                            v613 = v629 < v628 ? 0xC0000095 : 0;
                            if ( v629 >= v628 )
                            {
                              if ( v608 == v630 && v611 + v625 + v617 + 12LL == v608 )
                              {
                                v631 = GetProcessHeap();
                                v632 = HeapAlloc(v631, 8u, 0x30uLL);
                                v633 = v632;
                                if ( !v632 )
                                {
                                  v613 = -1073741801;
LABEL_894:
                                  if ( v613 >= 0 )
                                  {
                                    v818 = v610;
                                    v610 = 0LL;
                                  }
                                  if ( v610 )
                                  {
                                    v651 = (void *)v610[1];
                                    if ( v651 )
                                    {
                                      v652 = GetProcessHeap();
                                      HeapFree(v652, 0, v651);
                                      v610[1] = 0LL;
                                    }
                                    v653 = (void *)v610[3];
                                    if ( v653 )
                                    {
                                      v654 = GetProcessHeap();
                                      HeapFree(v654, 0, v653);
                                      v610[3] = 0LL;
                                    }
                                    v655 = (void *)v610[5];
                                    if ( v655 )
                                    {
                                      v656 = GetProcessHeap();
                                      HeapFree(v656, 0, v655);
                                      v610[5] = 0LL;
                                    }
                                    v657 = GetProcessHeap();
                                    HeapFree(v657, 0, v610);
                                  }
                                  goto LABEL_904;
                                }
                                v613 = 0;
                                if ( v612 )
                                {
                                  *(_DWORD *)v632 = (_DWORD)m;
                                  v634 = GetProcessHeap();
                                  v635 = HeapAlloc(v634, 8u, v800);
                                  if ( !v635 )
                                    goto LABEL_875;
                                  v633[1] = v635;
                                  memcpy_0(v635, (const void *)v612, v800);
                                }
                                else
                                {
                                  *(_DWORD *)v632 = 0;
                                  v632[1] = 0LL;
                                }
                                if ( v618 )
                                {
                                  *((_DWORD *)v633 + 4) = (_DWORD)v782;
                                  v636 = GetProcessHeap();
                                  v637 = v789;
                                  v638 = HeapAlloc(v636, 8u, v789);
                                  if ( !v638 )
                                    goto LABEL_875;
                                  v633[3] = v638;
                                  v613 = 0;
                                  memcpy_0(v638, (const void *)v618, v637);
                                }
                                else
                                {
                                  *((_DWORD *)v633 + 4) = 0;
                                  v633[3] = 0LL;
                                }
                                v639 = v796;
                                if ( !v796 )
                                {
                                  *((_DWORD *)v633 + 8) = 0;
                                  v633[5] = 0LL;
                                  goto LABEL_885;
                                }
                                v640 = v776;
                                *((_DWORD *)v633 + 8) = v776;
                                v641 = v640;
                                v642 = GetProcessHeap();
                                v643 = HeapAlloc(v642, 8u, v641);
                                if ( v643 )
                                {
                                  v633[5] = v643;
                                  v613 = 0;
                                  memcpy_0(v643, v639, v641);
LABEL_885:
                                  v610 = v633;
                                  v633 = 0LL;
LABEL_886:
                                  if ( v633 )
                                  {
                                    v644 = (void *)v633[1];
                                    if ( v644 )
                                    {
                                      v645 = GetProcessHeap();
                                      HeapFree(v645, 0, v644);
                                      v633[1] = 0LL;
                                    }
                                    v646 = (void *)v633[3];
                                    if ( v646 )
                                    {
                                      v647 = GetProcessHeap();
                                      HeapFree(v647, 0, v646);
                                      v633[3] = 0LL;
                                    }
                                    v648 = (void *)v633[5];
                                    if ( v648 )
                                    {
                                      v649 = GetProcessHeap();
                                      HeapFree(v649, 0, v648);
                                      v633[5] = 0LL;
                                    }
                                    v650 = GetProcessHeap();
                                    HeapFree(v650, 0, v633);
                                  }
                                  goto LABEL_894;
                                }
LABEL_875:
                                v613 = -1073741801;
                                goto LABEL_886;
                              }
LABEL_871:
                              v613 = -1073741762;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_904:
          v493 = v613 | 0x10000000;
          if ( v493 < 0 )
            goto LABEL_981;
          v658 = 0LL;
          v825 = 0LL;
          v659 = 0;
          v865 = 0LL;
          LODWORD(m) = 0;
          if ( !v818 || (v660 = *((_QWORD *)v818 + 1), (v775 = v660) == 0) || !*(_DWORD *)v818 )
          {
            v659 = -1073741811;
            goto LABEL_946;
          }
          v661 = *(unsigned int *)v818;
          LODWORD(v782) = 0;
          if ( !v661 )
            goto LABEL_943;
          v662 = v661 - 8;
          v800 = v662;
          v663 = DirectUI::HAlloc((DirectUI *)v662);
          v796 = v663;
          v665 = (DirectUI *)v663;
          if ( !v663 )
          {
            v658 = v825;
            goto LABEL_943;
          }
          LOBYTE(v664) = 0;
          LOBYTE(v777) = 0;
          v666 = (unsigned __int8 *)v660;
          v667 = v663;
          v668 = v662 & 7;
          if ( (v662 & 7) != 0 )
          {
            v784 = 0;
            v779 = -1;
            v669 = 0;
            v795 = 0;
            v670 = 0;
            LODWORD(v776) = 0;
            LODWORD(v664) = 56;
            do
            {
              v671 = *v666;
              if ( v670 >= 4 )
                v669 |= v671 << v664;
              else
                LODWORD(v658) = (v671 << (v664 - 32)) | (unsigned int)v658;
              ++v670;
              v664 = (unsigned int)(v664 - 8);
              ++v666;
            }
            while ( v670 < v668 );
            v795 = v669;
            LOBYTE(v664) = 0;
            LODWORD(v776) = (_DWORD)v658;
            LODWORD(v658) = (unsigned int)v658 ^ 0x92F65A5;
            v672 = v669 ^ 0x699A899C;
            v784 = (int)v658;
            v673 = 0;
            v779 = v672;
            if ( (v662 & 7) != 0 )
            {
              do
              {
                if ( v673 >= 4 )
                {
                  v672 = __ROL4__(v672, 8);
                  *v667 = v672;
                }
                else
                {
                  LODWORD(v658) = __ROL4__((_DWORD)v658, 8);
                  *v667 = (_BYTE)v658;
                }
                ++v673;
                ++v667;
              }
              while ( v673 < v668 );
              LODWORD(v658) = v784;
              v672 = v779;
            }
            v674 = v668 - 4;
            if ( v668 - 4 > 0 )
            {
              v675 = v672 >> (8 * (4 - v674)) << (8 * (4 - v674));
              v779 = v675;
              goto LABEL_929;
            }
            v779 = 0;
            v675 = 0;
            if ( v674 >= 0 )
            {
LABEL_929:
              v676 = v662 >> 3;
              if ( v662 >> 3 )
              {
                LODWORD(v664) = v776;
                v677 = v667 + 7;
                v678 = v795;
                v679 = v666 + 2;
                v680 = v676;
                do
                {
                  v681 = *(v679 - 1) | (*(v679 - 2) << 8);
                  v682 = v679[2] << 8;
                  v683 = *v679;
                  v679 += 8;
                  v684 = *(v679 - 7) | ((v683 | (v681 << 8)) << 8);
                  v685 = v684 ^ (unsigned int)v658;
                  v686 = *(v679 - 3) | ((*(v679 - 4) | ((*(v679 - 5) | v682) << 8)) << 8);
                  v687 = v685 ^ v686 ^ v675 ^ 0xAC987321;
                  v688 = (__ROL4__(v687, 10) + 4991 * __ROL4__(v687 + 1419157410, 5)) ^ v685;
                  v689 = (43881 * __ROR4__(v688 + 133239679, 9) - __ROL4__(v688, 2)) ^ v687;
                  v690 = (24670 * (v689 - 4991) - (v689 >> 13)) ^ v688;
                  v691 = (2033 * __ROL4__(v690 ^ 0xAB69, 6) - __ROL4__(v690, 2)) ^ v689;
                  v692 = (133239679 - (v691 ^ 0xAB69605E)) ^ v690;
                  v693 = (43881 * (v692 ^ 0x137F)) ^ __ROR4__(v692, 6) ^ v691;
                  v694 = (__ROL4__(v693, 2) + 24670 * __ROR4__(v693 + 133239679, 15)) ^ v692;
                  v695 = (2033 * __ROR4__(v694 + 1419157410, 14) - __ROL4__(v694, 8)) ^ v693;
                  v696 = __ROR4__(v695, 10) ^ (4991 * __ROR4__(v695 ^ 0xAB69605E, 12)) ^ v694;
                  v697 = (v696 >> 10) ^ (43881 * (v696 ^ 0x7F1)) ^ v695;
                  v698 = (2033 * (__ROR4__(~v697, 5) + 24670)) ^ v696;
                  v699 = v697 ^ (v698 - 2033) ^ 0xAB69605E;
                  v700 = ((v699 >> 2) + 4991 * __ROL4__(v697 ^ (v698 - 2033) ^ 0xAB6967AF, 2)) ^ v698;
                  v701 = (__ROL4__(v700, 7) + 43881 * __ROR4__(v700 - 133239679, 6)) ^ v699;
                  v702 = (24670 * (v701 ^ 0x137F) + __ROR4__(v701, 9)) ^ v700;
                  v703 = (__ROL4__(v702, 7) + 2033 * __ROL4__(v702 ^ 0xAB69, 5)) ^ v701;
                  v704 = v702 ^ v703 ^ 0xAC987321;
                  v705 = (4991 * (__ROR4__(v704, 3) - 43881)) ^ v703;
                  v706 = (24670 * __ROR4__(v705 - 133239679, 1) - __ROR4__(v705, 6)) ^ v704;
                  v707 = (__ROL4__(v706, 14) + 2033 * __ROL4__(v706 - 1419157410, 3)) ^ v705;
                  v708 = (4991 * __ROL4__(v707 - 1419157410, 15) - __ROR4__(v707, 14)) ^ v706;
                  v709 = (v708 >> 3) ^ (43881 * (v708 ^ 0x605E)) ^ v707;
                  v779 = v678 ^ v709;
                  v678 = v686;
                  v710 = v664 ^ __ROL4__(v709, 2) ^ (24670 * __ROL4__(v709 ^ 0x7F1137F, 4));
                  v664 = v684;
                  v784 = v710 ^ v708;
                  *(v677 - 4) = v710 ^ v708;
                  v784 = __ROR4__(v784, 8);
                  *v677 = v779;
                  v677 += 8;
                  v779 = __ROR4__(v779, 8);
                  *(v677 - 13) = v784;
                  v784 = __ROR4__(v784, 8);
                  *(v677 - 9) = v779;
                  v779 = __ROR4__(v779, 8);
                  *(v677 - 14) = v784;
                  v784 = __ROR4__(v784, 8);
                  *(v677 - 10) = v779;
                  v779 = __ROR4__(v779, 8);
                  *(v677 - 15) = v784;
                  *(v677 - 11) = v779;
                  LODWORD(v658) = __ROR4__(v784, 8);
                  v675 = __ROR4__(v779, 8);
                  v784 = (int)v658;
                  v779 = v675;
                  --v680;
                }
                while ( v680 );
                LOBYTE(v664) = v777;
                v0 = 0;
                v659 = (int)m;
                v665 = (DirectUI *)v796;
                v662 = v800;
              }
              for ( n = 0LL; n < v662; ++n )
                LOBYTE(v664) = *((_BYTE *)v665 + n) ^ v664;
              if ( (unsigned __int8)v664 == *(_QWORD *)(v775 + v662) )
              {
                v712 = (int)v782;
                v658 = v665;
                v825 = v665;
                v665 = 0LL;
                v865 = v662;
              }
              else
              {
                v658 = v825;
                v712 = -1073425151;
              }
              if ( v665 )
              {
                DirectUI::HFree(v665, (void *)v664);
                v658 = v825;
              }
              if ( v712 >= 0 )
              {
                v821 = v658;
                v658 = 0LL;
                v825 = 0LL;
                v801 = v865;
                goto LABEL_944;
              }
LABEL_943:
              v659 = -1073741823;
LABEL_944:
              if ( v658 )
              {
                v713 = GetProcessHeap();
                HeapFree(v713, 0, v658);
                v825 = 0LL;
              }
LABEL_946:
              v493 = v659 | 0x10000000;
              if ( v493 < 0 )
                goto LABEL_981;
              LODWORD(dwBytes) = 0;
              v775 = (size_t)v821;
              if ( v801 >= 4 )
              {
                LODWORD(v782) = *(_DWORD *)v821;
                v715 = RtlULongLongAdd((unsigned __int64)v821, 4LL, &v775);
                if ( v715 < 0 )
                  goto LABEL_980;
                v715 = RtlUIntAdd(0, v714, &dwBytes);
                if ( v715 < 0 )
                  goto LABEL_980;
                if ( v801 - (unsigned int)dwBytes >= v717 )
                {
                  v718 = *(unsigned int *)v775;
                  v715 = RtlULongLongAdd(v775, v716, &v775);
                  if ( v715 < 0 )
                    goto LABEL_980;
                  v715 = RtlUIntAdd(dwBytes, v719, &dwBytes);
                  if ( v715 < 0 )
                    goto LABEL_980;
                  if ( v801 - (unsigned int)dwBytes >= (unsigned int)v718 )
                  {
                    v715 = RtlUIntAdd(dwBytes, v718, &dwBytes);
                    if ( v715 < 0 )
                      goto LABEL_980;
                    v721 = (const void *)v775;
                    if ( v720 + (unsigned __int64)v801 >= v718 + v775 && v801 + v720 - v718 - v775 < 8 )
                    {
                      v795 = 0;
                      v722 = 0LL;
                      v715 = 0;
                      if ( !v775 )
                        goto LABEL_969;
                      v715 = RtlULongLongAdd(v775, (unsigned int)v718, &v789);
                      if ( v715 < 0 )
                        goto LABEL_977;
                      v724 = v789;
                      if ( (unsigned __int64)v721 < v789 )
                      {
                        do
                        {
                          v715 = RtlULongLongAdd((unsigned __int64)v723, 4LL, &v789);
                          if ( v715 < 0 )
                            goto LABEL_977;
                          if ( v789 > v726 )
                            goto LABEL_972;
                          v727 = RtlUIntAdd(4u, *v725, &m);
                          v715 = v727;
                          if ( v727 >= 0 )
                            v729 = (unsigned int)m;
                          v853 = v729;
                          if ( v727 < 0 )
                            goto LABEL_977;
                          v715 = RtlULongLongAdd(v728, v729, &v796);
                          if ( v715 < 0 )
                            goto LABEL_977;
                          v723 = v796;
                          if ( (unsigned __int64)v796 > v724 )
                            goto LABEL_972;
                          ++v795;
                        }
                        while ( (unsigned __int64)v796 < v724 );
                      }
                      if ( v723 == (void *)v724 )
                      {
LABEL_969:
                        if ( (_DWORD)v718 )
                        {
                          v730 = GetProcessHeap();
                          v722 = HeapAlloc(v730, 8u, v718);
                          if ( !v722 )
                          {
                            v715 = -1073741801;
                            goto LABEL_977;
                          }
                          v715 = 0;
                        }
                        if ( v721 )
                          memcpy_0(v722, v721, v718);
                        v834 = __PAIR64__(v718, v795);
                        v835 = v722;
LABEL_977:
                        if ( v715 < 0 || (_DWORD)v782 == (_DWORD)v834 )
                          goto LABEL_980;
                        goto LABEL_979;
                      }
LABEL_972:
                      v715 = -1073741811;
LABEL_980:
                      v493 = v715 | 0x10000000;
                      goto LABEL_981;
                    }
                  }
                }
              }
LABEL_979:
              v715 = -1073741762;
              goto LABEL_980;
            }
            LODWORD(v658) = (unsigned int)v658 >> (-8 * v674) << (-8 * v674);
          }
          else
          {
            LODWORD(v776) = 0;
            v675 = 0;
            v779 = 0;
          }
          v784 = (int)v658;
          goto LABEL_929;
        }
      }
    }
LABEL_670:
    v432 = v436;
    v433 = v440;
    goto LABEL_1026;
  }
LABEL_1034:
  v374 = v820;
LABEL_461:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v807);
  if ( v6 < 0 )
  {
    switch ( v6 )
    {
      case -805306316:
        v6 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v6 = -1073418201;
        break;
      case -805306306:
        v6 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_1044;
    }
    v808 = v6;
    goto LABEL_464;
  }
  if ( v374 != 4 )
  {
LABEL_1044:
    v808 = -1073418210;
    goto LABEL_464;
  }
  v918 = *v856;
LABEL_464:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v856);
  if ( v918
    && v808 >= 0
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               (int *)&m) >= 0
     && (_DWORD)m) )
  {
    return 1;
  }
  return v0;
}
