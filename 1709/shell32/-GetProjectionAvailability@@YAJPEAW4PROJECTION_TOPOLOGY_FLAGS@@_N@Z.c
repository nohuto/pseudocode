/*
 * XREFs of ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1804C60D4
 * Callers:
 *     ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18028A870 (-TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180047B10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180047B30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180047B50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18007C88C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B33E4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B3408 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1800BC304 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800BC3C8 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x1800BC928 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180104178 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x1804C5F68 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 */

__int64 __fastcall GetProjectionAvailability(enum PROJECTION_TOPOLOGY_FLAGS *a1)
{
  int v1; // eax
  unsigned int v2; // eax
  LONG DisplayConfigBufferSizes; // eax
  bool v4; // sf
  __int64 v5; // rax
  DISPLAYCONFIG_PATH_INFO *v6; // rsi
  unsigned __int64 v7; // rax
  DISPLAYCONFIG_MODE_INFO *v8; // rax
  DISPLAYCONFIG_MODE_INFO *v9; // r15
  int v10; // edi
  LONG v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  int v14; // r12d
  HLOCAL v15; // rax
  void *v16; // r12
  void *v17; // rsi
  HANDLE ProcessHeap; // rax
  void *v19; // rax
  void *v20; // r15
  size_t v21; // rsi
  HANDLE v22; // rax
  void *v23; // rax
  void *v24; // r13
  unsigned int v25; // r12d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  int v32; // r11d
  int v33; // eax
  int v34; // r10d
  int v35; // eax
  int v36; // r11d
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  size_t v40; // rdx
  int v41; // r11d
  int v42; // eax
  int v43; // r10d
  int v44; // eax
  int v45; // r11d
  int v46; // eax
  int v47; // r10d
  int v48; // eax
  int v49; // r11d
  int v50; // eax
  int v51; // r10d
  int v52; // eax
  int v53; // r11d
  unsigned int v54; // ebx
  HANDLE v55; // rax
  void *v56; // rax
  int v57; // edx
  _DWORD *v58; // r9
  _DWORD *v59; // rcx
  int v60; // eax
  int v61; // edx
  int *v62; // r9
  int v63; // eax
  unsigned __int64 v64; // r9
  unsigned int v65; // r10d
  int v66; // r11d
  _DWORD *v67; // r9
  void *v68; // rcx
  int v69; // eax
  int v70; // edx
  size_t v71; // r13
  int *v72; // r9
  int v73; // eax
  unsigned __int64 v74; // r9
  unsigned int v75; // r10d
  int v76; // r11d
  unsigned int *v77; // r9
  void *v78; // rcx
  int v79; // eax
  size_t v80; // rdx
  int *v81; // r9
  int v82; // eax
  unsigned __int64 v83; // r9
  unsigned int v84; // r10d
  int v85; // r11d
  _DWORD *v86; // r9
  void *v87; // rbx
  HANDLE v88; // rax
  void *v89; // rbx
  HANDLE v90; // rax
  HANDLE v91; // rax
  HANDLE v92; // rax
  void *v93; // r15
  void *v94; // rsi
  HANDLE v95; // rax
  void *v96; // rax
  void *v97; // r12
  size_t v98; // rsi
  HANDLE v99; // rax
  void *v100; // rax
  void *v101; // r13
  unsigned int v102; // r15d
  unsigned int v103; // r11d
  int v104; // eax
  unsigned int v105; // r11d
  int v106; // r9d
  int v107; // eax
  unsigned int v108; // r11d
  int v109; // r9d
  int v110; // eax
  int v111; // r9d
  unsigned int v112; // ebx
  HANDLE v113; // rax
  void *v114; // rax
  unsigned int *v115; // r9
  unsigned int v116; // r11d
  _DWORD *v117; // rcx
  int v118; // r9d
  _QWORD *v119; // rax
  int v120; // eax
  int v121; // edx
  int v122; // ebx
  int *v123; // r9
  int v124; // eax
  unsigned __int64 v125; // r9
  unsigned int v126; // r10d
  _DWORD *v127; // r9
  __int64 v128; // r11
  void *v129; // rcx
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
  int v141; // edx
  int *v142; // r9
  int v143; // eax
  unsigned __int64 v144; // r9
  unsigned int v145; // r10d
  int v146; // r11d
  int v147; // edx
  _DWORD *v148; // r9
  _DWORD *v149; // rcx
  int v150; // eax
  unsigned int v151; // ecx
  int v152; // r10d
  int v153; // eax
  unsigned int v154; // r10d
  int v155; // r9d
  int v156; // eax
  int v157; // r9d
  int v158; // eax
  int v159; // r9d
  int v160; // eax
  int v161; // r9d
  int v162; // eax
  int v163; // r9d
  int v164; // eax
  unsigned __int8 *v165; // rbx
  unsigned int v166; // r12d
  unsigned int v167; // r15d
  int v168; // edi
  __int64 *v169; // r9
  unsigned int v170; // eax
  unsigned int v171; // ebx
  HANDLE v172; // rax
  char *v173; // rax
  char *v174; // rbx
  __int64 v175; // rdx
  void *v176; // rcx
  HANDLE v177; // rax
  _QWORD *v178; // rsi
  int v179; // edi
  unsigned __int64 v180; // r15
  unsigned __int64 v181; // rdi
  _BYTE *v182; // rax
  char *v183; // r13
  unsigned __int8 v184; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v186; // r11
  int v187; // ebx
  _BYTE *v188; // r15
  unsigned int v189; // r8d
  int v190; // r9d
  unsigned int v191; // ebx
  int v192; // r10d
  char v193; // r8
  int v194; // eax
  int v195; // eax
  unsigned int v196; // ebx
  int v197; // eax
  unsigned __int64 v198; // r12
  int v199; // esi
  _BYTE *v200; // r13
  int v201; // r15d
  unsigned __int8 *v202; // rdi
  int v203; // r11d
  int v204; // r10d
  int v205; // eax
  int v206; // r11d
  int v207; // r10d
  int v208; // ebx
  unsigned int v209; // r9d
  int v210; // ebx
  int v211; // r9d
  int v212; // ebx
  unsigned int v213; // r9d
  int v214; // ebx
  int v215; // r9d
  int v216; // ebx
  int v217; // r9d
  int v218; // ebx
  int v219; // r9d
  unsigned int v220; // ebx
  unsigned int v221; // r9d
  int v222; // ebx
  int v223; // r9d
  int v224; // ebx
  int v225; // r9d
  int v226; // ebx
  int v227; // r9d
  int v228; // ebx
  int v229; // r9d
  unsigned int v230; // ebx
  int v231; // eax
  unsigned int v232; // edi
  HANDLE v233; // rax
  _DWORD *v234; // rax
  _DWORD *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rax
  HANDLE v238; // rax
  _OWORD *v239; // rax
  HANDLE v240; // rax
  _QWORD *v241; // rax
  void *v242; // r15
  HANDLE v243; // rax
  void *v244; // r15
  HANDLE v245; // rax
  HANDLE v246; // rax
  HANDLE v247; // rax
  void *v248; // rbx
  HANDLE v249; // rax
  void *v250; // rbx
  HANDLE v251; // rax
  void *v252; // rbx
  HANDLE v253; // rax
  void *v254; // rbx
  HANDLE v255; // rax
  HANDLE v256; // rax
  const void **v257; // rsi
  int v258; // edi
  int v259; // r9d
  int v260; // r9d
  unsigned int v261; // eax
  unsigned int v262; // ebx
  HANDLE v263; // rax
  _DWORD *v264; // rbx
  void *v265; // rcx
  void *v266; // rcx
  HANDLE v267; // rax
  int v268; // ebx
  int v269; // eax
  int v270; // ecx
  unsigned int v271; // eax
  int v272; // eax
  unsigned int v273; // r9d
  unsigned int *v274; // rcx
  unsigned int v275; // esi
  int v276; // r10d
  int v277; // r10d
  unsigned __int64 v278; // rax
  unsigned int *v279; // rcx
  unsigned int v280; // esi
  int v281; // r9d
  int v282; // r10d
  int v283; // r10d
  unsigned __int64 v284; // rax
  int v285; // ecx
  int v286; // r11d
  unsigned int v287; // eax
  unsigned int v288; // ebx
  HANDLE v289; // rax
  unsigned int *v290; // rax
  unsigned int *v291; // rbx
  signed int LastError; // eax
  unsigned int v293; // edx
  FARPROC ProcAddress; // rax
  int v295; // eax
  signed int v296; // edi
  SIZE_T v297; // r13
  unsigned __int64 v298; // rsi
  unsigned __int64 v299; // r8
  unsigned int v300; // ecx
  SIZE_T v301; // r10
  unsigned int v302; // eax
  unsigned int v303; // r8d
  _DWORD *v304; // rsi
  void *v305; // rbx
  unsigned __int64 v306; // rcx
  unsigned int v307; // eax
  unsigned int v308; // r9d
  SIZE_T v309; // r12
  SIZE_T v310; // r8
  unsigned int v311; // eax
  unsigned int v312; // ecx
  unsigned int v313; // eax
  int v314; // r8d
  HANDLE v315; // rax
  _QWORD *v316; // rbx
  HANDLE v317; // rax
  void *v318; // rax
  HANDLE v319; // rax
  size_t v320; // rdi
  void *v321; // rax
  const void *v322; // rdi
  HANDLE v323; // rax
  void *v324; // rax
  void *v325; // rsi
  HANDLE v326; // rax
  void *v327; // rsi
  HANDLE v328; // rax
  void *v329; // rsi
  HANDLE v330; // rax
  HANDLE v331; // rax
  _QWORD *v332; // rbx
  void *v333; // rsi
  HANDLE v334; // rax
  void *v335; // rsi
  HANDLE v336; // rax
  void *v337; // rsi
  HANDLE v338; // rax
  HANDLE v339; // rax
  unsigned __int8 *v340; // rdi
  __int64 v341; // rsi
  SIZE_T v342; // rsi
  DirectUI *v343; // rax
  void *v344; // rdx
  DirectUI *v345; // r15
  unsigned __int8 *v346; // r11
  DirectUI *v347; // r12
  int v348; // edi
  unsigned int v349; // ebx
  int v350; // r8d
  int v351; // r10d
  char v352; // r9
  int v353; // eax
  unsigned int v354; // edi
  int v355; // eax
  int v356; // eax
  SIZE_T v357; // r13
  unsigned __int8 *v358; // rsi
  int v359; // r15d
  _BYTE *v360; // r12
  int v361; // r11d
  int v362; // r10d
  int v363; // eax
  int v364; // r11d
  int v365; // ebx
  unsigned int v366; // r10d
  unsigned int v367; // edi
  int v368; // ebx
  unsigned int v369; // edi
  int v370; // ebx
  int v371; // edi
  unsigned int v372; // ebx
  int v373; // edi
  int v374; // ebx
  int v375; // edi
  unsigned int v376; // ebx
  int v377; // edi
  int v378; // ebx
  unsigned int v379; // r9d
  int v380; // ebx
  int v381; // r9d
  int v382; // ebx
  int v383; // r9d
  unsigned int v384; // r8d
  int v385; // r9d
  int v386; // r8d
  int v387; // r9d
  unsigned int v388; // r8d
  int v389; // r9d
  int v390; // ecx
  SIZE_T j; // rax
  int v392; // edi
  HANDLE v393; // rax
  int v394; // edx
  int v395; // edi
  __int64 v396; // rdx
  unsigned int v397; // r11d
  SIZE_T v398; // r15
  int v399; // edx
  __int64 v400; // r9
  unsigned int v401; // r10d
  void *v402; // rbx
  unsigned __int64 v403; // r12
  unsigned int v404; // r13d
  SIZE_T v405; // r9
  SIZE_T v406; // r11
  int *v407; // r9
  SIZE_T v408; // r11
  int v409; // eax
  unsigned __int64 v410; // r9
  unsigned int v411; // r10d
  HANDLE v412; // rax
  void *v413; // rsi
  HANDLE v414; // rax
  _QWORD *v415; // rsi
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  HANDLE v422; // rax
  void *v423; // rbx
  HANDLE v424; // rax
  void *v425; // rbx
  HANDLE v426; // rax
  _QWORD *v427; // rsi
  void *v428; // rbx
  HANDLE v429; // rax
  void *v430; // rbx
  HANDLE v431; // rax
  void *v432; // rbx
  HANDLE v433; // rax
  HANDLE v434; // rax
  void *v435; // rbx
  HANDLE v436; // rax
  int v437; // edx
  int v438; // r9d
  int *v439; // rax
  LPVOID v440; // rcx
  unsigned int v441; // r10d
  int v442; // r9d
  int v443; // r9d
  _QWORD *v444; // rax
  LPVOID v445; // rcx
  unsigned int v446; // r10d
  int v447; // r9d
  int v448; // r9d
  _DWORD *v449; // rax
  LPVOID v450; // rcx
  unsigned int v451; // r10d
  int v452; // r9d
  int v453; // r10d
  void *v454; // rbx
  LPVOID v455; // rcx
  unsigned int v456; // r11d
  int v457; // r9d
  int v458; // r9d
  _DWORD *v459; // rax
  unsigned int *v460; // rcx
  unsigned int v461; // esi
  unsigned int v462; // r10d
  unsigned int v463; // r11d
  int v464; // r9d
  int v465; // r9d
  _DWORD *v466; // rax
  int v467; // ecx
  int *v468; // r10
  unsigned __int64 v469; // r10
  unsigned int v470; // r9d
  int v471; // r11d
  int v472; // ebx
  _DWORD *v473; // r10
  void *v474; // rcx
  unsigned int *v475; // r13
  unsigned int v476; // r11d
  int *v477; // r10
  unsigned __int64 v478; // r10
  unsigned int v479; // r9d
  int v480; // r11d
  int v481; // ebx
  unsigned int *v482; // r10
  void *v483; // rcx
  unsigned int v484; // r11d
  int *v485; // r10
  unsigned __int64 v486; // r10
  unsigned int v487; // r9d
  int v488; // r11d
  _DWORD *v489; // r10
  _QWORD *v490; // rax
  unsigned int v491; // ecx
  unsigned int v492; // r9d
  _QWORD *v493; // r15
  unsigned int v494; // r12d
  int v495; // ebx
  void *v496; // r9
  __int64 *v497; // r10
  unsigned int v498; // eax
  unsigned int v499; // ebx
  HANDLE v500; // rax
  char *v501; // rax
  char *v502; // rsi
  __int64 v503; // rdx
  size_t v504; // rcx
  HANDLE v505; // rax
  int v506; // ebx
  _QWORD *v507; // r15
  int v508; // ebx
  unsigned __int64 v509; // r12
  SIZE_T v510; // rsi
  _BYTE *v511; // rax
  unsigned __int8 *v512; // r13
  unsigned __int8 v513; // dl
  SIZE_T k; // rcx
  int v515; // ebx
  _BYTE *v516; // r11
  unsigned int v517; // r8d
  int v518; // r9d
  int v519; // ebx
  int v520; // r10d
  char v521; // r8
  int v522; // eax
  int v523; // eax
  unsigned int v524; // ebx
  int v525; // eax
  SIZE_T v526; // r12
  int v527; // r15d
  unsigned __int8 *v528; // rdx
  int v529; // r13d
  _BYTE *v530; // rsi
  int v531; // r11d
  int v532; // eax
  int v533; // r10d
  int v534; // r10d
  int v535; // ebx
  unsigned int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  int v539; // ebx
  unsigned int v540; // r9d
  int v541; // ebx
  int v542; // r9d
  int v543; // ebx
  int v544; // r9d
  int v545; // ebx
  int v546; // r9d
  unsigned int v547; // ebx
  unsigned int v548; // r9d
  int v549; // ebx
  int v550; // r9d
  int v551; // ebx
  int v552; // r9d
  int v553; // ebx
  int v554; // r9d
  int v555; // ebx
  int v556; // r9d
  unsigned int v557; // ebx
  int v558; // eax
  void *v559; // rbx
  unsigned int v560; // r12d
  HANDLE v561; // rax
  _DWORD *v562; // rax
  _DWORD *v563; // rsi
  HANDLE v564; // rax
  void *v565; // rax
  HANDLE v566; // rax
  _OWORD *v567; // rax
  HANDLE v568; // rax
  _QWORD *v569; // rax
  void *v570; // r12
  HANDLE v571; // rax
  void *v572; // r12
  HANDLE v573; // rax
  HANDLE v574; // rax
  HANDLE v575; // rax
  void *v576; // rsi
  HANDLE v577; // rax
  void *v578; // rsi
  HANDLE v579; // rax
  void *v580; // rsi
  HANDLE v581; // rax
  void *v582; // rsi
  HANDLE v583; // rax
  HANDLE v584; // rax
  const void **v585; // rsi
  int v586; // ebx
  int v587; // r9d
  int v588; // r9d
  unsigned int v589; // eax
  unsigned int v590; // ebx
  HANDLE v591; // rax
  _DWORD *v592; // r15
  void *v593; // rcx
  void *v594; // rcx
  HANDLE v595; // rax
  int v596; // esi
  int v597; // eax
  int v598; // ecx
  int v599; // r9d
  unsigned int v600; // eax
  int v601; // eax
  unsigned int v602; // r9d
  unsigned int *v603; // rcx
  unsigned int v604; // r15d
  int v605; // r10d
  int v606; // r10d
  unsigned __int64 v607; // rax
  unsigned int *v608; // rcx
  unsigned int v609; // r15d
  int v610; // r9d
  int v611; // r10d
  int v612; // r10d
  unsigned __int64 v613; // rax
  int v614; // ecx
  int v615; // r11d
  unsigned int v616; // eax
  unsigned int v617; // ebx
  HANDLE v618; // rax
  unsigned int *v619; // rax
  signed int v620; // eax
  unsigned int v621; // edx
  FARPROC v622; // rax
  int v623; // eax
  signed int v624; // ebx
  unsigned int v625; // r10d
  unsigned __int64 v626; // r15
  unsigned __int64 v627; // r8
  unsigned __int64 v628; // rax
  unsigned int v629; // ecx
  SIZE_T v630; // r11
  unsigned int v631; // eax
  unsigned int v632; // r8d
  unsigned __int64 v633; // rcx
  unsigned int v634; // eax
  unsigned int v635; // r9d
  SIZE_T v636; // r13
  size_t v637; // r8
  unsigned int v638; // eax
  unsigned int v639; // ecx
  unsigned int v640; // eax
  int v641; // r8d
  HANDLE v642; // rax
  _QWORD *v643; // rsi
  HANDLE v644; // rax
  size_t v645; // rbx
  void *v646; // rax
  HANDLE v647; // rax
  size_t v648; // rbx
  void *v649; // rax
  const void *v650; // r15
  HANDLE v651; // rax
  void *v652; // rax
  void *v653; // r15
  HANDLE v654; // rax
  void *v655; // r15
  HANDLE v656; // rax
  void *v657; // r15
  HANDLE v658; // rax
  HANDLE v659; // rax
  _QWORD *v660; // rsi
  void *v661; // r12
  HANDLE v662; // rax
  void *v663; // r12
  HANDLE v664; // rax
  HANDLE v665; // rax
  HANDLE v666; // rax
  size_t v667; // rbx
  unsigned int v668; // eax
  unsigned __int64 v669; // r12
  DirectUI *v670; // rax
  unsigned __int64 v671; // rdx
  DirectUI *v672; // r15
  unsigned __int8 *v673; // r11
  DirectUI *v674; // r10
  int v675; // r13d
  int v676; // r8d
  int v677; // r9d
  int v678; // esi
  int v679; // eax
  unsigned int v680; // esi
  unsigned int v681; // r8d
  int v682; // eax
  int v683; // eax
  unsigned __int64 v684; // rax
  int v685; // edi
  _BYTE *v686; // r15
  unsigned __int8 *v687; // r12
  unsigned __int64 v688; // rdx
  int v689; // ebx
  int v690; // r11d
  int v691; // eax
  int v692; // ebx
  int v693; // esi
  int v694; // r11d
  unsigned int v695; // r9d
  int v696; // esi
  unsigned int v697; // r9d
  int v698; // esi
  int v699; // r9d
  unsigned int v700; // esi
  int v701; // r9d
  int v702; // esi
  int v703; // r9d
  unsigned int v704; // esi
  int v705; // r9d
  int v706; // esi
  unsigned int v707; // r10d
  int v708; // esi
  int v709; // r10d
  int v710; // esi
  int v711; // r10d
  unsigned int v712; // esi
  int v713; // r10d
  int v714; // esi
  int v715; // r10d
  unsigned int v716; // esi
  int v717; // r10d
  int v718; // ecx
  unsigned __int64 m; // rax
  DirectUI *v720; // rsi
  int v721; // ebx
  HANDLE v722; // rax
  int v723; // edx
  int v724; // ebx
  __int64 v725; // rdx
  unsigned int v726; // r11d
  SIZE_T v727; // r12
  int v728; // edx
  __int64 v729; // r9
  unsigned int v730; // r10d
  const void *v731; // rsi
  unsigned __int64 v732; // r13
  SIZE_T v733; // r9
  SIZE_T v734; // r11
  int *v735; // r9
  SIZE_T v736; // r11
  int v737; // eax
  unsigned __int64 v738; // r9
  unsigned int v739; // r10d
  HANDLE v740; // rax
  void *v741; // rsi
  HANDLE v742; // rax
  _QWORD *v743; // rsi
  void *v744; // r12
  HANDLE v745; // rax
  void *v746; // r12
  HANDLE v747; // rax
  void *v748; // r12
  HANDLE v749; // rax
  HANDLE v750; // rax
  void *v751; // rsi
  HANDLE v752; // rax
  void *v753; // rsi
  HANDLE v754; // rax
  void *v755; // rsi
  HANDLE v756; // rax
  void *v757; // rsi
  HANDLE v758; // rax
  void *v759; // rsi
  HANDLE v760; // rax
  HANDLE v761; // rax
  void *v762; // rsi
  HANDLE v763; // rax
  unsigned int *v764; // rbx
  unsigned int v765; // r9d
  int v766; // r10d
  __int64 v767; // r11
  int *v768; // rax
  int v769; // r9d
  int v770; // r9d
  _QWORD *v771; // rax
  void *v772; // rbx
  HANDLE v773; // rax
  void *v774; // rbx
  HANDLE v775; // rax
  HANDLE v776; // rax
  HANDLE v777; // rax
  int v778; // ebx
  int modeInfoArray; // [rsp+28h] [rbp-E0h]
  int currentTopologyId; // [rsp+30h] [rbp-D8h]
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  void *v783; // [rsp+60h] [rbp-A8h] BYREF
  void *n; // [rsp+68h] [rbp-A0h] BYREF
  void *v785; // [rsp+70h] [rbp-98h]
  void *v786; // [rsp+78h] [rbp-90h]
  unsigned __int8 v787; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v788; // [rsp+88h] [rbp-80h]
  size_t v789; // [rsp+90h] [rbp-78h] BYREF
  LPVOID lpMem; // [rsp+98h] [rbp-70h]
  size_t v791; // [rsp+A0h] [rbp-68h] BYREF
  int v792; // [rsp+A8h] [rbp-60h]
  int v793; // [rsp+ACh] [rbp-5Ch]
  int v794; // [rsp+B0h] [rbp-58h]
  int v795; // [rsp+B4h] [rbp-54h]
  int v796; // [rsp+B8h] [rbp-50h]
  int v797; // [rsp+BCh] [rbp-4Ch]
  char v798[4]; // [rsp+C0h] [rbp-48h] BYREF
  int v799; // [rsp+C4h] [rbp-44h]
  int v800; // [rsp+C8h] [rbp-40h]
  unsigned int *v801; // [rsp+D0h] [rbp-38h] BYREF
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  void *v803; // [rsp+E0h] [rbp-28h] BYREF
  size_t v804; // [rsp+E8h] [rbp-20h] BYREF
  void *v805; // [rsp+F0h] [rbp-18h]
  char v806[8]; // [rsp+F8h] [rbp-10h] BYREF
  SIZE_T v807; // [rsp+100h] [rbp-8h] BYREF
  void *v808; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v809; // [rsp+110h] [rbp+8h]
  unsigned int v810; // [rsp+114h] [rbp+Ch]
  unsigned int v811; // [rsp+118h] [rbp+10h]
  char v812; // [rsp+11Ch] [rbp+14h] BYREF
  char v813[3]; // [rsp+11Dh] [rbp+15h] BYREF
  int v814; // [rsp+120h] [rbp+18h]
  LPVOID v815; // [rsp+128h] [rbp+20h] BYREF
  SIZE_T v816; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v817; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v818; // [rsp+13Ch] [rbp+34h] BYREF
  int v819; // [rsp+140h] [rbp+38h]
  unsigned int v820; // [rsp+144h] [rbp+3Ch]
  void *v821; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v822; // [rsp+150h] [rbp+48h]
  unsigned __int64 v823; // [rsp+158h] [rbp+50h]
  LPVOID v824; // [rsp+160h] [rbp+58h]
  UINT32 numPathArrayElements; // [rsp+168h] [rbp+60h] BYREF
  int v826; // [rsp+16Ch] [rbp+64h]
  int v827; // [rsp+170h] [rbp+68h]
  int v828; // [rsp+174h] [rbp+6Ch]
  LPVOID v829; // [rsp+178h] [rbp+70h]
  int v830; // [rsp+180h] [rbp+78h]
  int v831; // [rsp+184h] [rbp+7Ch]
  int v832; // [rsp+188h] [rbp+80h]
  unsigned int v833; // [rsp+18Ch] [rbp+84h]
  unsigned int v834; // [rsp+190h] [rbp+88h] BYREF
  int v835; // [rsp+194h] [rbp+8Ch]
  int v836; // [rsp+198h] [rbp+90h]
  int v837; // [rsp+19Ch] [rbp+94h]
  int v838; // [rsp+1A0h] [rbp+98h]
  unsigned int v839; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v840; // [rsp+1A8h] [rbp+A0h] BYREF
  int v841; // [rsp+1ACh] [rbp+A4h]
  unsigned int v842; // [rsp+1B0h] [rbp+A8h]
  int v843; // [rsp+1B8h] [rbp+B0h]
  void *v844; // [rsp+1C0h] [rbp+B8h]
  DirectUI *v845; // [rsp+1C8h] [rbp+C0h]
  unsigned int v846; // [rsp+1D0h] [rbp+C8h]
  UINT32 numModeInfoArrayElements; // [rsp+1D4h] [rbp+CCh] BYREF
  unsigned int v848; // [rsp+1D8h] [rbp+D0h]
  int v849; // [rsp+1DCh] [rbp+D4h]
  unsigned int v850; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned int v851; // [rsp+1E4h] [rbp+DCh]
  unsigned int v852; // [rsp+1E8h] [rbp+E0h]
  int v853; // [rsp+1ECh] [rbp+E4h]
  unsigned int v854; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int v855; // [rsp+1F4h] [rbp+ECh]
  unsigned __int64 v856; // [rsp+1F8h] [rbp+F0h]
  LPVOID v857; // [rsp+200h] [rbp+F8h]
  LPVOID v858; // [rsp+208h] [rbp+100h]
  LPVOID v859; // [rsp+210h] [rbp+108h]
  int v860; // [rsp+218h] [rbp+110h]
  int v861; // [rsp+220h] [rbp+118h]
  int v862; // [rsp+228h] [rbp+120h]
  int v863; // [rsp+230h] [rbp+128h]
  int v864; // [rsp+238h] [rbp+130h]
  unsigned int v865; // [rsp+23Ch] [rbp+134h]
  int v866; // [rsp+240h] [rbp+138h]
  int v867; // [rsp+244h] [rbp+13Ch]
  int v868; // [rsp+248h] [rbp+140h]
  int v869; // [rsp+24Ch] [rbp+144h]
  int v870; // [rsp+250h] [rbp+148h]
  int v871; // [rsp+254h] [rbp+14Ch]
  int v872; // [rsp+258h] [rbp+150h]
  int v873; // [rsp+25Ch] [rbp+154h]
  LPVOID v874; // [rsp+260h] [rbp+158h]
  unsigned int v875; // [rsp+268h] [rbp+160h]
  int v876; // [rsp+270h] [rbp+168h]
  LPVOID v877; // [rsp+278h] [rbp+170h]
  int *v878; // [rsp+280h] [rbp+178h] BYREF
  int v879; // [rsp+288h] [rbp+180h]
  int v880; // [rsp+28Ch] [rbp+184h]
  int v881; // [rsp+290h] [rbp+188h]
  int v882; // [rsp+294h] [rbp+18Ch]
  int v883; // [rsp+298h] [rbp+190h]
  int v884; // [rsp+29Ch] [rbp+194h]
  unsigned __int64 v885; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v886; // [rsp+2A8h] [rbp+1A0h]
  size_t v887; // [rsp+2B0h] [rbp+1A8h]
  size_t v888; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v889; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v890; // [rsp+2C8h] [rbp+1C0h]
  void *v891; // [rsp+2D0h] [rbp+1C8h]
  size_t Size; // [rsp+2D8h] [rbp+1D0h]
  size_t v893; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v894; // [rsp+2E8h] [rbp+1E0h]
  int v895; // [rsp+2F0h] [rbp+1E8h]
  unsigned int v896; // [rsp+2F4h] [rbp+1ECh]
  SIZE_T v897; // [rsp+2F8h] [rbp+1F0h]
  __int64 *v898; // [rsp+300h] [rbp+1F8h]
  __int64 v899; // [rsp+308h] [rbp+200h]
  __int64 *v900; // [rsp+310h] [rbp+208h]
  __int64 v901; // [rsp+318h] [rbp+210h]
  unsigned __int64 v902; // [rsp+320h] [rbp+218h]
  unsigned __int64 v903; // [rsp+328h] [rbp+220h]
  HMODULE phModule; // [rsp+330h] [rbp+228h] BYREF
  int *v905; // [rsp+338h] [rbp+230h]
  _QWORD *v906; // [rsp+340h] [rbp+238h]
  _DWORD *v907; // [rsp+348h] [rbp+240h]
  void *v908; // [rsp+350h] [rbp+248h]
  _DWORD *v909; // [rsp+358h] [rbp+250h]
  _DWORD *v910; // [rsp+360h] [rbp+258h]
  __int64 v911; // [rsp+368h] [rbp+260h]
  void *v912; // [rsp+370h] [rbp+268h]
  void *v913; // [rsp+378h] [rbp+270h]
  unsigned __int64 v914; // [rsp+380h] [rbp+278h]
  unsigned __int64 v915; // [rsp+388h] [rbp+280h]
  __int64 *v916; // [rsp+390h] [rbp+288h]
  __int64 *v917; // [rsp+398h] [rbp+290h]
  __int64 v918; // [rsp+3A0h] [rbp+298h]
  __int64 *v919; // [rsp+3A8h] [rbp+2A0h]
  __int64 v920; // [rsp+3B0h] [rbp+2A8h]
  unsigned __int64 v921; // [rsp+3B8h] [rbp+2B0h]
  unsigned __int64 v922; // [rsp+3C0h] [rbp+2B8h]
  HMODULE hModule; // [rsp+3C8h] [rbp+2C0h] BYREF
  enum PROJECTION_TOPOLOGY_FLAGS *v924; // [rsp+3D0h] [rbp+2C8h]
  int v925; // [rsp+3D8h] [rbp+2D0h]
  void *Src; // [rsp+3E0h] [rbp+2D8h]
  void *v927; // [rsp+3E8h] [rbp+2E0h]
  unsigned __int64 v928; // [rsp+3F0h] [rbp+2E8h]
  _QWORD v929[2]; // [rsp+3F8h] [rbp+2F0h] BYREF
  int v930; // [rsp+408h] [rbp+300h]
  unsigned int v931; // [rsp+40Ch] [rbp+304h]
  int v932; // [rsp+410h] [rbp+308h]
  _QWORD v933[2]; // [rsp+418h] [rbp+310h] BYREF
  unsigned int v934; // [rsp+428h] [rbp+320h]
  unsigned int v935; // [rsp+42Ch] [rbp+324h]
  int v936; // [rsp+430h] [rbp+328h]
  _QWORD *v937; // [rsp+438h] [rbp+330h]
  int *v938; // [rsp+440h] [rbp+338h]
  __int64 v939; // [rsp+448h] [rbp+340h]

  v1 = dword_1805F5508;
  v924 = a1;
  v809 = 0;
  v827 = -1;
  if ( !dword_1805F5508 )
  {
    v806[0] = 0;
    WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v806);
    if ( v806[0] )
    {
      dword_1805F5508 = 1;
LABEL_4:
      v2 = 0;
      goto LABEL_1094;
    }
    v1 = 2;
    dword_1805F5508 = 2;
  }
  if ( v1 == 1 )
    goto LABEL_4;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  v4 = DisplayConfigBufferSizes < 0;
  if ( DisplayConfigBufferSizes > 0 )
    v4 = 1;
  if ( v4 || numPathArrayElements <= 1 )
    goto LABEL_4;
  v5 = 72LL * numPathArrayElements;
  if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
    v5 = -1LL;
  v6 = (DISPLAYCONFIG_PATH_INFO *)operator new[]((DirectUI *)v5, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = (unsigned __int64)numModeInfoArrayElements << 6;
  if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
    v7 = -1LL;
  v8 = (DISPLAYCONFIG_MODE_INFO *)operator new[]((DirectUI *)v7, (const struct std::nothrow_t *)&TLV::nothrow);
  v9 = v8;
  v10 = -2147024882;
  if ( v6 && v8 )
  {
    v11 = QueryDisplayConfig(1u, &numPathArrayElements, v6, &numModeInfoArrayElements, v8, 0LL);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    if ( v12 >= 0 )
    {
      v815 = 0LL;
      CDSA_Base<_AdapterInfo>::Create((HDSA *)&v815);
      v12 = _BuildDisplayIndex(
              (__int64)v6,
              v13,
              numPathArrayElements,
              (HDSA *)&v815,
              modeInfoArray,
              currentTopologyId,
              0,
              &v801,
              &v783);
      if ( v12 >= 0 && (int)v783 > 1 )
      {
        GetAvailableDisplayInformationFromAdapterInfoList((struct _DSA **)&v815, (bool *)&v787, v813, v798, &v812);
        if ( v787 || v812 || v813[0] && v798[0] )
        {
          v14 = 11;
          if ( (int)v801 > 1 )
            v14 = 15;
          v809 = v14;
        }
        ClearAdapterInfo((HDSA *)&v815, 1);
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  CZeroInitNew::operator delete(v6);
  CZeroInitNew::operator delete(v9);
  if ( v12 < 0 )
  {
    v2 = v809;
    goto LABEL_1094;
  }
  v878 = 0LL;
  v828 = 0;
  v849 = 0;
  v821 = 0LL;
  v835 = 0;
  v848 = 0;
  v15 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v821, (__int64)v15);
  v891 = v821;
  if ( !v821 )
    goto LABEL_1076;
  v853 = 0;
  v789 = 0LL;
  lpMem = 0LL;
  v16 = 0LL;
  v823 = 0LL;
  v17 = 0LL;
  v824 = 0LL;
  Src = &unk_1805EF7B0;
  v826 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v19 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v20 = v19;
  v10 = -1073741801;
  if ( !v19 )
  {
    LODWORD(dwBytes) = -1073741801;
    goto LABEL_131;
  }
  memcpy_0(v19, Src, Size);
  v21 = (unsigned int)Size;
  v16 = v20;
  v785 = v20;
  v893 = 8LL;
  v927 = &unk_1805EF7A0;
  v22 = GetProcessHeap();
  v23 = HeapAlloc(v22, 8u, 8uLL);
  v24 = v23;
  if ( !v23 )
  {
    LODWORD(dwBytes) = -1073741801;
    v17 = 0LL;
    goto LABEL_131;
  }
  memcpy_0(v23, v927, v893);
  v25 = v893;
  v786 = v24;
  v886 = __rdtsc();
  v26 = RtlUIntAdd(4u, 4, &v783);
  v27 = v814;
  v10 = v26;
  dwBytes = (unsigned int)v26;
  if ( v26 >= 0 )
    v27 = (int)v783;
  v814 = v27;
  if ( v26 < 0 )
    goto LABEL_56;
  v28 = RtlUIntAdd(0, v27, (_DWORD *)&dwBytes + 1);
  v10 = v28 | 0x10000000;
  LODWORD(dwBytes) = v28 | 0x10000000;
  if ( v28 < 0 )
    goto LABEL_56;
  v29 = RtlUIntAdd(4u, v21, &v783);
  LODWORD(dwBytes) = v29;
  v10 = v29;
  if ( v29 >= 0 )
    v30 = (int)v783;
  v814 = v30;
  if ( v29 < 0 )
    goto LABEL_56;
  v31 = RtlUIntAdd(HIDWORD(dwBytes), v30, (_DWORD *)&dwBytes + 1);
  v10 = v32 | v31;
  LODWORD(dwBytes) = v32 | v31;
  if ( (v32 | v31) < 0 )
    goto LABEL_56;
  v33 = RtlUIntAdd(4u, v25, &v783);
  LODWORD(dwBytes) = v33;
  v10 = v33;
  if ( v33 >= 0 )
    v34 = (int)v783;
  v814 = v34;
  if ( v33 < 0 )
    goto LABEL_56;
  v35 = RtlUIntAdd(HIDWORD(dwBytes), v34, (_DWORD *)&dwBytes + 1);
  v10 = v36 | v35;
  LODWORD(dwBytes) = v36 | v35;
  if ( (v36 | v35) < 0 )
    goto LABEL_56;
  v37 = RtlUIntAdd(4u, 8, &v783);
  LODWORD(dwBytes) = v37;
  v10 = v37;
  if ( v37 >= 0 )
    v38 = (int)v783;
  v814 = v38;
  if ( v37 < 0 )
    goto LABEL_56;
  v39 = RtlUIntAdd(HIDWORD(dwBytes), v38, (_DWORD *)&dwBytes + 1);
  v10 = v41 | v39;
  LODWORD(dwBytes) = v41 | v39;
  if ( (v41 | v39) < 0 )
    goto LABEL_56;
  if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v40, &pcchLength) < 0 )
  {
    v10 = -1073741762;
LABEL_55:
    LODWORD(dwBytes) = v10;
LABEL_56:
    v17 = v24;
LABEL_130:
    v16 = v20;
    goto LABEL_131;
  }
  v42 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v783);
  LODWORD(dwBytes) = v42;
  v10 = v42;
  if ( v42 >= 0 )
    v43 = (int)v783;
  v814 = v43;
  if ( v42 < 0 )
    goto LABEL_56;
  v44 = RtlUIntAdd(HIDWORD(dwBytes), v43, (_DWORD *)&dwBytes + 1);
  v10 = v45 | v44;
  LODWORD(dwBytes) = v45 | v44;
  if ( (v45 | v44) < 0 )
    goto LABEL_56;
  v46 = RtlUIntAdd(4u, 4, &v783);
  LODWORD(dwBytes) = v46;
  v10 = v46;
  if ( v46 >= 0 )
    v47 = (int)v783;
  v814 = v47;
  if ( v46 < 0 )
    goto LABEL_56;
  v48 = RtlUIntAdd(HIDWORD(dwBytes), v47, (_DWORD *)&dwBytes + 1);
  v10 = v49 | v48;
  LODWORD(dwBytes) = v49 | v48;
  if ( (v49 | v48) < 0 )
    goto LABEL_56;
  v50 = RtlUIntAdd(4u, 4, &v783);
  LODWORD(dwBytes) = v50;
  v10 = v50;
  if ( v50 >= 0 )
    v51 = (int)v783;
  v814 = v51;
  if ( v50 < 0 )
    goto LABEL_56;
  v52 = RtlUIntAdd(HIDWORD(dwBytes), v51, (_DWORD *)&dwBytes + 1);
  v10 = v53 | v52;
  LODWORD(dwBytes) = v53 | v52;
  if ( (v53 | v52) < 0 )
    goto LABEL_56;
  HIDWORD(v789) = HIDWORD(dwBytes);
  v54 = HIDWORD(dwBytes);
  v55 = GetProcessHeap();
  v56 = HeapAlloc(v55, 8u, v54);
  if ( !v56 )
  {
    v10 = -1073741801;
    goto LABEL_55;
  }
  lpMem = v56;
  LODWORD(v789) = 0;
  v861 = 0;
  LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v56, 4LL, &v808);
  v10 = dwBytes;
  if ( (dwBytes & 0x80000000) == 0LL )
  {
    if ( v58 + 2 > (_DWORD *)((char *)v58 + HIDWORD(v789)) )
    {
LABEL_73:
      v10 = -1073741789;
      goto LABEL_55;
    }
    v59 = v808;
    *v58 = v57;
    *v59 = v861;
    LODWORD(v789) = v789 + 1;
  }
  if ( (dwBytes & 0x80000000) != 0LL )
    goto LABEL_56;
  if ( (_DWORD)v21 )
  {
    if ( lpMem )
    {
      v62 = (int *)lpMem;
      v791 = (size_t)lpMem;
      if ( (_DWORD)v789 )
      {
        while ( 1 )
        {
          v63 = RtlUIntAdd(4u, *v62, &v783);
          LODWORD(dwBytes) = v63;
          v10 = v63;
          if ( v63 >= 0 )
            v65 = (unsigned int)v783;
          v838 = v65;
          if ( v63 < 0 )
            break;
          LODWORD(dwBytes) = RtlULongLongAdd(v64, v65, &v791);
          v10 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            break;
          v62 = (int *)v791;
          if ( v66 + 1 >= (unsigned int)v789 )
            goto LABEL_89;
        }
      }
      else
      {
LABEL_89:
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v62, 4LL, &v808);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          if ( (char *)v67 + v21 + 4 > (char *)lpMem + HIDWORD(v789) )
            goto LABEL_73;
          v68 = v808;
          *v67 = v21;
          memcpy_0(v68, v20, v21);
          LODWORD(v789) = v789 + 1;
        }
      }
    }
    else
    {
      v60 = RtlUIntAdd(4u, v21, &v783);
      v61 = v838;
      v10 = v60;
      LODWORD(dwBytes) = v60;
      if ( v60 >= 0 )
        v61 = (int)v783;
      v838 = v61;
      if ( v60 >= 0 )
      {
        LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v789), v61, (_DWORD *)&v789 + 1);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          LODWORD(v789) = v789 + 1;
          goto LABEL_94;
        }
      }
    }
  }
  else
  {
    v10 = -1073741811;
    LODWORD(dwBytes) = -1073741811;
  }
  if ( v10 < 0 )
    goto LABEL_56;
