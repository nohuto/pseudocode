/*
 * XREFs of ?s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18006C5F4
 * Callers:
 *     ?s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z @ 0x18006EDB0 (-s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z.c)
 *     ?GetDefaultIsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x18054A4A0 (-GetDefaultIsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180069B0C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180069B38 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x180069B64 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18052CB50 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

char SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsOffline(void)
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
  unsigned int v14; // r10d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  unsigned int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // eax
  unsigned int v22; // r10d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // eax
  unsigned int v26; // r10d
  int v27; // eax
  size_t v28; // rdx
  unsigned int v29; // r11d
  int v30; // eax
  unsigned int v31; // r10d
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // eax
  unsigned int v35; // r10d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // eax
  unsigned int v39; // r10d
  int v40; // eax
  unsigned int v41; // ebx
  HANDLE v42; // rax
  LPVOID v43; // rax
  size_t v44; // rdx
  unsigned int v45; // r11d
  unsigned int *v46; // r9
  _DWORD *v47; // rcx
  unsigned int *v48; // r9
  int v49; // eax
  __int64 v50; // r9
  unsigned int v51; // r10d
  int v52; // r11d
  _DWORD *v53; // r9
  void *v54; // rcx
  unsigned int *v55; // r9
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  unsigned int *v61; // r9
  void *v62; // rcx
  __int64 v63; // r13
  unsigned int *v64; // r9
  int v65; // eax
  __int64 v66; // r9
  unsigned int v67; // r10d
  int v68; // r11d
  _DWORD *v69; // r9
  _QWORD *v70; // rax
  unsigned int v71; // r11d
  int v72; // ebx
  unsigned int *v73; // r9
  int v74; // eax
  __int64 v75; // r9
  unsigned int v76; // r10d
  _DWORD *v77; // r9
  __int64 v78; // r11
  void *v79; // rcx
  unsigned int *v80; // r9
  int v81; // eax
  __int64 v82; // r9
  unsigned int v83; // r10d
  int v84; // r11d
  _DWORD *v85; // r9
  _DWORD *v86; // rcx
  unsigned int *v87; // r9
  int v88; // eax
  __int64 v89; // r9
  unsigned int v90; // r10d
  int v91; // r11d
  _DWORD *v92; // r9
  _DWORD *v93; // rcx
  int v94; // eax
  __int64 v95; // rcx
  unsigned int v96; // r10d
  int v97; // eax
  unsigned int v98; // r10d
  unsigned int v99; // r9d
  int v100; // eax
  unsigned int v101; // r9d
  int v102; // eax
  unsigned int v103; // r9d
  int v104; // eax
  unsigned int v105; // r9d
  int v106; // eax
  unsigned int v107; // r9d
  unsigned int v108; // eax
  unsigned __int8 *v109; // r13
  unsigned int v110; // r15d
  int v111; // r12d
  int v112; // esi
  unsigned int v113; // eax
  unsigned int v114; // ebx
  HANDLE v115; // rax
  char *v116; // rax
  char *v117; // rbx
  __int64 v118; // rdx
  SIZE_T v119; // rcx
  _QWORD *v120; // r14
  unsigned __int64 v121; // rsi
  _BYTE *v122; // rax
  char *v123; // r12
  unsigned __int8 v124; // dl
  unsigned __int64 i; // rcx
  int v126; // ebx
  unsigned __int8 *v127; // r10
  _BYTE *v128; // r11
  unsigned int v129; // r8d
  int v130; // r13d
  int v131; // r9d
  unsigned __int64 v132; // r15
  int v133; // r14d
  _BYTE *v134; // r12
  unsigned __int8 *v135; // rsi
  int v136; // r11d
  int v137; // r10d
  int v138; // eax
  int v139; // r11d
  int v140; // r10d
  int v141; // ebx
  unsigned int v142; // r9d
  int v143; // ebx
  int v144; // r9d
  int v145; // ebx
  unsigned int v146; // r9d
  int v147; // ebx
  int v148; // r9d
  int v149; // ebx
  int v150; // r9d
  int v151; // ebx
  int v152; // r9d
  unsigned int v153; // ebx
  unsigned int v154; // r9d
  int v155; // ebx
  int v156; // r9d
  int v157; // ebx
  int v158; // r9d
  int v159; // ebx
  int v160; // r9d
  int v161; // ebx
  int v162; // r9d
  unsigned int v163; // ebx
  int v164; // r9d
  unsigned int v165; // esi
  HANDLE v166; // rax
  _DWORD *v167; // rax
  _DWORD *v168; // rbx
  HANDLE v169; // rax
  void *v170; // rax
  HANDLE v171; // rax
  _OWORD *v172; // rax
  HANDLE v173; // rax
  _QWORD *v174; // rax
  int v175; // esi
  void *v176; // rbx
  HANDLE v177; // rax
  const void **v178; // r14
  int v179; // esi
  unsigned int v180; // eax
  unsigned int v181; // ebx
  HANDLE v182; // rax
  _DWORD *v183; // rax
  void *v184; // rbx
  SIZE_T v185; // rcx
  SIZE_T v186; // rcx
  unsigned int v187; // ebx
  int v188; // eax
  unsigned int v189; // ecx
  unsigned int v190; // eax
  int v191; // eax
  unsigned int v192; // r9d
  unsigned int *v193; // rcx
  unsigned int v194; // r14d
  int v195; // r10d
  int v196; // r10d
  SIZE_T v197; // rax
  unsigned int *v198; // rcx
  unsigned int v199; // r14d
  unsigned int v200; // r9d
  int v201; // r10d
  unsigned int v202; // r10d
  SIZE_T v203; // rax
  unsigned int v204; // r11d
  unsigned int v205; // eax
  unsigned int v206; // ebx
  int v207; // esi
  HANDLE v208; // rax
  unsigned int *v209; // rax
  unsigned int *v210; // rbx
  FARPROC ProcAddress; // rax
  int v212; // eax
  unsigned int v213; // edx
  _QWORD *v214; // r14
  __int64 v215; // r13
  unsigned int *v216; // rcx
  unsigned int *v217; // r8
  SIZE_T v218; // r12
  unsigned int *v219; // r9
  unsigned int v220; // r8d
  unsigned int *v221; // rcx
  unsigned int v222; // r9d
  SIZE_T v223; // r15
  unsigned int v224; // ecx
  HANDLE v225; // rax
  _QWORD *v226; // rbx
  int v227; // esi
  HANDLE v228; // rax
  void *v229; // rax
  const void *v230; // r13
  HANDLE v231; // rax
  void *v232; // rax
  void *v233; // r12
  HANDLE v234; // rax
  void *v235; // rax
  int v236; // ebx
  int v237; // esi
  unsigned __int8 *v238; // r14
  unsigned __int64 v239; // r15
  DirectUI *v240; // rax
  void *v241; // rdx
  DirectUI *v242; // r12
  unsigned __int8 *v243; // r9
  DirectUI *v244; // r10
  unsigned int v245; // r14d
  int v246; // r8d
  unsigned __int64 v247; // r13
  _BYTE *v248; // r15
  int v249; // r12d
  unsigned __int8 *v250; // rdi
  int v251; // r11d
  int v252; // r10d
  int v253; // eax
  int v254; // r11d
  int v255; // ebx
  unsigned int v256; // r10d
  unsigned int v257; // r14d
  int v258; // ebx
  unsigned int v259; // r14d
  int v260; // ebx
  int v261; // r14d
  unsigned int v262; // ebx
  int v263; // r14d
  int v264; // ebx
  int v265; // r14d
  unsigned int v266; // ebx
  int v267; // r14d
  int v268; // ebx
  unsigned int v269; // r9d
  int v270; // ebx
  int v271; // r9d
  int v272; // ebx
  int v273; // r9d
  unsigned int v274; // r8d
  int v275; // r9d
  int v276; // r8d
  int v277; // r9d
  unsigned int v278; // r8d
  int v279; // r9d
  int v280; // ecx
  unsigned __int64 j; // rax
  DirectUI *v282; // rbx
  int v283; // r14d
  __int64 v284; // rdx
  int v285; // esi
  __int64 v286; // rdx
  unsigned int v287; // r10d
  SIZE_T v288; // r15
  __int64 v289; // rdx
  __int64 v290; // r9
  void *v291; // rbx
  void *v292; // r12
  unsigned int v293; // r13d
  SIZE_T v294; // r9
  SIZE_T v295; // r11
  unsigned int *v296; // r9
  SIZE_T v297; // r11
  int v298; // eax
  __int64 v299; // r9
  unsigned int v300; // r10d
  HANDLE v301; // rax
  void *v302; // rbx
  HANDLE v303; // rax
  _QWORD *v304; // r14
  void *v305; // rbx
  HANDLE v306; // rax
  void *v307; // rbx
  HANDLE v308; // rax
  void *v309; // rbx
  HANDLE v310; // rax
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  void *v314; // rbx
  HANDLE v315; // rax
  _QWORD *v316; // r14
  void *v317; // rbx
  HANDLE v318; // rax
  void *v319; // rbx
  HANDLE v320; // rax
  void *v321; // rbx
  HANDLE v322; // rax
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  int v326; // r9d
  int *v327; // rax
  SIZE_T v328; // rcx
  unsigned int v329; // r10d
  int v330; // r9d
  int v331; // r9d
  _QWORD *v332; // rax
  SIZE_T v333; // rcx
  unsigned int v334; // r10d
  int v335; // r9d
  int v336; // r9d
  _DWORD *v337; // rax
  SIZE_T v338; // rcx
  unsigned int v339; // r10d
  int v340; // r9d
  int v341; // r10d
  SIZE_T v342; // r11
  unsigned int *v343; // rcx
  unsigned int v344; // ebx
  int v345; // r9d
  int v346; // r9d
  unsigned int *v347; // rax
  unsigned int v348; // ebx
  unsigned int *v349; // rcx
  unsigned int v350; // r14d
  unsigned int v351; // r10d
  const void *v352; // r11
  int v353; // r9d
  int v354; // r9d
  _DWORD *v355; // rax
  int v356; // ecx
  void *v357; // rbx
  HANDLE v358; // rax
  void *v359; // rbx
  HANDLE v360; // rax
  HANDLE v361; // rax
  HANDLE v362; // rax
  int v363; // ebx
  bool IsNull; // al
  int *v365; // rcx
  int v366; // ebx
  int v368; // eax
  int v369; // eax
  int v370; // eax
  int v371; // eax
  __int64 v372; // rdx
  int v373; // eax
  __int64 v374; // rdx
  int v375; // eax
  __int64 v376; // rdx
  HANDLE v377; // rax
  int v378; // r15d
  int v379; // ebx
  char v380; // r8
  int v381; // eax
  unsigned int v382; // ebx
  int v383; // eax
  int v384; // eax
  void *v385; // r15
  HANDLE v386; // rax
  void *v387; // r15
  HANDLE v388; // rax
  void *v389; // r15
  HANDLE v390; // rax
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  void *v396; // rbx
  HANDLE v397; // rax
  HANDLE v398; // rax
  HANDLE v399; // rax
  signed int LastError; // eax
  void *v401; // r15
  HANDLE v402; // rax
  void *v403; // r15
  HANDLE v404; // rax
  void *v405; // r15
  HANDLE v406; // rax
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  HANDLE v414; // rax
  int v415; // r13d
  char v416; // r11
  int v417; // eax
  unsigned int v418; // r14d
  int v419; // eax
  int v420; // eax
  HANDLE v421; // rax
  void *v422; // r15
  void *v423; // r14
  HANDLE v424; // rax
  void *v425; // rax
  void *v426; // r12
  size_t v427; // r14
  HANDLE v428; // rax
  void *v429; // rax
  void *v430; // r13
  unsigned int v431; // r15d
  unsigned int v432; // r11d
  int v433; // eax
  unsigned int v434; // r11d
  int v435; // r9d
  int v436; // eax
  unsigned int v437; // r11d
  int v438; // r9d
  int v439; // eax
  int v440; // r9d
  unsigned int v441; // ebx
  HANDLE v442; // rax
  LPVOID v443; // rax
  __int64 v444; // r11
  int v445; // eax
  _DWORD *v446; // r9
  _DWORD *v447; // rdx
  unsigned int *v448; // r9
  __int64 v449; // r9
  int v450; // r10d
  int v451; // ebx
  _DWORD *v452; // r9
  void *v453; // rcx
  __int64 v454; // r11
  unsigned int *v455; // r9
  __int64 v456; // r9
  int v457; // r10d
  int v458; // ebx
  unsigned int *v459; // r9
  void *v460; // rcx
  unsigned int *v461; // r9
  __int64 v462; // r9
  int v463; // r10d
  int v464; // eax
  _DWORD *v465; // r9
  _QWORD *v466; // rcx
  __int64 v467; // rcx
  unsigned int v468; // r9d
  unsigned __int8 *v469; // rbx
  unsigned int v470; // r12d
  unsigned int v471; // r13d
  int v472; // r14d
  unsigned int v473; // eax
  unsigned int v474; // ebx
  HANDLE v475; // rax
  char *v476; // rax
  char *v477; // rbx
  __int64 v478; // rdx
  SIZE_T v479; // rcx
  HANDLE v480; // rax
  int v481; // r14d
  _QWORD *v482; // r15
  int v483; // r14d
  SIZE_T v484; // r14
  _BYTE *v485; // rax
  char *v486; // r13
  unsigned __int8 v487; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v489; // r11
  int v490; // ebx
  _BYTE *v491; // r10
  unsigned int v492; // r8d
  int v493; // r9d
  int v494; // r12d
  int v495; // ebx
  char v496; // r8
  int v497; // eax
  int v498; // ecx
  unsigned int v499; // ebx
  int v500; // eax
  int v501; // eax
  SIZE_T v502; // r12
  int v503; // r15d
  _BYTE *v504; // r14
  int v505; // r13d
  unsigned __int8 *v506; // rdi
  int v507; // r11d
  int v508; // r10d
  int v509; // eax
  int v510; // r11d
  int v511; // r10d
  int v512; // ebx
  unsigned int v513; // r9d
  int v514; // ebx
  int v515; // r9d
  int v516; // ebx
  unsigned int v517; // r9d
  int v518; // ebx
  int v519; // r9d
  int v520; // ebx
  int v521; // r9d
  int v522; // ebx
  int v523; // r9d
  unsigned int v524; // ebx
  unsigned int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  int v532; // ebx
  int v533; // r9d
  unsigned int v534; // ebx
  int v535; // r9d
  unsigned int v536; // r14d
  HANDLE v537; // rax
  _DWORD *v538; // rax
  _DWORD *v539; // rbx
  HANDLE v540; // rax
  void *v541; // rax
  HANDLE v542; // rax
  _OWORD *v543; // rax
  HANDLE v544; // rax
  _QWORD *v545; // rax
  void *v546; // r12
  HANDLE v547; // rax
  void *v548; // r12
  HANDLE v549; // rax
  void *v550; // r12
  HANDLE v551; // rax
  HANDLE v552; // rax
  void *v553; // rbx
  HANDLE v554; // rax
  void *v555; // rbx
  HANDLE v556; // rax
  void *v557; // rbx
  HANDLE v558; // rax
  void *v559; // rbx
  HANDLE v560; // rax
  HANDLE v561; // rax
  const void **v562; // r15
  int v563; // r14d
  unsigned int v564; // eax
  unsigned int v565; // ebx
  HANDLE v566; // rax
  _DWORD *v567; // rax
  void *v568; // rbx
  SIZE_T v569; // rcx
  SIZE_T v570; // rcx
  HANDLE v571; // rax
  unsigned int v572; // ebx
  int v573; // eax
  unsigned int v574; // ecx
  unsigned int v575; // eax
  int v576; // eax
  unsigned int v577; // r9d
  unsigned int *v578; // rcx
  unsigned int v579; // r15d
  int v580; // r10d
  int v581; // r10d
  SIZE_T v582; // rax
  unsigned int *v583; // rcx
  unsigned int v584; // r15d
  unsigned int v585; // r9d
  int v586; // r10d
  unsigned int v587; // r10d
  SIZE_T v588; // rax
  unsigned int v589; // r11d
  unsigned int v590; // eax
  unsigned int v591; // ebx
  int v592; // r14d
  HANDLE v593; // rax
  unsigned int *v594; // rax
  unsigned int *v595; // rbx
  FARPROC v596; // rax
  int v597; // eax
  unsigned int v598; // edx
  signed int v599; // eax
  _QWORD *v600; // r15
  SIZE_T v601; // r13
  unsigned int *v602; // rcx
  _DWORD *v603; // r10
  SIZE_T v604; // rcx
  _DWORD *v605; // r8
  unsigned int v606; // r10d
  unsigned int *v607; // r11
  unsigned int v608; // r9d
  SIZE_T v609; // r12
  unsigned int v610; // r8d
  HANDLE v611; // rax
  _QWORD *v612; // rbx
  int v613; // r14d
  HANDLE v614; // rax
  void *v615; // rax
  const void *v616; // r13
  HANDLE v617; // rax
  void *v618; // rax
  const void *v619; // r13
  HANDLE v620; // rax
  void *v621; // rax
  void *v622; // r12
  HANDLE v623; // rax
  void *v624; // r12
  HANDLE v625; // rax
  void *v626; // r12
  HANDLE v627; // rax
  HANDLE v628; // rax
  void *v629; // rbx
  HANDLE v630; // rax
  void *v631; // rbx
  HANDLE v632; // rax
  void *v633; // rbx
  HANDLE v634; // rax
  HANDLE v635; // rax
  size_t v636; // rbx
  int v637; // r14d
  SIZE_T v638; // r15
  __int64 v639; // r12
  SIZE_T v640; // r12
  DirectUI *v641; // rax
  unsigned __int64 v642; // rdx
  DirectUI *v643; // r13
  unsigned __int8 *v644; // r10
  DirectUI *v645; // r9
  int v646; // r8d
  int v647; // r15d
  int v648; // r11d
  int v649; // eax
  unsigned int v650; // r15d
  int v651; // eax
  int v652; // eax
  int v653; // r15d
  SIZE_T v654; // rax
  _BYTE *v655; // r12
  int v656; // r14d
  unsigned __int8 *v657; // rdi
  SIZE_T v658; // r13
  int v659; // r11d
  int v660; // r10d
  int v661; // eax
  unsigned int v662; // r11d
  int v663; // ebx
  int v664; // r10d
  unsigned int v665; // r15d
  int v666; // ebx
  unsigned int v667; // r15d
  int v668; // ebx
  int v669; // r15d
  unsigned int v670; // ebx
  int v671; // r15d
  int v672; // ebx
  int v673; // r15d
  unsigned int v674; // ebx
  int v675; // r15d
  int v676; // ebx
  unsigned int v677; // r9d
  int v678; // ebx
  int v679; // r9d
  int v680; // ebx
  int v681; // r9d
  unsigned int v682; // r8d
  int v683; // r9d
  int v684; // r8d
  int v685; // r9d
  unsigned int v686; // r8d
  int v687; // r9d
  unsigned int v688; // ecx
  SIZE_T m; // rax
  int v690; // r15d
  HANDLE v691; // rax
  __int64 v692; // rdx
  int v693; // r14d
  __int64 v694; // rdx
  unsigned int v695; // r10d
  SIZE_T v696; // r12
  __int64 v697; // rdx
  __int64 v698; // r9
  const void *v699; // rbx
  void *v700; // r13
  SIZE_T v701; // r9
  SIZE_T v702; // r11
  unsigned int *v703; // r9
  SIZE_T v704; // r11
  int v705; // eax
  __int64 v706; // r9
  unsigned int v707; // r10d
  HANDLE v708; // rax
  void *v709; // r15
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
  void *v721; // rbx
  HANDLE v722; // rax
  _QWORD *v723; // r15
  void *v724; // rbx
  HANDLE v725; // rax
  void *v726; // rbx
  HANDLE v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  HANDLE v730; // rax
  void *v731; // rbx
  HANDLE v732; // rax
  unsigned int *v733; // rbx
  unsigned int v734; // r9d
  int v735; // r10d
  __int64 v736; // r11
  int *v737; // rax
  int v738; // r9d
  int v739; // r9d
  _QWORD *v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  HANDLE v745; // rax
  HANDLE v746; // rax
  void *v747; // [rsp+30h] [rbp-D0h]
  void *v748; // [rsp+30h] [rbp-D0h]
  void *v749; // [rsp+38h] [rbp-C8h]
  void *v750; // [rsp+38h] [rbp-C8h]
  unsigned int v751; // [rsp+40h] [rbp-C0h]
  _DWORD v752[3]; // [rsp+44h] [rbp-BCh] BYREF
  void *v753; // [rsp+50h] [rbp-B0h] BYREF
  int v754; // [rsp+58h] [rbp-A8h]
  int v755; // [rsp+5Ch] [rbp-A4h]
  int v756; // [rsp+60h] [rbp-A0h]
  LPVOID v757; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v758; // [rsp+70h] [rbp-90h]
  unsigned int v759; // [rsp+74h] [rbp-8Ch]
  __int128 v760; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v761; // [rsp+88h] [rbp-78h]
  LPVOID v762; // [rsp+90h] [rbp-70h] BYREF
  void *v763; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v764; // [rsp+A0h] [rbp-60h]
  unsigned int v765; // [rsp+A4h] [rbp-5Ch]
  SIZE_T v766; // [rsp+A8h] [rbp-58h] BYREF
  void *v767; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v768; // [rsp+B8h] [rbp-48h]
  SIZE_T v769; // [rsp+C0h] [rbp-40h] BYREF
  SIZE_T v770; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v771; // [rsp+D0h] [rbp-30h]
  unsigned int v772; // [rsp+D4h] [rbp-2Ch] BYREF
  unsigned int v773; // [rsp+D8h] [rbp-28h] BYREF
  int v774; // [rsp+DCh] [rbp-24h]
  SIZE_T v775; // [rsp+E0h] [rbp-20h]
  unsigned int v776; // [rsp+E8h] [rbp-18h]
  int v777; // [rsp+ECh] [rbp-14h]
  unsigned int v778; // [rsp+F0h] [rbp-10h]
  __int128 v779; // [rsp+F8h] [rbp-8h]
  LPVOID v780; // [rsp+108h] [rbp+8h] BYREF
  size_t pcchLength; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v782; // [rsp+118h] [rbp+18h] BYREF
  int v783; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v784; // [rsp+120h] [rbp+20h]
  unsigned int v785; // [rsp+124h] [rbp+24h]
  unsigned int v786; // [rsp+128h] [rbp+28h]
  LPVOID v787; // [rsp+130h] [rbp+30h]
  unsigned int v788; // [rsp+138h] [rbp+38h]
  int v789; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v790; // [rsp+140h] [rbp+40h]
  int v791; // [rsp+144h] [rbp+44h]
  unsigned int v792; // [rsp+148h] [rbp+48h]
  unsigned int v793; // [rsp+14Ch] [rbp+4Ch] BYREF
  unsigned int v794; // [rsp+150h] [rbp+50h]
  DirectUI *v795; // [rsp+158h] [rbp+58h]
  DirectUI *v796; // [rsp+160h] [rbp+60h]
  __int128 v797; // [rsp+168h] [rbp+68h]
  int v798; // [rsp+178h] [rbp+78h]
  int v799; // [rsp+180h] [rbp+80h] BYREF
  int v800; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v801; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v802; // [rsp+194h] [rbp+94h]
  unsigned int v803; // [rsp+198h] [rbp+98h]
  int v804; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v805; // [rsp+1A8h] [rbp+A8h]
  int v806; // [rsp+1ACh] [rbp+ACh]
  int v807; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v808; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v809; // [rsp+1BCh] [rbp+BCh]
  unsigned int v810; // [rsp+1C0h] [rbp+C0h]
  LPVOID v811; // [rsp+1C8h] [rbp+C8h]
  LPVOID v812; // [rsp+1D0h] [rbp+D0h]
  unsigned int v813; // [rsp+1D8h] [rbp+D8h]
  unsigned int v814; // [rsp+1DCh] [rbp+DCh]
  int v815; // [rsp+1E0h] [rbp+E0h]
  int v816; // [rsp+1E4h] [rbp+E4h]
  int v817; // [rsp+1E8h] [rbp+E8h]
  unsigned int v818; // [rsp+1ECh] [rbp+ECh]
  int v819; // [rsp+1F0h] [rbp+F0h]
  unsigned int v820; // [rsp+1F4h] [rbp+F4h]
  unsigned int v821; // [rsp+1F8h] [rbp+F8h]
  int v822; // [rsp+1FCh] [rbp+FCh]
  int v823; // [rsp+200h] [rbp+100h]
  LPVOID lpMem; // [rsp+208h] [rbp+108h]
  int v825; // [rsp+210h] [rbp+110h]
  int v826; // [rsp+214h] [rbp+114h]
  LPVOID v827; // [rsp+218h] [rbp+118h]
  int v828; // [rsp+220h] [rbp+120h]
  void *v829; // [rsp+228h] [rbp+128h] BYREF
  int v830; // [rsp+230h] [rbp+130h]
  int v831; // [rsp+234h] [rbp+134h]
  int v832; // [rsp+238h] [rbp+138h]
  int v833; // [rsp+23Ch] [rbp+13Ch]
  int v834; // [rsp+240h] [rbp+140h]
  int v835; // [rsp+244h] [rbp+144h]
  int v836; // [rsp+248h] [rbp+148h]
  unsigned __int64 v837; // [rsp+250h] [rbp+150h]
  unsigned __int64 v838; // [rsp+258h] [rbp+158h]
  size_t v839; // [rsp+260h] [rbp+160h]
  size_t v840; // [rsp+268h] [rbp+168h]
  unsigned __int64 v841; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int64 v842; // [rsp+278h] [rbp+178h]
  SIZE_T v843; // [rsp+280h] [rbp+180h]
  void *v844; // [rsp+288h] [rbp+188h]
  size_t Size; // [rsp+290h] [rbp+190h]
  size_t v846; // [rsp+298h] [rbp+198h]
  unsigned __int64 v847; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned __int64 v848; // [rsp+2A8h] [rbp+1A8h]
  SIZE_T v849; // [rsp+2B0h] [rbp+1B0h]
  __int64 *v850; // [rsp+2B8h] [rbp+1B8h]
  __int64 v851; // [rsp+2C0h] [rbp+1C0h]
  _OWORD *v852; // [rsp+2C8h] [rbp+1C8h]
  __int64 v853; // [rsp+2D0h] [rbp+1D0h]
  SIZE_T v854; // [rsp+2D8h] [rbp+1D8h]
  SIZE_T v855; // [rsp+2E0h] [rbp+1E0h]
  HMODULE phModule; // [rsp+2E8h] [rbp+1E8h] BYREF
  int v857; // [rsp+2F0h] [rbp+1F0h]
  int *v858; // [rsp+2F8h] [rbp+1F8h]
  _QWORD *v859; // [rsp+300h] [rbp+200h]
  _DWORD *v860; // [rsp+308h] [rbp+208h]
  SIZE_T v861; // [rsp+310h] [rbp+210h]
  unsigned int *v862; // [rsp+318h] [rbp+218h]
  _DWORD *v863; // [rsp+320h] [rbp+220h]
  __int64 v864; // [rsp+328h] [rbp+228h]
  void *v865; // [rsp+330h] [rbp+230h]
  void *v866; // [rsp+338h] [rbp+238h]
  unsigned __int64 v867; // [rsp+340h] [rbp+240h]
  SIZE_T v868; // [rsp+348h] [rbp+248h]
  __int64 *v869; // [rsp+350h] [rbp+250h]
  __int64 v870; // [rsp+358h] [rbp+258h]
  _OWORD *v871; // [rsp+360h] [rbp+260h]
  __int64 v872; // [rsp+368h] [rbp+268h]
  SIZE_T v873; // [rsp+370h] [rbp+270h]
  SIZE_T v874; // [rsp+378h] [rbp+278h]
  HMODULE hModule; // [rsp+380h] [rbp+280h] BYREF
  void *Src; // [rsp+388h] [rbp+288h]
  void *v877; // [rsp+390h] [rbp+290h]
  int v878; // [rsp+398h] [rbp+298h]
  unsigned int v879; // [rsp+39Ch] [rbp+29Ch]
  _QWORD v880[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  unsigned int v881; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v882; // [rsp+3B4h] [rbp+2B4h]
  int v883; // [rsp+3B8h] [rbp+2B8h]
  _QWORD v884[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  int v885; // [rsp+3D0h] [rbp+2D0h]
  unsigned int v886; // [rsp+3D4h] [rbp+2D4h]
  int v887; // [rsp+3D8h] [rbp+2D8h]
  _QWORD *v888; // [rsp+3E0h] [rbp+2E0h]
  int *v889; // [rsp+3E8h] [rbp+2E8h]
  __int64 v890; // [rsp+3F0h] [rbp+2F0h]
  SIZE_T dwBytes; // [rsp+450h] [rbp+350h] BYREF
  int v892; // [rsp+458h] [rbp+358h]
  int v893; // [rsp+460h] [rbp+360h]
  int v894; // [rsp+468h] [rbp+368h]

  v0 = 0;
  v829 = 0LL;
  v816 = 0;
  v806 = 0;
  v780 = 0LL;
  v789 = 0;
  v805 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v780, (__int64)v1);
  v844 = v780;
  if ( !v780 )
  {
    v6 = -2147024882;
    goto LABEL_1022;
  }
  memset(v752, 0, sizeof(v752));
  v2 = 0LL;
  v779 = 0uLL;
  v3 = 0LL;
  Src = &unk_1806BB0A0;
  v798 = 0;
  v777 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v774 = -1;
  v6 = -1073741801;
  v7 = v5;
  if ( v5 )
  {
    memcpy_0(v5, Src, Size);
    v8 = (unsigned int)Size;
    v2 = v7;
    v747 = v7;
    v846 = 8LL;
    v877 = &unk_1806BB090;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( v10 )
    {
      memcpy_0(v10, v877, v846);
      v12 = v846;
      v749 = v11;
      v838 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v13 = RtlUIntAdd(4LL, 4LL, &v753);
      v14 = v768;
      v6 = v13;
      if ( v13 >= 0 )
        v14 = (unsigned int)v753;
      v768 = v14;
      if ( v13 < 0 )
        goto LABEL_471;
      v15 = RtlUIntAdd(0LL, v14, &dwBytes);
      v6 = v15 | 0x10000000;
      if ( v15 < 0 )
        goto LABEL_471;
      v17 = RtlUIntAdd(v16, (unsigned int)v8, &v753);
      v6 = v17;
      if ( v17 >= 0 )
        v18 = (unsigned int)v753;
      v768 = v18;
      if ( v17 < 0 )
        goto LABEL_471;
      v19 = RtlUIntAdd((unsigned int)dwBytes, v18, &dwBytes);
      v6 = v19 | 0x10000000;
      if ( v19 < 0 )
        goto LABEL_471;
      v21 = RtlUIntAdd(v20, v12, &v753);
      v6 = v21;
      if ( v21 >= 0 )
        v22 = (unsigned int)v753;
      v768 = v22;
      if ( v21 < 0 )
        goto LABEL_471;
      v23 = RtlUIntAdd((unsigned int)dwBytes, v22, &dwBytes);
      v6 = v23 | 0x10000000;
      if ( v23 < 0 )
        goto LABEL_471;
      v25 = RtlUIntAdd(v24, 8LL, &v753);
      v6 = v25;
      if ( v25 >= 0 )
        v26 = (unsigned int)v753;
      v768 = v26;
      if ( v25 < 0 )
        goto LABEL_471;
      v27 = RtlUIntAdd((unsigned int)dwBytes, v26, &dwBytes);
      v6 = v27 | 0x10000000;
      if ( v27 < 0 )
        goto LABEL_471;
      if ( StringCchLengthW(L"Security-SPP-GenuineLocalStatus", v28, &pcchLength) < 0 )
      {
        v6 = -1073741762;
        goto LABEL_471;
      }
      v30 = RtlUIntAdd(v29, (unsigned int)(2 * (pcchLength + 1)), &v753);
      v6 = v30;
      if ( v30 >= 0 )
        v31 = (unsigned int)v753;
      v768 = v31;
      if ( v30 < 0 )
        goto LABEL_471;
      v32 = RtlUIntAdd((unsigned int)dwBytes, v31, &dwBytes);
      v6 = v32 | 0x10000000;
      if ( v32 < 0 )
        goto LABEL_471;
      v34 = RtlUIntAdd(v33, v33, &v753);
      v6 = v34;
      if ( v34 >= 0 )
        v35 = (unsigned int)v753;
      v768 = v35;
      if ( v34 < 0 )
        goto LABEL_471;
      v36 = RtlUIntAdd((unsigned int)dwBytes, v35, &dwBytes);
      v6 = v36 | 0x10000000;
      if ( v36 < 0 )
        goto LABEL_471;
      v38 = RtlUIntAdd(v37, v37, &v753);
      v6 = v38;
      if ( v38 >= 0 )
        v39 = (unsigned int)v753;
      v768 = v39;
      if ( v38 < 0 )
        goto LABEL_471;
      v40 = RtlUIntAdd((unsigned int)dwBytes, v39, &dwBytes);
      v6 = v40 | 0x10000000;
      if ( v40 < 0 )
        goto LABEL_471;
      v752[0] = dwBytes;
      v41 = dwBytes;
      v42 = GetProcessHeap();
      v43 = HeapAlloc(v42, 8u, v41);
      if ( !v43 )
      {
        v6 = -1073741801;
        goto LABEL_471;
      }
      *(_QWORD *)&v752[1] = v43;
      v751 = 0;
      v807 = 0;
      v45 = 4;
      if ( &v807 )
      {
        v6 = RtlULongLongAdd(v43, 4LL, &v767);
        if ( v6 >= 0 )
        {
          if ( v46 + 2 > (unsigned int *)((char *)v46 + v752[0]) )
            goto LABEL_470;
          v47 = v767;
          *v46 = v45;
          *v47 = v807;
          v751 = 1;
        }
      }
      else
      {
        v6 = -1073741811;
      }
      if ( v6 < 0 )
        goto LABEL_471;
      if ( !(_DWORD)v8 )
      {
        v6 = -1073741811;
        goto LABEL_50;
      }
      if ( !*(_QWORD *)&v752[1] )
      {
        v368 = RtlUIntAdd(v45, (unsigned int)v8, &dwBytes);
        v44 = v790;
        v6 = v368;
        if ( v368 >= 0 )
          v44 = (unsigned int)dwBytes;
        v790 = v44;
        if ( v368 >= 0 )
        {
          v6 = RtlUIntAdd(v752[0], v44, v752);
          if ( v6 >= 0 )
          {
            ++v751;
            goto LABEL_51;
          }
        }
        goto LABEL_50;
      }
      v48 = *(unsigned int **)&v752[1];
      v757 = *(LPVOID *)&v752[1];
      if ( v751 )
      {
        while ( 1 )
        {
          v49 = RtlUIntAdd(4LL, *v48, &dwBytes);
          v6 = v49;
          if ( v49 >= 0 )
            v51 = dwBytes;
          v790 = v51;
          if ( v49 < 0 )
            break;
          v6 = RtlULongLongAdd(v50, v51, &v757);
          if ( v6 < 0 )
            break;
          v48 = (unsigned int *)v757;
          if ( v52 + 1 >= v751 )
            goto LABEL_47;
        }
LABEL_50:
        if ( v6 >= 0 )
        {
LABEL_51:
          if ( !v12 )
          {
            v6 = -1073741811;
            goto LABEL_62;
          }
          if ( !*(_QWORD *)&v752[1] )
          {
            v63 = 4LL;
            v369 = RtlUIntAdd(4LL, v12, &dwBytes);
            v44 = v788;
            v6 = v369;
            if ( v369 >= 0 )
              v44 = (unsigned int)dwBytes;
            v788 = v44;
            if ( v369 >= 0 )
            {
              v6 = RtlUIntAdd(v752[0], v44, v752);
              if ( v6 >= 0 )
              {
                ++v751;
                goto LABEL_64;
              }
            }
LABEL_63:
            if ( v6 < 0 )
              goto LABEL_457;
LABEL_64:
            v847 = v838;
            if ( &v847 )
            {
              if ( *(_QWORD *)&v752[1] )
              {
                v64 = *(unsigned int **)&v752[1];
                v757 = *(LPVOID *)&v752[1];
                if ( v751 )
                {
                  while ( 1 )
                  {
                    v65 = RtlUIntAdd((unsigned int)v63, *v64, &dwBytes);
                    v6 = v65;
                    if ( v65 >= 0 )
                      v67 = dwBytes;
                    v786 = v67;
                    if ( v65 < 0 )
                      break;
                    v6 = RtlULongLongAdd(v66, v67, &v757);
                    if ( v6 < 0 )
                      break;
                    v64 = (unsigned int *)v757;
                    if ( v68 + 1 >= v751 )
                      goto LABEL_72;
                  }
                }
                else
                {
LABEL_72:
                  v6 = RtlULongLongAdd(v64, v63, &v767);
                  if ( v6 >= 0 )
                  {
                    if ( (unsigned __int64)(v69 + 3) > *(_QWORD *)&v752[1] + (unsigned __int64)v752[0] )
                    {
                      v6 = -1073741789;
                      goto LABEL_457;
                    }
                    v70 = v767;
                    *v69 = 8;
                    *v70 = v847;
                    ++v751;
                  }
                }
              }
              else
              {
                v370 = RtlUIntAdd((unsigned int)v63, 8LL, &dwBytes);
                v44 = v786;
                v6 = v370;
                if ( v370 >= 0 )
                  v44 = (unsigned int)dwBytes;
                v786 = v44;
                if ( v370 >= 0 )
                {
                  v6 = RtlUIntAdd(v752[0], v44, v752);
                  if ( v6 >= 0 )
                  {
                    ++v751;
                    goto LABEL_76;
                  }
                }
              }
            }
            else
            {
              v6 = -1073741811;
            }
            if ( v6 < 0 )
              goto LABEL_457;
LABEL_76:
            if ( StringCchLengthW(L"Security-SPP-GenuineLocalStatus", v44, &dwBytes) < 0 )
            {
              v6 = -1073741762;
              goto LABEL_457;
            }
            v6 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
            if ( v6 < 0 )
            {
LABEL_90:
              if ( v6 < 0 )
                goto LABEL_457;
              v800 = v789;
              if ( &v800 )
              {
                if ( *(_QWORD *)&v752[1] )
                {
                  v80 = *(unsigned int **)&v752[1];
                  v757 = *(LPVOID *)&v752[1];
                  if ( v751 )
                  {
                    while ( 1 )
                    {
                      v81 = RtlUIntAdd((unsigned int)v63, *v80, &dwBytes);
                      v6 = v81;
                      if ( v81 >= 0 )
                        v83 = dwBytes;
                      v794 = v83;
                      if ( v81 < 0 )
                        break;
                      v6 = RtlULongLongAdd(v82, v83, &v757);
                      if ( v6 < 0 )
                        break;
                      v80 = (unsigned int *)v757;
                      if ( v84 + 1 >= v751 )
                        goto LABEL_99;
                    }
                  }
                  else
                  {
LABEL_99:
                    v6 = RtlULongLongAdd(v80, v63, &v767);
                    if ( v6 >= 0 )
                    {
                      if ( (unsigned __int64)(v85 + 2) > *(_QWORD *)&v752[1] + (unsigned __int64)v752[0] )
                        goto LABEL_463;
                      v86 = v767;
                      *v85 = v63;
                      *v86 = v800;
                      ++v751;
                    }
                  }
                }
                else
                {
                  v373 = RtlUIntAdd((unsigned int)v63, (unsigned int)v63, &dwBytes);
                  v374 = v794;
                  v6 = v373;
                  if ( v373 >= 0 )
                    v374 = (unsigned int)dwBytes;
                  v794 = v374;
                  if ( v373 >= 0 )
                  {
                    v6 = RtlUIntAdd(v752[0], v374, v752);
                    if ( v6 >= 0 )
                    {
                      ++v751;
LABEL_103:
                      v804 = v63;
                      if ( !&v804 )
                      {
                        v6 = -1073741811;
                        goto LABEL_114;
                      }
                      if ( !*(_QWORD *)&v752[1] )
                      {
                        v375 = RtlUIntAdd((unsigned int)v63, (unsigned int)v63, &dwBytes);
                        v376 = v784;
                        v6 = v375;
                        if ( v375 >= 0 )
                          v376 = (unsigned int)dwBytes;
                        v784 = v376;
                        if ( v375 >= 0 )
                        {
                          v6 = RtlUIntAdd(v752[0], v376, v752);
                          if ( v6 >= 0 )
                          {
                            ++v751;
LABEL_115:
                            v94 = RtlUIntAdd((unsigned int)v63, (unsigned int)v63, &dwBytes);
                            v96 = v771;
                            v6 = v94;
                            if ( v94 >= 0 )
                              v96 = dwBytes;
                            v771 = v96;
                            if ( v94 < 0 )
                              goto LABEL_459;
                            LODWORD(dwBytes) = v96;
                            v97 = RtlUIntAdd(v95, 8LL, &v753);
                            v99 = v98;
                            v6 = v97;
                            if ( v97 >= 0 )
                              v99 = (unsigned int)v753;
                            v771 = v99;
                            if ( v97 < 0 )
                              goto LABEL_459;
                            v6 = RtlUIntAdd(v98, v99, &dwBytes);
                            if ( v6 < 0 )
                              goto LABEL_459;
                            v100 = RtlUIntAdd((unsigned int)v63, (unsigned int)v63, &v753);
                            v6 = v100;
                            if ( v100 >= 0 )
                              v101 = (unsigned int)v753;
                            v771 = v101;
                            if ( v100 < 0 )
                              goto LABEL_459;
                            v6 = RtlUIntAdd((unsigned int)dwBytes, v101, &dwBytes);
                            if ( v6 < 0 )
                              goto LABEL_459;
                            v102 = RtlUIntAdd((unsigned int)v63, (unsigned int)v63, &v753);
                            v6 = v102;
                            if ( v102 >= 0 )
                              v103 = (unsigned int)v753;
                            v771 = v103;
                            if ( v102 < 0 )
                              goto LABEL_459;
                            v6 = RtlUIntAdd((unsigned int)dwBytes, v103, &dwBytes);
                            if ( v6 < 0 )
                              goto LABEL_459;
                            v104 = RtlUIntAdd((unsigned int)v63, (unsigned int)v63, &v753);
                            v6 = v104;
                            if ( v104 >= 0 )
                              v105 = (unsigned int)v753;
                            v771 = v105;
                            if ( v104 < 0 )
                              goto LABEL_459;
                            v6 = RtlUIntAdd((unsigned int)dwBytes, v105, &dwBytes);
                            if ( v6 < 0 )
                              goto LABEL_459;
                            v106 = RtlUIntAdd((unsigned int)v63, (unsigned int)v63, &v753);
                            v6 = v106;
                            if ( v106 >= 0 )
                              v107 = (unsigned int)v753;
                            v771 = v107;
                            if ( v106 < 0 )
                            {
LABEL_459:
                              v108 = dwBytes;
                            }
                            else
                            {
                              v6 = RtlUIntAdd((unsigned int)dwBytes, v107, &dwBytes);
                              v108 = dwBytes;
                              if ( v6 >= 0 )
                                v108 = dwBytes;
                            }
                            v761 = v108;
                            if ( v6 >= 0 )
                            {
                              v109 = 0LL;
                              pcchLength = 0LL;
                              v110 = 0;
                              v812 = 0LL;
                              v757 = 0LL;
                              v111 = 0;
                              v770 = 0LL;
                              v764 = 0;
                              v787 = 0LL;
                              v762 = 0LL;
                              v776 = 0;
                              v848 = __rdtsc();
                              v772 = 8;
                              v112 = RtlUIntAdd(8LL, v752[0], &v772);
                              if ( v112 >= 0 )
                              {
                                v113 = (v772 + 7) & 0xFFFFFFF8;
                                if ( v113 < v772 )
                                {
                                  v112 = -1073741675;
                                }
                                else
                                {
                                  v772 = (v772 + 7) & 0xFFFFFFF8;
                                  v114 = v113;
                                  v115 = GetProcessHeap();
                                  v116 = (char *)HeapAlloc(v115, 8u, v114);
                                  v117 = v116;
                                  if ( v116 )
                                  {
                                    dwBytes = (SIZE_T)v116;
                                    *(_DWORD *)v116 = v751;
                                    v112 = RtlULongLongAdd(v116, 4LL, &dwBytes);
                                    if ( v112 >= 0 )
                                    {
                                      v119 = dwBytes;
                                      *(_DWORD *)dwBytes = v752[0];
                                      v112 = RtlULongLongAdd(v119, v118, &dwBytes);
                                      if ( v112 >= 0 )
                                      {
                                        *(_QWORD *)&v117[v772 - 8] = v848;
                                        memcpy_0((void *)dwBytes, *(const void **)&v752[1], v752[0]);
                                        v110 = v772;
                                        v109 = (unsigned __int8 *)v117;
                                        pcchLength = (size_t)v117;
                                        v117 = 0LL;
                                      }
                                    }
                                    if ( v117 )
                                    {
                                      v377 = GetProcessHeap();
                                      HeapFree(v377, 0, v117);
                                    }
                                  }
                                  else
                                  {
                                    v112 = -1073741801;
                                  }
                                }
                              }
                              v6 = v112 | 0x10000000;
                              if ( v6 < 0 )
                                goto LABEL_328;
                              v850 = 0LL;
                              v120 = 0LL;
                              v851 = 0LL;
                              v852 = 0LL;
                              v853 = 0LL;
                              lpMem = 0LL;
                              v849 = 0LL;
                              if ( v109 )
                              {
                                v121 = v110;
                                v753 = (void *)v110;
                                if ( v110
                                  && (v769 = v110 + 8LL,
                                      v122 = DirectUI::HAlloc((DirectUI *)v769),
                                      v775 = (SIZE_T)v122,
                                      (v123 = v122) != 0LL) )
                                {
                                  v124 = 0;
                                  for ( i = 0LL; i < v110; ++i )
                                    v124 ^= v109[i];
                                  v126 = -1;
                                  v758 = 0;
                                  v894 = -1;
                                  LODWORD(dwBytes) = 0;
                                  v127 = v109;
                                  v128 = v122;
                                  v129 = 0;
                                  v130 = 0;
                                  v131 = v110 & 7;
                                  if ( (v110 & 7) != 0 )
                                  {
                                    LODWORD(dwBytes) = 0;
                                    v378 = 0;
                                    v379 = 0;
                                    v380 = 56;
                                    do
                                    {
                                      v381 = *v127;
                                      if ( v379 >= 4 )
                                        v130 |= v381 << v380;
                                      else
                                        v378 |= v381 << (v380 - 32);
                                      ++v127;
                                      ++v379;
                                      v380 -= 8;
                                    }
                                    while ( v379 < v131 );
                                    LODWORD(dwBytes) = v378;
                                    v129 = v378 ^ 0xB17A307A;
                                    v382 = v130 ^ 0x42F6B18D;
                                    v758 = v378 ^ 0xB17A307A;
                                    v383 = 0;
                                    v894 = v130 ^ 0x42F6B18D;
                                    if ( (v121 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v383 >= 4 )
                                        {
                                          v382 = __ROL4__(v382, 8);
                                          *v128 = v382;
                                        }
                                        else
                                        {
                                          v129 = __ROL4__(v129, 8);
                                          *v128 = v129;
                                        }
                                        ++v128;
                                        ++v383;
                                      }
                                      while ( v383 < v131 );
                                      v129 = v758;
                                      v382 = v894;
                                    }
                                    v384 = v131 - 4;
                                    if ( v131 - 4 <= 0 )
                                    {
                                      v126 = 0;
                                      v894 = 0;
                                      if ( v384 < 0 )
                                      {
                                        v129 = v129 >> (-8 * v384) << (-8 * v384);
                                        v758 = v129;
                                      }
                                    }
                                    else
                                    {
                                      v126 = v382 >> (8 * (4 - v384)) << (8 * (4 - v384));
                                      v894 = v126;
                                    }
                                  }
                                  v132 = v121 >> 3;
                                  if ( v121 >> 3 )
                                  {
                                    v133 = dwBytes;
                                    v134 = v128 + 7;
                                    v135 = v127 + 2;
                                    do
                                    {
                                      v136 = *(v135 - 1) | (*(v135 - 2) << 8);
                                      v137 = v135[2] << 8;
                                      v138 = *v135;
                                      v135 += 8;
                                      v139 = *(v135 - 7) | ((v138 | (v136 << 8)) << 8);
                                      v140 = *(v135 - 3) | ((*(v135 - 4) | ((*(v135 - 5) | v137) << 8)) << 8);
                                      v141 = v140 ^ v126;
                                      v142 = v129 ^ v139 ^ (v141 - 19032) ^ 0xC81ECB17;
                                      v143 = (__ROR4__(v142, 7) + 45493 * __ROR4__(v129 ^ v139 ^ (v141 - 19032), 15)) ^ v141;
                                      v144 = (51991 * __ROR4__(v143 - 1313519016, 9) - __ROR4__(v143, 10)) ^ v142;
                                      v145 = (__ROL4__(v144, 5) + 51230 * __ROL4__(v144 ^ 0xCB17, 4)) ^ v143;
                                      v146 = (-937506025 - (v145 ^ 0xB1B54A58)) ^ v144;
                                      v147 = (45493 * (v146 - 19032) - (v146 >> 6)) ^ v145;
                                      v148 = (19032 * (__ROR4__(v147, 15) ^ 0xCB17)) ^ v146;
                                      v149 = (51991 * (__ROR4__(~v148, 3) + 51230)) ^ v147;
                                      v150 = (v149 + 937486993) ^ v148;
                                      v151 = (45493 * (v150 ^ 0xC81E)) ^ __ROR4__(v150, 10) ^ v149;
                                      v152 = __ROR4__(v151, 3) ^ (51991 * __ROL4__(v151 ^ 0x4A58, 6)) ^ v150;
                                      v153 = (19032 * (__ROR4__(v152, 15) - 51230)) ^ v151;
                                      v154 = (v153 >> 15) ^ (19032 * __ROL4__(v153 - 51991, 3)) ^ (v153 >> 1) ^ (19032 * (v153 ^ 0xC81E)) ^ v152;
                                      v155 = (45493 * (v154 - 51991) - (v154 >> 13)) ^ v153;
                                      v156 = __ROR4__(v155, 11) ^ (51991 * __ROR4__(-1313519016 - v155, 9)) ^ v154;
                                      v157 = (v156 + 1313467786) ^ v155;
                                      v158 = (19032 * (v157 ^ 0xB1B5) - __ROR4__(v157, 7)) ^ v156;
                                      v159 = (45493 * __ROL4__(v158 ^ 0xC81E, 4) - __ROR4__(v158, 16)) ^ v157;
                                      v160 = (__ROR4__(v159, 4) + 51991 * __ROR4__(-1313519016 - v159, 10)) ^ v158;
                                      v161 = __ROR4__(v160, 9) ^ (51230 * __ROR4__(v160 + 1313519016, 4)) ^ v159;
                                      v162 = (19032 * __ROL4__(v161 ^ 0xC81ECB17, 8) - __ROL4__(v161, 2)) ^ v160;
                                      v163 = (45493 * __ROR4__(-937506025 - v162, 11) - __ROR4__(v162, 12)) ^ v161;
                                      v164 = (v163 >> 8) ^ (51991 * (v163 ^ 0xB1B5)) ^ v162;
                                      v758 = v133 ^ v164;
                                      v133 = v139;
                                      v894 = v130 ^ v164 ^ v163 ^ 0x79AB814F;
                                      v130 = v140;
                                      *(v134 - 4) = v758;
                                      v758 = __ROR4__(v758, 8);
                                      *v134 = v894;
                                      v134 += 8;
                                      v894 = __ROR4__(v894, 8);
                                      *(v134 - 13) = v758;
                                      v758 = __ROR4__(v758, 8);
                                      *(v134 - 9) = v894;
                                      v894 = __ROR4__(v894, 8);
                                      *(v134 - 14) = v758;
                                      v758 = __ROR4__(v758, 8);
                                      *(v134 - 10) = v894;
                                      v894 = __ROR4__(v894, 8);
                                      *(v134 - 15) = v758;
                                      *(v134 - 11) = v894;
                                      v129 = __ROR4__(v758, 8);
                                      v126 = __ROR4__(v894, 8);
                                      v758 = v129;
                                      v894 = v126;
                                      --v132;
                                    }
                                    while ( v132 );
                                    v121 = (unsigned __int64)v753;
                                    v120 = 0LL;
                                    v123 = (char *)v775;
                                  }
                                  *(_QWORD *)&v123[v121] = v124;
                                  v165 = v769;
                                  v849 = v769;
                                  lpMem = v123;
                                  v850 = &qword_1806BB098;
                                  v851 = 8LL;
                                  v853 = 160LL;
                                  v852 = xmmword_1806BAFF0;
                                  v166 = GetProcessHeap();
                                  v167 = HeapAlloc(v166, 8u, 0x30uLL);
                                  v168 = v167;
                                  if ( v167 )
                                  {
                                    *v167 = v165;
                                    v169 = GetProcessHeap();
                                    v170 = HeapAlloc(v169, 8u, v165);
                                    if ( !v170 )
                                      goto LABEL_534;
                                    *((_QWORD *)v168 + 1) = v170;
                                    memcpy_0(v170, v123, v165);
                                    v168[4] = 160;
                                    v171 = GetProcessHeap();
                                    v172 = HeapAlloc(v171, 8u, 0xA0uLL);
                                    if ( !v172 )
                                      goto LABEL_534;
                                    *((_QWORD *)v168 + 3) = v172;
                                    *v172 = xmmword_1806BAFF0[0];
                                    v172[1] = xmmword_1806BAFF0[1];
                                    v172[2] = xmmword_1806BAFF0[2];
                                    v172[3] = xmmword_1806BAFF0[3];
                                    v172[4] = xmmword_1806BAFF0[4];
                                    v172[5] = xmmword_1806BAFF0[5];
                                    v172[6] = xmmword_1806BAFF0[6];
                                    v172[7] = xmmword_1806BAFF0[7];
                                    v172[8] = xmmword_1806BAFF0[8];
                                    v172[9] = xmmword_1806BAFF0[9];
                                    v168[8] = 8;
                                    v173 = GetProcessHeap();
                                    v174 = HeapAlloc(v173, 8u, 8uLL);
                                    if ( v174 )
                                    {
                                      *((_QWORD *)v168 + 5) = v174;
                                      v120 = v168;
                                      *v174 = qword_1806BB098;
                                      v175 = 0;
                                      v168 = 0LL;
                                    }
                                    else
                                    {
LABEL_534:
                                      v175 = -1073741801;
                                    }
                                    if ( v168 )
                                    {
                                      v385 = (void *)*((_QWORD *)v168 + 1);
                                      if ( v385 )
                                      {
                                        v386 = GetProcessHeap();
                                        HeapFree(v386, 0, v385);
                                        *((_QWORD *)v168 + 1) = 0LL;
                                      }
                                      v387 = (void *)*((_QWORD *)v168 + 3);
                                      if ( v387 )
                                      {
                                        v388 = GetProcessHeap();
                                        HeapFree(v388, 0, v387);
                                        *((_QWORD *)v168 + 3) = 0LL;
                                      }
                                      v389 = (void *)*((_QWORD *)v168 + 5);
                                      if ( v389 )
                                      {
                                        v390 = GetProcessHeap();
                                        HeapFree(v390, 0, v389);
                                        *((_QWORD *)v168 + 5) = 0LL;
                                      }
                                      v391 = GetProcessHeap();
                                      HeapFree(v391, 0, v168);
                                    }
                                  }
                                  else
                                  {
                                    v175 = -1073741801;
                                  }
                                  if ( v175 >= 0 )
                                  {
                                    v812 = v120;
                                    v120 = 0LL;
                                  }
                                }
                                else
                                {
                                  v175 = -1073741823;
                                }
                                v176 = lpMem;
                                if ( lpMem )
                                {
                                  v177 = GetProcessHeap();
                                  HeapFree(v177, 0, v176);
                                  lpMem = 0LL;
                                }
                                if ( v120 )
                                {
                                  v392 = (void *)v120[1];
                                  if ( v392 )
                                  {
                                    v393 = GetProcessHeap();
                                    HeapFree(v393, 0, v392);
                                    v120[1] = 0LL;
                                  }
                                  v394 = (void *)v120[3];
                                  if ( v394 )
                                  {
                                    v395 = GetProcessHeap();
                                    HeapFree(v395, 0, v394);
                                    v120[3] = 0LL;
                                  }
                                  v396 = (void *)v120[5];
                                  if ( v396 )
                                  {
                                    v397 = GetProcessHeap();
                                    HeapFree(v397, 0, v396);
                                    v120[5] = 0LL;
                                  }
                                  v398 = GetProcessHeap();
                                  HeapFree(v398, 0, v120);
                                }
                                v111 = 0;
                              }
                              else
                              {
                                v175 = -1073741811;
                              }
                              v6 = v175 | 0x10000000;
                              if ( v6 < 0 )
                                goto LABEL_328;
                              v178 = (const void **)v812;
                              LODWORD(dwBytes) = 4;
                              v179 = RtlUIntAdd(4LL, *(unsigned int *)v812, &dwBytes);
                              if ( v179 < 0
                                || (v179 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v179 < 0)
                                || (v179 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v178 + 4), &dwBytes),
                                    v179 < 0)
                                || (v179 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v179 < 0) )
                              {
                                v180 = v783;
                              }
                              else
                              {
                                v179 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v178 + 8), &dwBytes);
                                v180 = v783;
                                if ( v179 >= 0 )
                                  v180 = dwBytes;
                                v783 = v180;
                              }
                              if ( v179 >= 0 )
                              {
                                v181 = v180;
                                v182 = GetProcessHeap();
                                v183 = HeapAlloc(v182, 8u, v181);
                                v184 = v183;
                                if ( v183 )
                                {
                                  dwBytes = (SIZE_T)v183;
                                  *v183 = *(_DWORD *)v178;
                                  v179 = RtlULongLongAdd(v183, 4LL, &dwBytes);
                                  if ( v179 >= 0 )
                                  {
                                    memcpy_0((void *)dwBytes, v178[1], *(unsigned int *)v178);
                                    v179 = RtlULongLongAdd(dwBytes, *(unsigned int *)v178, &dwBytes);
                                    if ( v179 >= 0 )
                                    {
                                      v185 = dwBytes;
                                      *(_DWORD *)dwBytes = *((_DWORD *)v178 + 4);
                                      v179 = RtlULongLongAdd(v185, 4LL, &dwBytes);
                                      if ( v179 >= 0 )
                                      {
                                        memcpy_0((void *)dwBytes, v178[3], *((unsigned int *)v178 + 4));
                                        v179 = RtlULongLongAdd(dwBytes, *((unsigned int *)v178 + 4), &dwBytes);
                                        if ( v179 >= 0 )
                                        {
                                          v186 = dwBytes;
                                          *(_DWORD *)dwBytes = *((_DWORD *)v178 + 8);
                                          v179 = RtlULongLongAdd(v186, 4LL, &dwBytes);
                                          if ( v179 >= 0 )
                                          {
                                            memcpy_0((void *)dwBytes, v178[5], *((unsigned int *)v178 + 8));
                                            v179 = RtlULongLongAdd(dwBytes, *((unsigned int *)v178 + 8), &dwBytes);
                                            if ( v179 >= 0 )
                                            {
                                              v111 = v783;
                                              v757 = v184;
                                              v184 = 0LL;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if ( v184 )
                                  {
                                    v399 = GetProcessHeap();
                                    HeapFree(v399, 0, v184);
                                  }
                                }
                                else
                                {
                                  v179 = -1073741801;
                                }
                              }
                              v6 = v179 | 0x10000000;
                              if ( v6 < 0 )
                                goto LABEL_328;
                              v187 = 0;
                              v854 = 0LL;
                              v820 = 0;
                              v819 = 0;
                              v855 = 0LL;
                              v782 = 8;
                              v188 = RtlUIntAdd(8LL, v761, &v782);
                              v6 = v188 | 0x10000000;
                              if ( v188 >= 0 )
                              {
                                v190 = (v782 + 7) & 0xFFFFFFF8;
                                if ( v190 < v782 )
                                {
                                  v6 = -1073741675;
                                }
                                else
                                {
                                  v808 = (v782 + 7) & 0xFFFFFFF8;
                                  v191 = RtlUIntAdd(v190, v189, &v808);
                                  v192 = v809;
                                  v6 = v191;
                                  if ( v191 >= 0 )
                                    v192 = v808;
                                  v809 = v192;
                                }
                                if ( v6 < 0 )
                                  goto LABEL_328;
                                if ( *(_QWORD *)&v752[1] && v751 > 1 )
                                {
                                  v193 = *(unsigned int **)&v752[1];
                                  dwBytes = *(_QWORD *)&v752[1];
                                  while ( 1 )
                                  {
                                    v194 = *v193;
                                    v6 = RtlULongLongAdd(v193, 4LL, &dwBytes);
                                    if ( v6 < 0 )
                                      break;
                                    v6 = RtlULongLongAdd(dwBytes, v194, &dwBytes);
                                    if ( v6 < 0 )
                                      break;
                                    v193 = (unsigned int *)dwBytes;
                                    if ( v195 != -1 )
                                    {
                                      v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                      if ( v6 >= 0 )
                                      {
                                        v197 = dwBytes;
                                        v819 = v196;
                                        if ( !v196 )
                                          v197 = 0LL;
                                        v854 = v197;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v6 < 0 )
                                    goto LABEL_328;
                                  if ( v751 <= 2 )
                                  {
                                    v6 = -1073741811;
                                  }
                                  else
                                  {
                                    v198 = *(unsigned int **)&v752[1];
                                    dwBytes = *(_QWORD *)&v752[1];
                                    while ( 1 )
                                    {
                                      v199 = *v198;
                                      v6 = RtlULongLongAdd(v198, 4LL, &dwBytes);
                                      if ( v6 < 0 )
                                        break;
                                      v6 = RtlULongLongAdd(dwBytes, v199, &dwBytes);
                                      if ( v6 < 0 )
                                        break;
                                      v198 = (unsigned int *)dwBytes;
                                      if ( (unsigned int)(v201 + 1) >= 2 )
                                      {
                                        v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                        if ( v6 >= 0 )
                                        {
                                          v203 = dwBytes;
                                          v187 = v202;
                                          if ( !v202 )
                                            v203 = 0LL;
                                          v820 = v202;
                                          v855 = v203;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v6 < 0 )
                                      goto LABEL_328;
                                    LODWORD(dwBytes) = 4;
                                    v6 = RtlUIntAdd(4LL, v200, &dwBytes);
                                    if ( v6 < 0
                                      || (v6 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v6 < 0)
                                      || (v6 = RtlUIntAdd((unsigned int)dwBytes, v204, &dwBytes), v6 < 0)
                                      || (v6 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v6 < 0) )
                                    {
                                      v205 = v810;
                                    }
                                    else
                                    {
                                      v6 = RtlUIntAdd((unsigned int)dwBytes, v187, &dwBytes);
                                      v205 = v810;
                                      if ( v6 >= 0 )
                                        v205 = dwBytes;
                                      v810 = v205;
                                    }
                                    if ( v6 < 0 )
                                      goto LABEL_328;
                                    if ( v205 > 0x400000 )
                                    {
                                      v6 = -2147418113;
                                      goto LABEL_328;
                                    }
                                    v764 = v205;
                                  }
                                }
                                else
                                {
                                  v6 = -1073741811;
                                }
                              }
                              if ( v6 < 0 )
                                goto LABEL_328;
                              v206 = v764;
                              v207 = 0;
                              v208 = GetProcessHeap();
                              v209 = (unsigned int *)HeapAlloc(v208, 8u, v206);
                              if ( v209 )
                              {
                                v210 = v209;
                                v770 = (SIZE_T)v209;
                              }
                              else
                              {
                                v207 = -1073741801;
                                v210 = 0LL;
                              }
                              v6 = v207 | 0x10000000;
                              if ( v6 < 0 )
                                goto LABEL_328;
                              if ( !v757 || !v210 )
                              {
                                v6 = -2147024809;
                                goto LABEL_328;
                              }
                              v884[0] = v757;
                              v886 = v764;
                              v885 = v111;
                              v884[1] = v210;
                              v887 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v212 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v884);
                                v213 = v764;
                                v6 = v212 | 0x10000000;
                                if ( v212 >= 0 )
                                  v213 = v886;
                                v764 = v213;
                              }
                              else
                              {
                                LastError = GetLastError();
                                v6 = LastError;
                                if ( LastError > 0 )
                                  v6 = (unsigned __int16)LastError | 0x80070000;
                                if ( v6 >= 0 )
                                  v6 = -2147467259;
                                v213 = v764;
                              }
                              if ( v6 == -805306333 )
                              {
                                v6 = -2147024774;
                                goto LABEL_328;
                              }
                              if ( v6 < 0 )
                                goto LABEL_328;
                              v214 = 0LL;
                              if ( v213 < 4 )
                                goto LABEL_566;
                              v215 = *v210;
                              v216 = v210 + 1;
                              if ( v210 + 1 >= v210 )
                              {
                                if ( v213 - 4 < (unsigned int)v215 )
                                  goto LABEL_566;
                                v217 = (unsigned int *)((char *)v216 + v215);
                                if ( (unsigned int *)((char *)v216 + v215) >= v216 && (unsigned int)(v215 + 4) >= 4 )
                                {
                                  if ( v213 - ((_DWORD)v215 + 4) < 4 )
                                    goto LABEL_566;
                                  v218 = *v217;
                                  v219 = v217 + 1;
                                  v769 = (SIZE_T)(v217 + 1);
                                  if ( v217 + 1 >= v217 )
                                  {
                                    v220 = v215 + 8;
                                    if ( (int)v215 + 8 >= (unsigned int)(v215 + 4) )
                                    {
                                      if ( v213 - v220 < (unsigned int)v218 )
                                        goto LABEL_566;
                                      v221 = (unsigned int *)((char *)v219 + v218);
                                      if ( (unsigned int *)((char *)v219 + v218) >= v219 )
                                      {
                                        v222 = v218 + v220;
                                        if ( (unsigned int)v218 + v220 >= v220 )
                                        {
                                          if ( v213 - v222 < 4 )
                                            goto LABEL_566;
                                          v223 = *v221;
                                          v753 = v221 + 1;
                                          if ( v221 + 1 >= v221 )
                                          {
                                            v224 = v222 + 4;
                                            if ( v222 + 4 >= v222 )
                                            {
                                              if ( v213 - v224 < (unsigned int)v223 )
                                                goto LABEL_566;
                                              if ( (unsigned int)v223 + v224 >= v224 )
                                              {
                                                if ( v213 == (_DWORD)v223 + v224
                                                  && (unsigned int)(v215 + v223 + v218) + 12LL == v213 )
                                                {
                                                  v225 = GetProcessHeap();
                                                  v226 = HeapAlloc(v225, 8u, 0x30uLL);
                                                  if ( !v226 )
                                                  {
                                                    v227 = -1073741801;
LABEL_271:
                                                    if ( v227 >= 0 )
                                                    {
                                                      v787 = v214;
                                                      v214 = 0LL;
                                                    }
                                                    if ( v214 )
                                                    {
                                                      v408 = (void *)v214[1];
                                                      if ( v408 )
                                                      {
                                                        v409 = GetProcessHeap();
                                                        HeapFree(v409, 0, v408);
                                                        v214[1] = 0LL;
                                                      }
                                                      v410 = (void *)v214[3];
                                                      if ( v410 )
                                                      {
                                                        v411 = GetProcessHeap();
                                                        HeapFree(v411, 0, v410);
                                                        v214[3] = 0LL;
                                                      }
                                                      v412 = (void *)v214[5];
                                                      if ( v412 )
                                                      {
                                                        v413 = GetProcessHeap();
                                                        HeapFree(v413, 0, v412);
                                                        v214[5] = 0LL;
                                                      }
                                                      v414 = GetProcessHeap();
                                                      HeapFree(v414, 0, v214);
                                                    }
LABEL_274:
                                                    v6 = v227 | 0x10000000;
                                                    if ( v6 < 0 )
                                                      goto LABEL_328;
                                                    v236 = 0;
                                                    v796 = 0LL;
                                                    v237 = 0;
                                                    v837 = 0LL;
                                                    if ( !v787
                                                      || (v238 = (unsigned __int8 *)*((_QWORD *)v787 + 1),
                                                          (v766 = (SIZE_T)v238) == 0)
                                                      || !*(_DWORD *)v787 )
                                                    {
                                                      v237 = -1073741811;
                                                      goto LABEL_296;
                                                    }
                                                    v239 = *(unsigned int *)v787 - 8LL;
                                                    v769 = v239;
                                                    v240 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v239);
                                                    v775 = (SIZE_T)v240;
                                                    v242 = v240;
                                                    if ( !v240 )
                                                    {
                                                      v282 = v796;
                                                      goto LABEL_603;
                                                    }
                                                    LODWORD(v763) = 0;
                                                    v243 = v238;
                                                    LOBYTE(v241) = 0;
                                                    v244 = v240;
                                                    v245 = 0;
                                                    v246 = v239 & 7;
                                                    if ( (v239 & 7) == 0 )
                                                    {
                                                      v761 = -1;
                                                      v892 = 0;
LABEL_281:
                                                      v755 = v236;
                                                      goto LABEL_282;
                                                    }
                                                    v892 = -1;
                                                    v415 = 0;
                                                    v755 = 0;
                                                    v761 = 0;
                                                    v416 = 56;
                                                    do
                                                    {
                                                      v417 = *v243;
                                                      if ( v236 >= 4 )
                                                        v245 |= v417 << v416;
                                                      else
                                                        v415 |= v417 << (v416 - 32);
                                                      ++v243;
                                                      ++v236;
                                                      v416 -= 8;
                                                    }
                                                    while ( v236 < v246 );
                                                    LODWORD(v763) = v415;
                                                    v761 = v245;
                                                    v418 = v245 ^ 0x699A899C;
                                                    v236 = v415 ^ 0x92F65A5;
                                                    v892 = v418;
                                                    v755 = v415 ^ 0x92F65A5;
                                                    v419 = 0;
                                                    if ( (v239 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v419 >= 4 )
                                                        {
                                                          v418 = __ROL4__(v418, 8);
                                                          *(_BYTE *)v244 = v418;
                                                        }
                                                        else
                                                        {
                                                          v236 = __ROL4__(v236, 8);
                                                          *(_BYTE *)v244 = v236;
                                                        }
                                                        v244 = (DirectUI *)((char *)v244 + 1);
                                                        ++v419;
                                                      }
                                                      while ( v419 < v246 );
                                                      v236 = v755;
                                                      v418 = v892;
                                                    }
                                                    v420 = v246 - 4;
                                                    if ( v246 - 4 <= 0 )
                                                    {
                                                      v892 = 0;
                                                      v245 = 0;
                                                      if ( v420 < 0 )
                                                      {
                                                        v236 = (unsigned int)v236 >> (-8 * v420) << (-8 * v420);
                                                        goto LABEL_281;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v245 = v418 >> (8 * (4 - v420)) << (8 * (4 - v420));
                                                      v892 = v245;
                                                    }
LABEL_282:
                                                    v247 = v239 >> 3;
                                                    if ( v239 >> 3 )
                                                    {
                                                      LODWORD(v241) = v761;
                                                      v248 = (char *)v244 + 7;
                                                      v249 = (int)v763;
                                                      v250 = v243 + 2;
                                                      do
                                                      {
                                                        v251 = *(v250 - 1) | (*(v250 - 2) << 8);
                                                        v252 = v250[2] << 8;
                                                        v253 = *v250;
                                                        v250 += 8;
                                                        v254 = *(v250 - 7) | ((v253 | (v251 << 8)) << 8);
                                                        v255 = v254 ^ v236;
                                                        v256 = *(v250 - 3) | ((*(v250 - 4) | ((*(v250 - 5) | v252) << 8)) << 8);
                                                        v257 = v255 ^ v256 ^ v245 ^ 0xAC987321;
                                                        v258 = (__ROL4__(v257, 10)
                                                              + 4991 * __ROL4__(v257 + 1419157410, 5)) ^ v255;
                                                        v259 = (43881 * __ROR4__(v258 + 133239679, 9) - __ROL4__(v258, 2)) ^ v257;
                                                        v260 = (24670 * (v259 - 4991) - (v259 >> 13)) ^ v258;
                                                        v261 = (2033 * __ROL4__(v260 ^ 0xAB69, 6) - __ROL4__(v260, 2)) ^ v259;
                                                        v262 = (133239679 - (v261 ^ 0xAB69605E)) ^ v260;
                                                        v263 = (43881 * (v262 ^ 0x137F)) ^ __ROR4__(v262, 6) ^ v261;
                                                        v264 = (__ROL4__(v263, 2)
                                                              + 24670 * __ROR4__(v263 + 133239679, 15)) ^ v262;
                                                        v265 = (2033 * __ROR4__(v264 + 1419157410, 14)
                                                              - __ROL4__(v264, 8)) ^ v263;
                                                        v266 = __ROR4__(v265, 10) ^ (4991
                                                                                   * __ROR4__(v265 ^ 0xAB69605E, 12)) ^ v264;
                                                        v267 = (v266 >> 10) ^ (43881 * (v266 ^ 0x7F1)) ^ v265;
                                                        v268 = (2033 * (__ROR4__(~v267, 5) + 24670)) ^ v266;
                                                        v269 = v267 ^ (v268 - 2033) ^ 0xAB69605E;
                                                        v270 = ((v269 >> 2)
                                                              + 4991 * __ROL4__(v267 ^ (v268 - 2033) ^ 0xAB6967AF, 2)) ^ v268;
                                                        v271 = (__ROL4__(v270, 7) + 43881
                                                                                  * __ROR4__(v270 - 133239679, 6)) ^ v269;
                                                        v272 = (24670 * (v271 ^ 0x137F) + __ROR4__(v271, 9)) ^ v270;
                                                        v273 = (__ROL4__(v272, 7) + 2033 * __ROL4__(v272 ^ 0xAB69, 5)) ^ v271;
                                                        v274 = v272 ^ v273 ^ 0xAC987321;
                                                        v275 = (4991 * (__ROR4__(v274, 3) - 43881)) ^ v273;
                                                        v276 = (24670 * __ROR4__(v275 - 133239679, 1) - __ROR4__(v275, 6)) ^ v274;
                                                        v277 = (__ROL4__(v276, 14)
                                                              + 2033 * __ROL4__(v276 - 1419157410, 3)) ^ v275;
                                                        v278 = (4991 * __ROL4__(v277 - 1419157410, 15)
                                                              - __ROR4__(v277, 14)) ^ v276;
                                                        v279 = (v278 >> 3) ^ (43881 * (v278 ^ 0x605E)) ^ v277;
                                                        v892 = (unsigned int)v241 ^ v279;
                                                        v241 = (void *)v256;
                                                        v280 = v249 ^ __ROL4__(v279, 2) ^ (24670
                                                                                         * __ROL4__(v279 ^ 0x7F1137F, 4));
                                                        v249 = v254;
                                                        v755 = v280 ^ v278;
                                                        *(v248 - 4) = v280 ^ v278;
                                                        v755 = __ROR4__(v755, 8);
                                                        *v248 = v892;
                                                        v248 += 8;
                                                        v892 = __ROR4__(v892, 8);
                                                        *(v248 - 13) = v755;
                                                        v755 = __ROR4__(v755, 8);
                                                        *(v248 - 9) = v892;
                                                        v892 = __ROR4__(v892, 8);
                                                        *(v248 - 14) = v755;
                                                        v755 = __ROR4__(v755, 8);
                                                        *(v248 - 10) = v892;
                                                        v892 = __ROR4__(v892, 8);
                                                        *(v248 - 15) = v755;
                                                        *(v248 - 11) = v892;
                                                        v236 = __ROR4__(v755, 8);
                                                        v245 = __ROR4__(v892, 8);
                                                        v755 = v236;
                                                        v892 = v245;
                                                        --v247;
                                                      }
                                                      while ( v247 );
                                                      v239 = v769;
                                                      LOBYTE(v241) = 0;
                                                      v242 = (DirectUI *)v775;
                                                      v0 = 0;
                                                    }
                                                    for ( j = 0LL; j < v239; ++j )
                                                      LOBYTE(v241) = *((_BYTE *)v242 + j) ^ (unsigned __int8)v241;
                                                    if ( (unsigned __int8)v241 == *(_QWORD *)(v239 + v766) )
                                                    {
                                                      v282 = v242;
                                                      v837 = v239;
                                                      v796 = v242;
                                                      v242 = 0LL;
                                                      v283 = 0;
                                                    }
                                                    else
                                                    {
                                                      v282 = v796;
                                                      v283 = -1073425151;
                                                    }
                                                    if ( v242 )
                                                    {
                                                      DirectUI::HFree(v242, v241);
                                                      v282 = v796;
                                                    }
                                                    if ( v283 >= 0 )
                                                    {
                                                      v762 = v282;
                                                      v282 = 0LL;
                                                      v796 = 0LL;
                                                      v776 = v837;
                                                      goto LABEL_294;
                                                    }
LABEL_603:
                                                    v237 = -1073741823;
LABEL_294:
                                                    if ( v282 )
                                                    {
                                                      v421 = GetProcessHeap();
                                                      HeapFree(v421, 0, v282);
                                                      v796 = 0LL;
                                                    }
LABEL_296:
                                                    v6 = v237 | 0x10000000;
                                                    if ( v6 >= 0 )
                                                    {
                                                      LODWORD(dwBytes) = 0;
                                                      v763 = v762;
                                                      if ( v776 >= 4 )
                                                      {
                                                        LODWORD(v753) = *(_DWORD *)v762;
                                                        v285 = RtlULongLongAdd(v762, 4LL, &v763);
                                                        if ( v285 < 0 )
                                                          goto LABEL_327;
                                                        v285 = RtlUIntAdd(0LL, v284, &dwBytes);
                                                        if ( v285 < 0 )
                                                          goto LABEL_327;
                                                        if ( v776 - (unsigned int)dwBytes >= v287 )
                                                        {
                                                          v288 = *(unsigned int *)v763;
                                                          v285 = RtlULongLongAdd(v763, v286, &v763);
                                                          if ( v285 < 0 )
                                                            goto LABEL_327;
                                                          v285 = RtlUIntAdd((unsigned int)dwBytes, v289, &dwBytes);
                                                          if ( v285 < 0 )
                                                            goto LABEL_327;
                                                          if ( v776 - (unsigned int)dwBytes >= (unsigned int)v288 )
                                                          {
                                                            v285 = RtlUIntAdd(
                                                                     (unsigned int)dwBytes,
                                                                     (unsigned int)v288,
                                                                     &dwBytes);
                                                            if ( v285 < 0 )
                                                              goto LABEL_327;
                                                            v291 = v763;
                                                            if ( (unsigned __int64)v776 + v290 >= (unsigned __int64)v763
                                                                                                + v288
                                                              && v290 + v776 - v288 - (unsigned __int64)v763 < 8 )
                                                            {
                                                              v292 = 0LL;
                                                              v285 = 0;
                                                              v293 = 0;
                                                              if ( !v763 )
                                                                goto LABEL_319;
                                                              v285 = RtlULongLongAdd(v763, (unsigned int)v288, &dwBytes);
                                                              if ( v285 < 0 )
                                                                goto LABEL_325;
                                                              v295 = dwBytes;
                                                              if ( (unsigned __int64)v291 < dwBytes )
                                                              {
                                                                do
                                                                {
                                                                  v285 = RtlULongLongAdd(v294, 4LL, &v766);
                                                                  if ( v285 < 0 )
                                                                    goto LABEL_325;
                                                                  if ( v766 > v297 )
                                                                    goto LABEL_604;
                                                                  v298 = RtlUIntAdd(4LL, *v296, &dwBytes);
                                                                  v285 = v298;
                                                                  if ( v298 >= 0 )
                                                                    v300 = dwBytes;
                                                                  v821 = v300;
                                                                  if ( v298 < 0 )
                                                                    goto LABEL_325;
                                                                  v285 = RtlULongLongAdd(v299, v300, &v769);
                                                                  if ( v285 < 0 )
                                                                    goto LABEL_325;
                                                                  v294 = v769;
                                                                  if ( v769 > v295 )
                                                                    goto LABEL_604;
                                                                  ++v293;
                                                                }
                                                                while ( v769 < v295 );
                                                              }
                                                              if ( v294 == v295 )
                                                              {
LABEL_319:
                                                                if ( (_DWORD)v288 )
                                                                {
                                                                  v301 = GetProcessHeap();
                                                                  v292 = HeapAlloc(v301, 8u, v288);
                                                                  if ( !v292 )
                                                                  {
                                                                    v285 = -1073741801;
                                                                    goto LABEL_325;
                                                                  }
                                                                  v285 = 0;
                                                                }
                                                                if ( v291 )
                                                                  memcpy_0(v292, v291, v288);
                                                                *((_QWORD *)&v779 + 1) = v292;
                                                                *(_QWORD *)&v779 = __PAIR64__(v288, v293);
LABEL_325:
                                                                if ( v285 < 0 || (_DWORD)v753 == (_DWORD)v779 )
                                                                  goto LABEL_327;
                                                                goto LABEL_606;
                                                              }
LABEL_604:
                                                              v285 = -1073741811;
LABEL_327:
                                                              v6 = v285 | 0x10000000;
                                                              goto LABEL_328;
                                                            }
                                                          }
                                                        }
                                                      }
LABEL_606:
                                                      v285 = -1073741762;
                                                      goto LABEL_327;
                                                    }
LABEL_328:
                                                    v302 = (void *)pcchLength;
                                                    if ( pcchLength )
                                                    {
                                                      v303 = GetProcessHeap();
                                                      HeapFree(v303, 0, v302);
                                                    }
                                                    v304 = v812;
                                                    if ( v812 )
                                                    {
                                                      v305 = (void *)*((_QWORD *)v812 + 1);
                                                      if ( v305 )
                                                      {
                                                        v306 = GetProcessHeap();
                                                        HeapFree(v306, 0, v305);
                                                        v304[1] = 0LL;
                                                      }
                                                      v307 = (void *)v304[3];
                                                      if ( v307 )
                                                      {
                                                        v308 = GetProcessHeap();
                                                        HeapFree(v308, 0, v307);
                                                        v304[3] = 0LL;
                                                      }
                                                      v309 = (void *)v304[5];
                                                      if ( v309 )
                                                      {
                                                        v310 = GetProcessHeap();
                                                        HeapFree(v310, 0, v309);
                                                        v304[5] = 0LL;
                                                      }
                                                      v311 = GetProcessHeap();
                                                      HeapFree(v311, 0, v304);
                                                      v812 = 0LL;
                                                    }
                                                    v312 = v757;
                                                    if ( v757 )
                                                    {
                                                      v313 = GetProcessHeap();
                                                      HeapFree(v313, 0, v312);
                                                    }
                                                    v314 = (void *)v770;
                                                    if ( v770 )
                                                    {
                                                      v315 = GetProcessHeap();
                                                      HeapFree(v315, 0, v314);
                                                    }
                                                    v316 = v787;
                                                    if ( v787 )
                                                    {
                                                      v317 = (void *)*((_QWORD *)v787 + 1);
                                                      if ( v317 )
                                                      {
                                                        v318 = GetProcessHeap();
                                                        HeapFree(v318, 0, v317);
                                                        v316[1] = 0LL;
                                                      }
                                                      v319 = (void *)v316[3];
                                                      if ( v319 )
                                                      {
                                                        v320 = GetProcessHeap();
                                                        HeapFree(v320, 0, v319);
                                                        v316[3] = 0LL;
                                                      }
                                                      v321 = (void *)v316[5];
                                                      if ( v321 )
                                                      {
                                                        v322 = GetProcessHeap();
                                                        HeapFree(v322, 0, v321);
                                                        v316[5] = 0LL;
                                                      }
                                                      v323 = GetProcessHeap();
                                                      HeapFree(v323, 0, v316);
                                                    }
                                                    v324 = v762;
                                                    if ( v762 )
                                                    {
                                                      v325 = GetProcessHeap();
                                                      HeapFree(v325, 0, v324);
                                                    }
                                                    if ( v6 < 0 )
                                                      goto LABEL_433;
                                                    if ( !(_DWORD)v779 )
                                                      goto LABEL_607;
                                                    if ( *((_QWORD *)&v779 + 1) )
                                                    {
                                                      dwBytes = *((_QWORD *)&v779 + 1);
                                                      v6 = RtlULongLongAdd(*((_QWORD *)&v779 + 1), 4LL, &dwBytes);
                                                      if ( v6 < 0 )
                                                      {
                                                        v326 = v822;
                                                        v327 = v858;
                                                      }
                                                      else
                                                      {
                                                        v327 = (int *)dwBytes;
                                                        v822 = v326;
                                                        if ( !v326 )
                                                          v327 = 0LL;
                                                        v858 = v327;
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_433;
                                                      if ( v326 != 4 )
                                                        goto LABEL_610;
                                                      v777 = *v327;
                                                    }
                                                    else
                                                    {
                                                      v6 = -1073741811;
                                                    }
                                                    if ( v6 < 0 )
                                                      goto LABEL_433;
                                                    v6 = v777;
                                                    if ( v777 == -805306333 )
                                                      v6 = -2147024774;
                                                    v777 = v6;
                                                    if ( v6 != -2147024774 && v6 < 0 )
                                                      goto LABEL_433;
                                                    if ( (_DWORD)v779 != 6 )
                                                    {
LABEL_607:
                                                      v6 = -1073425151;
                                                      goto LABEL_433;
                                                    }
                                                    if ( *((_QWORD *)&v779 + 1) )
                                                    {
                                                      v328 = *((_QWORD *)&v779 + 1);
                                                      dwBytes = *((_QWORD *)&v779 + 1);
                                                      do
                                                      {
                                                        v6 = RtlULongLongAdd(v328, 4LL, &dwBytes);
                                                        if ( v6 < 0 )
                                                          goto LABEL_612;
                                                        v6 = RtlULongLongAdd(dwBytes, v329, &dwBytes);
                                                        if ( v6 < 0 )
                                                          goto LABEL_612;
                                                        v328 = dwBytes;
                                                      }
                                                      while ( v330 == -1 );
                                                      v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                      if ( v6 < 0 )
                                                      {
LABEL_612:
                                                        v331 = v823;
                                                        v332 = v859;
                                                        goto LABEL_377;
                                                      }
                                                      v332 = (_QWORD *)dwBytes;
                                                      v823 = v331;
                                                      if ( !v331 )
                                                        v332 = 0LL;
                                                      v859 = v332;
LABEL_377:
                                                      if ( v6 < 0 )
                                                        goto LABEL_433;
                                                      if ( v331 != 8 )
                                                        goto LABEL_610;
                                                      v864 = *v332;
                                                    }
                                                    else
                                                    {
                                                      v6 = -1073741811;
                                                    }
                                                    if ( v6 < 0 )
                                                      goto LABEL_433;
                                                    if ( *((_QWORD *)&v779 + 1) )
                                                    {
                                                      v333 = *((_QWORD *)&v779 + 1);
                                                      dwBytes = *((_QWORD *)&v779 + 1);
                                                      do
                                                      {
                                                        v6 = RtlULongLongAdd(v333, 4LL, &dwBytes);
                                                        if ( v6 < 0 )
                                                          goto LABEL_614;
                                                        v6 = RtlULongLongAdd(dwBytes, v334, &dwBytes);
                                                        if ( v6 < 0 )
                                                          goto LABEL_614;
                                                        v333 = dwBytes;
                                                      }
                                                      while ( (unsigned int)(v335 + 1) < 2 );
                                                      v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                      if ( v6 < 0 )
                                                      {
LABEL_614:
                                                        v336 = v825;
                                                        v337 = v860;
                                                        goto LABEL_390;
                                                      }
                                                      v337 = (_DWORD *)dwBytes;
                                                      v825 = v336;
                                                      if ( !v336 )
                                                        v337 = 0LL;
                                                      v860 = v337;
LABEL_390:
                                                      if ( v6 < 0 )
                                                        goto LABEL_433;
                                                      if ( v336 != 4 )
                                                        goto LABEL_610;
                                                      v831 = *v337;
                                                    }
                                                    else
                                                    {
                                                      v6 = -1073741811;
                                                    }
                                                    if ( v6 < 0 )
                                                      goto LABEL_433;
                                                    if ( !*((_QWORD *)&v779 + 1) )
                                                    {
                                                      v6 = -1073741811;
                                                      goto LABEL_433;
                                                    }
                                                    v338 = *((_QWORD *)&v779 + 1);
                                                    dwBytes = *((_QWORD *)&v779 + 1);
                                                    while ( 1 )
                                                    {
                                                      v6 = RtlULongLongAdd(v338, 4LL, &dwBytes);
                                                      if ( v6 < 0 )
                                                        break;
                                                      v6 = RtlULongLongAdd(dwBytes, v339, &dwBytes);
                                                      if ( v6 < 0 )
                                                        break;
                                                      v338 = dwBytes;
                                                      if ( (unsigned int)(v340 + 1) >= 3 )
                                                      {
                                                        v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                        if ( v6 >= 0 )
                                                        {
                                                          v342 = dwBytes;
                                                          v826 = v341;
                                                          if ( !v341 )
                                                            v342 = 0LL;
                                                          v861 = v342;
                                                        }
                                                        break;
                                                      }
                                                    }
                                                    if ( v6 < 0 )
                                                      goto LABEL_433;
                                                    v343 = (unsigned int *)*((_QWORD *)&v779 + 1);
                                                    dwBytes = *((_QWORD *)&v779 + 1);
                                                    do
                                                    {
                                                      v344 = *v343;
                                                      v6 = RtlULongLongAdd(v343, 4LL, &dwBytes);
                                                      if ( v6 < 0 )
                                                        goto LABEL_617;
                                                      v6 = RtlULongLongAdd(dwBytes, v344, &dwBytes);
                                                      if ( v6 < 0 )
                                                        goto LABEL_617;
                                                      v343 = (unsigned int *)dwBytes;
                                                    }
                                                    while ( (unsigned int)(v345 + 1) < 4 );
                                                    v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                    if ( v6 < 0 )
                                                    {
LABEL_617:
                                                      v346 = v828;
                                                      v347 = v862;
                                                      goto LABEL_412;
                                                    }
                                                    v347 = (unsigned int *)dwBytes;
                                                    v828 = v346;
                                                    if ( !v346 )
                                                      v347 = 0LL;
                                                    v862 = v347;
LABEL_412:
                                                    if ( v6 < 0 )
                                                    {
                                                      v348 = v818;
                                                    }
                                                    else
                                                    {
                                                      if ( v346 != 4 )
                                                        goto LABEL_610;
                                                      v348 = *v347;
                                                      v818 = *v347;
                                                    }
                                                    if ( v6 < 0 )
                                                      goto LABEL_433;
                                                    v349 = (unsigned int *)*((_QWORD *)&v779 + 1);
                                                    dwBytes = *((_QWORD *)&v779 + 1);
                                                    do
                                                    {
                                                      v350 = *v349;
                                                      v6 = RtlULongLongAdd(v349, 4LL, &dwBytes);
                                                      if ( v6 < 0 )
                                                        goto LABEL_619;
                                                      v6 = RtlULongLongAdd(dwBytes, v350, &dwBytes);
                                                      if ( v6 < 0 )
                                                        goto LABEL_619;
                                                      v349 = (unsigned int *)dwBytes;
                                                    }
                                                    while ( (unsigned int)(v353 + 1) < 5 );
                                                    v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                    if ( v6 < 0 )
                                                    {
LABEL_619:
                                                      v354 = v830;
                                                      v355 = v863;
                                                      goto LABEL_424;
                                                    }
                                                    v355 = (_DWORD *)dwBytes;
                                                    v830 = v354;
                                                    if ( !v354 )
                                                      v355 = 0LL;
                                                    v863 = v355;
LABEL_424:
                                                    if ( v6 < 0 )
                                                    {
                                                      v356 = v798;
LABEL_427:
                                                      if ( v6 >= 0 )
                                                      {
                                                        if ( v838 == v864 )
                                                        {
                                                          v806 = v831;
                                                          v805 = v348;
                                                          v789 = v356;
                                                          if ( v348 > 4 || v351 > 4 )
                                                          {
                                                            v6 = -2147024774;
                                                          }
                                                          else
                                                          {
                                                            memcpy_0(v844, v352, v351);
                                                            if ( v777 )
                                                              v6 = v777;
                                                          }
                                                          goto LABEL_433;
                                                        }
                                                        goto LABEL_607;
                                                      }
LABEL_433:
                                                      v2 = v747;
                                                      v3 = v749;
                                                      goto LABEL_434;
                                                    }
                                                    if ( v354 == 4 )
                                                    {
                                                      v356 = *v355;
                                                      v798 = *v355;
                                                      goto LABEL_427;
                                                    }
LABEL_610:
                                                    v6 = -1073741789;
                                                    goto LABEL_433;
                                                  }
                                                  v227 = 0;
                                                  if ( v770 == -4LL )
                                                  {
                                                    *(_DWORD *)v226 = 0;
                                                    v226[1] = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v226 = v215;
                                                    v228 = GetProcessHeap();
                                                    v229 = HeapAlloc(v228, 8u, (unsigned int)v215);
                                                    if ( !v229 )
                                                      goto LABEL_568;
                                                    v226[1] = v229;
                                                    memcpy_0(v229, (const void *)(v770 + 4), (unsigned int)v215);
                                                  }
                                                  v230 = (const void *)v769;
                                                  if ( v769 )
                                                  {
                                                    *((_DWORD *)v226 + 4) = v218;
                                                    v231 = GetProcessHeap();
                                                    v232 = HeapAlloc(v231, 8u, v218);
                                                    if ( !v232 )
                                                      goto LABEL_568;
                                                    v226[3] = v232;
                                                    v227 = 0;
                                                    memcpy_0(v232, v230, v218);
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v226 + 4) = 0;
                                                    v226[3] = 0LL;
                                                  }
                                                  v233 = v753;
                                                  if ( !v753 )
                                                  {
                                                    *((_DWORD *)v226 + 8) = 0;
                                                    v226[5] = 0LL;
                                                    goto LABEL_269;
                                                  }
                                                  *((_DWORD *)v226 + 8) = v223;
                                                  v234 = GetProcessHeap();
                                                  v235 = HeapAlloc(v234, 8u, v223);
                                                  if ( v235 )
                                                  {
                                                    v226[5] = v235;
                                                    v227 = 0;
                                                    memcpy_0(v235, v233, v223);
LABEL_269:
                                                    v214 = v226;
                                                    v226 = 0LL;
                                                    goto LABEL_270;
                                                  }
LABEL_568:
                                                  v227 = -1073741801;
LABEL_270:
                                                  if ( v226 )
                                                  {
                                                    v401 = (void *)v226[1];
                                                    if ( v401 )
                                                    {
                                                      v402 = GetProcessHeap();
                                                      HeapFree(v402, 0, v401);
                                                      v226[1] = 0LL;
                                                    }
                                                    v403 = (void *)v226[3];
                                                    if ( v403 )
                                                    {
                                                      v404 = GetProcessHeap();
                                                      HeapFree(v404, 0, v403);
                                                      v226[3] = 0LL;
                                                    }
                                                    v405 = (void *)v226[5];
                                                    if ( v405 )
                                                    {
                                                      v406 = GetProcessHeap();
                                                      HeapFree(v406, 0, v405);
                                                      v226[5] = 0LL;
                                                    }
                                                    v407 = GetProcessHeap();
                                                    HeapFree(v407, 0, v226);
                                                  }
                                                  goto LABEL_271;
                                                }
LABEL_566:
                                                v227 = -1073741762;
                                                goto LABEL_274;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v227 = -1073741675;
                              goto LABEL_274;
                            }
                            goto LABEL_457;
                          }
                        }
                        goto LABEL_114;
                      }
                      v87 = *(unsigned int **)&v752[1];
                      v757 = *(LPVOID *)&v752[1];
                      if ( v751 )
                      {
                        while ( 1 )
                        {
                          v88 = RtlUIntAdd((unsigned int)v63, *v87, &dwBytes);
                          v6 = v88;
                          if ( v88 >= 0 )
                            v90 = dwBytes;
                          v784 = v90;
                          if ( v88 < 0 )
                            break;
                          v6 = RtlULongLongAdd(v89, v90, &v757);
                          if ( v6 < 0 )
                            break;
                          v87 = (unsigned int *)v757;
                          if ( v91 + 1 >= v751 )
                            goto LABEL_111;
                        }
LABEL_114:
                        if ( v6 >= 0 )
                          goto LABEL_115;
LABEL_457:
                        v3 = v749;
LABEL_458:
                        v2 = v7;
                        goto LABEL_434;
                      }
LABEL_111:
                      v6 = RtlULongLongAdd(v87, v63, &v767);
                      if ( v6 < 0 )
                        goto LABEL_114;
                      if ( (unsigned __int64)(v92 + 2) <= *(_QWORD *)&v752[1] + (unsigned __int64)v752[0] )
                      {
                        v93 = v767;
                        *v92 = v63;
                        *v93 = v804;
                        ++v751;
                        goto LABEL_114;
                      }
LABEL_463:
                      v6 = -1073741789;
                      goto LABEL_457;
                    }
                  }
                }
              }
              else
              {
                v6 = -1073741811;
              }
              if ( v6 < 0 )
                goto LABEL_457;
              goto LABEL_103;
            }
            v71 = 2 * dwBytes;
            if ( L"Security-SPP-GenuineLocalStatus" )
            {
              if ( v71 )
                goto LABEL_80;
            }
            else if ( !v71 )
            {
LABEL_80:
              if ( *(_QWORD *)&v752[1] )
              {
                v72 = 0;
                v73 = *(unsigned int **)&v752[1];
                v757 = *(LPVOID *)&v752[1];
                if ( v751 )
                {
                  while ( 1 )
                  {
                    v74 = RtlUIntAdd((unsigned int)v63, *v73, &dwBytes);
                    v6 = v74;
                    if ( v74 >= 0 )
                      v76 = dwBytes;
                    v785 = v76;
                    if ( v74 < 0 )
                      break;
                    v6 = RtlULongLongAdd(v75, v76, &v757);
                    if ( v6 < 0 )
                      break;
                    v73 = (unsigned int *)v757;
                    if ( ++v72 >= v751 )
                      goto LABEL_87;
                  }
                }
                else
                {
LABEL_87:
                  v6 = RtlULongLongAdd(v73, v63, &v767);
                  if ( v6 >= 0 )
                  {
                    if ( (unsigned __int64)v77 + v78 + 4 > *(_QWORD *)&v752[1] + (unsigned __int64)v752[0] )
                    {
                      v6 = -1073741789;
                    }
                    else
                    {
                      v79 = v767;
                      *v77 = v78;
                      memcpy_0(v79, L"Security-SPP-GenuineLocalStatus", (unsigned int)v78);
                      ++v751;
                    }
                  }
                }
              }
              else
              {
                v371 = RtlUIntAdd((unsigned int)v63, v71, &dwBytes);
                v372 = v785;
                v6 = v371;
                if ( v371 >= 0 )
                  v372 = (unsigned int)dwBytes;
                v785 = v372;
                if ( v371 >= 0 )
                {
                  v6 = RtlUIntAdd(v752[0], v372, v752);
                  if ( v6 >= 0 )
                  {
                    ++v751;
                    v6 = 0;
                  }
                }
              }
              goto LABEL_90;
            }
            v6 = -1073741811;
            goto LABEL_90;
          }
          v55 = *(unsigned int **)&v752[1];
          v757 = *(LPVOID *)&v752[1];
          if ( v751 )
          {
            while ( 1 )
            {
              v56 = RtlUIntAdd(4LL, *v55, &dwBytes);
              v6 = v56;
              if ( v56 >= 0 )
                v59 = dwBytes;
              v788 = v59;
              if ( v56 < 0 )
                break;
              v6 = RtlULongLongAdd(v58, v59, &v757);
              if ( v6 < 0 )
                goto LABEL_62;
              v55 = (unsigned int *)v757;
              if ( v60 + 1 >= v751 )
                goto LABEL_59;
            }
            v63 = v57;
            goto LABEL_63;
          }
LABEL_59:
          v6 = RtlULongLongAdd(v55, 4LL, &v767);
          if ( v6 < 0 )
          {
            v63 = v44;
            goto LABEL_63;
          }
          if ( (unsigned __int64)v61 + v12 + 4 <= *(_QWORD *)&v752[1] + (unsigned __int64)v752[0] )
          {
            v62 = v767;
            *v61 = v12;
            memcpy_0(v62, v11, v12);
            ++v751;
LABEL_62:
            v63 = 4LL;
            goto LABEL_63;
          }
          goto LABEL_470;
        }
LABEL_471:
        v3 = v11;
        goto LABEL_458;
      }
LABEL_47:
      v6 = RtlULongLongAdd(v48, 4LL, &v767);
      if ( v6 < 0 )
        goto LABEL_50;
      if ( (unsigned __int64)v53 + v8 + 4 <= *(_QWORD *)&v752[1] + (unsigned __int64)v752[0] )
      {
        v54 = v767;
        *v53 = v8;
        memcpy_0(v54, v7, v8);
        ++v751;
        goto LABEL_50;
      }
LABEL_470:
      v6 = -1073741789;
      goto LABEL_471;
    }
    v3 = 0LL;
  }
LABEL_434:
  v752[0] = 0;
  v357 = *(void **)&v752[1];
  if ( *(_QWORD *)&v752[1] )
  {
    v358 = GetProcessHeap();
    HeapFree(v358, 0, v357);
    *(_QWORD *)&v752[1] = 0LL;
  }
  *(_QWORD *)&v779 = 0LL;
  v359 = (void *)*((_QWORD *)&v779 + 1);
  if ( *((_QWORD *)&v779 + 1) )
  {
    v360 = GetProcessHeap();
    HeapFree(v360, 0, v359);
    *((_QWORD *)&v779 + 1) = 0LL;
  }
  if ( v2 )
  {
    v361 = GetProcessHeap();
    HeapFree(v361, 0, v2);
  }
  if ( v3 )
  {
    v362 = GetProcessHeap();
    HeapFree(v362, 0, v3);
  }
  if ( v6 >= 0 )
  {
    if ( !v789 )
    {
LABEL_444:
      v363 = v806;
      v879 = v805;
      v829 = v844;
      v780 = 0LL;
      goto LABEL_445;
    }
    v760 = 0uLL;
    v422 = 0LL;
    v423 = 0LL;
    v797 = 0uLL;
    v815 = 0;
    v865 = &unk_1806BB0A0;
    v839 = 160LL;
    v424 = GetProcessHeap();
    v425 = HeapAlloc(v424, 8u, 0xA0uLL);
    v426 = v425;
    if ( !v425 )
    {
LABEL_1014:
      *(_QWORD *)&v760 = 0LL;
      v741 = (void *)*((_QWORD *)&v760 + 1);
      if ( *((_QWORD *)&v760 + 1) )
      {
        v742 = GetProcessHeap();
        HeapFree(v742, 0, v741);
        *((_QWORD *)&v760 + 1) = 0LL;
      }
      *(_QWORD *)&v797 = 0LL;
      v743 = (void *)*((_QWORD *)&v797 + 1);
      if ( *((_QWORD *)&v797 + 1) )
      {
        v744 = GetProcessHeap();
        HeapFree(v744, 0, v743);
        *((_QWORD *)&v797 + 1) = 0LL;
      }
      if ( v422 )
      {
        v745 = GetProcessHeap();
        HeapFree(v745, 0, v422);
      }
      if ( v423 )
      {
        v746 = GetProcessHeap();
        HeapFree(v746, 0, v423);
      }
      goto LABEL_444;
    }
    memcpy_0(v425, v865, v839);
    v427 = (unsigned int)v839;
    v422 = v426;
    v750 = v426;
    v840 = 8LL;
    v866 = &unk_1806BB090;
    v428 = GetProcessHeap();
    v429 = HeapAlloc(v428, 8u, 8uLL);
    v430 = v429;
    if ( !v429 )
    {
      v423 = 0LL;
      goto LABEL_1014;
    }
    memcpy_0(v429, v866, v840);
    v431 = v840;
    v748 = v430;
    v867 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v753) < 0 )
      goto LABEL_673;
    v791 = (int)v753;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)v753, &dwBytes) < 0 )
      goto LABEL_673;
    if ( (int)RtlUIntAdd(v432, (unsigned int)v427, &v753) < 0 )
      goto LABEL_673;
    v791 = (int)v753;
    v433 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v753, &dwBytes);
    if ( (v435 | v433) < 0 )
      goto LABEL_673;
    if ( (int)RtlUIntAdd(v434, v431, &v753) < 0 )
      goto LABEL_673;
    v791 = (int)v753;
    v436 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v753, &dwBytes);
    if ( (v438 | v436) < 0 )
      goto LABEL_673;
    if ( (int)RtlUIntAdd(v437, v437 + 4, &v753) < 0 )
      goto LABEL_673;
    v791 = (int)v753;
    v439 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v753, &dwBytes);
    if ( (v440 | v439) < 0 )
      goto LABEL_673;
    DWORD1(v760) = dwBytes;
    v441 = dwBytes;
    v442 = GetProcessHeap();
    v443 = HeapAlloc(v442, 8u, v441);
    if ( !v443 )
      goto LABEL_673;
    *((_QWORD *)&v760 + 1) = v443;
    LODWORD(v760) = 0;
    v444 = 4LL;
    v799 = 4;
    if ( &v799 )
    {
      v445 = RtlULongLongAdd(v443, 4LL, &v767);
      if ( v445 < 0 || v446 + 2 > (_DWORD *)((char *)v446 + DWORD1(v760)) )
        goto LABEL_673;
      v447 = v767;
      *v446 = v444;
      *v447 = v799;
      LODWORD(v760) = v760 + 1;
    }
    else
    {
      v445 = -1073741811;
    }
    if ( v445 < 0 )
      goto LABEL_673;
    if ( (_DWORD)v427 )
    {
      if ( !*((_QWORD *)&v760 + 1) )
      {
        if ( (int)RtlUIntAdd((unsigned int)v444, (unsigned int)v427, &dwBytes) < 0 )
          goto LABEL_673;
        v832 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v760), (unsigned int)dwBytes, (char *)&v760 + 4) < 0 )
          goto LABEL_673;
        LODWORD(v760) = v760 + 1;
        goto LABEL_653;
      }
      v448 = (unsigned int *)*((_QWORD *)&v760 + 1);
      v762 = (LPVOID)*((_QWORD *)&v760 + 1);
      if ( (_DWORD)v760 )
      {
        while ( (int)RtlUIntAdd((unsigned int)v444, *v448, &dwBytes) >= 0 )
        {
          v832 = dwBytes;
          if ( (int)RtlULongLongAdd(v449, (unsigned int)dwBytes, &v762) < 0 )
            break;
          v448 = (unsigned int *)v762;
          if ( v450 + 1 >= (unsigned int)v760 )
            goto LABEL_648;
        }
        goto LABEL_673;
      }
LABEL_648:
      v451 = RtlULongLongAdd(v448, v444, &v767);
      if ( v451 < 0 || (unsigned __int64)v452 + v427 + 4 > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
        goto LABEL_673;
      v453 = v767;
      *v452 = v427;
      memcpy_0(v453, v426, v427);
      LODWORD(v760) = v760 + 1;
      v444 = 4LL;
    }
    else
    {
      v451 = -1073741811;
    }
    if ( v451 < 0 )
      goto LABEL_673;
LABEL_653:
    if ( v431 )
    {
      if ( !*((_QWORD *)&v760 + 1) )
      {
        if ( (int)RtlUIntAdd((unsigned int)v444, v431, &dwBytes) < 0 )
          goto LABEL_673;
        v833 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v760), (unsigned int)dwBytes, (char *)&v760 + 4) < 0 )
          goto LABEL_673;
        LODWORD(v760) = v760 + 1;
LABEL_668:
        v841 = v867;
        if ( !&v841 )
        {
          v464 = -1073741811;
LABEL_682:
          if ( v464 >= 0 )
            goto LABEL_683;
          goto LABEL_673;
        }
        if ( !*((_QWORD *)&v760 + 1) )
        {
          if ( (int)RtlUIntAdd((unsigned int)v454, 8LL, &dwBytes) >= 0 )
          {
            v834 = dwBytes;
            if ( (int)RtlUIntAdd(DWORD1(v760), (unsigned int)dwBytes, (char *)&v760 + 4) >= 0 )
            {
              LODWORD(v760) = v760 + 1;
LABEL_683:
              if ( (int)RtlUIntAdd((unsigned int)v454, (unsigned int)v454, &dwBytes) >= 0 )
              {
                v835 = dwBytes;
                LODWORD(v753) = dwBytes;
                if ( (int)RtlUIntAdd(v467, 8LL, &dwBytes) >= 0 )
                {
                  v835 = dwBytes;
                  if ( (int)RtlUIntAdd(v468, (unsigned int)dwBytes, &v753) >= 0 )
                  {
                    v469 = 0LL;
                    v811 = 0LL;
                    v757 = 0LL;
                    v470 = 0;
                    v762 = 0LL;
                    v471 = 0;
                    v761 = 0;
                    v780 = 0LL;
                    v765 = 0;
                    v787 = 0LL;
                    pcchLength = 0LL;
                    v778 = 0;
                    v842 = __rdtsc();
                    v773 = 8;
                    v472 = RtlUIntAdd(8LL, DWORD1(v760), &v773);
                    if ( v472 >= 0 )
                    {
                      v473 = (v773 + 7) & 0xFFFFFFF8;
                      if ( v473 >= v773 )
                      {
                        v773 = (v773 + 7) & 0xFFFFFFF8;
                        v474 = v473;
                        v475 = GetProcessHeap();
                        v476 = (char *)HeapAlloc(v475, 8u, v474);
                        v477 = v476;
                        if ( v476 )
                        {
                          dwBytes = (SIZE_T)v476;
                          *(_DWORD *)v476 = v760;
                          v472 = RtlULongLongAdd(v476, 4LL, &dwBytes);
                          if ( v472 >= 0 )
                          {
                            v479 = dwBytes;
                            *(_DWORD *)dwBytes = DWORD1(v760);
                            v472 = RtlULongLongAdd(v479, v478, &dwBytes);
                            if ( v472 >= 0 )
                            {
                              *(_QWORD *)&v477[v773 - 8] = v842;
                              memcpy_0((void *)dwBytes, *((const void **)&v760 + 1), DWORD1(v760));
                              v470 = v773;
                              v757 = v477;
                              v477 = 0LL;
                            }
                          }
                          if ( v477 )
                          {
                            v480 = GetProcessHeap();
                            HeapFree(v480, 0, v477);
                          }
                          v469 = (unsigned __int8 *)v757;
                        }
                        else
                        {
                          v472 = -1073741801;
                          v469 = 0LL;
                        }
                      }
                      else
                      {
                        v472 = -1073741675;
                      }
                    }
                    v481 = v472 | 0x10000000;
                    if ( v481 < 0 )
                      goto LABEL_969;
                    v869 = 0LL;
                    v482 = 0LL;
                    v870 = 0LL;
                    v871 = 0LL;
                    v872 = 0LL;
                    v827 = 0LL;
                    v868 = 0LL;
                    if ( v469 )
                    {
                      v484 = v470;
                      v766 = v470;
                      if ( v470
                        && (v775 = v470 + 8LL,
                            v485 = DirectUI::HAlloc((DirectUI *)v775),
                            v769 = (SIZE_T)v485,
                            (v486 = v485) != 0LL) )
                      {
                        v487 = 0;
                        for ( k = 0LL; k < v470; ++k )
                          v487 ^= v469[k];
                        v489 = v469;
                        v759 = 0;
                        v490 = -1;
                        LODWORD(v763) = 0;
                        v754 = -1;
                        LODWORD(dwBytes) = 0;
                        v491 = v485;
                        v492 = 0;
                        v493 = v470 & 7;
                        if ( (v470 & 7) != 0 )
                        {
                          LODWORD(v763) = 0;
                          LODWORD(dwBytes) = 0;
                          v494 = 0;
                          v495 = 0;
                          v496 = 56;
                          do
                          {
                            v497 = *v489;
                            if ( v495 >= 4 )
                            {
                              v498 = dwBytes;
                              v494 |= v497 << v496;
                            }
                            else
                            {
                              v498 = (v497 << (v496 - 32)) | dwBytes;
                              LODWORD(dwBytes) = v498;
                            }
                            ++v489;
                            ++v495;
                            v496 -= 8;
                          }
                          while ( v495 < v493 );
                          LODWORD(v763) = v494;
                          v492 = v498 ^ 0xB17A307A;
                          v499 = v494 ^ 0x42F6B18D;
                          v759 = v498 ^ 0xB17A307A;
                          v500 = 0;
                          v754 = v494 ^ 0x42F6B18D;
                          if ( (v484 & 7) != 0 )
                          {
                            do
                            {
                              if ( v500 >= 4 )
                              {
                                v499 = __ROL4__(v499, 8);
                                *v491 = v499;
                              }
                              else
                              {
                                v492 = __ROL4__(v492, 8);
                                *v491 = v492;
                              }
                              ++v491;
                              ++v500;
                            }
                            while ( v500 < v493 );
                            v492 = v759;
                            v499 = v754;
                          }
                          v501 = v493 - 4;
                          if ( v493 - 4 <= 0 )
                          {
                            v490 = 0;
                            v754 = 0;
                            if ( v501 < 0 )
                            {
                              v492 = v492 >> (-8 * v501) << (-8 * v501);
                              v759 = v492;
                            }
                          }
                          else
                          {
                            v490 = v499 >> (8 * (4 - v501)) << (8 * (4 - v501));
                            v754 = v490;
                          }
                        }
                        v502 = v484 >> 3;
                        if ( v484 >> 3 )
                        {
                          v503 = (int)v763;
                          v504 = v491 + 7;
                          v505 = dwBytes;
                          v506 = v489 + 2;
                          do
                          {
                            v507 = *(v506 - 1) | (*(v506 - 2) << 8);
                            v508 = v506[2] << 8;
                            v509 = *v506;
                            v506 += 8;
                            v510 = *(v506 - 7) | ((v509 | (v507 << 8)) << 8);
                            v511 = *(v506 - 3) | ((*(v506 - 4) | ((*(v506 - 5) | v508) << 8)) << 8);
                            v512 = v511 ^ v490;
                            v513 = v492 ^ v510 ^ (v512 - 19032) ^ 0xC81ECB17;
                            v514 = (__ROR4__(v513, 7) + 45493 * __ROR4__(v492 ^ v510 ^ (v512 - 19032), 15)) ^ v512;
                            v515 = (51991 * __ROR4__(v514 - 1313519016, 9) - __ROR4__(v514, 10)) ^ v513;
                            v516 = (__ROL4__(v515, 5) + 51230 * __ROL4__(v515 ^ 0xCB17, 4)) ^ v514;
                            v517 = (-937506025 - (v516 ^ 0xB1B54A58)) ^ v515;
                            v518 = (45493 * (v517 - 19032) - (v517 >> 6)) ^ v516;
                            v519 = (19032 * (__ROR4__(v518, 15) ^ 0xCB17)) ^ v517;
                            v520 = (51991 * (__ROR4__(~v519, 3) + 51230)) ^ v518;
                            v521 = (v520 + 937486993) ^ v519;
                            v522 = (45493 * (v521 ^ 0xC81E)) ^ __ROR4__(v521, 10) ^ v520;
                            v523 = __ROR4__(v522, 3) ^ (51991 * __ROL4__(v522 ^ 0x4A58, 6)) ^ v521;
                            v524 = (19032 * (__ROR4__(v523, 15) - 51230)) ^ v522;
                            v525 = (v524 >> 15) ^ (19032 * __ROL4__(v524 - 51991, 3)) ^ (v524 >> 1) ^ (19032 * (v524 ^ 0xC81E)) ^ v523;
                            v526 = (45493 * (v525 - 51991) - (v525 >> 13)) ^ v524;
                            v527 = __ROR4__(v526, 11) ^ (51991 * __ROR4__(-1313519016 - v526, 9)) ^ v525;
                            v528 = (v527 + 1313467786) ^ v526;
                            v529 = (19032 * (v528 ^ 0xB1B5) - __ROR4__(v528, 7)) ^ v527;
                            v530 = (45493 * __ROL4__(v529 ^ 0xC81E, 4) - __ROR4__(v529, 16)) ^ v528;
                            v531 = (__ROR4__(v530, 4) + 51991 * __ROR4__(-1313519016 - v530, 10)) ^ v529;
                            v532 = __ROR4__(v531, 9) ^ (51230 * __ROR4__(v531 + 1313519016, 4)) ^ v530;
                            v533 = (19032 * __ROL4__(v532 ^ 0xC81ECB17, 8) - __ROL4__(v532, 2)) ^ v531;
                            v534 = (45493 * __ROR4__(-937506025 - v533, 11) - __ROR4__(v533, 12)) ^ v532;
                            v535 = (v534 >> 8) ^ (51991 * (v534 ^ 0xB1B5)) ^ v533;
                            v759 = v505 ^ v535;
                            v505 = v510;
                            v754 = v503 ^ v535 ^ v534 ^ 0x79AB814F;
                            v503 = v511;
                            *(v504 - 4) = v759;
                            v759 = __ROR4__(v759, 8);
                            *v504 = v754;
                            v504 += 8;
                            v754 = __ROR4__(v754, 8);
                            *(v504 - 13) = v759;
                            v759 = __ROR4__(v759, 8);
                            *(v504 - 9) = v754;
                            v754 = __ROR4__(v754, 8);
                            *(v504 - 14) = v759;
                            v759 = __ROR4__(v759, 8);
                            *(v504 - 10) = v754;
                            v754 = __ROR4__(v754, 8);
                            *(v504 - 15) = v759;
                            *(v504 - 11) = v754;
                            v492 = __ROR4__(v759, 8);
                            v490 = __ROR4__(v754, 8);
                            v759 = v492;
                            v754 = v490;
                            --v502;
                          }
                          while ( v502 );
                          v484 = v766;
                          v0 = 0;
                          v486 = (char *)v769;
                          v482 = 0LL;
                        }
                        *(_QWORD *)&v486[v484] = v487;
                        v536 = v775;
                        v868 = v775;
                        v827 = v486;
                        v869 = &qword_1806BB098;
                        v870 = 8LL;
                        v872 = 160LL;
                        v871 = xmmword_1806BAFF0;
                        v537 = GetProcessHeap();
                        v538 = HeapAlloc(v537, 8u, 0x30uLL);
                        v539 = v538;
                        if ( v538 )
                        {
                          *v538 = v536;
                          v540 = GetProcessHeap();
                          v541 = HeapAlloc(v540, 8u, v536);
                          if ( !v541 )
                            goto LABEL_730;
                          *((_QWORD *)v539 + 1) = v541;
                          memcpy_0(v541, v486, v536);
                          v539[4] = 160;
                          v542 = GetProcessHeap();
                          v543 = HeapAlloc(v542, 8u, 0xA0uLL);
                          if ( !v543 )
                            goto LABEL_730;
                          *((_QWORD *)v539 + 3) = v543;
                          *v543 = xmmword_1806BAFF0[0];
                          v543[1] = xmmword_1806BAFF0[1];
                          v543[2] = xmmword_1806BAFF0[2];
                          v543[3] = xmmword_1806BAFF0[3];
                          v543[4] = xmmword_1806BAFF0[4];
                          v543[5] = xmmword_1806BAFF0[5];
                          v543[6] = xmmword_1806BAFF0[6];
                          v543[7] = xmmword_1806BAFF0[7];
                          v543[8] = xmmword_1806BAFF0[8];
                          v543[9] = xmmword_1806BAFF0[9];
                          v539[8] = 8;
                          v544 = GetProcessHeap();
                          v545 = HeapAlloc(v544, 8u, 8uLL);
                          if ( v545 )
                          {
                            *((_QWORD *)v539 + 5) = v545;
                            v482 = v539;
                            *v545 = qword_1806BB098;
                            v483 = 0;
                            v539 = 0LL;
                          }
                          else
                          {
LABEL_730:
                            v483 = -1073741801;
                          }
                          if ( v539 )
                          {
                            v546 = (void *)*((_QWORD *)v539 + 1);
                            if ( v546 )
                            {
                              v547 = GetProcessHeap();
                              HeapFree(v547, 0, v546);
                              *((_QWORD *)v539 + 1) = 0LL;
                            }
                            v548 = (void *)*((_QWORD *)v539 + 3);
                            if ( v548 )
                            {
                              v549 = GetProcessHeap();
                              HeapFree(v549, 0, v548);
                              *((_QWORD *)v539 + 3) = 0LL;
                            }
                            v550 = (void *)*((_QWORD *)v539 + 5);
                            if ( v550 )
                            {
                              v551 = GetProcessHeap();
                              HeapFree(v551, 0, v550);
                              *((_QWORD *)v539 + 5) = 0LL;
                            }
                            v552 = GetProcessHeap();
                            HeapFree(v552, 0, v539);
                          }
                        }
                        else
                        {
                          v483 = -1073741801;
                        }
                        if ( v483 >= 0 )
                        {
                          v811 = v482;
                          v482 = 0LL;
                        }
                      }
                      else
                      {
                        v483 = -1073741823;
                      }
                      v553 = v827;
                      if ( v827 )
                      {
                        v554 = GetProcessHeap();
                        HeapFree(v554, 0, v553);
                        v827 = 0LL;
                      }
                      if ( v482 )
                      {
                        v555 = (void *)v482[1];
                        if ( v555 )
                        {
                          v556 = GetProcessHeap();
                          HeapFree(v556, 0, v555);
                          v482[1] = 0LL;
                        }
                        v557 = (void *)v482[3];
                        if ( v557 )
                        {
                          v558 = GetProcessHeap();
                          HeapFree(v558, 0, v557);
                          v482[3] = 0LL;
                        }
                        v559 = (void *)v482[5];
                        if ( v559 )
                        {
                          v560 = GetProcessHeap();
                          HeapFree(v560, 0, v559);
                          v482[5] = 0LL;
                        }
                        v561 = GetProcessHeap();
                        HeapFree(v561, 0, v482);
                      }
                      v471 = v761;
                    }
                    else
                    {
                      v483 = -1073741811;
                    }
                    v481 = v483 | 0x10000000;
                    if ( v481 < 0 )
                      goto LABEL_969;
                    v562 = (const void **)v811;
                    LODWORD(dwBytes) = 4;
                    v563 = RtlUIntAdd(4LL, *(unsigned int *)v811, &dwBytes);
                    if ( v563 < 0
                      || (v563 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v563 < 0)
                      || (v563 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v562 + 4), &dwBytes), v563 < 0)
                      || (v563 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v563 < 0) )
                    {
                      v564 = v792;
                    }
                    else
                    {
                      v563 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v562 + 8), &dwBytes);
                      v564 = v792;
                      if ( v563 >= 0 )
                        v564 = dwBytes;
                      v792 = v564;
                    }
                    if ( v563 >= 0 )
                    {
                      v565 = v564;
                      v566 = GetProcessHeap();
                      v567 = HeapAlloc(v566, 8u, v565);
                      v568 = v567;
                      if ( v567 )
                      {
                        dwBytes = (SIZE_T)v567;
                        *v567 = *(_DWORD *)v562;
                        v563 = RtlULongLongAdd(v567, 4LL, &dwBytes);
                        if ( v563 >= 0 )
                        {
                          memcpy_0((void *)dwBytes, v562[1], *(unsigned int *)v562);
                          v563 = RtlULongLongAdd(dwBytes, *(unsigned int *)v562, &dwBytes);
                          if ( v563 >= 0 )
                          {
                            v569 = dwBytes;
                            *(_DWORD *)dwBytes = *((_DWORD *)v562 + 4);
                            v563 = RtlULongLongAdd(v569, 4LL, &dwBytes);
                            if ( v563 >= 0 )
                            {
                              memcpy_0((void *)dwBytes, v562[3], *((unsigned int *)v562 + 4));
                              v563 = RtlULongLongAdd(dwBytes, *((unsigned int *)v562 + 4), &dwBytes);
                              if ( v563 >= 0 )
                              {
                                v570 = dwBytes;
                                *(_DWORD *)dwBytes = *((_DWORD *)v562 + 8);
                                v563 = RtlULongLongAdd(v570, 4LL, &dwBytes);
                                if ( v563 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v562[5], *((unsigned int *)v562 + 8));
                                  v563 = RtlULongLongAdd(dwBytes, *((unsigned int *)v562 + 8), &dwBytes);
                                  if ( v563 >= 0 )
                                  {
                                    v471 = v792;
                                    v762 = v568;
                                    v568 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v568 )
                        {
                          v571 = GetProcessHeap();
                          HeapFree(v571, 0, v568);
                        }
                      }
                      else
                      {
                        v563 = -1073741801;
                      }
                    }
                    v481 = v563 | 0x10000000;
                    if ( v481 < 0 )
                      goto LABEL_969;
                    v572 = 0;
                    v873 = 0LL;
                    v813 = 0;
                    v836 = 0;
                    v874 = 0LL;
                    v793 = 8;
                    v573 = RtlUIntAdd(8LL, (unsigned int)v753, &v793);
                    v481 = v573 | 0x10000000;
                    if ( v573 >= 0 )
                    {
                      v575 = (v793 + 7) & 0xFFFFFFF8;
                      if ( v575 >= v793 )
                      {
                        v801 = (v793 + 7) & 0xFFFFFFF8;
                        v576 = RtlUIntAdd(v575, v574, &v801);
                        v577 = v802;
                        v481 = v576;
                        if ( v576 >= 0 )
                          v577 = v801;
                        v802 = v577;
                      }
                      else
                      {
                        v481 = -1073741675;
                      }
                      if ( v481 < 0 )
                        goto LABEL_969;
                      if ( *((_QWORD *)&v760 + 1) && (unsigned int)v760 > 1 )
                      {
                        v578 = (unsigned int *)*((_QWORD *)&v760 + 1);
                        dwBytes = *((_QWORD *)&v760 + 1);
                        while ( 1 )
                        {
                          v579 = *v578;
                          v481 = RtlULongLongAdd(v578, 4LL, &dwBytes);
                          if ( v481 < 0 )
                            break;
                          v481 = RtlULongLongAdd(dwBytes, v579, &dwBytes);
                          if ( v481 < 0 )
                            break;
                          v578 = (unsigned int *)dwBytes;
                          if ( v580 != -1 )
                          {
                            v481 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v481 >= 0 )
                            {
                              v582 = dwBytes;
                              v836 = v581;
                              if ( !v581 )
                                v582 = 0LL;
                              v873 = v582;
                            }
                            break;
                          }
                        }
                        if ( v481 < 0 )
                          goto LABEL_969;
                        if ( (unsigned int)v760 > 2 )
                        {
                          v583 = (unsigned int *)*((_QWORD *)&v760 + 1);
                          dwBytes = *((_QWORD *)&v760 + 1);
                          while ( 1 )
                          {
                            v584 = *v583;
                            v481 = RtlULongLongAdd(v583, 4LL, &dwBytes);
                            if ( v481 < 0 )
                              break;
                            v481 = RtlULongLongAdd(dwBytes, v584, &dwBytes);
                            if ( v481 < 0 )
                              break;
                            v583 = (unsigned int *)dwBytes;
                            if ( (unsigned int)(v586 + 1) >= 2 )
                            {
                              v481 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                              if ( v481 >= 0 )
                              {
                                v588 = dwBytes;
                                v572 = v587;
                                if ( !v587 )
                                  v588 = 0LL;
                                v813 = v587;
                                v874 = v588;
                              }
                              break;
                            }
                          }
                          if ( v481 < 0 )
                            goto LABEL_969;
                          LODWORD(dwBytes) = 4;
                          v481 = RtlUIntAdd(4LL, v585, &dwBytes);
                          if ( v481 < 0
                            || (v481 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v481 < 0)
                            || (v481 = RtlUIntAdd((unsigned int)dwBytes, v589, &dwBytes), v481 < 0)
                            || (v481 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v481 < 0) )
                          {
                            v590 = v803;
                          }
                          else
                          {
                            v481 = RtlUIntAdd((unsigned int)dwBytes, v572, &dwBytes);
                            v590 = v803;
                            if ( v481 >= 0 )
                              v590 = dwBytes;
                            v803 = v590;
                          }
                          if ( v481 < 0 )
                            goto LABEL_969;
                          if ( v590 > 0x400000 )
                          {
                            v481 = -2147418113;
                            goto LABEL_969;
                          }
                          v765 = v590;
                        }
                        else
                        {
                          v481 = -1073741811;
                        }
                      }
                      else
                      {
                        v481 = -1073741811;
                      }
                    }
                    if ( v481 < 0 )
                      goto LABEL_969;
                    v591 = v765;
                    v592 = 0;
                    v593 = GetProcessHeap();
                    v594 = (unsigned int *)HeapAlloc(v593, 8u, v591);
                    if ( v594 )
                    {
                      v595 = v594;
                      v780 = v594;
                    }
                    else
                    {
                      v592 = -1073741801;
                      v595 = 0LL;
                    }
                    v481 = v592 | 0x10000000;
                    if ( v481 < 0 )
                      goto LABEL_969;
                    if ( v762 && v595 )
                    {
                      v880[0] = v762;
                      v882 = v765;
                      v881 = v471;
                      v880[1] = v595;
                      v883 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (v596 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v597 = ((__int64 (__fastcall *)(__int64, _QWORD *))v596)(134LL, v880);
                        v598 = v765;
                        v481 = v597 | 0x10000000;
                        if ( v597 >= 0 )
                          v598 = v882;
                        v765 = v598;
                      }
                      else
                      {
                        v599 = GetLastError();
                        v481 = v599;
                        if ( v599 > 0 )
                          v481 = (unsigned __int16)v599 | 0x80070000;
                        if ( v481 >= 0 )
                          v481 = -2147467259;
                        v598 = v765;
                      }
                      if ( v481 == -805306333 )
                      {
                        v481 = -2147024774;
                        goto LABEL_969;
                      }
                      if ( v481 < 0 )
                        goto LABEL_969;
                      v600 = 0LL;
                      if ( v598 < 4 )
                        goto LABEL_858;
                      v601 = *v595;
                      v602 = v595 + 1;
                      if ( v595 + 1 >= v595 )
                      {
                        if ( v598 - 4 < (unsigned int)v601 )
                          goto LABEL_858;
                        v603 = (unsigned int *)((char *)v602 + v601);
                        v769 = (SIZE_T)v602 + v601;
                        if ( (unsigned int *)((char *)v602 + v601) >= v602 && (unsigned int)(v601 + 4) >= 4 )
                        {
                          if ( v598 - ((_DWORD)v601 + 4) < 4 )
                            goto LABEL_858;
                          v604 = (unsigned int)*v603;
                          v605 = v603 + 1;
                          LODWORD(dwBytes) = *v603;
                          if ( v603 + 1 >= v603 )
                          {
                            v606 = v601 + 8;
                            if ( (int)v601 + 8 >= (unsigned int)(v601 + 4) )
                            {
                              if ( v598 - v606 < (unsigned int)v604 )
                                goto LABEL_858;
                              v607 = (_DWORD *)((char *)v605 + v604);
                              v770 = v604;
                              if ( (_DWORD *)((char *)v605 + v604) >= v605 )
                              {
                                v608 = v604 + v606;
                                if ( (unsigned int)v604 + v606 >= v606 )
                                {
                                  if ( v598 - v608 < 4 )
                                    goto LABEL_858;
                                  v609 = *v607;
                                  v775 = (SIZE_T)(v607 + 1);
                                  if ( v607 + 1 >= v607 )
                                  {
                                    v610 = v608 + 4;
                                    if ( v608 + 4 >= v608 )
                                    {
                                      if ( v598 - v610 < (unsigned int)v609 )
                                        goto LABEL_858;
                                      if ( (unsigned int)v609 + v610 >= v610 )
                                      {
                                        if ( v598 == (_DWORD)v609 + v610
                                          && (unsigned int)(v601 + v609 + v604) + 12LL == v598 )
                                        {
                                          v611 = GetProcessHeap();
                                          v612 = HeapAlloc(v611, 8u, 0x30uLL);
                                          if ( !v612 )
                                          {
                                            v613 = -1073741801;
LABEL_881:
                                            if ( v613 >= 0 )
                                            {
                                              v787 = v600;
                                              v600 = 0LL;
                                            }
                                            if ( v600 )
                                            {
                                              v629 = (void *)v600[1];
                                              if ( v629 )
                                              {
                                                v630 = GetProcessHeap();
                                                HeapFree(v630, 0, v629);
                                                v600[1] = 0LL;
                                              }
                                              v631 = (void *)v600[3];
                                              if ( v631 )
                                              {
                                                v632 = GetProcessHeap();
                                                HeapFree(v632, 0, v631);
                                                v600[3] = 0LL;
                                              }
                                              v633 = (void *)v600[5];
                                              if ( v633 )
                                              {
                                                v634 = GetProcessHeap();
                                                HeapFree(v634, 0, v633);
                                                v600[5] = 0LL;
                                              }
                                              v635 = GetProcessHeap();
                                              HeapFree(v635, 0, v600);
                                            }
LABEL_892:
                                            v481 = v613 | 0x10000000;
                                            if ( v481 < 0 )
                                              goto LABEL_969;
                                            v636 = 0LL;
                                            v795 = 0LL;
                                            v637 = 0;
                                            v843 = 0LL;
                                            LODWORD(v753) = 0;
                                            if ( !v787
                                              || (v638 = *((_QWORD *)v787 + 1), (v770 = v638) == 0)
                                              || !*(_DWORD *)v787 )
                                            {
                                              v637 = -1073741811;
                                              goto LABEL_934;
                                            }
                                            v639 = *(unsigned int *)v787;
                                            v761 = 0;
                                            if ( !v639 )
                                              goto LABEL_931;
                                            v640 = v639 - 8;
                                            v769 = v640;
                                            v641 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v640);
                                            v775 = (SIZE_T)v641;
                                            v643 = v641;
                                            if ( !v641 )
                                            {
                                              v636 = (size_t)v795;
                                              goto LABEL_931;
                                            }
                                            LOBYTE(v642) = 0;
                                            LOBYTE(dwBytes) = 0;
                                            v644 = (unsigned __int8 *)v638;
                                            v645 = v641;
                                            v646 = v640 & 7;
                                            if ( (v640 & 7) != 0 )
                                            {
                                              v756 = 0;
                                              v893 = -1;
                                              v647 = 0;
                                              v774 = 0;
                                              v648 = 0;
                                              LODWORD(v763) = 0;
                                              LODWORD(v642) = 56;
                                              do
                                              {
                                                v649 = *v644;
                                                if ( v648 >= 4 )
                                                  v647 |= v649 << v642;
                                                else
                                                  LODWORD(v636) = (v649 << (v642 - 32)) | v636;
                                                ++v644;
                                                ++v648;
                                                v642 = (unsigned int)(v642 - 8);
                                              }
                                              while ( v648 < v646 );
                                              v774 = v647;
                                              LOBYTE(v642) = 0;
                                              LODWORD(v763) = v636;
                                              LODWORD(v636) = v636 ^ 0x92F65A5;
                                              v650 = v647 ^ 0x699A899C;
                                              v756 = v636;
                                              v651 = 0;
                                              v893 = v650;
                                              if ( (v640 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v651 >= 4 )
                                                  {
                                                    v650 = __ROL4__(v650, 8);
                                                    *(_BYTE *)v645 = v650;
                                                  }
                                                  else
                                                  {
                                                    LODWORD(v636) = __ROL4__(v636, 8);
                                                    *(_BYTE *)v645 = v636;
                                                  }
                                                  v645 = (DirectUI *)((char *)v645 + 1);
                                                  ++v651;
                                                }
                                                while ( v651 < v646 );
                                                LODWORD(v636) = v756;
                                                v650 = v893;
                                              }
                                              v652 = v646 - 4;
                                              if ( v646 - 4 > 0 )
                                              {
                                                v653 = v650 >> (8 * (4 - v652)) << (8 * (4 - v652));
                                                v893 = v653;
                                                goto LABEL_917;
                                              }
                                              v893 = 0;
                                              v653 = 0;
                                              if ( v652 >= 0 )
                                              {
LABEL_917:
                                                v654 = v640 >> 3;
                                                if ( v640 >> 3 )
                                                {
                                                  LODWORD(v642) = (_DWORD)v763;
                                                  v655 = (char *)v645 + 7;
                                                  v656 = v774;
                                                  v657 = v644 + 2;
                                                  v658 = v654;
                                                  do
                                                  {
                                                    v659 = *(v657 - 1) | (*(v657 - 2) << 8);
                                                    v660 = v657[2] << 8;
                                                    v661 = *v657;
                                                    v657 += 8;
                                                    v662 = *(v657 - 7) | ((v661 | (v659 << 8)) << 8);
                                                    v663 = v662 ^ v636;
                                                    v664 = *(v657 - 3) | ((*(v657 - 4) | ((*(v657 - 5) | v660) << 8)) << 8);
                                                    v665 = v663 ^ v664 ^ v653 ^ 0xAC987321;
                                                    v666 = (__ROL4__(v665, 10) + 4991 * __ROL4__(v665 + 1419157410, 5)) ^ v663;
                                                    v667 = (43881 * __ROR4__(v666 + 133239679, 9) - __ROL4__(v666, 2)) ^ v665;
                                                    v668 = (24670 * (v667 - 4991) - (v667 >> 13)) ^ v666;
                                                    v669 = (2033 * __ROL4__(v668 ^ 0xAB69, 6) - __ROL4__(v668, 2)) ^ v667;
                                                    v670 = (133239679 - (v669 ^ 0xAB69605E)) ^ v668;
                                                    v671 = (43881 * (v670 ^ 0x137F)) ^ __ROR4__(v670, 6) ^ v669;
                                                    v672 = (__ROL4__(v671, 2) + 24670 * __ROR4__(v671 + 133239679, 15)) ^ v670;
                                                    v673 = (2033 * __ROR4__(v672 + 1419157410, 14) - __ROL4__(v672, 8)) ^ v671;
                                                    v674 = __ROR4__(v673, 10) ^ (4991 * __ROR4__(v673 ^ 0xAB69605E, 12)) ^ v672;
                                                    v675 = (v674 >> 10) ^ (43881 * (v674 ^ 0x7F1)) ^ v673;
                                                    v676 = (2033 * (__ROR4__(~v675, 5) + 24670)) ^ v674;
                                                    v677 = v675 ^ (v676 - 2033) ^ 0xAB69605E;
                                                    v678 = ((v677 >> 2)
                                                          + 4991 * __ROL4__(v675 ^ (v676 - 2033) ^ 0xAB6967AF, 2)) ^ v676;
                                                    v679 = (__ROL4__(v678, 7) + 43881 * __ROR4__(v678 - 133239679, 6)) ^ v677;
                                                    v680 = (24670 * (v679 ^ 0x137F) + __ROR4__(v679, 9)) ^ v678;
                                                    v681 = (__ROL4__(v680, 7) + 2033 * __ROL4__(v680 ^ 0xAB69, 5)) ^ v679;
                                                    v682 = v680 ^ v681 ^ 0xAC987321;
                                                    v683 = (4991 * (__ROR4__(v682, 3) - 43881)) ^ v681;
                                                    v684 = (24670 * __ROR4__(v683 - 133239679, 1) - __ROR4__(v683, 6)) ^ v682;
                                                    v685 = (__ROL4__(v684, 14) + 2033 * __ROL4__(v684 - 1419157410, 3)) ^ v683;
                                                    v686 = (4991 * __ROL4__(v685 - 1419157410, 15) - __ROR4__(v685, 14)) ^ v684;
                                                    v687 = (v686 >> 3) ^ (43881 * (v686 ^ 0x605E)) ^ v685;
                                                    v893 = v656 ^ v687;
                                                    v656 = v664;
                                                    v688 = v642 ^ v686 ^ __ROL4__(v687, 2) ^ (24670
                                                                                            * __ROL4__(
                                                                                                v687 ^ 0x7F1137F,
                                                                                                4));
                                                    v642 = v662;
                                                    v756 = v688;
                                                    *(v655 - 4) = v688;
                                                    v756 = __ROR4__(v756, 8);
                                                    *v655 = v893;
                                                    v655 += 8;
                                                    v893 = __ROR4__(v893, 8);
                                                    *(v655 - 13) = v756;
                                                    v756 = __ROR4__(v756, 8);
                                                    *(v655 - 9) = v893;
                                                    v893 = __ROR4__(v893, 8);
                                                    *(v655 - 14) = v756;
                                                    v756 = __ROR4__(v756, 8);
                                                    *(v655 - 10) = v893;
                                                    v893 = __ROR4__(v893, 8);
                                                    *(v655 - 15) = v756;
                                                    *(v655 - 11) = v893;
                                                    LODWORD(v636) = __ROR4__(v756, 8);
                                                    v653 = __ROR4__(v893, 8);
                                                    v756 = v636;
                                                    v893 = v653;
                                                    --v658;
                                                  }
                                                  while ( v658 );
                                                  LOBYTE(v642) = dwBytes;
                                                  v0 = 0;
                                                  v637 = (int)v753;
                                                  v640 = v769;
                                                  v643 = (DirectUI *)v775;
                                                }
                                                for ( m = 0LL; m < v640; ++m )
                                                  LOBYTE(v642) = *((_BYTE *)v643 + m) ^ v642;
                                                if ( (unsigned __int8)v642 == *(_QWORD *)(v640 + v770) )
                                                {
                                                  v690 = v761;
                                                  v636 = (size_t)v643;
                                                  v795 = v643;
                                                  v643 = 0LL;
                                                  v843 = v640;
                                                }
                                                else
                                                {
                                                  v636 = (size_t)v795;
                                                  v690 = -1073425151;
                                                }
                                                if ( v643 )
                                                {
                                                  DirectUI::HFree(v643, (void *)v642);
                                                  v636 = (size_t)v795;
                                                }
                                                if ( v690 >= 0 )
                                                {
                                                  pcchLength = v636;
                                                  v636 = 0LL;
                                                  v795 = 0LL;
                                                  v778 = v843;
                                                  goto LABEL_932;
                                                }
LABEL_931:
                                                v637 = -1073741823;
LABEL_932:
                                                if ( v636 )
                                                {
                                                  v691 = GetProcessHeap();
                                                  HeapFree(v691, 0, (LPVOID)v636);
                                                  v795 = 0LL;
                                                }
LABEL_934:
                                                v481 = v637 | 0x10000000;
                                                if ( v481 < 0 )
                                                  goto LABEL_969;
                                                LODWORD(dwBytes) = 0;
                                                v770 = pcchLength;
                                                if ( v778 >= 4 )
                                                {
                                                  v774 = *(_DWORD *)pcchLength;
                                                  v693 = RtlULongLongAdd(pcchLength, 4LL, &v770);
                                                  if ( v693 < 0 )
                                                    goto LABEL_968;
                                                  v693 = RtlUIntAdd(0LL, v692, &dwBytes);
                                                  if ( v693 < 0 )
                                                    goto LABEL_968;
                                                  if ( v778 - (unsigned int)dwBytes >= v695 )
                                                  {
                                                    v696 = *(unsigned int *)v770;
                                                    v693 = RtlULongLongAdd(v770, v694, &v770);
                                                    if ( v693 < 0 )
                                                      goto LABEL_968;
                                                    v693 = RtlUIntAdd((unsigned int)dwBytes, v697, &dwBytes);
                                                    if ( v693 < 0 )
                                                      goto LABEL_968;
                                                    if ( v778 - (unsigned int)dwBytes >= (unsigned int)v696 )
                                                    {
                                                      v693 = RtlUIntAdd(
                                                               (unsigned int)dwBytes,
                                                               (unsigned int)v696,
                                                               &dwBytes);
                                                      if ( v693 < 0 )
                                                        goto LABEL_968;
                                                      v699 = (const void *)v770;
                                                      if ( (unsigned __int64)v778 + v698 >= v696 + v770
                                                        && v698 + v778 - v696 - v770 < 8 )
                                                      {
                                                        LODWORD(dwBytes) = 0;
                                                        v700 = 0LL;
                                                        v693 = 0;
                                                        if ( !v770 )
                                                          goto LABEL_957;
                                                        v693 = RtlULongLongAdd(v770, (unsigned int)v696, &v766);
                                                        if ( v693 < 0 )
                                                          goto LABEL_965;
                                                        v702 = v766;
                                                        if ( (unsigned __int64)v699 < v766 )
                                                        {
                                                          do
                                                          {
                                                            v693 = RtlULongLongAdd(v701, 4LL, &v766);
                                                            if ( v693 < 0 )
                                                              goto LABEL_965;
                                                            if ( v766 > v704 )
                                                              goto LABEL_960;
                                                            v705 = RtlUIntAdd(4LL, *v703, &v753);
                                                            v693 = v705;
                                                            if ( v705 >= 0 )
                                                              v707 = (unsigned int)v753;
                                                            v814 = v707;
                                                            if ( v705 < 0 )
                                                              goto LABEL_965;
                                                            v693 = RtlULongLongAdd(v706, v707, &v769);
                                                            if ( v693 < 0 )
                                                              goto LABEL_965;
                                                            v701 = v769;
                                                            if ( v769 > v702 )
                                                              goto LABEL_960;
                                                            LODWORD(dwBytes) = dwBytes + 1;
                                                          }
                                                          while ( v769 < v702 );
                                                        }
                                                        if ( v701 == v702 )
                                                        {
LABEL_957:
                                                          if ( (_DWORD)v696 )
                                                          {
                                                            v708 = GetProcessHeap();
                                                            v700 = HeapAlloc(v708, 8u, v696);
                                                            if ( !v700 )
                                                            {
                                                              v693 = -1073741801;
                                                              goto LABEL_965;
                                                            }
                                                            v693 = 0;
                                                          }
                                                          if ( v699 )
                                                            memcpy_0(v700, v699, v696);
                                                          *(_QWORD *)&v797 = __PAIR64__(v696, dwBytes);
                                                          *((_QWORD *)&v797 + 1) = v700;
LABEL_965:
                                                          if ( v693 < 0 || v774 == (_DWORD)v797 )
                                                            goto LABEL_968;
                                                          goto LABEL_967;
                                                        }
LABEL_960:
                                                        v693 = -1073741811;
LABEL_968:
                                                        v481 = v693 | 0x10000000;
                                                        goto LABEL_969;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_967:
                                                v693 = -1073741762;
                                                goto LABEL_968;
                                              }
                                              LODWORD(v636) = (unsigned int)v636 >> (-8 * v652) << (-8 * v652);
                                            }
                                            else
                                            {
                                              LODWORD(v763) = 0;
                                              v653 = 0;
                                              v893 = 0;
                                            }
                                            v756 = v636;
                                            goto LABEL_917;
                                          }
                                          v613 = 0;
                                          if ( v780 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)v612 = 0;
                                            v612[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v612 = v601;
                                            v614 = GetProcessHeap();
                                            v615 = HeapAlloc(v614, 8u, v601);
                                            if ( !v615 )
                                              goto LABEL_862;
                                            v612[1] = v615;
                                            memcpy_0(v615, (char *)v780 + 4, v601);
                                          }
                                          v616 = (const void *)(v769 + 4);
                                          if ( v769 == -4LL )
                                          {
                                            *((_DWORD *)v612 + 4) = 0;
                                            v612[3] = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v612 + 4) = dwBytes;
                                            v617 = GetProcessHeap();
                                            v618 = HeapAlloc(v617, 8u, v770);
                                            if ( !v618 )
                                              goto LABEL_862;
                                            v612[3] = v618;
                                            v613 = 0;
                                            memcpy_0(v618, v616, v770);
                                          }
                                          v619 = (const void *)v775;
                                          if ( !v775 )
                                          {
                                            *((_DWORD *)v612 + 8) = 0;
                                            v612[5] = 0LL;
                                            goto LABEL_872;
                                          }
                                          *((_DWORD *)v612 + 8) = v609;
                                          v620 = GetProcessHeap();
                                          v621 = HeapAlloc(v620, 8u, v609);
                                          if ( v621 )
                                          {
                                            v612[5] = v621;
                                            v613 = 0;
                                            memcpy_0(v621, v619, v609);
LABEL_872:
                                            v600 = v612;
                                            v612 = 0LL;
LABEL_873:
                                            if ( v612 )
                                            {
                                              v622 = (void *)v612[1];
                                              if ( v622 )
                                              {
                                                v623 = GetProcessHeap();
                                                HeapFree(v623, 0, v622);
                                                v612[1] = 0LL;
                                              }
                                              v624 = (void *)v612[3];
                                              if ( v624 )
                                              {
                                                v625 = GetProcessHeap();
                                                HeapFree(v625, 0, v624);
                                                v612[3] = 0LL;
                                              }
                                              v626 = (void *)v612[5];
                                              if ( v626 )
                                              {
                                                v627 = GetProcessHeap();
                                                HeapFree(v627, 0, v626);
                                                v612[5] = 0LL;
                                              }
                                              v628 = GetProcessHeap();
                                              HeapFree(v628, 0, v612);
                                            }
                                            goto LABEL_881;
                                          }
LABEL_862:
                                          v613 = -1073741801;
                                          goto LABEL_873;
                                        }
LABEL_858:
                                        v613 = -1073741762;
                                        goto LABEL_892;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v613 = -1073741675;
                      goto LABEL_892;
                    }
                    v481 = -2147024809;
LABEL_969:
                    v709 = v757;
                    if ( v757 )
                    {
                      v710 = GetProcessHeap();
                      HeapFree(v710, 0, v709);
                    }
                    v711 = v811;
                    if ( v811 )
                    {
                      v712 = (void *)*((_QWORD *)v811 + 1);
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
                      v811 = 0LL;
                    }
                    v719 = v762;
                    if ( v762 )
                    {
                      v720 = GetProcessHeap();
                      HeapFree(v720, 0, v719);
                    }
                    v721 = v780;
                    if ( v780 )
                    {
                      v722 = GetProcessHeap();
                      HeapFree(v722, 0, v721);
                    }
                    v723 = v787;
                    if ( v787 )
                    {
                      v724 = (void *)*((_QWORD *)v787 + 1);
                      if ( v724 )
                      {
                        v725 = GetProcessHeap();
                        HeapFree(v725, 0, v724);
                        v723[1] = 0LL;
                      }
                      v726 = (void *)v723[3];
                      if ( v726 )
                      {
                        v727 = GetProcessHeap();
                        HeapFree(v727, 0, v726);
                        v723[3] = 0LL;
                      }
                      v728 = (void *)v723[5];
                      if ( v728 )
                      {
                        v729 = GetProcessHeap();
                        HeapFree(v729, 0, v728);
                        v723[5] = 0LL;
                      }
                      v730 = GetProcessHeap();
                      HeapFree(v730, 0, v723);
                    }
                    v731 = (void *)pcchLength;
                    if ( pcchLength )
                    {
                      v732 = GetProcessHeap();
                      HeapFree(v732, 0, v731);
                    }
                    if ( v481 >= 0 )
                    {
                      if ( (_DWORD)v797 )
                      {
                        v733 = (unsigned int *)*((_QWORD *)&v797 + 1);
                        if ( *((_QWORD *)&v797 + 1) )
                        {
                          dwBytes = *((_QWORD *)&v797 + 1);
                          if ( (int)RtlULongLongAdd(*((_QWORD *)&v797 + 1), 4LL, &dwBytes) >= 0 )
                          {
                            v737 = (int *)dwBytes;
                            v878 = v735;
                            if ( !v735 )
                              v737 = 0LL;
                            v889 = v737;
                            if ( v735 == (_DWORD)v736 )
                            {
                              v815 = *v737;
                              if ( v815 >= 0 && v734 > 1 )
                              {
                                for ( dwBytes = (SIZE_T)v733;
                                      (int)RtlULongLongAdd(v733, v736, &dwBytes) >= 0
                                   && (int)RtlULongLongAdd(dwBytes, *v733, &dwBytes) >= 0;
                                      v733 = (unsigned int *)dwBytes )
                                {
                                  if ( v738 != -1 )
                                  {
                                    if ( (int)RtlULongLongAdd(dwBytes, v736, &dwBytes) >= 0 )
                                    {
                                      v740 = (_QWORD *)dwBytes;
                                      v857 = v739;
                                      if ( !v739 )
                                        v740 = 0LL;
                                      v888 = v740;
                                      if ( v739 == 8 )
                                        v890 = *v740;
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
                    v422 = v750;
                    v423 = v748;
                    goto LABEL_1014;
                  }
                }
              }
              goto LABEL_673;
            }
          }
          goto LABEL_673;
        }
        v461 = (unsigned int *)*((_QWORD *)&v760 + 1);
        v762 = (LPVOID)*((_QWORD *)&v760 + 1);
        if ( (_DWORD)v760 )
        {
          while ( (int)RtlUIntAdd((unsigned int)v454, *v461, &dwBytes) >= 0 )
          {
            v834 = dwBytes;
            if ( (int)RtlULongLongAdd(v462, (unsigned int)dwBytes, &v762) < 0 )
              break;
            v461 = (unsigned int *)v762;
            if ( v463 + 1 >= (unsigned int)v760 )
              goto LABEL_678;
          }
          goto LABEL_673;
        }
LABEL_678:
        v464 = RtlULongLongAdd(v461, v454, &v767);
        if ( v464 >= 0 && (unsigned __int64)(v465 + 3) <= *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
        {
          v466 = v767;
          *v465 = 8;
          *v466 = v841;
          LODWORD(v760) = v760 + 1;
          goto LABEL_682;
        }
LABEL_673:
        v422 = v426;
        v423 = v430;
        goto LABEL_1014;
      }
      v455 = (unsigned int *)*((_QWORD *)&v760 + 1);
      v762 = (LPVOID)*((_QWORD *)&v760 + 1);
      if ( (_DWORD)v760 )
      {
        while ( (int)RtlUIntAdd((unsigned int)v444, *v455, &dwBytes) >= 0 )
        {
          v833 = dwBytes;
          if ( (int)RtlULongLongAdd(v456, (unsigned int)dwBytes, &v762) < 0 )
            break;
          v455 = (unsigned int *)v762;
          if ( v457 + 1 >= (unsigned int)v760 )
            goto LABEL_662;
        }
        goto LABEL_673;
      }
LABEL_662:
      v458 = RtlULongLongAdd(v455, v444, &v767);
      if ( v458 < 0 || (unsigned __int64)v459 + v431 + 4 > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
        goto LABEL_673;
      v460 = v767;
      *v459 = v431;
      memcpy_0(v460, v430, v431);
      LODWORD(v760) = v760 + 1;
    }
    else
    {
      v458 = -1073741811;
    }
    if ( v458 < 0 )
      goto LABEL_673;
    v454 = 4LL;
    goto LABEL_668;
  }
LABEL_1022:
  v363 = dwBytes;
LABEL_445:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v780);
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
        goto LABEL_1032;
    }
    v366 = v6;
    goto LABEL_450;
  }
  if ( v363 != 4 )
  {
LABEL_1032:
    v366 = -1073418210;
    goto LABEL_450;
  }
  IsNull = SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v829);
  v366 = v816;
  if ( IsNull )
    v365 = 0LL;
  v817 = *v365;
LABEL_450:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v829);
  if ( v366 != -1073418201 && v366 != -1073425663 && (v366 > -1073425150 || v366 <= -1073425152) )
  {
    if ( v366 < 0 )
    {
      if ( v366 != -1073418222 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v366);
    }
    else if ( v817 != 1 && v817 == 2 )
    {
      return 1;
    }
  }
  return v0;
}
