/*
 * XREFs of ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18055C824
 * Callers:
 *     ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180332BD0 (-TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180069B0C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180069B38 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x180069B64 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     ?CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x1800903E0 (-CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1800A143C (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x1800A1500 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800DA314 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A3790 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x18055C6B0 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 */

__int64 __fastcall GetProjectionAvailability(enum PROJECTION_TOPOLOGY_FLAGS *a1)
{
  int v1; // eax
  unsigned int v2; // eax
  LONG DisplayConfigBufferSizes; // eax
  bool v5; // sf
  __int64 v6; // rax
  struct DISPLAYCONFIG_PATH_INFO *v7; // rsi
  unsigned __int64 v8; // rax
  DISPLAYCONFIG_MODE_INFO *v9; // rax
  __int64 v10; // rcx
  DISPLAYCONFIG_MODE_INFO *v11; // r15
  int v12; // edi
  LONG v13; // eax
  int v14; // ebx
  __int64 v15; // rdx
  int v16; // r12d
  HLOCAL v17; // rax
  void *v18; // r15
  void *v19; // rsi
  HANDLE ProcessHeap; // rax
  void *v21; // rax
  void *v22; // r12
  size_t v23; // rsi
  HANDLE v24; // rax
  void *v25; // rax
  void *v26; // r13
  unsigned int v27; // r15d
  int v28; // eax
  int v29; // r10d
  int v30; // eax
  unsigned int v31; // r11d
  int v32; // eax
  int v33; // r10d
  int v34; // eax
  unsigned int v35; // r11d
  int v36; // r9d
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  unsigned int v40; // r11d
  int v41; // r9d
  int v42; // eax
  int v43; // r10d
  int v44; // eax
  size_t v45; // rdx
  int v46; // r9d
  unsigned int v47; // r11d
  int v48; // eax
  int v49; // r10d
  int v50; // eax
  unsigned int v51; // r11d
  int v52; // eax
  int v53; // r10d
  int v54; // eax
  unsigned int v55; // r11d
  int v56; // r9d
  int v57; // eax
  int v58; // r10d
  int v59; // eax
  int v60; // r9d
  unsigned int v61; // ebx
  HANDLE v62; // rax
  LPVOID v63; // rax
  size_t v64; // rdx
  unsigned int v65; // r11d
  unsigned int *v66; // r9
  _DWORD *v67; // rcx
  int v68; // eax
  int v69; // r12d
  int *v70; // r9
  int v71; // eax
  unsigned __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  _DWORD *v75; // r9
  void *v76; // rcx
  __int64 v77; // r13
  int v78; // eax
  int *v79; // r9
  int v80; // eax
  __int64 v81; // rcx
  unsigned __int64 v82; // r9
  unsigned int v83; // r10d
  int v84; // r11d
  unsigned int *v85; // r9
  void *v86; // rcx
  int v87; // eax
  int *v88; // r9
  int v89; // eax
  unsigned __int64 v90; // r9
  unsigned int v91; // r10d
  int v92; // r11d
  _DWORD *v93; // r9
  void *v94; // rbx
  HANDLE v95; // rax
  void *v96; // rbx
  HANDLE v97; // rax
  HANDLE v98; // rax
  HANDLE v99; // rax
  void *v100; // r15
  void *v101; // rsi
  HANDLE v102; // rax
  void *v103; // rax
  void *v104; // r12
  size_t v105; // rsi
  HANDLE v106; // rax
  void *v107; // rax
  void *v108; // r13
  unsigned int v109; // r15d
  unsigned int v110; // r11d
  int v111; // eax
  unsigned int v112; // r11d
  int v113; // r9d
  int v114; // eax
  unsigned int v115; // r11d
  int v116; // r9d
  int v117; // eax
  int v118; // r9d
  unsigned int v119; // ebx
  HANDLE v120; // rax
  LPVOID v121; // rax
  __int64 v122; // r11
  int v123; // eax
  _DWORD *v124; // r9
  _DWORD *v125; // rdx
  _QWORD *v126; // rax
  int v127; // r11d
  int v128; // eax
  int v129; // edx
  int v130; // eax
  int v131; // edx
  int v132; // ebx
  int *v133; // r9
  int v134; // eax
  unsigned __int64 v135; // r9
  unsigned int v136; // r10d
  _DWORD *v137; // r9
  __int64 v138; // r11
  void *v139; // rcx
  int *v140; // r9
  int v141; // eax
  unsigned __int64 v142; // r9
  unsigned int v143; // r10d
  int v144; // r11d
  _DWORD *v145; // r9
  _DWORD *v146; // rcx
  int v147; // eax
  int v148; // edx
  int *v149; // r9
  int v150; // eax
  unsigned __int64 v151; // r9
  unsigned int v152; // r10d
  int v153; // r11d
  _DWORD *v154; // r9
  _DWORD *v155; // rcx
  int v156; // eax
  unsigned int v157; // ecx
  int v158; // r10d
  int v159; // eax
  unsigned int v160; // r10d
  int v161; // r9d
  int v162; // eax
  int v163; // r9d
  int v164; // eax
  int v165; // r9d
  int v166; // eax
  int v167; // r9d
  int v168; // eax
  int v169; // r9d
  int v170; // eax
  size_t v171; // r13
  unsigned int v172; // r15d
  int v173; // edi
  unsigned int v174; // eax
  unsigned int v175; // ebx
  HANDLE v176; // rax
  char *v177; // rax
  char *v178; // rbx
  __int64 v179; // rdx
  size_t v180; // rcx
  HANDLE v181; // rax
  _QWORD *v182; // rsi
  int v183; // edi
  unsigned __int64 v184; // rdi
  _BYTE *v185; // rax
  char *v186; // r12
  unsigned __int8 v187; // dl
  unsigned __int64 i; // rcx
  unsigned int v189; // r8d
  int v190; // ebx
  unsigned __int8 *v191; // r10
  _BYTE *v192; // r11
  int v193; // r13d
  int v194; // r9d
  int v195; // r15d
  int v196; // ebx
  char v197; // r8
  int v198; // eax
  unsigned int v199; // ebx
  int v200; // eax
  int v201; // eax
  unsigned __int64 v202; // r15
  int v203; // esi
  _BYTE *v204; // r12
  unsigned __int8 *v205; // rdi
  int v206; // r11d
  int v207; // r10d
  int v208; // eax
  int v209; // r11d
  int v210; // r10d
  int v211; // ebx
  unsigned int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  unsigned int v216; // r9d
  int v217; // ebx
  int v218; // r9d
  int v219; // ebx
  int v220; // r9d
  int v221; // ebx
  int v222; // r9d
  unsigned int v223; // ebx
  unsigned int v224; // r9d
  int v225; // ebx
  int v226; // r9d
  int v227; // ebx
  int v228; // r9d
  int v229; // ebx
  int v230; // r9d
  int v231; // ebx
  int v232; // r9d
  unsigned int v233; // ebx
  int v234; // r9d
  unsigned int v235; // edi
  HANDLE v236; // rax
  _DWORD *v237; // rax
  _DWORD *v238; // rbx
  HANDLE v239; // rax
  void *v240; // rax
  HANDLE v241; // rax
  _OWORD *v242; // rax
  HANDLE v243; // rax
  _QWORD *v244; // rax
  void *v245; // r15
  HANDLE v246; // rax
  void *v247; // r15
  HANDLE v248; // rax
  void *v249; // r15
  HANDLE v250; // rax
  HANDLE v251; // rax
  void *v252; // rbx
  HANDLE v253; // rax
  void *v254; // rbx
  HANDLE v255; // rax
  void *v256; // rbx
  HANDLE v257; // rax
  void *v258; // rbx
  HANDLE v259; // rax
  HANDLE v260; // rax
  const void **v261; // rsi
  int v262; // edi
  unsigned int v263; // eax
  unsigned int v264; // ebx
  HANDLE v265; // rax
  _DWORD *v266; // rax
  void *v267; // rbx
  void *v268; // rcx
  void *v269; // rcx
  HANDLE v270; // rax
  int v271; // ebx
  int v272; // eax
  int v273; // ecx
  unsigned int v274; // eax
  int v275; // eax
  unsigned int v276; // r9d
  unsigned int *v277; // rcx
  unsigned int v278; // esi
  int v279; // r10d
  int v280; // r10d
  void *v281; // rax
  unsigned int *v282; // rcx
  unsigned int v283; // esi
  int v284; // r9d
  int v285; // r10d
  int v286; // r10d
  void *v287; // rax
  int v288; // r11d
  unsigned int v289; // eax
  unsigned int v290; // ebx
  int v291; // edi
  HANDLE v292; // rax
  unsigned int *v293; // rax
  unsigned int *v294; // rbx
  signed int LastError; // eax
  unsigned int v296; // edx
  FARPROC ProcAddress; // rax
  int v298; // eax
  _QWORD *v299; // rsi
  int v300; // edi
  SIZE_T v301; // r13
  unsigned int *v302; // rcx
  unsigned int *v303; // r8
  SIZE_T v304; // r12
  unsigned int *v305; // r9
  unsigned int v306; // r8d
  unsigned int *v307; // rcx
  unsigned int v308; // r9d
  SIZE_T v309; // r15
  unsigned int v310; // ecx
  HANDLE v311; // rax
  _QWORD *v312; // rbx
  HANDLE v313; // rax
  void *v314; // rcx
  HANDLE v315; // rax
  void *v316; // rax
  void *v317; // r12
  HANDLE v318; // rax
  void *v319; // rax
  void *v320; // r15
  HANDLE v321; // rax
  void *v322; // r15
  HANDLE v323; // rax
  void *v324; // r15
  HANDLE v325; // rax
  HANDLE v326; // rax
  void *v327; // rbx
  HANDLE v328; // rax
  void *v329; // rbx
  HANDLE v330; // rax
  void *v331; // rbx
  HANDLE v332; // rax
  HANDLE v333; // rax
  DirectUI *v334; // rbx
  int v335; // edi
  unsigned __int8 *v336; // rsi
  __int64 v337; // r15
  SIZE_T v338; // r15
  DirectUI *v339; // rax
  void *v340; // rdx
  DirectUI *v341; // r12
  unsigned __int8 *v342; // r9
  DirectUI *v343; // r10
  int v344; // esi
  int v345; // r8d
  int v346; // ebx
  char v347; // r11
  int v348; // eax
  unsigned int v349; // esi
  int v350; // eax
  int v351; // eax
  SIZE_T v352; // r13
  _BYTE *v353; // r15
  int v354; // r12d
  unsigned __int8 *v355; // rdi
  int v356; // r11d
  int v357; // r10d
  int v358; // eax
  int v359; // r11d
  unsigned int v360; // ebx
  unsigned int v361; // r10d
  unsigned int v362; // esi
  int v363; // ebx
  unsigned int v364; // esi
  int v365; // ebx
  int v366; // esi
  unsigned int v367; // ebx
  int v368; // esi
  int v369; // ebx
  int v370; // esi
  unsigned int v371; // ebx
  int v372; // esi
  int v373; // ebx
  unsigned int v374; // r9d
  int v375; // ebx
  int v376; // r9d
  int v377; // ebx
  int v378; // r9d
  unsigned int v379; // r8d
  int v380; // r9d
  int v381; // r8d
  int v382; // r9d
  unsigned int v383; // r8d
  int v384; // r9d
  int v385; // ecx
  SIZE_T j; // rax
  int v387; // esi
  HANDLE v388; // rax
  int v389; // edx
  int v390; // edi
  __int64 v391; // rdx
  unsigned int v392; // r10d
  SIZE_T v393; // r15
  int v394; // edx
  __int64 v395; // r9
  const void *v396; // rbx
  void *v397; // r12
  size_t v398; // r9
  SIZE_T v399; // r11
  int *v400; // r9
  SIZE_T v401; // r11
  int v402; // eax
  unsigned __int64 v403; // r9
  unsigned int v404; // r10d
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  _QWORD *v408; // rsi
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  _QWORD *v420; // rsi
  void *v421; // rbx
  HANDLE v422; // rax
  void *v423; // rbx
  HANDLE v424; // rax
  void *v425; // rbx
  HANDLE v426; // rax
  HANDLE v427; // rax
  void *v428; // rbx
  HANDLE v429; // rax
  int v430; // r9d
  int *v431; // rax
  void *v432; // rcx
  unsigned int v433; // r10d
  int v434; // r9d
  int v435; // r9d
  _QWORD *v436; // rax
  void *v437; // rcx
  unsigned int v438; // r10d
  int v439; // r9d
  int v440; // r9d
  _DWORD *v441; // rax
  void *v442; // rcx
  unsigned int v443; // r10d
  int v444; // r9d
  int v445; // r10d
  void *v446; // r11
  unsigned int *v447; // rcx
  unsigned int v448; // ebx
  int v449; // r9d
  int v450; // r9d
  unsigned int *v451; // rax
  unsigned int v452; // ebx
  unsigned int *v453; // rcx
  unsigned int v454; // esi
  unsigned int v455; // r10d
  const void *v456; // r11
  int v457; // r9d
  int v458; // r9d
  _DWORD *v459; // rax
  int v460; // ecx
  int *v461; // r9
  unsigned __int64 v462; // r9
  int v463; // r10d
  int v464; // ebx
  _DWORD *v465; // r9
  void *v466; // rcx
  int *v467; // r9
  unsigned __int64 v468; // r9
  int v469; // r10d
  int v470; // ebx
  unsigned int *v471; // r9
  void *v472; // rcx
  int *v473; // r9
  unsigned __int64 v474; // r9
  int v475; // r10d
  int v476; // eax
  _DWORD *v477; // r9
  _QWORD *v478; // rcx
  unsigned int v479; // ecx
  unsigned int v480; // r9d
  unsigned __int8 *v481; // r11
  unsigned __int8 *v482; // rbx
  unsigned int v483; // r12d
  int v484; // r13d
  int v485; // esi
  __int64 *v486; // r11
  unsigned int v487; // eax
  unsigned int v488; // ebx
  HANDLE v489; // rax
  char *v490; // rax
  char *v491; // rbx
  __int64 v492; // rdx
  void *v493; // rcx
  HANDLE v494; // rax
  int v495; // esi
  _QWORD *v496; // r15
  int v497; // esi
  void *v498; // r12
  size_t v499; // rsi
  _BYTE *v500; // rax
  char *v501; // r13
  unsigned __int8 v502; // dl
  size_t v503; // rcx
  unsigned __int8 *v504; // r11
  int v505; // ebx
  _BYTE *v506; // r10
  unsigned int v507; // r8d
  int v508; // r9d
  int v509; // ebx
  char v510; // r8
  int v511; // eax
  int v512; // ecx
  unsigned int v513; // ebx
  int v514; // eax
  int v515; // eax
  size_t v516; // r12
  int v517; // r15d
  _BYTE *v518; // rsi
  int v519; // r13d
  unsigned __int8 *v520; // rdx
  int v521; // r11d
  int v522; // eax
  int v523; // r10d
  int v524; // r10d
  int v525; // ebx
  unsigned int v526; // r9d
  int v527; // ebx
  int v528; // r9d
  int v529; // ebx
  unsigned int v530; // r9d
  int v531; // ebx
  int v532; // r9d
  int v533; // ebx
  int v534; // r9d
  int v535; // ebx
  int v536; // r9d
  unsigned int v537; // ebx
  unsigned int v538; // r9d
  int v539; // ebx
  int v540; // r9d
  int v541; // ebx
  int v542; // r9d
  int v543; // ebx
  int v544; // r9d
  int v545; // ebx
  int v546; // r9d
  unsigned int v547; // ebx
  int v548; // r9d
  unsigned int v549; // esi
  HANDLE v550; // rax
  _DWORD *v551; // rax
  _DWORD *v552; // rbx
  HANDLE v553; // rax
  void *v554; // rax
  HANDLE v555; // rax
  _OWORD *v556; // rax
  HANDLE v557; // rax
  _QWORD *v558; // rax
  void *v559; // r12
  HANDLE v560; // rax
  void *v561; // r12
  HANDLE v562; // rax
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
  int v575; // esi
  int v576; // r9d
  int v577; // r9d
  unsigned int v578; // eax
  unsigned int v579; // ebx
  HANDLE v580; // rax
  _DWORD *v581; // rax
  void *v582; // rbx
  void *v583; // rcx
  void *v584; // rcx
  HANDLE v585; // rax
  int v586; // ebx
  int v587; // eax
  int v588; // ecx
  unsigned int v589; // eax
  int v590; // eax
  unsigned int v591; // r9d
  unsigned int *v592; // rcx
  unsigned int v593; // r15d
  int v594; // r10d
  int v595; // r10d
  void *v596; // rax
  unsigned int *v597; // rcx
  unsigned int v598; // r15d
  int v599; // r9d
  int v600; // r10d
  int v601; // r10d
  void *v602; // rax
  int v603; // ecx
  int v604; // r11d
  unsigned int v605; // eax
  unsigned int v606; // ebx
  int v607; // esi
  HANDLE v608; // rax
  unsigned int *v609; // rax
  unsigned int *v610; // rbx
  signed int v611; // eax
  unsigned int v612; // edx
  FARPROC v613; // rax
  int v614; // eax
  _QWORD *v615; // r15
  int v616; // esi
  SIZE_T v617; // r13
  unsigned int *v618; // rcx
  _DWORD *v619; // r10
  size_t v620; // rcx
  _DWORD *v621; // r8
  unsigned int v622; // r10d
  unsigned int *v623; // r11
  unsigned int v624; // r9d
  SIZE_T v625; // r12
  unsigned int v626; // r8d
  HANDLE v627; // rax
  _QWORD *v628; // rbx
  HANDLE v629; // rax
  void *v630; // rcx
  const void *v631; // r13
  HANDLE v632; // rax
  void *v633; // rax
  void *v634; // r13
  HANDLE v635; // rax
  void *v636; // rax
  void *v637; // r12
  HANDLE v638; // rax
  void *v639; // r12
  HANDLE v640; // rax
  HANDLE v641; // rax
  HANDLE v642; // rax
  void *v643; // rbx
  HANDLE v644; // rax
  void *v645; // rbx
  HANDLE v646; // rax
  void *v647; // rbx
  HANDLE v648; // rax
  HANDLE v649; // rax
  DirectUI *v650; // rbx
  int v651; // esi
  unsigned __int8 *v652; // r15
  unsigned __int64 v653; // r12
  DirectUI *v654; // rax
  unsigned __int64 v655; // rdx
  DirectUI *v656; // r13
  unsigned __int8 *v657; // r10
  DirectUI *v658; // r9
  unsigned int v659; // ebx
  int v660; // r8d
  int v661; // r15d
  int v662; // r11d
  int v663; // eax
  unsigned int v664; // r15d
  int v665; // eax
  int v666; // eax
  int v667; // r15d
  unsigned __int64 v668; // rax
  _BYTE *v669; // r12
  int v670; // edi
  unsigned __int8 *v671; // rsi
  unsigned __int64 v672; // r13
  int v673; // r11d
  int v674; // r10d
  int v675; // eax
  unsigned int v676; // r11d
  int v677; // ebx
  int v678; // r10d
  unsigned int v679; // r15d
  int v680; // ebx
  unsigned int v681; // r15d
  int v682; // ebx
  int v683; // r15d
  unsigned int v684; // ebx
  int v685; // r15d
  int v686; // ebx
  int v687; // r15d
  unsigned int v688; // ebx
  int v689; // r15d
  int v690; // ebx
  unsigned int v691; // r9d
  int v692; // ebx
  int v693; // r9d
  int v694; // ebx
  int v695; // r9d
  unsigned int v696; // r8d
  int v697; // r9d
  int v698; // r8d
  int v699; // r9d
  unsigned int v700; // r8d
  int v701; // r9d
  unsigned int v702; // ecx
  unsigned __int64 m; // rax
  int v704; // r15d
  HANDLE v705; // rax
  int v706; // edx
  int v707; // esi
  __int64 v708; // rdx
  unsigned int v709; // r11d
  SIZE_T v710; // r12
  int v711; // edx
  __int64 v712; // r9
  unsigned int v713; // r10d
  void *v714; // rbx
  unsigned __int64 v715; // r13
  SIZE_T v716; // r9
  SIZE_T v717; // r11
  int *v718; // r9
  SIZE_T v719; // r11
  int v720; // eax
  unsigned __int64 v721; // r9
  unsigned int v722; // r10d
  HANDLE v723; // rax
  void *v724; // r15
  HANDLE v725; // rax
  _QWORD *v726; // r15
  void *v727; // rbx
  HANDLE v728; // rax
  void *v729; // rbx
  HANDLE v730; // rax
  void *v731; // rbx
  HANDLE v732; // rax
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  _QWORD *v738; // r15
  void *v739; // rbx
  HANDLE v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  unsigned int *v748; // rbx
  unsigned int v749; // r9d
  int v750; // r10d
  __int64 v751; // r11
  int *v752; // rax
  int v753; // r9d
  int v754; // r9d
  _QWORD *v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  HANDLE v760; // rax
  HANDLE v761; // rax
  int v762; // ebx
  int *v763; // rcx
  int v764; // [rsp+28h] [rbp-E0h]
  __int64 v765; // [rsp+30h] [rbp-D8h]
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  void *k; // [rsp+60h] [rbp-A8h] BYREF
  char *v768; // [rsp+68h] [rbp-A0h]
  LPVOID v769; // [rsp+70h] [rbp-98h]
  LPVOID v770; // [rsp+78h] [rbp-90h]
  unsigned __int8 v771; // [rsp+80h] [rbp-88h] BYREF
  size_t v772; // [rsp+88h] [rbp-80h] BYREF
  __int128 v773; // [rsp+90h] [rbp-78h] BYREF
  int v774; // [rsp+A0h] [rbp-68h]
  int v775; // [rsp+A4h] [rbp-64h]
  int v776; // [rsp+A8h] [rbp-60h]
  int v777; // [rsp+ACh] [rbp-5Ch]
  void *v778; // [rsp+B0h] [rbp-58h] BYREF
  int v779; // [rsp+B8h] [rbp-50h]
  int v780; // [rsp+BCh] [rbp-4Ch]
  char v781[4]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v782; // [rsp+C4h] [rbp-44h]
  unsigned int v783; // [rsp+C8h] [rbp-40h]
  __int128 v784; // [rsp+D0h] [rbp-38h] BYREF
  char v785[4]; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v786; // [rsp+E4h] [rbp-24h]
  LPVOID v787; // [rsp+E8h] [rbp-20h] BYREF
  void *v788; // [rsp+F0h] [rbp-18h] BYREF
  SIZE_T v789; // [rsp+F8h] [rbp-10h]
  SIZE_T v790; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T v791; // [rsp+108h] [rbp+0h]
  size_t pcchLength; // [rsp+110h] [rbp+8h] BYREF
  char v793; // [rsp+118h] [rbp+10h] BYREF
  char v794[3]; // [rsp+119h] [rbp+11h] BYREF
  int v795; // [rsp+11Ch] [rbp+14h]
  SIZE_T v796; // [rsp+120h] [rbp+18h] BYREF
  void *v797; // [rsp+128h] [rbp+20h] BYREF
  int v798; // [rsp+130h] [rbp+28h]
  unsigned int v799; // [rsp+134h] [rbp+2Ch] BYREF
  int v800; // [rsp+138h] [rbp+30h]
  unsigned int v801; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v802; // [rsp+140h] [rbp+38h]
  unsigned int v803; // [rsp+144h] [rbp+3Ch]
  __int128 v804; // [rsp+148h] [rbp+40h]
  LPVOID v805; // [rsp+158h] [rbp+50h]
  void *v806; // [rsp+160h] [rbp+58h] BYREF
  UINT32 numPathArrayElements; // [rsp+168h] [rbp+60h] BYREF
  int v808; // [rsp+16Ch] [rbp+64h]
  int v809; // [rsp+170h] [rbp+68h]
  int v810; // [rsp+174h] [rbp+6Ch]
  unsigned int v811; // [rsp+178h] [rbp+70h]
  unsigned int v812; // [rsp+17Ch] [rbp+74h]
  unsigned int v813; // [rsp+180h] [rbp+78h]
  int v814; // [rsp+184h] [rbp+7Ch]
  int v815; // [rsp+188h] [rbp+80h]
  int v816; // [rsp+18Ch] [rbp+84h]
  int v817; // [rsp+190h] [rbp+88h]
  unsigned int v818; // [rsp+194h] [rbp+8Ch] BYREF
  int v819; // [rsp+198h] [rbp+90h]
  int v820; // [rsp+19Ch] [rbp+94h]
  int v821; // [rsp+1A0h] [rbp+98h]
  unsigned int v822; // [rsp+1A4h] [rbp+9Ch] BYREF
  int v823; // [rsp+1A8h] [rbp+A0h]
  LPVOID v824; // [rsp+1B0h] [rbp+A8h]
  LPVOID v825; // [rsp+1B8h] [rbp+B0h]
  DirectUI *v826; // [rsp+1C0h] [rbp+B8h]
  DirectUI *v827; // [rsp+1C8h] [rbp+C0h]
  __int128 v828; // [rsp+1D0h] [rbp+C8h]
  UINT32 numModeInfoArrayElements; // [rsp+1E0h] [rbp+D8h] BYREF
  int v830; // [rsp+1E8h] [rbp+E0h] BYREF
  int v831; // [rsp+1F0h] [rbp+E8h] BYREF
  int v832; // [rsp+1F8h] [rbp+F0h] BYREF
  unsigned int v833; // [rsp+200h] [rbp+F8h] BYREF
  unsigned int v834; // [rsp+204h] [rbp+FCh]
  unsigned int v835; // [rsp+208h] [rbp+100h]
  int v836; // [rsp+20Ch] [rbp+104h]
  int v837; // [rsp+210h] [rbp+108h] BYREF
  unsigned int v838; // [rsp+218h] [rbp+110h] BYREF
  unsigned int v839; // [rsp+21Ch] [rbp+114h]
  unsigned int v840; // [rsp+220h] [rbp+118h]
  unsigned int v841; // [rsp+224h] [rbp+11Ch]
  LPVOID v842; // [rsp+228h] [rbp+120h]
  LPVOID v843; // [rsp+230h] [rbp+128h]
  int v844; // [rsp+238h] [rbp+130h]
  int v845; // [rsp+23Ch] [rbp+134h]
  int v846; // [rsp+240h] [rbp+138h]
  int v847; // [rsp+244h] [rbp+13Ch]
  int v848; // [rsp+248h] [rbp+140h]
  int v849; // [rsp+24Ch] [rbp+144h]
  int v850; // [rsp+250h] [rbp+148h]
  int v851; // [rsp+254h] [rbp+14Ch]
  int v852; // [rsp+258h] [rbp+150h]
  int v853; // [rsp+25Ch] [rbp+154h]
  int v854; // [rsp+260h] [rbp+158h]
  int v855; // [rsp+264h] [rbp+15Ch]
  LPVOID lpMem; // [rsp+268h] [rbp+160h]
  int v857; // [rsp+270h] [rbp+168h]
  int v858; // [rsp+274h] [rbp+16Ch]
  unsigned int v859; // [rsp+278h] [rbp+170h]
  LPVOID v860; // [rsp+280h] [rbp+178h]
  void *v861; // [rsp+288h] [rbp+180h] BYREF
  unsigned int v862; // [rsp+290h] [rbp+188h]
  int v863; // [rsp+294h] [rbp+18Ch]
  int v864; // [rsp+298h] [rbp+190h]
  unsigned int v865; // [rsp+29Ch] [rbp+194h]
  SIZE_T v866; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v867; // [rsp+2A8h] [rbp+1A0h]
  size_t v868; // [rsp+2B0h] [rbp+1A8h]
  size_t v869; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v870; // [rsp+2C0h] [rbp+1B8h] BYREF
  unsigned __int64 v871; // [rsp+2C8h] [rbp+1C0h]
  unsigned __int64 v872; // [rsp+2D0h] [rbp+1C8h]
  void *v873; // [rsp+2D8h] [rbp+1D0h]
  size_t Size; // [rsp+2E0h] [rbp+1D8h]
  size_t v875; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v876; // [rsp+2F0h] [rbp+1E8h] BYREF
  unsigned __int64 v877; // [rsp+2F8h] [rbp+1F0h]
  int v878; // [rsp+300h] [rbp+1F8h]
  __int64 *v879; // [rsp+308h] [rbp+200h]
  __int64 v880; // [rsp+310h] [rbp+208h]
  _OWORD *v881; // [rsp+318h] [rbp+210h]
  __int64 v882; // [rsp+320h] [rbp+218h]
  void *v883; // [rsp+328h] [rbp+220h]
  void *v884; // [rsp+330h] [rbp+228h]
  HMODULE phModule; // [rsp+338h] [rbp+230h] BYREF
  int *v886; // [rsp+340h] [rbp+238h]
  _QWORD *v887; // [rsp+348h] [rbp+240h]
  _DWORD *v888; // [rsp+350h] [rbp+248h]
  void *v889; // [rsp+358h] [rbp+250h]
  unsigned int *v890; // [rsp+360h] [rbp+258h]
  _DWORD *v891; // [rsp+368h] [rbp+260h]
  __int64 v892; // [rsp+370h] [rbp+268h]
  void *v893; // [rsp+378h] [rbp+270h]
  void *v894; // [rsp+380h] [rbp+278h]
  unsigned __int64 v895; // [rsp+388h] [rbp+280h]
  SIZE_T v896; // [rsp+390h] [rbp+288h]
  SIZE_T v897; // [rsp+398h] [rbp+290h]
  __int64 *v898; // [rsp+3A0h] [rbp+298h]
  __int64 v899; // [rsp+3A8h] [rbp+2A0h]
  __int64 *v900; // [rsp+3B0h] [rbp+2A8h]
  __int64 v901; // [rsp+3B8h] [rbp+2B0h]
  void *v902; // [rsp+3C0h] [rbp+2B8h]
  void *v903; // [rsp+3C8h] [rbp+2C0h]
  HMODULE hModule; // [rsp+3D0h] [rbp+2C8h] BYREF
  enum PROJECTION_TOPOLOGY_FLAGS *v905; // [rsp+3D8h] [rbp+2D0h]
  unsigned int v906; // [rsp+3E0h] [rbp+2D8h]
  void *Src; // [rsp+3E8h] [rbp+2E0h]
  void *v908; // [rsp+3F0h] [rbp+2E8h]
  int v909; // [rsp+3F8h] [rbp+2F0h]
  _QWORD v910[2]; // [rsp+400h] [rbp+2F8h] BYREF
  int v911; // [rsp+410h] [rbp+308h]
  unsigned __int64 v912; // [rsp+414h] [rbp+30Ch]
  _QWORD v913[2]; // [rsp+420h] [rbp+318h] BYREF
  int v914; // [rsp+430h] [rbp+328h]
  unsigned int v915; // [rsp+434h] [rbp+32Ch]
  int v916; // [rsp+438h] [rbp+330h]
  _QWORD *v917; // [rsp+440h] [rbp+338h]
  __int64 v918; // [rsp+448h] [rbp+340h]
  int *v919; // [rsp+450h] [rbp+348h]

  v1 = dword_1806C0DA8;
  v905 = a1;
  v786 = 0;
  v798 = -1;
  if ( !dword_1806C0DA8 )
  {
    v785[0] = 0;
    WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v785);
    if ( v785[0] )
    {
      dword_1806C0DA8 = 1;
LABEL_4:
      v2 = 0;
      goto LABEL_5;
    }
    v1 = 2;
    dword_1806C0DA8 = 2;
  }
  if ( v1 == 1 )
    goto LABEL_4;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  v5 = DisplayConfigBufferSizes < 0;
  if ( DisplayConfigBufferSizes > 0 )
    v5 = 1;
  if ( v5 || numPathArrayElements <= 1 )
    goto LABEL_4;
  v6 = 72LL * numPathArrayElements;
  if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
    v6 = -1LL;
  v7 = (struct DISPLAYCONFIG_PATH_INFO *)operator new[]((DirectUI *)v6, (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = (unsigned __int64)numModeInfoArrayElements << 6;
  if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
    v8 = -1LL;
  v9 = (DISPLAYCONFIG_MODE_INFO *)operator new[]((DirectUI *)v8, (const struct std::nothrow_t *)&TLV::nothrow);
  v11 = v9;
  v12 = -2147024882;
  if ( v7 && v9 )
  {
    v13 = CcdQueryDisplayConfig(v10, &numPathArrayElements, v7, &numModeInfoArrayElements, v9);
    v14 = v13;
    if ( v13 > 0 )
      v14 = (unsigned __int16)v13 | 0x80070000;
    if ( v14 >= 0 )
    {
      v772 = 0LL;
      CDSA_Base<_AdapterInfo>::Create((HDSA *)&v772);
      v14 = _BuildDisplayIndex((__int64)v7, v15, numPathArrayElements, (struct _DSA **)&v772, v764, v765, 0, &v778, &k);
      if ( v14 >= 0 && (int)k > 1 )
      {
        GetAvailableDisplayInformationFromAdapterInfoList((struct _DSA **)&v772, (bool *)&v771, v794, v781, &v793);
        if ( v771 || v793 || v794[0] && v781[0] )
        {
          v16 = 11;
          if ( (int)v778 > 1 )
            v16 = 15;
          v786 = v16;
        }
        ClearAdapterInfo((struct _DSA **)&v772, 1);
      }
    }
  }
  else
  {
    v14 = -2147024882;
  }
  CZeroInitNew::operator delete(v7);
  CZeroInitNew::operator delete(v11);
  if ( v14 < 0 )
  {
    v2 = v786;
    goto LABEL_5;
  }
  v861 = 0LL;
  v809 = 0;
  v810 = 0;
  v806 = 0LL;
  v819 = 0;
  v841 = 0;
  v17 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v806, (__int64)v17);
  v873 = v806;
  if ( !v806 )
    goto LABEL_1047;
  v770 = 0LL;
  v773 = 0uLL;
  v18 = 0LL;
  v804 = 0uLL;
  v19 = 0LL;
  Src = &unk_1806BB0A0;
  v836 = 0;
  v808 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v21 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v12 = -1073741801;
  v22 = v21;
  if ( !v21 )
  {
    LODWORD(v768) = -1073741801;
    goto LABEL_140;
  }
  memcpy_0(v21, Src, Size);
  v23 = (unsigned int)Size;
  v18 = v22;
  v769 = v22;
  v875 = 8LL;
  v908 = &unk_1806BB090;
  v24 = GetProcessHeap();
  v25 = HeapAlloc(v24, 8u, 8uLL);
  v26 = v25;
  if ( v25 )
  {
    memcpy_0(v25, v908, v875);
    v27 = v875;
    v770 = v26;
    v867 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v28 = RtlUIntAdd(4u, 4, &k);
    v29 = v795;
    v12 = v28;
    LODWORD(v768) = v28;
    if ( v28 >= 0 )
      v29 = (int)k;
    v795 = v29;
    if ( v28 < 0 )
      goto LABEL_57;
    v30 = RtlUIntAdd(0, v29, &dwBytes);
    v12 = v30 | 0x10000000;
    LODWORD(v768) = v30 | 0x10000000;
    if ( v30 < 0 )
      goto LABEL_57;
    v32 = RtlUIntAdd(v31, v23, &k);
    LODWORD(v768) = v32;
    v12 = v32;
    if ( v32 >= 0 )
      v33 = (int)k;
    v795 = v33;
    if ( v32 < 0 )
      goto LABEL_57;
    v34 = RtlUIntAdd(dwBytes, v33, &dwBytes);
    v12 = v36 | v34;
    LODWORD(v768) = v36 | v34;
    if ( (v36 | v34) < 0 )
      goto LABEL_57;
    v37 = RtlUIntAdd(v35, v27, &k);
    LODWORD(v768) = v37;
    v12 = v37;
    if ( v37 >= 0 )
      v38 = (int)k;
    v795 = v38;
    if ( v37 < 0 )
      goto LABEL_57;
    v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
    v12 = v41 | v39;
    LODWORD(v768) = v41 | v39;
    if ( (v41 | v39) < 0 )
      goto LABEL_57;
    v42 = RtlUIntAdd(v40, v40 + 4, &k);
    LODWORD(v768) = v42;
    v12 = v42;
    if ( v42 >= 0 )
      v43 = (int)k;
    v795 = v43;
    if ( v42 < 0 )
      goto LABEL_57;
    v44 = RtlUIntAdd(dwBytes, v43, &dwBytes);
    v12 = v46 | v44;
    LODWORD(v768) = v46 | v44;
    if ( (v46 | v44) < 0 )
      goto LABEL_57;
    if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v45, &pcchLength) < 0 )
    {
      v12 = -1073741762;
LABEL_56:
      LODWORD(v768) = v12;
LABEL_57:
      v18 = v22;
      v19 = v26;
      goto LABEL_140;
    }
    v48 = RtlUIntAdd(v47, 2 * ((int)pcchLength + 1), &k);
    LODWORD(v768) = v48;
    v12 = v48;
    if ( v48 >= 0 )
      v49 = (int)k;
    v795 = v49;
    if ( v48 < 0 )
      goto LABEL_57;
    v50 = RtlUIntAdd(dwBytes, v49, &dwBytes);
    v12 = v50 | 0x10000000;
    LODWORD(v768) = v50 | 0x10000000;
    if ( v50 < 0 )
      goto LABEL_57;
    v52 = RtlUIntAdd(v51, v51, &k);
    LODWORD(v768) = v52;
    v12 = v52;
    if ( v52 >= 0 )
      v53 = (int)k;
    v795 = v53;
    if ( v52 < 0 )
      goto LABEL_57;
    v54 = RtlUIntAdd(dwBytes, v53, &dwBytes);
    v12 = v56 | v54;
    LODWORD(v768) = v56 | v54;
    if ( (v56 | v54) < 0 )
      goto LABEL_57;
    v57 = RtlUIntAdd(v55, v55, &k);
    LODWORD(v768) = v57;
    v12 = v57;
    if ( v57 >= 0 )
      v58 = (int)k;
    v795 = v58;
    if ( v57 < 0 )
      goto LABEL_57;
    v59 = RtlUIntAdd(dwBytes, v58, &dwBytes);
    v12 = v60 | v59;
    LODWORD(v768) = v60 | v59;
    if ( (v60 | v59) < 0 )
      goto LABEL_57;
    DWORD1(v773) = dwBytes;
    v61 = dwBytes;
    v62 = GetProcessHeap();
    v63 = HeapAlloc(v62, 8u, v61);
    if ( !v63 )
    {
      v12 = -1073741801;
      goto LABEL_56;
    }
    *((_QWORD *)&v773 + 1) = v63;
    LODWORD(v773) = 0;
    v830 = 0;
    v65 = 4;
    if ( &v830 )
    {
      LODWORD(v768) = RtlULongLongAdd((unsigned __int64)v63, 4LL, &v797);
      v12 = (int)v768;
      if ( (int)v768 >= 0 )
      {
        if ( v66 + 2 > (unsigned int *)((char *)v66 + DWORD1(v773)) )
        {
LABEL_75:
          v12 = -1073741789;
          goto LABEL_56;
        }
        v67 = v797;
        *v66 = v65;
        *v67 = v830;
        LODWORD(v773) = v773 + 1;
      }
    }
    else
    {
      v12 = -1073741811;
      LODWORD(v768) = -1073741811;
    }
    if ( v12 < 0 )
      goto LABEL_57;
    if ( (_DWORD)v23 )
    {
      if ( !*((_QWORD *)&v773 + 1) )
      {
        v68 = RtlUIntAdd(v65, v23, &k);
        v64 = v811;
        v69 = 0;
        LODWORD(v768) = v68;
        v12 = v68;
        if ( v68 >= 0 )
          v64 = (unsigned int)k;
        v811 = v64;
        if ( v68 >= 0 )
        {
          LODWORD(v768) = RtlUIntAdd(DWORD1(v773), v64, (_DWORD *)&v773 + 1);
          v12 = (int)v768;
          if ( (int)v768 >= 0 )
          {
            LODWORD(v773) = v773 + 1;
            goto LABEL_98;
          }
        }
LABEL_97:
        if ( v12 < 0 )
        {
LABEL_114:
          v18 = v769;
          v19 = v26;
          goto LABEL_140;
        }
LABEL_98:
        if ( v27 )
        {
          if ( !*((_QWORD *)&v773 + 1) )
          {
            v77 = 4LL;
            v78 = RtlUIntAdd(4u, v27, &k);
            v64 = v812;
            v12 = v78;
            LODWORD(v768) = v78;
            if ( v78 >= 0 )
              v64 = (unsigned int)k;
            v812 = v64;
            if ( v78 >= 0 )
            {
              LODWORD(v768) = RtlUIntAdd(DWORD1(v773), v64, (_DWORD *)&v773 + 1);
              v12 = (int)v768;
              if ( (int)v768 >= 0 )
              {
                LODWORD(v773) = v773 + 1;
                goto LABEL_121;
              }
            }
LABEL_120:
            if ( v12 < 0 )
            {
LABEL_138:
              v18 = v769;
              goto LABEL_139;
            }
LABEL_121:
            v876 = v867;
            if ( &v876 )
            {
              if ( *((_QWORD *)&v773 + 1) )
              {
                v88 = (int *)*((_QWORD *)&v773 + 1);
                v772 = *((_QWORD *)&v773 + 1);
                if ( (_DWORD)v773 )
                {
                  while ( 1 )
                  {
                    v89 = RtlUIntAdd(v77, *v88, &k);
                    LODWORD(v768) = v89;
                    v12 = v89;
                    if ( v89 >= 0 )
                      v91 = (unsigned int)k;
                    v813 = v91;
                    if ( v89 < 0 )
                      break;
                    LODWORD(v768) = RtlULongLongAdd(v90, v91, &v772);
                    v12 = (int)v768;
                    if ( (int)v768 < 0 )
                      break;
                    v88 = (int *)v772;
                    if ( v92 + 1 >= (unsigned int)v773 )
                      goto LABEL_134;
                  }
                }
                else
                {
LABEL_134:
                  LODWORD(v768) = RtlULongLongAdd((unsigned __int64)v88, v77, &v797);
                  v12 = (int)v768;
                  if ( (int)v768 >= 0 )
                  {
                    if ( (unsigned __int64)(v93 + 3) > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
                      goto LABEL_136;
                    v126 = v797;
                    *v93 = 8;
                    *v126 = v876;
                    LODWORD(v773) = v773 + 1;
                  }
                }
              }
              else
              {
                v87 = RtlUIntAdd(v77, 8, &k);
                v64 = v813;
                v12 = v87;
                LODWORD(v768) = v87;
                if ( v87 >= 0 )
                  v64 = (unsigned int)k;
                v813 = v64;
                if ( v87 >= 0 )
                {
                  LODWORD(v768) = RtlUIntAdd(DWORD1(v773), v64, (_DWORD *)&v773 + 1);
                  v12 = (int)v768;
                  if ( (int)v768 >= 0 )
                  {
                    LODWORD(v773) = v773 + 1;
                    goto LABEL_168;
                  }
                }
              }
            }
            else
            {
              v12 = -1073741811;
              LODWORD(v768) = -1073741811;
            }
            if ( v12 < 0 )
              goto LABEL_138;
LABEL_168:
            if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v64, &v772) < 0 )
            {
              v12 = -1073741762;
              goto LABEL_137;
            }
            LODWORD(v768) = RtlULongLongAdd(v772, 1LL, &v772);
            v12 = (int)v768;
            if ( (int)v768 >= 0 )
            {
              v127 = 2 * v772;
              if ( L"Microsoft-Windows-Core-AllowMultiMon" )
              {
                if ( !v127 )
                  goto LABEL_173;
              }
              else if ( v127 )
              {
LABEL_173:
                v12 = -1073741811;
                LODWORD(v768) = -1073741811;
                goto LABEL_174;
              }
              if ( *((_QWORD *)&v773 + 1) )
              {
                v132 = 0;
                v133 = (int *)*((_QWORD *)&v773 + 1);
                v772 = *((_QWORD *)&v773 + 1);
                if ( (_DWORD)v773 )
                {
                  while ( 1 )
                  {
                    v134 = RtlUIntAdd(v77, *v133, &k);
                    LODWORD(v768) = v134;
                    v12 = v134;
                    if ( v134 >= 0 )
                      v136 = (unsigned int)k;
                    v814 = v136;
                    if ( v134 < 0 )
                      break;
                    LODWORD(v768) = RtlULongLongAdd(v135, v136, &v772);
                    v12 = (int)v768;
                    if ( (int)v768 < 0 )
                      break;
                    v133 = (int *)v772;
                    if ( ++v132 >= (unsigned int)v773 )
                      goto LABEL_195;
                  }
                }
                else
                {
LABEL_195:
                  LODWORD(v768) = RtlULongLongAdd((unsigned __int64)v133, v77, &v797);
                  v12 = (int)v768;
                  if ( (int)v768 >= 0 )
                  {
                    if ( (unsigned __int64)v137 + v138 + 4 <= *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
                    {
                      v139 = v797;
                      *v137 = v138;
                      memcpy_0(v139, L"Microsoft-Windows-Core-AllowMultiMon", (unsigned int)v138);
                      LODWORD(v773) = v773 + 1;
                    }
                    else
                    {
                      v12 = -1073741789;
                      LODWORD(v768) = -1073741789;
                    }
                  }
                }
              }
              else
              {
                v130 = RtlUIntAdd(v77, v127, &k);
                v131 = v814;
                v12 = v130;
                LODWORD(v768) = v130;
                if ( v130 >= 0 )
                  v131 = (int)k;
                v814 = v131;
                if ( v130 >= 0 )
                {
                  LODWORD(v768) = RtlUIntAdd(DWORD1(v773), v131, (_DWORD *)&v773 + 1);
                  v12 = (int)v768;
                  if ( (int)v768 >= 0 )
                  {
                    LODWORD(v773) = v773 + 1;
                    v12 = 0;
                    LODWORD(v768) = 0;
                  }
                }
              }
            }
LABEL_174:
            if ( v12 < 0 )
              goto LABEL_138;
            v831 = v819;
            if ( &v831 )
            {
              if ( *((_QWORD *)&v773 + 1) )
              {
                v140 = (int *)*((_QWORD *)&v773 + 1);
                v772 = *((_QWORD *)&v773 + 1);
                if ( (_DWORD)v773 )
                {
                  while ( 1 )
                  {
                    v141 = RtlUIntAdd(v77, *v140, &k);
                    LODWORD(v768) = v141;
                    v12 = v141;
                    if ( v141 >= 0 )
                      v143 = (unsigned int)k;
                    v815 = v143;
                    if ( v141 < 0 )
                      break;
                    LODWORD(v768) = RtlULongLongAdd(v142, v143, &v772);
                    v12 = (int)v768;
                    if ( (int)v768 < 0 )
                      break;
                    v140 = (int *)v772;
                    if ( v144 + 1 >= (unsigned int)v773 )
                      goto LABEL_205;
                  }
                }
                else
                {
LABEL_205:
                  LODWORD(v768) = RtlULongLongAdd((unsigned __int64)v140, v77, &v797);
                  v12 = (int)v768;
                  if ( (int)v768 >= 0 )
                  {
                    if ( (unsigned __int64)(v145 + 2) > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
                      goto LABEL_207;
                    v146 = v797;
                    *v145 = v77;
                    *v146 = v831;
                    LODWORD(v773) = v773 + 1;
                  }
                }
              }
              else
              {
                v128 = RtlUIntAdd(v77, v77, &k);
                v129 = v815;
                v12 = v128;
                LODWORD(v768) = v128;
                if ( v128 >= 0 )
                  v129 = (int)k;
                v815 = v129;
                if ( v128 >= 0 )
                {
                  LODWORD(v768) = RtlUIntAdd(DWORD1(v773), v129, (_DWORD *)&v773 + 1);
                  v12 = (int)v768;
                  if ( (int)v768 >= 0 )
                  {
                    LODWORD(v773) = v773 + 1;
LABEL_211:
                    v832 = v77;
                    if ( !&v832 )
                    {
                      v12 = -1073741811;
                      LODWORD(v768) = -1073741811;
                      goto LABEL_228;
                    }
                    if ( !*((_QWORD *)&v773 + 1) )
                    {
                      v147 = RtlUIntAdd(v77, v77, &k);
                      v148 = v816;
                      v12 = v147;
                      LODWORD(v768) = v147;
                      if ( v147 >= 0 )
                        v148 = (int)k;
                      v816 = v148;
                      if ( v147 >= 0 )
                      {
                        LODWORD(v768) = RtlUIntAdd(DWORD1(v773), v148, (_DWORD *)&v773 + 1);
                        v12 = (int)v768;
                        if ( (int)v768 >= 0 )
                        {
                          LODWORD(v773) = v773 + 1;
                          goto LABEL_229;
                        }
                      }
LABEL_228:
                      if ( v12 < 0 )
                        goto LABEL_138;
LABEL_229:
                      v156 = RtlUIntAdd(v77, v77, &k);
                      v158 = v800;
                      v12 = v156;
                      LODWORD(v768) = v156;
                      if ( v156 >= 0 )
                        v158 = (int)k;
                      v800 = v158;
                      if ( v156 < 0 )
                        goto LABEL_254;
                      LODWORD(dwBytes) = v158;
                      v159 = RtlUIntAdd(v157, 8, &k);
                      LODWORD(v768) = v159;
                      v161 = v160;
                      v12 = v159;
                      if ( v159 >= 0 )
                        v161 = (int)k;
                      v800 = v161;
                      if ( v159 < 0 )
                        goto LABEL_254;
                      LODWORD(v768) = RtlUIntAdd(v160, v161, &dwBytes);
                      v12 = (int)v768;
                      if ( (int)v768 < 0 )
                        goto LABEL_254;
                      v162 = RtlUIntAdd(v77, v77, &k);
                      LODWORD(v768) = v162;
                      v12 = v162;
                      if ( v162 >= 0 )
                        v163 = (int)k;
                      v800 = v163;
                      if ( v162 < 0 )
                        goto LABEL_254;
                      LODWORD(v768) = RtlUIntAdd(dwBytes, v163, &dwBytes);
                      v12 = (int)v768;
                      if ( (int)v768 < 0 )
                        goto LABEL_254;
                      v164 = RtlUIntAdd(v77, v77, &k);
                      LODWORD(v768) = v164;
                      v12 = v164;
                      if ( v164 >= 0 )
                        v165 = (int)k;
                      v800 = v165;
                      if ( v164 < 0 )
                        goto LABEL_254;
                      LODWORD(v768) = RtlUIntAdd(dwBytes, v165, &dwBytes);
                      v12 = (int)v768;
                      if ( (int)v768 < 0 )
                        goto LABEL_254;
                      v166 = RtlUIntAdd(v77, v77, &k);
                      LODWORD(v768) = v166;
                      v12 = v166;
                      if ( v166 >= 0 )
                        v167 = (int)k;
                      v800 = v167;
                      if ( v166 < 0 )
                        goto LABEL_254;
                      LODWORD(v768) = RtlUIntAdd(dwBytes, v167, &dwBytes);
                      v12 = (int)v768;
                      if ( (int)v768 < 0 )
                        goto LABEL_254;
                      v168 = RtlUIntAdd(v77, v77, &k);
                      LODWORD(v768) = v168;
                      v12 = v168;
                      if ( v168 >= 0 )
                        v169 = (int)k;
                      v800 = v169;
                      if ( v168 < 0 )
                      {
LABEL_254:
                        v170 = v810;
                      }
                      else
                      {
                        v12 = RtlUIntAdd(dwBytes, v169, &dwBytes);
                        LODWORD(v768) = v12;
                        v170 = v810;
                        if ( v12 >= 0 )
                          v170 = dwBytes;
                      }
                      LODWORD(v778) = v170;
                      if ( v12 < 0 )
                        goto LABEL_138;
                      pcchLength = 0LL;
                      v805 = 0LL;
                      v171 = 0LL;
                      LODWORD(v791) = 0;
                      v172 = 0;
                      v825 = 0LL;
                      v787 = 0LL;
                      v802 = 0;
                      v842 = 0LL;
                      v824 = 0LL;
                      LODWORD(v788) = 0;
                      v877 = __rdtsc();
                      v801 = 8;
                      v173 = RtlUIntAdd(8u, SDWORD1(v773), &v801);
                      if ( v173 >= 0 )
                      {
                        v174 = (v801 + 7) & 0xFFFFFFF8;
                        if ( v174 >= v801 )
                        {
                          v801 = (v801 + 7) & 0xFFFFFFF8;
                          v175 = v174;
                          v176 = GetProcessHeap();
                          v177 = (char *)HeapAlloc(v176, 8u, v175);
                          v178 = v177;
                          if ( v177 )
                          {
                            v772 = (size_t)v177;
                            *(_DWORD *)v177 = v773;
                            v173 = RtlULongLongAdd((unsigned __int64)v177, 4LL, &v772);
                            if ( v173 >= 0 )
                            {
                              v180 = v772;
                              *(_DWORD *)v772 = DWORD1(v773);
                              v173 = RtlULongLongAdd(v180, v179, &v772);
                              if ( v173 >= 0 )
                              {
                                *(_QWORD *)&v178[v801 - 8] = v877;
                                memcpy_0((void *)v772, *((const void **)&v773 + 1), DWORD1(v773));
                                v172 = v801;
                                v171 = (size_t)v178;
                                pcchLength = (size_t)v178;
                                v178 = 0LL;
                              }
                            }
                            if ( v178 )
                            {
                              v181 = GetProcessHeap();
                              HeapFree(v181, 0, v178);
                            }
                          }
                          else
                          {
                            v173 = -1073741801;
                          }
                        }
                        else
                        {
                          v173 = -1073741675;
                        }
                      }
                      v12 = v173 | 0x10000000;
                      LODWORD(v768) = v12;
                      if ( v12 < 0 )
                        goto LABEL_541;
                      v879 = 0LL;
                      v182 = 0LL;
                      v880 = 0LL;
                      v881 = 0LL;
                      v882 = 0LL;
                      lpMem = 0LL;
                      v896 = 0LL;
                      v772 = 0LL;
                      if ( v171 )
                      {
                        v184 = v172;
                        k = (void *)v172;
                        if ( v172
                          && (v790 = v172 + 8LL,
                              v185 = DirectUI::HAlloc((DirectUI *)v790),
                              v768 = v185,
                              (v186 = v185) != 0LL) )
                        {
                          v187 = 0;
                          for ( i = 0LL; i < v172; ++i )
                            v187 ^= *(_BYTE *)(i + v171);
                          v782 = 0;
                          v189 = 0;
                          LODWORD(dwBytes) = 0;
                          v190 = -1;
                          v776 = -1;
                          v191 = (unsigned __int8 *)v171;
                          v192 = v185;
                          v193 = 0;
                          v194 = v172 & 7;
                          if ( (v172 & 7) != 0 )
                          {
                            LODWORD(dwBytes) = 0;
                            v195 = 0;
                            v196 = 0;
                            v197 = 56;
                            do
                            {
                              v198 = *v191;
                              if ( v196 >= 4 )
                                v193 |= v198 << v197;
                              else
                                v195 |= v198 << (v197 - 32);
                              ++v191;
                              ++v196;
                              v197 -= 8;
                            }
                            while ( v196 < v194 );
                            LODWORD(dwBytes) = v195;
                            v189 = v195 ^ 0xB17A307A;
                            v199 = v193 ^ 0x42F6B18D;
                            v782 = v195 ^ 0xB17A307A;
                            v200 = 0;
                            v776 = v193 ^ 0x42F6B18D;
                            if ( (v184 & 7) != 0 )
                            {
                              do
                              {
                                if ( v200 >= 4 )
                                {
                                  v199 = __ROL4__(v199, 8);
                                  *v192 = v199;
                                }
                                else
                                {
                                  v189 = __ROL4__(v189, 8);
                                  *v192 = v189;
                                }
                                ++v192;
                                ++v200;
                              }
                              while ( v200 < v194 );
                              v189 = v782;
                              v199 = v776;
                            }
                            v201 = v194 - 4;
                            if ( v194 - 4 <= 0 )
                            {
                              v776 = 0;
                              v190 = 0;
                              if ( v201 < 0 )
                              {
                                v189 = v189 >> (-8 * v201) << (-8 * v201);
                                v782 = v189;
                              }
                            }
                            else
                            {
                              v190 = v199 >> (8 * (4 - v201)) << (8 * (4 - v201));
                              v776 = v190;
                            }
                          }
                          v202 = v184 >> 3;
                          if ( v184 >> 3 )
                          {
                            v203 = dwBytes;
                            v204 = v192 + 7;
                            v205 = v191 + 2;
                            do
                            {
                              v206 = *(v205 - 1) | (*(v205 - 2) << 8);
                              v207 = v205[2] << 8;
                              v208 = *v205;
                              v205 += 8;
                              v209 = *(v205 - 7) | ((v208 | (v206 << 8)) << 8);
                              v210 = *(v205 - 3) | ((*(v205 - 4) | ((*(v205 - 5) | v207) << 8)) << 8);
                              v211 = v210 ^ v190;
                              v212 = v189 ^ v209 ^ (v211 - 19032) ^ 0xC81ECB17;
                              v213 = (__ROR4__(v212, 7) + 45493 * __ROR4__(v189 ^ v209 ^ (v211 - 19032), 15)) ^ v211;
                              v214 = (51991 * __ROR4__(v213 - 1313519016, 9) - __ROR4__(v213, 10)) ^ v212;
                              v215 = (__ROL4__(v214, 5) + 51230 * __ROL4__(v214 ^ 0xCB17, 4)) ^ v213;
                              v216 = (-937506025 - (v215 ^ 0xB1B54A58)) ^ v214;
                              v217 = (45493 * (v216 - 19032) - (v216 >> 6)) ^ v215;
                              v218 = (19032 * (__ROR4__(v217, 15) ^ 0xCB17)) ^ v216;
                              v219 = (51991 * (__ROR4__(~v218, 3) + 51230)) ^ v217;
                              v220 = (v219 + 937486993) ^ v218;
                              v221 = (45493 * (v220 ^ 0xC81E)) ^ __ROR4__(v220, 10) ^ v219;
                              v222 = __ROR4__(v221, 3) ^ (51991 * __ROL4__(v221 ^ 0x4A58, 6)) ^ v220;
                              v223 = (19032 * (__ROR4__(v222, 15) - 51230)) ^ v221;
                              v224 = (v223 >> 15) ^ (19032 * __ROL4__(v223 - 51991, 3)) ^ (v223 >> 1) ^ (19032 * (v223 ^ 0xC81E)) ^ v222;
                              v225 = (45493 * (v224 - 51991) - (v224 >> 13)) ^ v223;
                              v226 = __ROR4__(v225, 11) ^ (51991 * __ROR4__(-1313519016 - v225, 9)) ^ v224;
                              v227 = (v226 + 1313467786) ^ v225;
                              v228 = (19032 * (v227 ^ 0xB1B5) - __ROR4__(v227, 7)) ^ v226;
                              v229 = (45493 * __ROL4__(v228 ^ 0xC81E, 4) - __ROR4__(v228, 16)) ^ v227;
                              v230 = (__ROR4__(v229, 4) + 51991 * __ROR4__(-1313519016 - v229, 10)) ^ v228;
                              v231 = __ROR4__(v230, 9) ^ (51230 * __ROR4__(v230 + 1313519016, 4)) ^ v229;
                              v232 = (19032 * __ROL4__(v231 ^ 0xC81ECB17, 8) - __ROL4__(v231, 2)) ^ v230;
                              v233 = (45493 * __ROR4__(-937506025 - v232, 11) - __ROR4__(v232, 12)) ^ v231;
                              v234 = (v233 >> 8) ^ (51991 * (v233 ^ 0xB1B5)) ^ v232;
                              v782 = v203 ^ v234;
                              v203 = v209;
                              v776 = v193 ^ v234 ^ v233 ^ 0x79AB814F;
                              v193 = v210;
                              *(v204 - 4) = v782;
                              v782 = __ROR4__(v782, 8);
                              *v204 = v776;
                              v204 += 8;
                              v776 = __ROR4__(v776, 8);
                              *(v204 - 13) = v782;
                              v782 = __ROR4__(v782, 8);
                              *(v204 - 9) = v776;
                              v776 = __ROR4__(v776, 8);
                              *(v204 - 14) = v782;
                              v782 = __ROR4__(v782, 8);
                              *(v204 - 10) = v776;
                              v776 = __ROR4__(v776, 8);
                              *(v204 - 15) = v782;
                              *(v204 - 11) = v776;
                              v189 = __ROR4__(v782, 8);
                              v190 = __ROR4__(v776, 8);
                              v782 = v189;
                              v776 = v190;
                              --v202;
                            }
                            while ( v202 );
                            v182 = (_QWORD *)v772;
                            v184 = (unsigned __int64)k;
                            v186 = v768;
                          }
                          *(_QWORD *)&v186[v184] = v187;
                          v235 = v790;
                          v896 = v790;
                          lpMem = v186;
                          v879 = &qword_1806BB098;
                          v880 = 8LL;
                          v882 = 160LL;
                          v881 = xmmword_1806BAFF0;
                          v236 = GetProcessHeap();
                          v237 = HeapAlloc(v236, 8u, 0x30uLL);
                          LODWORD(v171) = 0;
                          v238 = v237;
                          if ( v237 )
                          {
                            *v237 = v235;
                            v239 = GetProcessHeap();
                            v240 = HeapAlloc(v239, 8u, v235);
                            if ( !v240 )
                              goto LABEL_296;
                            *((_QWORD *)v238 + 1) = v240;
                            memcpy_0(v240, v186, v235);
                            v238[4] = 160;
                            v241 = GetProcessHeap();
                            v242 = HeapAlloc(v241, 8u, 0xA0uLL);
                            if ( !v242 )
                              goto LABEL_296;
                            *((_QWORD *)v238 + 3) = v242;
                            *v242 = xmmword_1806BAFF0[0];
                            v242[1] = xmmword_1806BAFF0[1];
                            v242[2] = xmmword_1806BAFF0[2];
                            v242[3] = xmmword_1806BAFF0[3];
                            v242[4] = xmmword_1806BAFF0[4];
                            v242[5] = xmmword_1806BAFF0[5];
                            v242[6] = xmmword_1806BAFF0[6];
                            v242[7] = xmmword_1806BAFF0[7];
                            v242[8] = xmmword_1806BAFF0[8];
                            v242[9] = xmmword_1806BAFF0[9];
                            v238[8] = 8;
                            v243 = GetProcessHeap();
                            v244 = HeapAlloc(v243, 8u, 8uLL);
                            if ( v244 )
                            {
                              *((_QWORD *)v238 + 5) = v244;
                              v182 = v238;
                              *v244 = qword_1806BB098;
                              v183 = 0;
                              v238 = 0LL;
                            }
                            else
                            {
LABEL_296:
                              v183 = -1073741801;
                            }
                            if ( v238 )
                            {
                              v245 = (void *)*((_QWORD *)v238 + 1);
                              if ( v245 )
                              {
                                v246 = GetProcessHeap();
                                HeapFree(v246, 0, v245);
                                *((_QWORD *)v238 + 1) = 0LL;
                              }
                              v247 = (void *)*((_QWORD *)v238 + 3);
                              if ( v247 )
                              {
                                v248 = GetProcessHeap();
                                HeapFree(v248, 0, v247);
                                *((_QWORD *)v238 + 3) = 0LL;
                              }
                              v249 = (void *)*((_QWORD *)v238 + 5);
                              if ( v249 )
                              {
                                v250 = GetProcessHeap();
                                HeapFree(v250, 0, v249);
                                *((_QWORD *)v238 + 5) = 0LL;
                              }
                              v251 = GetProcessHeap();
                              HeapFree(v251, 0, v238);
                            }
                          }
                          else
                          {
                            v183 = -1073741801;
                          }
                          if ( v183 >= 0 )
                          {
                            v842 = v182;
                            v182 = 0LL;
                          }
                        }
                        else
                        {
                          v183 = -1073741823;
                          LODWORD(v171) = 0;
                        }
                        v252 = lpMem;
                        if ( lpMem )
                        {
                          v253 = GetProcessHeap();
                          HeapFree(v253, 0, v252);
                          lpMem = 0LL;
                        }
                        if ( v182 )
                        {
                          v254 = (void *)v182[1];
                          if ( v254 )
                          {
                            v255 = GetProcessHeap();
                            HeapFree(v255, 0, v254);
                            v182[1] = 0LL;
                          }
                          v256 = (void *)v182[3];
                          if ( v256 )
                          {
                            v257 = GetProcessHeap();
                            HeapFree(v257, 0, v256);
                            v182[3] = 0LL;
                          }
                          v258 = (void *)v182[5];
                          if ( v258 )
                          {
                            v259 = GetProcessHeap();
                            HeapFree(v259, 0, v258);
                            v182[5] = 0LL;
                          }
                          v260 = GetProcessHeap();
                          HeapFree(v260, 0, v182);
                        }
                        v69 = (int)v788;
                      }
                      else
                      {
                        v183 = -1073741811;
                      }
                      v12 = v183 | 0x10000000;
                      LODWORD(v768) = v12;
                      if ( v12 < 0 )
                        goto LABEL_541;
                      v261 = (const void **)v842;
                      LODWORD(dwBytes) = 4;
                      v262 = RtlUIntAdd(4u, *(_DWORD *)v842, &dwBytes);
                      if ( v262 < 0
                        || (v262 = RtlUIntAdd(dwBytes, 4, &dwBytes), v262 < 0)
                        || (v262 = RtlUIntAdd(dwBytes, *((_DWORD *)v261 + 4), &dwBytes), v262 < 0)
                        || (v262 = RtlUIntAdd(dwBytes, 4, &dwBytes), v262 < 0) )
                      {
                        v263 = v817;
                      }
                      else
                      {
                        v262 = RtlUIntAdd(dwBytes, *((_DWORD *)v261 + 8), &dwBytes);
                        v263 = v817;
                        if ( v262 >= 0 )
                          v263 = dwBytes;
                        v817 = v263;
                      }
                      if ( v262 >= 0 )
                      {
                        v264 = v263;
                        v265 = GetProcessHeap();
                        v266 = HeapAlloc(v265, 8u, v264);
                        v267 = v266;
                        if ( v266 )
                        {
                          k = v266;
                          *v266 = *(_DWORD *)v261;
                          v262 = RtlULongLongAdd((unsigned __int64)v266, 4LL, &k);
                          if ( v262 >= 0 )
                          {
                            memcpy_0(k, v261[1], *(unsigned int *)v261);
                            v262 = RtlULongLongAdd((unsigned __int64)k, *(unsigned int *)v261, &k);
                            if ( v262 >= 0 )
                            {
                              v268 = k;
                              *(_DWORD *)k = *((_DWORD *)v261 + 4);
                              v262 = RtlULongLongAdd((unsigned __int64)v268, 4LL, &k);
                              if ( v262 >= 0 )
                              {
                                memcpy_0(k, v261[3], *((unsigned int *)v261 + 4));
                                v262 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v261 + 4), &k);
                                if ( v262 >= 0 )
                                {
                                  v269 = k;
                                  *(_DWORD *)k = *((_DWORD *)v261 + 8);
                                  v262 = RtlULongLongAdd((unsigned __int64)v269, 4LL, &k);
                                  if ( v262 >= 0 )
                                  {
                                    memcpy_0(k, v261[5], *((unsigned int *)v261 + 8));
                                    v262 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v261 + 8), &k);
                                    if ( v262 >= 0 )
                                    {
                                      v69 = v817;
                                      v824 = v267;
                                      v267 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v267 )
                          {
                            v270 = GetProcessHeap();
                            HeapFree(v270, 0, v267);
                          }
                        }
                        else
                        {
                          v262 = -1073741801;
                        }
                      }
                      v12 = v262 | 0x10000000;
                      LODWORD(v768) = v12;
                      if ( v12 < 0 )
                        goto LABEL_541;
                      v271 = 0;
                      v883 = 0LL;
                      v857 = 0;
                      v849 = 0;
                      v884 = 0LL;
                      v818 = 8;
                      v272 = RtlUIntAdd(8u, (int)v778, &v818);
                      v12 = v272 | 0x10000000;
                      LODWORD(v768) = v272 | 0x10000000;
                      if ( v272 >= 0 )
                      {
                        v274 = (v818 + 7) & 0xFFFFFFF8;
                        if ( v274 >= v818 )
                        {
                          v833 = (v818 + 7) & 0xFFFFFFF8;
                          v275 = RtlUIntAdd(v274, v273, &v833);
                          v276 = v834;
                          v12 = v275;
                          LODWORD(v768) = v275;
                          if ( v275 >= 0 )
                            v276 = v833;
                          v834 = v276;
                        }
                        else
                        {
                          v12 = -1073741675;
                          LODWORD(v768) = -1073741675;
                        }
                        if ( v12 < 0 )
                          goto LABEL_541;
                        if ( !*((_QWORD *)&v773 + 1) || (unsigned int)v773 <= 1 )
                          goto LABEL_352;
                        v277 = (unsigned int *)*((_QWORD *)&v773 + 1);
                        k = (void *)*((_QWORD *)&v773 + 1);
                        while ( 1 )
                        {
                          v278 = *v277;
                          LODWORD(v768) = RtlULongLongAdd((unsigned __int64)v277, 4LL, &k);
                          v12 = (int)v768;
                          if ( (int)v768 < 0 )
                            break;
                          LODWORD(v768) = RtlULongLongAdd((unsigned __int64)k, v278, &k);
                          v12 = (int)v768;
                          if ( (int)v768 < 0 )
                            break;
                          v277 = (unsigned int *)k;
                          if ( v279 != -1 )
                          {
                            LODWORD(v768) = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                            v12 = (int)v768;
                            if ( (int)v768 >= 0 )
                            {
                              v281 = k;
                              v849 = v280;
                              if ( !v280 )
                                v281 = 0LL;
                              v883 = v281;
                            }
                            break;
                          }
                        }
                        if ( v12 < 0 )
                          goto LABEL_541;
                        if ( (unsigned int)v773 > 2 )
                        {
                          v282 = (unsigned int *)*((_QWORD *)&v773 + 1);
                          k = (void *)*((_QWORD *)&v773 + 1);
                          while ( 1 )
                          {
                            v283 = *v282;
                            LODWORD(v768) = RtlULongLongAdd((unsigned __int64)v282, 4LL, &k);
                            v12 = (int)v768;
                            if ( (int)v768 < 0 )
                              break;
                            LODWORD(v768) = RtlULongLongAdd((unsigned __int64)k, v283, &k);
                            v12 = (int)v768;
                            if ( (int)v768 < 0 )
                              break;
                            v282 = (unsigned int *)k;
                            if ( (unsigned int)(v285 + 1) >= 2 )
                            {
                              LODWORD(v768) = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                              v12 = (int)v768;
                              if ( (int)v768 >= 0 )
                              {
                                v287 = k;
                                v271 = v286;
                                if ( !v286 )
                                  v287 = 0LL;
                                v857 = v286;
                                v884 = v287;
                              }
                              break;
                            }
                          }
                          if ( v12 < 0 )
                            goto LABEL_541;
                          LODWORD(dwBytes) = 4;
                          LODWORD(v768) = RtlUIntAdd(4u, v284, &dwBytes);
                          v12 = (int)v768;
                          if ( (int)v768 < 0
                            || (LODWORD(v768) = RtlUIntAdd(dwBytes, 4, &dwBytes), v12 = (int)v768, (int)v768 < 0)
                            || (LODWORD(v768) = RtlUIntAdd(dwBytes, v288, &dwBytes), v12 = (int)v768, (int)v768 < 0)
                            || (LODWORD(v768) = RtlUIntAdd(dwBytes, 4, &dwBytes), v12 = (int)v768, (int)v768 < 0) )
                          {
                            v289 = v835;
                          }
                          else
                          {
                            v12 = RtlUIntAdd(dwBytes, v271, &dwBytes);
                            LODWORD(v768) = v12;
                            v289 = v835;
                            if ( v12 >= 0 )
                              v289 = dwBytes;
                            v835 = v289;
                          }
                          if ( v12 < 0 )
                            goto LABEL_541;
                          if ( v289 > 0x400000 )
                          {
                            v12 = -2147418113;
LABEL_540:
                            LODWORD(v768) = v12;
                            goto LABEL_541;
                          }
                          LODWORD(v791) = v289;
                        }
                        else
                        {
LABEL_352:
                          v12 = -1073741811;
                          LODWORD(v768) = -1073741811;
                        }
                      }
                      if ( v12 < 0 )
                        goto LABEL_541;
                      v290 = v791;
                      v291 = 0;
                      v292 = GetProcessHeap();
                      v293 = (unsigned int *)HeapAlloc(v292, 8u, v290);
                      if ( v293 )
                      {
                        v294 = v293;
                        v805 = v293;
                      }
                      else
                      {
                        v294 = (unsigned int *)v805;
                        v291 = -1073741801;
                      }
                      v12 = v291 | 0x10000000;
                      LODWORD(v768) = v12;
                      if ( v12 < 0 )
                        goto LABEL_541;
                      if ( !v824 || !v294 )
                      {
                        v12 = -2147024809;
                        goto LABEL_540;
                      }
                      v910[0] = v824;
                      v912 = (unsigned int)v791;
                      v911 = v69;
                      v910[1] = v294;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v298 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v910);
                        v296 = v791;
                        v12 = v298 | 0x10000000;
                        if ( v298 >= 0 )
                          v296 = v912;
                        LODWORD(v791) = v296;
                      }
                      else
                      {
                        LastError = GetLastError();
                        LODWORD(v768) = LastError;
                        v12 = LastError;
                        if ( LastError > 0 )
                        {
                          v12 = (unsigned __int16)LastError | 0x80070000;
                          LODWORD(v768) = v12;
                        }
                        v296 = v791;
                        if ( v12 < 0 )
                          goto LABEL_403;
                        v12 = -2147467259;
                      }
                      LODWORD(v768) = v12;
LABEL_403:
                      if ( v12 == -805306333 )
                      {
                        v12 = -2147024774;
                        LODWORD(v768) = -2147024774;
LABEL_541:
                        v406 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v407 = GetProcessHeap();
                          HeapFree(v407, 0, v406);
                        }
                        v408 = v842;
                        if ( v842 )
                        {
                          v409 = (void *)*((_QWORD *)v842 + 1);
                          if ( v409 )
                          {
                            v410 = GetProcessHeap();
                            HeapFree(v410, 0, v409);
                            v408[1] = 0LL;
                          }
                          v411 = (void *)v408[3];
                          if ( v411 )
                          {
                            v412 = GetProcessHeap();
                            HeapFree(v412, 0, v411);
                            v408[3] = 0LL;
                          }
                          v413 = (void *)v408[5];
                          if ( v413 )
                          {
                            v414 = GetProcessHeap();
                            HeapFree(v414, 0, v413);
                            v408[5] = 0LL;
                          }
                          v415 = GetProcessHeap();
                          HeapFree(v415, 0, v408);
                          v842 = 0LL;
                        }
                        v416 = v824;
                        if ( v824 )
                        {
                          v417 = GetProcessHeap();
                          HeapFree(v417, 0, v416);
                        }
                        v418 = v805;
                        if ( v805 )
                        {
                          v419 = GetProcessHeap();
                          HeapFree(v419, 0, v418);
                        }
                        v420 = v825;
                        if ( v825 )
                        {
                          v421 = (void *)*((_QWORD *)v825 + 1);
                          if ( v421 )
                          {
                            v422 = GetProcessHeap();
                            HeapFree(v422, 0, v421);
                            v420[1] = 0LL;
                          }
                          v423 = (void *)v420[3];
                          if ( v423 )
                          {
                            v424 = GetProcessHeap();
                            HeapFree(v424, 0, v423);
                            v420[3] = 0LL;
                          }
                          v425 = (void *)v420[5];
                          if ( v425 )
                          {
                            v426 = GetProcessHeap();
                            HeapFree(v426, 0, v425);
                            v420[5] = 0LL;
                          }
                          v427 = GetProcessHeap();
                          HeapFree(v427, 0, v420);
                        }
                        v428 = v787;
                        if ( v787 )
                        {
                          v429 = GetProcessHeap();
                          HeapFree(v429, 0, v428);
                        }
                        if ( v12 < 0 )
                          goto LABEL_138;
                        if ( !(_DWORD)v804 )
                        {
LABEL_567:
                          v12 = -1073425151;
                          goto LABEL_137;
                        }
                        if ( *((_QWORD *)&v804 + 1) )
                        {
                          pcchLength = *((_QWORD *)&v804 + 1);
                          LODWORD(v768) = RtlULongLongAdd(*((unsigned __int64 *)&v804 + 1), 4LL, &pcchLength);
                          v12 = (int)v768;
                          if ( (int)v768 < 0 )
                          {
                            v430 = v850;
                            v431 = v886;
                          }
                          else
                          {
                            v431 = (int *)pcchLength;
                            v850 = v430;
                            if ( !v430 )
                              v431 = 0LL;
                            v886 = v431;
                          }
                          if ( (int)v768 < 0 )
                            goto LABEL_138;
                          if ( v430 != 4 )
                            goto LABEL_136;
                          v808 = *v431;
                        }
                        else
                        {
                          v12 = -1073741811;
                          LODWORD(v768) = -1073741811;
                        }
                        if ( v12 < 0 )
                          goto LABEL_138;
                        v12 = v808;
                        if ( v808 == -805306333 )
                          v12 = -2147024774;
                        LODWORD(v768) = v12;
                        v808 = v12;
                        if ( v12 != -2147024774 && v12 < 0 )
                          goto LABEL_138;
                        if ( (_DWORD)v804 != 6 )
                          goto LABEL_567;
                        if ( *((_QWORD *)&v804 + 1) )
                        {
                          v432 = (void *)*((_QWORD *)&v804 + 1);
                          k = (void *)*((_QWORD *)&v804 + 1);
                          do
                          {
                            LODWORD(v768) = RtlULongLongAdd((unsigned __int64)v432, 4LL, &k);
                            v12 = (int)v768;
                            if ( (int)v768 < 0 )
                              goto LABEL_594;
                            LODWORD(v768) = RtlULongLongAdd((unsigned __int64)k, v433, &k);
                            v12 = (int)v768;
                            if ( (int)v768 < 0 )
                              goto LABEL_594;
                            v432 = k;
                          }
                          while ( v434 == -1 );
                          LODWORD(v768) = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                          v12 = (int)v768;
                          if ( (int)v768 < 0 )
                          {
LABEL_594:
                            v435 = v853;
                            v436 = v887;
                            goto LABEL_595;
                          }
                          v436 = k;
                          v853 = v435;
                          if ( !v435 )
                            v436 = 0LL;
                          v887 = v436;
LABEL_595:
                          if ( v12 < 0 )
                            goto LABEL_138;
                          if ( v435 != 8 )
                            goto LABEL_136;
                          v892 = *v436;
                        }
                        else
                        {
                          v12 = -1073741811;
                          LODWORD(v768) = -1073741811;
                        }
                        if ( v12 < 0 )
                          goto LABEL_138;
                        if ( *((_QWORD *)&v804 + 1) )
                        {
                          v437 = (void *)*((_QWORD *)&v804 + 1);
                          k = (void *)*((_QWORD *)&v804 + 1);
                          do
                          {
                            LODWORD(v768) = RtlULongLongAdd((unsigned __int64)v437, 4LL, &k);
                            v12 = (int)v768;
                            if ( (int)v768 < 0 )
                              goto LABEL_609;
                            LODWORD(v768) = RtlULongLongAdd((unsigned __int64)k, v438, &k);
                            v12 = (int)v768;
                            if ( (int)v768 < 0 )
                              goto LABEL_609;
                            v437 = k;
                          }
                          while ( (unsigned int)(v439 + 1) < 2 );
                          LODWORD(v768) = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                          v12 = (int)v768;
                          if ( (int)v768 < 0 )
                          {
LABEL_609:
                            v440 = v854;
                            v441 = v888;
                            goto LABEL_610;
                          }
                          v441 = k;
                          v854 = v440;
                          if ( !v440 )
                            v441 = 0LL;
                          v888 = v441;
LABEL_610:
                          if ( v12 < 0 )
                            goto LABEL_138;
                          if ( v440 != 4 )
                            goto LABEL_136;
                          v845 = *v441;
                        }
                        else
                        {
                          v12 = -1073741811;
                          LODWORD(v768) = -1073741811;
                        }
                        if ( v12 < 0 )
                          goto LABEL_138;
                        if ( !*((_QWORD *)&v804 + 1) )
                        {
                          v12 = -1073741811;
                          goto LABEL_137;
                        }
                        v442 = (void *)*((_QWORD *)&v804 + 1);
                        k = (void *)*((_QWORD *)&v804 + 1);
                        while ( 1 )
                        {
                          LODWORD(v768) = RtlULongLongAdd((unsigned __int64)v442, 4LL, &k);
                          v12 = (int)v768;
                          if ( (int)v768 < 0 )
                            break;
                          LODWORD(v768) = RtlULongLongAdd((unsigned __int64)k, v443, &k);
                          v12 = (int)v768;
                          if ( (int)v768 < 0 )
                            break;
                          v442 = k;
                          if ( (unsigned int)(v444 + 1) >= 3 )
                          {
                            LODWORD(v768) = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                            v12 = (int)v768;
                            if ( (int)v768 >= 0 )
                            {
                              v446 = k;
                              v864 = v445;
                              if ( !v445 )
                                v446 = 0LL;
                              v889 = v446;
                            }
                            break;
                          }
                        }
                        if ( v12 < 0 )
                          goto LABEL_138;
                        v447 = (unsigned int *)*((_QWORD *)&v804 + 1);
                        k = (void *)*((_QWORD *)&v804 + 1);
                        do
                        {
                          v448 = *v447;
                          LODWORD(v768) = RtlULongLongAdd((unsigned __int64)v447, 4LL, &k);
                          v12 = (int)v768;
                          if ( (int)v768 < 0 )
                            goto LABEL_633;
                          LODWORD(v768) = RtlULongLongAdd((unsigned __int64)k, v448, &k);
                          v12 = (int)v768;
                          if ( (int)v768 < 0 )
                            goto LABEL_633;
                          v447 = (unsigned int *)k;
                        }
                        while ( (unsigned int)(v449 + 1) < 4 );
                        LODWORD(v768) = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                        v12 = (int)v768;
                        if ( (int)v768 < 0 )
                        {
LABEL_633:
                          v450 = v863;
                          v451 = v890;
                          goto LABEL_634;
                        }
                        v451 = (unsigned int *)k;
                        v863 = v450;
                        if ( !v450 )
                          v451 = 0LL;
                        v890 = v451;
LABEL_634:
                        if ( v12 < 0 )
                        {
                          v452 = v862;
                        }
                        else
                        {
                          if ( v450 != 4 )
                            goto LABEL_136;
                          v452 = *v451;
                          v862 = *v451;
                        }
                        if ( v12 < 0 )
                          goto LABEL_138;
                        v453 = (unsigned int *)*((_QWORD *)&v804 + 1);
                        k = (void *)*((_QWORD *)&v804 + 1);
                        do
                        {
                          v454 = *v453;
                          LODWORD(v768) = RtlULongLongAdd((unsigned __int64)v453, 4LL, &k);
                          v12 = (int)v768;
                          if ( (int)v768 < 0 )
                            goto LABEL_647;
                          LODWORD(v768) = RtlULongLongAdd((unsigned __int64)k, v454, &k);
                          v12 = (int)v768;
                          if ( (int)v768 < 0 )
                            goto LABEL_647;
                          v453 = (unsigned int *)k;
                        }
                        while ( (unsigned int)(v457 + 1) < 5 );
                        LODWORD(v768) = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                        v12 = (int)v768;
                        if ( (int)v768 < 0 )
                        {
LABEL_647:
                          v458 = v844;
                          v459 = v891;
                          goto LABEL_648;
                        }
                        v459 = k;
                        v844 = v458;
                        if ( !v458 )
                          v459 = 0LL;
                        v891 = v459;
LABEL_648:
                        if ( v12 < 0 )
                        {
                          v460 = v836;
LABEL_652:
                          if ( v12 < 0 )
                            goto LABEL_138;
                          if ( v867 == v892 )
                          {
                            v810 = v845;
                            v841 = v452;
                            v819 = v460;
                            if ( v452 > 4 || v455 > 4 )
                            {
                              v12 = -2147024774;
                              LODWORD(v768) = -2147024774;
                              goto LABEL_138;
                            }
                            memcpy_0(v873, v456, v455);
                            if ( v808 )
                              v12 = v808;
                            goto LABEL_137;
                          }
                          goto LABEL_567;
                        }
                        if ( v458 == 4 )
                        {
                          v460 = *v459;
                          v836 = *v459;
                          goto LABEL_652;
                        }
LABEL_136:
                        v12 = -1073741789;
LABEL_137:
                        LODWORD(v768) = v12;
                        goto LABEL_138;
                      }
                      if ( v12 < 0 )
                        goto LABEL_541;
                      v299 = 0LL;
                      if ( v296 < 4 )
                      {
                        v300 = -1073741762;
                        goto LABEL_463;
                      }
                      v301 = *v294;
                      v302 = v294 + 1;
                      if ( v294 + 1 < v294 )
                        goto LABEL_461;
                      if ( v296 - 4 < (unsigned int)v301 )
                      {
LABEL_410:
                        v300 = -1073741762;
LABEL_462:
                        LODWORD(v171) = 0;
                        goto LABEL_463;
                      }
                      v303 = (unsigned int *)((char *)v302 + v301);
                      if ( (unsigned int *)((char *)v302 + v301) < v302 || (unsigned int)(v301 + 4) < 4 )
                        goto LABEL_461;
                      if ( v296 - ((_DWORD)v301 + 4) < 4 )
                        goto LABEL_410;
                      v304 = *v303;
                      v305 = v303 + 1;
                      v772 = (size_t)(v303 + 1);
                      if ( v303 + 1 < v303 )
                        goto LABEL_461;
                      v306 = v301 + 8;
                      if ( (int)v301 + 8 < (unsigned int)(v301 + 4) )
                        goto LABEL_461;
                      if ( v296 - v306 < (unsigned int)v304 )
                        goto LABEL_410;
                      v307 = (unsigned int *)((char *)v305 + v304);
                      if ( (unsigned int *)((char *)v305 + v304) < v305 )
                        goto LABEL_461;
                      v308 = v304 + v306;
                      if ( (unsigned int)v304 + v306 < v306 )
                        goto LABEL_461;
                      if ( v296 - v308 < 4 )
                        goto LABEL_410;
                      v309 = *v307;
                      v778 = v307 + 1;
                      if ( v307 + 1 < v307 )
                        goto LABEL_461;
                      v310 = v308 + 4;
                      if ( v308 + 4 < v308 )
                        goto LABEL_461;
                      if ( v296 - v310 < (unsigned int)v309 )
                        goto LABEL_410;
                      if ( (unsigned int)v309 + v310 < v310 )
                      {
LABEL_461:
                        v300 = -1073741675;
                        goto LABEL_462;
                      }
                      if ( v296 != (_DWORD)v309 + v310 || (unsigned int)(v301 + v309 + v304) + 12LL != v296 )
                        goto LABEL_410;
                      v311 = GetProcessHeap();
                      v312 = HeapAlloc(v311, 8u, 0x30uLL);
                      if ( !v312 )
                      {
                        v300 = -1073741801;
                        LODWORD(v171) = 0;
LABEL_451:
                        if ( v300 >= 0 )
                        {
                          v825 = v299;
                          v299 = 0LL;
                        }
                        if ( v299 )
                        {
                          v327 = (void *)v299[1];
                          if ( v327 )
                          {
                            v328 = GetProcessHeap();
                            HeapFree(v328, 0, v327);
                            v299[1] = 0LL;
                          }
                          v329 = (void *)v299[3];
                          if ( v329 )
                          {
                            v330 = GetProcessHeap();
                            HeapFree(v330, 0, v329);
                            v299[3] = 0LL;
                          }
                          v331 = (void *)v299[5];
                          if ( v331 )
                          {
                            v332 = GetProcessHeap();
                            HeapFree(v332, 0, v331);
                            v299[5] = 0LL;
                          }
                          v333 = GetProcessHeap();
                          HeapFree(v333, 0, v299);
                        }
LABEL_463:
                        v12 = v300 | 0x10000000;
                        LODWORD(v768) = v12;
                        if ( v12 < 0 )
                          goto LABEL_541;
                        v334 = 0LL;
                        v826 = 0LL;
                        v335 = 0;
                        v866 = 0LL;
                        LODWORD(v768) = 0;
                        if ( !v825
                          || (v336 = (unsigned __int8 *)*((_QWORD *)v825 + 1), (v778 = v336) == 0LL)
                          || !*(_DWORD *)v825 )
                        {
                          v335 = -1073741811;
                          goto LABEL_505;
                        }
                        v337 = *(unsigned int *)v825;
                        LODWORD(k) = 0;
                        if ( !v337 )
                          goto LABEL_502;
                        v338 = v337 - 8;
                        v790 = v338;
                        v339 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v338);
                        v772 = (size_t)v339;
                        v341 = v339;
                        if ( !v339 )
                        {
                          v334 = v826;
                          goto LABEL_502;
                        }
                        LODWORD(v788) = 0;
                        LOBYTE(v340) = 0;
                        v342 = v336;
                        v781[0] = 0;
                        v343 = v339;
                        v344 = 0;
                        v345 = v338 & 7;
                        if ( (v338 & 7) != 0 )
                        {
                          v774 = -1;
                          v779 = 0;
                          v346 = 0;
                          LODWORD(dwBytes) = 0;
                          v347 = 56;
                          do
                          {
                            v348 = *v342;
                            if ( v346 >= 4 )
                              v344 |= v348 << v347;
                            else
                              LODWORD(v171) = (v348 << (v347 - 32)) | v171;
                            ++v342;
                            ++v346;
                            v347 -= 8;
                          }
                          while ( v346 < v345 );
                          LODWORD(v788) = v171;
                          LODWORD(dwBytes) = v344;
                          v349 = v344 ^ 0x699A899C;
                          LODWORD(v334) = v171 ^ 0x92F65A5;
                          v774 = v349;
                          v779 = v171 ^ 0x92F65A5;
                          v350 = 0;
                          if ( (v338 & 7) != 0 )
                          {
                            do
                            {
                              if ( v350 >= 4 )
                              {
                                v349 = __ROL4__(v349, 8);
                                *(_BYTE *)v343 = v349;
                              }
                              else
                              {
                                LODWORD(v334) = __ROL4__((_DWORD)v334, 8);
                                *(_BYTE *)v343 = (_BYTE)v334;
                              }
                              v343 = (DirectUI *)((char *)v343 + 1);
                              ++v350;
                            }
                            while ( v350 < v345 );
                            LODWORD(v334) = v779;
                            v349 = v774;
                          }
                          v351 = v345 - 4;
                          if ( v345 - 4 > 0 )
                          {
                            v344 = v349 >> (8 * (4 - v351)) << (8 * (4 - v351));
                            v774 = v344;
                            goto LABEL_488;
                          }
                          v774 = 0;
                          v344 = 0;
                          if ( v351 >= 0 )
                          {
LABEL_488:
                            v352 = v338 >> 3;
                            if ( v338 >> 3 )
                            {
                              LODWORD(v340) = dwBytes;
                              v353 = (char *)v343 + 7;
                              v354 = (int)v788;
                              v355 = v342 + 2;
                              do
                              {
                                v356 = *(v355 - 1) | (*(v355 - 2) << 8);
                                v357 = v355[2] << 8;
                                v358 = *v355;
                                v355 += 8;
                                v359 = *(v355 - 7) | ((v358 | (v356 << 8)) << 8);
                                v360 = v359 ^ (unsigned int)v334;
                                v361 = *(v355 - 3) | ((*(v355 - 4) | ((*(v355 - 5) | v357) << 8)) << 8);
                                v362 = v360 ^ v361 ^ v344 ^ 0xAC987321;
                                v363 = (__ROL4__(v362, 10) + 4991 * __ROL4__(v362 + 1419157410, 5)) ^ v360;
                                v364 = (43881 * __ROR4__(v363 + 133239679, 9) - __ROL4__(v363, 2)) ^ v362;
                                v365 = (24670 * (v364 - 4991) - (v364 >> 13)) ^ v363;
                                v366 = (2033 * __ROL4__(v365 ^ 0xAB69, 6) - __ROL4__(v365, 2)) ^ v364;
                                v367 = (133239679 - (v366 ^ 0xAB69605E)) ^ v365;
                                v368 = (43881 * (v367 ^ 0x137F)) ^ __ROR4__(v367, 6) ^ v366;
                                v369 = (__ROL4__(v368, 2) + 24670 * __ROR4__(v368 + 133239679, 15)) ^ v367;
                                v370 = (2033 * __ROR4__(v369 + 1419157410, 14) - __ROL4__(v369, 8)) ^ v368;
                                v371 = __ROR4__(v370, 10) ^ (4991 * __ROR4__(v370 ^ 0xAB69605E, 12)) ^ v369;
                                v372 = (v371 >> 10) ^ (43881 * (v371 ^ 0x7F1)) ^ v370;
                                v373 = (2033 * (__ROR4__(~v372, 5) + 24670)) ^ v371;
                                v374 = v372 ^ (v373 - 2033) ^ 0xAB69605E;
                                v375 = ((v374 >> 2) + 4991 * __ROL4__(v372 ^ (v373 - 2033) ^ 0xAB6967AF, 2)) ^ v373;
                                v376 = (__ROL4__(v375, 7) + 43881 * __ROR4__(v375 - 133239679, 6)) ^ v374;
                                v377 = (24670 * (v376 ^ 0x137F) + __ROR4__(v376, 9)) ^ v375;
                                v378 = (__ROL4__(v377, 7) + 2033 * __ROL4__(v377 ^ 0xAB69, 5)) ^ v376;
                                v379 = v377 ^ v378 ^ 0xAC987321;
                                v380 = (4991 * (__ROR4__(v379, 3) - 43881)) ^ v378;
                                v381 = (24670 * __ROR4__(v380 - 133239679, 1) - __ROR4__(v380, 6)) ^ v379;
                                v382 = (__ROL4__(v381, 14) + 2033 * __ROL4__(v381 - 1419157410, 3)) ^ v380;
                                v383 = (4991 * __ROL4__(v382 - 1419157410, 15) - __ROR4__(v382, 14)) ^ v381;
                                v384 = (v383 >> 3) ^ (43881 * (v383 ^ 0x605E)) ^ v382;
                                v774 = (unsigned int)v340 ^ v384;
                                v340 = (void *)v361;
                                v385 = v354 ^ __ROL4__(v384, 2) ^ (24670 * __ROL4__(v384 ^ 0x7F1137F, 4));
                                v354 = v359;
                                v779 = v385 ^ v383;
                                *(v353 - 4) = v385 ^ v383;
                                v779 = __ROR4__(v779, 8);
                                *v353 = v774;
                                v353 += 8;
                                v774 = __ROR4__(v774, 8);
                                *(v353 - 13) = v779;
                                v779 = __ROR4__(v779, 8);
                                *(v353 - 9) = v774;
                                v774 = __ROR4__(v774, 8);
                                *(v353 - 14) = v779;
                                v779 = __ROR4__(v779, 8);
                                *(v353 - 10) = v774;
                                v774 = __ROR4__(v774, 8);
                                *(v353 - 15) = v779;
                                *(v353 - 11) = v774;
                                LODWORD(v334) = __ROR4__(v779, 8);
                                v344 = __ROR4__(v774, 8);
                                v779 = (int)v334;
                                v774 = v344;
                                --v352;
                              }
                              while ( v352 );
                              LOBYTE(v340) = v781[0];
                              v335 = (int)v768;
                              v338 = v790;
                              v341 = (DirectUI *)v772;
                            }
                            LODWORD(v171) = 0;
                            for ( j = 0LL; j < v338; ++j )
                              LOBYTE(v340) = *((_BYTE *)v341 + j) ^ (unsigned __int8)v340;
                            if ( (unsigned __int8)v340 == *(_QWORD *)((char *)v778 + v338) )
                            {
                              v387 = (int)k;
                              v334 = v341;
                              v826 = v341;
                              v341 = 0LL;
                              v866 = v338;
                            }
                            else
                            {
                              v334 = v826;
                              v387 = -1073425151;
                            }
                            if ( v341 )
                            {
                              DirectUI::HFree(v341, v340);
                              v334 = v826;
                            }
                            if ( v387 >= 0 )
                            {
                              v787 = v334;
                              v334 = 0LL;
                              v826 = 0LL;
                              v802 = v866;
                              goto LABEL_503;
                            }
LABEL_502:
                            v335 = -1073741823;
LABEL_503:
                            if ( v334 )
                            {
                              v388 = GetProcessHeap();
                              HeapFree(v388, 0, v334);
                              v826 = 0LL;
                            }
LABEL_505:
                            v12 = v335 | 0x10000000;
                            LODWORD(v768) = v12;
                            if ( v12 < 0 )
                              goto LABEL_541;
                            LODWORD(dwBytes) = 0;
                            v772 = (size_t)v787;
                            if ( v802 >= 4 )
                            {
                              LODWORD(v778) = *(_DWORD *)v787;
                              v390 = RtlULongLongAdd((unsigned __int64)v787, 4LL, &v772);
                              if ( v390 < 0 )
                                goto LABEL_539;
                              v390 = RtlUIntAdd(0, v389, &dwBytes);
                              if ( v390 < 0 )
                                goto LABEL_539;
                              if ( v802 - (unsigned int)dwBytes >= v392 )
                              {
                                v393 = *(unsigned int *)v772;
                                v390 = RtlULongLongAdd(v772, v391, &v772);
                                if ( v390 < 0 )
                                  goto LABEL_539;
                                v390 = RtlUIntAdd(dwBytes, v394, &dwBytes);
                                if ( v390 < 0 )
                                  goto LABEL_539;
                                if ( v802 - (unsigned int)dwBytes >= (unsigned int)v393 )
                                {
                                  v390 = RtlUIntAdd(dwBytes, v393, &dwBytes);
                                  if ( v390 < 0 )
                                    goto LABEL_539;
                                  v396 = (const void *)v772;
                                  if ( (unsigned __int64)v802 + v395 >= v393 + v772 && v395 + v802 - v393 - v772 < 8 )
                                  {
                                    v397 = 0LL;
                                    v390 = 0;
                                    if ( !v772 )
                                      goto LABEL_528;
                                    v390 = RtlULongLongAdd(v772, (unsigned int)v393, &v790);
                                    if ( v390 < 0 )
                                      goto LABEL_536;
                                    v399 = v790;
                                    if ( (unsigned __int64)v396 < v790 )
                                    {
                                      do
                                      {
                                        v390 = RtlULongLongAdd(v398, 4LL, &v790);
                                        if ( v390 < 0 )
                                          goto LABEL_539;
                                        if ( v790 > v401 )
                                          goto LABEL_531;
                                        v402 = RtlUIntAdd(4u, *v400, &k);
                                        v390 = v402;
                                        if ( v402 >= 0 )
                                          v404 = (unsigned int)k;
                                        v859 = v404;
                                        if ( v402 < 0 )
                                          goto LABEL_539;
                                        v390 = RtlULongLongAdd(v403, v404, &v772);
                                        if ( v390 < 0 )
                                          goto LABEL_539;
                                        v398 = v772;
                                        if ( v772 > v399 )
                                          goto LABEL_531;
                                        LODWORD(v171) = v171 + 1;
                                      }
                                      while ( v772 < v399 );
                                    }
                                    if ( v398 == v399 )
                                    {
LABEL_528:
                                      if ( (_DWORD)v393 )
                                      {
                                        v405 = GetProcessHeap();
                                        v397 = HeapAlloc(v405, 8u, v393);
                                        if ( !v397 )
                                        {
                                          v390 = -1073741801;
                                          goto LABEL_536;
                                        }
                                        v390 = 0;
                                      }
                                      if ( v396 )
                                        memcpy_0(v397, v396, v393);
                                      *((_QWORD *)&v804 + 1) = v397;
                                      *(_QWORD *)&v804 = __PAIR64__(v393, v171);
LABEL_536:
                                      if ( v390 < 0 || (_DWORD)v778 == (_DWORD)v804 )
                                        goto LABEL_539;
                                      goto LABEL_538;
                                    }
LABEL_531:
                                    v390 = -1073741811;
LABEL_539:
                                    v12 = v390 | 0x10000000;
                                    goto LABEL_540;
                                  }
                                }
                              }
                            }
LABEL_538:
                            v390 = -1073741762;
                            goto LABEL_539;
                          }
                          LODWORD(v334) = (unsigned int)v334 >> (-8 * v351) << (-8 * v351);
                        }
                        else
                        {
                          LODWORD(dwBytes) = -1;
                          v774 = 0;
                        }
                        v779 = (int)v334;
                        goto LABEL_488;
                      }
                      v300 = 0;
                      if ( v805 == (LPVOID)-4LL )
                      {
                        *(_DWORD *)v312 = 0;
                        v312[1] = 0LL;
                      }
                      else
                      {
                        *(_DWORD *)v312 = v301;
                        v313 = GetProcessHeap();
                        v314 = HeapAlloc(v313, 8u, v301);
                        if ( !v314 )
                        {
LABEL_430:
                          v300 = -1073741801;
                          LODWORD(v171) = 0;
                          goto LABEL_443;
                        }
                        v312[1] = v314;
                        memcpy_0(v314, (char *)v805 + 4, v301);
                      }
                      v171 = v772;
                      if ( v772 )
                      {
                        *((_DWORD *)v312 + 4) = v304;
                        v315 = GetProcessHeap();
                        v316 = HeapAlloc(v315, 8u, v304);
                        if ( !v316 )
                          goto LABEL_430;
                        v312[3] = v316;
                        v300 = 0;
                        memcpy_0(v316, (const void *)v171, v304);
                        LODWORD(v171) = 0;
                      }
                      else
                      {
                        *((_DWORD *)v312 + 4) = 0;
                        v312[3] = 0LL;
                      }
                      v317 = v778;
                      if ( v778 )
                      {
                        *((_DWORD *)v312 + 8) = v309;
                        v318 = GetProcessHeap();
                        v319 = HeapAlloc(v318, 8u, v309);
                        if ( !v319 )
                        {
                          v300 = -1073741801;
                          goto LABEL_443;
                        }
                        v312[5] = v319;
                        v300 = 0;
                        memcpy_0(v319, v317, v309);
                      }
                      else
                      {
                        *((_DWORD *)v312 + 8) = 0;
                        v312[5] = 0LL;
                      }
                      v299 = v312;
                      v312 = 0LL;
LABEL_443:
                      if ( v312 )
                      {
                        v320 = (void *)v312[1];
                        if ( v320 )
                        {
                          v321 = GetProcessHeap();
                          HeapFree(v321, 0, v320);
                          v312[1] = 0LL;
                        }
                        v322 = (void *)v312[3];
                        if ( v322 )
                        {
                          v323 = GetProcessHeap();
                          HeapFree(v323, 0, v322);
                          v312[3] = 0LL;
                        }
                        v324 = (void *)v312[5];
                        if ( v324 )
                        {
                          v325 = GetProcessHeap();
                          HeapFree(v325, 0, v324);
                          v312[5] = 0LL;
                        }
                        v326 = GetProcessHeap();
                        HeapFree(v326, 0, v312);
                      }
                      goto LABEL_451;
                    }
                    v149 = (int *)*((_QWORD *)&v773 + 1);
                    v772 = *((_QWORD *)&v773 + 1);
                    if ( (_DWORD)v773 )
                    {
                      do
                      {
                        v150 = RtlUIntAdd(v77, *v149, &k);
                        LODWORD(v768) = v150;
                        v12 = v150;
                        if ( v150 >= 0 )
                          v152 = (unsigned int)k;
                        v816 = v152;
                        if ( v150 < 0 )
                          goto LABEL_228;
                        LODWORD(v768) = RtlULongLongAdd(v151, v152, &v772);
                        v12 = (int)v768;
                        if ( (int)v768 < 0 )
                          goto LABEL_228;
                        v149 = (int *)v772;
                      }
                      while ( v153 + 1 < (unsigned int)v773 );
                    }
                    LODWORD(v768) = RtlULongLongAdd((unsigned __int64)v149, v77, &v797);
                    v12 = (int)v768;
                    if ( (int)v768 < 0 )
                      goto LABEL_228;
                    if ( (unsigned __int64)(v154 + 2) <= *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
                    {
                      v155 = v797;
                      *v154 = v77;
                      *v155 = v832;
                      LODWORD(v773) = v773 + 1;
                      goto LABEL_228;
                    }
LABEL_207:
                    v12 = -1073741789;
                    LODWORD(v768) = -1073741789;
                    goto LABEL_138;
                  }
                }
              }
            }
            else
            {
              v12 = -1073741811;
              LODWORD(v768) = -1073741811;
            }
            if ( v12 < 0 )
              goto LABEL_138;
            goto LABEL_211;
          }
          v79 = (int *)*((_QWORD *)&v773 + 1);
          v772 = *((_QWORD *)&v773 + 1);
          if ( (_DWORD)v773 )
          {
            while ( 1 )
            {
              v80 = RtlUIntAdd(4u, *v79, &k);
              LODWORD(v768) = v80;
              v12 = v80;
              if ( v80 >= 0 )
                v83 = (unsigned int)k;
              v812 = v83;
              if ( v80 < 0 )
                break;
              LODWORD(v768) = RtlULongLongAdd(v82, v83, &v772);
              v12 = (int)v768;
              if ( (int)v768 < 0 )
                goto LABEL_116;
              v79 = (int *)v772;
              if ( v84 + 1 >= (unsigned int)v773 )
                goto LABEL_111;
            }
            v77 = v81;
            goto LABEL_120;
          }
LABEL_111:
          LODWORD(v768) = RtlULongLongAdd((unsigned __int64)v79, 4LL, &v797);
          v12 = (int)v768;
          if ( (int)v768 < 0 )
          {
            v77 = v64;
            goto LABEL_120;
          }
          if ( (unsigned __int64)v85 + v27 + 4 > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
          {
            v12 = -1073741789;
            LODWORD(v768) = -1073741789;
            goto LABEL_114;
          }
          v86 = v797;
          *v85 = v27;
          memcpy_0(v86, v26, v27);
          LODWORD(v773) = v773 + 1;
        }
        else
        {
          v12 = -1073741811;
          LODWORD(v768) = -1073741811;
        }
LABEL_116:
        v77 = 4LL;
        goto LABEL_120;
      }
      v70 = (int *)*((_QWORD *)&v773 + 1);
      v772 = *((_QWORD *)&v773 + 1);
      if ( (_DWORD)v773 )
      {
        while ( 1 )
        {
          v71 = RtlUIntAdd(4u, *v70, &k);
          LODWORD(v768) = v71;
          v12 = v71;
          if ( v71 >= 0 )
            v73 = (unsigned int)k;
          v811 = v73;
          if ( v71 < 0 )
            break;
          LODWORD(v768) = RtlULongLongAdd(v72, v73, &v772);
          v12 = (int)v768;
          if ( (int)v768 < 0 )
            break;
          v70 = (int *)v772;
          if ( v74 + 1 >= (unsigned int)v773 )
            goto LABEL_92;
        }
      }
      else
      {
LABEL_92:
        LODWORD(v768) = RtlULongLongAdd((unsigned __int64)v70, 4LL, &v797);
        v12 = (int)v768;
        if ( (int)v768 >= 0 )
        {
          if ( (unsigned __int64)v75 + v23 + 4 > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
            goto LABEL_75;
          v76 = v797;
          *v75 = v23;
          memcpy_0(v76, v22, v23);
          LODWORD(v773) = v773 + 1;
        }
      }
    }
    else
    {
      v12 = -1073741811;
      LODWORD(v768) = -1073741811;
    }
    v69 = 0;
    goto LABEL_97;
  }
  LODWORD(v768) = -1073741801;