LABEL_94:
  if ( !v25 )
  {
    v10 = -1073741811;
    LODWORD(dwBytes) = -1073741811;
LABEL_111:
    v71 = 0LL;
    goto LABEL_112;
  }
  if ( lpMem )
  {
    v72 = (int *)lpMem;
    v791 = (size_t)lpMem;
    if ( (_DWORD)v789 )
    {
      while ( 1 )
      {
        v73 = RtlUIntAdd(4u, *v72, &v783);
        LODWORD(dwBytes) = v73;
        v10 = v73;
        if ( v73 >= 0 )
          v75 = (unsigned int)v783;
        v841 = v75;
        if ( v73 < 0 )
          break;
        LODWORD(dwBytes) = RtlULongLongAdd(v74, v75, &v791);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          break;
        v72 = (int *)v791;
        if ( v76 + 1 >= (unsigned int)v789 )
          goto LABEL_107;
      }
    }
    else
    {
LABEL_107:
      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v72, 4LL, &v808);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) == 0LL )
      {
        if ( (char *)v77 + v25 + 4 > (char *)lpMem + HIDWORD(v789) )
          goto LABEL_73;
        v78 = v808;
        *v77 = v25;
        memcpy_0(v78, v24, v25);
        LODWORD(v789) = v789 + 1;
      }
    }
    goto LABEL_111;
  }
  v69 = RtlUIntAdd(4u, v25, &v783);
  v70 = v841;
  v71 = 0LL;
  LODWORD(dwBytes) = v69;
  v10 = v69;
  if ( v69 >= 0 )
    v70 = (int)v783;
  v841 = v70;
  if ( v69 >= 0 )
  {
    LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v789), v70, (_DWORD *)&v789 + 1);
    v10 = dwBytes;
    if ( (dwBytes & 0x80000000) == 0LL )
    {
      LODWORD(v789) = v789 + 1;
      goto LABEL_113;
    }
  }
