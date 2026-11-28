/*
 * XREFs of IsPersonalizationFeatureAvailable @ 0x1800ADD50
 * Callers:
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804438F8 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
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

char IsPersonalizationFeatureAvailable()
{
  char v0; // di
  HLOCAL v1; // rax
  int v3; // esi
  void *v4; // r15
  void *v5; // r14
  HANDLE ProcessHeap; // rax
  void *v7; // rax
  void *v8; // r12
  size_t v9; // r14
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // r13
  unsigned int v13; // r15d
  int v14; // eax
  int v15; // r10d
  int v16; // eax
  unsigned int v17; // r11d
  int v18; // eax
  int v19; // r10d
  int v20; // eax
  unsigned int v21; // r11d
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  size_t v29; // rdx
  unsigned int v30; // r11d
  int v31; // eax
  int v32; // r10d
  int v33; // eax
  unsigned int v34; // r11d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // eax
  int v40; // r10d
  int v41; // eax
  unsigned int v42; // ebx
  HANDLE v43; // rax
  void *v44; // rax
  unsigned int *v45; // r9
  unsigned int v46; // r11d
  _DWORD *v47; // rcx
  int v48; // eax
  int v49; // edx
  int *v50; // r9
  int v51; // eax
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
  __int64 v66; // rdx
  unsigned int *v67; // r9
  void *v68; // rcx
  int v69; // eax
  size_t v70; // rdx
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
  void *v86; // rax
  void *v87; // r12
  size_t v88; // r14
  HANDLE v89; // rax
  void *v90; // rax
  void *v91; // r13
  unsigned int v92; // r15d
  unsigned int v93; // r11d
  int v94; // eax
  unsigned int v95; // r11d
  int v96; // r9d
  int v97; // eax
  unsigned int v98; // r11d
  int v99; // r9d
  int v100; // eax
  int v101; // r9d
  unsigned int v102; // ebx
  HANDLE v103; // rax
  void *v104; // rax
  unsigned int *v105; // r9
  unsigned int v106; // r11d
  _DWORD *v107; // rcx
  int v108; // r9d
  _QWORD *v109; // rax
  int v110; // eax
  int v111; // edx
  int v112; // ebx
  int *v113; // r9
  int v114; // eax
  unsigned __int64 v115; // r9
  unsigned int v116; // r10d
  _DWORD *v117; // r9
  __int64 v118; // r11
  void *v119; // rcx
  int v120; // eax
  int v121; // edx
  int *v122; // r9
  int v123; // eax
  unsigned __int64 v124; // r9
  unsigned int v125; // r10d
  int v126; // r11d
  _DWORD *v127; // r9
  _DWORD *v128; // rcx
  int v129; // eax
  int v130; // edx
  int *v131; // r9
  int v132; // eax
  unsigned __int64 v133; // r9
  unsigned int v134; // r10d
  int v135; // r11d
  _DWORD *v136; // r9
  _DWORD *v137; // rcx
  int v138; // eax
  unsigned int v139; // ecx
  int v140; // r10d
  int v141; // eax
  unsigned int v142; // r10d
  int v143; // r9d
  int v144; // eax
  int v145; // r9d
  int v146; // eax
  int v147; // r9d
  int v148; // eax
  int v149; // r9d
  int v150; // eax
  int v151; // r9d
  int v152; // eax
  size_t v153; // rbx
  unsigned int v154; // r15d
  int v155; // r12d
  unsigned int *v156; // r13
  unsigned __int64 v157; // rdx
  int v158; // esi
  unsigned int v159; // eax
  unsigned int v160; // ebx
  HANDLE v161; // rax
  _DWORD *v162; // rbx
  SIZE_T v163; // rcx
  HANDLE v164; // rax
  _QWORD *v165; // r14
  int v166; // esi
  size_t v167; // rsi
  _BYTE *v168; // rax
  char *v169; // r13
  unsigned __int8 v170; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v172; // r11
  int v173; // ebx
  _BYTE *v174; // r15
  unsigned int v175; // r8d
  int v176; // r9d
  int v177; // ebx
  int v178; // r10d
  char v179; // r8
  int v180; // eax
  unsigned int v181; // ebx
  int v182; // eax
  int v183; // eax
  size_t v184; // r12
  int v185; // r14d
  unsigned __int8 *v186; // rsi
  int v187; // r13d
  _BYTE *v188; // r15
  int v189; // r11d
  int v190; // r10d
  int v191; // eax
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
  unsigned int v218; // esi
  HANDLE v219; // rax
  _DWORD *v220; // rax
  _DWORD *v221; // rbx
  HANDLE v222; // rax
  void *v223; // rax
  HANDLE v224; // rax
  _OWORD *v225; // rax
  HANDLE v226; // rax
  _QWORD *v227; // rax
  void *v228; // r15
  HANDLE v229; // rax
  void *v230; // r15
  HANDLE v231; // rax
  void *v232; // r15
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
  const void **v244; // r14
  int v245; // esi
  unsigned int v246; // eax
  unsigned int v247; // ebx
  HANDLE v248; // rax
  _DWORD *v249; // rbx
  void *v250; // rcx
  void *v251; // rcx
  HANDLE v252; // rax
  int v253; // ebx
  int v254; // eax
  int v255; // ecx
  unsigned int v256; // eax
  int v257; // eax
  unsigned int v258; // r9d
  unsigned int *v259; // rcx
  unsigned int v260; // r14d
  int v261; // r10d
  int v262; // r10d
  void *v263; // rax
  unsigned int *v264; // rcx
  unsigned int v265; // r14d
  int v266; // r9d
  int v267; // r10d
  int v268; // r10d
  void *v269; // rax
  int v270; // r11d
  unsigned int v271; // eax
  unsigned int v272; // ebx
  int v273; // esi
  HANDLE v274; // rax
  unsigned int *v275; // rax
  FARPROC ProcAddress; // rax
  int v277; // eax
  unsigned __int64 v278; // rdx
  signed int LastError; // eax
  _QWORD *v280; // r14
  unsigned int v281; // r10d
  unsigned __int64 v282; // r15
  signed int v283; // esi
  unsigned __int64 v284; // r8
  unsigned __int64 v285; // rax
  unsigned int v286; // ecx
  unsigned int v287; // r11d
  unsigned __int64 v288; // r12
  unsigned int v289; // eax
  unsigned int v290; // r8d
  unsigned __int64 v291; // rcx
  unsigned __int64 v292; // rax
  unsigned int v293; // eax
  unsigned int v294; // r9d
  SIZE_T v295; // r13
  __int64 v296; // r8
  unsigned int v297; // eax
  unsigned int v298; // ecx
  unsigned int v299; // eax
  int v300; // r8d
  HANDLE v301; // rax
  _QWORD *v302; // rax
  _QWORD *v303; // rbx
  HANDLE v304; // rax
  void *v305; // rax
  HANDLE v306; // rax
  size_t v307; // r15
  void *v308; // rax
  void *v309; // r15
  HANDLE v310; // rax
  void *v311; // rax
  void *v312; // r15
  HANDLE v313; // rax
  void *v314; // r15
  HANDLE v315; // rax
  void *v316; // r15
  HANDLE v317; // rax
  HANDLE v318; // rax
  void *v319; // rbx
  HANDLE v320; // rax
  void *v321; // rbx
  HANDLE v322; // rax
  void *v323; // rbx
  HANDLE v324; // rax
  HANDLE v325; // rax
  unsigned int v326; // ebx
  int v327; // esi
  unsigned __int8 *v328; // r14
  unsigned __int64 v329; // r15
  DirectUI *v330; // rax
  void *v331; // rdx
  DirectUI *v332; // r12
  unsigned __int8 *v333; // r11
  DirectUI *v334; // r13
  int v335; // r14d
  int v336; // r8d
  int v337; // r10d
  char v338; // r9
  int v339; // eax
  unsigned int v340; // r14d
  int v341; // eax
  int v342; // eax
  unsigned __int64 v343; // rax
  _BYTE *v344; // r15
  int v345; // r12d
  unsigned __int8 *v346; // rdi
  unsigned __int64 v347; // r13
  int v348; // r11d
  int v349; // r10d
  int v350; // eax
  int v351; // r11d
  int v352; // ebx
  unsigned int v353; // r10d
  unsigned int v354; // r14d
  int v355; // ebx
  unsigned int v356; // r14d
  int v357; // ebx
  int v358; // r14d
  unsigned int v359; // ebx
  int v360; // r14d
  int v361; // ebx
  int v362; // r14d
  unsigned int v363; // ebx
  int v364; // r14d
  int v365; // ebx
  unsigned int v366; // r9d
  int v367; // ebx
  int v368; // r9d
  int v369; // ebx
  int v370; // r9d
  unsigned int v371; // r8d
  int v372; // r9d
  int v373; // r8d
  int v374; // r9d
  unsigned int v375; // r8d
  int v376; // r9d
  int v377; // ecx
  unsigned __int64 j; // rax
  DirectUI *v379; // rbx
  int v380; // r14d
  HANDLE v381; // rax
  int v382; // edx
  int v383; // esi
  __int64 v384; // rdx
  unsigned int v385; // r10d
  SIZE_T v386; // r15
  int v387; // edx
  __int64 v388; // r9
  void *v389; // rbx
  void *v390; // r12
  unsigned int v391; // r13d
  void *v392; // r9
  SIZE_T v393; // r11
  int *v394; // r9
  SIZE_T v395; // r11
  int v396; // eax
  unsigned __int64 v397; // r9
  unsigned int v398; // r10d
  HANDLE v399; // rax
  void *v400; // r14
  HANDLE v401; // rax
  _QWORD *v402; // r14
  void *v403; // rbx
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  _QWORD *v414; // r14
  void *v415; // rbx
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  void *v419; // rbx
  HANDLE v420; // rax
  HANDLE v421; // rax
  void *v422; // rbx
  HANDLE v423; // rax
  int v424; // r9d
  int *v425; // rax
  LPVOID v426; // rcx
  unsigned int v427; // r10d
  int v428; // r9d
  int v429; // r9d
  _QWORD *v430; // rax
  LPVOID v431; // rcx
  unsigned int v432; // r10d
  int v433; // r9d
  int v434; // r9d
  _DWORD *v435; // rax
  LPVOID v436; // rcx
  unsigned int v437; // r10d
  int v438; // r9d
  int v439; // r10d
  void *v440; // r11
  unsigned int *v441; // rcx
  unsigned int v442; // ebx
  int v443; // r9d
  int v444; // r9d
  unsigned int *v445; // rax
  unsigned int v446; // ebx
  unsigned int *v447; // rcx
  unsigned int v448; // r14d
  unsigned int v449; // r10d
  const void *v450; // r11
  int v451; // r9d
  int v452; // r9d
  _DWORD *v453; // rax
  int v454; // ecx
  int *v455; // r10
  unsigned __int64 v456; // r10
  unsigned int v457; // r9d
  int v458; // r11d
  int v459; // ebx
  _DWORD *v460; // r10
  void *v461; // rcx
  unsigned int v462; // r11d
  int *v463; // r10
  unsigned __int64 v464; // r10
  unsigned int v465; // r9d
  int v466; // r11d
  int v467; // ebx
  unsigned int *v468; // r10
  void *v469; // rcx
  unsigned int v470; // r11d
  int *v471; // r10
  unsigned __int64 v472; // r10
  unsigned int v473; // r9d
  int v474; // r11d
  _DWORD *v475; // r10
  _QWORD *v476; // rax
  unsigned int v477; // ecx
  unsigned int v478; // r9d
  unsigned __int8 *v479; // rbx
  unsigned int v480; // r12d
  unsigned int *v481; // r13
  unsigned __int64 v482; // rdx
  int v483; // r14d
  unsigned int v484; // eax
  unsigned int v485; // ebx
  HANDLE v486; // rax
  _DWORD *v487; // rbx
  size_t v488; // rcx
  HANDLE v489; // rax
  int v490; // r14d
  _QWORD *v491; // r15
  int v492; // r14d
  SIZE_T v493; // r14
  _BYTE *v494; // rax
  unsigned __int8 v495; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v497; // r13
  int v498; // ebx
  _BYTE *v499; // r11
  unsigned int v500; // r8d
  int v501; // r9d
  int v502; // ebx
  int v503; // r12d
  int v504; // r10d
  char v505; // r8
  int v506; // eax
  unsigned int v507; // ebx
  int v508; // eax
  int v509; // eax
  SIZE_T v510; // r12
  int v511; // r15d
  _BYTE *v512; // rdi
  int v513; // r14d
  unsigned __int8 *v514; // r13
  int v515; // r11d
  int v516; // r10d
  int v517; // eax
  int v518; // r11d
  int v519; // r10d
  int v520; // ebx
  unsigned int v521; // r9d
  int v522; // ebx
  int v523; // r9d
  int v524; // ebx
  unsigned int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  unsigned int v532; // ebx
  unsigned int v533; // r9d
  int v534; // ebx
  int v535; // r9d
  int v536; // ebx
  int v537; // r9d
  int v538; // ebx
  int v539; // r9d
  int v540; // ebx
  int v541; // r9d
  unsigned int v542; // ebx
  int v543; // r9d
  void *v544; // r12
  unsigned int v545; // r14d
  HANDLE v546; // rax
  _DWORD *v547; // rax
  _DWORD *v548; // rbx
  HANDLE v549; // rax
  void *v550; // rax
  HANDLE v551; // rax
  _OWORD *v552; // rax
  HANDLE v553; // rax
  _QWORD *v554; // rax
  void *v555; // r12
  HANDLE v556; // rax
  void *v557; // r12
  HANDLE v558; // rax
  void *v559; // r12
  HANDLE v560; // rax
  HANDLE v561; // rax
  void *v562; // rbx
  HANDLE v563; // rax
  void *v564; // rbx
  HANDLE v565; // rax
  void *v566; // rbx
  HANDLE v567; // rax
  void *v568; // rbx
  HANDLE v569; // rax
  HANDLE v570; // rax
  const void **v571; // r15
  int v572; // r14d
  unsigned int v573; // eax
  unsigned int v574; // ebx
  HANDLE v575; // rax
  _DWORD *v576; // rbx
  SIZE_T v577; // rcx
  SIZE_T v578; // rcx
  HANDLE v579; // rax
  int v580; // ebx
  int v581; // eax
  int v582; // ecx
  unsigned int v583; // eax
  int v584; // eax
  unsigned int v585; // r9d
  unsigned int *v586; // rcx
  unsigned int v587; // r15d
  int v588; // r10d
  int v589; // r10d
  void *v590; // rax
  unsigned int *v591; // rcx
  unsigned int v592; // r15d
  int v593; // r9d
  int v594; // r10d
  int v595; // r10d
  void *v596; // rax
  int v597; // r11d
  unsigned int v598; // eax
  unsigned int v599; // ebx
  int v600; // r14d
  HANDLE v601; // rax
  unsigned int *v602; // rax
  FARPROC v603; // rax
  int v604; // eax
  unsigned __int64 v605; // rdx
  signed int v606; // eax
  _QWORD *v607; // r15
  unsigned int v608; // r10d
  unsigned __int64 v609; // r12
  signed int v610; // r14d
  unsigned __int64 v611; // r8
  unsigned __int64 v612; // rax
  unsigned int v613; // ecx
  unsigned int v614; // r11d
  unsigned __int64 v615; // r13
  unsigned int v616; // eax
  unsigned int v617; // r8d
  unsigned __int64 v618; // rcx
  unsigned __int64 v619; // rax
  unsigned int v620; // eax
  unsigned int v621; // r9d
  unsigned int v622; // r8d
  __int64 v623; // r14
  unsigned int v624; // eax
  unsigned int v625; // ecx
  unsigned int v626; // eax
  int v627; // r9d
  HANDLE v628; // rax
  _QWORD *v629; // rax
  _QWORD *v630; // rbx
  HANDLE v631; // rax
  void *v632; // rax
  HANDLE v633; // rax
  size_t v634; // r12
  void *v635; // rax
  void *v636; // r13
  unsigned int v637; // eax
  unsigned int v638; // r12d
  HANDLE v639; // rax
  void *v640; // rax
  void *v641; // r12
  HANDLE v642; // rax
  void *v643; // r12
  HANDLE v644; // rax
  void *v645; // r12
  HANDLE v646; // rax
  HANDLE v647; // rax
  void *v648; // rbx
  HANDLE v649; // rax
  void *v650; // rbx
  HANDLE v651; // rax
  void *v652; // rbx
  HANDLE v653; // rax
  HANDLE v654; // rax
  DirectUI *v655; // rbx
  int v656; // r14d
  size_t v657; // r15
  __int64 v658; // r13
  SIZE_T v659; // r13
  void *v660; // rax
  unsigned __int64 v661; // rdx
  DirectUI *v662; // r12
  unsigned __int8 *v663; // r10
  _BYTE *v664; // r9
  int v665; // r8d
  int v666; // r15d
  int v667; // r11d
  int v668; // eax
  unsigned int v669; // r15d
  int v670; // eax
  int v671; // eax
  int v672; // r15d
  SIZE_T v673; // rax
  _BYTE *v674; // r13
  int v675; // r14d
  unsigned __int8 *v676; // rdi
  SIZE_T v677; // r12
  int v678; // r11d
  int v679; // r10d
  int v680; // eax
  unsigned int v681; // r11d
  unsigned int v682; // ebx
  int v683; // r10d
  unsigned int v684; // r15d
  int v685; // ebx
  unsigned int v686; // r15d
  int v687; // ebx
  int v688; // r15d
  unsigned int v689; // ebx
  int v690; // r15d
  int v691; // ebx
  int v692; // r15d
  unsigned int v693; // ebx
  int v694; // r15d
  int v695; // ebx
  unsigned int v696; // r9d
  int v697; // ebx
  int v698; // r9d
  int v699; // ebx
  int v700; // r9d
  unsigned int v701; // r8d
  int v702; // r9d
  int v703; // r8d
  int v704; // r9d
  unsigned int v705; // r8d
  int v706; // r9d
  unsigned int v707; // ecx
  SIZE_T n; // rax
  int v709; // r15d
  HANDLE v710; // rax
  int v711; // edx
  int v712; // r14d
  __int64 v713; // rdx
  unsigned int v714; // r10d
  SIZE_T v715; // r12
  int v716; // edx
  __int64 v717; // r9
  const void *v718; // rbx
  void *v719; // r13
  void *v720; // r9
  SIZE_T v721; // r11
  int *v722; // r9
  SIZE_T v723; // r11
  int v724; // eax
  unsigned __int64 v725; // r9
  unsigned int v726; // r10d
  HANDLE v727; // rax
  void *v728; // r15
  HANDLE v729; // rax
  _QWORD *v730; // r15
  void *v731; // rbx
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  void *v740; // rbx
  HANDLE v741; // rax
  _QWORD *v742; // r15
  void *v743; // rbx
  HANDLE v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  unsigned int *v752; // rbx
  unsigned int v753; // r9d
  int v754; // r10d
  __int64 v755; // r11
  int *v756; // rax
  int v757; // r9d
  int v758; // r9d
  _QWORD *v759; // rax
  void *v760; // rbx
  HANDLE v761; // rax
  void *v762; // rbx
  HANDLE v763; // rax
  HANDLE v764; // rax
  HANDLE v765; // rax
  int v766; // ebx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  void *m; // [rsp+40h] [rbp-C8h] BYREF
  void *v769; // [rsp+48h] [rbp-C0h]
  void *v770; // [rsp+50h] [rbp-B8h]
  size_t v771; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-A8h]
  size_t v773; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v774; // [rsp+70h] [rbp-98h] BYREF
  int v775; // [rsp+78h] [rbp-90h]
  int v776; // [rsp+7Ch] [rbp-8Ch]
  int v777; // [rsp+80h] [rbp-88h]
  int v778; // [rsp+84h] [rbp-84h]
  int v779; // [rsp+88h] [rbp-80h]
  void *v780; // [rsp+90h] [rbp-78h] BYREF
  int v781; // [rsp+98h] [rbp-70h]
  int v782; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v783; // [rsp+A0h] [rbp-68h]
  unsigned int v784; // [rsp+A4h] [rbp-64h]
  size_t v785; // [rsp+A8h] [rbp-60h] BYREF
  void *v786; // [rsp+B0h] [rbp-58h]
  SIZE_T v787; // [rsp+B8h] [rbp-50h] BYREF
  void *v788; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v789; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v790; // [rsp+D0h] [rbp-38h]
  unsigned int v791; // [rsp+D4h] [rbp-34h]
  int v792; // [rsp+D8h] [rbp-30h]
  int v793; // [rsp+DCh] [rbp-2Ch]
  void *v794; // [rsp+E0h] [rbp-28h] BYREF
  int v795; // [rsp+E8h] [rbp-20h]
  unsigned int v796; // [rsp+ECh] [rbp-1Ch] BYREF
  unsigned int v797; // [rsp+F0h] [rbp-18h] BYREF
  SIZE_T v798; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v799; // [rsp+100h] [rbp-8h]
  unsigned int v800; // [rsp+104h] [rbp-4h]
  int v801; // [rsp+108h] [rbp+0h]
  size_t pcchLength; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v803; // [rsp+118h] [rbp+10h]
  LPVOID v804; // [rsp+120h] [rbp+18h]
  LPVOID v805; // [rsp+128h] [rbp+20h] BYREF
  int v806; // [rsp+130h] [rbp+28h]
  int v807; // [rsp+134h] [rbp+2Ch]
  int v808; // [rsp+138h] [rbp+30h]
  int v809; // [rsp+13Ch] [rbp+34h]
  int v810; // [rsp+140h] [rbp+38h]
  unsigned int v811; // [rsp+144h] [rbp+3Ch] BYREF
  int v812; // [rsp+148h] [rbp+40h]
  int v813; // [rsp+14Ch] [rbp+44h]
  unsigned int v814; // [rsp+150h] [rbp+48h]
  unsigned int v815; // [rsp+154h] [rbp+4Ch] BYREF
  LPVOID v816; // [rsp+158h] [rbp+50h]
  int v817; // [rsp+160h] [rbp+58h]
  int v818; // [rsp+168h] [rbp+60h]
  LPVOID v819; // [rsp+170h] [rbp+68h]
  int v820; // [rsp+178h] [rbp+70h]
  int v821; // [rsp+17Ch] [rbp+74h]
  unsigned int v822; // [rsp+180h] [rbp+78h]
  DirectUI *v823; // [rsp+188h] [rbp+80h]
  DirectUI *v824; // [rsp+190h] [rbp+88h]
  unsigned int v825; // [rsp+198h] [rbp+90h] BYREF
  int v826; // [rsp+19Ch] [rbp+94h]
  unsigned int v827; // [rsp+1A0h] [rbp+98h]
  unsigned int v828; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v829; // [rsp+1A8h] [rbp+A0h] BYREF
  int v830; // [rsp+1ACh] [rbp+A4h]
  unsigned int v831; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 v832; // [rsp+1B8h] [rbp+B0h]
  LPVOID v833; // [rsp+1C0h] [rbp+B8h]
  unsigned int v834; // [rsp+1C8h] [rbp+C0h]
  unsigned int v835; // [rsp+1CCh] [rbp+C4h]
  LPVOID v836; // [rsp+1D0h] [rbp+C8h]
  LPVOID v837; // [rsp+1D8h] [rbp+D0h]
  int v838; // [rsp+1E0h] [rbp+D8h]
  int v839; // [rsp+1E4h] [rbp+DCh]
  int v840; // [rsp+1E8h] [rbp+E0h]
  unsigned int v841; // [rsp+1ECh] [rbp+E4h]
  int v842; // [rsp+1F0h] [rbp+E8h]
  int v843; // [rsp+1F4h] [rbp+ECh]
  int v844; // [rsp+1F8h] [rbp+F0h]
  int v845; // [rsp+200h] [rbp+F8h]
  int v846; // [rsp+204h] [rbp+FCh]
  int v847; // [rsp+208h] [rbp+100h]
  int v848; // [rsp+20Ch] [rbp+104h]
  int v849; // [rsp+210h] [rbp+108h]
  int v850; // [rsp+214h] [rbp+10Ch]
  unsigned int v851; // [rsp+218h] [rbp+110h]
  int v852; // [rsp+220h] [rbp+118h]
  LPVOID v853; // [rsp+228h] [rbp+120h]
  int *v854; // [rsp+230h] [rbp+128h] BYREF
  LPVOID v855; // [rsp+238h] [rbp+130h]
  int v856; // [rsp+240h] [rbp+138h]
  int v857; // [rsp+248h] [rbp+140h]
  int v858; // [rsp+250h] [rbp+148h]
  unsigned int v859; // [rsp+254h] [rbp+14Ch]
  int v860; // [rsp+258h] [rbp+150h]
  int v861; // [rsp+25Ch] [rbp+154h]
  unsigned __int64 v862; // [rsp+260h] [rbp+158h]
  SIZE_T v863; // [rsp+268h] [rbp+160h]
  size_t v864; // [rsp+270h] [rbp+168h]
  void *v865; // [rsp+278h] [rbp+170h]
  unsigned __int64 v866; // [rsp+280h] [rbp+178h]
  unsigned __int64 v867; // [rsp+288h] [rbp+180h]
  size_t Size; // [rsp+290h] [rbp+188h]
  unsigned __int64 v869; // [rsp+298h] [rbp+190h]
  size_t v870; // [rsp+2A0h] [rbp+198h]
  size_t v871; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v872; // [rsp+2B0h] [rbp+1A8h]
  int v873; // [rsp+2B8h] [rbp+1B0h]
  unsigned int v874; // [rsp+2BCh] [rbp+1B4h]
  SIZE_T v875; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v876; // [rsp+2C8h] [rbp+1C0h]
  __int64 v877; // [rsp+2D0h] [rbp+1C8h]
  _OWORD *v878; // [rsp+2D8h] [rbp+1D0h]
  __int64 v879; // [rsp+2E0h] [rbp+1D8h]
  void *v880; // [rsp+2E8h] [rbp+1E0h]
  void *v881; // [rsp+2F0h] [rbp+1E8h]
  HMODULE phModule; // [rsp+2F8h] [rbp+1F0h] BYREF
  int *v883; // [rsp+300h] [rbp+1F8h]
  _QWORD *v884; // [rsp+308h] [rbp+200h]
  _DWORD *v885; // [rsp+310h] [rbp+208h]
  void *v886; // [rsp+318h] [rbp+210h]
  unsigned int *v887; // [rsp+320h] [rbp+218h]
  _DWORD *v888; // [rsp+328h] [rbp+220h]
  __int64 v889; // [rsp+330h] [rbp+228h]
  void *v890; // [rsp+338h] [rbp+230h]
  void *v891; // [rsp+340h] [rbp+238h]
  unsigned __int64 v892; // [rsp+348h] [rbp+240h]
  unsigned __int64 v893; // [rsp+350h] [rbp+248h]
  SIZE_T v894; // [rsp+358h] [rbp+250h]
  __int64 *v895; // [rsp+360h] [rbp+258h]
  __int64 v896; // [rsp+368h] [rbp+260h]
  _OWORD *v897; // [rsp+370h] [rbp+268h]
  __int64 v898; // [rsp+378h] [rbp+270h]
  void *v899; // [rsp+380h] [rbp+278h]
  void *v900; // [rsp+388h] [rbp+280h]
  HMODULE hModule; // [rsp+390h] [rbp+288h] BYREF
  int v902; // [rsp+398h] [rbp+290h]
  void *Src; // [rsp+3A0h] [rbp+298h]
  void *v904; // [rsp+3A8h] [rbp+2A0h]
  _QWORD v905[2]; // [rsp+3B0h] [rbp+2A8h] BYREF
  int v906; // [rsp+3C0h] [rbp+2B8h]
  unsigned int v907; // [rsp+3C4h] [rbp+2BCh]
  int v908; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v909[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  int v910; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v911; // [rsp+3E4h] [rbp+2DCh]
  int v912; // [rsp+3E8h] [rbp+2E0h]
  int *v913; // [rsp+3F0h] [rbp+2E8h]
  _QWORD *v914; // [rsp+3F8h] [rbp+2F0h]
  __int64 v915; // [rsp+400h] [rbp+2F8h]
  int v916; // [rsp+408h] [rbp+300h]

  v0 = 0;
  v854 = 0LL;
  v806 = 0;
  v830 = 0;
  v805 = 0LL;
  v812 = 0;
  v831 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v805, v1);
  v865 = v805;
  if ( !v805 )
  {
    v3 = -2147024882;
    goto LABEL_1032;
  }
  v826 = 0;
  v771 = 0LL;
  lpMem = 0LL;
  v4 = 0LL;
  v803 = 0LL;
  v5 = 0LL;
  v804 = 0LL;
  Src = &unk_1805EC690;
  v801 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v793 = -1;
  v3 = -1073741801;
  v8 = v7;
  if ( v7 )
  {
    memcpy_0(v7, Src, Size);
    v9 = (unsigned int)Size;
    v4 = v8;
    v770 = v8;
    v864 = 8LL;
    v904 = &unk_1805EC5E0;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v12 = v11;
    if ( !v11 )
    {
      v5 = 0LL;
      goto LABEL_108;
    }
    memcpy_0(v11, v904, v864);
    v13 = v864;
    v769 = v12;
    v869 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v14 = RtlUIntAdd(4u, 4, &m);
    v15 = v792;
    v3 = v14;
    if ( v14 >= 0 )
      v15 = (int)m;
    v792 = v15;
    if ( v14 < 0 )
      goto LABEL_33;
    v16 = RtlUIntAdd(0, v15, &dwBytes);
    v3 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_33;
    v18 = RtlUIntAdd(v17, v9, &m);
    v3 = v18;
    if ( v18 >= 0 )
      v19 = (int)m;
    v792 = v19;
    if ( v18 < 0 )
      goto LABEL_33;
    v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
    v3 = v20 | 0x10000000;
    if ( v20 < 0 )
      goto LABEL_33;
    v22 = RtlUIntAdd(v21, v13, &m);
    v3 = v22;
    if ( v22 >= 0 )
      v23 = (int)m;
    v792 = v23;
    if ( v22 < 0 )
      goto LABEL_33;
    v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
    v3 = v24 | 0x10000000;
    if ( v24 < 0 )
      goto LABEL_33;
    v26 = RtlUIntAdd(v25, v25 + 4, &m);
    v3 = v26;
    if ( v26 >= 0 )
      v27 = (int)m;
    v792 = v27;
    if ( v26 < 0 )
      goto LABEL_33;
    v28 = RtlUIntAdd(dwBytes, v27, &dwBytes);
    v3 = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_33;
    if ( StringCchLengthW(L"Personalization-Enabled", v29, &pcchLength) < 0 )
    {
      v3 = -1073741762;
LABEL_33:
      v5 = v12;
LABEL_107:
      v4 = v8;
      goto LABEL_108;
    }
    v31 = RtlUIntAdd(v30, 2 * ((int)pcchLength + 1), &m);
    v3 = v31;
    if ( v31 >= 0 )
      v32 = (int)m;
    v792 = v32;
    if ( v31 < 0 )
      goto LABEL_33;
    v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
    v3 = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_33;
    v35 = RtlUIntAdd(v34, v34, &m);
    v3 = v35;
    if ( v35 >= 0 )
      v36 = (int)m;
    v792 = v36;
    if ( v35 < 0 )
      goto LABEL_33;
    v37 = RtlUIntAdd(dwBytes, v36, &dwBytes);
    v3 = v37 | 0x10000000;
    if ( v37 < 0 )
      goto LABEL_33;
    v39 = RtlUIntAdd(v38, v38, &m);
    v3 = v39;
    if ( v39 >= 0 )
      v40 = (int)m;
    v792 = v40;
    if ( v39 < 0 )
      goto LABEL_33;
    v41 = RtlUIntAdd(dwBytes, v40, &dwBytes);
    v3 = v41 | 0x10000000;
    if ( v41 < 0 )
      goto LABEL_33;
    HIDWORD(v771) = dwBytes;
    v42 = dwBytes;
    v43 = GetProcessHeap();
    v44 = HeapAlloc(v43, 8u, v42);
    if ( !v44 )
    {
      v3 = -1073741801;
      goto LABEL_33;
    }
    lpMem = v44;
    LODWORD(v771) = 0;
    v857 = 0;
    v3 = RtlULongLongAdd((unsigned __int64)v44, 4LL, &v788);
    if ( v3 >= 0 )
    {
      if ( v45 + 2 > (unsigned int *)((char *)v45 + HIDWORD(v771)) )
        goto LABEL_32;
      v47 = v788;
      *v45 = v46;
      *v47 = v857;
      LODWORD(v771) = v771 + 1;
    }
    if ( v3 < 0 )
      goto LABEL_33;
    if ( (_DWORD)v9 )
    {
      if ( lpMem )
      {
        v50 = (int *)lpMem;
        v773 = (size_t)lpMem;
        if ( (_DWORD)v771 )
        {
          while ( 1 )
          {
            v51 = RtlUIntAdd(4u, *v50, &m);
            v3 = v51;
            if ( v51 >= 0 )
              v53 = (unsigned int)m;
            v820 = v53;
            if ( v51 < 0 )
              break;
            v3 = RtlULongLongAdd(v52, v53, &v773);
            if ( v3 < 0 )
              break;
            v50 = (int *)v773;
            if ( v54 + 1 >= (unsigned int)v771 )
              goto LABEL_65;
          }
        }
        else
        {
LABEL_65:
          v3 = RtlULongLongAdd((unsigned __int64)v50, 4LL, &v788);
          if ( v3 >= 0 )
          {
            if ( (char *)v55 + v9 + 4 > (char *)lpMem + HIDWORD(v771) )
              goto LABEL_32;
            v56 = v788;
            *v55 = v9;
            memcpy_0(v56, v8, v9);
            LODWORD(v771) = v771 + 1;
          }
        }
      }
      else
      {
        v48 = RtlUIntAdd(v46, v9, &m);
        v49 = v820;
        v3 = v48;
        if ( v48 >= 0 )
          v49 = (int)m;
        v820 = v49;
        if ( v48 >= 0 )
        {
          v3 = RtlUIntAdd(HIDWORD(v771), v49, (_DWORD *)&v771 + 1);
          if ( v3 >= 0 )
          {
            LODWORD(v771) = v771 + 1;
LABEL_70:
            if ( !v13 )
            {
              v3 = -1073741811;
              goto LABEL_87;
            }
            if ( !lpMem )
            {
              v57 = 4LL;
              v58 = RtlUIntAdd(4u, v13, &m);
              v59 = v821;
              v3 = v58;
              if ( v58 >= 0 )
                v59 = (int)m;
              v821 = v59;
              if ( v58 >= 0 )
              {
                v3 = RtlUIntAdd(HIDWORD(v771), v59, (_DWORD *)&v771 + 1);
                if ( v3 >= 0 )
                {
                  LODWORD(v771) = v771 + 1;
LABEL_91:
                  v872 = v869;
                  if ( lpMem )
                  {
                    v71 = (int *)lpMem;
                    v773 = (size_t)lpMem;
                    if ( (_DWORD)v771 )
                    {
                      while ( 1 )
                      {
                        v72 = RtlUIntAdd(v57, *v71, &m);
                        v3 = v72;
                        if ( v72 >= 0 )
                          v74 = (unsigned int)m;
                        v822 = v74;
                        if ( v72 < 0 )
                          break;
                        v3 = RtlULongLongAdd(v73, v74, &v773);
                        if ( v3 < 0 )
                          break;
                        v71 = (int *)v773;
                        if ( v75 + 1 >= (unsigned int)v771 )
                          goto LABEL_103;
                      }
                    }
                    else
                    {
LABEL_103:
                      v3 = RtlULongLongAdd((unsigned __int64)v71, v57, &v788);
                      if ( v3 >= 0 )
                      {
                        if ( v76 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v771)) )
                        {
                          v3 = -1073741789;
                          goto LABEL_106;
                        }
                        v109 = v788;
                        *v76 = 8;
                        *v109 = v872;
                        LODWORD(v771) = v771 + 1;
                      }
                    }
                  }
                  else
                  {
                    v69 = RtlUIntAdd(v57, 8, &m);
                    v70 = v822;
                    v3 = v69;
                    if ( v69 >= 0 )
                      v70 = (unsigned int)m;
                    v822 = v70;
                    if ( v69 >= 0 )
                    {
                      v3 = RtlUIntAdd(HIDWORD(v771), v70, (_DWORD *)&v771 + 1);
                      if ( v3 >= 0 )
                      {
                        LODWORD(v771) = v771 + 1;
                        goto LABEL_138;
                      }
                    }
                  }
                  if ( v3 >= 0 )
                  {
LABEL_138:
                    if ( StringCchLengthW(L"Personalization-Enabled", v70, &v773) < 0 )
                    {
                      v3 = -1073741762;
                      goto LABEL_106;
                    }
                    v3 = RtlULongLongAdd(v773, 1LL, &v773);
                    if ( v3 >= 0 )
                    {
                      if ( 2 * (_DWORD)v773 )
                      {
                        if ( lpMem )
                        {
                          v112 = 0;
                          v113 = (int *)lpMem;
                          v773 = (size_t)lpMem;
                          if ( (_DWORD)v771 )
                          {
                            while ( 1 )
                            {
                              v114 = RtlUIntAdd(v57, *v113, &m);
                              v3 = v114;
                              if ( v114 >= 0 )
                                v116 = (unsigned int)m;
                              v807 = v116;
                              if ( v114 < 0 )
                                break;
                              v3 = RtlULongLongAdd(v115, v116, &v773);
                              if ( v3 < 0 )
                                break;
                              v113 = (int *)v773;
                              if ( ++v112 >= (unsigned int)v771 )
                                goto LABEL_154;
                            }
                          }
                          else
                          {
LABEL_154:
                            v3 = RtlULongLongAdd((unsigned __int64)v113, v57, &v788);
                            if ( v3 >= 0 )
                            {
                              if ( (char *)v117 + v118 + 4 <= (char *)lpMem + HIDWORD(v771) )
                              {
                                v119 = v788;
                                *v117 = v118;
                                memcpy_0(v119, L"Personalization-Enabled", (unsigned int)v118);
                                LODWORD(v771) = v771 + 1;
                              }
                              else
                              {
                                v3 = -1073741789;
                              }
                            }
                          }
                        }
                        else
                        {
                          v110 = RtlUIntAdd(v57, 2 * (int)v773, &m);
                          v111 = v807;
                          v3 = v110;
                          if ( v110 >= 0 )
                            v111 = (int)m;
                          v807 = v111;
                          if ( v110 >= 0 )
                          {
                            v3 = RtlUIntAdd(HIDWORD(v771), v111, (_DWORD *)&v771 + 1);
                            if ( v3 >= 0 )
                            {
                              LODWORD(v771) = v771 + 1;
                              v3 = 0;
                            }
                          }
                        }
                      }
                      else
                      {
                        v3 = -1073741811;
                      }
                    }
                    if ( v3 < 0 )
                      goto LABEL_106;
                    v852 = v812;
                    if ( lpMem )
                    {
                      v122 = (int *)lpMem;
                      v773 = (size_t)lpMem;
                      if ( (_DWORD)v771 )
                      {
                        while ( 1 )
                        {
                          v123 = RtlUIntAdd(v57, *v122, &m);
                          v3 = v123;
                          if ( v123 >= 0 )
                            v125 = (unsigned int)m;
                          v808 = v125;
                          if ( v123 < 0 )
                            break;
                          v3 = RtlULongLongAdd(v124, v125, &v773);
                          if ( v3 < 0 )
                            break;
                          v122 = (int *)v773;
                          if ( v126 + 1 >= (unsigned int)v771 )
                            goto LABEL_172;
                        }
                      }
                      else
                      {
LABEL_172:
                        v3 = RtlULongLongAdd((unsigned __int64)v122, v57, &v788);
                        if ( v3 >= 0 )
                        {
                          if ( v127 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v771)) )
                            goto LABEL_182;
                          v128 = v788;
                          *v127 = v57;
                          *v128 = v852;
                          LODWORD(v771) = v771 + 1;
                        }
                      }
                    }
                    else
                    {
                      v120 = RtlUIntAdd(v57, v57, &m);
                      v121 = v808;
                      v3 = v120;
                      if ( v120 >= 0 )
                        v121 = (int)m;
                      v808 = v121;
                      if ( v120 >= 0 )
                      {
                        v3 = RtlUIntAdd(HIDWORD(v771), v121, (_DWORD *)&v771 + 1);
                        if ( v3 >= 0 )
                        {
                          LODWORD(v771) = v771 + 1;
LABEL_176:
                          v817 = v57;
                          if ( !lpMem )
                          {
                            v129 = RtlUIntAdd(v57, v57, &m);
                            v130 = v809;
                            v3 = v129;
                            if ( v129 >= 0 )
                              v130 = (int)m;
                            v809 = v130;
                            if ( v129 >= 0 )
                            {
                              v3 = RtlUIntAdd(HIDWORD(v771), v130, (_DWORD *)&v771 + 1);
                              if ( v3 >= 0 )
                              {
                                LODWORD(v771) = v771 + 1;
                                goto LABEL_193;
                              }
                            }
LABEL_192:
                            if ( v3 < 0 )
                              goto LABEL_106;
LABEL_193:
                            v138 = RtlUIntAdd(v57, v57, &m);
                            v140 = v795;
                            v3 = v138;
                            if ( v138 >= 0 )
                              v140 = (int)m;
                            v795 = v140;
                            if ( v138 < 0 )
                              goto LABEL_218;
                            LODWORD(dwBytes) = v140;
                            v141 = RtlUIntAdd(v139, 8, &m);
                            v143 = v142;
                            v3 = v141;
                            if ( v141 >= 0 )
                              v143 = (int)m;
                            v795 = v143;
                            if ( v141 < 0 )
                              goto LABEL_218;
                            v3 = RtlUIntAdd(v142, v143, &dwBytes);
                            if ( v3 < 0 )
                              goto LABEL_218;
                            v144 = RtlUIntAdd(v57, v57, &m);
                            v3 = v144;
                            if ( v144 >= 0 )
                              v145 = (int)m;
                            v795 = v145;
                            if ( v144 < 0 )
                              goto LABEL_218;
                            v3 = RtlUIntAdd(dwBytes, v145, &dwBytes);
                            if ( v3 < 0 )
                              goto LABEL_218;
                            v146 = RtlUIntAdd(v57, v57, &m);
                            v3 = v146;
                            if ( v146 >= 0 )
                              v147 = (int)m;
                            v795 = v147;
                            if ( v146 < 0 )
                              goto LABEL_218;
                            v3 = RtlUIntAdd(dwBytes, v147, &dwBytes);
                            if ( v3 < 0 )
                              goto LABEL_218;
                            v148 = RtlUIntAdd(v57, v57, &m);
                            v3 = v148;
                            if ( v148 >= 0 )
                              v149 = (int)m;
                            v795 = v149;
                            if ( v148 < 0 )
                              goto LABEL_218;
                            v3 = RtlUIntAdd(dwBytes, v149, &dwBytes);
                            if ( v3 < 0 )
                              goto LABEL_218;
                            v150 = RtlUIntAdd(v57, v57, &m);
                            v3 = v150;
                            if ( v150 >= 0 )
                              v151 = (int)m;
                            v795 = v151;
                            if ( v150 < 0 )
                            {
LABEL_218:
                              v152 = v817;
                            }
                            else
                            {
                              v3 = RtlUIntAdd(dwBytes, v151, &dwBytes);
                              v152 = v817;
                              if ( v3 >= 0 )
                                v152 = dwBytes;
                            }
                            LODWORD(m) = v152;
                            if ( v3 < 0 )
                              goto LABEL_106;
                            v153 = 0LL;
                            v836 = 0LL;
                            v773 = 0LL;
                            v154 = 0;
                            v819 = 0LL;
                            v155 = 0;
                            v156 = 0LL;
                            v798 = 0LL;
                            v790 = 0;
                            v816 = 0LL;
                            v789 = 0LL;
                            v800 = 0;
                            v866 = __rdtsc();
                            v796 = 8;
                            v158 = RtlUIntAdd(8u, SHIDWORD(v771), &v796);
                            if ( v158 >= 0 )
                            {
                              v159 = (v796 + 7) & 0xFFFFFFF8;
                              if ( v159 >= v796 )
                              {
                                v796 = (v796 + 7) & 0xFFFFFFF8;
                                v160 = v159;
                                v161 = GetProcessHeap();
                                v162 = HeapAlloc(v161, 8u, v160);
                                if ( v162 )
                                {
                                  *v162 = v771;
                                  v774 = (SIZE_T)v162;
                                  v158 = RtlULongLongAdd((unsigned __int64)v162, 4LL, &v774);
                                  if ( v158 >= 0 )
                                  {
                                    v163 = v774;
                                    *(_DWORD *)v774 = HIDWORD(v771);
                                    v158 = RtlULongLongAdd(v163, v157, &v774);
                                    if ( v158 >= 0 )
                                    {
                                      *(_QWORD *)((char *)v162 + v796 - 8) = v866;
                                      memcpy_0((void *)v774, lpMem, HIDWORD(v771));
                                      v154 = v796;
                                      v773 = (size_t)v162;
                                      v162 = 0LL;
                                    }
                                  }
                                  if ( v162 )
                                  {
                                    v164 = GetProcessHeap();
                                    HeapFree(v164, 0, v162);
                                  }
                                  v153 = v773;
                                }
                                else
                                {
                                  v158 = -1073741801;
                                  v153 = 0LL;
                                }
                              }
                              else
                              {
                                v158 = -1073741675;
                              }
                            }
                            v3 = v158 | 0x10000000;
                            if ( v3 < 0 )
                              goto LABEL_520;
                            v876 = 0LL;
                            v165 = 0LL;
                            v877 = 0LL;
                            v878 = 0LL;
                            v879 = 0LL;
                            v855 = 0LL;
                            v875 = 0LL;
                            if ( v153 )
                            {
                              v167 = v154;
                              pcchLength = v154;
                              if ( v154
                                && (v787 = v154 + 8LL,
                                    v168 = DirectUI::HAlloc((DirectUI *)v787, v157),
                                    v794 = v168,
                                    (v169 = v168) != 0LL) )
                              {
                                v170 = 0;
                                for ( i = 0LL; i < v154; ++i )
                                  v170 ^= *(_BYTE *)(i + v153);
                                v172 = (unsigned __int8 *)v153;
                                v783 = 0;
                                v173 = -1;
                                LODWORD(dwBytes) = 0;
                                v778 = -1;
                                LODWORD(v774) = 0;
                                v174 = v168;
                                v175 = 0;
                                v176 = v167 & 7;
                                if ( (v167 & 7) != 0 )
                                {
                                  LODWORD(v774) = 0;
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
                                      v155 |= v180 << (v179 - 32);
                                    ++v178;
                                    v179 -= 8;
                                    ++v172;
                                  }
                                  while ( v178 < v176 );
                                  LODWORD(v774) = v155;
                                  LODWORD(dwBytes) = v177;
                                  v181 = v177 ^ 0x42F6B18D;
                                  v175 = v155 ^ 0xB17A307A;
                                  v778 = v181;
                                  v783 = v155 ^ 0xB17A307A;
                                  v182 = 0;
                                  if ( (v167 & 7) != 0 )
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
                                    v175 = v783;
                                    v181 = v778;
                                  }
                                  v183 = v176 - 4;
                                  if ( v176 - 4 <= 0 )
                                  {
                                    v173 = 0;
                                    v778 = 0;
                                    if ( v183 < 0 )
                                    {
                                      v175 = v175 >> (-8 * v183) << (-8 * v183);
                                      v783 = v175;
                                    }
                                  }
                                  else
                                  {
                                    v173 = v181 >> (8 * (4 - v183)) << (8 * (4 - v183));
                                    v778 = v173;
                                  }
                                }
                                v184 = v167 >> 3;
                                if ( v167 >> 3 )
                                {
                                  v185 = dwBytes;
                                  v186 = v172 + 2;
                                  v187 = v774;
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
                                    v195 = v175 ^ v192 ^ (v194 - 19032) ^ 0xC81ECB17;
                                    v196 = (__ROR4__(v195, 7) + 45493 * __ROR4__(v175 ^ v192 ^ (v194 - 19032), 15)) ^ v194;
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
                                    v783 = v187 ^ v217;
                                    v187 = v192;
                                    v778 = v185 ^ v217 ^ v216 ^ 0x79AB814F;
                                    v185 = v193;
                                    *(v188 - 4) = v783;
                                    v783 = __ROR4__(v783, 8);
                                    *v188 = v778;
                                    v188 += 8;
                                    v778 = __ROR4__(v778, 8);
                                    *(v188 - 13) = v783;
                                    v783 = __ROR4__(v783, 8);
                                    *(v188 - 9) = v778;
                                    v778 = __ROR4__(v778, 8);
                                    *(v188 - 14) = v783;
                                    v783 = __ROR4__(v783, 8);
                                    *(v188 - 10) = v778;
                                    v778 = __ROR4__(v778, 8);
                                    *(v188 - 15) = v783;
                                    *(v188 - 11) = v778;
                                    v175 = __ROR4__(v783, 8);
                                    v173 = __ROR4__(v778, 8);
                                    v783 = v175;
                                    v778 = v173;
                                    --v184;
                                  }
                                  while ( v184 );
                                  v167 = pcchLength;
                                  v165 = 0LL;
                                  v169 = (char *)v794;
                                }
                                *(_QWORD *)&v169[v167] = v170;
                                v218 = v787;
                                v875 = v787;
                                v855 = v169;
                                v876 = &qword_1805EC5E8;
                                v877 = 8LL;
                                v879 = 160LL;
                                v878 = xmmword_1805EC5F0;
                                v219 = GetProcessHeap();
                                v220 = HeapAlloc(v219, 8u, 0x30uLL);
                                v221 = v220;
                                if ( v220 )
                                {
                                  *v220 = v218;
                                  v222 = GetProcessHeap();
                                  v223 = HeapAlloc(v222, 8u, v218);
                                  if ( !v223 )
                                    goto LABEL_264;
                                  *((_QWORD *)v221 + 1) = v223;
                                  memcpy_0(v223, v169, v218);
                                  v221[4] = 160;
                                  v224 = GetProcessHeap();
                                  v225 = HeapAlloc(v224, 8u, 0xA0uLL);
                                  if ( !v225 )
                                    goto LABEL_264;
                                  *((_QWORD *)v221 + 3) = v225;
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
                                  v221[8] = 8;
                                  v226 = GetProcessHeap();
                                  v227 = HeapAlloc(v226, 8u, 8uLL);
                                  if ( v227 )
                                  {
                                    *((_QWORD *)v221 + 5) = v227;
                                    v165 = v221;
                                    *v227 = qword_1805EC5E8;
                                    v166 = 0;
                                    v221 = 0LL;
                                  }
                                  else
                                  {
LABEL_264:
                                    v166 = -1073741801;
                                  }
                                  if ( v221 )
                                  {
                                    v228 = (void *)*((_QWORD *)v221 + 1);
                                    if ( v228 )
                                    {
                                      v229 = GetProcessHeap();
                                      HeapFree(v229, 0, v228);
                                      *((_QWORD *)v221 + 1) = 0LL;
                                    }
                                    v230 = (void *)*((_QWORD *)v221 + 3);
                                    if ( v230 )
                                    {
                                      v231 = GetProcessHeap();
                                      HeapFree(v231, 0, v230);
                                      *((_QWORD *)v221 + 3) = 0LL;
                                    }
                                    v232 = (void *)*((_QWORD *)v221 + 5);
                                    if ( v232 )
                                    {
                                      v233 = GetProcessHeap();
                                      HeapFree(v233, 0, v232);
                                      *((_QWORD *)v221 + 5) = 0LL;
                                    }
                                    v234 = GetProcessHeap();
                                    HeapFree(v234, 0, v221);
                                  }
                                }
                                else
                                {
                                  v166 = -1073741801;
                                }
                                v155 = 0;
                                if ( v166 >= 0 )
                                {
                                  v836 = v165;
                                  v165 = 0LL;
                                }
                              }
                              else
                              {
                                v166 = -1073741823;
                              }
                              v235 = v855;
                              if ( v855 )
                              {
                                v236 = GetProcessHeap();
                                HeapFree(v236, 0, v235);
                                v855 = 0LL;
                              }
                              if ( v165 )
                              {
                                v237 = (void *)v165[1];
                                if ( v237 )
                                {
                                  v238 = GetProcessHeap();
                                  HeapFree(v238, 0, v237);
                                  v165[1] = 0LL;
                                }
                                v239 = (void *)v165[3];
                                if ( v239 )
                                {
                                  v240 = GetProcessHeap();
                                  HeapFree(v240, 0, v239);
                                  v165[3] = 0LL;
                                }
                                v241 = (void *)v165[5];
                                if ( v241 )
                                {
                                  v242 = GetProcessHeap();
                                  HeapFree(v242, 0, v241);
                                  v165[5] = 0LL;
                                }
                                v243 = GetProcessHeap();
                                HeapFree(v243, 0, v165);
                              }
                              v156 = 0LL;
                            }
                            else
                            {
                              v166 = -1073741811;
                            }
                            v3 = v166 | 0x10000000;
                            if ( v3 < 0 )
                              goto LABEL_520;
                            v244 = (const void **)v836;
                            LODWORD(dwBytes) = 4;
                            v245 = RtlUIntAdd(4u, *(_DWORD *)v836, &dwBytes);
                            if ( v245 < 0
                              || (v245 = RtlUIntAdd(dwBytes, 4, &dwBytes), v245 < 0)
                              || (v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 4), &dwBytes), v245 < 0)
                              || (v245 = RtlUIntAdd(dwBytes, 4, &dwBytes), v245 < 0) )
                            {
                              v246 = v810;
                            }
                            else
                            {
                              v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 8), &dwBytes);
                              v246 = v810;
                              if ( v245 >= 0 )
                                v246 = dwBytes;
                              v810 = v246;
                            }
                            if ( v245 >= 0 )
                            {
                              v247 = v246;
                              v248 = GetProcessHeap();
                              v249 = HeapAlloc(v248, 8u, v247);
                              if ( v249 )
                              {
                                *v249 = *(_DWORD *)v244;
                                v780 = v249;
                                v245 = RtlULongLongAdd((unsigned __int64)v249, 4LL, &v780);
                                if ( v245 >= 0 )
                                {
                                  memcpy_0(v780, v244[1], *(unsigned int *)v244);
                                  v245 = RtlULongLongAdd((unsigned __int64)v780, *(unsigned int *)v244, &v780);
                                  if ( v245 >= 0 )
                                  {
                                    v250 = v780;
                                    *(_DWORD *)v780 = *((_DWORD *)v244 + 4);
                                    v245 = RtlULongLongAdd((unsigned __int64)v250, 4LL, &v780);
                                    if ( v245 >= 0 )
                                    {
                                      memcpy_0(v780, v244[3], *((unsigned int *)v244 + 4));
                                      v245 = RtlULongLongAdd((unsigned __int64)v780, *((unsigned int *)v244 + 4), &v780);
                                      if ( v245 >= 0 )
                                      {
                                        v251 = v780;
                                        *(_DWORD *)v780 = *((_DWORD *)v244 + 8);
                                        v245 = RtlULongLongAdd((unsigned __int64)v251, 4LL, &v780);
                                        if ( v245 >= 0 )
                                        {
                                          memcpy_0(v780, v244[5], *((unsigned int *)v244 + 8));
                                          v245 = RtlULongLongAdd(
                                                   (unsigned __int64)v780,
                                                   *((unsigned int *)v244 + 8),
                                                   &v780);
                                          if ( v245 >= 0 )
                                          {
                                            v155 = v810;
                                            v819 = v249;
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
                            v3 = v245 | 0x10000000;
                            if ( v3 < 0 )
                              goto LABEL_520;
                            v253 = 0;
                            v880 = 0LL;
                            v858 = 0;
                            v856 = 0;
                            v881 = 0LL;
                            v811 = 8;
                            v254 = RtlUIntAdd(8u, (int)m, &v811);
                            v3 = v254 | 0x10000000;
                            if ( v254 >= 0 )
                            {
                              v256 = (v811 + 7) & 0xFFFFFFF8;
                              if ( v256 >= v811 )
                              {
                                v829 = (v811 + 7) & 0xFFFFFFF8;
                                v257 = RtlUIntAdd(v256, v255, &v829);
                                v258 = v828;
                                v3 = v257;
                                if ( v257 >= 0 )
                                  v258 = v829;
                                v828 = v258;
                              }
                              else
                              {
                                v3 = -1073741675;
                              }
                              if ( v3 < 0 )
                                goto LABEL_520;
                              if ( !lpMem || (unsigned int)v771 <= 1 )
                                goto LABEL_344;
                              v259 = (unsigned int *)lpMem;
                              m = lpMem;
                              while ( 1 )
                              {
                                v260 = *v259;
                                v3 = RtlULongLongAdd((unsigned __int64)v259, 4LL, &m);
                                if ( v3 < 0 )
                                  break;
                                v3 = RtlULongLongAdd((unsigned __int64)m, v260, &m);
                                if ( v3 < 0 )
                                  break;
                                v259 = (unsigned int *)m;
                                if ( v261 != -1 )
                                {
                                  v3 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                  if ( v3 >= 0 )
                                  {
                                    v263 = m;
                                    v856 = v262;
                                    if ( !v262 )
                                      v263 = 0LL;
                                    v880 = v263;
                                  }
                                  break;
                                }
                              }
                              if ( v3 < 0 )
                                goto LABEL_520;
                              if ( (unsigned int)v771 > 2 )
                              {
                                v264 = (unsigned int *)lpMem;
                                m = lpMem;
                                while ( 1 )
                                {
                                  v265 = *v264;
                                  v3 = RtlULongLongAdd((unsigned __int64)v264, 4LL, &m);
                                  if ( v3 < 0 )
                                    break;
                                  v3 = RtlULongLongAdd((unsigned __int64)m, v265, &m);
                                  if ( v3 < 0 )
                                    break;
                                  v264 = (unsigned int *)m;
                                  if ( (unsigned int)(v267 + 1) >= 2 )
                                  {
                                    v3 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                    if ( v3 >= 0 )
                                    {
                                      v269 = m;
                                      v253 = v268;
                                      if ( !v268 )
                                        v269 = 0LL;
                                      v858 = v268;
                                      v881 = v269;
                                    }
                                    break;
                                  }
                                }
                                if ( v3 < 0 )
                                  goto LABEL_520;
                                LODWORD(dwBytes) = 4;
                                v3 = RtlUIntAdd(4u, v266, &dwBytes);
                                if ( v3 < 0
                                  || (v3 = RtlUIntAdd(dwBytes, 4, &dwBytes), v3 < 0)
                                  || (v3 = RtlUIntAdd(dwBytes, v270, &dwBytes), v3 < 0)
                                  || (v3 = RtlUIntAdd(dwBytes, 4, &dwBytes), v3 < 0) )
                                {
                                  v271 = v827;
                                }
                                else
                                {
                                  v3 = RtlUIntAdd(dwBytes, v253, &dwBytes);
                                  v271 = v827;
                                  if ( v3 >= 0 )
                                    v271 = dwBytes;
                                  v827 = v271;
                                }
                                if ( v3 < 0 )
                                  goto LABEL_520;
                                if ( v271 > 0x400000 )
                                {
                                  v3 = -2147418113;
LABEL_520:
                                  v400 = (void *)v773;
                                  if ( v773 )
                                  {
                                    v401 = GetProcessHeap();
                                    HeapFree(v401, 0, v400);
                                  }
                                  v402 = v836;
                                  if ( v836 )
                                  {
                                    v403 = (void *)*((_QWORD *)v836 + 1);
                                    if ( v403 )
                                    {
                                      v404 = GetProcessHeap();
                                      HeapFree(v404, 0, v403);
                                      v402[1] = 0LL;
                                    }
                                    v405 = (void *)v402[3];
                                    if ( v405 )
                                    {
                                      v406 = GetProcessHeap();
                                      HeapFree(v406, 0, v405);
                                      v402[3] = 0LL;
                                    }
                                    v407 = (void *)v402[5];
                                    if ( v407 )
                                    {
                                      v408 = GetProcessHeap();
                                      HeapFree(v408, 0, v407);
                                      v402[5] = 0LL;
                                    }
                                    v409 = GetProcessHeap();
                                    HeapFree(v409, 0, v402);
                                    v836 = 0LL;
                                  }
                                  v410 = v819;
                                  if ( v819 )
                                  {
                                    v411 = GetProcessHeap();
                                    HeapFree(v411, 0, v410);
                                  }
                                  v412 = (void *)v798;
                                  if ( v798 )
                                  {
                                    v413 = GetProcessHeap();
                                    HeapFree(v413, 0, v412);
                                  }
                                  v414 = v816;
                                  if ( v816 )
                                  {
                                    v415 = (void *)*((_QWORD *)v816 + 1);
                                    if ( v415 )
                                    {
                                      v416 = GetProcessHeap();
                                      HeapFree(v416, 0, v415);
                                      v414[1] = 0LL;
                                    }
                                    v417 = (void *)v414[3];
                                    if ( v417 )
                                    {
                                      v418 = GetProcessHeap();
                                      HeapFree(v418, 0, v417);
                                      v414[3] = 0LL;
                                    }
                                    v419 = (void *)v414[5];
                                    if ( v419 )
                                    {
                                      v420 = GetProcessHeap();
                                      HeapFree(v420, 0, v419);
                                      v414[5] = 0LL;
                                    }
                                    v421 = GetProcessHeap();
                                    HeapFree(v421, 0, v414);
                                  }
                                  v422 = v789;
                                  if ( v789 )
                                  {
                                    v423 = GetProcessHeap();
                                    HeapFree(v423, 0, v422);
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_554;
                                  if ( !(_DWORD)v803 )
                                    goto LABEL_551;
                                  if ( v804 )
                                  {
                                    v798 = (SIZE_T)v804;
                                    v3 = RtlULongLongAdd((unsigned __int64)v804, 4LL, &v798);
                                    if ( v3 < 0 )
                                    {
                                      v424 = v860;
                                      v425 = v883;
                                    }
                                    else
                                    {
                                      v425 = (int *)v798;
                                      v860 = v424;
                                      if ( !v424 )
                                        v425 = 0LL;
                                      v883 = v425;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_554;
                                    if ( v424 != 4 )
                                      goto LABEL_568;
                                    v801 = *v425;
                                  }
                                  else
                                  {
                                    v3 = -1073741811;
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_554;
                                  v3 = v801;
                                  if ( v801 == -805306333 )
                                    v3 = -2147024774;
                                  v801 = v3;
                                  if ( v3 != -2147024774 && v3 < 0 )
                                    goto LABEL_554;
                                  if ( (_DWORD)v803 != 6 )
                                  {
LABEL_551:
                                    v3 = -1073425151;
LABEL_554:
                                    v4 = v770;
                                    v5 = v769;
                                    goto LABEL_108;
                                  }
                                  if ( v804 )
                                  {
                                    v426 = v804;
                                    m = v804;
                                    do
                                    {
                                      v3 = RtlULongLongAdd((unsigned __int64)v426, 4LL, &m);
                                      if ( v3 < 0 )
                                        goto LABEL_577;
                                      v3 = RtlULongLongAdd((unsigned __int64)m, v427, &m);
                                      if ( v3 < 0 )
                                        goto LABEL_577;
                                      v426 = m;
                                    }
                                    while ( v428 == -1 );
                                    v3 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                    if ( v3 < 0 )
                                    {
LABEL_577:
                                      v429 = v861;
                                      v430 = v884;
                                      goto LABEL_578;
                                    }
                                    v430 = m;
                                    v861 = v429;
                                    if ( !v429 )
                                      v430 = 0LL;
                                    v884 = v430;
LABEL_578:
                                    if ( v3 < 0 )
                                      goto LABEL_554;
                                    if ( v429 != 8 )
                                      goto LABEL_568;
                                    v889 = *v430;
                                  }
                                  else
                                  {
                                    v3 = -1073741811;
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_554;
                                  if ( v804 )
                                  {
                                    v431 = v804;
                                    m = v804;
                                    do
                                    {
                                      v3 = RtlULongLongAdd((unsigned __int64)v431, 4LL, &m);
                                      if ( v3 < 0 )
                                        goto LABEL_592;
                                      v3 = RtlULongLongAdd((unsigned __int64)m, v432, &m);
                                      if ( v3 < 0 )
                                        goto LABEL_592;
                                      v431 = m;
                                    }
                                    while ( (unsigned int)(v433 + 1) < 2 );
                                    v3 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                    if ( v3 < 0 )
                                    {
LABEL_592:
                                      v434 = v838;
                                      v435 = v885;
                                      goto LABEL_593;
                                    }
                                    v435 = m;
                                    v838 = v434;
                                    if ( !v434 )
                                      v435 = 0LL;
                                    v885 = v435;
LABEL_593:
                                    if ( v3 < 0 )
                                      goto LABEL_554;
                                    if ( v434 != 4 )
                                      goto LABEL_568;
                                    v843 = *v435;
                                  }
                                  else
                                  {
                                    v3 = -1073741811;
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_554;
                                  if ( !v804 )
                                  {
                                    v3 = -1073741811;
                                    goto LABEL_554;
                                  }
                                  v436 = v804;
                                  m = v804;
                                  while ( 1 )
                                  {
                                    v3 = RtlULongLongAdd((unsigned __int64)v436, 4LL, &m);
                                    if ( v3 < 0 )
                                      break;
                                    v3 = RtlULongLongAdd((unsigned __int64)m, v437, &m);
                                    if ( v3 < 0 )
                                      break;
                                    v436 = m;
                                    if ( (unsigned int)(v438 + 1) >= 3 )
                                    {
                                      v3 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                      if ( v3 >= 0 )
                                      {
                                        v440 = m;
                                        v839 = v439;
                                        if ( !v439 )
                                          v440 = 0LL;
                                        v886 = v440;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_554;
                                  v441 = (unsigned int *)v804;
                                  m = v804;
                                  do
                                  {
                                    v442 = *v441;
                                    v3 = RtlULongLongAdd((unsigned __int64)v441, 4LL, &m);
                                    if ( v3 < 0 )
                                      goto LABEL_616;
                                    v3 = RtlULongLongAdd((unsigned __int64)m, v442, &m);
                                    if ( v3 < 0 )
                                      goto LABEL_616;
                                    v441 = (unsigned int *)m;
                                  }
                                  while ( (unsigned int)(v443 + 1) < 4 );
                                  v3 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                  if ( v3 < 0 )
                                  {
LABEL_616:
                                    v444 = v840;
                                    v445 = v887;
                                    goto LABEL_617;
                                  }
                                  v445 = (unsigned int *)m;
                                  v840 = v444;
                                  if ( !v444 )
                                    v445 = 0LL;
                                  v887 = v445;
LABEL_617:
                                  if ( v3 < 0 )
                                  {
                                    v446 = v841;
                                  }
                                  else
                                  {
                                    if ( v444 != 4 )
                                      goto LABEL_568;
                                    v446 = *v445;
                                    v841 = *v445;
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_554;
                                  v447 = (unsigned int *)v804;
                                  m = v804;
                                  do
                                  {
                                    v448 = *v447;
                                    v3 = RtlULongLongAdd((unsigned __int64)v447, 4LL, &m);
                                    if ( v3 < 0 )
                                      goto LABEL_630;
                                    v3 = RtlULongLongAdd((unsigned __int64)m, v448, &m);
                                    if ( v3 < 0 )
                                      goto LABEL_630;
                                    v447 = (unsigned int *)m;
                                  }
                                  while ( (unsigned int)(v451 + 1) < 5 );
                                  v3 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                  if ( v3 < 0 )
                                  {
LABEL_630:
                                    v452 = v842;
                                    v453 = v888;
                                    goto LABEL_631;
                                  }
                                  v453 = m;
                                  v842 = v452;
                                  if ( !v452 )
                                    v453 = 0LL;
                                  v888 = v453;
LABEL_631:
                                  if ( v3 < 0 )
                                  {
                                    v454 = v826;
                                    goto LABEL_635;
                                  }
                                  if ( v452 == 4 )
                                  {
                                    v454 = *v453;
                                    v826 = *v453;
LABEL_635:
                                    if ( v3 < 0 )
                                      goto LABEL_554;
                                    if ( v869 == v889 )
                                    {
                                      v830 = v843;
                                      v831 = v446;
                                      v812 = v454;
                                      if ( v446 <= 4 && v449 <= 4 )
                                      {
                                        memcpy_0(v865, v450, v449);
                                        if ( v801 )
                                          v3 = v801;
                                      }
                                      else
                                      {
                                        v3 = -2147024774;
                                      }
                                      goto LABEL_554;
                                    }
                                    goto LABEL_551;
                                  }
LABEL_568:
                                  v3 = -1073741789;
                                  goto LABEL_554;
                                }
                                v790 = v271;
                              }
                              else
                              {
LABEL_344:
                                v3 = -1073741811;
                              }
                            }
                            if ( v3 < 0 )
                              goto LABEL_520;
                            v272 = v790;
                            v273 = 0;
                            v274 = GetProcessHeap();
                            v275 = (unsigned int *)HeapAlloc(v274, 8u, v272);
                            if ( v275 )
                            {
                              v156 = v275;
                              v798 = (SIZE_T)v275;
                            }
                            else
                            {
                              v273 = -1073741801;
                            }
                            v3 = v273 | 0x10000000;
                            if ( v3 < 0 )
                              goto LABEL_520;
                            if ( !v819 || !v156 )
                            {
                              v3 = -2147024809;
                              goto LABEL_520;
                            }
                            v905[0] = v819;
                            v907 = v790;
                            v906 = v155;
                            v905[1] = v156;
                            v908 = 0;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v277 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v905);
                              v278 = v790;
                              v3 = v277 | 0x10000000;
                              if ( v277 >= 0 )
                                v278 = v907;
                              v790 = v278;
                            }
                            else
                            {
                              LastError = GetLastError();
                              v3 = LastError;
                              if ( LastError > 0 )
                                v3 = (unsigned __int16)LastError | 0x80070000;
                              if ( v3 >= 0 )
                                v3 = -2147467259;
                              v278 = v790;
                            }
                            if ( v3 == -805306333 )
                            {
                              v3 = -2147024774;
                              goto LABEL_520;
                            }
                            if ( v3 < 0 )
                              goto LABEL_520;
                            v280 = 0LL;
                            if ( (unsigned int)v278 < 4 )
                              goto LABEL_411;
                            v281 = *v156;
                            LODWORD(m) = *v156;
                            v282 = -1LL;
                            if ( v156 + 1 >= v156 )
                              v282 = (unsigned __int64)(v156 + 1);
                            v283 = v156 + 1 < v156 ? 0xC0000095 : 0;
                            if ( v156 + 1 >= v156 )
                            {
                              if ( (int)v278 - 4 < v281 )
                                goto LABEL_411;
                              v284 = -1LL;
                              v774 = v281;
                              v285 = v282 + v281;
                              if ( v285 >= v282 )
                                v284 = v282 + v281;
                              v283 = v285 < v282 ? 0xC0000095 : 0;
                              if ( v285 >= v282 )
                              {
                                v286 = -1;
                                if ( v281 < 0xFFFFFFFC )
                                  v286 = v281 + 4;
                                v283 = v281 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                if ( v281 + 4 >= 4 )
                                {
                                  if ( (unsigned int)v278 - v286 < 4 )
                                    goto LABEL_411;
                                  v287 = *(_DWORD *)v284;
                                  LODWORD(v780) = *(_DWORD *)v284;
                                  v288 = -1LL;
                                  if ( v284 + 4 >= v284 )
                                    v288 = v284 + 4;
                                  v283 = v284 + 4 < v284 ? 0xC0000095 : 0;
                                  if ( v284 + 4 >= v284 )
                                  {
                                    v289 = v286 + 4;
                                    v290 = -1;
                                    if ( v286 + 4 >= v286 )
                                      v290 = v286 + 4;
                                    v283 = v289 < v286 ? 0xC0000095 : 0;
                                    if ( v289 >= v286 )
                                    {
                                      if ( (unsigned int)v278 - v290 < v287 )
                                        goto LABEL_411;
                                      v291 = -1LL;
                                      v787 = v287;
                                      v292 = v288 + v287;
                                      if ( v292 >= v288 )
                                        v291 = v288 + v287;
                                      v283 = v292 < v288 ? 0xC0000095 : 0;
                                      if ( v292 >= v288 )
                                      {
                                        v293 = v287 + v290;
                                        v294 = -1;
                                        if ( v287 + v290 >= v290 )
                                          v294 = v287 + v290;
                                        v283 = v293 < v290 ? 0xC0000095 : 0;
                                        if ( v293 >= v290 )
                                        {
                                          if ( (unsigned int)v278 - v294 < 4 )
                                            goto LABEL_411;
                                          v295 = *(unsigned int *)v291;
                                          v296 = -1LL;
                                          if ( v291 + 4 >= v291 )
                                            v296 = v291 + 4;
                                          v794 = (void *)v296;
                                          v283 = v291 + 4 < v291 ? 0xC0000095 : 0;
                                          if ( v291 + 4 >= v291 )
                                          {
                                            v297 = v294 + 4;
                                            v298 = -1;
                                            if ( v294 + 4 >= v294 )
                                              v298 = v294 + 4;
                                            v283 = v297 < v294 ? 0xC0000095 : 0;
                                            if ( v297 >= v294 )
                                            {
                                              if ( (unsigned int)v278 - v298 < (unsigned int)v295 )
                                                goto LABEL_411;
                                              v299 = v298 + v295;
                                              v300 = -1;
                                              if ( v298 + (unsigned int)v295 >= v298 )
                                                v300 = v298 + v295;
                                              v283 = v299 < v298 ? 0xC0000095 : 0;
                                              if ( v299 >= v298 )
                                              {
                                                if ( (_DWORD)v278 == v300
                                                  && v281 + v287 + (_DWORD)v295 + 12LL == (unsigned int)v278 )
                                                {
                                                  v301 = GetProcessHeap();
                                                  v302 = HeapAlloc(v301, 8u, 0x30uLL);
                                                  v303 = v302;
                                                  if ( !v302 )
                                                  {
                                                    v283 = -1073741801;
LABEL_434:
                                                    if ( v283 >= 0 )
                                                    {
                                                      v816 = v280;
                                                      v280 = 0LL;
                                                    }
                                                    if ( v280 )
                                                    {
                                                      v319 = (void *)v280[1];
                                                      if ( v319 )
                                                      {
                                                        v320 = GetProcessHeap();
                                                        HeapFree(v320, 0, v319);
                                                        v280[1] = 0LL;
                                                      }
                                                      v321 = (void *)v280[3];
                                                      if ( v321 )
                                                      {
                                                        v322 = GetProcessHeap();
                                                        HeapFree(v322, 0, v321);
                                                        v280[3] = 0LL;
                                                      }
                                                      v323 = (void *)v280[5];
                                                      if ( v323 )
                                                      {
                                                        v324 = GetProcessHeap();
                                                        HeapFree(v324, 0, v323);
                                                        v280[5] = 0LL;
                                                      }
                                                      v325 = GetProcessHeap();
                                                      HeapFree(v325, 0, v280);
                                                    }
                                                    goto LABEL_444;
                                                  }
                                                  v283 = 0;
                                                  if ( v282 )
                                                  {
                                                    *(_DWORD *)v302 = (_DWORD)m;
                                                    v304 = GetProcessHeap();
                                                    v305 = HeapAlloc(v304, 8u, v774);
                                                    if ( !v305 )
                                                      goto LABEL_415;
                                                    v303[1] = v305;
                                                    memcpy_0(v305, (const void *)v282, v774);
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v302 = 0;
                                                    v302[1] = 0LL;
                                                  }
                                                  if ( v288 )
                                                  {
                                                    *((_DWORD *)v303 + 4) = (_DWORD)v780;
                                                    v306 = GetProcessHeap();
                                                    v307 = v787;
                                                    v308 = HeapAlloc(v306, 8u, v787);
                                                    if ( !v308 )
                                                      goto LABEL_415;
                                                    v303[3] = v308;
                                                    v283 = 0;
                                                    memcpy_0(v308, (const void *)v288, v307);
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v303 + 4) = 0;
                                                    v303[3] = 0LL;
                                                  }
                                                  v309 = v794;
                                                  if ( !v794 )
                                                  {
                                                    *((_DWORD *)v303 + 8) = 0;
                                                    v303[5] = 0LL;
                                                    goto LABEL_425;
                                                  }
                                                  *((_DWORD *)v303 + 8) = v295;
                                                  v310 = GetProcessHeap();
                                                  v311 = HeapAlloc(v310, 8u, v295);
                                                  if ( v311 )
                                                  {
                                                    v303[5] = v311;
                                                    v283 = 0;
                                                    memcpy_0(v311, v309, v295);
LABEL_425:
                                                    v280 = v303;
                                                    v303 = 0LL;
LABEL_426:
                                                    if ( v303 )
                                                    {
                                                      v312 = (void *)v303[1];
                                                      if ( v312 )
                                                      {
                                                        v313 = GetProcessHeap();
                                                        HeapFree(v313, 0, v312);
                                                        v303[1] = 0LL;
                                                      }
                                                      v314 = (void *)v303[3];
                                                      if ( v314 )
                                                      {
                                                        v315 = GetProcessHeap();
                                                        HeapFree(v315, 0, v314);
                                                        v303[3] = 0LL;
                                                      }
                                                      v316 = (void *)v303[5];
                                                      if ( v316 )
                                                      {
                                                        v317 = GetProcessHeap();
                                                        HeapFree(v317, 0, v316);
                                                        v303[5] = 0LL;
                                                      }
                                                      v318 = GetProcessHeap();
                                                      HeapFree(v318, 0, v303);
                                                    }
                                                    goto LABEL_434;
                                                  }
LABEL_415:
                                                  v283 = -1073741801;
                                                  goto LABEL_426;
                                                }
LABEL_411:
                                                v283 = -1073741762;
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
LABEL_444:
                            v3 = v283 | 0x10000000;
                            if ( v3 < 0 )
                              goto LABEL_520;
                            v326 = 0;
                            v824 = 0LL;
                            v327 = 0;
                            v867 = 0LL;
                            if ( !v816
                              || (v328 = (unsigned __int8 *)*((_QWORD *)v816 + 1), (v780 = v328) == 0LL)
                              || !*(_DWORD *)v816 )
                            {
                              v327 = -1073741811;
                              goto LABEL_485;
                            }
                            v329 = *(unsigned int *)v816 - 8LL;
                            v794 = (void *)v329;
                            v330 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v329, v278);
                            pcchLength = (size_t)v330;
                            v332 = v330;
                            if ( !v330 )
                            {
                              v379 = v824;
                              goto LABEL_482;
                            }
                            v333 = v328;
                            LOBYTE(v331) = 0;
                            v334 = v330;
                            v335 = 0;
                            v336 = v329 & 7;
                            if ( (v329 & 7) != 0 )
                            {
                              v776 = -1;
                              v337 = 0;
                              v781 = 0;
                              LODWORD(v774) = 0;
                              LODWORD(dwBytes) = 0;
                              v338 = 56;
                              do
                              {
                                v339 = *v333;
                                if ( v337 >= 4 )
                                  v335 |= v339 << v338;
                                else
                                  v326 |= v339 << (v338 - 32);
                                ++v337;
                                v338 -= 8;
                                ++v333;
                              }
                              while ( v337 < v336 );
                              LODWORD(dwBytes) = v326;
                              LODWORD(v774) = v335;
                              v326 ^= 0x92F65A5u;
                              v340 = v335 ^ 0x699A899C;
                              v781 = v326;
                              v341 = 0;
                              v776 = v340;
                              if ( (v329 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v341 >= 4 )
                                  {
                                    v340 = __ROL4__(v340, 8);
                                    *(_BYTE *)v334 = v340;
                                  }
                                  else
                                  {
                                    v326 = __ROL4__(v326, 8);
                                    *(_BYTE *)v334 = v326;
                                  }
                                  ++v341;
                                  v334 = (DirectUI *)((char *)v334 + 1);
                                }
                                while ( v341 < v336 );
                                v326 = v781;
                                v340 = v776;
                              }
                              v342 = v336 - 4;
                              if ( v336 - 4 > 0 )
                              {
                                v335 = v340 >> (8 * (4 - v342)) << (8 * (4 - v342));
                                v776 = v335;
                                goto LABEL_468;
                              }
                              v776 = 0;
                              v335 = 0;
                              if ( v342 >= 0 )
                              {
LABEL_468:
                                v343 = v329 >> 3;
                                if ( v329 >> 3 )
                                {
                                  LODWORD(v331) = v774;
                                  v344 = (char *)v334 + 7;
                                  v345 = dwBytes;
                                  v346 = v333 + 2;
                                  v347 = v343;
                                  do
                                  {
                                    v348 = *(v346 - 1) | (*(v346 - 2) << 8);
                                    v349 = v346[2] << 8;
                                    v350 = *v346;
                                    v346 += 8;
                                    v351 = *(v346 - 7) | ((v350 | (v348 << 8)) << 8);
                                    v352 = v351 ^ v326;
                                    v353 = *(v346 - 3) | ((*(v346 - 4) | ((*(v346 - 5) | v349) << 8)) << 8);
                                    v354 = v352 ^ v353 ^ v335 ^ 0xAC987321;
                                    v355 = (__ROL4__(v354, 10) + 4991 * __ROL4__(v354 + 1419157410, 5)) ^ v352;
                                    v356 = (43881 * __ROR4__(v355 + 133239679, 9) - __ROL4__(v355, 2)) ^ v354;
                                    v357 = (24670 * (v356 - 4991) - (v356 >> 13)) ^ v355;
                                    v358 = (2033 * __ROL4__(v357 ^ 0xAB69, 6) - __ROL4__(v357, 2)) ^ v356;
                                    v359 = (133239679 - (v358 ^ 0xAB69605E)) ^ v357;
                                    v360 = (43881 * (v359 ^ 0x137F)) ^ __ROR4__(v359, 6) ^ v358;
                                    v361 = (__ROL4__(v360, 2) + 24670 * __ROR4__(v360 + 133239679, 15)) ^ v359;
                                    v362 = (2033 * __ROR4__(v361 + 1419157410, 14) - __ROL4__(v361, 8)) ^ v360;
                                    v363 = __ROR4__(v362, 10) ^ (4991 * __ROR4__(v362 ^ 0xAB69605E, 12)) ^ v361;
                                    v364 = (v363 >> 10) ^ (43881 * (v363 ^ 0x7F1)) ^ v362;
                                    v365 = (2033 * (__ROR4__(~v364, 5) + 24670)) ^ v363;
                                    v366 = v364 ^ (v365 - 2033) ^ 0xAB69605E;
                                    v367 = ((v366 >> 2) + 4991 * __ROL4__(v364 ^ (v365 - 2033) ^ 0xAB6967AF, 2)) ^ v365;
                                    v368 = (__ROL4__(v367, 7) + 43881 * __ROR4__(v367 - 133239679, 6)) ^ v366;
                                    v369 = (24670 * (v368 ^ 0x137F) + __ROR4__(v368, 9)) ^ v367;
                                    v370 = (__ROL4__(v369, 7) + 2033 * __ROL4__(v369 ^ 0xAB69, 5)) ^ v368;
                                    v371 = v369 ^ v370 ^ 0xAC987321;
                                    v372 = (4991 * (__ROR4__(v371, 3) - 43881)) ^ v370;
                                    v373 = (24670 * __ROR4__(v372 - 133239679, 1) - __ROR4__(v372, 6)) ^ v371;
                                    v374 = (__ROL4__(v373, 14) + 2033 * __ROL4__(v373 - 1419157410, 3)) ^ v372;
                                    v375 = (4991 * __ROL4__(v374 - 1419157410, 15) - __ROR4__(v374, 14)) ^ v373;
                                    v376 = (v375 >> 3) ^ (43881 * (v375 ^ 0x605E)) ^ v374;
                                    v776 = (unsigned int)v331 ^ v376;
                                    v331 = (void *)v353;
                                    v377 = v345 ^ __ROL4__(v376, 2) ^ (24670 * __ROL4__(v376 ^ 0x7F1137F, 4));
                                    v345 = v351;
                                    v781 = v377 ^ v375;
                                    *(v344 - 4) = v377 ^ v375;
                                    v781 = __ROR4__(v781, 8);
                                    *v344 = v776;
                                    v344 += 8;
                                    v776 = __ROR4__(v776, 8);
                                    *(v344 - 13) = v781;
                                    v781 = __ROR4__(v781, 8);
                                    *(v344 - 9) = v776;
                                    v776 = __ROR4__(v776, 8);
                                    *(v344 - 14) = v781;
                                    v781 = __ROR4__(v781, 8);
                                    *(v344 - 10) = v776;
                                    v776 = __ROR4__(v776, 8);
                                    *(v344 - 15) = v781;
                                    *(v344 - 11) = v776;
                                    v326 = __ROR4__(v781, 8);
                                    v335 = __ROR4__(v776, 8);
                                    v781 = v326;
                                    v776 = v335;
                                    --v347;
                                  }
                                  while ( v347 );
                                  v329 = (unsigned __int64)v794;
                                  LOBYTE(v331) = 0;
                                  v332 = (DirectUI *)pcchLength;
                                  v0 = 0;
                                }
                                for ( j = 0LL; j < v329; ++j )
                                  LOBYTE(v331) = *((_BYTE *)v332 + j) ^ (unsigned __int8)v331;
                                if ( (unsigned __int8)v331 == *(_QWORD *)((char *)v780 + v329) )
                                {
                                  v379 = v332;
                                  v867 = v329;
                                  v824 = v332;
                                  v332 = 0LL;
                                  v380 = 0;
                                }
                                else
                                {
                                  v379 = v824;
                                  v380 = -1073425151;
                                }
                                if ( v332 )
                                {
                                  DirectUI::HFree(v332, v331);
                                  v379 = v824;
                                }
                                if ( v380 >= 0 )
                                {
                                  v789 = v379;
                                  v379 = 0LL;
                                  v824 = 0LL;
                                  v800 = v867;
                                  goto LABEL_483;
                                }
LABEL_482:
                                v327 = -1073741823;
LABEL_483:
                                if ( v379 )
                                {
                                  v381 = GetProcessHeap();
                                  HeapFree(v381, 0, v379);
                                  v824 = 0LL;
                                }
LABEL_485:
                                v3 = v327 | 0x10000000;
                                if ( v3 < 0 )
                                  goto LABEL_520;
                                LODWORD(dwBytes) = 0;
                                m = v789;
                                if ( v800 >= 4 )
                                {
                                  LODWORD(v780) = *(_DWORD *)v789;
                                  v383 = RtlULongLongAdd((unsigned __int64)v789, 4LL, &m);
                                  if ( v383 < 0 )
                                    goto LABEL_519;
                                  v383 = RtlUIntAdd(0, v382, &dwBytes);
                                  if ( v383 < 0 )
                                    goto LABEL_519;
                                  if ( v800 - (unsigned int)dwBytes >= v385 )
                                  {
                                    v386 = *(unsigned int *)m;
                                    v383 = RtlULongLongAdd((unsigned __int64)m, v384, &m);
                                    if ( v383 < 0 )
                                      goto LABEL_519;
                                    v383 = RtlUIntAdd(dwBytes, v387, &dwBytes);
                                    if ( v383 < 0 )
                                      goto LABEL_519;
                                    if ( v800 - (unsigned int)dwBytes >= (unsigned int)v386 )
                                    {
                                      v383 = RtlUIntAdd(dwBytes, v386, &dwBytes);
                                      if ( v383 < 0 )
                                        goto LABEL_519;
                                      v389 = m;
                                      if ( (unsigned __int64)v800 + v388 >= (unsigned __int64)m + v386
                                        && v388 + v800 - v386 - (unsigned __int64)m < 8 )
                                      {
                                        v390 = 0LL;
                                        v383 = 0;
                                        v391 = 0;
                                        if ( !m )
                                          goto LABEL_508;
                                        v383 = RtlULongLongAdd((unsigned __int64)m, (unsigned int)v386, &v787);
                                        if ( v383 < 0 )
                                          goto LABEL_516;
                                        v393 = v787;
                                        if ( (unsigned __int64)v389 < v787 )
                                        {
                                          do
                                          {
                                            v383 = RtlULongLongAdd((unsigned __int64)v392, 4LL, &v787);
                                            if ( v383 < 0 )
                                              goto LABEL_516;
                                            if ( v787 > v395 )
                                              goto LABEL_511;
                                            v396 = RtlUIntAdd(4u, *v394, &m);
                                            v383 = v396;
                                            if ( v396 >= 0 )
                                              v398 = (unsigned int)m;
                                            v859 = v398;
                                            if ( v396 < 0 )
                                              goto LABEL_516;
                                            v383 = RtlULongLongAdd(v397, v398, &v794);
                                            if ( v383 < 0 )
                                              goto LABEL_516;
                                            v392 = v794;
                                            if ( (unsigned __int64)v794 > v393 )
                                              goto LABEL_511;
                                            ++v391;
                                          }
                                          while ( (unsigned __int64)v794 < v393 );
                                        }
                                        if ( v392 == (void *)v393 )
                                        {
LABEL_508:
                                          if ( (_DWORD)v386 )
                                          {
                                            v399 = GetProcessHeap();
                                            v390 = HeapAlloc(v399, 8u, v386);
                                            if ( !v390 )
                                            {
                                              v383 = -1073741801;
                                              goto LABEL_516;
                                            }
                                            v383 = 0;
                                          }
                                          if ( v389 )
                                            memcpy_0(v390, v389, v386);
                                          v804 = v390;
                                          v803 = __PAIR64__(v386, v391);
LABEL_516:
                                          if ( v383 < 0 || (_DWORD)v780 == (_DWORD)v803 )
                                            goto LABEL_519;
                                          goto LABEL_518;
                                        }
LABEL_511:
                                        v383 = -1073741811;
LABEL_519:
                                        v3 = v383 | 0x10000000;
                                        goto LABEL_520;
                                      }
                                    }
                                  }
                                }
LABEL_518:
                                v383 = -1073741762;
                                goto LABEL_519;
                              }
                              v326 = v326 >> (-8 * v342) << (-8 * v342);
                            }
                            else
                            {
                              LODWORD(v774) = -1;
                              LODWORD(dwBytes) = 0;
                              v776 = 0;
                            }
                            v781 = v326;
                            goto LABEL_468;
                          }
                          v131 = (int *)lpMem;
                          v773 = (size_t)lpMem;
                          if ( (_DWORD)v771 )
                          {
                            do
                            {
                              v132 = RtlUIntAdd(v57, *v131, &m);
                              v3 = v132;
                              if ( v132 >= 0 )
                                v134 = (unsigned int)m;
                              v809 = v134;
                              if ( v132 < 0 )
                                goto LABEL_192;
                              v3 = RtlULongLongAdd(v133, v134, &v773);
                              if ( v3 < 0 )
                                goto LABEL_192;
                              v131 = (int *)v773;
                            }
                            while ( v135 + 1 < (unsigned int)v771 );
                          }
                          v3 = RtlULongLongAdd((unsigned __int64)v131, v57, &v788);
                          if ( v3 < 0 )
                            goto LABEL_192;
                          if ( v136 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v771)) )
                          {
                            v137 = v788;
                            *v136 = v57;
                            *v137 = v817;
                            LODWORD(v771) = v771 + 1;
                            goto LABEL_192;
                          }
LABEL_182:
                          v3 = -1073741789;
                          goto LABEL_106;
                        }
                      }
                    }
                    if ( v3 < 0 )
                      goto LABEL_106;
                    goto LABEL_176;
                  }
LABEL_106:
                  v5 = v769;
                  goto LABEL_107;
                }
              }
LABEL_90:
              if ( v3 < 0 )
                goto LABEL_106;
              goto LABEL_91;
            }
            v60 = (int *)lpMem;
            v773 = (size_t)lpMem;
            if ( (_DWORD)v771 )
            {
              while ( 1 )
              {
                v61 = RtlUIntAdd(4u, *v60, &m);
                v3 = v61;
                if ( v61 >= 0 )
                  v64 = (unsigned int)m;
                v821 = v64;
                if ( v61 < 0 )
                  break;
                v3 = RtlULongLongAdd(v63, v64, &v773);
                if ( v3 < 0 )
                  goto LABEL_87;
                v60 = (int *)v773;
                if ( v65 + 1 >= (unsigned int)v771 )
                  goto LABEL_83;
              }
              v57 = v62;
              goto LABEL_90;
            }
LABEL_83:
            v3 = RtlULongLongAdd((unsigned __int64)v60, 4LL, &v788);
            if ( v3 < 0 )
            {
              v57 = v66;
              goto LABEL_90;
            }
            if ( (char *)v67 + v13 + 4 <= (char *)lpMem + HIDWORD(v771) )
            {
              v68 = v788;
              *v67 = v13;
              memcpy_0(v68, v12, v13);
              LODWORD(v771) = v771 + 1;
LABEL_87:
              v57 = 4LL;
              goto LABEL_90;
            }
LABEL_32:
            v3 = -1073741789;
            goto LABEL_33;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
    }
    if ( v3 < 0 )
      goto LABEL_33;
    goto LABEL_70;
  }
LABEL_108:
  v771 = 0LL;
  v77 = lpMem;
  if ( lpMem )
  {
    v78 = GetProcessHeap();
    HeapFree(v78, 0, v77);
    lpMem = 0LL;
  }
  v803 = 0LL;
  v79 = v804;
  if ( v804 )
  {
    v80 = GetProcessHeap();
    HeapFree(v80, 0, v79);
    v804 = 0LL;
  }
  if ( v4 )
  {
    v81 = GetProcessHeap();
    HeapFree(v81, 0, v4);
  }
  if ( v5 )
  {
    v82 = GetProcessHeap();
    HeapFree(v82, 0, v5);
  }
  if ( v3 >= 0 )
  {
    if ( !v812 )
    {
LABEL_1031:
      v766 = v830;
      v874 = v831;
      v854 = (int *)v865;
      v805 = 0LL;
      goto LABEL_1033;
    }
    v818 = 0;
    v785 = 0LL;
    v83 = 0LL;
    v786 = 0LL;
    v84 = 0LL;
    v832 = 0LL;
    v833 = 0LL;
    v890 = &unk_1805EC690;
    v870 = 160LL;
    v85 = GetProcessHeap();
    v86 = HeapAlloc(v85, 8u, 0xA0uLL);
    v87 = v86;
    if ( !v86 )
    {
LABEL_1023:
      v785 = 0LL;
      v760 = v786;
      if ( v786 )
      {
        v761 = GetProcessHeap();
        HeapFree(v761, 0, v760);
        v786 = 0LL;
      }
      v832 = 0LL;
      v762 = v833;
      if ( v833 )
      {
        v763 = GetProcessHeap();
        HeapFree(v763, 0, v762);
        v833 = 0LL;
      }
      if ( v83 )
      {
        v764 = GetProcessHeap();
        HeapFree(v764, 0, v83);
      }
      if ( v84 )
      {
        v765 = GetProcessHeap();
        HeapFree(v765, 0, v84);
      }
      goto LABEL_1031;
    }
    memcpy_0(v86, v890, v870);
    v88 = (unsigned int)v870;
    v83 = v87;
    v769 = v87;
    v871 = 8LL;
    v891 = &unk_1805EC5E0;
    v89 = GetProcessHeap();
    v90 = HeapAlloc(v89, 8u, 8uLL);
    v91 = v90;
    if ( !v90 )
    {
      v84 = 0LL;
      goto LABEL_1023;
    }
    memcpy_0(v90, v891, v871);
    v92 = v871;
    v770 = v91;
    v892 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &m) < 0 )
      goto LABEL_667;
    v813 = (int)m;
    if ( (int)RtlUIntAdd(0, (int)m, &dwBytes) < 0 )
      goto LABEL_667;
    if ( (int)RtlUIntAdd(v93, v88, &m) < 0 )
      goto LABEL_667;
    v813 = (int)m;
    v94 = RtlUIntAdd(dwBytes, (int)m, &dwBytes);
    if ( (v96 | v94) < 0 )
      goto LABEL_667;
    if ( (int)RtlUIntAdd(v95, v92, &m) < 0 )
      goto LABEL_667;
    v813 = (int)m;
    v97 = RtlUIntAdd(dwBytes, (int)m, &dwBytes);
    if ( (v99 | v97) < 0 )
      goto LABEL_667;
    if ( (int)RtlUIntAdd(v98, v98 + 4, &m) < 0 )
      goto LABEL_667;
    v813 = (int)m;
    v100 = RtlUIntAdd(dwBytes, (int)m, &dwBytes);
    if ( (v101 | v100) < 0 )
      goto LABEL_667;
    HIDWORD(v785) = dwBytes;
    v102 = dwBytes;
    v103 = GetProcessHeap();
    v104 = HeapAlloc(v103, 8u, v102);
    if ( !v104 )
      goto LABEL_667;
    v786 = v104;
    LODWORD(v785) = 0;
    v844 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v104, 4LL, &v788) < 0
      || v105 + 2 > (unsigned int *)((char *)v105 + HIDWORD(v785)) )
    {
      goto LABEL_667;
    }
    v107 = v788;
    *v105 = v106;
    *v107 = v844;
    v108 = v785 + 1;
    LODWORD(v785) = v785 + 1;
    if ( (_DWORD)v88 )
    {
      if ( !v786 )
      {
        if ( (int)RtlUIntAdd(v106, v88, &m) < 0 )
          goto LABEL_667;
        v845 = (int)m;
        if ( (int)RtlUIntAdd(HIDWORD(v785), (int)m, (_DWORD *)&v785 + 1) < 0 )
          goto LABEL_667;
        v108 = v785 + 1;
        LODWORD(v785) = v785 + 1;
        goto LABEL_649;
      }
      v455 = (int *)v786;
      v789 = v786;
      if ( v108 )
      {
        while ( (int)RtlUIntAdd(4u, *v455, &m) >= 0 )
        {
          v845 = (int)m;
          if ( (int)RtlULongLongAdd(v456, (unsigned int)m, &v789) < 0 )
            break;
          v455 = (int *)v789;
          if ( v458 + 1 >= v457 )
            goto LABEL_644;
        }
        goto LABEL_667;
      }
LABEL_644:
      v459 = RtlULongLongAdd((unsigned __int64)v455, 4LL, &v788);
      if ( v459 < 0 || (char *)v460 + v88 + 4 > (char *)v786 + HIDWORD(v785) )
        goto LABEL_667;
      v461 = v788;
      *v460 = v88;
      memcpy_0(v461, v87, v88);
      v106 = 4;
      v108 = v785 + 1;
      LODWORD(v785) = v785 + 1;
    }
    else
    {
      v459 = -1073741811;
    }
    if ( v459 < 0 )
      goto LABEL_667;
LABEL_649:
    if ( v92 )
    {
      if ( !v786 )
      {
        if ( (int)RtlUIntAdd(v106, v92, &m) < 0 )
          goto LABEL_667;
        v846 = (int)m;
        if ( (int)RtlUIntAdd(HIDWORD(v785), (int)m, (_DWORD *)&v785 + 1) < 0 )
          goto LABEL_667;
        v108 = v785 + 1;
        LODWORD(v785) = v785 + 1;
        goto LABEL_664;
      }
      v463 = (int *)v786;
      v789 = v786;
      if ( v108 )
      {
        while ( (int)RtlUIntAdd(4u, *v463, &m) >= 0 )
        {
          v846 = (int)m;
          if ( (int)RtlULongLongAdd(v464, (unsigned int)m, &v789) < 0 )
            break;
          v463 = (int *)v789;
          if ( v466 + 1 >= v465 )
            goto LABEL_658;
        }
        goto LABEL_667;
      }
LABEL_658:
      v467 = RtlULongLongAdd((unsigned __int64)v463, 4LL, &v788);
      if ( v467 < 0 || (char *)v468 + v92 + 4 > (char *)v786 + HIDWORD(v785) )
        goto LABEL_667;
      v469 = v788;
      *v468 = v92;
      memcpy_0(v469, v91, v92);
      v108 = v785 + 1;
      LODWORD(v785) = v785 + 1;
    }
    else
    {
      v467 = -1073741811;
    }
    if ( v467 < 0 )
      goto LABEL_667;
    v462 = 4;
LABEL_664:
    v893 = v892;
    if ( v786 )
    {
      v471 = (int *)v786;
      v789 = v786;
      if ( v108 )
      {
        while ( (int)RtlUIntAdd(4u, *v471, &m) >= 0 )
        {
          v847 = (int)m;
          if ( (int)RtlULongLongAdd(v472, (unsigned int)m, &v789) < 0 )
            break;
          v471 = (int *)v789;
          if ( v474 + 1 >= v473 )
            goto LABEL_672;
        }
        goto LABEL_667;
      }
LABEL_672:
      if ( (int)RtlULongLongAdd((unsigned __int64)v471, 4LL, &v788) < 0
        || v475 + 3 > (_DWORD *)((char *)v786 + HIDWORD(v785)) )
      {
        goto LABEL_667;
      }
      v476 = v788;
      *v475 = 8;
      *v476 = v893;
    }
    else
    {
      if ( (int)RtlUIntAdd(v462, 8, &m) < 0 )
        goto LABEL_667;
      v847 = (int)m;
      if ( (int)RtlUIntAdd(HIDWORD(v785), (int)m, (_DWORD *)&v785 + 1) < 0 )
        goto LABEL_667;
    }
    LODWORD(v785) = v785 + 1;
    if ( (int)RtlUIntAdd(v470, v470, &m) >= 0 )
    {
      v848 = (int)m;
      if ( (int)RtlUIntAdd(v477, 8, &v780) >= 0 )
      {
        v848 = (int)v780;
        if ( (int)RtlUIntAdd(v478, (int)v780, &m) >= 0 )
        {
          v479 = 0LL;
          v837 = 0LL;
          v805 = 0LL;
          v480 = 0;
          v789 = 0LL;
          v481 = 0LL;
          LODWORD(v780) = 0;
          pcchLength = 0LL;
          v791 = 0;
          v816 = 0LL;
          v819 = 0LL;
          v799 = 0;
          v862 = __rdtsc();
          v797 = 8;
          v483 = RtlUIntAdd(8u, SHIDWORD(v785), &v797);
          if ( v483 >= 0 )
          {
            v484 = (v797 + 7) & 0xFFFFFFF8;
            if ( v484 >= v797 )
            {
              v797 = (v797 + 7) & 0xFFFFFFF8;
              v485 = v484;
              v486 = GetProcessHeap();
              v487 = HeapAlloc(v486, 8u, v485);
              if ( v487 )
              {
                v773 = (size_t)v487;
                *v487 = v785;
                v483 = RtlULongLongAdd((unsigned __int64)v487, 4LL, &v773);
                if ( v483 >= 0 )
                {
                  v488 = v773;
                  *(_DWORD *)v773 = HIDWORD(v785);
                  v483 = RtlULongLongAdd(v488, v482, &v773);
                  if ( v483 >= 0 )
                  {
                    *(_QWORD *)((char *)v487 + v797 - 8) = v862;
                    memcpy_0((void *)v773, v786, HIDWORD(v785));
                    v480 = v797;
                    v805 = v487;
                    v487 = 0LL;
                  }
                }
                if ( v487 )
                {
                  v489 = GetProcessHeap();
                  HeapFree(v489, 0, v487);
                }
                v479 = (unsigned __int8 *)v805;
              }
              else
              {
                v483 = -1073741801;
                v479 = 0LL;
              }
            }
            else
            {
              v483 = -1073741675;
            }
          }
          v490 = v483 | 0x10000000;
          if ( v490 < 0 )
            goto LABEL_978;
          v895 = 0LL;
          v491 = 0LL;
          v896 = 0LL;
          v897 = 0LL;
          v898 = 0LL;
          v853 = 0LL;
          v894 = 0LL;
          if ( v479 )
          {
            v493 = v480;
            v787 = v480;
            if ( v480 && (v798 = v480 + 8LL, v494 = DirectUI::HAlloc((DirectUI *)v798, v482), (v794 = v494) != 0LL) )
            {
              v495 = 0;
              for ( k = 0LL; k < v480; ++k )
                v495 ^= v479[k];
              v497 = v479;
              v784 = 0;
              v498 = -1;
              LODWORD(v774) = 0;
              v779 = -1;
              LODWORD(dwBytes) = 0;
              v499 = v494;
              v500 = 0;
              v501 = v480 & 7;
              if ( (v480 & 7) != 0 )
              {
                LODWORD(dwBytes) = 0;
                v502 = 0;
                LODWORD(v774) = 0;
                v503 = 0;
                v504 = 0;
                v505 = 56;
                do
                {
                  v506 = *v497;
                  if ( v504 >= 4 )
                    v502 |= v506 << v505;
                  else
                    v503 |= v506 << (v505 - 32);
                  ++v504;
                  v505 -= 8;
                  ++v497;
                }
                while ( v504 < v501 );
                LODWORD(dwBytes) = v503;
                LODWORD(v774) = v502;
                v507 = v502 ^ 0x42F6B18D;
                v500 = v503 ^ 0xB17A307A;
                v779 = v507;
                v784 = v503 ^ 0xB17A307A;
                v508 = 0;
                if ( (v493 & 7) != 0 )
                {
                  do
                  {
                    if ( v508 >= 4 )
                    {
                      v507 = __ROL4__(v507, 8);
                      *v499 = v507;
                    }
                    else
                    {
                      v500 = __ROL4__(v500, 8);
                      *v499 = v500;
                    }
                    ++v508;
                    ++v499;
                  }
                  while ( v508 < v501 );
                  v500 = v784;
                  v507 = v779;
                }
                v509 = v501 - 4;
                if ( v501 - 4 <= 0 )
                {
                  v498 = 0;
                  v779 = 0;
                  if ( v509 < 0 )
                  {
                    v500 = v500 >> (-8 * v509) << (-8 * v509);
                    v784 = v500;
                  }
                }
                else
                {
                  v498 = v507 >> (8 * (4 - v509)) << (8 * (4 - v509));
                  v779 = v498;
                }
              }
              v510 = v493 >> 3;
              if ( v493 >> 3 )
              {
                v511 = v774;
                v512 = v499 + 7;
                v513 = dwBytes;
                v514 = v497 + 2;
                do
                {
                  v515 = *(v514 - 1) | (*(v514 - 2) << 8);
                  v516 = v514[2] << 8;
                  v517 = *v514;
                  v514 += 8;
                  v518 = *(v514 - 7) | ((v517 | (v515 << 8)) << 8);
                  v519 = *(v514 - 3) | ((*(v514 - 4) | ((*(v514 - 5) | v516) << 8)) << 8);
                  v520 = v519 ^ v498;
                  v521 = v500 ^ v518 ^ (v520 - 19032) ^ 0xC81ECB17;
                  v522 = (__ROR4__(v521, 7) + 45493 * __ROR4__(v500 ^ v518 ^ (v520 - 19032), 15)) ^ v520;
                  v523 = (51991 * __ROR4__(v522 - 1313519016, 9) - __ROR4__(v522, 10)) ^ v521;
                  v524 = (__ROL4__(v523, 5) + 51230 * __ROL4__(v523 ^ 0xCB17, 4)) ^ v522;
                  v525 = (-937506025 - (v524 ^ 0xB1B54A58)) ^ v523;
                  v526 = (45493 * (v525 - 19032) - (v525 >> 6)) ^ v524;
                  v527 = (19032 * (__ROR4__(v526, 15) ^ 0xCB17)) ^ v525;
                  v528 = (51991 * (__ROR4__(~v527, 3) + 51230)) ^ v526;
                  v529 = (v528 + 937486993) ^ v527;
                  v530 = (45493 * (v529 ^ 0xC81E)) ^ __ROR4__(v529, 10) ^ v528;
                  v531 = __ROR4__(v530, 3) ^ (51991 * __ROL4__(v530 ^ 0x4A58, 6)) ^ v529;
                  v532 = (19032 * (__ROR4__(v531, 15) - 51230)) ^ v530;
                  v533 = (v532 >> 15) ^ (19032 * __ROL4__(v532 - 51991, 3)) ^ (v532 >> 1) ^ (19032 * (v532 ^ 0xC81E)) ^ v531;
                  v534 = (45493 * (v533 - 51991) - (v533 >> 13)) ^ v532;
                  v535 = __ROR4__(v534, 11) ^ (51991 * __ROR4__(-1313519016 - v534, 9)) ^ v533;
                  v536 = (v535 + 1313467786) ^ v534;
                  v537 = (19032 * (v536 ^ 0xB1B5) - __ROR4__(v536, 7)) ^ v535;
                  v538 = (45493 * __ROL4__(v537 ^ 0xC81E, 4) - __ROR4__(v537, 16)) ^ v536;
                  v539 = (__ROR4__(v538, 4) + 51991 * __ROR4__(-1313519016 - v538, 10)) ^ v537;
                  v540 = __ROR4__(v539, 9) ^ (51230 * __ROR4__(v539 + 1313519016, 4)) ^ v538;
                  v541 = (19032 * __ROL4__(v540 ^ 0xC81ECB17, 8) - __ROL4__(v540, 2)) ^ v539;
                  v542 = (45493 * __ROR4__(-937506025 - v541, 11) - __ROR4__(v541, 12)) ^ v540;
                  v543 = (v542 >> 8) ^ (51991 * (v542 ^ 0xB1B5)) ^ v541;
                  v784 = v513 ^ v543;
                  v513 = v518;
                  v779 = v511 ^ v543 ^ v542 ^ 0x79AB814F;
                  v511 = v519;
                  *(v512 - 4) = v784;
                  v784 = __ROR4__(v784, 8);
                  *v512 = v779;
                  v512 += 8;
                  v779 = __ROR4__(v779, 8);
                  *(v512 - 13) = v784;
                  v784 = __ROR4__(v784, 8);
                  *(v512 - 9) = v779;
                  v779 = __ROR4__(v779, 8);
                  *(v512 - 14) = v784;
                  v784 = __ROR4__(v784, 8);
                  *(v512 - 10) = v779;
                  v779 = __ROR4__(v779, 8);
                  *(v512 - 15) = v784;
                  *(v512 - 11) = v779;
                  v500 = __ROR4__(v784, 8);
                  v498 = __ROR4__(v779, 8);
                  v784 = v500;
                  v779 = v498;
                  --v510;
                }
                while ( v510 );
                v493 = v787;
                v0 = 0;
                v491 = 0LL;
              }
              v544 = v794;
              *(_QWORD *)((char *)v794 + v493) = v495;
              v545 = v798;
              v894 = v798;
              v853 = v544;
              v895 = &qword_1805EC5E8;
              v896 = 8LL;
              v898 = 160LL;
              v897 = xmmword_1805EC5F0;
              v546 = GetProcessHeap();
              v547 = HeapAlloc(v546, 8u, 0x30uLL);
              v548 = v547;
              if ( v547 )
              {
                *v547 = v545;
                v549 = GetProcessHeap();
                v550 = HeapAlloc(v549, 8u, v545);
                if ( !v550 )
                  goto LABEL_722;
                *((_QWORD *)v548 + 1) = v550;
                memcpy_0(v550, v544, v545);
                v548[4] = 160;
                v551 = GetProcessHeap();
                v552 = HeapAlloc(v551, 8u, 0xA0uLL);
                if ( !v552 )
                  goto LABEL_722;
                *((_QWORD *)v548 + 3) = v552;
                *v552 = xmmword_1805EC5F0[0];
                v552[1] = xmmword_1805EC5F0[1];
                v552[2] = xmmword_1805EC5F0[2];
                v552[3] = xmmword_1805EC5F0[3];
                v552[4] = xmmword_1805EC5F0[4];
                v552[5] = xmmword_1805EC5F0[5];
                v552[6] = xmmword_1805EC5F0[6];
                v552[7] = xmmword_1805EC5F0[7];
                v552[8] = xmmword_1805EC5F0[8];
                v552[9] = xmmword_1805EC5F0[9];
                v548[8] = 8;
                v553 = GetProcessHeap();
                v554 = HeapAlloc(v553, 8u, 8uLL);
                if ( v554 )
                {
                  *((_QWORD *)v548 + 5) = v554;
                  v491 = v548;
                  *v554 = qword_1805EC5E8;
                  v492 = 0;
                  v548 = 0LL;
                }
                else
                {
LABEL_722:
                  v492 = -1073741801;
                }
                if ( v548 )
                {
                  v555 = (void *)*((_QWORD *)v548 + 1);
                  if ( v555 )
                  {
                    v556 = GetProcessHeap();
                    HeapFree(v556, 0, v555);
                    *((_QWORD *)v548 + 1) = 0LL;
                  }
                  v557 = (void *)*((_QWORD *)v548 + 3);
                  if ( v557 )
                  {
                    v558 = GetProcessHeap();
                    HeapFree(v558, 0, v557);
                    *((_QWORD *)v548 + 3) = 0LL;
                  }
                  v559 = (void *)*((_QWORD *)v548 + 5);
                  if ( v559 )
                  {
                    v560 = GetProcessHeap();
                    HeapFree(v560, 0, v559);
                    *((_QWORD *)v548 + 5) = 0LL;
                  }
                  v561 = GetProcessHeap();
                  HeapFree(v561, 0, v548);
                }
              }
              else
              {
                v492 = -1073741801;
              }
              v481 = 0LL;
              if ( v492 >= 0 )
              {
                v837 = v491;
                v491 = 0LL;
              }
            }
            else
            {
              v492 = -1073741823;
            }
            v562 = v853;
            if ( v853 )
            {
              v563 = GetProcessHeap();
              HeapFree(v563, 0, v562);
              v853 = 0LL;
            }
            if ( v491 )
            {
              v564 = (void *)v491[1];
              if ( v564 )
              {
                v565 = GetProcessHeap();
                HeapFree(v565, 0, v564);
                v491[1] = 0LL;
              }
              v566 = (void *)v491[3];
              if ( v566 )
              {
                v567 = GetProcessHeap();
                HeapFree(v567, 0, v566);
                v491[3] = 0LL;
              }
              v568 = (void *)v491[5];
              if ( v568 )
              {
                v569 = GetProcessHeap();
                HeapFree(v569, 0, v568);
                v491[5] = 0LL;
              }
              v570 = GetProcessHeap();
              HeapFree(v570, 0, v491);
            }
          }
          else
          {
            v492 = -1073741811;
          }
          v490 = v492 | 0x10000000;
          if ( v490 < 0 )
            goto LABEL_978;
          v571 = (const void **)v837;
          LODWORD(dwBytes) = 4;
          v572 = RtlUIntAdd(4u, *(_DWORD *)v837, &dwBytes);
          if ( v572 < 0
            || (v572 = RtlUIntAdd(dwBytes, 4, &dwBytes), v572 < 0)
            || (v572 = RtlUIntAdd(dwBytes, *((_DWORD *)v571 + 4), &dwBytes), v572 < 0)
            || (v572 = RtlUIntAdd(dwBytes, 4, &dwBytes), v572 < 0) )
          {
            v573 = v814;
          }
          else
          {
            v572 = RtlUIntAdd(dwBytes, *((_DWORD *)v571 + 8), &dwBytes);
            v573 = v814;
            if ( v572 >= 0 )
              v573 = dwBytes;
            v814 = v573;
          }
          if ( v572 >= 0 )
          {
            v574 = v573;
            v575 = GetProcessHeap();
            v576 = HeapAlloc(v575, 8u, v574);
            if ( v576 )
            {
              *v576 = *(_DWORD *)v571;
              v774 = (SIZE_T)v576;
              v572 = RtlULongLongAdd((unsigned __int64)v576, 4LL, &v774);
              if ( v572 >= 0 )
              {
                memcpy_0((void *)v774, v571[1], *(unsigned int *)v571);
                v572 = RtlULongLongAdd(v774, *(unsigned int *)v571, &v774);
                if ( v572 >= 0 )
                {
                  v577 = v774;
                  *(_DWORD *)v774 = *((_DWORD *)v571 + 4);
                  v572 = RtlULongLongAdd(v577, 4LL, &v774);
                  if ( v572 >= 0 )
                  {
                    memcpy_0((void *)v774, v571[3], *((unsigned int *)v571 + 4));
                    v572 = RtlULongLongAdd(v774, *((unsigned int *)v571 + 4), &v774);
                    if ( v572 >= 0 )
                    {
                      v578 = v774;
                      *(_DWORD *)v774 = *((_DWORD *)v571 + 8);
                      v572 = RtlULongLongAdd(v578, 4LL, &v774);
                      if ( v572 >= 0 )
                      {
                        memcpy_0((void *)v774, v571[5], *((unsigned int *)v571 + 8));
                        v572 = RtlULongLongAdd(v774, *((unsigned int *)v571 + 8), &v774);
                        if ( v572 >= 0 )
                        {
                          v789 = v576;
                          v576 = 0LL;
                          LODWORD(v780) = v814;
                        }
                      }
                    }
                  }
                }
              }
              if ( v576 )
              {
                v579 = GetProcessHeap();
                HeapFree(v579, 0, v576);
              }
            }
            else
            {
              v572 = -1073741801;
            }
          }
          v490 = v572 | 0x10000000;
          if ( v490 < 0 )
            goto LABEL_978;
          v580 = 0;
          v899 = 0LL;
          v850 = 0;
          v849 = 0;
          v900 = 0LL;
          v815 = 8;
          v581 = RtlUIntAdd(8u, (int)m, &v815);
          v490 = v581 | 0x10000000;
          if ( v581 >= 0 )
          {
            v583 = (v815 + 7) & 0xFFFFFFF8;
            if ( v583 >= v815 )
            {
              v825 = (v815 + 7) & 0xFFFFFFF8;
              v584 = RtlUIntAdd(v583, v582, &v825);
              v585 = v835;
              v490 = v584;
              if ( v584 >= 0 )
                v585 = v825;
              v835 = v585;
            }
            else
            {
              v490 = -1073741675;
            }
            if ( v490 < 0 )
              goto LABEL_978;
            if ( !v786 || (unsigned int)v785 <= 1 )
              goto LABEL_801;
            v586 = (unsigned int *)v786;
            m = v786;
            while ( 1 )
            {
              v587 = *v586;
              v490 = RtlULongLongAdd((unsigned __int64)v586, 4LL, &m);
              if ( v490 < 0 )
                break;
              v490 = RtlULongLongAdd((unsigned __int64)m, v587, &m);
              if ( v490 < 0 )
                break;
              v586 = (unsigned int *)m;
              if ( v588 != -1 )
              {
                v490 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                if ( v490 >= 0 )
                {
                  v590 = m;
                  v849 = v589;
                  if ( !v589 )
                    v590 = 0LL;
                  v899 = v590;
                }
                break;
              }
            }
            if ( v490 < 0 )
              goto LABEL_978;
            if ( (unsigned int)v785 > 2 )
            {
              v591 = (unsigned int *)v786;
              m = v786;
              while ( 1 )
              {
                v592 = *v591;
                v490 = RtlULongLongAdd((unsigned __int64)v591, 4LL, &m);
                if ( v490 < 0 )
                  break;
                v490 = RtlULongLongAdd((unsigned __int64)m, v592, &m);
                if ( v490 < 0 )
                  break;
                v591 = (unsigned int *)m;
                if ( (unsigned int)(v594 + 1) >= 2 )
                {
                  v490 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                  if ( v490 >= 0 )
                  {
                    v596 = m;
                    v580 = v595;
                    if ( !v595 )
                      v596 = 0LL;
                    v850 = v595;
                    v900 = v596;
                  }
                  break;
                }
              }
              if ( v490 < 0 )
                goto LABEL_978;
              LODWORD(dwBytes) = 4;
              v490 = RtlUIntAdd(4u, v593, &dwBytes);
              if ( v490 < 0
                || (v490 = RtlUIntAdd(dwBytes, 4, &dwBytes), v490 < 0)
                || (v490 = RtlUIntAdd(dwBytes, v597, &dwBytes), v490 < 0)
                || (v490 = RtlUIntAdd(dwBytes, 4, &dwBytes), v490 < 0) )
              {
                v598 = v834;
              }
              else
              {
                v490 = RtlUIntAdd(dwBytes, v580, &dwBytes);
                v598 = v834;
                if ( v490 >= 0 )
                  v598 = dwBytes;
                v834 = v598;
              }
              if ( v490 < 0 )
                goto LABEL_978;
              if ( v598 > 0x400000 )
              {
                v490 = -2147418113;
LABEL_978:
                v728 = v805;
                if ( v805 )
                {
                  v729 = GetProcessHeap();
                  HeapFree(v729, 0, v728);
                }
                v730 = v837;
                if ( v837 )
                {
                  v731 = (void *)*((_QWORD *)v837 + 1);
                  if ( v731 )
                  {
                    v732 = GetProcessHeap();
                    HeapFree(v732, 0, v731);
                    v730[1] = 0LL;
                  }
                  v733 = (void *)v730[3];
                  if ( v733 )
                  {
                    v734 = GetProcessHeap();
                    HeapFree(v734, 0, v733);
                    v730[3] = 0LL;
                  }
                  v735 = (void *)v730[5];
                  if ( v735 )
                  {
                    v736 = GetProcessHeap();
                    HeapFree(v736, 0, v735);
                    v730[5] = 0LL;
                  }
                  v737 = GetProcessHeap();
                  HeapFree(v737, 0, v730);
                  v837 = 0LL;
                }
                v738 = v789;
                if ( v789 )
                {
                  v739 = GetProcessHeap();
                  HeapFree(v739, 0, v738);
                }
                v740 = (void *)pcchLength;
                if ( pcchLength )
                {
                  v741 = GetProcessHeap();
                  HeapFree(v741, 0, v740);
                }
                v742 = v816;
                if ( v816 )
                {
                  v743 = (void *)*((_QWORD *)v816 + 1);
                  if ( v743 )
                  {
                    v744 = GetProcessHeap();
                    HeapFree(v744, 0, v743);
                    v742[1] = 0LL;
                  }
                  v745 = (void *)v742[3];
                  if ( v745 )
                  {
                    v746 = GetProcessHeap();
                    HeapFree(v746, 0, v745);
                    v742[3] = 0LL;
                  }
                  v747 = (void *)v742[5];
                  if ( v747 )
                  {
                    v748 = GetProcessHeap();
                    HeapFree(v748, 0, v747);
                    v742[5] = 0LL;
                  }
                  v749 = GetProcessHeap();
                  HeapFree(v749, 0, v742);
                }
                v750 = v819;
                if ( v819 )
                {
                  v751 = GetProcessHeap();
                  HeapFree(v751, 0, v750);
                }
                if ( v490 >= 0 )
                {
                  if ( (_DWORD)v832 )
                  {
                    v752 = (unsigned int *)v833;
                    if ( v833 )
                    {
                      pcchLength = (size_t)v833;
                      if ( (int)RtlULongLongAdd((unsigned __int64)v833, 4LL, &pcchLength) >= 0 )
                      {
                        v756 = (int *)pcchLength;
                        v873 = v754;
                        if ( !v754 )
                          v756 = 0LL;
                        v913 = v756;
                        if ( v754 == (_DWORD)v755 )
                        {
                          v818 = *v756;
                          if ( v818 >= 0 && v753 > 1 )
                          {
                            for ( m = v752;
                                  (int)RtlULongLongAdd((unsigned __int64)v752, v755, &m) >= 0
                               && (int)RtlULongLongAdd((unsigned __int64)m, *v752, &m) >= 0;
                                  v752 = (unsigned int *)m )
                            {
                              if ( v757 != -1 )
                              {
                                if ( (int)RtlULongLongAdd((unsigned __int64)m, v755, &m) >= 0 )
                                {
                                  v759 = m;
                                  v902 = v758;
                                  if ( !v758 )
                                    v759 = 0LL;
                                  v914 = v759;
                                  if ( v758 == 8 )
                                    v915 = *v759;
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
                v83 = v769;
                v84 = v770;
                goto LABEL_1023;
              }
              v791 = v598;
            }
            else
            {
LABEL_801:
              v490 = -1073741811;
            }
          }
          if ( v490 < 0 )
            goto LABEL_978;
          v599 = v791;
          v600 = 0;
          v601 = GetProcessHeap();
          v602 = (unsigned int *)HeapAlloc(v601, 8u, v599);
          if ( v602 )
          {
            v481 = v602;
            pcchLength = (size_t)v602;
          }
          else
          {
            v600 = -1073741801;
          }
          v490 = v600 | 0x10000000;
          if ( v490 < 0 )
            goto LABEL_978;
          if ( !v789 || !v481 )
          {
            v490 = -2147024809;
            goto LABEL_978;
          }
          v909[0] = v789;
          v910 = (int)v780;
          v911 = v791;
          v909[1] = v481;
          v912 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v603 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v604 = ((__int64 (__fastcall *)(__int64, _QWORD *))v603)(134LL, v909);
            v605 = v791;
            v490 = v604 | 0x10000000;
            if ( v604 >= 0 )
              v605 = v911;
            v791 = v605;
          }
          else
          {
            v606 = GetLastError();
            v490 = v606;
            if ( v606 > 0 )
              v490 = (unsigned __int16)v606 | 0x80070000;
            if ( v490 >= 0 )
              v490 = -2147467259;
            v605 = v791;
          }
          if ( v490 == -805306333 )
          {
            v490 = -2147024774;
            goto LABEL_978;
          }
          if ( v490 < 0 )
            goto LABEL_978;
          v607 = 0LL;
          if ( (unsigned int)v605 < 4 )
            goto LABEL_868;
          v608 = *v481;
          LODWORD(m) = *v481;
          v609 = -1LL;
          if ( v481 + 1 >= v481 )
            v609 = (unsigned __int64)(v481 + 1);
          v610 = v481 + 1 < v481 ? 0xC0000095 : 0;
          if ( v481 + 1 >= v481 )
          {
            if ( (int)v605 - 4 < v608 )
              goto LABEL_868;
            v611 = -1LL;
            v798 = v608;
            v612 = v609 + v608;
            if ( v612 >= v609 )
              v611 = v609 + v608;
            v610 = v612 < v609 ? 0xC0000095 : 0;
            if ( v612 >= v609 )
            {
              v613 = -1;
              if ( v608 < 0xFFFFFFFC )
                v613 = v608 + 4;
              v610 = v608 >= 0xFFFFFFFC ? 0xC0000095 : 0;
              if ( v608 + 4 >= 4 )
              {
                if ( (unsigned int)v605 - v613 < 4 )
                  goto LABEL_868;
                v614 = *(_DWORD *)v611;
                LODWORD(v780) = *(_DWORD *)v611;
                v615 = -1LL;
                if ( v611 + 4 >= v611 )
                  v615 = v611 + 4;
                v610 = v611 + 4 < v611 ? 0xC0000095 : 0;
                if ( v611 + 4 >= v611 )
                {
                  v616 = v613 + 4;
                  v617 = -1;
                  if ( v613 + 4 >= v613 )
                    v617 = v613 + 4;
                  v610 = v616 < v613 ? 0xC0000095 : 0;
                  if ( v616 >= v613 )
                  {
                    if ( (unsigned int)v605 - v617 < v614 )
                      goto LABEL_868;
                    v618 = -1LL;
                    v787 = v614;
                    v619 = v615 + v614;
                    if ( v619 >= v615 )
                      v618 = v615 + v614;
                    v610 = v619 < v615 ? 0xC0000095 : 0;
                    if ( v619 >= v615 )
                    {
                      v620 = v614 + v617;
                      v621 = -1;
                      if ( v614 + v617 >= v617 )
                        v621 = v614 + v617;
                      v610 = v620 < v617 ? 0xC0000095 : 0;
                      if ( v620 >= v617 )
                      {
                        if ( (unsigned int)v605 - v621 < 4 )
                          goto LABEL_868;
                        v622 = *(_DWORD *)v618;
                        LODWORD(v774) = *(_DWORD *)v618;
                        v623 = -1LL;
                        if ( v618 + 4 >= v618 )
                          v623 = v618 + 4;
                        v794 = (void *)v623;
                        v610 = v618 + 4 < v618 ? 0xC0000095 : 0;
                        if ( v618 + 4 >= v618 )
                        {
                          v624 = v621 + 4;
                          v625 = -1;
                          if ( v621 + 4 >= v621 )
                            v625 = v621 + 4;
                          v610 = v624 < v621 ? 0xC0000095 : 0;
                          if ( v624 >= v621 )
                          {
                            if ( (unsigned int)v605 - v625 < v622 )
                              goto LABEL_868;
                            v626 = v622 + v625;
                            v627 = -1;
                            if ( v622 + v625 >= v625 )
                              v627 = v622 + v625;
                            v610 = v626 < v625 ? 0xC0000095 : 0;
                            if ( v626 >= v625 )
                            {
                              if ( (_DWORD)v605 == v627 && v608 + v622 + v614 + 12LL == (unsigned int)v605 )
                              {
                                v628 = GetProcessHeap();
                                v629 = HeapAlloc(v628, 8u, 0x30uLL);
                                v630 = v629;
                                if ( !v629 )
                                {
                                  v610 = -1073741801;
LABEL_891:
                                  if ( v610 >= 0 )
                                  {
                                    v816 = v607;
                                    v607 = 0LL;
                                  }
                                  if ( v607 )
                                  {
                                    v648 = (void *)v607[1];
                                    if ( v648 )
                                    {
                                      v649 = GetProcessHeap();
                                      HeapFree(v649, 0, v648);
                                      v607[1] = 0LL;
                                    }
                                    v650 = (void *)v607[3];
                                    if ( v650 )
                                    {
                                      v651 = GetProcessHeap();
                                      HeapFree(v651, 0, v650);
                                      v607[3] = 0LL;
                                    }
                                    v652 = (void *)v607[5];
                                    if ( v652 )
                                    {
                                      v653 = GetProcessHeap();
                                      HeapFree(v653, 0, v652);
                                      v607[5] = 0LL;
                                    }
                                    v654 = GetProcessHeap();
                                    HeapFree(v654, 0, v607);
                                  }
                                  goto LABEL_901;
                                }
                                v610 = 0;
                                if ( v609 )
                                {
                                  *(_DWORD *)v629 = (_DWORD)m;
                                  v631 = GetProcessHeap();
                                  v632 = HeapAlloc(v631, 8u, v798);
                                  if ( !v632 )
                                    goto LABEL_872;
                                  v630[1] = v632;
                                  memcpy_0(v632, (const void *)v609, v798);
                                }
                                else
                                {
                                  *(_DWORD *)v629 = 0;
                                  v629[1] = 0LL;
                                }
                                if ( v615 )
                                {
                                  *((_DWORD *)v630 + 4) = (_DWORD)v780;
                                  v633 = GetProcessHeap();
                                  v634 = v787;
                                  v635 = HeapAlloc(v633, 8u, v787);
                                  if ( !v635 )
                                    goto LABEL_872;
                                  v630[3] = v635;
                                  v610 = 0;
                                  memcpy_0(v635, (const void *)v615, v634);
                                }
                                else
                                {
                                  *((_DWORD *)v630 + 4) = 0;
                                  v630[3] = 0LL;
                                }
                                v636 = v794;
                                if ( !v794 )
                                {
                                  *((_DWORD *)v630 + 8) = 0;
                                  v630[5] = 0LL;
                                  goto LABEL_882;
                                }
                                v637 = v774;
                                *((_DWORD *)v630 + 8) = v774;
                                v638 = v637;
                                v639 = GetProcessHeap();
                                v640 = HeapAlloc(v639, 8u, v638);
                                if ( v640 )
                                {
                                  v630[5] = v640;
                                  v610 = 0;
                                  memcpy_0(v640, v636, v638);
LABEL_882:
                                  v607 = v630;
                                  v630 = 0LL;
LABEL_883:
                                  if ( v630 )
                                  {
                                    v641 = (void *)v630[1];
                                    if ( v641 )
                                    {
                                      v642 = GetProcessHeap();
                                      HeapFree(v642, 0, v641);
                                      v630[1] = 0LL;
                                    }
                                    v643 = (void *)v630[3];
                                    if ( v643 )
                                    {
                                      v644 = GetProcessHeap();
                                      HeapFree(v644, 0, v643);
                                      v630[3] = 0LL;
                                    }
                                    v645 = (void *)v630[5];
                                    if ( v645 )
                                    {
                                      v646 = GetProcessHeap();
                                      HeapFree(v646, 0, v645);
                                      v630[5] = 0LL;
                                    }
                                    v647 = GetProcessHeap();
                                    HeapFree(v647, 0, v630);
                                  }
                                  goto LABEL_891;
                                }
LABEL_872:
                                v610 = -1073741801;
                                goto LABEL_883;
                              }
LABEL_868:
                              v610 = -1073741762;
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
LABEL_901:
          v490 = v610 | 0x10000000;
          if ( v490 < 0 )
            goto LABEL_978;
          v655 = 0LL;
          v823 = 0LL;
          v656 = 0;
          v863 = 0LL;
          LODWORD(m) = 0;
          if ( !v816 || (v657 = *((_QWORD *)v816 + 1), (v773 = v657) == 0) || !*(_DWORD *)v816 )
          {
            v656 = -1073741811;
            goto LABEL_943;
          }
          v658 = *(unsigned int *)v816;
          LODWORD(v780) = 0;
          if ( !v658 )
            goto LABEL_940;
          v659 = v658 - 8;
          v798 = v659;
          v660 = DirectUI::HAlloc((DirectUI *)v659, v605);
          v794 = v660;
          v662 = (DirectUI *)v660;
          if ( !v660 )
          {
            v655 = v823;
            goto LABEL_940;
          }
          LOBYTE(v661) = 0;
          LOBYTE(v775) = 0;
          v663 = (unsigned __int8 *)v657;
          v664 = v660;
          v665 = v659 & 7;
          if ( (v659 & 7) != 0 )
          {
            v782 = 0;
            v777 = -1;
            v666 = 0;
            v793 = 0;
            v667 = 0;
            LODWORD(v774) = 0;
            LODWORD(v661) = 56;
            do
            {
              v668 = *v663;
              if ( v667 >= 4 )
                v666 |= v668 << v661;
              else
                LODWORD(v655) = (v668 << (v661 - 32)) | (unsigned int)v655;
              ++v667;
              v661 = (unsigned int)(v661 - 8);
              ++v663;
            }
            while ( v667 < v665 );
            v793 = v666;
            LOBYTE(v661) = 0;
            LODWORD(v774) = (_DWORD)v655;
            LODWORD(v655) = (unsigned int)v655 ^ 0x92F65A5;
            v669 = v666 ^ 0x699A899C;
            v782 = (int)v655;
            v670 = 0;
            v777 = v669;
            if ( (v659 & 7) != 0 )
            {
              do
              {
                if ( v670 >= 4 )
                {
                  v669 = __ROL4__(v669, 8);
                  *v664 = v669;
                }
                else
                {
                  LODWORD(v655) = __ROL4__((_DWORD)v655, 8);
                  *v664 = (_BYTE)v655;
                }
                ++v670;
                ++v664;
              }
              while ( v670 < v665 );
              LODWORD(v655) = v782;
              v669 = v777;
            }
            v671 = v665 - 4;
            if ( v665 - 4 > 0 )
            {
              v672 = v669 >> (8 * (4 - v671)) << (8 * (4 - v671));
              v777 = v672;
              goto LABEL_926;
            }
            v777 = 0;
            v672 = 0;
            if ( v671 >= 0 )
            {
LABEL_926:
              v673 = v659 >> 3;
              if ( v659 >> 3 )
              {
                LODWORD(v661) = v774;
                v674 = v664 + 7;
                v675 = v793;
                v676 = v663 + 2;
                v677 = v673;
                do
                {
                  v678 = *(v676 - 1) | (*(v676 - 2) << 8);
                  v679 = v676[2] << 8;
                  v680 = *v676;
                  v676 += 8;
                  v681 = *(v676 - 7) | ((v680 | (v678 << 8)) << 8);
                  v682 = v681 ^ (unsigned int)v655;
                  v683 = *(v676 - 3) | ((*(v676 - 4) | ((*(v676 - 5) | v679) << 8)) << 8);
                  v684 = v682 ^ v683 ^ v672 ^ 0xAC987321;
                  v685 = (__ROL4__(v684, 10) + 4991 * __ROL4__(v684 + 1419157410, 5)) ^ v682;
                  v686 = (43881 * __ROR4__(v685 + 133239679, 9) - __ROL4__(v685, 2)) ^ v684;
                  v687 = (24670 * (v686 - 4991) - (v686 >> 13)) ^ v685;
                  v688 = (2033 * __ROL4__(v687 ^ 0xAB69, 6) - __ROL4__(v687, 2)) ^ v686;
                  v689 = (133239679 - (v688 ^ 0xAB69605E)) ^ v687;
                  v690 = (43881 * (v689 ^ 0x137F)) ^ __ROR4__(v689, 6) ^ v688;
                  v691 = (__ROL4__(v690, 2) + 24670 * __ROR4__(v690 + 133239679, 15)) ^ v689;
                  v692 = (2033 * __ROR4__(v691 + 1419157410, 14) - __ROL4__(v691, 8)) ^ v690;
                  v693 = __ROR4__(v692, 10) ^ (4991 * __ROR4__(v692 ^ 0xAB69605E, 12)) ^ v691;
                  v694 = (v693 >> 10) ^ (43881 * (v693 ^ 0x7F1)) ^ v692;
                  v695 = (2033 * (__ROR4__(~v694, 5) + 24670)) ^ v693;
                  v696 = v694 ^ (v695 - 2033) ^ 0xAB69605E;
                  v697 = ((v696 >> 2) + 4991 * __ROL4__(v694 ^ (v695 - 2033) ^ 0xAB6967AF, 2)) ^ v695;
                  v698 = (__ROL4__(v697, 7) + 43881 * __ROR4__(v697 - 133239679, 6)) ^ v696;
                  v699 = (24670 * (v698 ^ 0x137F) + __ROR4__(v698, 9)) ^ v697;
                  v700 = (__ROL4__(v699, 7) + 2033 * __ROL4__(v699 ^ 0xAB69, 5)) ^ v698;
                  v701 = v699 ^ v700 ^ 0xAC987321;
                  v702 = (4991 * (__ROR4__(v701, 3) - 43881)) ^ v700;
                  v703 = (24670 * __ROR4__(v702 - 133239679, 1) - __ROR4__(v702, 6)) ^ v701;
                  v704 = (__ROL4__(v703, 14) + 2033 * __ROL4__(v703 - 1419157410, 3)) ^ v702;
                  v705 = (4991 * __ROL4__(v704 - 1419157410, 15) - __ROR4__(v704, 14)) ^ v703;
                  v706 = (v705 >> 3) ^ (43881 * (v705 ^ 0x605E)) ^ v704;
                  v777 = v675 ^ v706;
                  v675 = v683;
                  v707 = v661 ^ __ROL4__(v706, 2) ^ (24670 * __ROL4__(v706 ^ 0x7F1137F, 4));
                  v661 = v681;
                  v782 = v707 ^ v705;
                  *(v674 - 4) = v707 ^ v705;
                  v782 = __ROR4__(v782, 8);
                  *v674 = v777;
                  v674 += 8;
                  v777 = __ROR4__(v777, 8);
                  *(v674 - 13) = v782;
                  v782 = __ROR4__(v782, 8);
                  *(v674 - 9) = v777;
                  v777 = __ROR4__(v777, 8);
                  *(v674 - 14) = v782;
                  v782 = __ROR4__(v782, 8);
                  *(v674 - 10) = v777;
                  v777 = __ROR4__(v777, 8);
                  *(v674 - 15) = v782;
                  *(v674 - 11) = v777;
                  LODWORD(v655) = __ROR4__(v782, 8);
                  v672 = __ROR4__(v777, 8);
                  v782 = (int)v655;
                  v777 = v672;
                  --v677;
                }
                while ( v677 );
                LOBYTE(v661) = v775;
                v0 = 0;
                v656 = (int)m;
                v662 = (DirectUI *)v794;
                v659 = v798;
              }
              for ( n = 0LL; n < v659; ++n )
                LOBYTE(v661) = *((_BYTE *)v662 + n) ^ v661;
              if ( (unsigned __int8)v661 == *(_QWORD *)(v773 + v659) )
              {
                v709 = (int)v780;
                v655 = v662;
                v823 = v662;
                v662 = 0LL;
                v863 = v659;
              }
              else
              {
                v655 = v823;
                v709 = -1073425151;
              }
              if ( v662 )
              {
                DirectUI::HFree(v662, (void *)v661);
                v655 = v823;
              }
              if ( v709 >= 0 )
              {
                v819 = v655;
                v655 = 0LL;
                v823 = 0LL;
                v799 = v863;
                goto LABEL_941;
              }
LABEL_940:
              v656 = -1073741823;
LABEL_941:
              if ( v655 )
              {
                v710 = GetProcessHeap();
                HeapFree(v710, 0, v655);
                v823 = 0LL;
              }
LABEL_943:
              v490 = v656 | 0x10000000;
              if ( v490 < 0 )
                goto LABEL_978;
              LODWORD(dwBytes) = 0;
              v773 = (size_t)v819;
              if ( v799 >= 4 )
              {
                LODWORD(v780) = *(_DWORD *)v819;
                v712 = RtlULongLongAdd((unsigned __int64)v819, 4LL, &v773);
                if ( v712 < 0 )
                  goto LABEL_977;
                v712 = RtlUIntAdd(0, v711, &dwBytes);
                if ( v712 < 0 )
                  goto LABEL_977;
                if ( v799 - (unsigned int)dwBytes >= v714 )
                {
                  v715 = *(unsigned int *)v773;
                  v712 = RtlULongLongAdd(v773, v713, &v773);
                  if ( v712 < 0 )
                    goto LABEL_977;
                  v712 = RtlUIntAdd(dwBytes, v716, &dwBytes);
                  if ( v712 < 0 )
                    goto LABEL_977;
                  if ( v799 - (unsigned int)dwBytes >= (unsigned int)v715 )
                  {
                    v712 = RtlUIntAdd(dwBytes, v715, &dwBytes);
                    if ( v712 < 0 )
                      goto LABEL_977;
                    v718 = (const void *)v773;
                    if ( v717 + (unsigned __int64)v799 >= v715 + v773 && v799 + v717 - v715 - v773 < 8 )
                    {
                      v793 = 0;
                      v719 = 0LL;
                      v712 = 0;
                      if ( !v773 )
                        goto LABEL_966;
                      v712 = RtlULongLongAdd(v773, (unsigned int)v715, &v787);
                      if ( v712 < 0 )
                        goto LABEL_974;
                      v721 = v787;
                      if ( (unsigned __int64)v718 < v787 )
                      {
                        do
                        {
                          v712 = RtlULongLongAdd((unsigned __int64)v720, 4LL, &v787);
                          if ( v712 < 0 )
                            goto LABEL_974;
                          if ( v787 > v723 )
                            goto LABEL_969;
                          v724 = RtlUIntAdd(4u, *v722, &m);
                          v712 = v724;
                          if ( v724 >= 0 )
                            v726 = (unsigned int)m;
                          v851 = v726;
                          if ( v724 < 0 )
                            goto LABEL_974;
                          v712 = RtlULongLongAdd(v725, v726, &v794);
                          if ( v712 < 0 )
                            goto LABEL_974;
                          v720 = v794;
                          if ( (unsigned __int64)v794 > v721 )
                            goto LABEL_969;
                          ++v793;
                        }
                        while ( (unsigned __int64)v794 < v721 );
                      }
                      if ( v720 == (void *)v721 )
                      {
LABEL_966:
                        if ( (_DWORD)v715 )
                        {
                          v727 = GetProcessHeap();
                          v719 = HeapAlloc(v727, 8u, v715);
                          if ( !v719 )
                          {
                            v712 = -1073741801;
                            goto LABEL_974;
                          }
                          v712 = 0;
                        }
                        if ( v718 )
                          memcpy_0(v719, v718, v715);
                        v832 = __PAIR64__(v715, v793);
                        v833 = v719;
LABEL_974:
                        if ( v712 < 0 || (_DWORD)v780 == (_DWORD)v832 )
                          goto LABEL_977;
                        goto LABEL_976;
                      }
LABEL_969:
                      v712 = -1073741811;
LABEL_977:
                      v490 = v712 | 0x10000000;
                      goto LABEL_978;
                    }
                  }
                }
              }
LABEL_976:
              v712 = -1073741762;
              goto LABEL_977;
            }
            LODWORD(v655) = (unsigned int)v655 >> (-8 * v671) << (-8 * v671);
          }
          else
          {
            LODWORD(v774) = 0;
            v672 = 0;
            v777 = 0;
          }
          v782 = (int)v655;
          goto LABEL_926;
        }
      }
    }
LABEL_667:
    v83 = v87;
    v84 = v91;
    goto LABEL_1023;
  }
LABEL_1032:
  v766 = v818;
LABEL_1033:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v805);
  if ( v3 >= 0 )
  {
    if ( v766 == 4 )
    {
      v916 = *v854;
      goto LABEL_3;
    }
    goto LABEL_1043;
  }
  if ( v3 != -805306316 )
  {
    if ( v3 == -805306139 || v3 == -1073425151 )
    {
      v3 = -1073418201;
    }
    else if ( v3 == -805306306 )
    {
      v3 = -1073418200;
      goto LABEL_1036;
    }
    if ( v3 != -2147024774 )
      goto LABEL_1036;
LABEL_1043:
    v806 = -1073418210;
    goto LABEL_3;
  }
  v3 = -1073418222;
LABEL_1036:
  v806 = v3;
LABEL_3:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v854);
  if ( v916
    && v806 >= 0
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