LABEL_139:
  v19 = v770;
LABEL_140:
  *(_QWORD *)&v773 = 0LL;
  v94 = (void *)*((_QWORD *)&v773 + 1);
  if ( *((_QWORD *)&v773 + 1) )
  {
    v95 = GetProcessHeap();
    HeapFree(v95, 0, v94);
    *((_QWORD *)&v773 + 1) = 0LL;
  }
  *(_QWORD *)&v804 = 0LL;
  v96 = (void *)*((_QWORD *)&v804 + 1);
  if ( *((_QWORD *)&v804 + 1) )
  {
    v97 = GetProcessHeap();
    HeapFree(v97, 0, v96);
    *((_QWORD *)&v804 + 1) = 0LL;
  }
  if ( v18 )
  {
    v98 = GetProcessHeap();
    HeapFree(v98, 0, v18);
  }
  if ( v19 )
  {
    v99 = GetProcessHeap();
    HeapFree(v99, 0, v19);
  }
  if ( v12 >= 0 )
  {
    if ( !v819 )
    {
LABEL_1046:
      v762 = v810;
      v906 = v841;
      v861 = v873;
      v806 = 0LL;
      goto LABEL_1048;
    }
    v769 = 0LL;
    v784 = 0uLL;
    v100 = 0LL;
    v101 = 0LL;
    v828 = 0uLL;
    v823 = 0;
    v893 = &unk_1806BB0A0;
    v868 = 160LL;
    v102 = GetProcessHeap();
    v103 = HeapAlloc(v102, 8u, 0xA0uLL);
    v104 = v103;
    if ( !v103 )
    {
LABEL_1038:
      *(_QWORD *)&v784 = 0LL;
      v756 = (void *)*((_QWORD *)&v784 + 1);
      if ( *((_QWORD *)&v784 + 1) )
      {
        v757 = GetProcessHeap();
        HeapFree(v757, 0, v756);
        *((_QWORD *)&v784 + 1) = 0LL;
      }
      *(_QWORD *)&v828 = 0LL;
      v758 = (void *)*((_QWORD *)&v828 + 1);
      if ( *((_QWORD *)&v828 + 1) )
      {
        v759 = GetProcessHeap();
        HeapFree(v759, 0, v758);
        *((_QWORD *)&v828 + 1) = 0LL;
      }
      if ( v100 )
      {
        v760 = GetProcessHeap();
        HeapFree(v760, 0, v100);
      }
      if ( v101 )
      {
        v761 = GetProcessHeap();
        HeapFree(v761, 0, v101);
      }
      goto LABEL_1046;
    }
    memcpy_0(v103, v893, v868);
    v105 = (unsigned int)v868;
    v100 = v104;
    v770 = v104;
    v869 = 8LL;
    v894 = &unk_1806BB090;
    v106 = GetProcessHeap();
    v107 = HeapAlloc(v106, 8u, 8uLL);
    v108 = v107;
    if ( !v107 )
    {
      v101 = v769;
      goto LABEL_1038;
    }
    memcpy_0(v107, v894, v869);
    v109 = v869;
    v769 = v108;
    v895 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &k) < 0 )
      goto LABEL_660;
    v820 = (int)k;
    if ( (int)RtlUIntAdd(0, (int)k, &dwBytes) < 0 )
      goto LABEL_660;
    if ( (int)RtlUIntAdd(v110, v105, &k) < 0 )
      goto LABEL_660;
    v820 = (int)k;
    v111 = RtlUIntAdd(dwBytes, (int)k, &dwBytes);
    if ( (v113 | v111) < 0 )
      goto LABEL_660;
    if ( (int)RtlUIntAdd(v112, v109, &k) < 0 )
      goto LABEL_660;
    v820 = (int)k;
    v114 = RtlUIntAdd(dwBytes, (int)k, &dwBytes);
    if ( (v116 | v114) < 0 )
      goto LABEL_660;
    if ( (int)RtlUIntAdd(v115, 8, &k) < 0 )
      goto LABEL_660;
    v820 = (int)k;
    v117 = RtlUIntAdd(dwBytes, (int)k, &dwBytes);
    if ( (v118 | v117) < 0 )
      goto LABEL_660;
    DWORD1(v784) = dwBytes;
    v119 = dwBytes;
    v120 = GetProcessHeap();
    v121 = HeapAlloc(v120, 8u, v119);
    v122 = 0LL;
    if ( !v121 )
      goto LABEL_660;
    *((_QWORD *)&v784 + 1) = v121;
    LODWORD(v784) = 0;
    v837 = 4;
    if ( &v837 )
    {
      v123 = RtlULongLongAdd((unsigned __int64)v121, 4LL, &v797);
      if ( v123 < 0 || v124 + 2 > (_DWORD *)((char *)v124 + DWORD1(v784)) )
        goto LABEL_660;
      v125 = v797;
      *v124 = 4;
      *v125 = v837;
      LODWORD(v784) = v784 + 1;
    }
    else
    {
      v123 = -1073741811;
    }
    if ( v123 < 0 )
      goto LABEL_660;
    if ( (_DWORD)v105 )
    {
      if ( *((_QWORD *)&v784 + 1) == v122 )
      {
        if ( (int)RtlUIntAdd(4u, v105, &k) < 0 )
          goto LABEL_660;
        v846 = (int)k;
        if ( (int)RtlUIntAdd(DWORD1(v784), (int)k, (_DWORD *)&v784 + 1) < 0 )
          goto LABEL_660;
        LODWORD(v784) = v784 + 1;
        goto LABEL_677;
      }
      v461 = (int *)*((_QWORD *)&v784 + 1);
      v787 = (LPVOID)*((_QWORD *)&v784 + 1);
      if ( (unsigned int)v784 > (unsigned int)v122 )
      {
        while ( (int)RtlUIntAdd(4u, *v461, &k) >= 0 )
        {
          v846 = (int)k;
          if ( (int)RtlULongLongAdd(v462, (unsigned int)k, &v787) < 0 )
            break;
          v461 = (int *)v787;
          if ( v463 + 1 >= (unsigned int)v784 )
            goto LABEL_672;
        }
        goto LABEL_660;
      }
LABEL_672:
      v464 = RtlULongLongAdd((unsigned __int64)v461, 4LL, &v797);
      if ( v464 < 0 || (unsigned __int64)v465 + v105 + 4 > *((_QWORD *)&v784 + 1) + (unsigned __int64)DWORD1(v784) )
        goto LABEL_660;
      v466 = v797;
      *v465 = v105;
      memcpy_0(v466, v104, v105);
      LODWORD(v784) = v784 + 1;
      v122 = 0LL;
    }
    else
    {
      v464 = -1073741811;
    }
    if ( v464 < 0 )
      goto LABEL_660;