LABEL_112:
  if ( v10 < 0 )
  {
LABEL_129:
    v17 = v786;
    goto LABEL_130;
  }
LABEL_113:
  v928 = v886;
  if ( lpMem )
  {
    v81 = (int *)lpMem;
    v791 = (size_t)lpMem;
    if ( (_DWORD)v789 )
    {
      while ( 1 )
      {
        v82 = RtlUIntAdd(4u, *v81, &v783);
        LODWORD(dwBytes) = v82;
        v10 = v82;
        if ( v82 >= 0 )
          v84 = (unsigned int)v783;
        v842 = v84;
        if ( v82 < 0 )
          break;
        LODWORD(dwBytes) = RtlULongLongAdd(v83, v84, &v791);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          break;
        v81 = (int *)v791;
        if ( v85 + 1 >= (unsigned int)v789 )
          goto LABEL_125;
      }
    }
    else
    {
LABEL_125:
      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v81, 4LL, &v808);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) == 0LL )
      {
        if ( v86 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v789)) )
        {
          v10 = -1073741789;
LABEL_128:
          LODWORD(dwBytes) = v10;
          goto LABEL_129;
        }
        v119 = v808;
        *v86 = 8;
        *v119 = v928;
        LODWORD(v789) = v789 + 1;
      }
    }
  }
  else
  {
    v79 = RtlUIntAdd(4u, 8, &v783);
    v80 = v842;
    v10 = v79;
    LODWORD(dwBytes) = v79;
    if ( v79 >= 0 )
      v80 = (unsigned int)v783;
    v842 = v80;
    if ( v79 >= 0 )
    {
      LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v789), v80, (_DWORD *)&v789 + 1);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) == 0LL )
      {
        LODWORD(v789) = v789 + 1;
        goto LABEL_161;
      }
    }
  }
  if ( v10 < 0 )
    goto LABEL_129;
LABEL_161:
  if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v80, &v791) < 0 )
  {
    v10 = -1073741762;
    goto LABEL_128;
  }
  LODWORD(dwBytes) = RtlULongLongAdd(v791, 1LL, &v791);
  v10 = dwBytes;
  if ( (dwBytes & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v791 )
    {
      if ( lpMem )
      {
        v122 = 0;
        v123 = (int *)lpMem;
        v791 = (size_t)lpMem;
        if ( (_DWORD)v789 )
        {
          while ( 1 )
          {
            v124 = RtlUIntAdd(4u, *v123, &v783);
            LODWORD(dwBytes) = v124;
            v10 = v124;
            if ( v124 >= 0 )
              v126 = (unsigned int)v783;
            v830 = v126;
            if ( v124 < 0 )
              break;
            LODWORD(dwBytes) = RtlULongLongAdd(v125, v126, &v791);
            v10 = dwBytes;
            if ( (dwBytes & 0x80000000) != 0LL )
              break;
            v123 = (int *)v791;
            if ( ++v122 >= (unsigned int)v789 )
              goto LABEL_177;
          }
        }
        else
        {
LABEL_177:
          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v123, 4LL, &v808);
          v10 = dwBytes;
          if ( (dwBytes & 0x80000000) == 0LL )
          {
            if ( (char *)v127 + v128 + 4 <= (char *)lpMem + HIDWORD(v789) )
            {
              v129 = v808;
              *v127 = v128;
              memcpy_0(v129, L"Microsoft-Windows-Core-AllowMultiMon", (unsigned int)v128);
              LODWORD(v789) = v789 + 1;
            }
            else
            {
              v10 = -1073741789;
              LODWORD(dwBytes) = -1073741789;
            }
          }
        }
      }
      else
      {
        v120 = RtlUIntAdd(4u, 2 * (int)v791, &v783);
        v121 = v830;
        v10 = v120;
        LODWORD(dwBytes) = v120;
        if ( v120 >= 0 )
          v121 = (int)v783;
        v830 = v121;
        if ( v120 >= 0 )
        {
          LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v789), v121, (_DWORD *)&v789 + 1);
          v10 = dwBytes;
          if ( (dwBytes & 0x80000000) == 0LL )
          {
            LODWORD(v789) = v789 + 1;
            v10 = 0;
            LODWORD(dwBytes) = 0;
          }
        }
      }
    }
    else
    {
      v10 = -1073741811;
      LODWORD(dwBytes) = -1073741811;
    }
  }
  if ( v10 < 0 )
    goto LABEL_129;
  v863 = v835;
  if ( lpMem )
  {
    v132 = (int *)lpMem;
    v791 = (size_t)lpMem;
    if ( (_DWORD)v789 )
    {
      while ( 1 )
      {
        v133 = RtlUIntAdd(4u, *v132, &v783);
        LODWORD(dwBytes) = v133;
        v10 = v133;
        if ( v133 >= 0 )
          v135 = (unsigned int)v783;
        v831 = v135;
        if ( v133 < 0 )
          break;
        LODWORD(dwBytes) = RtlULongLongAdd(v134, v135, &v791);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          break;
        v132 = (int *)v791;
        if ( v136 + 1 >= (unsigned int)v789 )
          goto LABEL_195;
      }
    }
    else
    {
LABEL_195:
      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v132, 4LL, &v808);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) == 0LL )
      {
        if ( v138 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v789)) )
          goto LABEL_197;
        v139 = v808;
        *v138 = v137;
        *v139 = v863;
        LODWORD(v789) = v789 + 1;
      }
    }
  }
  else
  {
    v130 = RtlUIntAdd(4u, 4, &v783);
    v131 = v831;
    v10 = v130;
    LODWORD(dwBytes) = v130;
    if ( v130 >= 0 )
      v131 = (int)v783;
    v831 = v131;
    if ( v130 >= 0 )
    {
      LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v789), v131, (_DWORD *)&v789 + 1);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) == 0LL )
      {
        LODWORD(v789) = v789 + 1;
        goto LABEL_200;
      }
    }
  }
  if ( v10 < 0 )
    goto LABEL_129;
LABEL_200:
  v843 = 4;
  if ( lpMem )
  {
    v142 = (int *)lpMem;
    v791 = (size_t)lpMem;
    if ( (_DWORD)v789 )
    {
      do
      {
        v143 = RtlUIntAdd(4u, *v142, &v783);
        LODWORD(dwBytes) = v143;
        v10 = v143;
        if ( v143 >= 0 )
          v145 = (unsigned int)v783;
        v832 = v145;
        if ( v143 < 0 )
          goto LABEL_215;
        LODWORD(dwBytes) = RtlULongLongAdd(v144, v145, &v791);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_215;
        v142 = (int *)v791;
      }
      while ( v146 + 1 < (unsigned int)v789 );
    }
    LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v142, 4LL, &v808);
    v10 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
      goto LABEL_215;
    if ( v148 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v789)) )
    {
      v149 = v808;
      *v148 = v147;
      *v149 = v843;
      LODWORD(v789) = v789 + 1;
      goto LABEL_215;
    }
LABEL_197:
    v10 = -1073741789;
    LODWORD(dwBytes) = -1073741789;
    goto LABEL_129;
  }
  v140 = RtlUIntAdd(4u, 4, &v783);
  v141 = v832;
  v10 = v140;
  LODWORD(dwBytes) = v140;
  if ( v140 >= 0 )
    v141 = (int)v783;
  v832 = v141;
  if ( v140 >= 0 )
  {
    LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v789), v141, (_DWORD *)&v789 + 1);
    v10 = dwBytes;
    if ( (dwBytes & 0x80000000) == 0LL )
    {
      LODWORD(v789) = v789 + 1;
      goto LABEL_216;
    }
  }
LABEL_215:
  if ( v10 < 0 )
    goto LABEL_129;
LABEL_216:
  v150 = RtlUIntAdd(4u, 4, &v783);
  v152 = v819;
  v10 = v150;
  LODWORD(dwBytes) = v150;
  if ( v150 >= 0 )
    v152 = (int)v783;
  v819 = v152;
  if ( v150 < 0 )
    goto LABEL_241;
  HIDWORD(dwBytes) = v152;
  v153 = RtlUIntAdd(v151, v151 + 4, &v783);
  LODWORD(dwBytes) = v153;
  v155 = v154;
  v10 = v153;
  if ( v153 >= 0 )
    v155 = (int)v783;
  v819 = v155;
  if ( v153 < 0 )
    goto LABEL_241;
  LODWORD(dwBytes) = RtlUIntAdd(v154, v155, (_DWORD *)&dwBytes + 1);
  v10 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
    goto LABEL_241;
  v156 = RtlUIntAdd(4u, 4, &v783);
  LODWORD(dwBytes) = v156;
  v10 = v156;
  if ( v156 >= 0 )
    v157 = (int)v783;
  v819 = v157;
  if ( v156 < 0 )
    goto LABEL_241;
  LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v157, (_DWORD *)&dwBytes + 1);
  v10 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
    goto LABEL_241;
  v158 = RtlUIntAdd(4u, 4, &v783);
  LODWORD(dwBytes) = v158;
  v10 = v158;
  if ( v158 >= 0 )
    v159 = (int)v783;
  v819 = v159;
  if ( v158 < 0 )
    goto LABEL_241;
  LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v159, (_DWORD *)&dwBytes + 1);
  v10 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
    goto LABEL_241;
  v160 = RtlUIntAdd(4u, 4, &v783);
  LODWORD(dwBytes) = v160;
  v10 = v160;
  if ( v160 >= 0 )
    v161 = (int)v783;
  v819 = v161;
  if ( v160 < 0 )
    goto LABEL_241;
  LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v161, (_DWORD *)&dwBytes + 1);
  v10 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
    goto LABEL_241;
  v162 = RtlUIntAdd(4u, 4, &v783);
  LODWORD(dwBytes) = v162;
  v10 = v162;
  if ( v162 >= 0 )
    v163 = (int)v783;
  v819 = v163;
  if ( v162 < 0 )
  {
LABEL_241:
    v164 = v843;
  }
  else
  {
    v10 = RtlUIntAdd(HIDWORD(dwBytes), v163, (_DWORD *)&dwBytes + 1);
    LODWORD(dwBytes) = v10;
    v164 = v843;
    if ( v10 >= 0 )
      v164 = HIDWORD(dwBytes);
  }
  LODWORD(v801) = v164;
  if ( v10 < 0 )
    goto LABEL_129;
  v858 = 0LL;
  v165 = 0LL;
  LODWORD(v803) = 0;
  v815 = 0LL;
  v166 = 0;
  v829 = 0LL;
  v167 = 0;
  v811 = 0;
  v788 = 0LL;
  pcchLength = 0LL;
  v822 = 0;
  v791 = 0LL;
  v894 = __rdtsc();
  v818 = 8;
  v168 = RtlUIntAdd(8u, SHIDWORD(v789), &v818);
  if ( v168 >= 0 )
  {
    v170 = (v818 + 7) & 0xFFFFFFF8;
    if ( v170 >= v818 )
    {
      v818 = (v818 + 7) & 0xFFFFFFF8;
      v171 = v170;
      v172 = GetProcessHeap();
      v173 = (char *)HeapAlloc(v172, 8u, v171);
      v169 = 0LL;
      v174 = v173;
      if ( v173 )
      {
        *(_DWORD *)v173 = v789;
        n = v173;
        v168 = RtlULongLongAdd((unsigned __int64)v173, 4LL, &n);
        if ( v168 >= 0 )
        {
          v176 = n;
          *(_DWORD *)n = HIDWORD(v789);
          v168 = RtlULongLongAdd((unsigned __int64)v176, v175, &n);
          if ( v168 >= 0 )
          {
            *(_QWORD *)&v174[v818 - 8] = v894;
            memcpy_0(n, lpMem, HIDWORD(v789));
            v167 = v818;
            v169 = 0LL;
            v815 = v174;
            v174 = 0LL;
          }
        }
        if ( v174 )
        {
          v177 = GetProcessHeap();
          HeapFree(v177, 0, v174);
          v169 = 0LL;
        }
        v165 = (unsigned __int8 *)v815;
      }
      else
      {
        v168 = -1073741801;
        v165 = 0LL;
      }
    }
    else
    {
      v168 = -1073741675;
    }
  }
  v10 = v168 | 0x10000000;
  LODWORD(dwBytes) = v10;
  if ( v10 < 0 )
    goto LABEL_552;
  v898 = v169;
  v178 = v169;
  v899 = (__int64)v169;
  v900 = v169;
  v901 = (__int64)v169;
  v874 = v169;
  v897 = (SIZE_T)v169;
  n = v169;
  if ( v165 )
  {
    v181 = v167;
    v180 = 0LL;
    v783 = (void *)v181;
    if ( v181
      && (v807 = v181 + 8, v182 = DirectUI::HAlloc((DirectUI *)(v181 + 8)), v816 = (SIZE_T)v182, (v183 = v182) != 0LL) )
    {
      v184 = 0;
      for ( i = 0LL; i < v181; ++i )
        v184 ^= v165[i];
      v186 = v165;
      v187 = -1;
      v799 = 0;
      v795 = -1;
      v188 = v182;
      dwBytes = 0LL;
      v189 = 0;
      v190 = v181 & 7;
      if ( (v181 & 7) != 0 )
      {
        v191 = 0;
        HIDWORD(dwBytes) = 0;
        v192 = 0;
        v193 = 56;
        do
        {
          v194 = *v186;
          if ( v192 >= 4 )
            v166 |= v194 << v193;
          else
            v191 |= v194 << (v193 - 32);
          ++v192;
          v193 -= 8;
          ++v186;
        }
        while ( v192 < v190 );
        dwBytes = __PAIR64__(v166, v191);
        v195 = 0;
        v189 = v191 ^ 0xB17A307A;
        v196 = v166 ^ 0x42F6B18D;
        v799 = v189;
        v795 = v166 ^ 0x42F6B18D;
        if ( (v181 & 7) != 0 )
        {
          do
          {
            if ( v195 >= 4 )
            {
              v196 = __ROL4__(v196, 8);
              *v188 = v196;
            }
            else
            {
              v189 = __ROL4__(v189, 8);
              *v188 = v189;
            }
            ++v195;
            ++v188;
          }
          while ( v195 < v190 );
          v189 = v799;
          v196 = v795;
        }
        v197 = v190 - 4;
        if ( v190 - 4 <= 0 )
        {
          v795 = 0;
          v187 = 0;
          if ( v197 < 0 )
          {
            v189 = v189 >> (-8 * v197) << (-8 * v197);
            v799 = v189;
          }
        }
        else
        {
          v187 = v196 >> (8 * (4 - v197)) << (8 * (4 - v197));
          v795 = v187;
        }
      }
      v198 = v181 >> 3;
      if ( v181 >> 3 )
      {
        v199 = dwBytes;
        v200 = v188 + 7;
        v201 = HIDWORD(dwBytes);
        v202 = v186 + 2;
        do
        {
          v203 = *(v202 - 1) | (*(v202 - 2) << 8);
          v204 = v202[2] << 8;
          v205 = *v202;
          v202 += 8;
          v206 = *(v202 - 7) | ((v205 | (v203 << 8)) << 8);
          v207 = *(v202 - 3) | ((*(v202 - 4) | ((*(v202 - 5) | v204) << 8)) << 8);
          v208 = v207 ^ v187;
          v209 = v189 ^ v206 ^ (v208 - 19032) ^ 0xC81ECB17;
          v210 = (__ROR4__(v209, 7) + 45493 * __ROR4__(v189 ^ v206 ^ (v208 - 19032), 15)) ^ v208;
          v211 = (51991 * __ROR4__(v210 - 1313519016, 9) - __ROR4__(v210, 10)) ^ v209;
          v212 = (__ROL4__(v211, 5) + 51230 * __ROL4__(v211 ^ 0xCB17, 4)) ^ v210;
          v213 = (-937506025 - (v212 ^ 0xB1B54A58)) ^ v211;
          v214 = (45493 * v213 - (v213 >> 6) - 865822776) ^ v212;
          v215 = (19032 * (__ROR4__(v214, 15) ^ 0xCB17)) ^ v213;
          v216 = (51991 * (__ROR4__(~v215, 3) + 51230)) ^ v214;
          v217 = (v216 + 937486993) ^ v215;
          v218 = (45493 * (v217 ^ 0xC81E)) ^ __ROR4__(v217, 10) ^ v216;
          v219 = __ROR4__(v218, 3) ^ (51991 * __ROL4__(v218 ^ 0x4A58, 6)) ^ v217;
          v220 = (19032 * (__ROR4__(v219, 15) - 51230)) ^ v218;
          v221 = (v220 >> 15) ^ (19032 * __ROL4__(v220 - 51991, 3)) ^ (v220 >> 1) ^ (19032 * (v220 ^ 0xC81E)) ^ v219;
          v222 = (45493 * v221 - (v221 >> 13) + 1929740733) ^ v220;
          v223 = __ROR4__(v222, 11) ^ (51991 * __ROR4__(-1313519016 - v222, 9)) ^ v221;
          v224 = (v223 + 1313467786) ^ v222;
          v225 = (19032 * (v224 ^ 0xB1B5) - __ROR4__(v224, 7)) ^ v223;
          v226 = (45493 * __ROL4__(v225 ^ 0xC81E, 4) - __ROR4__(v225, 16)) ^ v224;
          v227 = (__ROR4__(v226, 4) + 51991 * __ROR4__(-1313519016 - v226, 10)) ^ v225;
          v228 = __ROR4__(v227, 9) ^ (51230 * __ROR4__(v227 + 1313519016, 4)) ^ v226;
          v229 = (19032 * __ROL4__(v228 ^ 0xC81ECB17, 8) - __ROL4__(v228, 2)) ^ v227;
          v230 = (45493 * __ROR4__(-937506025 - v229, 11) - __ROR4__(v229, 12)) ^ v228;
          v231 = (v230 >> 8) ^ (51991 * (v230 ^ 0xB1B5)) ^ v229;
          v799 = v199 ^ v231;
          v199 = v206;
          v795 = v231 ^ v230 ^ v201 ^ 0x79AB814F;
          v201 = v207;
          *(v200 - 4) = v799;
          v799 = __ROR4__(v799, 8);
          *v200 = v795;
          v200 += 8;
          v795 = __ROR4__(v795, 8);
          *(v200 - 13) = v799;
          v799 = __ROR4__(v799, 8);
          *(v200 - 9) = v795;
          v795 = __ROR4__(v795, 8);
          *(v200 - 14) = v799;
          v799 = __ROR4__(v799, 8);
          *(v200 - 10) = v795;
          v795 = __ROR4__(v795, 8);
          *(v200 - 15) = v799;
          *(v200 - 11) = v795;
          v189 = __ROR4__(v799, 8);
          v187 = __ROR4__(v795, 8);
          v799 = v189;
          v795 = v187;
          --v198;
        }
        while ( v198 );
        v178 = n;
        v181 = (unsigned __int64)v783;
        v183 = (char *)v816;
      }
      *(_QWORD *)&v183[v181] = v184;
      v232 = v807;
      v897 = v807;
      v874 = v183;
      v898 = &qword_1805EF7A8;
      v899 = 8LL;
      v901 = 160LL;
      v900 = (__int64 *)xmmword_1805EF700;
      v233 = GetProcessHeap();
      v234 = HeapAlloc(v233, 8u, 0x30uLL);
      v235 = v234;
      if ( v234 )
      {
        *v234 = v232;
        v236 = GetProcessHeap();
        v237 = HeapAlloc(v236, 8u, v232);
        if ( v237
          && (*((_QWORD *)v235 + 1) = v237,
              memcpy_0(v237, v183, v232),
              v235[4] = 160,
              v238 = GetProcessHeap(),
              (v239 = HeapAlloc(v238, 8u, 0xA0uLL)) != 0LL) )
        {
          *((_QWORD *)v235 + 3) = v239;
          *v239 = xmmword_1805EF700[0];
          v239[1] = xmmword_1805EF700[1];
          v239[2] = xmmword_1805EF700[2];
          v239[3] = xmmword_1805EF700[3];
          v239[4] = xmmword_1805EF700[4];
          v239[5] = xmmword_1805EF700[5];
          v239[6] = xmmword_1805EF700[6];
          v239[7] = xmmword_1805EF700[7];
          v239[8] = xmmword_1805EF700[8];
          v239[9] = xmmword_1805EF700[9];
          v235[8] = 8;
          v240 = GetProcessHeap();
          v241 = HeapAlloc(v240, 8u, 8uLL);
          v180 = 0LL;
          if ( v241 )
          {
            *((_QWORD *)v235 + 5) = v241;
            v178 = v235;
            *v241 = qword_1805EF7A8;
            v179 = 0;
            v235 = 0LL;
          }
          else
          {
            v179 = -1073741801;
          }
        }
        else
        {
          v179 = -1073741801;
          v180 = 0LL;
        }
        if ( v235 )
        {
          v242 = (void *)*((_QWORD *)v235 + 1);
          if ( v242 )
          {
            v243 = GetProcessHeap();
            HeapFree(v243, 0, v242);
            *((_QWORD *)v235 + 1) = 0LL;
          }
          v244 = (void *)*((_QWORD *)v235 + 3);
          if ( v244 )
          {
            v245 = GetProcessHeap();
            HeapFree(v245, 0, v244);
            *((_QWORD *)v235 + 3) = 0LL;
          }
          v180 = *((_QWORD *)v235 + 5);
          if ( v180 )
          {
            v246 = GetProcessHeap();
            HeapFree(v246, 0, (LPVOID)v180);
            v180 = 0LL;
            *((_QWORD *)v235 + 5) = 0LL;
          }
          v247 = GetProcessHeap();
          HeapFree(v247, 0, v235);
        }
      }
      else
      {
        v179 = -1073741801;
        v180 = 0LL;
      }
      v166 = (unsigned int)v803;
      if ( v179 >= 0 )
      {
        v858 = v178;
        v178 = (_QWORD *)v180;
      }
    }
    else
    {
      v179 = -1073741823;
    }
    v248 = v874;
    if ( v874 )
    {
      v249 = GetProcessHeap();
      HeapFree(v249, 0, v248);
      v874 = (LPVOID)v180;
    }
    if ( v178 )
    {
      v250 = (void *)v178[1];
      if ( v250 )
      {
        v251 = GetProcessHeap();
        HeapFree(v251, 0, v250);
        v178[1] = v180;
      }
      v252 = (void *)v178[3];
      if ( v252 )
      {
        v253 = GetProcessHeap();
        HeapFree(v253, 0, v252);
        v178[3] = v180;
      }
      v254 = (void *)v178[5];
      if ( v254 )
      {
        v255 = GetProcessHeap();
        HeapFree(v255, 0, v254);
        v178[5] = v180;
      }
      v256 = GetProcessHeap();
      HeapFree(v256, 0, v178);
    }
    v71 = v791;
  }
  else
  {
    v179 = -1073741811;
    v180 = 0LL;
  }
  v10 = v179 | 0x10000000;
  LODWORD(dwBytes) = v10;
  if ( v10 < 0 )
    goto LABEL_552;
  v257 = (const void **)v858;
  HIDWORD(dwBytes) = 4;
  v258 = RtlUIntAdd(4u, *(_DWORD *)v858, (_DWORD *)&dwBytes + 1);
  if ( v258 < 0
    || (v258 = RtlUIntAdd(HIDWORD(dwBytes), v259, (_DWORD *)&dwBytes + 1), v258 < 0)
    || (v258 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v257 + 4), (_DWORD *)&dwBytes + 1), v258 < 0)
    || (v258 = RtlUIntAdd(HIDWORD(dwBytes), v260, (_DWORD *)&dwBytes + 1), v258 < 0) )
  {
    v261 = v833;
  }
  else
  {
    v258 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v257 + 8), (_DWORD *)&dwBytes + 1);
    v261 = v833;
    if ( v258 >= 0 )
      v261 = HIDWORD(dwBytes);
    v833 = v261;
  }
  if ( v258 >= 0 )
  {
    v262 = v261;
    v263 = GetProcessHeap();
    v264 = HeapAlloc(v263, 8u, v262);
    if ( v264 )
    {
      *v264 = *(_DWORD *)v257;
      v783 = v264;
      v258 = RtlULongLongAdd((unsigned __int64)v264, 4LL, &v783);
      if ( v258 >= 0 )
      {
        memcpy_0(v783, v257[1], *(unsigned int *)v257);
        v258 = RtlULongLongAdd((unsigned __int64)v783, *(unsigned int *)v257, &v783);
        if ( v258 >= 0 )
        {
          v265 = v783;
          *(_DWORD *)v783 = *((_DWORD *)v257 + 4);
          v258 = RtlULongLongAdd((unsigned __int64)v265, 4LL, &v783);
          if ( v258 >= 0 )
          {
            memcpy_0(v783, v257[3], *((unsigned int *)v257 + 4));
            v258 = RtlULongLongAdd((unsigned __int64)v783, *((unsigned int *)v257 + 4), &v783);
            if ( v258 >= 0 )
            {
              v266 = v783;
              *(_DWORD *)v783 = *((_DWORD *)v257 + 8);
              v258 = RtlULongLongAdd((unsigned __int64)v266, 4LL, &v783);
              if ( v258 >= 0 )
              {
                memcpy_0(v783, v257[5], *((unsigned int *)v257 + 8));
                v258 = RtlULongLongAdd((unsigned __int64)v783, *((unsigned int *)v257 + 8), &v783);
                if ( v258 >= 0 )
                {
                  v166 = v833;
                  v71 = (size_t)v264;
                  v791 = (size_t)v264;
                  v264 = (_DWORD *)v180;
                }
              }
            }
          }
        }
      }
      if ( v264 )
      {
        v267 = GetProcessHeap();
        HeapFree(v267, 0, v264);
      }
    }
    else
    {
      v258 = -1073741801;
    }
  }
  v10 = v258 | 0x10000000;
  LODWORD(dwBytes) = v10;
  if ( v10 < 0 )
    goto LABEL_552;
  v268 = v180;
  v902 = v180;
  v864 = v180;
  v860 = v180;
  v903 = v180;
  v834 = 8;
  v269 = RtlUIntAdd(8u, (int)v801, &v834);
  v10 = v269 | 0x10000000;
  LODWORD(dwBytes) = v269 | 0x10000000;
  if ( v269 >= 0 )
  {
    v271 = (v834 + 7) & 0xFFFFFFF8;
    if ( v271 >= v834 )
    {
      v850 = (v834 + 7) & 0xFFFFFFF8;
      v272 = RtlUIntAdd(v271, v270, &v850);
      v273 = v851;
      v10 = v272;
      LODWORD(dwBytes) = v272;
      if ( v272 >= 0 )
        v273 = v850;
      v851 = v273;
    }
    else
    {
      v10 = -1073741675;
      LODWORD(dwBytes) = -1073741675;
    }
    if ( v10 < 0 )
      goto LABEL_552;
    if ( lpMem == (LPVOID)v180 || (unsigned int)v789 <= 1 )
      goto LABEL_341;
    v274 = (unsigned int *)lpMem;
    n = lpMem;
    while ( 1 )
    {
      v275 = *v274;
      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v274, 4LL, &n);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        break;
      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)n, v275, &n);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        break;
      v274 = (unsigned int *)n;
      if ( v276 != -1 )
      {
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          v278 = (unsigned __int64)n;
          v860 = v277;
          if ( !v277 )
            v278 = v180;
          v902 = v278;
        }
        break;
      }
    }
    if ( v10 < 0 )
      goto LABEL_552;
    if ( (unsigned int)v789 <= 2 )
    {
LABEL_341:
      v10 = -1073741811;
      LODWORD(dwBytes) = -1073741811;
    }
    else
    {
      v279 = (unsigned int *)lpMem;
      n = lpMem;
      while ( 1 )
      {
        v280 = *v279;
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v279, 4LL, &n);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          break;
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)n, v280, &n);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          break;
        v279 = (unsigned int *)n;
        if ( (unsigned int)(v282 + 1) >= 2 )
        {
          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
          v10 = dwBytes;
          if ( (dwBytes & 0x80000000) == 0LL )
          {
            v284 = (unsigned __int64)n;
            v268 = v283;
            if ( !v283 )
              v284 = v180;
            v864 = v283;
            v903 = v284;
          }
          break;
        }
      }
      if ( v10 < 0 )
        goto LABEL_552;
      HIDWORD(dwBytes) = 4;
      LODWORD(dwBytes) = RtlUIntAdd(4u, v281, (_DWORD *)&dwBytes + 1);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL
        || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v285, (_DWORD *)&dwBytes + 1),
            v10 = dwBytes,
            (dwBytes & 0x80000000) != 0LL)
        || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v286, (_DWORD *)&dwBytes + 1),
            v10 = dwBytes,
            (dwBytes & 0x80000000) != 0LL)
        || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), 4, (_DWORD *)&dwBytes + 1),
            v10 = dwBytes,
            (dwBytes & 0x80000000) != 0LL) )
      {
        v287 = v852;
      }
      else
      {
        v10 = RtlUIntAdd(HIDWORD(dwBytes), v268, (_DWORD *)&dwBytes + 1);
        LODWORD(dwBytes) = v10;
        v287 = v852;
        if ( v10 >= 0 )
          v287 = HIDWORD(dwBytes);
        v852 = v287;
      }
      if ( v10 < 0 )
        goto LABEL_552;
      if ( v287 > 0x400000 )
      {
        v10 = -2147418113;
LABEL_551:
        LODWORD(dwBytes) = v10;
        goto LABEL_552;
      }
      v811 = v287;
    }
  }
  if ( v10 < 0 )
    goto LABEL_552;
  v288 = v811;
  v289 = GetProcessHeap();
  v290 = (unsigned int *)HeapAlloc(v289, 8u, v288);
  if ( v290 )
  {
    v291 = v290;
    v829 = v290;
    v10 = 0x10000000;
  }
  else
  {
    v291 = (unsigned int *)v829;
    v10 = -805306345;
  }
  LODWORD(dwBytes) = v10;
  if ( v10 < 0 )
    goto LABEL_552;
  if ( !v71 || !v291 )
  {
    v10 = -2147024809;
    goto LABEL_551;
  }
  v935 = v811;
  v933[0] = v71;
  v934 = v166;
  v933[1] = v291;
  v936 = v180;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v295 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v933);
      v293 = v811;
      v10 = v295 | 0x10000000;
      if ( v295 >= 0 )
        v293 = v935;
      v811 = v293;
      goto LABEL_391;
    }
  }
  LastError = GetLastError();
  LODWORD(dwBytes) = LastError;
  v10 = LastError;
  if ( LastError > 0 )
  {
    v10 = (unsigned __int16)LastError | 0x80070000;
    LODWORD(dwBytes) = v10;
  }
  v293 = v811;
  if ( v10 >= 0 )
  {
    v10 = -2147467259;
LABEL_391:
    LODWORD(dwBytes) = v10;
  }
  if ( v10 != -805306333 )
  {
    if ( v10 < 0 )
      goto LABEL_552;
    n = (void *)v180;
    if ( v293 < 4 )
      goto LABEL_396;
    v297 = *v291;
    v298 = -1LL;
    if ( v291 + 1 >= v291 )
      v298 = (unsigned __int64)(v291 + 1);
    v296 = v291 + 1 < v291 ? 0xC0000095 : 0;
    if ( v291 + 1 < v291 )
      goto LABEL_417;
    if ( v293 - 4 < (unsigned int)v297 )
      goto LABEL_396;
    v299 = -1LL;
    if ( v298 + v297 >= v298 )
      v299 = v298 + v297;
    v296 = v298 + v297 < v298 ? 0xC0000095 : 0;
    if ( v298 + v297 < v298 )
      goto LABEL_417;
    v300 = -1;
    if ( (unsigned int)v297 < 0xFFFFFFFC )
      v300 = v297 + 4;
    v296 = (unsigned int)v297 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(v297 + 4) < 4 )
      goto LABEL_417;
    if ( v293 - v300 < 4 )
    {
LABEL_396:
      v296 = -1073741762;
      goto LABEL_417;
    }
    v301 = *(unsigned int *)v299;
    LODWORD(v783) = *(_DWORD *)v299;
    v180 = -1LL;
    if ( v299 + 4 >= v299 )
      v180 = v299 + 4;
    v296 = v299 + 4 < v299 ? 0xC0000095 : 0;
    if ( v299 + 4 < v299 )
      goto LABEL_416;
    v302 = v300 + 4;
    v303 = -1;
    if ( v300 + 4 >= v300 )
      v303 = v300 + 4;
    v296 = v302 < v300 ? 0xC0000095 : 0;
    if ( v302 < v300 )
      goto LABEL_416;
    if ( v293 - v303 >= (unsigned int)v301 )
    {
      v306 = -1LL;
      v807 = v301;
      if ( v180 + v301 >= v180 )
        v306 = v180 + v301;
      v296 = v180 + v301 < v180 ? 0xC0000095 : 0;
      if ( v180 + v301 < v180 )
        goto LABEL_416;
      v307 = v301 + v303;
      v308 = -1;
      if ( (unsigned int)v301 + v303 >= v303 )
        v308 = v301 + v303;
      v296 = v307 < v303 ? 0xC0000095 : 0;
      if ( v307 < v303 )
        goto LABEL_416;
      if ( v293 - v308 >= 4 )
      {
        v309 = *(unsigned int *)v306;
        v310 = -1LL;
        if ( v306 + 4 >= v306 )
          v310 = v306 + 4;
        v296 = v306 + 4 < v306 ? 0xC0000095 : 0;
        v816 = v310;
        if ( v306 + 4 < v306 )
          goto LABEL_416;
        v311 = v308 + 4;
        v312 = -1;
        if ( v308 + 4 >= v308 )
          v312 = v308 + 4;
        v296 = v311 < v308 ? 0xC0000095 : 0;
        if ( v311 < v308 )
          goto LABEL_416;
        if ( v293 - v312 >= (unsigned int)v309 )
        {
          v313 = v309 + v312;
          v314 = -1;
          if ( (unsigned int)v309 + v312 >= v312 )
            v314 = v309 + v312;
          v296 = v313 < v312 ? 0xC0000095 : 0;
          if ( v313 < v312 )
            goto LABEL_416;
          if ( v293 == v314 && (unsigned int)(v297 + v309 + v301) + 12LL == v293 )
          {
            v315 = GetProcessHeap();
            v316 = HeapAlloc(v315, 8u, 0x30uLL);
            if ( !v316 )
            {
              v296 = -1073741801;
              v180 = 0LL;
LABEL_465:
              v304 = v788;
              if ( v296 >= 0 )
                v304 = n;
              v788 = v304;
              v332 = 0LL;
              if ( v296 < 0 )
                v332 = n;
              if ( !v332 )
              {
LABEL_418:
                v10 = v296 | 0x10000000;
                LODWORD(dwBytes) = v10;
                if ( v10 < 0 )
                  goto LABEL_552;
                v885 = v180;
                v305 = (void *)v180;
                v844 = (void *)v180;
                if ( !v304
                  || (v340 = (unsigned __int8 *)*((_QWORD *)v304 + 1), (n = v340) == 0LL)
                  || *v304 == (_DWORD)v180 )
                {
                  v10 = -805306355;
                  LODWORD(dwBytes) = -805306355;
                  goto LABEL_516;
                }
                v341 = (unsigned int)*v304;
                LODWORD(v783) = v180;
                if ( !v341 )
                  goto LABEL_513;
                v342 = v341 - 8;
                v807 = v342;
                v343 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v342);
                v816 = (SIZE_T)v343;
                v345 = v343;
                if ( !v343 )
                {
                  v305 = v844;
                  v180 = 0LL;
                  goto LABEL_513;
                }
                LOBYTE(v344) = 0;
                v798[0] = 0;
                v346 = v340;
                v347 = v343;
                v348 = 0;
                v349 = 0;
                v350 = v342 & 7;
                if ( (v342 & 7) != 0 )
                {
                  v792 = -1;
                  v351 = 0;
                  v796 = 0;
                  HIDWORD(dwBytes) = 0;
                  v352 = 56;
                  do
                  {
                    v353 = *v346;
                    if ( v351 >= 4 )
                      v348 |= v353 << v352;
                    else
                      v349 |= v353 << (v352 - 32);
                    ++v351;
                    v352 -= 8;
                    ++v346;
                  }
                  while ( v351 < v350 );
                  dwBytes = __PAIR64__(v348, v349);
                  v349 ^= 0x92F65A5u;
                  v354 = v348 ^ 0x699A899C;
                  v796 = v349;
                  v355 = 0;
                  v792 = v354;
                  if ( (v342 & 7) != 0 )
                  {
                    do
                    {
                      if ( v355 >= 4 )
                      {
                        v354 = __ROL4__(v354, 8);
                        *(_BYTE *)v347 = v354;
                      }
                      else
                      {
                        v349 = __ROL4__(v349, 8);
                        *(_BYTE *)v347 = v349;
                      }
                      ++v355;
                      v347 = (DirectUI *)((char *)v347 + 1);
                    }
                    while ( v355 < v350 );
                    v349 = v796;
                    v354 = v792;
                  }
                  v356 = v350 - 4;
                  if ( v350 - 4 > 0 )
                  {
                    v348 = v354 >> (8 * (4 - v356)) << (8 * (4 - v356));
                    v792 = v348;
                    goto LABEL_499;
                  }
                  v792 = 0;
                  v348 = 0;
                  if ( v356 >= 0 )
                  {
LABEL_499:
                    v357 = v342 >> 3;
                    if ( v342 >> 3 )
                    {
                      LODWORD(v344) = HIDWORD(dwBytes);
                      v358 = v346 + 2;
                      v359 = dwBytes;
                      v360 = (char *)v347 + 7;
                      do
                      {
                        v361 = *(v358 - 1) | (*(v358 - 2) << 8);
                        v362 = v358[2] << 8;
                        v363 = *v358;
                        v358 += 8;
                        v364 = *(v358 - 7) | ((v363 | (v361 << 8)) << 8);
                        v365 = v364 ^ v349;
                        v366 = *(v358 - 3) | ((*(v358 - 4) | ((*(v358 - 5) | v362) << 8)) << 8);
                        v367 = v365 ^ v366 ^ v348 ^ 0xAC987321;
                        v368 = (__ROL4__(v367, 10) + 4991 * __ROL4__(v367 + 1419157410, 5)) ^ v365;
                        v369 = (43881 * __ROR4__(v368 + 133239679, 9) - __ROL4__(v368, 2)) ^ v367;
                        v370 = (24670 * v369 - (v369 >> 13) - 123127970) ^ v368;
                        v371 = (2033 * __ROL4__(v370 ^ 0xAB69, 6) - __ROL4__(v370, 2)) ^ v369;
                        v372 = (133239679 - (v371 ^ 0xAB69605E)) ^ v370;
                        v373 = (43881 * (v372 ^ 0x137F)) ^ __ROR4__(v372, 6) ^ v371;
                        v374 = (__ROL4__(v373, 2) + 24670 * __ROR4__(v373 + 133239679, 15)) ^ v372;
                        v375 = (2033 * __ROR4__(v374 + 1419157410, 14) - __ROL4__(v374, 8)) ^ v373;
                        v376 = __ROR4__(v375, 10) ^ (4991 * __ROR4__(v375 ^ 0xAB69605E, 12)) ^ v374;
                        v377 = (v376 >> 10) ^ (43881 * (v376 ^ 0x7F1)) ^ v375;
                        v378 = (2033 * (__ROR4__(~v377, 5) + 24670)) ^ v376;
                        v379 = v377 ^ (v378 - 2033) ^ 0xAB69605E;
                        v380 = ((v379 >> 2) + 4991 * __ROL4__(v377 ^ (v378 - 2033) ^ 0xAB6967AF, 2)) ^ v378;
                        v381 = (__ROL4__(v380, 7) + 43881 * __ROR4__(v380 - 133239679, 6)) ^ v379;
                        v382 = (24670 * (v381 ^ 0x137F) + __ROR4__(v381, 9)) ^ v380;
                        v383 = (__ROL4__(v382, 7) + 2033 * __ROL4__(v382 ^ 0xAB69, 5)) ^ v381;
                        v384 = v382 ^ v383 ^ 0xAC987321;
                        v385 = (4991 * (__ROR4__(v384, 3) - 43881)) ^ v383;
                        v386 = (24670 * __ROR4__(v385 - 133239679, 1) - __ROR4__(v385, 6)) ^ v384;
                        v387 = (__ROL4__(v386, 14) + 2033 * __ROL4__(v386 - 1419157410, 3)) ^ v385;
                        v388 = (4991 * __ROL4__(v387 - 1419157410, 15) - __ROR4__(v387, 14)) ^ v386;
                        v389 = (v388 >> 3) ^ (43881 * (v388 ^ 0x605E)) ^ v387;
                        v792 = (unsigned int)v344 ^ v389;
                        v344 = (void *)v366;
                        v390 = v359 ^ __ROL4__(v389, 2) ^ (24670 * __ROL4__(v389 ^ 0x7F1137F, 4));
                        v359 = v364;
                        v796 = v390 ^ v388;
                        *(v360 - 4) = v390 ^ v388;
                        v796 = __ROR4__(v796, 8);
                        *v360 = v792;
                        v360 += 8;
                        v792 = __ROR4__(v792, 8);
                        *(v360 - 13) = v796;
                        v796 = __ROR4__(v796, 8);
                        *(v360 - 9) = v792;
                        v792 = __ROR4__(v792, 8);
                        *(v360 - 14) = v796;
                        v796 = __ROR4__(v796, 8);
                        *(v360 - 10) = v792;
                        v792 = __ROR4__(v792, 8);
                        *(v360 - 15) = v796;
                        *(v360 - 11) = v792;
                        v349 = __ROR4__(v796, 8);
                        v348 = __ROR4__(v792, 8);
                        v796 = v349;
                        v792 = v348;
                        --v357;
                      }
                      while ( v357 );
                      LOBYTE(v344) = v798[0];
                      v342 = v807;
                      v345 = (DirectUI *)v816;
                    }
                    for ( j = 0LL; j < v342; ++j )
                      LOBYTE(v344) = *((_BYTE *)v345 + j) ^ (unsigned __int8)v344;
                    if ( (unsigned __int8)v344 == *(_QWORD *)((char *)n + v342) )
                    {
                      v392 = (int)v783;
                      v305 = v345;
                      v844 = v345;
                      v345 = 0LL;
                      v885 = v342;
                    }
                    else
                    {
                      v305 = v844;
                      v392 = -1073425151;
                    }
                    if ( v345 )
                    {
                      DirectUI::HFree(v345, v344);
                      v305 = v844;
                    }
                    v180 = 0LL;
                    if ( v392 >= 0 )
                    {
                      v10 = 0x10000000;
                      pcchLength = (size_t)v305;
                      v305 = 0LL;
                      v844 = 0LL;
                      v822 = v885;
                      goto LABEL_514;
                    }
LABEL_513:
                    v10 = -805306367;
LABEL_514:
                    LODWORD(dwBytes) = v10;
                    if ( v305 )
                    {
                      v393 = GetProcessHeap();
                      HeapFree(v393, 0, v305);
                      v844 = (void *)v180;
                    }
LABEL_516:
                    if ( v10 < 0 )
                      goto LABEL_552;
                    HIDWORD(dwBytes) = v180;
                    n = (void *)pcchLength;
                    if ( v822 >= 4 )
                    {
                      LODWORD(v801) = *(_DWORD *)pcchLength;
                      v395 = RtlULongLongAdd(pcchLength, 4LL, &n);
                      if ( v395 < 0 )
                        goto LABEL_550;
                      v395 = RtlUIntAdd(0, v394, (_DWORD *)&dwBytes + 1);
                      if ( v395 < 0 )
                        goto LABEL_550;
                      if ( v822 - HIDWORD(dwBytes) >= v397 )
                      {
                        v398 = *(unsigned int *)n;
                        v395 = RtlULongLongAdd((unsigned __int64)n, v396, &n);
                        if ( v395 < 0 )
                          goto LABEL_550;
                        v395 = RtlUIntAdd(HIDWORD(dwBytes), v399, (_DWORD *)&dwBytes + 1);
                        if ( v395 < 0 )
                          goto LABEL_550;
                        if ( v822 - HIDWORD(dwBytes) >= (unsigned int)v398 )
                        {
                          v395 = RtlUIntAdd(HIDWORD(dwBytes), v398, (_DWORD *)&dwBytes + 1);
                          if ( v395 < 0 )
                            goto LABEL_550;
                          v402 = n;
                          if ( v400 + (unsigned __int64)v822 >= (unsigned __int64)n + v398
                            && v822 + v400 - v398 - (unsigned __int64)n < 8 )
                          {
                            v403 = v401;
                            v395 = v401;
                            v404 = v401;
                            if ( !n )
                              goto LABEL_539;
                            v395 = RtlULongLongAdd((unsigned __int64)n, (unsigned int)v398, &v807);
                            if ( v395 < 0 )
                              goto LABEL_547;
                            v406 = v807;
                            if ( (unsigned __int64)v402 < v807 )
                            {
                              do
                              {
                                v395 = RtlULongLongAdd(v405, 4LL, &v807);
                                if ( v395 < 0 )
                                  goto LABEL_547;
                                if ( v807 > v408 )
                                  goto LABEL_542;
                                v409 = RtlUIntAdd(4u, *v407, &v783);
                                v395 = v409;
                                if ( v409 >= 0 )
                                  v411 = (unsigned int)v783;
                                v865 = v411;
                                if ( v409 < 0 )
                                  goto LABEL_550;
                                v395 = RtlULongLongAdd(v410, v411, &v816);
                                if ( v395 < 0 )
                                  goto LABEL_550;
                                v405 = v816;
                                if ( v816 > v406 )
                                  goto LABEL_542;
                                ++v404;
                              }
                              while ( v816 < v406 );
                            }
                            if ( v405 == v406 )
                            {
LABEL_539:
                              if ( (_DWORD)v398 )
                              {
                                v412 = GetProcessHeap();
                                v403 = (unsigned __int64)HeapAlloc(v412, 8u, v398);
                                if ( !v403 )
                                {
                                  v395 = -1073741801;
                                  goto LABEL_547;
                                }
                                v395 = 0;
                              }
                              if ( v402 )
                                memcpy_0((void *)v403, v402, v398);
                              v824 = (LPVOID)v403;
                              v823 = __PAIR64__(v398, v404);
LABEL_547:
                              if ( v395 < 0 || (_DWORD)v801 == (_DWORD)v823 )
                                goto LABEL_550;
                              goto LABEL_549;
                            }
LABEL_542:
                            v395 = -1073741811;
LABEL_550:
                            v10 = v395 | 0x10000000;
                            goto LABEL_551;
                          }
                        }
                      }
                    }
LABEL_549:
                    v395 = -1073741762;
                    goto LABEL_550;
                  }
                  v349 = v349 >> (-8 * v356) << (-8 * v356);
                }
                else
                {
                  dwBytes = 0xFFFFFFFF00000000uLL;
                  v792 = 0;
                }
                v796 = v349;
                goto LABEL_499;
              }
              v333 = (void *)v332[1];
              if ( v333 )
              {
                v334 = GetProcessHeap();
                HeapFree(v334, 0, v333);
                v332[1] = 0LL;
              }
              v335 = (void *)v332[3];
              if ( v335 )
              {
                v336 = GetProcessHeap();
                HeapFree(v336, 0, v335);
                v332[3] = 0LL;
              }
              v337 = (void *)v332[5];
              if ( v337 )
              {
                v338 = GetProcessHeap();
                HeapFree(v338, 0, v337);
                v332[5] = 0LL;
              }
              v339 = GetProcessHeap();
              HeapFree(v339, 0, v332);
LABEL_417:
              v304 = v788;
              goto LABEL_418;
            }
            if ( v298 )
            {
              *(_DWORD *)v316 = v297;
              v317 = GetProcessHeap();
              v318 = HeapAlloc(v317, 8u, v297);
              if ( !v318 )
              {
LABEL_444:
                v296 = -1073741801;
                v180 = 0LL;
                goto LABEL_457;
              }
              v316[1] = v318;
              memcpy_0(v318, (const void *)v298, v297);
            }
            else
            {
              *(_DWORD *)v316 = 0;
              v316[1] = 0LL;
            }
            if ( v180 )
            {
              *((_DWORD *)v316 + 4) = (_DWORD)v783;
              v319 = GetProcessHeap();
              v320 = v807;
              v321 = HeapAlloc(v319, 8u, v807);
              if ( !v321 )
                goto LABEL_444;
              v316[3] = v321;
              memcpy_0(v321, (const void *)v180, v320);
              v180 = 0LL;
            }
            else
            {
              *((_DWORD *)v316 + 4) = 0;
              v316[3] = 0LL;
            }
            v322 = (const void *)v816;
            if ( v816 )
            {
              *((_DWORD *)v316 + 8) = v309;
              v323 = GetProcessHeap();
              v324 = HeapAlloc(v323, 8u, v309);
              if ( !v324 )
              {
                v296 = -1073741801;
                goto LABEL_457;
              }
              v316[5] = v324;
              memcpy_0(v324, v322, v309);
            }
            else
            {
              *((_DWORD *)v316 + 8) = 0;
              v316[5] = 0LL;
            }
            n = v316;
            v296 = 0;
            v316 = 0LL;
LABEL_457:
            if ( v316 )
            {
              v325 = (void *)v316[1];
              if ( v325 )
              {
                v326 = GetProcessHeap();
                HeapFree(v326, 0, v325);
                v316[1] = 0LL;
              }
              v327 = (void *)v316[3];
              if ( v327 )
              {
                v328 = GetProcessHeap();
                HeapFree(v328, 0, v327);
                v316[3] = 0LL;
              }
              v329 = (void *)v316[5];
              if ( v329 )
              {
                v330 = GetProcessHeap();
                HeapFree(v330, 0, v329);
                v316[5] = 0LL;
              }
              v331 = GetProcessHeap();
              HeapFree(v331, 0, v316);
            }
            goto LABEL_465;
          }
        }
      }
    }
    v296 = -1073741762;