LABEL_677:
    if ( v109 )
    {
      if ( *((_QWORD *)&v784 + 1) == v122 )
      {
        if ( (int)RtlUIntAdd(4u, v109, &k) < 0 )
          goto LABEL_660;
        v855 = (int)k;
        if ( (int)RtlUIntAdd(DWORD1(v784), (int)k, (_DWORD *)&v784 + 1) < 0 )
          goto LABEL_660;
        LODWORD(v784) = v784 + 1;
LABEL_691:
        v870 = v895;
        if ( !&v870 )
        {
          v476 = -1073741811;
LABEL_704:
          if ( v476 >= 0 )
            goto LABEL_705;
          goto LABEL_660;
        }
        if ( *((_QWORD *)&v784 + 1) == v122 )
        {
          if ( (int)RtlUIntAdd(4u, 8, &k) >= 0 )
          {
            v852 = (int)k;
            if ( (int)RtlUIntAdd(DWORD1(v784), (int)k, (_DWORD *)&v784 + 1) >= 0 )
            {
              LODWORD(v784) = v784 + 1;
LABEL_705:
              if ( (int)RtlUIntAdd(4u, 4, &k) >= 0 )
              {
                v851 = (int)k;
                if ( (int)RtlUIntAdd(v479, 8, &v778) >= 0 )
                {
                  v851 = (int)v778;
                  if ( (int)RtlUIntAdd(v480, (int)v778, &k) >= 0 )
                  {
                    v482 = v481;
                    v843 = v481;
                    v805 = v481;
                    v483 = (unsigned int)v481;
                    v787 = v481;
                    v484 = (int)v481;
                    LODWORD(v778) = (_DWORD)v481;
                    v772 = (size_t)v481;
                    LODWORD(v789) = (_DWORD)v481;
                    v825 = v481;
                    v824 = v481;
                    v803 = (unsigned int)v481;
                    v871 = __rdtsc();
                    v799 = 8;
                    v485 = RtlUIntAdd(8u, SDWORD1(v784), &v799);
                    if ( v485 >= 0 )
                    {
                      v487 = (v799 + 7) & 0xFFFFFFF8;
                      if ( v487 >= v799 )
                      {
                        v799 = (v799 + 7) & 0xFFFFFFF8;
                        v488 = v487;
                        v489 = GetProcessHeap();
                        v490 = (char *)HeapAlloc(v489, 8u, v488);
                        v486 = 0LL;
                        v491 = v490;
                        if ( v490 )
                        {
                          v788 = v490;
                          *(_DWORD *)v490 = v784;
                          v485 = RtlULongLongAdd((unsigned __int64)v490, 4LL, &v788);
                          if ( v485 >= 0 )
                          {
                            v493 = v788;
                            *(_DWORD *)v788 = DWORD1(v784);
                            v485 = RtlULongLongAdd((unsigned __int64)v493, v492, &v788);
                            if ( v485 >= 0 )
                            {
                              *(_QWORD *)&v491[v799 - 8] = v871;
                              memcpy_0(v788, *((const void **)&v784 + 1), DWORD1(v784));
                              v483 = v799;
                              v486 = 0LL;
                              v805 = v491;
                              v491 = 0LL;
                            }
                          }
                          if ( v491 )
                          {
                            v494 = GetProcessHeap();
                            HeapFree(v494, 0, v491);
                            v486 = 0LL;
                          }
                        }
                        else
                        {
                          v485 = -1073741801;
                        }
                        v482 = (unsigned __int8 *)v805;
                      }
                      else
                      {
                        v485 = -1073741675;
                      }
                    }
                    v495 = v485 | 0x10000000;
                    if ( v495 < 0 )
                      goto LABEL_993;
                    v898 = v486;
                    v496 = v486;
                    v899 = (__int64)v486;
                    v900 = v486;
                    v901 = (__int64)v486;
                    v860 = v486;
                    v897 = (SIZE_T)v486;
                    v790 = (SIZE_T)v486;
                    if ( v482 )
                    {
                      v499 = v483;
                      v498 = 0LL;
                      pcchLength = v499;
                      if ( v499
                        && (v796 = v499 + 8,
                            v500 = DirectUI::HAlloc((DirectUI *)(v499 + 8)),
                            v806 = v500,
                            (v501 = v500) != 0LL) )
                      {
                        v502 = 0;
                        v503 = 0LL;
                        v771 = 0;
                        do
                          v502 ^= v482[v503++];
                        while ( v503 < v499 );
                        v771 = v502;
                        v504 = v482;
                        v783 = 0;
                        v505 = -1;
                        LODWORD(v788) = 0;
                        v777 = -1;
                        LODWORD(dwBytes) = 0;
                        v506 = v500;
                        v507 = 0;
                        v508 = v499 & 7;
                        if ( (v499 & 7) != 0 )
                        {
                          LODWORD(v788) = 0;
                          LODWORD(dwBytes) = 0;
                          v509 = 0;
                          v510 = 56;
                          do
                          {
                            v511 = *v504;
                            if ( v509 >= 4 )
                            {
                              v512 = dwBytes;
                              LODWORD(v498) = (v511 << v510) | (unsigned int)v498;
                            }
                            else
                            {
                              v512 = (v511 << (v510 - 32)) | dwBytes;
                              LODWORD(dwBytes) = v512;
                            }
                            ++v504;
                            ++v509;
                            v510 -= 8;
                          }
                          while ( v509 < v508 );
                          LODWORD(v788) = (_DWORD)v498;
                          v507 = v512 ^ 0xB17A307A;
                          v513 = (unsigned int)v498 ^ 0x42F6B18D;
                          v783 = v512 ^ 0xB17A307A;
                          v777 = (unsigned int)v498 ^ 0x42F6B18D;
                          v514 = 0;
                          if ( (v499 & 7) != 0 )
                          {
                            do
                            {
                              if ( v514 >= 4 )
                              {
                                v513 = __ROL4__(v513, 8);
                                *v506 = v513;
                              }
                              else
                              {
                                v507 = __ROL4__(v507, 8);
                                *v506 = v507;
                              }
                              ++v506;
                              ++v514;
                            }
                            while ( v514 < v508 );
                            v507 = v783;
                            v513 = v777;
                          }
                          v515 = v508 - 4;
                          if ( v508 - 4 <= 0 )
                          {
                            v505 = 0;
                            v777 = 0;
                            if ( v515 < 0 )
                            {
                              v507 = v507 >> (-8 * v515) << (-8 * v515);
                              v783 = v507;
                            }
                          }
                          else
                          {
                            v505 = v513 >> (8 * (4 - v515)) << (8 * (4 - v515));
                            v777 = v505;
                          }
                        }
                        v516 = v499 >> 3;
                        if ( v499 >> 3 )
                        {
                          v517 = (int)v788;
                          v518 = v506 + 7;
                          v519 = dwBytes;
                          v520 = v504 + 2;
                          do
                          {
                            v521 = v520[1] | ((*v520 | ((*(v520 - 1) | (*(v520 - 2) << 8)) << 8)) << 8);
                            v522 = v520[5];
                            v523 = (v520[4] | ((v520[3] | (v520[2] << 8)) << 8)) << 8;
                            v520 += 8;
                            v524 = v522 | v523;
                            v525 = v524 ^ v505;
                            v526 = v507 ^ v521 ^ (v525 - 19032) ^ 0xC81ECB17;
                            v527 = (__ROR4__(v526, 7) + 45493 * __ROR4__(v507 ^ v521 ^ (v525 - 19032), 15)) ^ v525;
                            v528 = (51991 * __ROR4__(v527 - 1313519016, 9) - __ROR4__(v527, 10)) ^ v526;
                            v529 = (__ROL4__(v528, 5) + 51230 * __ROL4__(v528 ^ 0xCB17, 4)) ^ v527;
                            v530 = (-937506025 - (v529 ^ 0xB1B54A58)) ^ v528;
                            v531 = (45493 * (v530 - 19032) - (v530 >> 6)) ^ v529;
                            v532 = (19032 * (__ROR4__(v531, 15) ^ 0xCB17)) ^ v530;
                            v533 = (51991 * (__ROR4__(~v532, 3) + 51230)) ^ v531;
                            v534 = (v533 + 937486993) ^ v532;
                            v535 = (45493 * (v534 ^ 0xC81E)) ^ __ROR4__(v534, 10) ^ v533;
                            v536 = __ROR4__(v535, 3) ^ (51991 * __ROL4__(v535 ^ 0x4A58, 6)) ^ v534;
                            v537 = (19032 * (__ROR4__(v536, 15) - 51230)) ^ v535;
                            v538 = (v537 >> 15) ^ (19032 * __ROL4__(v537 - 51991, 3)) ^ (v537 >> 1) ^ (19032 * (v537 ^ 0xC81E)) ^ v536;
                            v539 = (45493 * (v538 - 51991) - (v538 >> 13)) ^ v537;
                            v540 = __ROR4__(v539, 11) ^ (51991 * __ROR4__(-1313519016 - v539, 9)) ^ v538;
                            v541 = (v540 + 1313467786) ^ v539;
                            v542 = (19032 * (v541 ^ 0xB1B5) - __ROR4__(v541, 7)) ^ v540;
                            v543 = (45493 * __ROL4__(v542 ^ 0xC81E, 4) - __ROR4__(v542, 16)) ^ v541;
                            v544 = (__ROR4__(v543, 4) + 51991 * __ROR4__(-1313519016 - v543, 10)) ^ v542;
                            v545 = __ROR4__(v544, 9) ^ (51230 * __ROR4__(v544 + 1313519016, 4)) ^ v543;
                            v546 = (19032 * __ROL4__(v545 ^ 0xC81ECB17, 8) - __ROL4__(v545, 2)) ^ v544;
                            v547 = (45493 * __ROR4__(-937506025 - v546, 11) - __ROR4__(v546, 12)) ^ v545;
                            v548 = (v547 >> 8) ^ (51991 * (v547 ^ 0xB1B5)) ^ v546;
                            v783 = v519 ^ v548;
                            v519 = v521;
                            v777 = v517 ^ v548 ^ v547 ^ 0x79AB814F;
                            v517 = v524;
                            *(v518 - 4) = v783;
                            v783 = __ROR4__(v783, 8);
                            *v518 = v777;
                            v518 += 8;
                            v777 = __ROR4__(v777, 8);
                            *(v518 - 13) = v783;
                            v783 = __ROR4__(v783, 8);
                            *(v518 - 9) = v777;
                            v777 = __ROR4__(v777, 8);
                            *(v518 - 14) = v783;
                            v783 = __ROR4__(v783, 8);
                            *(v518 - 10) = v777;
                            v777 = __ROR4__(v777, 8);
                            *(v518 - 15) = v783;
                            *(v518 - 11) = v777;
                            v507 = __ROR4__(v783, 8);
                            v505 = __ROR4__(v777, 8);
                            v783 = v507;
                            v777 = v505;
                            --v516;
                          }
                          while ( v516 );
                          v502 = v771;
                          v496 = (_QWORD *)v790;
                          v499 = pcchLength;
                          v501 = (char *)v806;
                        }
                        *(_QWORD *)&v501[v499] = v502;
                        v549 = v796;
                        v897 = v796;
                        v860 = v501;
                        v898 = &qword_1806BB098;
                        v899 = 8LL;
                        v901 = 160LL;
                        v900 = (__int64 *)xmmword_1806BAFF0;
                        v550 = GetProcessHeap();
                        v551 = HeapAlloc(v550, 8u, 0x30uLL);
                        v552 = v551;
                        if ( v551 )
                        {
                          *v551 = v549;
                          v553 = GetProcessHeap();
                          v554 = HeapAlloc(v553, 8u, v549);
                          if ( v554
                            && (*((_QWORD *)v552 + 1) = v554,
                                memcpy_0(v554, v501, v549),
                                v552[4] = 160,
                                v555 = GetProcessHeap(),
                                (v556 = HeapAlloc(v555, 8u, 0xA0uLL)) != 0LL) )
                          {
                            *((_QWORD *)v552 + 3) = v556;
                            *v556 = xmmword_1806BAFF0[0];
                            v556[1] = xmmword_1806BAFF0[1];
                            v556[2] = xmmword_1806BAFF0[2];
                            v556[3] = xmmword_1806BAFF0[3];
                            v556[4] = xmmword_1806BAFF0[4];
                            v556[5] = xmmword_1806BAFF0[5];
                            v556[6] = xmmword_1806BAFF0[6];
                            v556[7] = xmmword_1806BAFF0[7];
                            v556[8] = xmmword_1806BAFF0[8];
                            v556[9] = xmmword_1806BAFF0[9];
                            v552[8] = 8;
                            v557 = GetProcessHeap();
                            v558 = HeapAlloc(v557, 8u, 8uLL);
                            v498 = 0LL;
                            if ( v558 )
                            {
                              *((_QWORD *)v552 + 5) = v558;
                              v496 = v552;
                              *v558 = qword_1806BB098;
                              v497 = 0;
                              v552 = 0LL;
                            }
                            else
                            {
                              v497 = -1073741801;
                            }
                          }
                          else
                          {
                            v497 = -1073741801;
                            v498 = 0LL;
                          }
                          if ( v552 )
                          {
                            v559 = (void *)*((_QWORD *)v552 + 1);
                            if ( v559 )
                            {
                              v560 = GetProcessHeap();
                              HeapFree(v560, 0, v559);
                              *((_QWORD *)v552 + 1) = 0LL;
                            }
                            v561 = (void *)*((_QWORD *)v552 + 3);
                            if ( v561 )
                            {
                              v562 = GetProcessHeap();
                              HeapFree(v562, 0, v561);
                              *((_QWORD *)v552 + 3) = 0LL;
                            }
                            v498 = (void *)*((_QWORD *)v552 + 5);
                            if ( v498 )
                            {
                              v563 = GetProcessHeap();
                              HeapFree(v563, 0, v498);
                              v498 = 0LL;
                              *((_QWORD *)v552 + 5) = 0LL;
                            }
                            v564 = GetProcessHeap();
                            HeapFree(v564, 0, v552);
                          }
                        }
                        else
                        {
                          v497 = -1073741801;
                          v498 = 0LL;
                        }
                        if ( v497 >= 0 )
                        {
                          v843 = v496;
                          v496 = v498;
                        }
                      }
                      else
                      {
                        v497 = -1073741823;
                      }
                      v565 = v860;
                      if ( v860 )
                      {
                        v566 = GetProcessHeap();
                        HeapFree(v566, 0, v565);
                        v860 = v498;
                      }
                      if ( v496 )
                      {
                        v567 = (void *)v496[1];
                        if ( v567 )
                        {
                          v568 = GetProcessHeap();
                          HeapFree(v568, 0, v567);
                          v496[1] = v498;
                        }
                        v569 = (void *)v496[3];
                        if ( v569 )
                        {
                          v570 = GetProcessHeap();
                          HeapFree(v570, 0, v569);
                          v496[3] = v498;
                        }
                        v571 = (void *)v496[5];
                        if ( v571 )
                        {
                          v572 = GetProcessHeap();
                          HeapFree(v572, 0, v571);
                          v496[5] = v498;
                        }
                        v573 = GetProcessHeap();
                        HeapFree(v573, 0, v496);
                      }
                      v484 = (int)v778;
                    }
                    else
                    {
                      v497 = -1073741811;
                      v498 = 0LL;
                    }
                    v495 = v497 | 0x10000000;
                    if ( v495 < 0 )
                      goto LABEL_993;
                    v574 = (const void **)v843;
                    LODWORD(dwBytes) = 4;
                    v575 = RtlUIntAdd(4u, *(_DWORD *)v843, &dwBytes);
                    if ( v575 < 0
                      || (v575 = RtlUIntAdd(dwBytes, v576, &dwBytes), v575 < 0)
                      || (v575 = RtlUIntAdd(dwBytes, *((_DWORD *)v574 + 4), &dwBytes), v575 < 0)
                      || (v575 = RtlUIntAdd(dwBytes, v577, &dwBytes), v575 < 0) )
                    {
                      v578 = v821;
                    }
                    else
                    {
                      v575 = RtlUIntAdd(dwBytes, *((_DWORD *)v574 + 8), &dwBytes);
                      v578 = v821;
                      if ( v575 >= 0 )
                        v578 = dwBytes;
                      v821 = v578;
                    }
                    if ( v575 >= 0 )
                    {
                      v579 = v578;
                      v580 = GetProcessHeap();
                      v581 = HeapAlloc(v580, 8u, v579);
                      v582 = v581;
                      if ( v581 )
                      {
                        v778 = v581;
                        *v581 = *(_DWORD *)v574;
                        v575 = RtlULongLongAdd((unsigned __int64)v581, 4LL, &v778);
                        if ( v575 >= 0 )
                        {
                          memcpy_0(v778, v574[1], *(unsigned int *)v574);
                          v575 = RtlULongLongAdd((unsigned __int64)v778, *(unsigned int *)v574, &v778);
                          if ( v575 >= 0 )
                          {
                            v583 = v778;
                            *(_DWORD *)v778 = *((_DWORD *)v574 + 4);
                            v575 = RtlULongLongAdd((unsigned __int64)v583, 4LL, &v778);
                            if ( v575 >= 0 )
                            {
                              memcpy_0(v778, v574[3], *((unsigned int *)v574 + 4));
                              v575 = RtlULongLongAdd((unsigned __int64)v778, *((unsigned int *)v574 + 4), &v778);
                              if ( v575 >= 0 )
                              {
                                v584 = v778;
                                *(_DWORD *)v778 = *((_DWORD *)v574 + 8);
                                v575 = RtlULongLongAdd((unsigned __int64)v584, 4LL, &v778);
                                if ( v575 >= 0 )
                                {
                                  memcpy_0(v778, v574[5], *((unsigned int *)v574 + 8));
                                  v575 = RtlULongLongAdd((unsigned __int64)v778, *((unsigned int *)v574 + 8), &v778);
                                  if ( v575 >= 0 )
                                  {
                                    v484 = v821;
                                    v787 = v582;
                                    v582 = v498;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v582 )
                        {
                          v585 = GetProcessHeap();
                          HeapFree(v585, 0, v582);
                        }
                      }
                      else
                      {
                        v575 = -1073741801;
                      }
                    }
                    v495 = v575 | 0x10000000;
                    if ( v495 < 0 )
                      goto LABEL_993;
                    v586 = (int)v498;
                    v902 = v498;
                    v847 = (int)v498;
                    v848 = (int)v498;
                    v903 = v498;
                    v822 = 8;
                    v587 = RtlUIntAdd(8u, (int)k, &v822);
                    v495 = v587 | 0x10000000;
                    if ( v587 >= 0 )
                    {
                      v589 = (v822 + 7) & 0xFFFFFFF8;
                      if ( v589 >= v822 )
                      {
                        v838 = (v822 + 7) & 0xFFFFFFF8;
                        v590 = RtlUIntAdd(v589, v588, &v838);
                        v591 = v839;
                        v495 = v590;
                        if ( v590 >= 0 )
                          v591 = v838;
                        v839 = v591;
                      }
                      else
                      {
                        v495 = -1073741675;
                      }
                      if ( v495 < 0 )
                        goto LABEL_993;
                      if ( *((void **)&v784 + 1) == v498 || (unsigned int)v784 <= 1 )
                        goto LABEL_806;
                      v592 = (unsigned int *)*((_QWORD *)&v784 + 1);
                      k = (void *)*((_QWORD *)&v784 + 1);
                      while ( 1 )
                      {
                        v593 = *v592;
                        v495 = RtlULongLongAdd((unsigned __int64)v592, 4LL, &k);
                        if ( v495 < 0 )
                          break;
                        v495 = RtlULongLongAdd((unsigned __int64)k, v593, &k);
                        if ( v495 < 0 )
                          break;
                        v592 = (unsigned int *)k;
                        if ( v594 != -1 )
                        {
                          v495 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                          if ( v495 >= 0 )
                          {
                            v596 = k;
                            v848 = v595;
                            if ( !v595 )
                              v596 = v498;
                            v902 = v596;
                          }
                          break;
                        }
                      }
                      if ( v495 < 0 )
                        goto LABEL_993;
                      if ( (unsigned int)v784 <= 2 )
                      {
LABEL_806:
                        v495 = -1073741811;
                      }
                      else
                      {
                        v597 = (unsigned int *)*((_QWORD *)&v784 + 1);
                        k = (void *)*((_QWORD *)&v784 + 1);
                        while ( 1 )
                        {
                          v598 = *v597;
                          v495 = RtlULongLongAdd((unsigned __int64)v597, 4LL, &k);
                          if ( v495 < 0 )
                            break;
                          v495 = RtlULongLongAdd((unsigned __int64)k, v598, &k);
                          if ( v495 < 0 )
                            break;
                          v597 = (unsigned int *)k;
                          if ( (unsigned int)(v600 + 1) >= 2 )
                          {
                            v495 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                            if ( v495 >= 0 )
                            {
                              v602 = k;
                              v586 = v601;
                              if ( !v601 )
                                v602 = v498;
                              v847 = v601;
                              v903 = v602;
                            }
                            break;
                          }
                        }
                        if ( v495 < 0 )
                          goto LABEL_993;
                        LODWORD(dwBytes) = 4;
                        v495 = RtlUIntAdd(4u, v599, &dwBytes);
                        if ( v495 < 0
                          || (v495 = RtlUIntAdd(dwBytes, v603, &dwBytes), v495 < 0)
                          || (v495 = RtlUIntAdd(dwBytes, v604, &dwBytes), v495 < 0)
                          || (v495 = RtlUIntAdd(dwBytes, 4, &dwBytes), v495 < 0) )
                        {
                          v605 = v840;
                        }
                        else
                        {
                          v495 = RtlUIntAdd(dwBytes, v586, &dwBytes);
                          v605 = v840;
                          if ( v495 >= 0 )
                            v605 = dwBytes;
                          v840 = v605;
                        }
                        if ( v495 < 0 )
                          goto LABEL_993;
                        if ( v605 > 0x400000 )
                        {
                          v495 = -2147418113;
LABEL_993:
                          v724 = v805;
                          if ( v805 )
                          {
                            v725 = GetProcessHeap();
                            HeapFree(v725, 0, v724);
                          }
                          v726 = v843;
                          if ( v843 )
                          {
                            v727 = (void *)*((_QWORD *)v843 + 1);
                            if ( v727 )
                            {
                              v728 = GetProcessHeap();
                              HeapFree(v728, 0, v727);
                              v726[1] = 0LL;
                            }
                            v729 = (void *)v726[3];
                            if ( v729 )
                            {
                              v730 = GetProcessHeap();
                              HeapFree(v730, 0, v729);
                              v726[3] = 0LL;
                            }
                            v731 = (void *)v726[5];
                            if ( v731 )
                            {
                              v732 = GetProcessHeap();
                              HeapFree(v732, 0, v731);
                              v726[5] = 0LL;
                            }
                            v733 = GetProcessHeap();
                            HeapFree(v733, 0, v726);
                            v843 = 0LL;
                          }
                          v734 = v787;
                          if ( v787 )
                          {
                            v735 = GetProcessHeap();
                            HeapFree(v735, 0, v734);
                          }
                          v736 = (void *)v772;
                          if ( v772 )
                          {
                            v737 = GetProcessHeap();
                            HeapFree(v737, 0, v736);
                          }
                          v738 = v825;
                          if ( v825 )
                          {
                            v739 = (void *)*((_QWORD *)v825 + 1);
                            if ( v739 )
                            {
                              v740 = GetProcessHeap();
                              HeapFree(v740, 0, v739);
                              v738[1] = 0LL;
                            }
                            v741 = (void *)v738[3];
                            if ( v741 )
                            {
                              v742 = GetProcessHeap();
                              HeapFree(v742, 0, v741);
                              v738[3] = 0LL;
                            }
                            v743 = (void *)v738[5];
                            if ( v743 )
                            {
                              v744 = GetProcessHeap();
                              HeapFree(v744, 0, v743);
                              v738[5] = 0LL;
                            }
                            v745 = GetProcessHeap();
                            HeapFree(v745, 0, v738);
                          }
                          v746 = v824;
                          if ( v824 )
                          {
                            v747 = GetProcessHeap();
                            HeapFree(v747, 0, v746);
                          }
                          if ( v495 >= 0 )
                          {
                            if ( (_DWORD)v828 )
                            {
                              v748 = (unsigned int *)*((_QWORD *)&v828 + 1);
                              if ( *((_QWORD *)&v828 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v828 + 1);
                                if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v828 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v752 = (int *)pcchLength;
                                  v878 = v750;
                                  if ( !v750 )
                                    v752 = 0LL;
                                  v919 = v752;
                                  if ( v750 == (_DWORD)v751 )
                                  {
                                    v823 = *v752;
                                    if ( v823 >= 0 && v749 > 1 )
                                    {
                                      for ( k = v748;
                                            (int)RtlULongLongAdd((unsigned __int64)v748, v751, &k) >= 0
                                         && (int)RtlULongLongAdd((unsigned __int64)k, *v748, &k) >= 0;
                                            v748 = (unsigned int *)k )
                                      {
                                        if ( v753 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd((unsigned __int64)k, v751, &k) >= 0 )
                                          {
                                            v755 = k;
                                            v909 = v754;
                                            if ( !v754 )
                                              v755 = 0LL;
                                            v917 = v755;
                                            if ( v754 == 8 )
                                              v918 = *v755;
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
                          v100 = v770;
                          v101 = v769;
                          goto LABEL_1038;
                        }
                        LODWORD(v789) = v605;
                      }
                    }
                    if ( v495 < 0 )
                      goto LABEL_993;
                    v606 = v789;
                    v607 = (int)v498;
                    v608 = GetProcessHeap();
                    v609 = (unsigned int *)HeapAlloc(v608, 8u, v606);
                    if ( v609 )
                    {
                      v610 = v609;
                      v772 = (size_t)v609;
                    }
                    else
                    {
                      v610 = (unsigned int *)v772;
                      v607 = -1073741801;
                    }
                    v495 = v607 | 0x10000000;
                    if ( v495 < 0 )
                      goto LABEL_993;
                    if ( !v787 || !v610 )
                    {
                      v495 = -2147024809;
                      goto LABEL_993;
                    }
                    v913[0] = v787;
                    v915 = v789;
                    v914 = v484;
                    v913[1] = v610;
                    v916 = (int)v498;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v613 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v614 = ((__int64 (__fastcall *)(__int64, _QWORD *))v613)(134LL, v913);
                      v612 = v789;
                      v495 = v614 | 0x10000000;
                      if ( v614 >= 0 )
                        v612 = v915;
                      LODWORD(v789) = v612;
                    }
                    else
                    {
                      v611 = GetLastError();
                      v495 = v611;
                      if ( v611 > 0 )
                        v495 = (unsigned __int16)v611 | 0x80070000;
                      if ( v495 >= 0 )
                        v495 = -2147467259;
                      v612 = v789;
                    }
                    if ( v495 == -805306333 )
                    {
                      v495 = -2147024774;
                      goto LABEL_993;
                    }
                    if ( v495 < 0 )
                      goto LABEL_993;
                    v615 = v498;
                    if ( v612 < 4 )
                      goto LABEL_861;
                    v617 = *v610;
                    v618 = v610 + 1;
                    if ( v610 + 1 < v610 )
                      goto LABEL_915;
                    if ( v612 - 4 >= (unsigned int)v617 )
                    {
                      v619 = (unsigned int *)((char *)v618 + v617);
                      v790 = (SIZE_T)v618 + v617;
                      if ( (unsigned int *)((char *)v618 + v617) < v618 || (unsigned int)v617 >= 0xFFFFFFFC )
                        goto LABEL_915;
                      if ( v612 - ((_DWORD)v617 + 4) >= 4 )
                      {
                        v620 = (unsigned int)*v619;
                        v621 = v619 + 1;
                        LODWORD(k) = *v619;
                        if ( v619 + 1 < v619 )
                          goto LABEL_915;
                        v622 = v617 + 8;
                        if ( (int)v617 + 8 < (unsigned int)(v617 + 4) )
                          goto LABEL_915;
                        if ( v612 - v622 >= (unsigned int)v620 )
                        {
                          v623 = (_DWORD *)((char *)v621 + v620);
                          pcchLength = v620;
                          if ( (_DWORD *)((char *)v621 + v620) < v621 )
                            goto LABEL_915;
                          v624 = v620 + v622;
                          if ( (unsigned int)v620 + v622 < v622 )
                            goto LABEL_915;
                          if ( v612 - v624 >= 4 )
                          {
                            v625 = *v623;
                            v806 = v623 + 1;
                            if ( v623 + 1 >= v623 )
                            {
                              v626 = v624 + 4;
                              if ( v624 + 4 >= v624 )
                              {
                                if ( v612 - v626 < (unsigned int)v625 )
                                {
LABEL_876:
                                  v616 = -1073741762;
                                  v498 = 0LL;
                                  goto LABEL_916;
                                }
                                if ( (unsigned int)v625 + v626 >= v626 )
                                {
                                  if ( v612 != (_DWORD)v625 + v626 || (unsigned int)(v617 + v625 + v620) + 12LL != v612 )
                                    goto LABEL_876;
                                  v627 = GetProcessHeap();
                                  v628 = HeapAlloc(v627, 8u, 0x30uLL);
                                  if ( !v628 )
                                  {
                                    v616 = -1073741801;
                                    v498 = 0LL;
LABEL_904:
                                    if ( v616 >= 0 )
                                    {
                                      v825 = v615;
                                      v615 = v498;
                                    }
                                    if ( v615 )
                                    {
                                      v643 = (void *)v615[1];
                                      if ( v643 )
                                      {
                                        v644 = GetProcessHeap();
                                        HeapFree(v644, 0, v643);
                                        v615[1] = v498;
                                      }
                                      v645 = (void *)v615[3];
                                      if ( v645 )
                                      {
                                        v646 = GetProcessHeap();
                                        HeapFree(v646, 0, v645);
                                        v615[3] = v498;
                                      }
                                      v647 = (void *)v615[5];
                                      if ( v647 )
                                      {
                                        v648 = GetProcessHeap();
                                        HeapFree(v648, 0, v647);
                                        v615[5] = v498;
                                      }
                                      v649 = GetProcessHeap();
                                      HeapFree(v649, 0, v615);
                                    }
LABEL_916:
                                    v495 = v616 | 0x10000000;
                                    if ( v495 < 0 )
                                      goto LABEL_993;
                                    v650 = (DirectUI *)v498;
                                    v827 = (DirectUI *)v498;
                                    v651 = (int)v498;
                                    v872 = (unsigned __int64)v498;
                                    LODWORD(k) = (_DWORD)v498;
                                    if ( !v825
                                      || (v652 = (unsigned __int8 *)*((_QWORD *)v825 + 1), (v806 = v652) == 0LL)
                                      || *(_DWORD *)v825 == (_DWORD)v498 )
                                    {
                                      v651 = -1073741811;
                                      goto LABEL_958;
                                    }
                                    if ( *(_DWORD *)v825 )
                                    {
                                      v653 = *(unsigned int *)v825 - 8LL;
                                      v790 = v653;
                                      v654 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v653);
                                      pcchLength = (size_t)v654;
                                      v656 = v654;
                                      if ( v654 )
                                      {
                                        v771 = 0;
                                        v780 = 0;
                                        LOBYTE(v655) = 0;
                                        v657 = v652;
                                        v658 = v654;
                                        v659 = 0;
                                        v660 = v653 & 7;
                                        if ( (v653 & 7) != 0 )
                                        {
                                          v798 = 0;
                                          v775 = -1;
                                          v661 = 0;
                                          LODWORD(v788) = 0;
                                          v662 = 0;
                                          LODWORD(v655) = 56;
                                          do
                                          {
                                            v663 = *v657;
                                            if ( v662 >= 4 )
                                              v661 |= v663 << v655;
                                            else
                                              v659 |= v663 << (v655 - 32);
                                            ++v657;
                                            ++v662;
                                            v655 = (unsigned int)(v655 - 8);
                                          }
                                          while ( v662 < v660 );
                                          LOBYTE(v655) = v771;
                                          v798 = v661;
                                          LODWORD(v788) = v659;
                                          v659 ^= 0x92F65A5u;
                                          v664 = v661 ^ 0x699A899C;
                                          v780 = v659;
                                          v665 = 0;
                                          v775 = v664;
                                          if ( (v653 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v665 >= 4 )
                                              {
                                                v664 = __ROL4__(v664, 8);
                                                *(_BYTE *)v658 = v664;
                                              }
                                              else
                                              {
                                                v659 = __ROL4__(v659, 8);
                                                *(_BYTE *)v658 = v659;
                                              }
                                              v658 = (DirectUI *)((char *)v658 + 1);
                                              ++v665;
                                            }
                                            while ( v665 < v660 );
                                            v659 = v780;
                                            v664 = v775;
                                          }
                                          v666 = v660 - 4;
                                          if ( v660 - 4 <= 0 )
                                          {
                                            v775 = 0;
                                            v667 = 0;
                                            if ( v666 < 0 )
                                            {
                                              v659 = v659 >> (-8 * v666) << (-8 * v666);
                                              v780 = v659;
                                            }
                                          }
                                          else
                                          {
                                            v667 = v664 >> (8 * (4 - v666)) << (8 * (4 - v666));
                                            v775 = v667;
                                          }
                                        }
                                        else
                                        {
                                          LODWORD(v788) = 0;
                                          v667 = 0;
                                          v775 = 0;
                                        }
                                        v668 = v653 >> 3;
                                        if ( v653 >> 3 )
                                        {
                                          LODWORD(v655) = (_DWORD)v788;
                                          v669 = (char *)v658 + 7;
                                          v670 = v798;
                                          v671 = v657 + 2;
                                          v672 = v668;
                                          do
                                          {
                                            v673 = *(v671 - 1) | (*(v671 - 2) << 8);
                                            v674 = v671[2] << 8;
                                            v675 = *v671;
                                            v671 += 8;
                                            v676 = *(v671 - 7) | ((v675 | (v673 << 8)) << 8);
                                            v677 = v676 ^ v659;
                                            v678 = *(v671 - 3) | ((*(v671 - 4) | ((*(v671 - 5) | v674) << 8)) << 8);
                                            v679 = v677 ^ v678 ^ v667 ^ 0xAC987321;
                                            v680 = (__ROL4__(v679, 10) + 4991 * __ROL4__(v679 + 1419157410, 5)) ^ v677;
                                            v681 = (43881 * __ROR4__(v680 + 133239679, 9) - __ROL4__(v680, 2)) ^ v679;
                                            v682 = (24670 * (v681 - 4991) - (v681 >> 13)) ^ v680;
                                            v683 = (2033 * __ROL4__(v682 ^ 0xAB69, 6) - __ROL4__(v682, 2)) ^ v681;
                                            v684 = (133239679 - (v683 ^ 0xAB69605E)) ^ v682;
                                            v685 = (43881 * (v684 ^ 0x137F)) ^ __ROR4__(v684, 6) ^ v683;
                                            v686 = (__ROL4__(v685, 2) + 24670 * __ROR4__(v685 + 133239679, 15)) ^ v684;
                                            v687 = (2033 * __ROR4__(v686 + 1419157410, 14) - __ROL4__(v686, 8)) ^ v685;
                                            v688 = __ROR4__(v687, 10) ^ (4991 * __ROR4__(v687 ^ 0xAB69605E, 12)) ^ v686;
                                            v689 = (v688 >> 10) ^ (43881 * (v688 ^ 0x7F1)) ^ v687;
                                            v690 = (2033 * (__ROR4__(~v689, 5) + 24670)) ^ v688;
                                            v691 = v689 ^ (v690 - 2033) ^ 0xAB69605E;
                                            v692 = ((v691 >> 2) + 4991 * __ROL4__(v689 ^ (v690 - 2033) ^ 0xAB6967AF, 2)) ^ v690;
                                            v693 = (__ROL4__(v692, 7) + 43881 * __ROR4__(v692 - 133239679, 6)) ^ v691;
                                            v694 = (24670 * (v693 ^ 0x137F) + __ROR4__(v693, 9)) ^ v692;
                                            v695 = (__ROL4__(v694, 7) + 2033 * __ROL4__(v694 ^ 0xAB69, 5)) ^ v693;
                                            v696 = v694 ^ v695 ^ 0xAC987321;
                                            v697 = (4991 * (__ROR4__(v696, 3) - 43881)) ^ v695;
                                            v698 = (24670 * __ROR4__(v697 - 133239679, 1) - __ROR4__(v697, 6)) ^ v696;
                                            v699 = (__ROL4__(v698, 14) + 2033 * __ROL4__(v698 - 1419157410, 3)) ^ v697;
                                            v700 = (4991 * __ROL4__(v699 - 1419157410, 15) - __ROR4__(v699, 14)) ^ v698;
                                            v701 = (v700 >> 3) ^ (43881 * (v700 ^ 0x605E)) ^ v699;
                                            v775 = v670 ^ v701;
                                            v670 = v678;
                                            v702 = v655 ^ __ROL4__(v701, 2) ^ (24670 * __ROL4__(v701 ^ 0x7F1137F, 4));
                                            v655 = v676;
                                            v780 = v702 ^ v700;
                                            *(v669 - 4) = v702 ^ v700;
                                            v780 = __ROR4__(v780, 8);
                                            *v669 = v775;
                                            v669 += 8;
                                            v775 = __ROR4__(v775, 8);
                                            *(v669 - 13) = v780;
                                            v780 = __ROR4__(v780, 8);
                                            *(v669 - 9) = v775;
                                            v775 = __ROR4__(v775, 8);
                                            *(v669 - 14) = v780;
                                            v780 = __ROR4__(v780, 8);
                                            *(v669 - 10) = v775;
                                            v775 = __ROR4__(v775, 8);
                                            *(v669 - 15) = v780;
                                            *(v669 - 11) = v775;
                                            v659 = __ROR4__(v780, 8);
                                            v667 = __ROR4__(v775, 8);
                                            v780 = v659;
                                            v775 = v667;
                                            --v672;
                                          }
                                          while ( v672 );
                                          LOBYTE(v655) = v771;
                                          v12 = (int)v768;
                                          v651 = (int)k;
                                          v653 = v790;
                                          v656 = (DirectUI *)pcchLength;
                                        }
                                        for ( m = 0LL; m < v653; ++m )
                                          LOBYTE(v655) = *((_BYTE *)v656 + m) ^ v655;
                                        if ( (unsigned __int8)v655 == *(_QWORD *)((char *)v806 + v653) )
                                        {
                                          v650 = v656;
                                          v872 = v653;
                                          v827 = v656;
                                          v656 = 0LL;
                                          v704 = 0;
                                        }
                                        else
                                        {
                                          v650 = v827;
                                          v704 = -1073425151;
                                        }
                                        LODWORD(v498) = 0;
                                        if ( v656 )
                                        {
                                          DirectUI::HFree(v656, (void *)v655);
                                          v650 = v827;
                                        }
                                        if ( v704 >= 0 )
                                        {
                                          v824 = v650;
                                          v650 = 0LL;
                                          v827 = 0LL;
                                          v803 = v872;
                                          goto LABEL_956;
                                        }
LABEL_955:
                                        v651 = -1073741823;
LABEL_956:
                                        if ( v650 )
                                        {
                                          v705 = GetProcessHeap();
                                          HeapFree(v705, 0, v650);
                                          v827 = 0LL;
                                        }
LABEL_958:
                                        v495 = v651 | 0x10000000;
                                        if ( v495 < 0 )
                                          goto LABEL_993;
                                        LODWORD(dwBytes) = (_DWORD)v498;
                                        k = v824;
                                        if ( v803 >= 4 )
                                        {
                                          LODWORD(v778) = *(_DWORD *)v824;
                                          v707 = RtlULongLongAdd((unsigned __int64)v824, 4LL, &k);
                                          if ( v707 < 0 )
                                            goto LABEL_992;
                                          v707 = RtlUIntAdd(0, v706, &dwBytes);
                                          if ( v707 < 0 )
                                            goto LABEL_992;
                                          if ( v803 - (unsigned int)dwBytes >= v709 )
                                          {
                                            v710 = *(unsigned int *)k;
                                            v707 = RtlULongLongAdd((unsigned __int64)k, v708, &k);
                                            if ( v707 < 0 )
                                              goto LABEL_992;
                                            v707 = RtlUIntAdd(dwBytes, v711, &dwBytes);
                                            if ( v707 < 0 )
                                              goto LABEL_992;
                                            if ( v803 - (unsigned int)dwBytes >= (unsigned int)v710 )
                                            {
                                              v707 = RtlUIntAdd(dwBytes, v710, &dwBytes);
                                              if ( v707 < 0 )
                                                goto LABEL_992;
                                              v714 = k;
                                              if ( (unsigned __int64)v803 + v712 >= (unsigned __int64)k + v710
                                                && v712 + v803 - (_QWORD)k - v710 < 8 )
                                              {
                                                v798 = v713;
                                                v715 = v713;
                                                v707 = v713;
                                                if ( !k )
                                                  goto LABEL_981;
                                                v707 = RtlULongLongAdd((unsigned __int64)k, (unsigned int)v710, &v796);
                                                if ( v707 < 0 )
                                                  goto LABEL_989;
                                                v717 = v796;
                                                if ( (unsigned __int64)v714 < v796 )
                                                {
                                                  do
                                                  {
                                                    v707 = RtlULongLongAdd(v716, 4LL, &v796);
                                                    if ( v707 < 0 )
                                                      goto LABEL_992;
                                                    if ( v796 > v719 )
                                                      goto LABEL_984;
                                                    v720 = RtlUIntAdd(4u, *v718, &k);
                                                    v707 = v720;
                                                    if ( v720 >= 0 )
                                                      v722 = (unsigned int)k;
                                                    v865 = v722;
                                                    if ( v720 < 0 )
                                                      goto LABEL_992;
                                                    v707 = RtlULongLongAdd(v721, v722, &v790);
                                                    if ( v707 < 0 )
                                                      goto LABEL_992;
                                                    v716 = v790;
                                                    if ( v790 > v717 )
                                                      goto LABEL_984;
                                                    ++v798;
                                                  }
                                                  while ( v790 < v717 );
                                                }
                                                if ( v716 == v717 )
                                                {
LABEL_981:
                                                  if ( (_DWORD)v710 )
                                                  {
                                                    v723 = GetProcessHeap();
                                                    v715 = (unsigned __int64)HeapAlloc(v723, 8u, v710);
                                                    if ( !v715 )
                                                    {
                                                      v707 = -1073741801;
                                                      goto LABEL_989;
                                                    }
                                                    v707 = 0;
                                                  }
                                                  if ( v714 )
                                                    memcpy_0((void *)v715, v714, v710);
                                                  *(_QWORD *)&v828 = __PAIR64__(v710, v798);
                                                  *((_QWORD *)&v828 + 1) = v715;
LABEL_989:
                                                  if ( v707 < 0 || (_DWORD)v778 == (_DWORD)v828 )
                                                    goto LABEL_992;
                                                  goto LABEL_991;
                                                }
LABEL_984:
                                                v707 = -1073741811;
LABEL_992:
                                                v495 = v707 | 0x10000000;
                                                goto LABEL_993;
                                              }
                                            }
                                          }
                                        }
LABEL_991:
                                        v707 = -1073741762;
                                        goto LABEL_992;
                                      }
                                      v650 = v827;
                                    }
                                    LODWORD(v498) = 0;
                                    goto LABEL_955;
                                  }
                                  v616 = 0;
                                  if ( v772 == -4LL )
                                  {
                                    *(_DWORD *)v628 = 0;
                                    v628[1] = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v628 = v617;
                                    v629 = GetProcessHeap();
                                    v630 = HeapAlloc(v629, 8u, v617);
                                    if ( !v630 )
                                    {
LABEL_884:
                                      v616 = -1073741801;
                                      v498 = 0LL;
                                      goto LABEL_896;
                                    }
                                    v628[1] = v630;
                                    memcpy_0(v630, (const void *)(v772 + 4), v617);
                                  }
                                  v631 = (const void *)(v790 + 4);
                                  if ( v790 == -4LL )
                                  {
                                    *((_DWORD *)v628 + 4) = 0;
                                    v628[3] = 0LL;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v628 + 4) = (_DWORD)k;
                                    v632 = GetProcessHeap();
                                    v633 = HeapAlloc(v632, 8u, pcchLength);
                                    if ( !v633 )
                                      goto LABEL_884;
                                    v628[3] = v633;
                                    v616 = 0;
                                    memcpy_0(v633, v631, pcchLength);
                                  }
                                  v634 = v806;
                                  if ( v806 )
                                  {
                                    *((_DWORD *)v628 + 8) = v625;
                                    v635 = GetProcessHeap();
                                    v636 = HeapAlloc(v635, 8u, v625);
                                    if ( !v636 )
                                      goto LABEL_884;
                                    v628[5] = v636;
                                    v616 = 0;
                                    memcpy_0(v636, v634, v625);
                                    v498 = 0LL;
                                  }
                                  else
                                  {
                                    v498 = 0LL;
                                    *((_DWORD *)v628 + 8) = 0;
                                    v628[5] = 0LL;
                                  }
                                  v615 = v628;
                                  v628 = 0LL;
LABEL_896:
                                  if ( v628 )
                                  {
                                    v637 = (void *)v628[1];
                                    if ( v637 )
                                    {
                                      v638 = GetProcessHeap();
                                      HeapFree(v638, 0, v637);
                                      v628[1] = 0LL;
                                    }
                                    v639 = (void *)v628[3];
                                    if ( v639 )
                                    {
                                      v640 = GetProcessHeap();
                                      HeapFree(v640, 0, v639);
                                      v628[3] = 0LL;
                                    }
                                    v498 = (void *)v628[5];
                                    if ( v498 )
                                    {
                                      v641 = GetProcessHeap();
                                      HeapFree(v641, 0, v498);
                                      v498 = 0LL;
                                      v628[5] = 0LL;
                                    }
                                    v642 = GetProcessHeap();
                                    HeapFree(v642, 0, v628);
                                  }
                                  goto LABEL_904;
                                }
                              }
                            }
                            v498 = 0LL;
LABEL_915:
                            v616 = -1073741675;
                            goto LABEL_916;
                          }
                        }
                      }
                    }
LABEL_861:
                    v616 = -1073741762;
                    goto LABEL_916;
                  }
                }
              }
              goto LABEL_660;
            }
          }
          goto LABEL_660;
        }
        v473 = (int *)*((_QWORD *)&v784 + 1);
        v787 = (LPVOID)*((_QWORD *)&v784 + 1);
        if ( (unsigned int)v784 > (unsigned int)v122 )
        {
          while ( (int)RtlUIntAdd(4u, *v473, &k) >= 0 )
          {
            v852 = (int)k;
            if ( (int)RtlULongLongAdd(v474, (unsigned int)k, &v787) < 0 )
              break;
            v473 = (int *)v787;
            if ( v475 + 1 >= (unsigned int)v784 )
              goto LABEL_700;
          }
          goto LABEL_660;
        }
LABEL_700:
        v476 = RtlULongLongAdd((unsigned __int64)v473, 4LL, &v797);
        if ( v476 >= 0 && (unsigned __int64)(v477 + 3) <= *((_QWORD *)&v784 + 1) + (unsigned __int64)DWORD1(v784) )
        {
          v478 = v797;
          *v477 = 8;
          *v478 = v870;
          LODWORD(v784) = v784 + 1;
          goto LABEL_704;
        }
LABEL_660:
        v100 = v104;
        v101 = v108;
        goto LABEL_1038;
      }
      v467 = (int *)*((_QWORD *)&v784 + 1);
      v787 = (LPVOID)*((_QWORD *)&v784 + 1);
      if ( (unsigned int)v784 > (unsigned int)v122 )
      {
        while ( (int)RtlUIntAdd(4u, *v467, &k) >= 0 )
        {
          v855 = (int)k;
          if ( (int)RtlULongLongAdd(v468, (unsigned int)k, &v787) < 0 )
            break;
          v467 = (int *)v787;
          if ( v469 + 1 >= (unsigned int)v784 )
            goto LABEL_686;
        }
        goto LABEL_660;
      }
LABEL_686:
      v470 = RtlULongLongAdd((unsigned __int64)v467, 4LL, &v797);
      if ( v470 < 0 || (unsigned __int64)v471 + v109 + 4 > *((_QWORD *)&v784 + 1) + (unsigned __int64)DWORD1(v784) )
        goto LABEL_660;
      v472 = v797;
      *v471 = v109;
      memcpy_0(v472, v108, v109);
      LODWORD(v784) = v784 + 1;
      v122 = 0LL;
    }
    else
    {
      v470 = -1073741811;
    }
    if ( v470 < 0 )
      goto LABEL_660;
    goto LABEL_691;
  }
LABEL_1047:
  v762 = v823;
LABEL_1048:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v806);
  if ( v12 >= 0 )
  {
    if ( v762 == 4 )
    {
      if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v861) )
        v763 = 0LL;
      v858 = *v763;
      goto LABEL_1063;
    }
    goto LABEL_1058;
  }
  if ( v12 != -805306316 )
  {
    if ( v12 == -805306139 || v12 == -1073425151 )
    {
      v12 = -1073418201;
    }
    else if ( v12 == -805306306 )
    {
      v12 = -1073418200;
      goto LABEL_1051;
    }
    if ( v12 != -2147024774 )
      goto LABEL_1051;
LABEL_1058:
    v809 = -1073418210;
    goto LABEL_1063;
  }
  v12 = -1073418222;
LABEL_1051:
  v809 = v12;
LABEL_1063:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v861);
  v2 = v786;
  if ( v809 >= 0 && !v858 )
    v2 = v786 & 0xFFFFFFFB;
LABEL_5:
  *(_DWORD *)v905 = v2;
  return 0LL;
}