LABEL_416:
    v180 = 0LL;
    goto LABEL_417;
  }
  v10 = -2147024774;
  LODWORD(dwBytes) = -2147024774;
LABEL_552:
  v413 = v815;
  if ( v815 )
  {
    v414 = GetProcessHeap();
    HeapFree(v414, 0, v413);
  }
  v415 = v858;
  if ( v858 )
  {
    v416 = (void *)*((_QWORD *)v858 + 1);
    if ( v416 )
    {
      v417 = GetProcessHeap();
      HeapFree(v417, 0, v416);
      v415[1] = 0LL;
    }
    v418 = (void *)v415[3];
    if ( v418 )
    {
      v419 = GetProcessHeap();
      HeapFree(v419, 0, v418);
      v415[3] = 0LL;
    }
    v420 = (void *)v415[5];
    if ( v420 )
    {
      v421 = GetProcessHeap();
      HeapFree(v421, 0, v420);
      v415[5] = 0LL;
    }
    v422 = GetProcessHeap();
    HeapFree(v422, 0, v415);
    v858 = 0LL;
  }
  v423 = (void *)v791;
  if ( v791 )
  {
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v423);
  }
  v425 = v829;
  if ( v829 )
  {
    v426 = GetProcessHeap();
    HeapFree(v426, 0, v425);
  }
  v427 = v788;
  if ( v788 )
  {
    v428 = (void *)*((_QWORD *)v788 + 1);
    if ( v428 )
    {
      v429 = GetProcessHeap();
      HeapFree(v429, 0, v428);
      v427[1] = 0LL;
    }
    v430 = (void *)v427[3];
    if ( v430 )
    {
      v431 = GetProcessHeap();
      HeapFree(v431, 0, v430);
      v427[3] = 0LL;
    }
    v432 = (void *)v427[5];
    if ( v432 )
    {
      v433 = GetProcessHeap();
      HeapFree(v433, 0, v432);
      v427[5] = 0LL;
    }
    v434 = GetProcessHeap();
    HeapFree(v434, 0, v427);
  }
  v435 = (void *)pcchLength;
  if ( pcchLength )
  {
    v436 = GetProcessHeap();
    HeapFree(v436, 0, v435);
  }
  if ( v10 < 0 )
    goto LABEL_662;
  if ( !(_DWORD)v823 )
    goto LABEL_667;
  if ( v824 )
  {
    pcchLength = (size_t)v824;
    LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v824, 4LL, &pcchLength);
    v10 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      v438 = v866;
      v439 = v905;
    }
    else
    {
      v439 = (int *)pcchLength;
      v866 = v438;
      if ( !v438 )
        v439 = 0LL;
      v905 = v439;
    }
    if ( (dwBytes & 0x80000000) != 0LL )
      goto LABEL_662;
    if ( v438 != v437 )
      goto LABEL_660;
    v826 = *v439;
  }
  else
  {
    v10 = -1073741811;
    LODWORD(dwBytes) = -1073741811;
  }
  if ( v10 < 0 )
    goto LABEL_662;
  v10 = v826;
  if ( v826 == -805306333 )
    v10 = -2147024774;
  LODWORD(dwBytes) = v10;
  v826 = v10;
  if ( v10 != -2147024774 && v10 < 0 )
    goto LABEL_662;
  if ( (_DWORD)v823 != 6 )
    goto LABEL_667;
  if ( v824 )
  {
    v440 = v824;
    n = v824;
    do
    {
      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v440, 4LL, &n);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        goto LABEL_604;
      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)n, v441, &n);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        goto LABEL_604;
      v440 = n;
    }
    while ( v442 == -1 );
    LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
    v10 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
LABEL_604:
      v443 = v867;
      v444 = v906;
      goto LABEL_605;
    }
    v444 = n;
    v867 = v443;
    if ( !v443 )
      v444 = 0LL;
    v906 = v444;
LABEL_605:
    if ( v10 < 0 )
      goto LABEL_662;
    if ( v443 != 8 )
      goto LABEL_660;
    v911 = *v444;
  }
  else
  {
    v10 = -1073741811;
    LODWORD(dwBytes) = -1073741811;
  }
  if ( v10 >= 0 )
  {
    if ( v824 )
    {
      v445 = v824;
      n = v824;
      do
      {
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v445, 4LL, &n);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_619;
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)n, v446, &n);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_619;
        v445 = n;
      }
      while ( (unsigned int)(v447 + 1) < 2 );
      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
      {
LABEL_619:
        v448 = v868;
        v449 = v907;
        goto LABEL_620;
      }
      v449 = n;
      v868 = v448;
      if ( !v448 )
        v449 = 0LL;
      v907 = v449;
LABEL_620:
      if ( v10 < 0 )
        goto LABEL_662;
      if ( v448 != 4 )
        goto LABEL_660;
      v873 = *v449;
    }
    else
    {
      v10 = -1073741811;
      LODWORD(dwBytes) = -1073741811;
    }
    if ( v10 >= 0 )
    {
      if ( !v824 )
      {
        v10 = -1073741811;
LABEL_661:
        LODWORD(dwBytes) = v10;
        goto LABEL_662;
      }
      v450 = v824;
      n = v824;
      do
      {
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v450, 4LL, &n);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_634;
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)n, v451, &n);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_634;
        v450 = n;
      }
      while ( (unsigned int)(v452 + 1) < 3 );
      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
      {
LABEL_634:
        v454 = v908;
        goto LABEL_635;
      }
      v454 = n;
      v869 = v453;
      if ( !v453 )
        v454 = 0LL;
      v908 = v454;
LABEL_635:
      if ( v10 < 0 )
        goto LABEL_662;
      v455 = v824;
      n = v824;
      do
      {
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v455, 4LL, &n);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_644;
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)n, v456, &n);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_644;
        v455 = n;
      }
      while ( (unsigned int)(v457 + 1) < 4 );
      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
      {
LABEL_644:
        v458 = v870;
        v459 = v909;
        goto LABEL_645;
      }
      v459 = n;
      v870 = v458;
      if ( !v458 )
        v459 = 0LL;
      v909 = v459;
LABEL_645:
      if ( v10 >= 0 )
      {
        if ( v458 != 4 )
        {
LABEL_660:
          v10 = -1073741789;
          goto LABEL_661;
        }
        v871 = *v459;
      }
      if ( v10 >= 0 )
      {
        v460 = (unsigned int *)v824;
        n = v824;
        do
        {
          v461 = *v460;
          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v460, 4LL, &n);
          v10 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            goto LABEL_657;
          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)n, v461, &n);
          v10 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            goto LABEL_657;
          v460 = (unsigned int *)n;
        }
        while ( (unsigned int)(v464 + 1) < 5 );
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
        {
LABEL_657:
          v465 = v872;
          v466 = v910;
          goto LABEL_658;
        }
        v466 = n;
        v872 = v465;
        if ( !v465 )
          v466 = 0LL;
        v910 = v466;
LABEL_658:
        if ( v10 < 0 )
        {
          v467 = v853;
        }
        else
        {
          if ( v465 != 4 )
            goto LABEL_660;
          v467 = *v466;
          v853 = *v466;
        }
        if ( v10 < 0 )
          goto LABEL_662;
        if ( v886 == v911 )
        {
          v849 = v873;
          v848 = v463;
          v835 = v467;
          if ( v463 > 4 || v462 > 4 )
          {
            v10 = -2147024774;
            LODWORD(dwBytes) = -2147024774;
            goto LABEL_662;
          }
          memcpy_0(v891, v454, v462);
          if ( v826 )
            v10 = v826;
          goto LABEL_661;
        }
LABEL_667:
        v10 = -1073425151;
        goto LABEL_661;
      }
    }
  }
LABEL_662:
  v16 = v785;
  v17 = v786;
LABEL_131:
  v789 = 0LL;
  v87 = lpMem;
  if ( lpMem )
  {
    v88 = GetProcessHeap();
    HeapFree(v88, 0, v87);
    lpMem = 0LL;
  }
  v823 = 0LL;
  v89 = v824;
  if ( v824 )
  {
    v90 = GetProcessHeap();
    HeapFree(v90, 0, v89);
    v824 = 0LL;
  }
  if ( v16 )
  {
    v91 = GetProcessHeap();
    HeapFree(v91, 0, v16);
  }
  if ( v17 )
  {
    v92 = GetProcessHeap();
    HeapFree(v92, 0, v17);
  }
  if ( v10 >= 0 )
  {
    if ( !v835 )
    {
LABEL_1075:
      v778 = v849;
      v896 = v848;
      v878 = (int *)v891;
      v821 = 0LL;
      goto LABEL_1077;
    }
    v785 = 0LL;
    v804 = 0LL;
    v805 = 0LL;
    v93 = 0LL;
    v856 = 0LL;
    v94 = 0LL;
    v857 = 0LL;
    v912 = &unk_1805EF7B0;
    v836 = 0;
    v887 = 160LL;
    v95 = GetProcessHeap();
    v96 = HeapAlloc(v95, 8u, 0xA0uLL);
    v97 = v96;
    if ( !v96 )
    {
LABEL_1067:
      v804 = 0LL;
      v772 = v805;
      if ( v805 )
      {
        v773 = GetProcessHeap();
        HeapFree(v773, 0, v772);
        v805 = 0LL;
      }
      v856 = 0LL;
      v774 = v857;
      if ( v857 )
      {
        v775 = GetProcessHeap();
        HeapFree(v775, 0, v774);
        v857 = 0LL;
      }
      if ( v93 )
      {
        v776 = GetProcessHeap();
        HeapFree(v776, 0, v93);
      }
      if ( v94 )
      {
        v777 = GetProcessHeap();
        HeapFree(v777, 0, v94);
      }
      goto LABEL_1075;
    }
    memcpy_0(v96, v912, v887);
    v98 = (unsigned int)v887;
    v93 = v97;
    v786 = v97;
    v888 = 8LL;
    v913 = &unk_1805EF7A0;
    v99 = GetProcessHeap();
    v100 = HeapAlloc(v99, 8u, 8uLL);
    v101 = v100;
    if ( !v100 )
    {
      v94 = v785;
      goto LABEL_1067;
    }
    memcpy_0(v100, v913, v888);
    v102 = v888;
    v785 = v101;
    v914 = __rdtsc();
    HIDWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v783) < 0 )
      goto LABEL_674;
    v837 = (int)v783;
    if ( (int)RtlUIntAdd(0, (int)v783, (_DWORD *)&dwBytes + 1) < 0 )
      goto LABEL_674;
    if ( (int)RtlUIntAdd(v103, v98, &v783) < 0 )
      goto LABEL_674;
    v837 = (int)v783;
    v104 = RtlUIntAdd(HIDWORD(dwBytes), (int)v783, (_DWORD *)&dwBytes + 1);
    if ( (v106 | v104) < 0 )
      goto LABEL_674;
    if ( (int)RtlUIntAdd(v105, v102, &v783) < 0 )
      goto LABEL_674;
    v837 = (int)v783;
    v107 = RtlUIntAdd(HIDWORD(dwBytes), (int)v783, (_DWORD *)&dwBytes + 1);
    if ( (v109 | v107) < 0 )
      goto LABEL_674;
    if ( (int)RtlUIntAdd(v108, 8, &v783) < 0 )
      goto LABEL_674;
    v837 = (int)v783;
    v110 = RtlUIntAdd(HIDWORD(dwBytes), (int)v783, (_DWORD *)&dwBytes + 1);
    if ( (v111 | v110) < 0 )
      goto LABEL_674;
    HIDWORD(v804) = HIDWORD(dwBytes);
    v112 = HIDWORD(dwBytes);
    v113 = GetProcessHeap();
    v114 = HeapAlloc(v113, 8u, v112);
    if ( !v114 )
      goto LABEL_674;
    v805 = v114;
    LODWORD(v804) = 0;
    v876 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v114, 4LL, &v808) < 0
      || v115 + 2 > (unsigned int *)((char *)v115 + HIDWORD(v804)) )
    {
      goto LABEL_674;
    }
    v117 = v808;
    *v115 = v116;
    *v117 = v876;
    v118 = v804 + 1;
    LODWORD(v804) = v804 + 1;
    if ( (_DWORD)v98 )
    {
      if ( !v805 )
      {
        if ( (int)RtlUIntAdd(v116, v98, &v783) < 0 )
          goto LABEL_702;
        v879 = (int)v783;
        if ( (int)RtlUIntAdd(HIDWORD(v804), (int)v783, (_DWORD *)&v804 + 1) >= 0 )
        {
          v118 = v804 + 1;
          LODWORD(v804) = v804 + 1;
LABEL_684:
          if ( !v102 )
          {
            v481 = -1073741811;
            goto LABEL_697;
          }
          if ( !v805 )
          {
            v475 = 0LL;
            if ( (int)RtlUIntAdd(v116, v102, &v783) < 0 )
              goto LABEL_702;
            v880 = (int)v783;
            if ( (int)RtlUIntAdd(HIDWORD(v804), (int)v783, (_DWORD *)&v804 + 1) < 0 )
              goto LABEL_702;
            v118 = v804 + 1;
            LODWORD(v804) = v804 + 1;
            goto LABEL_699;
          }
          v477 = (int *)v805;
          pcchLength = (size_t)v805;
          if ( v118 )
          {
            while ( (int)RtlUIntAdd(4u, *v477, &v783) >= 0 )
            {
              v880 = (int)v783;
              if ( (int)RtlULongLongAdd(v478, (unsigned int)v783, &pcchLength) < 0 )
                goto LABEL_674;
              v477 = (int *)pcchLength;
              if ( v480 + 1 >= v479 )
                goto LABEL_693;
            }
            goto LABEL_702;
          }
LABEL_693:
          v481 = RtlULongLongAdd((unsigned __int64)v477, 4LL, &v808);
          if ( v481 >= 0 && (char *)v482 + v102 + 4 <= (char *)v805 + HIDWORD(v804) )
          {
            v483 = v808;
            *v482 = v102;
            memcpy_0(v483, v101, v102);
            v118 = v804 + 1;
            LODWORD(v804) = v804 + 1;
LABEL_697:
            v475 = 0LL;
            if ( v481 < 0 )
              goto LABEL_702;
            v476 = 4;
LABEL_699:
            v915 = v914;
            if ( v805 )
            {
              v485 = (int *)v805;
              pcchLength = (size_t)v805;
              if ( v118 )
              {
                while ( (int)RtlUIntAdd(4u, *v485, &v783) >= 0 )
                {
                  v881 = (int)v783;
                  if ( (int)RtlULongLongAdd(v486, (unsigned int)v783, &pcchLength) < 0 )
                    break;
                  v485 = (int *)pcchLength;
                  if ( v488 + 1 >= v487 )
                    goto LABEL_708;
                }
                goto LABEL_702;
              }
LABEL_708:
              if ( (int)RtlULongLongAdd((unsigned __int64)v485, 4LL, &v808) < 0
                || v489 + 3 > (_DWORD *)((char *)v805 + HIDWORD(v804)) )
              {
                goto LABEL_702;
              }
              v490 = v808;
              *v489 = 8;
              *v490 = v915;
            }
            else
            {
              if ( (int)RtlUIntAdd(v476, 8, &v783) < 0 )
                goto LABEL_702;
              v881 = (int)v783;
              if ( (int)RtlUIntAdd(HIDWORD(v804), (int)v783, (_DWORD *)&v804 + 1) < 0 )
                goto LABEL_702;
            }
            LODWORD(v804) = v804 + 1;
            if ( (int)RtlUIntAdd(v484, v484, &v783) >= 0 )
            {
              v882 = (int)v783;
              LODWORD(v801) = (_DWORD)v783;
              if ( (int)RtlUIntAdd(v491, 8, &v783) >= 0 )
              {
                v882 = (int)v783;
                if ( (int)RtlUIntAdd(v492, (int)v783, &v801) >= 0 )
                {
                  n = 0LL;
                  v810 = 0;
                  v493 = 0LL;
                  v788 = 0LL;
                  v829 = 0LL;
                  v494 = 0;
                  v820 = 0;
                  v859 = 0LL;
                  pcchLength = 0LL;
                  LODWORD(v783) = 0;
                  v815 = 0LL;
                  v889 = __rdtsc();
                  v817 = 8;
                  v495 = RtlUIntAdd(8u, SHIDWORD(v804), &v817);
                  if ( v495 >= 0 )
                  {
                    v498 = (v817 + 7) & 0xFFFFFFF8;
                    if ( v498 >= v817 )
                    {
                      v817 = (v817 + 7) & 0xFFFFFFF8;
                      v499 = v498;
                      v500 = GetProcessHeap();
                      v501 = (char *)HeapAlloc(v500, 8u, v499);
                      v497 = 0LL;
                      v502 = v501;
                      if ( v501 )
                      {
                        v791 = (size_t)v501;
                        *(_DWORD *)v501 = v804;
                        v495 = RtlULongLongAdd((unsigned __int64)v501, 4LL, &v791);
                        if ( v495 < 0
                          || (v504 = v791,
                              *(_DWORD *)v791 = HIDWORD(v804),
                              v495 = RtlULongLongAdd(v504, v503, &v791),
                              v495 < 0) )
                        {
                          v496 = 0LL;
                        }
                        else
                        {
                          *(_QWORD *)&v502[v817 - 8] = v889;
                          memcpy_0((void *)v791, v805, HIDWORD(v804));
                          v494 = v817;
                          v497 = 0LL;
                          v496 = v502;
                          n = v502;
                          v502 = 0LL;
                        }
                        if ( v502 )
                        {
                          v505 = GetProcessHeap();
                          HeapFree(v505, 0, v502);
                          v496 = n;
                          v497 = 0LL;
                        }
                      }
                      else
                      {
                        v495 = -1073741801;
                        v496 = 0LL;
                      }
                    }
                    else
                    {
                      v495 = -1073741675;
                    }
                  }
                  v506 = v495 | 0x10000000;
                  if ( v506 < 0 )
                    goto LABEL_1022;
                  v917 = v497;
                  v507 = v497;
                  v918 = (__int64)v497;
                  v919 = v497;
                  v920 = (__int64)v497;
                  v877 = v497;
                  v916 = v497;
                  v807 = (SIZE_T)v497;
                  if ( v496 )
                  {
                    v510 = v494;
                    v509 = 0LL;
                    v816 = v510;
                    if ( v510 && (v511 = DirectUI::HAlloc((DirectUI *)(v510 + 8)), (v821 = v511) != 0LL) )
                    {
                      v512 = (unsigned __int8 *)n;
                      v513 = 0;
                      v787 = 0;
                      for ( k = 0LL; k < v510; ++k )
                        v513 ^= *((_BYTE *)n + k);
                      v787 = v513;
                      v515 = -1;
                      v800 = 0;
                      v794 = -1;
                      HIDWORD(dwBytes) = 0;
                      LODWORD(v803) = 0;
                      v516 = v511;
                      v517 = 0;
                      v518 = v510 & 7;
                      if ( (v510 & 7) != 0 )
                      {
                        HIDWORD(dwBytes) = 0;
                        v519 = 0;
                        LODWORD(v803) = 0;
                        v520 = 0;
                        v521 = 56;
                        do
                        {
                          v522 = *v512;
                          if ( v520 >= 4 )
                            LODWORD(v509) = (v522 << v521) | v509;
                          else
                            v519 |= v522 << (v521 - 32);
                          ++v520;
                          v521 -= 8;
                          ++v512;
                        }
                        while ( v520 < v518 );
                        LODWORD(v803) = v519;
                        HIDWORD(dwBytes) = v509;
                        v523 = 0;
                        v517 = v519 ^ 0xB17A307A;
                        v524 = v509 ^ 0x42F6B18D;
                        v800 = v517;
                        v794 = v509 ^ 0x42F6B18D;
                        if ( (v510 & 7) != 0 )
                        {
                          do
                          {
                            if ( v523 >= 4 )
                            {
                              v524 = __ROL4__(v524, 8);
                              *v516 = v524;
                            }
                            else
                            {
                              v517 = __ROL4__(v517, 8);
                              *v516 = v517;
                            }
                            ++v523;
                            ++v516;
                          }
                          while ( v523 < v518 );
                          v517 = v800;
                          v524 = v794;
                        }
                        v525 = v518 - 4;
                        if ( v518 - 4 <= 0 )
                        {
                          v794 = 0;
                          v515 = 0;
                          if ( v525 < 0 )
                          {
                            v517 = v517 >> (-8 * v525) << (-8 * v525);
                            v800 = v517;
                          }
                        }
                        else
                        {
                          v515 = v524 >> (8 * (4 - v525)) << (8 * (4 - v525));
                          v794 = v515;
                        }
                      }
                      v526 = v510 >> 3;
                      if ( v510 >> 3 )
                      {
                        v527 = (int)v803;
                        v528 = v512 + 2;
                        v529 = HIDWORD(dwBytes);
                        v530 = v516 + 7;
                        do
                        {
                          v531 = v528[1] | ((*v528 | ((*(v528 - 1) | (*(v528 - 2) << 8)) << 8)) << 8);
                          v532 = v528[5];
                          v533 = (v528[4] | ((v528[3] | (v528[2] << 8)) << 8)) << 8;
                          v528 += 8;
                          v534 = v532 | v533;
                          v535 = v534 ^ v515;
                          v536 = v517 ^ v531 ^ (v535 - 19032) ^ 0xC81ECB17;
                          v537 = (__ROR4__(v536, 7) + 45493 * __ROR4__(v517 ^ v531 ^ (v535 - 19032), 15)) ^ v535;
                          v538 = (51991 * __ROR4__(v537 - 1313519016, 9) - __ROR4__(v537, 10)) ^ v536;
                          v539 = (__ROL4__(v538, 5) + 51230 * __ROL4__(v538 ^ 0xCB17, 4)) ^ v537;
                          v540 = (-937506025 - (v539 ^ 0xB1B54A58)) ^ v538;
                          v541 = (45493 * v540 - (v540 >> 6) - 865822776) ^ v539;
                          v542 = (19032 * (__ROR4__(v541, 15) ^ 0xCB17)) ^ v540;
                          v543 = (51991 * (__ROR4__(~v542, 3) + 51230)) ^ v541;
                          v544 = (v543 + 937486993) ^ v542;
                          v545 = (45493 * (v544 ^ 0xC81E)) ^ __ROR4__(v544, 10) ^ v543;
                          v546 = __ROR4__(v545, 3) ^ (51991 * __ROL4__(v545 ^ 0x4A58, 6)) ^ v544;
                          v547 = (19032 * (__ROR4__(v546, 15) - 51230)) ^ v545;
                          v548 = (v547 >> 15) ^ (19032 * __ROL4__(v547 - 51991, 3)) ^ (v547 >> 1) ^ (19032 * (v547 ^ 0xC81E)) ^ v546;
                          v549 = (45493 * v548 - (v548 >> 13) + 1929740733) ^ v547;
                          v550 = __ROR4__(v549, 11) ^ (51991 * __ROR4__(-1313519016 - v549, 9)) ^ v548;
                          v551 = (v550 + 1313467786) ^ v549;
                          v552 = (19032 * (v551 ^ 0xB1B5) - __ROR4__(v551, 7)) ^ v550;
                          v553 = (45493 * __ROL4__(v552 ^ 0xC81E, 4) - __ROR4__(v552, 16)) ^ v551;
                          v554 = (__ROR4__(v553, 4) + 51991 * __ROR4__(-1313519016 - v553, 10)) ^ v552;
                          v555 = __ROR4__(v554, 9) ^ (51230 * __ROR4__(v554 + 1313519016, 4)) ^ v553;
                          v556 = (19032 * __ROL4__(v555 ^ 0xC81ECB17, 8) - __ROL4__(v555, 2)) ^ v554;
                          v557 = (45493 * __ROR4__(-937506025 - v556, 11) - __ROR4__(v556, 12)) ^ v555;
                          v558 = (v557 >> 8) ^ (51991 * (v557 ^ 0xB1B5)) ^ v556;
                          v800 = v527 ^ v558;
                          v527 = v531;
                          v794 = v558 ^ v557 ^ v529 ^ 0x79AB814F;
                          v529 = v534;
                          *(v530 - 4) = v800;
                          v800 = __ROR4__(v800, 8);
                          *v530 = v794;
                          v530 += 8;
                          v794 = __ROR4__(v794, 8);
                          *(v530 - 13) = v800;
                          v800 = __ROR4__(v800, 8);
                          *(v530 - 9) = v794;
                          v794 = __ROR4__(v794, 8);
                          *(v530 - 14) = v800;
                          v800 = __ROR4__(v800, 8);
                          *(v530 - 10) = v794;
                          v794 = __ROR4__(v794, 8);
                          *(v530 - 15) = v800;
                          *(v530 - 11) = v794;
                          v517 = __ROR4__(v800, 8);
                          v515 = __ROR4__(v794, 8);
                          v800 = v517;
                          v794 = v515;
                          --v526;
                        }
                        while ( v526 );
                        v513 = v787;
                        v507 = (_QWORD *)v807;
                        v510 = v816;
                      }
                      v559 = v821;
                      v560 = v510 + 8;
                      *(_QWORD *)((char *)v821 + v510) = v513;
                      v877 = v559;
                      v916 = (__int64 *)(v510 + 8);
                      v917 = &qword_1805EF7A8;
                      v918 = 8LL;
                      v920 = 160LL;
                      v919 = (__int64 *)xmmword_1805EF700;
                      v561 = GetProcessHeap();
                      v562 = HeapAlloc(v561, 8u, 0x30uLL);
                      v563 = v562;
                      if ( v562 )
                      {
                        *v562 = v560;
                        v564 = GetProcessHeap();
                        v565 = HeapAlloc(v564, 8u, v560);
                        if ( v565 )
                        {
                          *((_QWORD *)v563 + 1) = v565;
                          memcpy_0(v565, v559, v560);
                          v563[4] = 160;
                          v566 = GetProcessHeap();
                          v567 = HeapAlloc(v566, 8u, 0xA0uLL);
                          v509 = 0LL;
                          if ( !v567 )
                            goto LABEL_758;
                          *((_QWORD *)v563 + 3) = v567;
                          *v567 = xmmword_1805EF700[0];
                          v567[1] = xmmword_1805EF700[1];
                          v567[2] = xmmword_1805EF700[2];
                          v567[3] = xmmword_1805EF700[3];
                          v567[4] = xmmword_1805EF700[4];
                          v567[5] = xmmword_1805EF700[5];
                          v567[6] = xmmword_1805EF700[6];
                          v567[7] = xmmword_1805EF700[7];
                          v567[8] = xmmword_1805EF700[8];
                          v567[9] = xmmword_1805EF700[9];
                          v563[8] = 8;
                          v568 = GetProcessHeap();
                          v569 = HeapAlloc(v568, 8u, 8uLL);
                          if ( v569 )
                          {
                            *((_QWORD *)v563 + 5) = v569;
                            v507 = v563;
                            *v569 = qword_1805EF7A8;
                            v508 = 0;
                            v563 = 0LL;
                          }
                          else
                          {
LABEL_758:
                            v508 = -1073741801;
                          }
                        }
                        else
                        {
                          v508 = -1073741801;
                          v509 = 0LL;
                        }
                        if ( v563 )
                        {
                          v570 = (void *)*((_QWORD *)v563 + 1);
                          if ( v570 )
                          {
                            v571 = GetProcessHeap();
                            HeapFree(v571, 0, v570);
                            *((_QWORD *)v563 + 1) = 0LL;
                          }
                          v572 = (void *)*((_QWORD *)v563 + 3);
                          if ( v572 )
                          {
                            v573 = GetProcessHeap();
                            HeapFree(v573, 0, v572);
                            *((_QWORD *)v563 + 3) = 0LL;
                          }
                          v509 = *((_QWORD *)v563 + 5);
                          if ( v509 )
                          {
                            v574 = GetProcessHeap();
                            HeapFree(v574, 0, (LPVOID)v509);
                            v509 = 0LL;
                            *((_QWORD *)v563 + 5) = 0LL;
                          }
                          v575 = GetProcessHeap();
                          HeapFree(v575, 0, v563);
                        }
                      }
                      else
                      {
                        v508 = -1073741801;
                        v509 = 0LL;
                      }
                      v475 = (unsigned int *)v815;
                      if ( v508 >= 0 )
                      {
                        v859 = v507;
                        v507 = (_QWORD *)v509;
                      }
                    }
                    else
                    {
                      v508 = -1073741823;
                    }
                    v576 = v877;
                    if ( v877 )
                    {
                      v577 = GetProcessHeap();
                      HeapFree(v577, 0, v576);
                      v877 = (LPVOID)v509;
                    }
                    if ( v507 )
                    {
                      v578 = (void *)v507[1];
                      if ( v578 )
                      {
                        v579 = GetProcessHeap();
                        HeapFree(v579, 0, v578);
                        v507[1] = v509;
                      }
                      v580 = (void *)v507[3];
                      if ( v580 )
                      {
                        v581 = GetProcessHeap();
                        HeapFree(v581, 0, v580);
                        v507[3] = v509;
                      }
                      v582 = (void *)v507[5];
                      if ( v582 )
                      {
                        v583 = GetProcessHeap();
                        HeapFree(v583, 0, v582);
                        v507[5] = v509;
                      }
                      v584 = GetProcessHeap();
                      HeapFree(v584, 0, v507);
                    }
                  }
                  else
                  {
                    v508 = -1073741811;
                    v509 = 0LL;
                  }
                  v506 = v508 | 0x10000000;
                  if ( v506 < 0 )
                    goto LABEL_1021;
                  v585 = (const void **)v859;
                  HIDWORD(dwBytes) = 4;
                  v586 = RtlUIntAdd(4u, *(_DWORD *)v859, (_DWORD *)&dwBytes + 1);
                  if ( v586 < 0
                    || (v586 = RtlUIntAdd(HIDWORD(dwBytes), v587, (_DWORD *)&dwBytes + 1), v586 < 0)
                    || (v586 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v585 + 4), (_DWORD *)&dwBytes + 1), v586 < 0)
                    || (v586 = RtlUIntAdd(HIDWORD(dwBytes), v588, (_DWORD *)&dwBytes + 1), v586 < 0) )
                  {
                    v589 = v839;
                  }
                  else
                  {
                    v586 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v585 + 8), (_DWORD *)&dwBytes + 1);
                    v589 = v839;
                    if ( v586 >= 0 )
                      v589 = HIDWORD(dwBytes);
                    v839 = v589;
                  }
                  if ( v586 >= 0 )
                  {
                    v590 = v589;
                    v591 = GetProcessHeap();
                    v592 = HeapAlloc(v591, 8u, v590);
                    if ( v592 )
                    {
                      *v592 = *(_DWORD *)v585;
                      v803 = v592;
                      v586 = RtlULongLongAdd((unsigned __int64)v592, 4LL, &v803);
                      if ( v586 >= 0 )
                      {
                        memcpy_0(v803, v585[1], *(unsigned int *)v585);
                        v586 = RtlULongLongAdd((unsigned __int64)v803, *(unsigned int *)v585, &v803);
                        if ( v586 >= 0 )
                        {
                          v593 = v803;
                          *(_DWORD *)v803 = *((_DWORD *)v585 + 4);
                          v586 = RtlULongLongAdd((unsigned __int64)v593, 4LL, &v803);
                          if ( v586 >= 0 )
                          {
                            memcpy_0(v803, v585[3], *((unsigned int *)v585 + 4));
                            v586 = RtlULongLongAdd((unsigned __int64)v803, *((unsigned int *)v585 + 4), &v803);
                            if ( v586 >= 0 )
                            {
                              v594 = v803;
                              *(_DWORD *)v803 = *((_DWORD *)v585 + 8);
                              v586 = RtlULongLongAdd((unsigned __int64)v594, 4LL, &v803);
                              if ( v586 >= 0 )
                              {
                                memcpy_0(v803, v585[5], *((unsigned int *)v585 + 8));
                                v586 = RtlULongLongAdd((unsigned __int64)v803, *((unsigned int *)v585 + 8), &v803);
                                if ( v586 >= 0 )
                                {
                                  pcchLength = (size_t)v592;
                                  v592 = (_DWORD *)v509;
                                  LODWORD(v783) = v839;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v592 )
                      {
                        v595 = GetProcessHeap();
                        HeapFree(v595, 0, v592);
                      }
                    }
                    else
                    {
                      v586 = -1073741801;
                    }
                  }
                  v506 = v586 | 0x10000000;
                  if ( v506 < 0 )
                    goto LABEL_1021;
                  v921 = v509;
                  v883 = v509;
                  v596 = v509;
                  v922 = v509;
                  v884 = v509;
                  v840 = 8;
                  v597 = RtlUIntAdd(8u, (int)v801, &v840);
                  v506 = v599 | v597;
                  if ( (v599 | v597) >= 0 )
                  {
                    v600 = (v840 + 7) & 0xFFFFFFF8;
                    if ( v600 >= v840 )
                    {
                      v854 = (v840 + 7) & 0xFFFFFFF8;
                      v601 = RtlUIntAdd(v600, v598, &v854);
                      v602 = v855;
                      v506 = v601;
                      if ( v601 >= 0 )
                        v602 = v854;
                      v855 = v602;
                    }
                    else
                    {
                      v506 = -1073741675;
                    }
                    if ( v506 < 0 )
                      goto LABEL_1021;
                    if ( v805 == (void *)v509 || (unsigned int)v804 <= 1 )
                      goto LABEL_812;
                    v603 = (unsigned int *)v805;
                    v801 = (unsigned int *)v805;
                    while ( 1 )
                    {
                      v604 = *v603;
                      v506 = RtlULongLongAdd((unsigned __int64)v603, 4LL, &v801);
                      if ( v506 < 0 )
                        break;
                      v506 = RtlULongLongAdd((unsigned __int64)v801, v604, &v801);
                      if ( v506 < 0 )
                        break;
                      v603 = v801;
                      if ( v605 != -1 )
                      {
                        v506 = RtlULongLongAdd((unsigned __int64)v801, 4LL, &v801);
                        if ( v506 >= 0 )
                        {
                          v607 = (unsigned __int64)v801;
                          v883 = v606;
                          if ( !v606 )
                            v607 = v509;
                          v921 = v607;
                        }
                        break;
                      }
                    }
                    if ( v506 < 0 )
                      goto LABEL_1021;
                    if ( (unsigned int)v804 <= 2 )
                    {
LABEL_812:
                      v506 = -1073741811;
                    }
                    else
                    {
                      v608 = (unsigned int *)v805;
                      v801 = (unsigned int *)v805;
                      while ( 1 )
                      {
                        v609 = *v608;
                        v506 = RtlULongLongAdd((unsigned __int64)v608, 4LL, &v801);
                        if ( v506 < 0 )
                          break;
                        v506 = RtlULongLongAdd((unsigned __int64)v801, v609, &v801);
                        if ( v506 < 0 )
                          break;
                        v608 = v801;
                        if ( (unsigned int)(v611 + 1) >= 2 )
                        {
                          v506 = RtlULongLongAdd((unsigned __int64)v801, 4LL, &v801);
                          if ( v506 >= 0 )
                          {
                            v613 = (unsigned __int64)v801;
                            v596 = v612;
                            v884 = v612;
                            if ( !v612 )
                              v613 = v509;
                            v922 = v613;
                          }
                          break;
                        }
                      }
                      if ( v506 < 0 )
                        goto LABEL_1021;
                      HIDWORD(dwBytes) = 4;
                      v506 = RtlUIntAdd(4u, v610, (_DWORD *)&dwBytes + 1);
                      if ( v506 < 0
                        || (v506 = RtlUIntAdd(HIDWORD(dwBytes), v614, (_DWORD *)&dwBytes + 1), v506 < 0)
                        || (v506 = RtlUIntAdd(HIDWORD(dwBytes), v615, (_DWORD *)&dwBytes + 1), v506 < 0)
                        || (v506 = RtlUIntAdd(HIDWORD(dwBytes), 4, (_DWORD *)&dwBytes + 1), v506 < 0) )
                      {
                        v616 = v846;
                      }
                      else
                      {
                        v506 = RtlUIntAdd(HIDWORD(dwBytes), v596, (_DWORD *)&dwBytes + 1);
                        v616 = v846;
                        if ( v506 >= 0 )
                          v616 = HIDWORD(dwBytes);
                        v846 = v616;
                      }
                      if ( v506 < 0 )
                        goto LABEL_1021;
                      if ( v616 > 0x400000 )
                      {
                        v506 = -2147418113;
LABEL_1021:
                        v493 = v788;
                        goto LABEL_1022;
                      }
                      v810 = v616;
                    }
                  }
                  if ( v506 < 0 )
                    goto LABEL_1021;
                  v617 = v810;
                  v618 = GetProcessHeap();
                  v619 = (unsigned int *)HeapAlloc(v618, 8u, v617);
                  if ( v619 )
                  {
                    v475 = v619;
                    v815 = v619;
                    v506 = 0x10000000;
                  }
                  else
                  {
                    v506 = -805306345;
                  }
                  if ( v506 < 0 )
                    goto LABEL_1021;
                  if ( !pcchLength || !v475 )
                  {
                    v506 = -2147024809;
                    goto LABEL_1021;
                  }
                  v929[0] = pcchLength;
                  v930 = (int)v783;
                  v931 = v810;
                  v929[1] = v475;
                  v932 = v509;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (v622 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v623 = ((__int64 (__fastcall *)(__int64, _QWORD *))v622)(134LL, v929);
                    v621 = v810;
                    v506 = v623 | 0x10000000;
                    if ( v623 >= 0 )
                      v621 = v931;
                    v810 = v621;
                  }
                  else
                  {
                    v620 = GetLastError();
                    v506 = v620;
                    if ( v620 > 0 )
                      v506 = (unsigned __int16)v620 | 0x80070000;
                    if ( v506 >= 0 )
                      v506 = -2147467259;
                    v621 = v810;
                  }
                  if ( v506 == -805306333 )
                  {
                    v506 = -2147024774;
                    goto LABEL_1021;
                  }
                  if ( v506 < 0 )
                    goto LABEL_1021;
                  v821 = (void *)v509;
                  if ( v621 < 4 )
                    goto LABEL_867;
                  v625 = *v475;
                  LODWORD(v783) = *v475;
                  v626 = -1LL;
                  if ( v475 + 1 >= v475 )
                    v626 = (unsigned __int64)(v475 + 1);
                  v624 = v475 + 1 < v475 ? 0xC0000095 : 0;
                  if ( v475 + 1 < v475 )
                    goto LABEL_888;
                  if ( v621 - 4 < v625 )
                    goto LABEL_867;
                  v627 = -1LL;
                  v807 = v625;
                  v628 = v626 + v625;
                  if ( v628 >= v626 )
                    v627 = v626 + v625;
                  v624 = v628 < v626 ? 0xC0000095 : 0;
                  if ( v628 < v626 )
                    goto LABEL_888;
                  v629 = -1;
                  if ( v625 < 0xFFFFFFFC )
                    v629 = v625 + 4;
                  v624 = v625 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                  if ( v625 + 4 < 4 )
                    goto LABEL_888;
                  if ( v621 - v629 < 4 )
                  {
LABEL_867:
                    v624 = -1073741762;
LABEL_888:
                    v493 = v788;
                    goto LABEL_889;
                  }
                  v630 = *(unsigned int *)v627;
                  LODWORD(v801) = *(_DWORD *)v627;
                  v509 = -1LL;
                  if ( v627 + 4 >= v627 )
                    v509 = v627 + 4;
                  v624 = v627 + 4 < v627 ? 0xC0000095 : 0;
                  if ( v627 + 4 >= v627 )
                  {
                    v631 = v629 + 4;
                    v632 = -1;
                    if ( v629 + 4 >= v629 )
                      v632 = v629 + 4;
                    v624 = v631 < v629 ? 0xC0000095 : 0;
                    if ( v631 >= v629 )
                    {
                      if ( v621 - v632 >= (unsigned int)v630 )
                      {
                        v633 = -1LL;
                        v816 = v630;
                        if ( v509 + v630 >= v509 )
                          v633 = v509 + v630;
                        v624 = v509 + v630 < v509 ? 0xC0000095 : 0;
                        if ( v509 + v630 < v509 )
                          goto LABEL_887;
                        v634 = v630 + v632;
                        v635 = -1;
                        if ( (unsigned int)v630 + v632 >= v632 )
                          v635 = v630 + v632;
                        v624 = v634 < v632 ? 0xC0000095 : 0;
                        if ( v634 < v632 )
                          goto LABEL_887;
                        if ( v621 - v635 >= 4 )
                        {
                          v636 = *(unsigned int *)v633;
                          v637 = -1LL;
                          if ( v633 + 4 >= v633 )
                            v637 = v633 + 4;
                          v791 = v637;
                          v624 = v633 + 4 < v633 ? 0xC0000095 : 0;
                          if ( v633 + 4 < v633 )
                            goto LABEL_887;
                          v638 = v635 + 4;
                          v639 = -1;
                          if ( v635 + 4 >= v635 )
                            v639 = v635 + 4;
                          v624 = v638 < v635 ? 0xC0000095 : 0;
                          if ( v638 < v635 )
                            goto LABEL_887;
                          if ( v621 - v639 >= (unsigned int)v636 )
                          {
                            v640 = v639 + v636;
                            v641 = -1;
                            if ( v639 + (unsigned int)v636 >= v639 )
                              v641 = v639 + v636;
                            v624 = v640 < v639 ? 0xC0000095 : 0;
                            if ( v640 < v639 )
                              goto LABEL_887;
                            if ( v621 == v641 && v625 + (_DWORD)v630 + (_DWORD)v636 + 12LL == v621 )
                            {
                              v642 = GetProcessHeap();
                              v643 = HeapAlloc(v642, 8u, 0x30uLL);
                              if ( !v643 )
                              {
                                v624 = -1073741801;
                                v509 = 0LL;
LABEL_936:
                                v493 = v788;
                                if ( v624 >= 0 )
                                  v493 = v821;
                                v788 = v493;
                                v660 = 0LL;
                                if ( v624 < 0 )
                                  v660 = v821;
                                if ( v660 )
                                {
                                  v661 = (void *)v660[1];
                                  if ( v661 )
                                  {
                                    v662 = GetProcessHeap();
                                    HeapFree(v662, 0, v661);
                                    v660[1] = 0LL;
                                  }
                                  v663 = (void *)v660[3];
                                  if ( v663 )
                                  {
                                    v664 = GetProcessHeap();
                                    HeapFree(v664, 0, v663);
                                    v660[3] = 0LL;
                                  }
                                  v509 = v660[5];
                                  if ( v509 )
                                  {
                                    v665 = GetProcessHeap();
                                    HeapFree(v665, 0, (LPVOID)v509);
                                    v509 = 0LL;
                                    v660[5] = 0LL;
                                  }
                                  v666 = GetProcessHeap();
                                  HeapFree(v666, 0, v660);
                                }
LABEL_889:
                                v506 = v624 | 0x10000000;
                                if ( v506 < 0 )
                                  goto LABEL_1022;
                                v845 = (DirectUI *)v509;
                                v890 = v509;
                                if ( !v493 || (v667 = v493[1], (v791 = v667) == 0) || (v668 = *(_DWORD *)v493) == 0 )
                                {
                                  v506 = -805306355;
                                  goto LABEL_986;
                                }
                                LODWORD(v783) = 0;
                                v669 = v668 - 8LL;
                                v821 = (void *)v669;
                                v670 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v669);
                                v816 = (SIZE_T)v670;
                                v672 = v670;
                                if ( v670 )
                                {
                                  v787 = 0;
                                  v797 = 0;
                                  LOBYTE(v671) = 0;
                                  v673 = (unsigned __int8 *)v667;
                                  v674 = v670;
                                  v675 = 0;
                                  v676 = 0;
                                  v677 = v669 & 7;
                                  if ( (v669 & 7) != 0 )
                                  {
                                    v827 = 0;
                                    v793 = -1;
                                    v678 = 0;
                                    LODWORD(v671) = 56;
                                    do
                                    {
                                      v679 = *v673;
                                      if ( v676 >= 4 )
                                        v678 |= v679 << v671;
                                      else
                                        v675 |= v679 << (v671 - 32);
                                      ++v676;
                                      v671 = (unsigned int)(v671 - 8);
                                      ++v673;
                                    }
                                    while ( v676 < v677 );
                                    LOBYTE(v671) = v787;
                                    v827 = v678;
                                    v680 = v675 ^ 0x92F65A5;
                                    v681 = v827 ^ 0x699A899C;
                                    v797 = v675 ^ 0x92F65A5;
                                    v682 = 0;
                                    v793 = v827 ^ 0x699A899C;
                                    if ( (v669 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v682 >= 4 )
                                        {
                                          v681 = __ROL4__(v681, 8);
                                          *(_BYTE *)v674 = v681;
                                        }
                                        else
                                        {
                                          v680 = __ROL4__(v680, 8);
                                          *(_BYTE *)v674 = v680;
                                        }
                                        ++v682;
                                        v674 = (DirectUI *)((char *)v674 + 1);
                                      }
                                      while ( v682 < v677 );
                                      v680 = v797;
                                      v681 = v793;
                                    }
                                    v683 = v677 - 4;
                                    if ( v677 - 4 <= 0 )
                                    {
                                      v793 = 0;
                                      v676 = 0;
                                      if ( v683 < 0 )
                                      {
                                        v680 = v680 >> (-8 * v683) << (-8 * v683);
                                        v797 = v680;
                                      }
                                    }
                                    else
                                    {
                                      v676 = v681 >> (8 * (4 - v683)) << (8 * (4 - v683));
                                      v793 = v676;
                                    }
                                  }
                                  else
                                  {
                                    v793 = 0;
                                    v680 = 0;
                                  }
                                  v684 = v669 >> 3;
                                  if ( v669 >> 3 )
                                  {
                                    v685 = v827;
                                    v686 = (char *)v674 + 7;
                                    v687 = v673 + 2;
                                    v688 = v684;
                                    do
                                    {
                                      v689 = *(v687 - 1) | (*(v687 - 2) << 8);
                                      v690 = v687[2] << 8;
                                      v691 = *v687;
                                      v687 += 8;
                                      v692 = *(v687 - 7) | ((v691 | (v689 << 8)) << 8);
                                      v693 = v692 ^ v680;
                                      v694 = *(v687 - 3) | ((*(v687 - 4) | ((*(v687 - 5) | v690) << 8)) << 8);
                                      v695 = v676 ^ v694 ^ v693 ^ 0xAC987321;
                                      v696 = (__ROL4__(v695, 10) + 4991 * __ROL4__(v695 + 1419157410, 5)) ^ v693;
                                      v697 = (43881 * __ROR4__(v696 + 133239679, 9) - __ROL4__(v696, 2)) ^ v695;
                                      v698 = (24670 * v697 - (v697 >> 13) - 123127970) ^ v696;
                                      v699 = (2033 * __ROL4__(v698 ^ 0xAB69, 6) - __ROL4__(v698, 2)) ^ v697;
                                      v700 = (133239679 - (v699 ^ 0xAB69605E)) ^ v698;
                                      v701 = (43881 * (v700 ^ 0x137F)) ^ __ROR4__(v700, 6) ^ v699;
                                      v702 = (__ROL4__(v701, 2) + 24670 * __ROR4__(v701 + 133239679, 15)) ^ v700;
                                      v703 = (2033 * __ROR4__(v702 + 1419157410, 14) - __ROL4__(v702, 8)) ^ v701;
                                      v704 = __ROR4__(v703, 10) ^ (4991 * __ROR4__(v703 ^ 0xAB69605E, 12)) ^ v702;
                                      v705 = (v704 >> 10) ^ (43881 * (v704 ^ 0x7F1)) ^ v703;
                                      v706 = (2033 * (__ROR4__(~v705, 5) + 24670)) ^ v704;
                                      v707 = v705 ^ (v706 - 2033) ^ 0xAB69605E;
                                      v708 = ((v707 >> 2) + 4991 * __ROL4__(v705 ^ (v706 - 2033) ^ 0xAB6967AF, 2)) ^ v706;
                                      v709 = (__ROL4__(v708, 7) + 43881 * __ROR4__(v708 - 133239679, 6)) ^ v707;
                                      v710 = (24670 * (v709 ^ 0x137F) + __ROR4__(v709, 9)) ^ v708;
                                      v711 = (__ROL4__(v710, 7) + 2033 * __ROL4__(v710 ^ 0xAB69, 5)) ^ v709;
                                      v712 = v711 ^ v710 ^ 0xAC987321;
                                      v713 = (4991 * (__ROR4__(v712, 3) - 43881)) ^ v711;
                                      v714 = (24670 * __ROR4__(v713 - 133239679, 1) - __ROR4__(v713, 6)) ^ v712;
                                      v715 = (__ROL4__(v714, 14) + 2033 * __ROL4__(v714 - 1419157410, 3)) ^ v713;
                                      v716 = (4991 * __ROL4__(v715 - 1419157410, 15) - __ROR4__(v715, 14)) ^ v714;
                                      v717 = (v716 >> 3) ^ (43881 * (v716 ^ 0x605E)) ^ v715;
                                      v793 = v685 ^ v717;
                                      v685 = v694;
                                      v718 = v675 ^ __ROL4__(v717, 2) ^ (24670 * __ROL4__(v717 ^ 0x7F1137F, 4));
                                      v675 = v692;
                                      v797 = v718 ^ v716;
                                      *(v686 - 4) = v718 ^ v716;
                                      v797 = __ROR4__(v797, 8);
                                      *v686 = v793;
                                      v686 += 8;
                                      v793 = __ROR4__(v793, 8);
                                      *(v686 - 13) = v797;
                                      v797 = __ROR4__(v797, 8);
                                      *(v686 - 9) = v793;
                                      v793 = __ROR4__(v793, 8);
                                      *(v686 - 14) = v797;
                                      v797 = __ROR4__(v797, 8);
                                      *(v686 - 10) = v793;
                                      v793 = __ROR4__(v793, 8);
                                      *(v686 - 15) = v797;
                                      *(v686 - 11) = v793;
                                      v680 = __ROR4__(v797, 8);
                                      v676 = __ROR4__(v793, 8);
                                      v797 = v680;
                                      v793 = v676;
                                      --v688;
                                    }
                                    while ( v688 );
                                    v671 = v787;
                                    v10 = dwBytes;
                                    v672 = (DirectUI *)v816;
                                    v669 = (unsigned __int64)v821;
                                    v667 = v791;
                                  }
                                  for ( m = 0LL; m < v669; ++m )
                                    LOBYTE(v671) = *((_BYTE *)v672 + m) ^ v671;
                                  if ( (unsigned __int8)v671 == *(_QWORD *)(v669 + v667) )
                                  {
                                    v721 = (int)v783;
                                    v720 = v672;
                                    v845 = v672;
                                    v672 = 0LL;
                                    v890 = v669;
                                  }
                                  else
                                  {
                                    v720 = v845;
                                    v721 = -1073425151;
                                  }
                                  LODWORD(v509) = 0;
                                  if ( v672 )
                                  {
                                    DirectUI::HFree(v672, (void *)v671);
                                    v720 = v845;
                                  }
                                  if ( v721 >= 0 )
                                  {
                                    v506 = 0x10000000;
                                    v829 = v720;
                                    v720 = 0LL;
                                    v820 = v890;
                                    v845 = 0LL;
LABEL_983:
                                    if ( v720 )
                                    {
                                      v722 = GetProcessHeap();
                                      HeapFree(v722, 0, v720);
                                      v845 = 0LL;
                                    }
                                    v493 = v788;
LABEL_986:
                                    if ( v506 >= 0 )
                                    {
                                      HIDWORD(dwBytes) = v509;
                                      v791 = (size_t)v829;
                                      if ( v820 >= 4 )
                                      {
                                        LODWORD(v801) = *(_DWORD *)v829;
                                        v724 = RtlULongLongAdd((unsigned __int64)v829, 4LL, &v791);
                                        if ( v724 < 0 )
                                          goto LABEL_1020;
                                        v724 = RtlUIntAdd(0, v723, (_DWORD *)&dwBytes + 1);
                                        if ( v724 < 0 )
                                          goto LABEL_1020;
                                        if ( v820 - HIDWORD(dwBytes) >= v726 )
                                        {
                                          v727 = *(unsigned int *)v791;
                                          v724 = RtlULongLongAdd(v791, v725, &v791);
                                          if ( v724 < 0 )
                                            goto LABEL_1020;
                                          v724 = RtlUIntAdd(HIDWORD(dwBytes), v728, (_DWORD *)&dwBytes + 1);
                                          if ( v724 < 0 )
                                            goto LABEL_1020;
                                          if ( v820 - HIDWORD(dwBytes) >= (unsigned int)v727 )
                                          {
                                            v724 = RtlUIntAdd(HIDWORD(dwBytes), v727, (_DWORD *)&dwBytes + 1);
                                            if ( v724 < 0 )
                                              goto LABEL_1020;
                                            v731 = (const void *)v791;
                                            if ( (unsigned __int64)v820 + v729 >= v727 + v791
                                              && v729 + v820 - v727 - v791 < 8 )
                                            {
                                              LODWORD(v803) = v730;
                                              v732 = v730;
                                              v724 = v730;
                                              if ( !v791 )
                                                goto LABEL_1009;
                                              v724 = RtlULongLongAdd(v791, (unsigned int)v727, &v807);
                                              if ( v724 < 0 )
                                                goto LABEL_1017;
                                              v734 = v807;
                                              if ( (unsigned __int64)v731 < v807 )
                                              {
                                                do
                                                {
                                                  v724 = RtlULongLongAdd(v733, 4LL, &v807);
                                                  if ( v724 < 0 )
                                                    goto LABEL_1020;
                                                  if ( v807 > v736 )
                                                    goto LABEL_1012;
                                                  v737 = RtlUIntAdd(4u, *v735, &v783);
                                                  v724 = v737;
                                                  if ( v737 >= 0 )
                                                    v739 = (unsigned int)v783;
                                                  v875 = v739;
                                                  if ( v737 < 0 )
                                                    goto LABEL_1020;
                                                  v724 = RtlULongLongAdd(v738, v739, &v816);
                                                  if ( v724 < 0 )
                                                    goto LABEL_1020;
                                                  v733 = v816;
                                                  if ( v816 > v734 )
                                                    goto LABEL_1012;
                                                  LODWORD(v803) = (_DWORD)v803 + 1;
                                                }
                                                while ( v816 < v734 );
                                              }
                                              if ( v733 == v734 )
                                              {
LABEL_1009:
                                                if ( (_DWORD)v727 )
                                                {
                                                  v740 = GetProcessHeap();
                                                  v732 = (unsigned __int64)HeapAlloc(v740, 8u, v727);
                                                  if ( !v732 )
                                                  {
                                                    v724 = -1073741801;
                                                    goto LABEL_1017;
                                                  }
                                                  v724 = 0;
                                                }
                                                if ( v731 )
                                                  memcpy_0((void *)v732, v731, v727);
                                                v856 = __PAIR64__(v727, (unsigned int)v803);
                                                v857 = (LPVOID)v732;
LABEL_1017:
                                                if ( v724 < 0 || (_DWORD)v801 == (_DWORD)v856 )
                                                  goto LABEL_1020;
                                                goto LABEL_1019;
                                              }
LABEL_1012:
                                              v724 = -1073741811;
LABEL_1020:
                                              v506 = v724 | 0x10000000;
                                              goto LABEL_1021;
                                            }
                                          }
                                        }
                                      }
LABEL_1019:
                                      v724 = -1073741762;
                                      goto LABEL_1020;
                                    }
LABEL_1022:
                                    v741 = n;
                                    if ( n )
                                    {
                                      v742 = GetProcessHeap();
                                      HeapFree(v742, 0, v741);
                                    }
                                    v743 = v859;
                                    if ( v859 )
                                    {
                                      v744 = (void *)*((_QWORD *)v859 + 1);
                                      if ( v744 )
                                      {
                                        v745 = GetProcessHeap();
                                        HeapFree(v745, 0, v744);
                                        v743[1] = 0LL;
                                      }
                                      v746 = (void *)v743[3];
                                      if ( v746 )
                                      {
                                        v747 = GetProcessHeap();
                                        HeapFree(v747, 0, v746);
                                        v743[3] = 0LL;
                                      }
                                      v748 = (void *)v743[5];
                                      if ( v748 )
                                      {
                                        v749 = GetProcessHeap();
                                        HeapFree(v749, 0, v748);
                                        v743[5] = 0LL;
                                      }
                                      v750 = GetProcessHeap();
                                      HeapFree(v750, 0, v743);
                                      v859 = 0LL;
                                    }
                                    v751 = (void *)pcchLength;
                                    if ( pcchLength )
                                    {
                                      v752 = GetProcessHeap();
                                      HeapFree(v752, 0, v751);
                                    }
                                    v753 = v815;
                                    if ( v815 )
                                    {
                                      v754 = GetProcessHeap();
                                      HeapFree(v754, 0, v753);
                                    }
                                    if ( v493 )
                                    {
                                      v755 = (void *)v493[1];
                                      if ( v755 )
                                      {
                                        v756 = GetProcessHeap();
                                        HeapFree(v756, 0, v755);
                                        v493[1] = 0LL;
                                      }
                                      v757 = (void *)v493[3];
                                      if ( v757 )
                                      {
                                        v758 = GetProcessHeap();
                                        HeapFree(v758, 0, v757);
                                        v493[3] = 0LL;
                                      }
                                      v759 = (void *)v493[5];
                                      if ( v759 )
                                      {
                                        v760 = GetProcessHeap();
                                        HeapFree(v760, 0, v759);
                                        v493[5] = 0LL;
                                      }
                                      v761 = GetProcessHeap();
                                      HeapFree(v761, 0, v493);
                                    }
                                    v762 = v829;
                                    if ( v829 )
                                    {
                                      v763 = GetProcessHeap();
                                      HeapFree(v763, 0, v762);
                                    }
                                    if ( v506 >= 0 )
                                    {
                                      if ( (_DWORD)v856 )
                                      {
                                        v764 = (unsigned int *)v857;
                                        if ( v857 )
                                        {
                                          pcchLength = (size_t)v857;
                                          if ( (int)RtlULongLongAdd((unsigned __int64)v857, 4LL, &pcchLength) >= 0 )
                                          {
                                            v768 = (int *)pcchLength;
                                            v925 = v766;
                                            if ( !v766 )
                                              v768 = 0LL;
                                            v938 = v768;
                                            if ( v766 == (_DWORD)v767 )
                                            {
                                              v836 = *v768;
                                              if ( v836 >= 0 && v765 > 1 )
                                              {
                                                for ( n = v764;
                                                      (int)RtlULongLongAdd((unsigned __int64)v764, v767, &n) >= 0
                                                   && (int)RtlULongLongAdd((unsigned __int64)n, *v764, &n) >= 0;
                                                      v764 = (unsigned int *)n )
                                                {
                                                  if ( v769 != -1 )
                                                  {
                                                    if ( (int)RtlULongLongAdd((unsigned __int64)n, v767, &n) >= 0 )
                                                    {
                                                      v771 = n;
                                                      v895 = v770;
                                                      if ( !v770 )
                                                        v771 = 0LL;
                                                      v937 = v771;
                                                      if ( v770 == 8 )
                                                        v939 = *v771;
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
                                    v93 = v786;
                                    goto LABEL_703;
                                  }
                                }
                                else
                                {
                                  v720 = v845;
                                  LODWORD(v509) = 0;
                                }
                                v506 = -805306367;
                                goto LABEL_983;
                              }
                              if ( v626 )
                              {
                                *(_DWORD *)v643 = (_DWORD)v783;
                                v644 = GetProcessHeap();
                                v645 = v807;
                                v646 = HeapAlloc(v644, 8u, v807);
                                if ( !v646 )
                                {
LABEL_915:
                                  v624 = -1073741801;
                                  v509 = 0LL;
                                  goto LABEL_928;
                                }
                                v643[1] = v646;
                                memcpy_0(v646, (const void *)v626, v645);
                              }
                              else
                              {
                                *(_DWORD *)v643 = 0;
                                v643[1] = 0LL;
                              }
                              if ( v509 )
                              {
                                *((_DWORD *)v643 + 4) = (_DWORD)v801;
                                v647 = GetProcessHeap();
                                v648 = v816;
                                v649 = HeapAlloc(v647, 8u, v816);
                                if ( !v649 )
                                  goto LABEL_915;
                                v643[3] = v649;
                                memcpy_0(v649, (const void *)v509, v648);
                                v509 = 0LL;
                              }
                              else
                              {
                                *((_DWORD *)v643 + 4) = 0;
                                v643[3] = 0LL;
                              }
                              v650 = (const void *)v791;
                              if ( v791 )
                              {
                                *((_DWORD *)v643 + 8) = v636;
                                v651 = GetProcessHeap();
                                v652 = HeapAlloc(v651, 8u, v636);
                                if ( !v652 )
                                {
                                  v624 = -1073741801;
                                  goto LABEL_928;
                                }
                                v643[5] = v652;
                                memcpy_0(v652, v650, v636);
                              }
                              else
                              {
                                *((_DWORD *)v643 + 8) = 0;
                                v643[5] = 0LL;
                              }
                              v821 = v643;
                              v624 = 0;
                              v643 = 0LL;
LABEL_928:
                              if ( v643 )
                              {
                                v653 = (void *)v643[1];
                                if ( v653 )
                                {
                                  v654 = GetProcessHeap();
                                  HeapFree(v654, 0, v653);
                                  v643[1] = 0LL;
                                }
                                v655 = (void *)v643[3];
                                if ( v655 )
                                {
                                  v656 = GetProcessHeap();
                                  HeapFree(v656, 0, v655);
                                  v643[3] = 0LL;
                                }
                                v657 = (void *)v643[5];
                                if ( v657 )
                                {
                                  v658 = GetProcessHeap();
                                  HeapFree(v658, 0, v657);
                                  v643[5] = 0LL;
                                }
                                v659 = GetProcessHeap();
                                HeapFree(v659, 0, v643);
                              }
                              goto LABEL_936;
                            }
                          }
                        }
                      }
                      v624 = -1073741762;
                    }
                  }
LABEL_887:
                  v509 = 0LL;
                  goto LABEL_888;
                }
              }
            }
LABEL_702:
            v93 = v97;
LABEL_703:
            v94 = v785;
            goto LABEL_1067;
          }
        }
LABEL_674:
        v93 = v97;
        v94 = v101;
        goto LABEL_1067;
      }
      v468 = (int *)v805;
      pcchLength = (size_t)v805;
      if ( v118 )
      {
        while ( (int)RtlUIntAdd(4u, *v468, &v783) >= 0 )
        {
          v879 = (int)v783;
          if ( (int)RtlULongLongAdd(v469, (unsigned int)v783, &pcchLength) < 0 )
            goto LABEL_674;
          v468 = (int *)pcchLength;
          if ( v471 + 1 >= v470 )
            goto LABEL_679;
        }
        goto LABEL_702;
      }
LABEL_679:
      v472 = RtlULongLongAdd((unsigned __int64)v468, 4LL, &v808);
      if ( v472 < 0 || (char *)v473 + v98 + 4 > (char *)v805 + HIDWORD(v804) )
        goto LABEL_674;
      v474 = v808;
      *v473 = v98;
      memcpy_0(v474, v97, v98);
      v116 = 4;
      v118 = v804 + 1;
      LODWORD(v804) = v804 + 1;
    }
    else
    {
      v472 = -1073741811;
    }
    if ( v472 >= 0 )
      goto LABEL_684;
    goto LABEL_674;
  }
LABEL_1076:
  v778 = v836;
LABEL_1077:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v821);
  if ( v10 >= 0 )
  {
    if ( v778 == 4 )
    {
      v862 = *v878;
      goto LABEL_1090;
    }
    goto LABEL_1087;
  }
  if ( v10 != -805306316 )
  {
    if ( v10 == -805306139 || v10 == -1073425151 )
    {
      v10 = -1073418201;
    }
    else if ( v10 == -805306306 )
    {
      v10 = -1073418200;
      goto LABEL_1080;
    }
    if ( v10 != -2147024774 )
      goto LABEL_1080;
LABEL_1087:
    v828 = -1073418210;
    goto LABEL_1090;
  }
  v10 = -1073418222;
LABEL_1080:
  v828 = v10;
LABEL_1090:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v878);
  v2 = v809;
  if ( v828 >= 0 && !v862 )
    v2 = v809 & 0xFFFFFFFB;
LABEL_1094:
  *(_DWORD *)v924 = v2;
  return 0LL;
}
