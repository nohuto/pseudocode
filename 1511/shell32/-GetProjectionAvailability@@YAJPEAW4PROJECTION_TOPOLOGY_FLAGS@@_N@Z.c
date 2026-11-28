/*
 * XREFs of ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x180584E94
 * Callers:
 *     ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180322DB0 (-TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180090358 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x18009041C (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x1800D4EF8 (-CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x1800D8864 (-IsSessionRemoteable@@YAH_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800E8770 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801663F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     sub_180584D20 @ 0x180584D20 (sub_180584D20.c)
 */

__int64 __fastcall GetProjectionAvailability(enum PROJECTION_TOPOLOGY_FLAGS *a1)
{
  enum PROJECTION_TOPOLOGY_FLAGS *v1; // r13
  char *v2; // r15
  LONG DisplayConfigBufferSizes; // eax
  bool v4; // sf
  __int64 v5; // rax
  struct DISPLAYCONFIG_PATH_INFO *v6; // rsi
  unsigned __int64 v7; // rax
  struct DISPLAYCONFIG_MODE_INFO *v8; // rax
  __int64 v9; // rcx
  struct DISPLAYCONFIG_MODE_INFO *v10; // r14
  int v11; // edi
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // r15d
  HLOCAL v16; // rax
  void *v17; // r14
  void *v18; // r13
  HANDLE ProcessHeap; // rax
  char *v20; // rax
  size_t v21; // rsi
  HANDLE v22; // rax
  void *v23; // rax
  void *v24; // r12
  unsigned int v25; // r14d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // r9d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // r9d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  size_t v43; // rdx
  int v44; // r9d
  unsigned int v45; // r11d
  int v46; // eax
  int v47; // r10d
  int v48; // eax
  unsigned int v49; // r11d
  int v50; // eax
  int v51; // r10d
  int v52; // eax
  unsigned int v53; // r11d
  int v54; // r9d
  int v55; // eax
  int v56; // r10d
  int v57; // eax
  int v58; // r9d
  unsigned int v59; // ebx
  HANDLE v60; // rax
  LPVOID v61; // rax
  size_t v62; // rdx
  unsigned int v63; // r11d
  unsigned int *v64; // r9
  _DWORD *v65; // rcx
  int v66; // eax
  int *v67; // r9
  int v68; // eax
  unsigned __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  _DWORD *v72; // r9
  void *v73; // rcx
  __int64 v74; // r12
  int v75; // eax
  int *v76; // r9
  int v77; // eax
  __int64 v78; // rcx
  unsigned __int64 v79; // r9
  unsigned int v80; // r10d
  int v81; // r11d
  unsigned int *v82; // r9
  void *v83; // rbx
  HANDLE v84; // rax
  void *v85; // rbx
  HANDLE v86; // rax
  HANDLE v87; // rax
  HANDLE v88; // rax
  void *v89; // r14
  void *v90; // r13
  HANDLE v91; // rax
  void *v92; // rax
  void *v93; // r15
  size_t v94; // rsi
  HANDLE v95; // rax
  void *v96; // rax
  void *v97; // r12
  unsigned int v98; // r14d
  unsigned int v99; // r11d
  int v100; // eax
  unsigned int v101; // r11d
  int v102; // r9d
  int v103; // eax
  unsigned int v104; // r11d
  int v105; // r9d
  int v106; // eax
  int v107; // r9d
  unsigned int v108; // ebx
  HANDLE v109; // rax
  LPVOID v110; // rax
  __int64 v111; // r11
  int v112; // eax
  _DWORD *v113; // r9
  _DWORD *v114; // rdx
  void *v115; // rcx
  int v116; // eax
  int *v117; // r9
  int v118; // eax
  unsigned __int64 v119; // r9
  unsigned int v120; // r10d
  int v121; // r11d
  _DWORD *v122; // r9
  _QWORD *v123; // rax
  int v124; // r11d
  int v125; // eax
  int v126; // edx
  int v127; // eax
  int v128; // edx
  int v129; // ebx
  int *v130; // r9
  int v131; // eax
  unsigned __int64 v132; // r9
  unsigned int v133; // r10d
  _DWORD *v134; // r9
  __int64 v135; // r11
  void *v136; // rcx
  int *v137; // r9
  int v138; // eax
  unsigned __int64 v139; // r9
  unsigned int v140; // r10d
  int v141; // r11d
  _DWORD *v142; // r9
  _DWORD *v143; // rcx
  int v144; // eax
  int v145; // edx
  int *v146; // r9
  int v147; // eax
  unsigned __int64 v148; // r9
  unsigned int v149; // r10d
  int v150; // r11d
  _DWORD *v151; // r9
  _DWORD *v152; // rcx
  int v153; // eax
  unsigned int v154; // ecx
  int v155; // r10d
  int v156; // eax
  unsigned int v157; // r10d
  int v158; // r9d
  int v159; // eax
  int v160; // r9d
  int v161; // eax
  int v162; // r9d
  int v163; // eax
  int v164; // r9d
  int v165; // eax
  int v166; // r9d
  int v167; // eax
  unsigned int v168; // ebx
  unsigned int *v169; // r12
  unsigned __int8 *v170; // r13
  unsigned __int64 v171; // r14
  int v172; // edi
  unsigned int v173; // eax
  unsigned int v174; // ebx
  HANDLE v175; // rax
  char *v176; // rax
  char *v177; // rbx
  __int64 v178; // rdx
  size_t v179; // rcx
  HANDLE v180; // rax
  _QWORD *v181; // rsi
  int v182; // edi
  _BYTE *v183; // rax
  char *v184; // r12
  unsigned __int8 v185; // dl
  unsigned __int64 i; // rcx
  int v187; // edi
  unsigned __int8 *v188; // r9
  _BYTE *v189; // r10
  int v190; // r13d
  int v191; // r8d
  int v192; // edi
  int v193; // ebx
  char v194; // r11
  int v195; // eax
  int v196; // eax
  unsigned int v197; // edi
  int v198; // eax
  unsigned __int64 v199; // r15
  int v200; // esi
  _BYTE *v201; // r12
  unsigned __int8 *v202; // r14
  int v203; // r11d
  int v204; // r10d
  int v205; // eax
  int v206; // r11d
  int v207; // r10d
  int v208; // edi
  int v209; // ebx
  int v210; // edi
  unsigned int v211; // ebx
  unsigned int v212; // edi
  unsigned int v213; // ebx
  int v214; // edi
  int v215; // ebx
  unsigned int v216; // r9d
  int v217; // ebx
  int v218; // r9d
  unsigned int v219; // ebx
  unsigned int v220; // r9d
  unsigned int v221; // ebx
  int v222; // r9d
  int v223; // ebx
  int v224; // r9d
  int v225; // ebx
  int v226; // r9d
  int v227; // ebx
  int v228; // r9d
  int v229; // ebx
  unsigned int v230; // r9d
  int v231; // ebx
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
  void *v242; // r14
  HANDLE v243; // rax
  void *v244; // r14
  HANDLE v245; // rax
  void *v246; // r14
  HANDLE v247; // rax
  HANDLE v248; // rax
  void *v249; // rbx
  HANDLE v250; // rax
  void *v251; // rbx
  HANDLE v252; // rax
  void *v253; // rbx
  HANDLE v254; // rax
  void *v255; // rbx
  HANDLE v256; // rax
  HANDLE v257; // rax
  const void **v258; // rsi
  int v259; // edi
  unsigned int v260; // eax
  unsigned int v261; // ebx
  HANDLE v262; // rax
  _DWORD *v263; // rax
  void *v264; // rbx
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
  void *v278; // rax
  unsigned int *v279; // rcx
  unsigned int v280; // esi
  int v281; // r9d
  int v282; // r10d
  int v283; // r10d
  void *v284; // rax
  int v285; // r11d
  unsigned int v286; // eax
  unsigned int v287; // ebx
  int v288; // edi
  HANDLE v289; // rax
  unsigned int *v290; // rax
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  unsigned int v293; // edx
  int v294; // eax
  _QWORD *v295; // rsi
  int v296; // edi
  SIZE_T v297; // r15
  unsigned int *v298; // r8
  SIZE_T v299; // r12
  unsigned int *v300; // r9
  unsigned int v301; // r8d
  unsigned int *v302; // rcx
  unsigned int v303; // r9d
  SIZE_T v304; // r14
  unsigned int v305; // ecx
  HANDLE v306; // rax
  _QWORD *v307; // rbx
  HANDLE v308; // rax
  void *v309; // rax
  void *v310; // r15
  HANDLE v311; // rax
  void *v312; // rax
  void *v313; // r15
  HANDLE v314; // rax
  void *v315; // rax
  void *v316; // r14
  HANDLE v317; // rax
  void *v318; // r14
  HANDLE v319; // rax
  void *v320; // r14
  HANDLE v321; // rax
  HANDLE v322; // rax
  void *v323; // rbx
  HANDLE v324; // rax
  void *v325; // rbx
  HANDLE v326; // rax
  void *v327; // rbx
  HANDLE v328; // rax
  HANDLE v329; // rax
  int v330; // edi
  unsigned __int8 *v331; // rsi
  unsigned __int64 v332; // r14
  void *v333; // rax
  void *v334; // rdx
  DirectUI *v335; // r15
  unsigned __int8 *v336; // r9
  _BYTE *v337; // r10
  int v338; // r8d
  int v339; // esi
  int v340; // ebx
  char v341; // r11
  int v342; // eax
  unsigned int v343; // esi
  unsigned int v344; // ebx
  int v345; // eax
  int v346; // eax
  int v347; // ebx
  unsigned __int64 v348; // r12
  _BYTE *v349; // r15
  unsigned __int8 *v350; // r14
  int v351; // r11d
  int v352; // r10d
  int v353; // eax
  unsigned int v354; // r11d
  int v355; // esi
  int v356; // r10d
  unsigned int v357; // ebx
  int v358; // esi
  unsigned int v359; // ebx
  int v360; // esi
  int v361; // ebx
  unsigned int v362; // esi
  int v363; // ebx
  int v364; // esi
  int v365; // ebx
  unsigned int v366; // esi
  int v367; // ebx
  int v368; // esi
  unsigned int v369; // ebx
  int v370; // esi
  int v371; // ebx
  int v372; // esi
  int v373; // ebx
  unsigned int v374; // r9d
  unsigned int v375; // ebx
  int v376; // r9d
  int v377; // ebx
  unsigned int v378; // r9d
  unsigned int v379; // ebx
  unsigned int v380; // ecx
  unsigned __int64 j; // rax
  DirectUI *v382; // rbx
  int v383; // esi
  HANDLE v384; // rax
  int v385; // r13d
  int v386; // edx
  int v387; // edi
  __int64 v388; // rdx
  unsigned int v389; // r11d
  SIZE_T v390; // r14
  int v391; // edx
  __int64 v392; // r9
  unsigned int v393; // r10d
  const void *v394; // rbx
  unsigned __int64 v395; // r15
  unsigned int v396; // r12d
  void *v397; // r9
  size_t v398; // r11
  int *v399; // r9
  size_t v400; // r11
  int v401; // eax
  unsigned __int64 v402; // r9
  unsigned int v403; // r10d
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  _QWORD *v407; // rsi
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  HANDLE v414; // rax
  void *v415; // rbx
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  _QWORD *v419; // rsi
  void *v420; // rbx
  HANDLE v421; // rax
  void *v422; // rbx
  HANDLE v423; // rax
  void *v424; // rbx
  HANDLE v425; // rax
  HANDLE v426; // rax
  void *v427; // rbx
  HANDLE v428; // rax
  int v429; // r9d
  int *v430; // rax
  void *v431; // rcx
  unsigned int v432; // r10d
  int v433; // r9d
  int v434; // r9d
  _QWORD *v435; // rax
  void *v436; // rcx
  unsigned int v437; // r10d
  int v438; // r9d
  int v439; // r9d
  _DWORD *v440; // rax
  void *v441; // rcx
  unsigned int v442; // r10d
  int v443; // r9d
  int v444; // r10d
  void *v445; // r11
  unsigned int *v446; // rcx
  unsigned int v447; // ebx
  int v448; // r9d
  int v449; // r9d
  unsigned int *v450; // rax
  unsigned int v451; // ebx
  unsigned int *v452; // rcx
  unsigned int v453; // esi
  unsigned int v454; // r10d
  const void *v455; // r11
  int v456; // r9d
  int v457; // r9d
  _DWORD *v458; // rax
  int v459; // ecx
  int *v460; // r9
  unsigned __int64 v461; // r9
  int v462; // r10d
  int v463; // ebx
  _DWORD *v464; // r9
  void *v465; // rcx
  int *v466; // r9
  unsigned __int64 v467; // r9
  int v468; // r10d
  int v469; // ebx
  unsigned int *v470; // r9
  void *v471; // rcx
  int *v472; // r9
  unsigned __int64 v473; // r9
  int v474; // r10d
  int v475; // eax
  _DWORD *v476; // r9
  _QWORD *v477; // rcx
  unsigned int v478; // ecx
  unsigned int v479; // r9d
  unsigned int *v480; // r11
  size_t v481; // rbx
  unsigned __int64 v482; // r15
  int v483; // r13d
  unsigned int *v484; // r12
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
  _QWORD *v496; // r14
  int v497; // esi
  void *v498; // r15
  _BYTE *v499; // rax
  char *v500; // r12
  unsigned __int8 v501; // dl
  unsigned __int64 v502; // rcx
  int v503; // esi
  unsigned __int8 *v504; // r10
  signed int v505; // ebx
  _BYTE *v506; // r9
  signed int v507; // r8d
  int v508; // esi
  int v509; // r13d
  char v510; // r11
  int v511; // eax
  unsigned int v512; // esi
  int v513; // eax
  int v514; // eax
  unsigned __int64 v515; // r13
  int v516; // r14d
  _BYTE *v517; // r15
  int v518; // r12d
  unsigned __int8 *v519; // rdx
  int v520; // r11d
  int v521; // eax
  int v522; // r10d
  int v523; // r10d
  int v524; // esi
  int v525; // ebx
  int v526; // esi
  unsigned int v527; // ebx
  unsigned int v528; // esi
  unsigned int v529; // ebx
  int v530; // esi
  int v531; // ebx
  unsigned int v532; // r9d
  int v533; // ebx
  int v534; // r9d
  unsigned int v535; // ebx
  unsigned int v536; // r9d
  unsigned int v537; // ebx
  int v538; // r9d
  int v539; // ebx
  int v540; // r9d
  int v541; // ebx
  int v542; // r9d
  int v543; // ebx
  int v544; // r9d
  int v545; // ebx
  unsigned int v546; // r9d
  int v547; // ebx
  unsigned int v548; // esi
  HANDLE v549; // rax
  _DWORD *v550; // rax
  _DWORD *v551; // rbx
  HANDLE v552; // rax
  void *v553; // rax
  HANDLE v554; // rax
  _OWORD *v555; // rax
  HANDLE v556; // rax
  _QWORD *v557; // rax
  void *v558; // r15
  HANDLE v559; // rax
  void *v560; // r15
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  void *v564; // rbx
  HANDLE v565; // rax
  void *v566; // rbx
  HANDLE v567; // rax
  void *v568; // rbx
  HANDLE v569; // rax
  void *v570; // rbx
  HANDLE v571; // rax
  HANDLE v572; // rax
  const void **v573; // r14
  int v574; // esi
  int v575; // r9d
  int v576; // r9d
  unsigned int v577; // eax
  unsigned int v578; // ebx
  HANDLE v579; // rax
  _DWORD *v580; // rax
  void *v581; // rbx
  void *v582; // rcx
  void *v583; // rcx
  HANDLE v584; // rax
  int v585; // ebx
  int v586; // eax
  int v587; // ecx
  unsigned int v588; // eax
  int v589; // eax
  unsigned int v590; // r9d
  unsigned int *v591; // rcx
  unsigned int v592; // r14d
  int v593; // r10d
  int v594; // r10d
  void *v595; // rax
  unsigned int *v596; // rcx
  unsigned int v597; // r14d
  int v598; // r9d
  int v599; // r10d
  int v600; // r10d
  void *v601; // rax
  int v602; // ecx
  int v603; // r11d
  unsigned int v604; // eax
  unsigned int v605; // ebx
  int v606; // esi
  HANDLE v607; // rax
  unsigned int *v608; // rax
  FARPROC v609; // rax
  signed int v610; // eax
  unsigned int v611; // edx
  int v612; // eax
  _QWORD *v613; // r14
  int v614; // esi
  SIZE_T v615; // r13
  unsigned int *v616; // rcx
  unsigned int *v617; // r9
  SIZE_T v618; // r12
  unsigned int *v619; // rcx
  unsigned int v620; // r9d
  unsigned int *v621; // r10
  unsigned int v622; // r8d
  SIZE_T v623; // r15
  unsigned int v624; // ecx
  HANDLE v625; // rax
  _QWORD *v626; // rbx
  HANDLE v627; // rax
  void *v628; // rcx
  char *v629; // r13
  HANDLE v630; // rax
  void *v631; // rax
  void *v632; // r12
  HANDLE v633; // rax
  void *v634; // rax
  void *v635; // r15
  HANDLE v636; // rax
  void *v637; // r15
  HANDLE v638; // rax
  HANDLE v639; // rax
  HANDLE v640; // rax
  void *v641; // rbx
  HANDLE v642; // rax
  void *v643; // rbx
  HANDLE v644; // rax
  void *v645; // rbx
  HANDLE v646; // rax
  HANDLE v647; // rax
  DirectUI *v648; // rbx
  int v649; // esi
  unsigned __int8 *v650; // r14
  unsigned __int64 v651; // r15
  void *v652; // rax
  unsigned __int64 v653; // rdx
  DirectUI *v654; // r12
  unsigned __int8 *v655; // r10
  _BYTE *v656; // r9
  int v657; // r13d
  int v658; // r8d
  int v659; // ebx
  int v660; // r11d
  char v661; // r14
  int v662; // eax
  unsigned int v663; // ebx
  unsigned int v664; // r14d
  int v665; // eax
  int v666; // eax
  int v667; // ebx
  unsigned __int64 v668; // rax
  int v669; // esi
  _BYTE *v670; // r12
  unsigned __int8 *v671; // r15
  unsigned __int64 v672; // rdx
  int v673; // r11d
  int v674; // r10d
  int v675; // eax
  int v676; // r11d
  int v677; // r14d
  int v678; // r10d
  unsigned int v679; // ebx
  int v680; // r14d
  unsigned int v681; // ebx
  int v682; // r14d
  int v683; // ebx
  unsigned int v684; // r14d
  int v685; // ebx
  int v686; // r14d
  int v687; // ebx
  unsigned int v688; // r14d
  int v689; // ebx
  int v690; // r14d
  unsigned int v691; // ebx
  int v692; // r14d
  int v693; // ebx
  int v694; // r14d
  int v695; // ebx
  unsigned int v696; // r9d
  unsigned int v697; // ebx
  int v698; // r9d
  int v699; // ebx
  unsigned int v700; // r9d
  unsigned int v701; // ebx
  int v702; // ecx
  unsigned __int64 m; // rax
  int v704; // r14d
  HANDLE v705; // rax
  int v706; // edx
  int v707; // esi
  __int64 v708; // rdx
  unsigned int v709; // r11d
  SIZE_T v710; // r15
  int v711; // edx
  __int64 v712; // r9
  unsigned int v713; // r10d
  void *v714; // rbx
  unsigned __int64 v715; // r12
  unsigned int v716; // r13d
  char *v717; // r9
  size_t v718; // r11
  int *v719; // r9
  size_t v720; // r11
  int v721; // eax
  unsigned __int64 v722; // r9
  unsigned int v723; // r10d
  HANDLE v724; // rax
  void *v725; // r14
  HANDLE v726; // rax
  _QWORD *v727; // r14
  void *v728; // rbx
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  HANDLE v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  _QWORD *v739; // r14
  void *v740; // rbx
  HANDLE v741; // rax
  void *v742; // rbx
  HANDLE v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  HANDLE v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  unsigned int *v749; // rbx
  unsigned int v750; // r9d
  int v751; // r10d
  __int64 v752; // r11
  int *v753; // rax
  int v754; // r9d
  int v755; // r9d
  _QWORD *v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  HANDLE v761; // rax
  HANDLE v762; // rax
  int v763; // ebx
  unsigned int v764; // eax
  int v766; // [rsp+28h] [rbp-E0h]
  int v767; // [rsp+30h] [rbp-D8h]
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  void *v769; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v770; // [rsp+68h] [rbp-A0h]
  void *k; // [rsp+70h] [rbp-98h] BYREF
  void *v772; // [rsp+78h] [rbp-90h] BYREF
  size_t v773; // [rsp+80h] [rbp-88h] BYREF
  char v774[8]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v775; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int8 v776; // [rsp+A0h] [rbp-68h] BYREF
  int v777; // [rsp+A4h] [rbp-64h]
  int v778; // [rsp+A8h] [rbp-60h]
  int v779; // [rsp+ACh] [rbp-5Ch]
  int v780; // [rsp+B0h] [rbp-58h]
  unsigned int v781; // [rsp+B4h] [rbp-54h]
  int v782; // [rsp+B8h] [rbp-50h]
  unsigned int v783; // [rsp+BCh] [rbp-4Ch]
  int v784; // [rsp+C0h] [rbp-48h]
  __int128 v785; // [rsp+C8h] [rbp-40h] BYREF
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  void *v787; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v788; // [rsp+E8h] [rbp-20h] BYREF
  SIZE_T v789; // [rsp+F0h] [rbp-18h]
  void *v790; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v791; // [rsp+100h] [rbp-8h]
  unsigned int v792; // [rsp+104h] [rbp-4h]
  char v793; // [rsp+108h] [rbp+0h] BYREF
  char v794[3]; // [rsp+109h] [rbp+1h] BYREF
  int v795; // [rsp+10Ch] [rbp+4h]
  unsigned int v796; // [rsp+110h] [rbp+8h] BYREF
  int v797; // [rsp+114h] [rbp+Ch]
  unsigned int v798; // [rsp+118h] [rbp+10h] BYREF
  char *v799; // [rsp+120h] [rbp+18h] BYREF
  LPVOID v800; // [rsp+128h] [rbp+20h]
  __int128 v801; // [rsp+130h] [rbp+28h]
  unsigned int v802; // [rsp+140h] [rbp+38h]
  unsigned int v803; // [rsp+144h] [rbp+3Ch]
  int v804; // [rsp+148h] [rbp+40h]
  int v805; // [rsp+14Ch] [rbp+44h]
  UINT32 numPathArrayElements; // [rsp+150h] [rbp+48h] BYREF
  int v807; // [rsp+154h] [rbp+4Ch]
  unsigned __int8 *v808; // [rsp+158h] [rbp+50h]
  int v809; // [rsp+160h] [rbp+58h]
  int v810; // [rsp+164h] [rbp+5Ch]
  unsigned int v811; // [rsp+168h] [rbp+60h]
  unsigned int v812; // [rsp+16Ch] [rbp+64h] BYREF
  unsigned int v813; // [rsp+170h] [rbp+68h]
  int v814; // [rsp+174h] [rbp+6Ch]
  int v815; // [rsp+178h] [rbp+70h]
  int v816; // [rsp+17Ch] [rbp+74h]
  int v817; // [rsp+180h] [rbp+78h]
  int v818; // [rsp+184h] [rbp+7Ch]
  unsigned int v819; // [rsp+188h] [rbp+80h]
  unsigned int v820; // [rsp+18Ch] [rbp+84h]
  unsigned int v821; // [rsp+190h] [rbp+88h] BYREF
  LPVOID v822; // [rsp+198h] [rbp+90h]
  int v823; // [rsp+1A0h] [rbp+98h]
  LPVOID v824; // [rsp+1A8h] [rbp+A0h]
  DirectUI *v825; // [rsp+1B0h] [rbp+A8h]
  DirectUI *v826; // [rsp+1B8h] [rbp+B0h]
  __int128 v827; // [rsp+1C0h] [rbp+B8h]
  int v828; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v829; // [rsp+1D8h] [rbp+D0h]
  unsigned int v830; // [rsp+1DCh] [rbp+D4h]
  unsigned int v831; // [rsp+1E0h] [rbp+D8h]
  int v832; // [rsp+1E4h] [rbp+DCh]
  unsigned int v833; // [rsp+1E8h] [rbp+E0h]
  int v834; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int v835; // [rsp+1F8h] [rbp+F0h] BYREF
  int v836; // [rsp+200h] [rbp+F8h] BYREF
  unsigned int v837; // [rsp+208h] [rbp+100h]
  unsigned int v838; // [rsp+20Ch] [rbp+104h] BYREF
  int v839; // [rsp+210h] [rbp+108h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+218h] [rbp+110h] BYREF
  LPVOID v841; // [rsp+220h] [rbp+118h]
  LPVOID v842; // [rsp+228h] [rbp+120h]
  unsigned int v843; // [rsp+230h] [rbp+128h]
  int *v844; // [rsp+238h] [rbp+130h] BYREF
  int v845; // [rsp+240h] [rbp+138h]
  LPVOID lpMem; // [rsp+248h] [rbp+140h]
  int v847; // [rsp+250h] [rbp+148h]
  int v848; // [rsp+254h] [rbp+14Ch]
  int v849; // [rsp+258h] [rbp+150h]
  int v850; // [rsp+25Ch] [rbp+154h]
  int v851; // [rsp+260h] [rbp+158h]
  int v852; // [rsp+264h] [rbp+15Ch]
  int v853; // [rsp+268h] [rbp+160h]
  LPVOID v854; // [rsp+270h] [rbp+168h]
  int v855; // [rsp+278h] [rbp+170h]
  int v856; // [rsp+27Ch] [rbp+174h]
  int v857; // [rsp+280h] [rbp+178h]
  unsigned int v858; // [rsp+284h] [rbp+17Ch]
  int v859; // [rsp+288h] [rbp+180h]
  int v860; // [rsp+28Ch] [rbp+184h]
  unsigned int v861; // [rsp+290h] [rbp+188h]
  int v862; // [rsp+294h] [rbp+18Ch]
  int v863; // [rsp+298h] [rbp+190h]
  int v864; // [rsp+29Ch] [rbp+194h]
  size_t Size; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v866; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v867; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v868; // [rsp+2B8h] [rbp+1B0h]
  void *v869; // [rsp+2C0h] [rbp+1B8h]
  size_t v870; // [rsp+2C8h] [rbp+1C0h]
  enum PROJECTION_TOPOLOGY_FLAGS *v871; // [rsp+2D0h] [rbp+1C8h]
  size_t v872; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v873; // [rsp+2E0h] [rbp+1D8h] BYREF
  unsigned __int64 v874; // [rsp+2E8h] [rbp+1E0h] BYREF
  unsigned __int64 v875; // [rsp+2F0h] [rbp+1E8h]
  size_t v876; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v877; // [rsp+300h] [rbp+1F8h]
  void *v878; // [rsp+308h] [rbp+200h]
  unsigned __int64 v879; // [rsp+310h] [rbp+208h]
  char *v880; // [rsp+318h] [rbp+210h]
  char *v881; // [rsp+320h] [rbp+218h]
  __int64 v882; // [rsp+328h] [rbp+220h]
  __int64 *v883; // [rsp+330h] [rbp+228h]
  __int64 v884; // [rsp+338h] [rbp+230h]
  __int64 v885; // [rsp+340h] [rbp+238h]
  void *v886; // [rsp+348h] [rbp+240h]
  __int64 *v887; // [rsp+350h] [rbp+248h]
  int *v888; // [rsp+358h] [rbp+250h]
  __int64 v889; // [rsp+360h] [rbp+258h]
  _DWORD *v890; // [rsp+368h] [rbp+260h]
  void *v891; // [rsp+370h] [rbp+268h]
  unsigned int *v892; // [rsp+378h] [rbp+270h]
  void *v893; // [rsp+380h] [rbp+278h]
  __int64 v894; // [rsp+388h] [rbp+280h]
  HMODULE hModule; // [rsp+390h] [rbp+288h] BYREF
  void *v896; // [rsp+398h] [rbp+290h]
  void *v897; // [rsp+3A0h] [rbp+298h]
  __int64 *v898; // [rsp+3A8h] [rbp+2A0h]
  void *v899; // [rsp+3B0h] [rbp+2A8h]
  _OWORD *v900; // [rsp+3B8h] [rbp+2B0h]
  _QWORD *v901; // [rsp+3C0h] [rbp+2B8h]
  int v902; // [rsp+3C8h] [rbp+2C0h]
  _DWORD *v903; // [rsp+3D0h] [rbp+2C8h]
  unsigned int v904; // [rsp+3D8h] [rbp+2D0h]
  HMODULE phModule; // [rsp+3E0h] [rbp+2D8h] BYREF
  void *Src; // [rsp+3E8h] [rbp+2E0h]
  int v907; // [rsp+3F0h] [rbp+2E8h]
  void *v908; // [rsp+3F8h] [rbp+2F0h]
  _QWORD v909[2]; // [rsp+400h] [rbp+2F8h] BYREF
  int v910; // [rsp+410h] [rbp+308h]
  unsigned int v911; // [rsp+414h] [rbp+30Ch]
  int v912; // [rsp+418h] [rbp+310h]
  _QWORD v913[2]; // [rsp+420h] [rbp+318h] BYREF
  int v914; // [rsp+430h] [rbp+328h]
  unsigned __int64 v915; // [rsp+434h] [rbp+32Ch]
  int *v916; // [rsp+440h] [rbp+338h]
  _QWORD *v917; // [rsp+448h] [rbp+340h]
  __int64 v918; // [rsp+450h] [rbp+348h]

  v1 = a1;
  v871 = a1;
  LODWORD(v2) = 0;
  v792 = 0;
  if ( IsSessionRemoteable(0) )
    goto LABEL_1055;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  v4 = DisplayConfigBufferSizes < 0;
  if ( DisplayConfigBufferSizes > 0 )
    v4 = 1;
  if ( v4 || numPathArrayElements <= 1 )
  {
LABEL_1055:
    v764 = 0;
    goto LABEL_1056;
  }
  v5 = 72LL * numPathArrayElements;
  if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
    v5 = -1LL;
  v6 = (struct DISPLAYCONFIG_PATH_INFO *)operator new[]((DirectUI *)v5, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (unsigned __int64)numModeInfoArrayElements << 6;
  if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
    v7 = -1LL;
  v8 = (struct DISPLAYCONFIG_MODE_INFO *)operator new[]((DirectUI *)v7, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  v11 = -2147024882;
  if ( v6 && v8 )
  {
    v12 = CcdQueryDisplayConfig(v9, &numPathArrayElements, v6, &numModeInfoArrayElements, v8);
    v13 = v12;
    if ( v12 > 0 )
      v13 = (unsigned __int16)v12 | 0x80070000;
    if ( v13 >= 0 )
    {
      v773 = 0LL;
      CDSA_Base<_AdapterInfo>::Create((HDSA *)&v773);
      v13 = _BuildDisplayIndex(
              (__int64)v6,
              v14,
              numPathArrayElements,
              (struct _DSA **)&v773,
              v766,
              v767,
              0,
              &v790,
              &v769);
      if ( v13 >= 0 && (int)v769 > 1 )
      {
        sub_180584D20((struct _DSA **)&v773, (bool *)&v776, &v793, v774, v794);
        if ( v776 || v794[0] || v793 && v774[0] )
        {
          v15 = 11;
          if ( (int)v790 > 1 )
            v15 = 15;
          v792 = v15;
          LODWORD(v2) = 0;
        }
        ClearAdapterInfo((struct _DSA **)&v773, 1);
      }
    }
  }
  else
  {
    v13 = -2147024882;
  }
  CZeroInitNew::operator delete(v6);
  CZeroInitNew::operator delete(v10);
  if ( v13 < 0 )
  {
    v764 = v792;
    goto LABEL_1056;
  }
  v844 = 0LL;
  v804 = 0;
  v805 = 0;
  v799 = 0LL;
  v816 = 0;
  v833 = 0;
  v16 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v799, v16);
  v869 = v799;
  if ( !v799 )
    goto LABEL_1037;
  v775 = 0uLL;
  v17 = 0LL;
  v801 = 0uLL;
  v18 = 0LL;
  Src = &unk_180708820;
  v832 = 0;
  v807 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v20 = (char *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v814 = -1;
  v2 = v20;
  v11 = -1073741801;
  if ( v20 )
  {
    memcpy_0(v20, Src, Size);
    v21 = (unsigned int)Size;
    v17 = v2;
    v770 = v2;
    v878 = &unk_180708960;
    v872 = 8LL;
    v22 = GetProcessHeap();
    v23 = HeapAlloc(v22, 8u, 8uLL);
    v24 = v23;
    if ( !v23 )
    {
LABEL_30:
      v2 = 0LL;
      goto LABEL_107;
    }
    memcpy_0(v23, v878, v872);
    v25 = v872;
    v18 = v24;
    k = v24;
    v868 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v26 = RtlUIntAdd(4u, 4, &v769);
    v27 = v795;
    v11 = v26;
    if ( v26 >= 0 )
      v27 = (int)v769;
    v795 = v27;
    if ( v26 < 0 )
      goto LABEL_49;
    v28 = RtlUIntAdd(0, v27, &dwBytes);
    v11 = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_49;
    v30 = RtlUIntAdd(v29, v21, &v769);
    v11 = v30;
    if ( v30 >= 0 )
      v31 = (int)v769;
    v795 = v31;
    if ( v30 < 0 )
      goto LABEL_49;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v11 = v34 | v32;
    if ( (v34 | v32) < 0 )
      goto LABEL_49;
    v35 = RtlUIntAdd(v33, v25, &v769);
    v11 = v35;
    if ( v35 >= 0 )
      v36 = (int)v769;
    v795 = v36;
    if ( v35 < 0 )
      goto LABEL_49;
    v37 = RtlUIntAdd(dwBytes, v36, &dwBytes);
    v11 = v39 | v37;
    if ( (v39 | v37) < 0 )
      goto LABEL_49;
    v40 = RtlUIntAdd(v38, v38 + 4, &v769);
    v11 = v40;
    if ( v40 >= 0 )
      v41 = (int)v769;
    v795 = v41;
    if ( v40 < 0 || (v42 = RtlUIntAdd(dwBytes, v41, &dwBytes), v11 = v44 | v42, (v44 | v42) < 0) )
    {
LABEL_49:
      v17 = v2;
      goto LABEL_30;
    }
    if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v43, &pcchLength) < 0 )
    {
      v11 = -1073741762;
      goto LABEL_49;
    }
    v46 = RtlUIntAdd(v45, 2 * ((int)pcchLength + 1), &v769);
    v11 = v46;
    if ( v46 >= 0 )
      v47 = (int)v769;
    v795 = v47;
    if ( v46 < 0 )
      goto LABEL_49;
    v48 = RtlUIntAdd(dwBytes, v47, &dwBytes);
    v11 = v48 | 0x10000000;
    if ( v48 < 0 )
      goto LABEL_49;
    v50 = RtlUIntAdd(v49, v49, &v769);
    v11 = v50;
    if ( v50 >= 0 )
      v51 = (int)v769;
    v795 = v51;
    if ( v50 < 0 )
      goto LABEL_49;
    v52 = RtlUIntAdd(dwBytes, v51, &dwBytes);
    v11 = v54 | v52;
    if ( (v54 | v52) < 0 )
      goto LABEL_49;
    v55 = RtlUIntAdd(v53, v53, &v769);
    v11 = v55;
    if ( v55 >= 0 )
      v56 = (int)v769;
    v795 = v56;
    if ( v55 < 0 )
      goto LABEL_49;
    v57 = RtlUIntAdd(dwBytes, v56, &dwBytes);
    v11 = v58 | v57;
    if ( (v58 | v57) < 0 )
      goto LABEL_49;
    DWORD1(v775) = dwBytes;
    v59 = dwBytes;
    v60 = GetProcessHeap();
    v61 = HeapAlloc(v60, 8u, v59);
    if ( !v61 )
    {
      v11 = -1073741801;
      goto LABEL_49;
    }
    *((_QWORD *)&v775 + 1) = v61;
    LODWORD(v775) = 0;
    v839 = 0;
    v63 = 4;
    if ( &v839 )
    {
      v11 = RtlULongLongAdd((unsigned __int64)v61, 4LL, &v787);
      if ( v11 >= 0 )
      {
        if ( v64 + 2 > (unsigned int *)((char *)v64 + DWORD1(v775)) )
        {
LABEL_67:
          v11 = -1073741789;
          goto LABEL_49;
        }
        v65 = v787;
        *v64 = v63;
        *v65 = v839;
        LODWORD(v775) = v775 + 1;
      }
    }
    else
    {
      v11 = -1073741811;
    }
    if ( v11 < 0 )
      goto LABEL_49;
    if ( (_DWORD)v21 )
    {
      if ( !*((_QWORD *)&v775 + 1) )
      {
        v66 = RtlUIntAdd(v63, v21, &v769);
        v62 = v820;
        v2 = 0LL;
        v11 = v66;
        if ( v66 >= 0 )
          v62 = (unsigned int)v769;
        v820 = v62;
        if ( v66 >= 0 )
        {
          v11 = RtlUIntAdd(DWORD1(v775), v62, (_DWORD *)&v775 + 1);
          if ( v11 >= 0 )
          {
            LODWORD(v775) = v775 + 1;
            goto LABEL_90;
          }
        }
LABEL_89:
        if ( v11 < 0 )
          goto LABEL_106;
LABEL_90:
        if ( v25 )
        {
          if ( !*((_QWORD *)&v775 + 1) )
          {
            v74 = 4LL;
            v75 = RtlUIntAdd(4u, v25, &v769);
            v62 = v813;
            v11 = v75;
            if ( v75 >= 0 )
              v62 = (unsigned int)v769;
            v813 = v62;
            if ( v75 >= 0 )
            {
              v11 = RtlUIntAdd(DWORD1(v775), v62, (_DWORD *)&v775 + 1);
              if ( v11 >= 0 )
              {
                LODWORD(v775) = v775 + 1;
LABEL_138:
                v873 = v868;
                if ( !&v873 )
                {
                  v11 = -1073741811;
                  goto LABEL_155;
                }
                if ( !*((_QWORD *)&v775 + 1) )
                {
                  v116 = RtlUIntAdd(v74, 8, &v769);
                  v62 = v819;
                  v11 = v116;
                  if ( v116 >= 0 )
                    v62 = (unsigned int)v769;
                  v819 = v62;
                  if ( v116 >= 0 )
                  {
                    v11 = RtlUIntAdd(DWORD1(v775), v62, (_DWORD *)&v775 + 1);
                    if ( v11 >= 0 )
                    {
                      LODWORD(v775) = v775 + 1;
                      goto LABEL_156;
                    }
                  }
                  goto LABEL_155;
                }
                v117 = (int *)*((_QWORD *)&v775 + 1);
                v773 = *((_QWORD *)&v775 + 1);
                if ( (_DWORD)v775 )
                {
                  while ( 1 )
                  {
                    v118 = RtlUIntAdd(v74, *v117, &v769);
                    v11 = v118;
                    if ( v118 >= 0 )
                      v120 = (unsigned int)v769;
                    v819 = v120;
                    if ( v118 < 0 )
                      break;
                    v11 = RtlULongLongAdd(v119, v120, &v773);
                    if ( v11 < 0 )
                      break;
                    v117 = (int *)v773;
                    if ( v121 + 1 >= (unsigned int)v775 )
                      goto LABEL_151;
                  }
LABEL_155:
                  if ( v11 >= 0 )
                  {
LABEL_156:
                    if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v62, &v773) < 0 )
                    {
                      v11 = -1073741762;
                      goto LABEL_106;
                    }
                    v11 = RtlULongLongAdd(v773, 1LL, &v773);
                    if ( v11 >= 0 )
                    {
                      v124 = 2 * v773;
                      if ( L"Microsoft-Windows-Core-AllowMultiMon" )
                      {
                        if ( !v124 )
                          goto LABEL_161;
                      }
                      else if ( v124 )
                      {
LABEL_161:
                        v11 = -1073741811;
                        goto LABEL_162;
                      }
                      if ( *((_QWORD *)&v775 + 1) )
                      {
                        v129 = 0;
                        v130 = (int *)*((_QWORD *)&v775 + 1);
                        v773 = *((_QWORD *)&v775 + 1);
                        if ( (_DWORD)v775 )
                        {
                          while ( 1 )
                          {
                            v131 = RtlUIntAdd(v74, *v130, &v769);
                            v11 = v131;
                            if ( v131 >= 0 )
                              v133 = (unsigned int)v769;
                            v815 = v133;
                            if ( v131 < 0 )
                              break;
                            v11 = RtlULongLongAdd(v132, v133, &v773);
                            if ( v11 < 0 )
                              break;
                            v130 = (int *)v773;
                            if ( ++v129 >= (unsigned int)v775 )
                              goto LABEL_183;
                          }
                        }
                        else
                        {
LABEL_183:
                          v11 = RtlULongLongAdd((unsigned __int64)v130, v74, &v787);
                          if ( v11 >= 0 )
                          {
                            if ( (unsigned __int64)v134 + v135 + 4 <= *((_QWORD *)&v775 + 1)
                                                                    + (unsigned __int64)DWORD1(v775) )
                            {
                              v136 = v787;
                              *v134 = v135;
                              memcpy_0(v136, L"Microsoft-Windows-Core-AllowMultiMon", (unsigned int)v135);
                              LODWORD(v775) = v775 + 1;
                            }
                            else
                            {
                              v11 = -1073741789;
                            }
                          }
                        }
                      }
                      else
                      {
                        v127 = RtlUIntAdd(v74, v124, &v769);
                        v128 = v815;
                        v11 = v127;
                        if ( v127 >= 0 )
                          v128 = (int)v769;
                        v815 = v128;
                        if ( v127 >= 0 )
                        {
                          v11 = RtlUIntAdd(DWORD1(v775), v128, (_DWORD *)&v775 + 1);
                          if ( v11 >= 0 )
                          {
                            LODWORD(v775) = v775 + 1;
                            v11 = 0;
                          }
                        }
                      }
                    }
LABEL_162:
                    if ( v11 < 0 )
                      goto LABEL_106;
                    v828 = v816;
                    if ( &v828 )
                    {
                      if ( *((_QWORD *)&v775 + 1) )
                      {
                        v137 = (int *)*((_QWORD *)&v775 + 1);
                        v773 = *((_QWORD *)&v775 + 1);
                        if ( (_DWORD)v775 )
                        {
                          while ( 1 )
                          {
                            v138 = RtlUIntAdd(v74, *v137, &v769);
                            v11 = v138;
                            if ( v138 >= 0 )
                              v140 = (unsigned int)v769;
                            v823 = v140;
                            if ( v138 < 0 )
                              break;
                            v11 = RtlULongLongAdd(v139, v140, &v773);
                            if ( v11 < 0 )
                              break;
                            v137 = (int *)v773;
                            if ( v141 + 1 >= (unsigned int)v775 )
                              goto LABEL_193;
                          }
                        }
                        else
                        {
LABEL_193:
                          v11 = RtlULongLongAdd((unsigned __int64)v137, v74, &v787);
                          if ( v11 >= 0 )
                          {
                            if ( (unsigned __int64)(v142 + 2) > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
                              goto LABEL_195;
                            v143 = v787;
                            *v142 = v74;
                            *v143 = v828;
                            LODWORD(v775) = v775 + 1;
                          }
                        }
                      }
                      else
                      {
                        v125 = RtlUIntAdd(v74, v74, &v769);
                        v126 = v823;
                        v11 = v125;
                        if ( v125 >= 0 )
                          v126 = (int)v769;
                        v823 = v126;
                        if ( v125 >= 0 )
                        {
                          v11 = RtlUIntAdd(DWORD1(v775), v126, (_DWORD *)&v775 + 1);
                          if ( v11 >= 0 )
                          {
                            LODWORD(v775) = v775 + 1;
LABEL_199:
                            v834 = v74;
                            if ( !&v834 )
                            {
                              v11 = -1073741811;
                              goto LABEL_216;
                            }
                            if ( !*((_QWORD *)&v775 + 1) )
                            {
                              v144 = RtlUIntAdd(v74, v74, &v769);
                              v145 = v810;
                              v11 = v144;
                              if ( v144 >= 0 )
                                v145 = (int)v769;
                              v810 = v145;
                              if ( v144 >= 0 )
                              {
                                v11 = RtlUIntAdd(DWORD1(v775), v145, (_DWORD *)&v775 + 1);
                                if ( v11 >= 0 )
                                {
                                  LODWORD(v775) = v775 + 1;
                                  goto LABEL_217;
                                }
                              }
LABEL_216:
                              if ( v11 < 0 )
                                goto LABEL_106;
LABEL_217:
                              v153 = RtlUIntAdd(v74, v74, &v769);
                              v155 = v797;
                              v11 = v153;
                              if ( v153 >= 0 )
                                v155 = (int)v769;
                              v797 = v155;
                              if ( v153 < 0 )
                                goto LABEL_242;
                              LODWORD(dwBytes) = v155;
                              v156 = RtlUIntAdd(v154, 8, &v769);
                              v158 = v157;
                              v11 = v156;
                              if ( v156 >= 0 )
                                v158 = (int)v769;
                              v797 = v158;
                              if ( v156 < 0 )
                                goto LABEL_242;
                              v11 = RtlUIntAdd(v157, v158, &dwBytes);
                              if ( v11 < 0 )
                                goto LABEL_242;
                              v159 = RtlUIntAdd(v74, v74, &v769);
                              v11 = v159;
                              if ( v159 >= 0 )
                                v160 = (int)v769;
                              v797 = v160;
                              if ( v159 < 0 )
                                goto LABEL_242;
                              v11 = RtlUIntAdd(dwBytes, v160, &dwBytes);
                              if ( v11 < 0 )
                                goto LABEL_242;
                              v161 = RtlUIntAdd(v74, v74, &v769);
                              v11 = v161;
                              if ( v161 >= 0 )
                                v162 = (int)v769;
                              v797 = v162;
                              if ( v161 < 0 )
                                goto LABEL_242;
                              v11 = RtlUIntAdd(dwBytes, v162, &dwBytes);
                              if ( v11 < 0 )
                                goto LABEL_242;
                              v163 = RtlUIntAdd(v74, v74, &v769);
                              v11 = v163;
                              if ( v163 >= 0 )
                                v164 = (int)v769;
                              v797 = v164;
                              if ( v163 < 0 )
                                goto LABEL_242;
                              v11 = RtlUIntAdd(dwBytes, v164, &dwBytes);
                              if ( v11 < 0 )
                                goto LABEL_242;
                              v165 = RtlUIntAdd(v74, v74, &v769);
                              v11 = v165;
                              if ( v165 >= 0 )
                                v166 = (int)v769;
                              v797 = v166;
                              if ( v165 < 0 )
                              {
LABEL_242:
                                v167 = v805;
                              }
                              else
                              {
                                v11 = RtlUIntAdd(dwBytes, v166, &dwBytes);
                                v167 = v805;
                                if ( v11 >= 0 )
                                  v167 = dwBytes;
                              }
                              LODWORD(v790) = v167;
                              if ( v11 < 0 )
                                goto LABEL_106;
                              v168 = 0;
                              pcchLength = 0LL;
                              v169 = 0LL;
                              v800 = 0LL;
                              LODWORD(v789) = 0;
                              v170 = 0LL;
                              v824 = 0LL;
                              v788 = 0LL;
                              v803 = 0;
                              v171 = 0LL;
                              v842 = 0LL;
                              v822 = 0LL;
                              LODWORD(v808) = 0;
                              v875 = __rdtsc();
                              v798 = 8;
                              v172 = RtlUIntAdd(8u, SDWORD1(v775), &v798);
                              if ( v172 >= 0 )
                              {
                                v173 = (v798 + 7) & 0xFFFFFFF8;
                                if ( v173 >= v798 )
                                {
                                  v798 = (v798 + 7) & 0xFFFFFFF8;
                                  v174 = v173;
                                  v175 = GetProcessHeap();
                                  v176 = (char *)HeapAlloc(v175, 8u, v174);
                                  v177 = v176;
                                  if ( v176 )
                                  {
                                    v773 = (size_t)v176;
                                    *(_DWORD *)v176 = v775;
                                    v172 = RtlULongLongAdd((unsigned __int64)v176, 4LL, &v773);
                                    if ( v172 >= 0 )
                                    {
                                      v179 = v773;
                                      *(_DWORD *)v773 = DWORD1(v775);
                                      v172 = RtlULongLongAdd(v179, v178, &v773);
                                      if ( v172 >= 0 )
                                      {
                                        *(_QWORD *)&v177[v798 - 8] = v875;
                                        memcpy_0((void *)v773, *((const void **)&v775 + 1), DWORD1(v775));
                                        v171 = v798;
                                        v170 = (unsigned __int8 *)v177;
                                        pcchLength = (size_t)v177;
                                        v177 = 0LL;
                                      }
                                    }
                                    if ( v177 )
                                    {
                                      v180 = GetProcessHeap();
                                      HeapFree(v180, 0, v177);
                                    }
                                  }
                                  else
                                  {
                                    v172 = -1073741801;
                                  }
                                  v168 = 0;
                                }
                                else
                                {
                                  v172 = -1073741675;
                                }
                              }
                              v11 = v172 | 0x10000000;
                              if ( v11 >= 0 )
                              {
                                v898 = 0LL;
                                v181 = 0LL;
                                v882 = 0LL;
                                v900 = 0LL;
                                v884 = 0LL;
                                lpMem = 0LL;
                                v880 = 0LL;
                                v773 = 0LL;
                                if ( v170 )
                                {
                                  v772 = (void *)v171;
                                  if ( v171
                                    && (v183 = DirectUI::HAlloc((DirectUI *)(v171 + 8)),
                                        v769 = v183,
                                        (v184 = v183) != 0LL) )
                                  {
                                    v185 = 0;
                                    for ( i = 0LL; i < v171; ++i )
                                      v185 ^= v170[i];
                                    v784 = 0;
                                    v187 = -1;
                                    LODWORD(dwBytes) = 0;
                                    v779 = -1;
                                    v188 = v170;
                                    v189 = v183;
                                    v190 = 0;
                                    v191 = v171 & 7;
                                    if ( (v171 & 7) != 0 )
                                    {
                                      LODWORD(dwBytes) = 0;
                                      v192 = 0;
                                      v193 = 0;
                                      v194 = 56;
                                      do
                                      {
                                        v195 = *v188;
                                        if ( v193 >= 4 )
                                          v190 |= v195 << v194;
                                        else
                                          v192 |= v195 << (v194 - 32);
                                        ++v188;
                                        ++v193;
                                        v194 -= 8;
                                      }
                                      while ( v193 < v191 );
                                      LODWORD(dwBytes) = v192;
                                      v196 = 0;
                                      v168 = v192 ^ 0xE0E72D5C;
                                      v197 = v190 ^ 0x90DDC3B0;
                                      v784 = v168;
                                      v779 = v190 ^ 0x90DDC3B0;
                                      if ( (v171 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v196 >= 4 )
                                          {
                                            v197 = __ROL4__(v197, 8);
                                            *v189 = v197;
                                          }
                                          else
                                          {
                                            v168 = __ROL4__(v168, 8);
                                            *v189 = v168;
                                          }
                                          ++v189;
                                          ++v196;
                                        }
                                        while ( v196 < v191 );
                                        v168 = v784;
                                        v197 = v779;
                                      }
                                      v198 = v191 - 4;
                                      if ( v191 - 4 <= 0 )
                                      {
                                        v779 = 0;
                                        v187 = 0;
                                        if ( v198 < 0 )
                                        {
                                          v168 = v168 >> (-8 * v198) << (-8 * v198);
                                          v784 = v168;
                                        }
                                      }
                                      else
                                      {
                                        v187 = v197 >> (8 * (4 - v198)) << (8 * (4 - v198));
                                        v779 = v187;
                                      }
                                    }
                                    v199 = v171 >> 3;
                                    if ( v171 >> 3 )
                                    {
                                      v200 = dwBytes;
                                      v201 = v189 + 7;
                                      v202 = v188 + 2;
                                      do
                                      {
                                        v203 = *(v202 - 1) | (*(v202 - 2) << 8);
                                        v204 = v202[2] << 8;
                                        v205 = *v202;
                                        v202 += 8;
                                        v206 = *(v202 - 7) | ((v205 | (v203 << 8)) << 8);
                                        v207 = *(v202 - 3) | ((*(v202 - 4) | ((*(v202 - 5) | v204) << 8)) << 8);
                                        v208 = v207 ^ v187;
                                        v209 = v206 ^ (__ROR4__(v208, 5) + 18333 * __ROL4__(-1972736996 - v208, 11)) ^ v168;
                                        v210 = (47098 * (v209 ^ 0x479D)) ^ __ROR4__(v209, 1) ^ v208;
                                        v211 = __ROR4__(v210, 1) ^ (27676 * __ROL4__(v210 ^ 0x8A6A, 2)) ^ v209;
                                        v212 = (35434 * __ROL4__(v211 ^ 0xB7FA479D, 5) - (v211 >> 8)) ^ v210;
                                        v213 = (v212 >> 1) ^ (18333 * (v212 ^ 0x8A6A)) ^ v211;
                                        v214 = (v213 >> 2) ^ (47098 * __ROL4__(v213 - 18333, 5)) ^ v212;
                                        v215 = (__ROL4__(v214, 14) + 27676 * __ROL4__(v214 ^ 0xB7FA, 1)) ^ v213;
                                        v216 = v214 ^ (v215 - 35434) ^ 0xB7FA479D;
                                        v217 = (47098 * (__ROR4__(v216, 8) - 18333)) ^ v215;
                                        v218 = v217 ^ v216 ^ 0x3D902B81;
                                        v219 = __ROR4__(v218, 9) ^ (27676 * __ROR4__(-1208334435 - v218, 4)) ^ v217;
                                        v220 = ((v219 >> 13) + 35434 * __ROL4__(v219 ^ 0x479D, 6)) ^ v218;
                                        v221 = (v220 >> 15) ^ (18333 * __ROL4__(v220 - 27676, 3)) ^ (v220 + 1972718663) ^ v219;
                                        v222 = (47098 * (v221 - 27676) - (v221 >> 13)) ^ v220;
                                        v223 = __ROR4__(v222, 11) ^ (27676 * __ROR4__(-1208334435 - v222, 9)) ^ v221;
                                        v224 = (v223 + 1208299001) ^ v222;
                                        v225 = (18333 * (v224 ^ 0xB7FA) - __ROR4__(v224, 7)) ^ v223;
                                        v226 = (47098 * __ROL4__(v225 ^ 0x8A6A, 4) - __ROR4__(v225, 16)) ^ v224;
                                        v227 = (__ROR4__(v226, 4) + 27676 * __ROR4__(-1208334435 - v226, 10)) ^ v225;
                                        v228 = __ROR4__(v227, 9) ^ (35434 * __ROR4__(v227 + 1208334435, 4)) ^ v226;
                                        v229 = (18333 * __ROL4__(v228 ^ 0x8A6A6C1C, 8) - __ROL4__(v228, 2)) ^ v227;
                                        v230 = (47098 * __ROR4__(-1972736996 - v229, 11) - __ROR4__(v229, 12)) ^ v228;
                                        v231 = (v230 >> 8) ^ (27676 * (v230 ^ 0xB7FA)) ^ v229;
                                        v784 = v200 ^ v231;
                                        v200 = v206;
                                        v779 = v190 ^ v231 ^ v230 ^ 0x3D902B81;
                                        v190 = v207;
                                        *(v201 - 4) = v784;
                                        v784 = __ROR4__(v784, 8);
                                        *v201 = v779;
                                        v201 += 8;
                                        v779 = __ROR4__(v779, 8);
                                        *(v201 - 13) = v784;
                                        v784 = __ROR4__(v784, 8);
                                        *(v201 - 9) = v779;
                                        v779 = __ROR4__(v779, 8);
                                        *(v201 - 14) = v784;
                                        v784 = __ROR4__(v784, 8);
                                        *(v201 - 10) = v779;
                                        v779 = __ROR4__(v779, 8);
                                        *(v201 - 15) = v784;
                                        *(v201 - 11) = v779;
                                        v168 = __ROR4__(v784, 8);
                                        v187 = __ROR4__(v779, 8);
                                        v784 = v168;
                                        v779 = v187;
                                        --v199;
                                      }
                                      while ( v199 );
                                      v181 = (_QWORD *)v773;
                                      v171 = (unsigned __int64)v772;
                                      v184 = (char *)v769;
                                    }
                                    v232 = v171 + 8;
                                    *(_QWORD *)&v184[v171] = v185;
                                    lpMem = v184;
                                    v880 = (char *)(v171 + 8);
                                    v898 = &qword_180708968;
                                    v882 = 8LL;
                                    v884 = 160LL;
                                    v900 = xmmword_1807088C0;
                                    v233 = GetProcessHeap();
                                    v234 = HeapAlloc(v233, 8u, 0x30uLL);
                                    LODWORD(v170) = 0;
                                    v235 = v234;
                                    if ( v234 )
                                    {
                                      *v234 = v232;
                                      v236 = GetProcessHeap();
                                      v237 = HeapAlloc(v236, 8u, v232);
                                      if ( !v237 )
                                        goto LABEL_285;
                                      *((_QWORD *)v235 + 1) = v237;
                                      memcpy_0(v237, v184, v232);
                                      v235[4] = 160;
                                      v238 = GetProcessHeap();
                                      v239 = HeapAlloc(v238, 8u, 0xA0uLL);
                                      if ( !v239 )
                                        goto LABEL_285;
                                      *((_QWORD *)v235 + 3) = v239;
                                      *v239 = xmmword_1807088C0[0];
                                      v239[1] = xmmword_1807088C0[1];
                                      v239[2] = xmmword_1807088C0[2];
                                      v239[3] = xmmword_1807088C0[3];
                                      v239[4] = xmmword_1807088C0[4];
                                      v239[5] = xmmword_1807088C0[5];
                                      v239[6] = xmmword_1807088C0[6];
                                      v239[7] = xmmword_1807088C0[7];
                                      v239[8] = xmmword_1807088C0[8];
                                      v239[9] = xmmword_1807088C0[9];
                                      v235[8] = 8;
                                      v240 = GetProcessHeap();
                                      v241 = HeapAlloc(v240, 8u, 8uLL);
                                      if ( v241 )
                                      {
                                        *((_QWORD *)v235 + 5) = v241;
                                        v181 = v235;
                                        *v241 = qword_180708968;
                                        v182 = 0;
                                        v235 = 0LL;
                                      }
                                      else
                                      {
LABEL_285:
                                        v182 = -1073741801;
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
                                        v246 = (void *)*((_QWORD *)v235 + 5);
                                        if ( v246 )
                                        {
                                          v247 = GetProcessHeap();
                                          HeapFree(v247, 0, v246);
                                          *((_QWORD *)v235 + 5) = 0LL;
                                        }
                                        v248 = GetProcessHeap();
                                        HeapFree(v248, 0, v235);
                                      }
                                    }
                                    else
                                    {
                                      v182 = -1073741801;
                                    }
                                    LODWORD(v2) = (_DWORD)v808;
                                    if ( v182 >= 0 )
                                    {
                                      v842 = v181;
                                      v181 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v182 = -1073741823;
                                    LODWORD(v170) = 0;
                                  }
                                  v249 = lpMem;
                                  if ( lpMem )
                                  {
                                    v250 = GetProcessHeap();
                                    HeapFree(v250, 0, v249);
                                    lpMem = 0LL;
                                  }
                                  if ( v181 )
                                  {
                                    v251 = (void *)v181[1];
                                    if ( v251 )
                                    {
                                      v252 = GetProcessHeap();
                                      HeapFree(v252, 0, v251);
                                      v181[1] = 0LL;
                                    }
                                    v253 = (void *)v181[3];
                                    if ( v253 )
                                    {
                                      v254 = GetProcessHeap();
                                      HeapFree(v254, 0, v253);
                                      v181[3] = 0LL;
                                    }
                                    v255 = (void *)v181[5];
                                    if ( v255 )
                                    {
                                      v256 = GetProcessHeap();
                                      HeapFree(v256, 0, v255);
                                      v181[5] = 0LL;
                                    }
                                    v257 = GetProcessHeap();
                                    HeapFree(v257, 0, v181);
                                  }
                                  v169 = (unsigned int *)v800;
                                }
                                else
                                {
                                  v182 = -1073741811;
                                }
                                v11 = v182 | 0x10000000;
                                if ( v11 >= 0 )
                                {
                                  v258 = (const void **)v842;
                                  LODWORD(dwBytes) = 4;
                                  v259 = RtlUIntAdd(4u, *(_DWORD *)v842, &dwBytes);
                                  if ( v259 < 0
                                    || (v259 = RtlUIntAdd(dwBytes, 4, &dwBytes), v259 < 0)
                                    || (v259 = RtlUIntAdd(dwBytes, *((_DWORD *)v258 + 4), &dwBytes), v259 < 0)
                                    || (v259 = RtlUIntAdd(dwBytes, 4, &dwBytes), v259 < 0) )
                                  {
                                    v260 = v811;
                                  }
                                  else
                                  {
                                    v259 = RtlUIntAdd(dwBytes, *((_DWORD *)v258 + 8), &dwBytes);
                                    v260 = v811;
                                    if ( v259 >= 0 )
                                      v260 = dwBytes;
                                    v811 = v260;
                                  }
                                  if ( v259 >= 0 )
                                  {
                                    v261 = v260;
                                    v262 = GetProcessHeap();
                                    v263 = HeapAlloc(v262, 8u, v261);
                                    v264 = v263;
                                    if ( v263 )
                                    {
                                      v769 = v263;
                                      *v263 = *(_DWORD *)v258;
                                      v259 = RtlULongLongAdd((unsigned __int64)v263, 4LL, &v769);
                                      if ( v259 >= 0 )
                                      {
                                        memcpy_0(v769, v258[1], *(unsigned int *)v258);
                                        v259 = RtlULongLongAdd((unsigned __int64)v769, *(unsigned int *)v258, &v769);
                                        if ( v259 >= 0 )
                                        {
                                          v265 = v769;
                                          *(_DWORD *)v769 = *((_DWORD *)v258 + 4);
                                          v259 = RtlULongLongAdd((unsigned __int64)v265, 4LL, &v769);
                                          if ( v259 >= 0 )
                                          {
                                            memcpy_0(v769, v258[3], *((unsigned int *)v258 + 4));
                                            v259 = RtlULongLongAdd(
                                                     (unsigned __int64)v769,
                                                     *((unsigned int *)v258 + 4),
                                                     &v769);
                                            if ( v259 >= 0 )
                                            {
                                              v266 = v769;
                                              *(_DWORD *)v769 = *((_DWORD *)v258 + 8);
                                              v259 = RtlULongLongAdd((unsigned __int64)v266, 4LL, &v769);
                                              if ( v259 >= 0 )
                                              {
                                                memcpy_0(v769, v258[5], *((unsigned int *)v258 + 8));
                                                v259 = RtlULongLongAdd(
                                                         (unsigned __int64)v769,
                                                         *((unsigned int *)v258 + 8),
                                                         &v769);
                                                if ( v259 >= 0 )
                                                {
                                                  LODWORD(v2) = v811;
                                                  v822 = v264;
                                                  v264 = 0LL;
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
                                      v259 = -1073741801;
                                    }
                                  }
                                  v11 = v259 | 0x10000000;
                                  if ( v11 >= 0 )
                                  {
                                    v268 = 0;
                                    v899 = 0LL;
                                    v855 = 0;
                                    v864 = 0;
                                    v886 = 0LL;
                                    v812 = 8;
                                    v269 = RtlUIntAdd(8u, (int)v790, &v812);
                                    v11 = v269 | 0x10000000;
                                    if ( v269 >= 0 )
                                    {
                                      v271 = (v812 + 7) & 0xFFFFFFF8;
                                      if ( v271 >= v812 )
                                      {
                                        v838 = (v812 + 7) & 0xFFFFFFF8;
                                        v272 = RtlUIntAdd(v271, v270, &v838);
                                        v273 = v829;
                                        v11 = v272;
                                        if ( v272 >= 0 )
                                          v273 = v838;
                                        v829 = v273;
                                      }
                                      else
                                      {
                                        v11 = -1073741675;
                                      }
                                      if ( v11 < 0 )
                                        goto LABEL_528;
                                      if ( !*((_QWORD *)&v775 + 1) || (unsigned int)v775 <= 1 )
                                        goto LABEL_341;
                                      v274 = (unsigned int *)*((_QWORD *)&v775 + 1);
                                      v772 = (void *)*((_QWORD *)&v775 + 1);
                                      while ( 1 )
                                      {
                                        v275 = *v274;
                                        v11 = RtlULongLongAdd((unsigned __int64)v274, 4LL, &v772);
                                        if ( v11 < 0 )
                                          break;
                                        v11 = RtlULongLongAdd((unsigned __int64)v772, v275, &v772);
                                        if ( v11 < 0 )
                                          break;
                                        v274 = (unsigned int *)v772;
                                        if ( v276 != -1 )
                                        {
                                          v11 = RtlULongLongAdd((unsigned __int64)v772, 4LL, &v772);
                                          if ( v11 >= 0 )
                                          {
                                            v278 = v772;
                                            v864 = v277;
                                            if ( !v277 )
                                              v278 = 0LL;
                                            v899 = v278;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v11 < 0 )
                                        goto LABEL_528;
                                      if ( (unsigned int)v775 > 2 )
                                      {
                                        v279 = (unsigned int *)*((_QWORD *)&v775 + 1);
                                        v772 = (void *)*((_QWORD *)&v775 + 1);
                                        while ( 1 )
                                        {
                                          v280 = *v279;
                                          v11 = RtlULongLongAdd((unsigned __int64)v279, 4LL, &v772);
                                          if ( v11 < 0 )
                                            break;
                                          v11 = RtlULongLongAdd((unsigned __int64)v772, v280, &v772);
                                          if ( v11 < 0 )
                                            break;
                                          v279 = (unsigned int *)v772;
                                          if ( (unsigned int)(v282 + 1) >= 2 )
                                          {
                                            v11 = RtlULongLongAdd((unsigned __int64)v772, 4LL, &v772);
                                            if ( v11 >= 0 )
                                            {
                                              v284 = v772;
                                              v268 = v283;
                                              if ( !v283 )
                                                v284 = 0LL;
                                              v855 = v283;
                                              v886 = v284;
                                            }
                                            break;
                                          }
                                        }
                                        if ( v11 < 0 )
                                          goto LABEL_528;
                                        LODWORD(dwBytes) = 4;
                                        v11 = RtlUIntAdd(4u, v281, &dwBytes);
                                        if ( v11 < 0
                                          || (v11 = RtlUIntAdd(dwBytes, 4, &dwBytes), v11 < 0)
                                          || (v11 = RtlUIntAdd(dwBytes, v285, &dwBytes), v11 < 0)
                                          || (v11 = RtlUIntAdd(dwBytes, 4, &dwBytes), v11 < 0) )
                                        {
                                          v286 = v830;
                                        }
                                        else
                                        {
                                          v11 = RtlUIntAdd(dwBytes, v268, &dwBytes);
                                          v286 = v830;
                                          if ( v11 >= 0 )
                                            v286 = dwBytes;
                                          v830 = v286;
                                        }
                                        if ( v11 < 0 )
                                          goto LABEL_528;
                                        if ( v286 > 0x400000 )
                                        {
                                          v11 = -2147418113;
                                          goto LABEL_528;
                                        }
                                        LODWORD(v789) = v286;
                                      }
                                      else
                                      {
LABEL_341:
                                        v11 = -1073741811;
                                      }
                                    }
                                    if ( v11 >= 0 )
                                    {
                                      v287 = v789;
                                      v288 = 0;
                                      v289 = GetProcessHeap();
                                      v290 = (unsigned int *)HeapAlloc(v289, 8u, v287);
                                      if ( v290 )
                                      {
                                        v169 = v290;
                                        v800 = v290;
                                      }
                                      else
                                      {
                                        v288 = -1073741801;
                                      }
                                      v11 = v288 | 0x10000000;
                                      if ( v11 >= 0 )
                                      {
                                        if ( !v822 || !v169 )
                                        {
                                          v11 = -2147024809;
                                          goto LABEL_528;
                                        }
                                        v913[0] = v822;
                                        v915 = (unsigned int)v789;
                                        v914 = (int)v2;
                                        v913[1] = v169;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v294 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v913);
                                          v293 = v789;
                                          v11 = v294 | 0x10000000;
                                          if ( v294 >= 0 )
                                            v293 = v915;
                                          LODWORD(v789) = v293;
                                        }
                                        else
                                        {
                                          LastError = GetLastError();
                                          v11 = LastError;
                                          if ( LastError > 0 )
                                            v11 = (unsigned __int16)LastError | 0x80070000;
                                          if ( v11 >= 0 )
                                            v11 = -2147467259;
                                          v293 = v789;
                                        }
                                        if ( v11 == -805306333 )
                                        {
                                          v11 = -2147024774;
                                          goto LABEL_528;
                                        }
                                        if ( v11 >= 0 )
                                        {
                                          v295 = 0LL;
                                          if ( v293 < 4 )
                                          {
                                            v296 = -1073741762;
                                            goto LABEL_452;
                                          }
                                          v297 = *v169;
                                          v170 = (unsigned __int8 *)(v169 + 1);
                                          if ( v169 + 1 < v169 )
                                            goto LABEL_450;
                                          if ( v293 - 4 < (unsigned int)v297 )
                                          {
LABEL_399:
                                            v296 = -1073741762;
LABEL_451:
                                            LODWORD(v170) = 0;
                                            goto LABEL_452;
                                          }
                                          v298 = (unsigned int *)&v170[v297];
                                          if ( &v170[v297] < v170 || (unsigned int)(v297 + 4) < 4 )
                                            goto LABEL_450;
                                          if ( v293 - ((_DWORD)v297 + 4) < 4 )
                                            goto LABEL_399;
                                          v299 = *v298;
                                          v300 = v298 + 1;
                                          v772 = v298 + 1;
                                          if ( v298 + 1 < v298 )
                                            goto LABEL_450;
                                          v301 = v297 + 8;
                                          if ( (int)v297 + 8 < (unsigned int)(v297 + 4) )
                                            goto LABEL_450;
                                          if ( v293 - v301 < (unsigned int)v299 )
                                            goto LABEL_399;
                                          v302 = (unsigned int *)((char *)v300 + v299);
                                          if ( (unsigned int *)((char *)v300 + v299) < v300 )
                                            goto LABEL_450;
                                          v303 = v299 + v301;
                                          if ( (unsigned int)v299 + v301 < v301 )
                                            goto LABEL_450;
                                          if ( v293 - v303 < 4 )
                                            goto LABEL_399;
                                          v304 = *v302;
                                          v790 = v302 + 1;
                                          if ( v302 + 1 < v302 )
                                            goto LABEL_450;
                                          v305 = v303 + 4;
                                          if ( v303 + 4 < v303 )
                                            goto LABEL_450;
                                          if ( v293 - v305 < (unsigned int)v304 )
                                            goto LABEL_399;
                                          if ( (unsigned int)v304 + v305 < v305 )
                                          {
LABEL_450:
                                            v296 = -1073741675;
                                            goto LABEL_451;
                                          }
                                          if ( v293 != (_DWORD)v304 + v305
                                            || (unsigned int)(v297 + v304 + v299) + 12LL != v293 )
                                          {
                                            goto LABEL_399;
                                          }
                                          v306 = GetProcessHeap();
                                          v307 = HeapAlloc(v306, 8u, 0x30uLL);
                                          if ( !v307 )
                                          {
                                            v296 = -1073741801;
                                            LODWORD(v170) = 0;
LABEL_440:
                                            if ( v296 >= 0 )
                                            {
                                              v824 = v295;
                                              v295 = 0LL;
                                            }
                                            if ( v295 )
                                            {
                                              v323 = (void *)v295[1];
                                              if ( v323 )
                                              {
                                                v324 = GetProcessHeap();
                                                HeapFree(v324, 0, v323);
                                                v295[1] = 0LL;
                                              }
                                              v325 = (void *)v295[3];
                                              if ( v325 )
                                              {
                                                v326 = GetProcessHeap();
                                                HeapFree(v326, 0, v325);
                                                v295[3] = 0LL;
                                              }
                                              v327 = (void *)v295[5];
                                              if ( v327 )
                                              {
                                                v328 = GetProcessHeap();
                                                HeapFree(v328, 0, v327);
                                                v295[5] = 0LL;
                                              }
                                              v329 = GetProcessHeap();
                                              HeapFree(v329, 0, v295);
                                            }
LABEL_452:
                                            v11 = v296 | 0x10000000;
                                            if ( v11 < 0 )
                                              goto LABEL_528;
                                            v825 = 0LL;
                                            v330 = 0;
                                            v877 = 0LL;
                                            if ( !v824
                                              || (v331 = (unsigned __int8 *)*((_QWORD *)v824 + 1), (v790 = v331) == 0LL)
                                              || !*(_DWORD *)v824 )
                                            {
                                              v330 = -1073741811;
                                              goto LABEL_493;
                                            }
                                            v332 = *(unsigned int *)v824 - 8LL;
                                            v773 = v332;
                                            v333 = DirectUI::HAlloc((DirectUI *)v332);
                                            v772 = v333;
                                            v335 = (DirectUI *)v333;
                                            if ( !v333 )
                                            {
                                              v382 = v825;
                                              goto LABEL_490;
                                            }
                                            LOBYTE(v334) = 0;
                                            v336 = v331;
                                            v337 = v333;
                                            v338 = v332 & 7;
                                            if ( (v332 & 7) != 0 )
                                            {
                                              v778 = -1;
                                              v782 = 0;
                                              v339 = 0;
                                              LODWORD(dwBytes) = 0;
                                              v340 = 0;
                                              v341 = 56;
                                              do
                                              {
                                                v342 = *v336;
                                                if ( v340 >= 4 )
                                                  LODWORD(v170) = (v342 << v341) | (unsigned int)v170;
                                                else
                                                  v339 |= v342 << (v341 - 32);
                                                ++v336;
                                                ++v340;
                                                v341 -= 8;
                                              }
                                              while ( v340 < v338 );
                                              LODWORD(dwBytes) = v339;
                                              v343 = v339 ^ 0x9612A092;
                                              v344 = (unsigned int)v170 ^ 0xEDC2E29B;
                                              v782 = v343;
                                              v778 = (unsigned int)v170 ^ 0xEDC2E29B;
                                              v345 = 0;
                                              if ( (v332 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v345 >= 4 )
                                                  {
                                                    v344 = __ROL4__(v344, 8);
                                                    *v337 = v344;
                                                  }
                                                  else
                                                  {
                                                    v343 = __ROL4__(v343, 8);
                                                    *v337 = v343;
                                                  }
                                                  ++v337;
                                                  ++v345;
                                                }
                                                while ( v345 < v338 );
                                                v343 = v782;
                                                v344 = v778;
                                              }
                                              v346 = v338 - 4;
                                              if ( v338 - 4 <= 0 )
                                              {
                                                v347 = 0;
                                                v778 = 0;
                                                if ( v346 < 0 )
                                                {
                                                  v343 = v343 >> (-8 * v346) << (-8 * v346);
                                                  v782 = v343;
                                                }
LABEL_476:
                                                v348 = v332 >> 3;
                                                if ( v332 >> 3 )
                                                {
                                                  LODWORD(v334) = dwBytes;
                                                  v349 = v337 + 7;
                                                  v350 = v336 + 2;
                                                  do
                                                  {
                                                    v351 = *(v350 - 1) | (*(v350 - 2) << 8);
                                                    v352 = v350[2] << 8;
                                                    v353 = *v350;
                                                    v350 += 8;
                                                    v354 = *(v350 - 7) | ((v353 | (v351 << 8)) << 8);
                                                    v355 = v354 ^ v343;
                                                    v356 = *(v350 - 3) | ((*(v350 - 4) | ((*(v350 - 5) | v352) << 8)) << 8);
                                                    v357 = v355 ^ v356 ^ v347 ^ 0xA1FA10AF;
                                                    v358 = (__ROL4__(v357, 10) + 3869 * __ROL4__(v357 + 1510006862, 5)) ^ v355;
                                                    v359 = (42495 * __ROR4__(v358 + 67440413, 9) - __ROL4__(v358, 2)) ^ v357;
                                                    v360 = (8114 * (v359 - 3869) - (v359 >> 13)) ^ v358;
                                                    v361 = (1029 * __ROL4__(v360 ^ 0xA5FF, 6) - __ROL4__(v360, 2)) ^ v359;
                                                    v362 = (67440413 - (v361 ^ 0xA5FF1FB2)) ^ v360;
                                                    v363 = (42495 * (v362 ^ 0xF1D)) ^ __ROR4__(v362, 6) ^ v361;
                                                    v364 = (__ROL4__(v363, 2) + 8114 * __ROR4__(v363 + 67440413, 15)) ^ v362;
                                                    v365 = (1029 * __ROR4__(v364 + 1510006862, 14) - __ROL4__(v364, 8)) ^ v363;
                                                    v366 = __ROR4__(v365, 10) ^ (3869 * __ROR4__(v365 ^ 0xA5FF1FB2, 12)) ^ v364;
                                                    v367 = (v366 >> 10) ^ (42495 * (v366 ^ 0x405)) ^ v365;
                                                    v368 = (1029 * (__ROR4__(~v367, 5) + 8114)) ^ v366;
                                                    v369 = v368 ^ v367 ^ 0xA1FA10AF;
                                                    v370 = (__ROR4__(v369, 16) + 3869 * __ROL4__(v369 - 1510006862, 13)) ^ v368;
                                                    v371 = (42495 * __ROR4__(v370 - 67440413, 6) - __ROR4__(v370, 4)) ^ v369;
                                                    v372 = (8114 * __ROR4__(67440413 - v371, 8) - __ROR4__(v371, 10)) ^ v370;
                                                    v373 = (1029 * (v372 ^ 0x1FB2) + __ROR4__(v372, 11)) ^ v371;
                                                    v374 = v372 ^ (v373 - 3869) ^ 0xA5FF1FB2;
                                                    v375 = (42495 * (v372 ^ (v373 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v374, 7) ^ v373;
                                                    v376 = ((v375 >> 5) + 8114 * (v375 ^ 0xA5FF)) ^ v374;
                                                    v377 = (1029 * (v376 ^ 0xF1D) - __ROR4__(v376, 11)) ^ v375;
                                                    v378 = (__ROL4__(v377, 2) + 3869 * __ROR4__(v377 + 1510006862, 9)) ^ v376;
                                                    v379 = (v378 >> 14) ^ (42495 * (v378 ^ 0xF1D)) ^ v377;
                                                    v778 = (unsigned int)v170 ^ v379;
                                                    LODWORD(v170) = v356;
                                                    v380 = (unsigned int)v334 ^ (8114 * __ROL4__(v379 ^ 0x4050F1D, 5)
                                                                               - (v379 >> 2));
                                                    v334 = (void *)v354;
                                                    v782 = v380 ^ v378;
                                                    *(v349 - 4) = v380 ^ v378;
                                                    v782 = __ROR4__(v782, 8);
                                                    *v349 = v778;
                                                    v349 += 8;
                                                    v778 = __ROR4__(v778, 8);
                                                    *(v349 - 13) = v782;
                                                    v782 = __ROR4__(v782, 8);
                                                    *(v349 - 9) = v778;
                                                    v778 = __ROR4__(v778, 8);
                                                    *(v349 - 14) = v782;
                                                    v782 = __ROR4__(v782, 8);
                                                    *(v349 - 10) = v778;
                                                    v778 = __ROR4__(v778, 8);
                                                    *(v349 - 15) = v782;
                                                    *(v349 - 11) = v778;
                                                    v343 = __ROR4__(v782, 8);
                                                    v347 = __ROR4__(v778, 8);
                                                    v782 = v343;
                                                    v778 = v347;
                                                    --v348;
                                                  }
                                                  while ( v348 );
                                                  v332 = v773;
                                                  LOBYTE(v334) = 0;
                                                  v335 = (DirectUI *)v772;
                                                }
                                                for ( j = 0LL; j < v332; ++j )
                                                  LOBYTE(v334) = *((_BYTE *)v335 + j) ^ (unsigned __int8)v334;
                                                if ( (unsigned __int8)v334 == *(_QWORD *)((char *)v790 + v332) )
                                                {
                                                  v382 = v335;
                                                  v877 = v332;
                                                  v825 = v335;
                                                  v335 = 0LL;
                                                  v383 = 0;
                                                }
                                                else
                                                {
                                                  v382 = v825;
                                                  v383 = -1073425151;
                                                }
                                                if ( v335 )
                                                {
                                                  DirectUI::HFree(v335, v334);
                                                  v382 = v825;
                                                }
                                                if ( v383 >= 0 )
                                                {
                                                  v788 = v382;
                                                  v382 = 0LL;
                                                  v825 = 0LL;
                                                  v803 = v877;
                                                  goto LABEL_491;
                                                }
LABEL_490:
                                                v330 = -1073741823;
LABEL_491:
                                                if ( v382 )
                                                {
                                                  v384 = GetProcessHeap();
                                                  HeapFree(v384, 0, v382);
                                                  v825 = 0LL;
                                                }
LABEL_493:
                                                v11 = v330 | 0x10000000;
                                                if ( v11 < 0 )
                                                  goto LABEL_528;
                                                LODWORD(dwBytes) = 0;
                                                v773 = (size_t)v788;
                                                if ( v803 >= 4 )
                                                {
                                                  v385 = *(_DWORD *)v788;
                                                  v387 = RtlULongLongAdd((unsigned __int64)v788, 4LL, &v773);
                                                  if ( v387 < 0 )
                                                    goto LABEL_527;
                                                  v387 = RtlUIntAdd(0, v386, &dwBytes);
                                                  if ( v387 < 0 )
                                                    goto LABEL_527;
                                                  if ( v803 - (unsigned int)dwBytes >= v389 )
                                                  {
                                                    v390 = *(unsigned int *)v773;
                                                    v387 = RtlULongLongAdd(v773, v388, &v773);
                                                    if ( v387 < 0 )
                                                      goto LABEL_527;
                                                    v387 = RtlUIntAdd(dwBytes, v391, &dwBytes);
                                                    if ( v387 < 0 )
                                                      goto LABEL_527;
                                                    if ( v803 - (unsigned int)dwBytes >= (unsigned int)v390 )
                                                    {
                                                      v387 = RtlUIntAdd(dwBytes, v390, &dwBytes);
                                                      if ( v387 < 0 )
                                                        goto LABEL_527;
                                                      v394 = (const void *)v773;
                                                      if ( v392 + (unsigned __int64)v803 >= v773 + v390
                                                        && v803 + v392 - v773 - v390 < 8 )
                                                      {
                                                        v395 = v393;
                                                        v387 = v393;
                                                        v396 = v393;
                                                        if ( !v773 )
                                                          goto LABEL_516;
                                                        v387 = RtlULongLongAdd(v773, (unsigned int)v390, &v773);
                                                        if ( v387 < 0 )
                                                          goto LABEL_524;
                                                        v398 = v773;
                                                        if ( (unsigned __int64)v394 < v773 )
                                                        {
                                                          do
                                                          {
                                                            v387 = RtlULongLongAdd((unsigned __int64)v397, 4LL, &v773);
                                                            if ( v387 < 0 )
                                                              goto LABEL_524;
                                                            if ( v773 > v400 )
                                                              goto LABEL_519;
                                                            v401 = RtlUIntAdd(4u, *v399, &v769);
                                                            v387 = v401;
                                                            if ( v401 >= 0 )
                                                              v403 = (unsigned int)v769;
                                                            v858 = v403;
                                                            if ( v401 < 0 )
                                                              goto LABEL_527;
                                                            v387 = RtlULongLongAdd(v402, v403, &v772);
                                                            if ( v387 < 0 )
                                                              goto LABEL_524;
                                                            v397 = v772;
                                                            if ( (unsigned __int64)v772 > v398 )
                                                              goto LABEL_519;
                                                            ++v396;
                                                          }
                                                          while ( (unsigned __int64)v772 < v398 );
                                                        }
                                                        if ( v397 == (void *)v398 )
                                                        {
LABEL_516:
                                                          if ( (_DWORD)v390 )
                                                          {
                                                            v404 = GetProcessHeap();
                                                            v395 = (unsigned __int64)HeapAlloc(v404, 8u, v390);
                                                            if ( !v395 )
                                                            {
                                                              v387 = -1073741801;
                                                              goto LABEL_524;
                                                            }
                                                            v387 = 0;
                                                          }
                                                          if ( v394 )
                                                            memcpy_0((void *)v395, v394, v390);
                                                          *((_QWORD *)&v801 + 1) = v395;
                                                          *(_QWORD *)&v801 = __PAIR64__(v390, v396);
LABEL_524:
                                                          if ( v387 < 0 || v385 == (_DWORD)v801 )
                                                            goto LABEL_527;
                                                          goto LABEL_526;
                                                        }
LABEL_519:
                                                        v387 = -1073741811;
LABEL_527:
                                                        v11 = v387 | 0x10000000;
                                                        goto LABEL_528;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_526:
                                                v387 = -1073741762;
                                                goto LABEL_527;
                                              }
                                              v347 = v344 >> (8 * (4 - v346)) << (8 * (4 - v346));
                                            }
                                            else
                                            {
                                              LODWORD(dwBytes) = 0;
                                              LODWORD(v170) = -1;
                                              v347 = 0;
                                              v782 = 0;
                                              v343 = 0;
                                            }
                                            v778 = v347;
                                            goto LABEL_476;
                                          }
                                          v296 = 0;
                                          if ( v170 )
                                          {
                                            *(_DWORD *)v307 = v297;
                                            v308 = GetProcessHeap();
                                            v309 = HeapAlloc(v308, 8u, v297);
                                            if ( !v309 )
                                            {
                                              v296 = -1073741801;
                                              LODWORD(v170) = 0;
                                              goto LABEL_432;
                                            }
                                            v307[1] = v309;
                                            memcpy_0(v309, v170, v297);
                                            LODWORD(v170) = 0;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v307 = 0;
                                            v307[1] = 0LL;
                                          }
                                          v310 = v772;
                                          if ( v772 )
                                          {
                                            *((_DWORD *)v307 + 4) = v299;
                                            v311 = GetProcessHeap();
                                            v312 = HeapAlloc(v311, 8u, v299);
                                            if ( !v312 )
                                            {
LABEL_424:
                                              v296 = -1073741801;
                                              goto LABEL_432;
                                            }
                                            v307[3] = v312;
                                            v296 = 0;
                                            memcpy_0(v312, v310, v299);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v307 + 4) = 0;
                                            v307[3] = 0LL;
                                          }
                                          v313 = v790;
                                          if ( v790 )
                                          {
                                            *((_DWORD *)v307 + 8) = v304;
                                            v314 = GetProcessHeap();
                                            v315 = HeapAlloc(v314, 8u, v304);
                                            if ( !v315 )
                                              goto LABEL_424;
                                            v307[5] = v315;
                                            v296 = 0;
                                            memcpy_0(v315, v313, v304);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v307 + 8) = 0;
                                            v307[5] = 0LL;
                                          }
                                          v295 = v307;
                                          v307 = 0LL;
LABEL_432:
                                          if ( v307 )
                                          {
                                            v316 = (void *)v307[1];
                                            if ( v316 )
                                            {
                                              v317 = GetProcessHeap();
                                              HeapFree(v317, 0, v316);
                                              v307[1] = 0LL;
                                            }
                                            v318 = (void *)v307[3];
                                            if ( v318 )
                                            {
                                              v319 = GetProcessHeap();
                                              HeapFree(v319, 0, v318);
                                              v307[3] = 0LL;
                                            }
                                            v320 = (void *)v307[5];
                                            if ( v320 )
                                            {
                                              v321 = GetProcessHeap();
                                              HeapFree(v321, 0, v320);
                                              v307[5] = 0LL;
                                            }
                                            v322 = GetProcessHeap();
                                            HeapFree(v322, 0, v307);
                                          }
                                          goto LABEL_440;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
LABEL_528:
                              v405 = (void *)pcchLength;
                              v2 = 0LL;
                              if ( pcchLength )
                              {
                                v406 = GetProcessHeap();
                                HeapFree(v406, 0, v405);
                              }
                              v407 = v842;
                              if ( v842 )
                              {
                                v408 = (void *)*((_QWORD *)v842 + 1);
                                if ( v408 )
                                {
                                  v409 = GetProcessHeap();
                                  HeapFree(v409, 0, v408);
                                  v407[1] = 0LL;
                                }
                                v410 = (void *)v407[3];
                                if ( v410 )
                                {
                                  v411 = GetProcessHeap();
                                  HeapFree(v411, 0, v410);
                                  v407[3] = 0LL;
                                }
                                v412 = (void *)v407[5];
                                if ( v412 )
                                {
                                  v413 = GetProcessHeap();
                                  HeapFree(v413, 0, v412);
                                  v407[5] = 0LL;
                                }
                                v414 = GetProcessHeap();
                                HeapFree(v414, 0, v407);
                                v842 = 0LL;
                              }
                              v415 = v822;
                              if ( v822 )
                              {
                                v416 = GetProcessHeap();
                                HeapFree(v416, 0, v415);
                              }
                              v417 = v800;
                              if ( v800 )
                              {
                                v418 = GetProcessHeap();
                                HeapFree(v418, 0, v417);
                              }
                              v419 = v824;
                              if ( v824 )
                              {
                                v420 = (void *)*((_QWORD *)v824 + 1);
                                if ( v420 )
                                {
                                  v421 = GetProcessHeap();
                                  HeapFree(v421, 0, v420);
                                  v419[1] = 0LL;
                                }
                                v422 = (void *)v419[3];
                                if ( v422 )
                                {
                                  v423 = GetProcessHeap();
                                  HeapFree(v423, 0, v422);
                                  v419[3] = 0LL;
                                }
                                v424 = (void *)v419[5];
                                if ( v424 )
                                {
                                  v425 = GetProcessHeap();
                                  HeapFree(v425, 0, v424);
                                  v419[5] = 0LL;
                                }
                                v426 = GetProcessHeap();
                                HeapFree(v426, 0, v419);
                              }
                              v427 = v788;
                              if ( v788 )
                              {
                                v428 = GetProcessHeap();
                                HeapFree(v428, 0, v427);
                              }
                              if ( v11 < 0 )
                                goto LABEL_555;
                              if ( !(_DWORD)v801 )
                              {
LABEL_554:
                                v11 = -1073425151;
LABEL_555:
                                v18 = k;
                                goto LABEL_106;
                              }
                              if ( *((_QWORD *)&v801 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v801 + 1);
                                v11 = RtlULongLongAdd(*((unsigned __int64 *)&v801 + 1), 4LL, &pcchLength);
                                if ( v11 < 0 )
                                {
                                  v429 = v847;
                                  v430 = v888;
                                }
                                else
                                {
                                  v430 = (int *)pcchLength;
                                  v847 = v429;
                                  if ( !v429 )
                                    v430 = 0LL;
                                  v888 = v430;
                                }
                                if ( v11 < 0 )
                                  goto LABEL_555;
                                if ( v429 != 4 )
                                  goto LABEL_565;
                                v807 = *v430;
                              }
                              else
                              {
                                v11 = -1073741811;
                              }
                              if ( v11 < 0 )
                                goto LABEL_555;
                              v11 = v807;
                              if ( v807 == -805306333 )
                                v11 = -2147024774;
                              v807 = v11;
                              if ( v11 != -2147024774 && v11 < 0 )
                                goto LABEL_555;
                              if ( (_DWORD)v801 != 6 )
                                goto LABEL_554;
                              if ( *((_QWORD *)&v801 + 1) )
                              {
                                v431 = (void *)*((_QWORD *)&v801 + 1);
                                v772 = (void *)*((_QWORD *)&v801 + 1);
                                do
                                {
                                  v11 = RtlULongLongAdd((unsigned __int64)v431, 4LL, &v772);
                                  if ( v11 < 0 )
                                    goto LABEL_583;
                                  v11 = RtlULongLongAdd((unsigned __int64)v772, v432, &v772);
                                  if ( v11 < 0 )
                                    goto LABEL_583;
                                  v431 = v772;
                                }
                                while ( v433 == -1 );
                                v11 = RtlULongLongAdd((unsigned __int64)v772, 4LL, &v772);
                                if ( v11 < 0 )
                                {
LABEL_583:
                                  v434 = v863;
                                  v435 = v901;
                                  goto LABEL_584;
                                }
                                v435 = v772;
                                v863 = v434;
                                if ( !v434 )
                                  v435 = 0LL;
                                v901 = v435;
LABEL_584:
                                if ( v11 < 0 )
                                  goto LABEL_555;
                                if ( v434 != 8 )
                                  goto LABEL_565;
                                v894 = *v435;
                              }
                              else
                              {
                                v11 = -1073741811;
                              }
                              if ( v11 < 0 )
                                goto LABEL_555;
                              if ( *((_QWORD *)&v801 + 1) )
                              {
                                v436 = (void *)*((_QWORD *)&v801 + 1);
                                v772 = (void *)*((_QWORD *)&v801 + 1);
                                do
                                {
                                  v11 = RtlULongLongAdd((unsigned __int64)v436, 4LL, &v772);
                                  if ( v11 < 0 )
                                    goto LABEL_598;
                                  v11 = RtlULongLongAdd((unsigned __int64)v772, v437, &v772);
                                  if ( v11 < 0 )
                                    goto LABEL_598;
                                  v436 = v772;
                                }
                                while ( (unsigned int)(v438 + 1) < 2 );
                                v11 = RtlULongLongAdd((unsigned __int64)v772, 4LL, &v772);
                                if ( v11 < 0 )
                                {
LABEL_598:
                                  v439 = v849;
                                  v440 = v890;
                                  goto LABEL_599;
                                }
                                v440 = v772;
                                v849 = v439;
                                if ( !v439 )
                                  v440 = 0LL;
                                v890 = v440;
LABEL_599:
                                if ( v11 < 0 )
                                  goto LABEL_555;
                                if ( v439 != 4 )
                                  goto LABEL_565;
                                v859 = *v440;
                              }
                              else
                              {
                                v11 = -1073741811;
                              }
                              if ( v11 < 0 )
                                goto LABEL_555;
                              if ( !*((_QWORD *)&v801 + 1) )
                              {
                                v11 = -1073741811;
                                goto LABEL_555;
                              }
                              v441 = (void *)*((_QWORD *)&v801 + 1);
                              v772 = (void *)*((_QWORD *)&v801 + 1);
                              while ( 1 )
                              {
                                v11 = RtlULongLongAdd((unsigned __int64)v441, 4LL, &v772);
                                if ( v11 < 0 )
                                  break;
                                v11 = RtlULongLongAdd((unsigned __int64)v772, v442, &v772);
                                if ( v11 < 0 )
                                  break;
                                v441 = v772;
                                if ( (unsigned int)(v443 + 1) >= 3 )
                                {
                                  v11 = RtlULongLongAdd((unsigned __int64)v772, 4LL, &v772);
                                  if ( v11 >= 0 )
                                  {
                                    v445 = v772;
                                    v857 = v444;
                                    if ( !v444 )
                                      v445 = 0LL;
                                    v908 = v445;
                                  }
                                  break;
                                }
                              }
                              if ( v11 < 0 )
                                goto LABEL_555;
                              v446 = (unsigned int *)*((_QWORD *)&v801 + 1);
                              v772 = (void *)*((_QWORD *)&v801 + 1);
                              do
                              {
                                v447 = *v446;
                                v11 = RtlULongLongAdd((unsigned __int64)v446, 4LL, &v772);
                                if ( v11 < 0 )
                                  goto LABEL_622;
                                v11 = RtlULongLongAdd((unsigned __int64)v772, v447, &v772);
                                if ( v11 < 0 )
                                  goto LABEL_622;
                                v446 = (unsigned int *)v772;
                              }
                              while ( (unsigned int)(v448 + 1) < 4 );
                              v11 = RtlULongLongAdd((unsigned __int64)v772, 4LL, &v772);
                              if ( v11 < 0 )
                              {
LABEL_622:
                                v449 = v851;
                                v450 = v892;
                                goto LABEL_623;
                              }
                              v450 = (unsigned int *)v772;
                              v851 = v449;
                              if ( !v449 )
                                v450 = 0LL;
                              v892 = v450;
LABEL_623:
                              if ( v11 < 0 )
                              {
                                v451 = v861;
                              }
                              else
                              {
                                if ( v449 != 4 )
                                  goto LABEL_565;
                                v451 = *v450;
                                v861 = *v450;
                              }
                              if ( v11 < 0 )
                                goto LABEL_555;
                              v452 = (unsigned int *)*((_QWORD *)&v801 + 1);
                              v772 = (void *)*((_QWORD *)&v801 + 1);
                              do
                              {
                                v453 = *v452;
                                v11 = RtlULongLongAdd((unsigned __int64)v452, 4LL, &v772);
                                if ( v11 < 0 )
                                  goto LABEL_636;
                                v11 = RtlULongLongAdd((unsigned __int64)v772, v453, &v772);
                                if ( v11 < 0 )
                                  goto LABEL_636;
                                v452 = (unsigned int *)v772;
                              }
                              while ( (unsigned int)(v456 + 1) < 5 );
                              v11 = RtlULongLongAdd((unsigned __int64)v772, 4LL, &v772);
                              if ( v11 < 0 )
                              {
LABEL_636:
                                v457 = v853;
                                v458 = v903;
                                goto LABEL_637;
                              }
                              v458 = v772;
                              v853 = v457;
                              if ( !v457 )
                                v458 = 0LL;
                              v903 = v458;
LABEL_637:
                              if ( v11 < 0 )
                              {
                                v459 = v832;
                                goto LABEL_641;
                              }
                              if ( v457 == 4 )
                              {
                                v459 = *v458;
                                v832 = *v458;
LABEL_641:
                                if ( v11 < 0 )
                                  goto LABEL_555;
                                if ( v868 == v894 )
                                {
                                  v805 = v859;
                                  v833 = v451;
                                  v816 = v459;
                                  if ( v451 > 4 || v454 > 4 )
                                  {
                                    v11 = -2147024774;
                                  }
                                  else
                                  {
                                    memcpy_0(v869, v455, v454);
                                    if ( v807 )
                                      v11 = v807;
                                  }
                                  goto LABEL_555;
                                }
                                goto LABEL_554;
                              }
LABEL_565:
                              v11 = -1073741789;
                              goto LABEL_555;
                            }
                            v146 = (int *)*((_QWORD *)&v775 + 1);
                            v773 = *((_QWORD *)&v775 + 1);
                            if ( (_DWORD)v775 )
                            {
                              do
                              {
                                v147 = RtlUIntAdd(v74, *v146, &v769);
                                v11 = v147;
                                if ( v147 >= 0 )
                                  v149 = (unsigned int)v769;
                                v810 = v149;
                                if ( v147 < 0 )
                                  goto LABEL_216;
                                v11 = RtlULongLongAdd(v148, v149, &v773);
                                if ( v11 < 0 )
                                  goto LABEL_216;
                                v146 = (int *)v773;
                              }
                              while ( v150 + 1 < (unsigned int)v775 );
                            }
                            v11 = RtlULongLongAdd((unsigned __int64)v146, v74, &v787);
                            if ( v11 < 0 )
                              goto LABEL_216;
                            if ( (unsigned __int64)(v151 + 2) <= *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
                            {
                              v152 = v787;
                              *v151 = v74;
                              *v152 = v834;
                              LODWORD(v775) = v775 + 1;
                              goto LABEL_216;
                            }
LABEL_195:
                            v11 = -1073741789;
                            goto LABEL_106;
                          }
                        }
                      }
                    }
                    else
                    {
                      v11 = -1073741811;
                    }
                    if ( v11 < 0 )
                      goto LABEL_106;
                    goto LABEL_199;
                  }
LABEL_106:
                  v17 = v770;
                  goto LABEL_107;
                }
LABEL_151:
                v11 = RtlULongLongAdd((unsigned __int64)v117, v74, &v787);
                if ( v11 < 0 )
                  goto LABEL_155;
                if ( (unsigned __int64)(v122 + 3) <= *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
                {
                  v123 = v787;
                  *v122 = 8;
                  *v123 = v873;
                  LODWORD(v775) = v775 + 1;
                  goto LABEL_155;
                }
LABEL_105:
                v11 = -1073741789;
                goto LABEL_106;
              }
            }
LABEL_137:
            if ( v11 < 0 )
              goto LABEL_106;
            goto LABEL_138;
          }
          v76 = (int *)*((_QWORD *)&v775 + 1);
          v773 = *((_QWORD *)&v775 + 1);
          if ( (_DWORD)v775 )
          {
            while ( 1 )
            {
              v77 = RtlUIntAdd(4u, *v76, &v769);
              v11 = v77;
              if ( v77 >= 0 )
                v80 = (unsigned int)v769;
              v813 = v80;
              if ( v77 < 0 )
                break;
              v11 = RtlULongLongAdd(v79, v80, &v773);
              if ( v11 < 0 )
                goto LABEL_133;
              v76 = (int *)v773;
              if ( v81 + 1 >= (unsigned int)v775 )
                goto LABEL_103;
            }
            v74 = v78;
            goto LABEL_137;
          }
LABEL_103:
          v11 = RtlULongLongAdd((unsigned __int64)v76, 4LL, &v787);
          if ( v11 < 0 )
          {
            v74 = v62;
            goto LABEL_137;
          }
          if ( (unsigned __int64)v82 + v25 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
            goto LABEL_105;
          v115 = v787;
          *v82 = v25;
          memcpy_0(v115, v24, v25);
          LODWORD(v775) = v775 + 1;
        }
        else
        {
          v11 = -1073741811;
        }
LABEL_133:
        v74 = 4LL;
        goto LABEL_137;
      }
      v67 = (int *)*((_QWORD *)&v775 + 1);
      v773 = *((_QWORD *)&v775 + 1);
      if ( (_DWORD)v775 )
      {
        while ( 1 )
        {
          v68 = RtlUIntAdd(4u, *v67, &v769);
          v11 = v68;
          if ( v68 >= 0 )
            v70 = (unsigned int)v769;
          v820 = v70;
          if ( v68 < 0 )
            break;
          v11 = RtlULongLongAdd(v69, v70, &v773);
          if ( v11 < 0 )
            break;
          v67 = (int *)v773;
          if ( v71 + 1 >= (unsigned int)v775 )
            goto LABEL_84;
        }
      }
      else
      {
LABEL_84:
        v11 = RtlULongLongAdd((unsigned __int64)v67, 4LL, &v787);
        if ( v11 >= 0 )
        {
          if ( (unsigned __int64)v72 + v21 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
            goto LABEL_67;
          v73 = v787;
          *v72 = v21;
          memcpy_0(v73, v2, v21);
          LODWORD(v775) = v775 + 1;
        }
      }
    }
    else
    {
      v11 = -1073741811;
    }
    v2 = 0LL;
    goto LABEL_89;
  }
LABEL_107:
  v83 = (void *)*((_QWORD *)&v775 + 1);
  *(_QWORD *)&v775 = 0LL;
  if ( *((_QWORD *)&v775 + 1) )
  {
    v84 = GetProcessHeap();
    HeapFree(v84, 0, v83);
    *((_QWORD *)&v775 + 1) = v2;
  }
  v85 = (void *)*((_QWORD *)&v801 + 1);
  *(_QWORD *)&v801 = 0LL;
  if ( *((_QWORD *)&v801 + 1) )
  {
    v86 = GetProcessHeap();
    HeapFree(v86, 0, v85);
    *((_QWORD *)&v801 + 1) = v2;
  }
  if ( v17 )
  {
    v87 = GetProcessHeap();
    HeapFree(v87, 0, v17);
  }
  if ( v18 )
  {
    v88 = GetProcessHeap();
    HeapFree(v88, 0, v18);
  }
  if ( v11 >= 0 )
  {
    if ( v816 == (_DWORD)v2 )
    {
LABEL_1035:
      v763 = v805;
      v1 = v871;
      v904 = v833;
      v844 = (int *)v869;
      v799 = v2;
      goto LABEL_1038;
    }
    LODWORD(v785) = (_DWORD)v2;
    *(_QWORD *)((char *)&v785 + 4) = 0LL;
    v89 = v2;
    HIDWORD(v785) = 0;
    v90 = v2;
    *(_QWORD *)((char *)&v827 + 4) = 0LL;
    HIDWORD(v827) = 0;
    LODWORD(v827) = (_DWORD)v2;
    v817 = (int)v2;
    v897 = &unk_180708820;
    v876 = 160LL;
    v91 = GetProcessHeap();
    v92 = HeapAlloc(v91, 8u, 0xA0uLL);
    v93 = v92;
    if ( !v92 )
      goto LABEL_1026;
    memcpy_0(v92, v897, v876);
    v94 = (unsigned int)v876;
    v89 = v93;
    v770 = v93;
    v896 = &unk_180708960;
    v870 = 8LL;
    v95 = GetProcessHeap();
    v96 = HeapAlloc(v95, 8u, 8uLL);
    v97 = v96;
    if ( !v96 )
      goto LABEL_1026;
    memcpy_0(v96, v896, v870);
    v98 = v870;
    v90 = v97;
    v772 = v97;
    v879 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v769) < 0 )
      goto LABEL_1025;
    v818 = (int)v769;
    if ( (int)RtlUIntAdd(0, (int)v769, &dwBytes) < 0 )
      goto LABEL_1025;
    if ( (int)RtlUIntAdd(v99, v94, &v769) < 0 )
      goto LABEL_1025;
    v818 = (int)v769;
    v100 = RtlUIntAdd(dwBytes, (int)v769, &dwBytes);
    if ( (v102 | v100) < 0 )
      goto LABEL_1025;
    if ( (int)RtlUIntAdd(v101, v98, &v769) < 0 )
      goto LABEL_1025;
    v818 = (int)v769;
    v103 = RtlUIntAdd(dwBytes, (int)v769, &dwBytes);
    if ( (v105 | v103) < 0 )
      goto LABEL_1025;
    if ( (int)RtlUIntAdd(v104, 8, &v769) < 0 )
      goto LABEL_1025;
    v818 = (int)v769;
    v106 = RtlUIntAdd(dwBytes, (int)v769, &dwBytes);
    if ( (v107 | v106) < 0 )
      goto LABEL_1025;
    DWORD1(v785) = dwBytes;
    v108 = dwBytes;
    v109 = GetProcessHeap();
    v110 = HeapAlloc(v109, 8u, v108);
    v111 = 0LL;
    if ( !v110 )
      goto LABEL_1025;
    *((_QWORD *)&v785 + 1) = v110;
    LODWORD(v785) = 0;
    v836 = 4;
    if ( &v836 )
    {
      v112 = RtlULongLongAdd((unsigned __int64)v110, 4LL, &v787);
      if ( v112 < 0 || v113 + 2 > (_DWORD *)((char *)v113 + DWORD1(v785)) )
        goto LABEL_1025;
      v114 = v787;
      *v113 = 4;
      *v114 = v836;
      LODWORD(v785) = v785 + 1;
    }
    else
    {
      v112 = -1073741811;
    }
    if ( v112 < 0 )
      goto LABEL_1025;
    if ( (_DWORD)v94 )
    {
      if ( *((_QWORD *)&v785 + 1) == v111 )
      {
        if ( (int)RtlUIntAdd(4u, v94, &v769) < 0 )
          goto LABEL_1025;
        v845 = (int)v769;
        if ( (int)RtlUIntAdd(DWORD1(v785), (int)v769, (_DWORD *)&v785 + 1) < 0 )
          goto LABEL_1025;
        LODWORD(v785) = v785 + 1;
        goto LABEL_665;
      }
      v460 = (int *)*((_QWORD *)&v785 + 1);
      v788 = (LPVOID)*((_QWORD *)&v785 + 1);
      if ( (unsigned int)v785 > (unsigned int)v111 )
      {
        while ( (int)RtlUIntAdd(4u, *v460, &v769) >= 0 )
        {
          v845 = (int)v769;
          if ( (int)RtlULongLongAdd(v461, (unsigned int)v769, &v788) < 0 )
            break;
          v460 = (int *)v788;
          if ( v462 + 1 >= (unsigned int)v785 )
            goto LABEL_660;
        }
        goto LABEL_1025;
      }
LABEL_660:
      v463 = RtlULongLongAdd((unsigned __int64)v460, 4LL, &v787);
      if ( v463 < 0 || (unsigned __int64)v464 + v94 + 4 > *((_QWORD *)&v785 + 1) + (unsigned __int64)DWORD1(v785) )
        goto LABEL_1025;
      v465 = v787;
      *v464 = v94;
      memcpy_0(v465, v93, v94);
      LODWORD(v785) = v785 + 1;
      v111 = 0LL;
    }
    else
    {
      v463 = -1073741811;
    }
    if ( v463 < 0 )
      goto LABEL_1025;
LABEL_665:
    if ( v98 )
    {
      if ( *((_QWORD *)&v785 + 1) == v111 )
      {
        if ( (int)RtlUIntAdd(4u, v98, &v769) < 0 )
          goto LABEL_1025;
        v848 = (int)v769;
        if ( (int)RtlUIntAdd(DWORD1(v785), (int)v769, (_DWORD *)&v785 + 1) < 0 )
          goto LABEL_1025;
        LODWORD(v785) = v785 + 1;
LABEL_679:
        v874 = v879;
        if ( !&v874 )
        {
          v475 = -1073741811;
LABEL_692:
          if ( v475 >= 0 )
            goto LABEL_693;
          goto LABEL_1025;
        }
        if ( *((_QWORD *)&v785 + 1) == v111 )
        {
          if ( (int)RtlUIntAdd(4u, 8, &v769) >= 0 )
          {
            v850 = (int)v769;
            if ( (int)RtlUIntAdd(DWORD1(v785), (int)v769, (_DWORD *)&v785 + 1) >= 0 )
            {
              LODWORD(v785) = v785 + 1;
LABEL_693:
              if ( (int)RtlUIntAdd(4u, 4, &v769) >= 0 )
              {
                v852 = (int)v769;
                if ( (int)RtlUIntAdd(v478, 8, &v790) >= 0 )
                {
                  v852 = (int)v790;
                  if ( (int)RtlUIntAdd(v479, (int)v790, &v769) >= 0 )
                  {
                    v481 = (size_t)v480;
                    v482 = (unsigned int)v480;
                    v773 = (size_t)v480;
                    v483 = (int)v480;
                    v841 = v480;
                    v484 = v480;
                    v788 = v480;
                    LODWORD(v790) = (_DWORD)v480;
                    v800 = v480;
                    v791 = (unsigned int)v480;
                    v824 = v480;
                    v822 = v480;
                    v802 = (unsigned int)v480;
                    v866 = __rdtsc();
                    v796 = 8;
                    v485 = RtlUIntAdd(8u, SDWORD1(v785), &v796);
                    if ( v485 >= 0 )
                    {
                      v487 = (v796 + 7) & 0xFFFFFFF8;
                      if ( v487 >= v796 )
                      {
                        v796 = (v796 + 7) & 0xFFFFFFF8;
                        v488 = v487;
                        v489 = GetProcessHeap();
                        v490 = (char *)HeapAlloc(v489, 8u, v488);
                        v486 = 0LL;
                        v491 = v490;
                        if ( v490 )
                        {
                          k = v490;
                          *(_DWORD *)v490 = v785;
                          v485 = RtlULongLongAdd((unsigned __int64)v490, 4LL, &k);
                          if ( v485 >= 0 )
                          {
                            v493 = k;
                            *(_DWORD *)k = DWORD1(v785);
                            v485 = RtlULongLongAdd((unsigned __int64)v493, v492, &k);
                            if ( v485 >= 0 )
                            {
                              *(_QWORD *)&v491[v796 - 8] = v866;
                              memcpy_0(k, *((const void **)&v785 + 1), DWORD1(v785));
                              v482 = v796;
                              v486 = 0LL;
                              v773 = (size_t)v491;
                              v491 = 0LL;
                            }
                          }
                          if ( v491 )
                          {
                            v494 = GetProcessHeap();
                            HeapFree(v494, 0, v491);
                            v486 = 0LL;
                          }
                          v481 = v773;
                        }
                        else
                        {
                          v485 = -1073741801;
                          v481 = (size_t)v484;
                        }
                      }
                      else
                      {
                        v485 = -1073741675;
                      }
                    }
                    v495 = v485 | 0x10000000;
                    if ( v495 < 0 )
                      goto LABEL_981;
                    v883 = v486;
                    v496 = v486;
                    v885 = (__int64)v486;
                    v887 = v486;
                    v889 = (__int64)v486;
                    v854 = v486;
                    v881 = (char *)v486;
                    pcchLength = (size_t)v486;
                    if ( v481 )
                    {
                      v799 = (char *)v482;
                      if ( v482 && (v499 = DirectUI::HAlloc((DirectUI *)(v482 + 8)), k = v499, (v500 = v499) != 0LL) )
                      {
                        v501 = 0;
                        v502 = 0LL;
                        v776 = 0;
                        do
                        {
                          v501 ^= *(_BYTE *)(v502 + v481);
                          ++v502;
                        }
                        while ( v502 < v482 );
                        v776 = v501;
                        v503 = -1;
                        LODWORD(dwBytes) = 0;
                        v504 = (unsigned __int8 *)v481;
                        v780 = -1;
                        LODWORD(v808) = 0;
                        v505 = 0;
                        v506 = v499;
                        v783 = 0;
                        v507 = v482 & 7;
                        if ( (v482 & 7) != 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          v508 = 0;
                          LODWORD(v808) = 0;
                          v509 = 0;
                          v510 = 56;
                          do
                          {
                            v511 = *v504;
                            if ( v505 >= 4 )
                              v508 |= v511 << v510;
                            else
                              v509 |= v511 << (v510 - 32);
                            ++v504;
                            ++v505;
                            v510 -= 8;
                          }
                          while ( v505 < v507 );
                          LODWORD(v808) = v509;
                          LODWORD(dwBytes) = v508;
                          v512 = v508 ^ 0x90DDC3B0;
                          v505 = v509 ^ 0xE0E72D5C;
                          v780 = v512;
                          v783 = v509 ^ 0xE0E72D5C;
                          v513 = 0;
                          if ( (v482 & 7) != 0 )
                          {
                            do
                            {
                              if ( v513 >= 4 )
                              {
                                v512 = __ROL4__(v512, 8);
                                *v506 = v512;
                              }
                              else
                              {
                                v505 = __ROL4__(v505, 8);
                                *v506 = v505;
                              }
                              ++v506;
                              ++v513;
                            }
                            while ( v513 < v507 );
                            v505 = v783;
                            v512 = v780;
                          }
                          v514 = v507 - 4;
                          if ( v507 - 4 <= 0 )
                          {
                            v780 = 0;
                            v503 = 0;
                            if ( v514 < 0 )
                            {
                              v505 = (unsigned int)v505 >> (-8 * v514) << (-8 * v514);
                              v783 = v505;
                            }
                          }
                          else
                          {
                            v503 = v512 >> (8 * (4 - v514)) << (8 * (4 - v514));
                            v780 = v503;
                          }
                        }
                        v515 = v482 >> 3;
                        if ( v482 >> 3 )
                        {
                          v516 = dwBytes;
                          v517 = v506 + 7;
                          v518 = (int)v808;
                          v519 = v504 + 2;
                          do
                          {
                            v520 = v519[1] | ((*v519 | ((*(v519 - 1) | (*(v519 - 2) << 8)) << 8)) << 8);
                            v521 = v519[5];
                            v522 = (v519[4] | ((v519[3] | (v519[2] << 8)) << 8)) << 8;
                            v519 += 8;
                            v523 = v521 | v522;
                            v524 = v523 ^ v503;
                            v525 = v520 ^ (__ROR4__(v524, 5) + 18333 * __ROL4__(-1972736996 - v524, 11)) ^ v505;
                            v526 = (47098 * (v525 ^ 0x479D)) ^ __ROR4__(v525, 1) ^ v524;
                            v527 = __ROR4__(v526, 1) ^ (27676 * __ROL4__(v526 ^ 0x8A6A, 2)) ^ v525;
                            v528 = (35434 * __ROL4__(v527 ^ 0xB7FA479D, 5) - (v527 >> 8)) ^ v526;
                            v529 = (v528 >> 1) ^ (18333 * (v528 ^ 0x8A6A)) ^ v527;
                            v530 = (v529 >> 2) ^ (47098 * __ROL4__(v529 - 18333, 5)) ^ v528;
                            v531 = (__ROL4__(v530, 14) + 27676 * __ROL4__(v530 ^ 0xB7FA, 1)) ^ v529;
                            v532 = v530 ^ (v531 - 35434) ^ 0xB7FA479D;
                            v533 = (47098 * (__ROR4__(v532, 8) - 18333)) ^ v531;
                            v534 = v533 ^ v532 ^ 0x3D902B81;
                            v535 = __ROR4__(v534, 9) ^ (27676 * __ROR4__(-1208334435 - v534, 4)) ^ v533;
                            v536 = ((v535 >> 13) + 35434 * __ROL4__(v535 ^ 0x479D, 6)) ^ v534;
                            v537 = (v536 >> 15) ^ (18333 * __ROL4__(v536 - 27676, 3)) ^ (v536 + 1972718663) ^ v535;
                            v538 = (47098 * (v537 - 27676) - (v537 >> 13)) ^ v536;
                            v539 = __ROR4__(v538, 11) ^ (27676 * __ROR4__(-1208334435 - v538, 9)) ^ v537;
                            v540 = (v539 + 1208299001) ^ v538;
                            v541 = (18333 * (v540 ^ 0xB7FA) - __ROR4__(v540, 7)) ^ v539;
                            v542 = (47098 * __ROL4__(v541 ^ 0x8A6A, 4) - __ROR4__(v541, 16)) ^ v540;
                            v543 = (__ROR4__(v542, 4) + 27676 * __ROR4__(-1208334435 - v542, 10)) ^ v541;
                            v544 = __ROR4__(v543, 9) ^ (35434 * __ROR4__(v543 + 1208334435, 4)) ^ v542;
                            v545 = (18333 * __ROL4__(v544 ^ 0x8A6A6C1C, 8) - __ROL4__(v544, 2)) ^ v543;
                            v546 = (47098 * __ROR4__(-1972736996 - v545, 11) - __ROR4__(v545, 12)) ^ v544;
                            v547 = (v546 >> 8) ^ (27676 * (v546 ^ 0xB7FA)) ^ v545;
                            v783 = v518 ^ v547;
                            v518 = v520;
                            v780 = v516 ^ v547 ^ v546 ^ 0x3D902B81;
                            v516 = v523;
                            *(v517 - 4) = v783;
                            v783 = __ROR4__(v783, 8);
                            *v517 = v780;
                            v517 += 8;
                            v780 = __ROR4__(v780, 8);
                            *(v517 - 13) = v783;
                            v783 = __ROR4__(v783, 8);
                            *(v517 - 9) = v780;
                            v780 = __ROR4__(v780, 8);
                            *(v517 - 14) = v783;
                            v783 = __ROR4__(v783, 8);
                            *(v517 - 10) = v780;
                            v780 = __ROR4__(v780, 8);
                            *(v517 - 15) = v783;
                            *(v517 - 11) = v780;
                            v505 = __ROR4__(v783, 8);
                            v503 = __ROR4__(v780, 8);
                            v783 = v505;
                            v780 = v503;
                            --v515;
                          }
                          while ( v515 );
                          v501 = v776;
                          v496 = (_QWORD *)pcchLength;
                          v482 = (unsigned __int64)v799;
                          v500 = (char *)k;
                        }
                        v548 = v482 + 8;
                        *(_QWORD *)&v500[v482] = v501;
                        v854 = v500;
                        v881 = (char *)(v482 + 8);
                        v883 = &qword_180708968;
                        v885 = 8LL;
                        v889 = 160LL;
                        v887 = (__int64 *)xmmword_1807088C0;
                        v549 = GetProcessHeap();
                        v550 = HeapAlloc(v549, 8u, 0x30uLL);
                        v551 = v550;
                        if ( v550 )
                        {
                          *v550 = v548;
                          v552 = GetProcessHeap();
                          v553 = HeapAlloc(v552, 8u, v548);
                          if ( v553
                            && (*((_QWORD *)v551 + 1) = v553,
                                memcpy_0(v553, v500, v548),
                                v551[4] = 160,
                                v554 = GetProcessHeap(),
                                (v555 = HeapAlloc(v554, 8u, 0xA0uLL)) != 0LL) )
                          {
                            *((_QWORD *)v551 + 3) = v555;
                            *v555 = xmmword_1807088C0[0];
                            v555[1] = xmmword_1807088C0[1];
                            v555[2] = xmmword_1807088C0[2];
                            v555[3] = xmmword_1807088C0[3];
                            v555[4] = xmmword_1807088C0[4];
                            v555[5] = xmmword_1807088C0[5];
                            v555[6] = xmmword_1807088C0[6];
                            v555[7] = xmmword_1807088C0[7];
                            v555[8] = xmmword_1807088C0[8];
                            v555[9] = xmmword_1807088C0[9];
                            v551[8] = 8;
                            v556 = GetProcessHeap();
                            v557 = HeapAlloc(v556, 8u, 8uLL);
                            v498 = 0LL;
                            if ( v557 )
                            {
                              *((_QWORD *)v551 + 5) = v557;
                              v496 = v551;
                              *v557 = qword_180708968;
                              v497 = 0;
                              v551 = 0LL;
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
                            v498 = (void *)*((_QWORD *)v551 + 5);
                            if ( v498 )
                            {
                              v562 = GetProcessHeap();
                              HeapFree(v562, 0, v498);
                              v498 = 0LL;
                              *((_QWORD *)v551 + 5) = 0LL;
                            }
                            v563 = GetProcessHeap();
                            HeapFree(v563, 0, v551);
                          }
                        }
                        else
                        {
                          v497 = -1073741801;
                          v498 = 0LL;
                        }
                        v483 = (int)v790;
                        if ( v497 >= 0 )
                        {
                          v841 = v496;
                          v496 = v498;
                        }
                      }
                      else
                      {
                        v497 = -1073741823;
                        v498 = 0LL;
                      }
                      v564 = v854;
                      if ( v854 )
                      {
                        v565 = GetProcessHeap();
                        HeapFree(v565, 0, v564);
                        v854 = v498;
                      }
                      if ( v496 )
                      {
                        v566 = (void *)v496[1];
                        if ( v566 )
                        {
                          v567 = GetProcessHeap();
                          HeapFree(v567, 0, v566);
                          v496[1] = v498;
                        }
                        v568 = (void *)v496[3];
                        if ( v568 )
                        {
                          v569 = GetProcessHeap();
                          HeapFree(v569, 0, v568);
                          v496[3] = v498;
                        }
                        v570 = (void *)v496[5];
                        if ( v570 )
                        {
                          v571 = GetProcessHeap();
                          HeapFree(v571, 0, v570);
                          v496[5] = v498;
                        }
                        v572 = GetProcessHeap();
                        HeapFree(v572, 0, v496);
                      }
                      v484 = (unsigned int *)v800;
                    }
                    else
                    {
                      v497 = -1073741811;
                      v498 = 0LL;
                    }
                    v495 = v497 | 0x10000000;
                    if ( v495 < 0 )
                      goto LABEL_981;
                    v573 = (const void **)v841;
                    LODWORD(dwBytes) = 4;
                    v574 = RtlUIntAdd(4u, *(_DWORD *)v841, &dwBytes);
                    if ( v574 < 0
                      || (v574 = RtlUIntAdd(dwBytes, v575, &dwBytes), v574 < 0)
                      || (v574 = RtlUIntAdd(dwBytes, *((_DWORD *)v573 + 4), &dwBytes), v574 < 0)
                      || (v574 = RtlUIntAdd(dwBytes, v576, &dwBytes), v574 < 0) )
                    {
                      v577 = v809;
                    }
                    else
                    {
                      v574 = RtlUIntAdd(dwBytes, *((_DWORD *)v573 + 8), &dwBytes);
                      v577 = v809;
                      if ( v574 >= 0 )
                        v577 = dwBytes;
                      v809 = v577;
                    }
                    if ( v574 >= 0 )
                    {
                      v578 = v577;
                      v579 = GetProcessHeap();
                      v580 = HeapAlloc(v579, 8u, v578);
                      v581 = v580;
                      if ( v580 )
                      {
                        k = v580;
                        *v580 = *(_DWORD *)v573;
                        v574 = RtlULongLongAdd((unsigned __int64)v580, 4LL, &k);
                        if ( v574 >= 0 )
                        {
                          memcpy_0(k, v573[1], *(unsigned int *)v573);
                          v574 = RtlULongLongAdd((unsigned __int64)k, *(unsigned int *)v573, &k);
                          if ( v574 >= 0 )
                          {
                            v582 = k;
                            *(_DWORD *)k = *((_DWORD *)v573 + 4);
                            v574 = RtlULongLongAdd((unsigned __int64)v582, 4LL, &k);
                            if ( v574 >= 0 )
                            {
                              memcpy_0(k, v573[3], *((unsigned int *)v573 + 4));
                              v574 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v573 + 4), &k);
                              if ( v574 >= 0 )
                              {
                                v583 = k;
                                *(_DWORD *)k = *((_DWORD *)v573 + 8);
                                v574 = RtlULongLongAdd((unsigned __int64)v583, 4LL, &k);
                                if ( v574 >= 0 )
                                {
                                  memcpy_0(k, v573[5], *((unsigned int *)v573 + 8));
                                  v574 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v573 + 8), &k);
                                  if ( v574 >= 0 )
                                  {
                                    v483 = v809;
                                    v788 = v581;
                                    v581 = v498;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v581 )
                        {
                          v584 = GetProcessHeap();
                          HeapFree(v584, 0, v581);
                        }
                      }
                      else
                      {
                        v574 = -1073741801;
                      }
                    }
                    v495 = v574 | 0x10000000;
                    if ( v495 < 0 )
                      goto LABEL_981;
                    v585 = (int)v498;
                    v891 = v498;
                    v862 = (int)v498;
                    v860 = (int)v498;
                    v893 = v498;
                    v821 = 8;
                    v586 = RtlUIntAdd(8u, (int)v769, &v821);
                    v495 = v586 | 0x10000000;
                    if ( v586 >= 0 )
                    {
                      v588 = (v821 + 7) & 0xFFFFFFF8;
                      if ( v588 >= v821 )
                      {
                        v835 = (v821 + 7) & 0xFFFFFFF8;
                        v589 = RtlUIntAdd(v588, v587, &v835);
                        v590 = v831;
                        v495 = v589;
                        if ( v589 >= 0 )
                          v590 = v835;
                        v831 = v590;
                      }
                      else
                      {
                        v495 = -1073741675;
                      }
                      if ( v495 < 0 )
                        goto LABEL_981;
                      if ( *((void **)&v785 + 1) == v498 || (unsigned int)v785 <= 1 )
                        goto LABEL_794;
                      v591 = (unsigned int *)*((_QWORD *)&v785 + 1);
                      k = (void *)*((_QWORD *)&v785 + 1);
                      while ( 1 )
                      {
                        v592 = *v591;
                        v495 = RtlULongLongAdd((unsigned __int64)v591, 4LL, &k);
                        if ( v495 < 0 )
                          break;
                        v495 = RtlULongLongAdd((unsigned __int64)k, v592, &k);
                        if ( v495 < 0 )
                          break;
                        v591 = (unsigned int *)k;
                        if ( v593 != -1 )
                        {
                          v495 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                          if ( v495 >= 0 )
                          {
                            v595 = k;
                            v860 = v594;
                            if ( !v594 )
                              v595 = v498;
                            v891 = v595;
                          }
                          break;
                        }
                      }
                      if ( v495 < 0 )
                        goto LABEL_981;
                      if ( (unsigned int)v785 <= 2 )
                      {
LABEL_794:
                        v495 = -1073741811;
                      }
                      else
                      {
                        v596 = (unsigned int *)*((_QWORD *)&v785 + 1);
                        k = (void *)*((_QWORD *)&v785 + 1);
                        while ( 1 )
                        {
                          v597 = *v596;
                          v495 = RtlULongLongAdd((unsigned __int64)v596, 4LL, &k);
                          if ( v495 < 0 )
                            break;
                          v495 = RtlULongLongAdd((unsigned __int64)k, v597, &k);
                          if ( v495 < 0 )
                            break;
                          v596 = (unsigned int *)k;
                          if ( (unsigned int)(v599 + 1) >= 2 )
                          {
                            v495 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                            if ( v495 >= 0 )
                            {
                              v601 = k;
                              v585 = v600;
                              if ( !v600 )
                                v601 = v498;
                              v862 = v600;
                              v893 = v601;
                            }
                            break;
                          }
                        }
                        if ( v495 < 0 )
                          goto LABEL_981;
                        LODWORD(dwBytes) = 4;
                        v495 = RtlUIntAdd(4u, v598, &dwBytes);
                        if ( v495 < 0
                          || (v495 = RtlUIntAdd(dwBytes, v602, &dwBytes), v495 < 0)
                          || (v495 = RtlUIntAdd(dwBytes, v603, &dwBytes), v495 < 0)
                          || (v495 = RtlUIntAdd(dwBytes, 4, &dwBytes), v495 < 0) )
                        {
                          v604 = v837;
                        }
                        else
                        {
                          v495 = RtlUIntAdd(dwBytes, v585, &dwBytes);
                          v604 = v837;
                          if ( v495 >= 0 )
                            v604 = dwBytes;
                          v837 = v604;
                        }
                        if ( v495 < 0 )
                          goto LABEL_981;
                        if ( v604 > 0x400000 )
                        {
                          v495 = -2147418113;
LABEL_981:
                          v725 = (void *)v773;
                          v2 = 0LL;
                          if ( v773 )
                          {
                            v726 = GetProcessHeap();
                            HeapFree(v726, 0, v725);
                          }
                          v727 = v841;
                          if ( v841 )
                          {
                            v728 = (void *)*((_QWORD *)v841 + 1);
                            if ( v728 )
                            {
                              v729 = GetProcessHeap();
                              HeapFree(v729, 0, v728);
                              v727[1] = 0LL;
                            }
                            v730 = (void *)v727[3];
                            if ( v730 )
                            {
                              v731 = GetProcessHeap();
                              HeapFree(v731, 0, v730);
                              v727[3] = 0LL;
                            }
                            v732 = (void *)v727[5];
                            if ( v732 )
                            {
                              v733 = GetProcessHeap();
                              HeapFree(v733, 0, v732);
                              v727[5] = 0LL;
                            }
                            v734 = GetProcessHeap();
                            HeapFree(v734, 0, v727);
                            v841 = 0LL;
                          }
                          v735 = v788;
                          if ( v788 )
                          {
                            v736 = GetProcessHeap();
                            HeapFree(v736, 0, v735);
                          }
                          v737 = v800;
                          if ( v800 )
                          {
                            v738 = GetProcessHeap();
                            HeapFree(v738, 0, v737);
                          }
                          v739 = v824;
                          if ( v824 )
                          {
                            v740 = (void *)*((_QWORD *)v824 + 1);
                            if ( v740 )
                            {
                              v741 = GetProcessHeap();
                              HeapFree(v741, 0, v740);
                              v739[1] = 0LL;
                            }
                            v742 = (void *)v739[3];
                            if ( v742 )
                            {
                              v743 = GetProcessHeap();
                              HeapFree(v743, 0, v742);
                              v739[3] = 0LL;
                            }
                            v744 = (void *)v739[5];
                            if ( v744 )
                            {
                              v745 = GetProcessHeap();
                              HeapFree(v745, 0, v744);
                              v739[5] = 0LL;
                            }
                            v746 = GetProcessHeap();
                            HeapFree(v746, 0, v739);
                          }
                          v747 = v822;
                          if ( v822 )
                          {
                            v748 = GetProcessHeap();
                            HeapFree(v748, 0, v747);
                          }
                          if ( v495 >= 0 )
                          {
                            if ( (_DWORD)v827 )
                            {
                              v749 = (unsigned int *)*((_QWORD *)&v827 + 1);
                              if ( *((_QWORD *)&v827 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v827 + 1);
                                if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v827 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v753 = (int *)pcchLength;
                                  v907 = v751;
                                  if ( !v751 )
                                    v753 = 0LL;
                                  v916 = v753;
                                  if ( v751 == (_DWORD)v752 )
                                  {
                                    v817 = *v753;
                                    if ( v817 >= 0 && v750 > 1 )
                                    {
                                      for ( k = v749;
                                            (int)RtlULongLongAdd((unsigned __int64)v749, v752, &k) >= 0
                                         && (int)RtlULongLongAdd((unsigned __int64)k, *v749, &k) >= 0;
                                            v749 = (unsigned int *)k )
                                      {
                                        if ( v754 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd((unsigned __int64)k, v752, &k) >= 0 )
                                          {
                                            v756 = k;
                                            v902 = v755;
                                            if ( !v755 )
                                              v756 = 0LL;
                                            v917 = v756;
                                            if ( v755 == 8 )
                                              v918 = *v756;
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
                          v89 = v770;
                          v90 = v772;
                          goto LABEL_1027;
                        }
                        v791 = v604;
                      }
                    }
                    if ( v495 < 0 )
                      goto LABEL_981;
                    v605 = v791;
                    v606 = (int)v498;
                    v607 = GetProcessHeap();
                    v608 = (unsigned int *)HeapAlloc(v607, 8u, v605);
                    if ( v608 )
                    {
                      v484 = v608;
                      v800 = v608;
                    }
                    else
                    {
                      v606 = -1073741801;
                    }
                    v495 = v606 | 0x10000000;
                    if ( v495 < 0 )
                      goto LABEL_981;
                    if ( !v788 || !v484 )
                    {
                      v495 = -2147024809;
                      goto LABEL_981;
                    }
                    v909[0] = v788;
                    v911 = v791;
                    v910 = v483;
                    v909[1] = v484;
                    v912 = (int)v498;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v609 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v612 = ((__int64 (__fastcall *)(__int64, _QWORD *))v609)(134LL, v909);
                      v611 = v791;
                      v495 = v612 | 0x10000000;
                      if ( v612 >= 0 )
                        v611 = v911;
                      v791 = v611;
                    }
                    else
                    {
                      v610 = GetLastError();
                      v495 = v610;
                      if ( v610 > 0 )
                        v495 = (unsigned __int16)v610 | 0x80070000;
                      if ( v495 >= 0 )
                        v495 = -2147467259;
                      v611 = v791;
                    }
                    if ( v495 == -805306333 )
                    {
                      v495 = -2147024774;
                      goto LABEL_981;
                    }
                    if ( v495 < 0 )
                      goto LABEL_981;
                    v613 = v498;
                    if ( v611 < 4 )
                      goto LABEL_849;
                    v615 = *v484;
                    v616 = v484 + 1;
                    if ( v484 + 1 < v484 )
                      goto LABEL_903;
                    if ( v611 - 4 >= (unsigned int)v615 )
                    {
                      v617 = (unsigned int *)((char *)v616 + v615);
                      v799 = (char *)v616 + v615;
                      if ( (unsigned int *)((char *)v616 + v615) < v616 || (unsigned int)v615 >= 0xFFFFFFFC )
                        goto LABEL_903;
                      if ( v611 - ((_DWORD)v615 + 4) >= 4 )
                      {
                        v618 = *v617;
                        v619 = v617 + 1;
                        if ( v617 + 1 < v617 )
                          goto LABEL_903;
                        v620 = v615 + 8;
                        if ( (int)v615 + 8 < (unsigned int)(v615 + 4) )
                          goto LABEL_903;
                        if ( v611 - v620 >= (unsigned int)v618 )
                        {
                          v621 = (unsigned int *)((char *)v619 + v618);
                          if ( (unsigned int *)((char *)v619 + v618) < v619 )
                            goto LABEL_903;
                          v622 = v618 + v620;
                          if ( (unsigned int)v618 + v620 < v620 )
                            goto LABEL_903;
                          if ( v611 - v622 >= 4 )
                          {
                            v623 = *v621;
                            v769 = v621 + 1;
                            if ( v621 + 1 >= v621 )
                            {
                              v624 = v622 + 4;
                              if ( v622 + 4 >= v622 )
                              {
                                if ( v611 - v624 < (unsigned int)v623 )
                                {
LABEL_864:
                                  v614 = -1073741762;
                                  v498 = 0LL;
                                  goto LABEL_904;
                                }
                                if ( (unsigned int)v623 + v624 >= v624 )
                                {
                                  if ( v611 != (_DWORD)v623 + v624 || (unsigned int)(v615 + v623 + v618) + 12LL != v611 )
                                    goto LABEL_864;
                                  v625 = GetProcessHeap();
                                  v626 = HeapAlloc(v625, 8u, 0x30uLL);
                                  if ( !v626 )
                                  {
                                    v614 = -1073741801;
                                    v498 = 0LL;
LABEL_892:
                                    if ( v614 >= 0 )
                                    {
                                      v824 = v613;
                                      v613 = v498;
                                    }
                                    if ( v613 )
                                    {
                                      v641 = (void *)v613[1];
                                      if ( v641 )
                                      {
                                        v642 = GetProcessHeap();
                                        HeapFree(v642, 0, v641);
                                        v613[1] = v498;
                                      }
                                      v643 = (void *)v613[3];
                                      if ( v643 )
                                      {
                                        v644 = GetProcessHeap();
                                        HeapFree(v644, 0, v643);
                                        v613[3] = v498;
                                      }
                                      v645 = (void *)v613[5];
                                      if ( v645 )
                                      {
                                        v646 = GetProcessHeap();
                                        HeapFree(v646, 0, v645);
                                        v613[5] = v498;
                                      }
                                      v647 = GetProcessHeap();
                                      HeapFree(v647, 0, v613);
                                    }
LABEL_904:
                                    v495 = v614 | 0x10000000;
                                    if ( v495 < 0 )
                                      goto LABEL_981;
                                    v648 = (DirectUI *)v498;
                                    v826 = (DirectUI *)v498;
                                    v649 = (int)v498;
                                    v867 = (unsigned __int64)v498;
                                    LODWORD(v769) = (_DWORD)v498;
                                    if ( !v824
                                      || (v650 = (unsigned __int8 *)*((_QWORD *)v824 + 1), (v808 = v650) == 0LL)
                                      || *(_DWORD *)v824 == (_DWORD)v498 )
                                    {
                                      v649 = -1073741811;
                                      goto LABEL_946;
                                    }
                                    if ( *(_DWORD *)v824 )
                                    {
                                      v651 = *(unsigned int *)v824 - 8LL;
                                      v799 = (char *)v651;
                                      v652 = DirectUI::HAlloc((DirectUI *)v651);
                                      k = v652;
                                      v654 = (DirectUI *)v652;
                                      if ( v652 )
                                      {
                                        v774[0] = 0;
                                        v781 = 0;
                                        LOBYTE(v653) = 0;
                                        v655 = v650;
                                        v656 = v652;
                                        v657 = 0;
                                        v658 = v651 & 7;
                                        if ( (v651 & 7) != 0 )
                                        {
                                          v814 = 0;
                                          v777 = -1;
                                          v659 = 0;
                                          v660 = 0;
                                          v661 = 56;
                                          do
                                          {
                                            v662 = *v655;
                                            if ( v660 >= 4 )
                                              v659 |= v662 << v661;
                                            else
                                              v657 |= v662 << (v661 - 32);
                                            ++v655;
                                            ++v660;
                                            v661 -= 8;
                                          }
                                          while ( v660 < v658 );
                                          v814 = v659;
                                          v663 = v659 ^ 0xEDC2E29B;
                                          v664 = v657 ^ 0x9612A092;
                                          v777 = v663;
                                          v781 = v657 ^ 0x9612A092;
                                          v665 = 0;
                                          if ( (v651 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v665 >= 4 )
                                              {
                                                v663 = __ROL4__(v663, 8);
                                                *v656 = v663;
                                              }
                                              else
                                              {
                                                v664 = __ROL4__(v664, 8);
                                                *v656 = v664;
                                              }
                                              ++v656;
                                              ++v665;
                                            }
                                            while ( v665 < v658 );
                                            v664 = v781;
                                            v663 = v777;
                                          }
                                          v666 = v658 - 4;
                                          if ( v658 - 4 <= 0 )
                                          {
                                            v777 = 0;
                                            v667 = 0;
                                            if ( v666 < 0 )
                                            {
                                              v664 = v664 >> (-8 * v666) << (-8 * v666);
                                              v781 = v664;
                                            }
                                          }
                                          else
                                          {
                                            v667 = v663 >> (8 * (4 - v666)) << (8 * (4 - v666));
                                            v777 = v667;
                                          }
                                        }
                                        else
                                        {
                                          v667 = 0;
                                          v777 = 0;
                                          v664 = 0;
                                        }
                                        v668 = v651 >> 3;
                                        if ( v651 >> 3 )
                                        {
                                          v669 = v814;
                                          v670 = v656 + 7;
                                          v671 = v655 + 2;
                                          v672 = v668;
                                          do
                                          {
                                            v673 = *(v671 - 1) | (*(v671 - 2) << 8);
                                            v674 = v671[2] << 8;
                                            v675 = *v671;
                                            v671 += 8;
                                            v676 = *(v671 - 7) | ((v675 | (v673 << 8)) << 8);
                                            v677 = v676 ^ v664;
                                            v678 = *(v671 - 3) | ((*(v671 - 4) | ((*(v671 - 5) | v674) << 8)) << 8);
                                            v679 = v677 ^ v678 ^ v667 ^ 0xA1FA10AF;
                                            v680 = (__ROL4__(v679, 10) + 3869 * __ROL4__(v679 + 1510006862, 5)) ^ v677;
                                            v681 = (42495 * __ROR4__(v680 + 67440413, 9) - __ROL4__(v680, 2)) ^ v679;
                                            v682 = (8114 * (v681 - 3869) - (v681 >> 13)) ^ v680;
                                            v683 = (1029 * __ROL4__(v682 ^ 0xA5FF, 6) - __ROL4__(v682, 2)) ^ v681;
                                            v684 = (67440413 - (v683 ^ 0xA5FF1FB2)) ^ v682;
                                            v685 = (42495 * (v684 ^ 0xF1D)) ^ __ROR4__(v684, 6) ^ v683;
                                            v686 = (__ROL4__(v685, 2) + 8114 * __ROR4__(v685 + 67440413, 15)) ^ v684;
                                            v687 = (1029 * __ROR4__(v686 + 1510006862, 14) - __ROL4__(v686, 8)) ^ v685;
                                            v688 = __ROR4__(v687, 10) ^ (3869 * __ROR4__(v687 ^ 0xA5FF1FB2, 12)) ^ v686;
                                            v689 = (v688 >> 10) ^ (42495 * (v688 ^ 0x405)) ^ v687;
                                            v690 = (1029 * (__ROR4__(~v689, 5) + 8114)) ^ v688;
                                            v691 = v690 ^ v689 ^ 0xA1FA10AF;
                                            v692 = (__ROR4__(v691, 16) + 3869 * __ROL4__(v691 - 1510006862, 13)) ^ v690;
                                            v693 = (42495 * __ROR4__(v692 - 67440413, 6) - __ROR4__(v692, 4)) ^ v691;
                                            v694 = (8114 * __ROR4__(67440413 - v693, 8) - __ROR4__(v693, 10)) ^ v692;
                                            v695 = (1029 * (v694 ^ 0x1FB2) + __ROR4__(v694, 11)) ^ v693;
                                            v696 = v694 ^ (v695 - 3869) ^ 0xA5FF1FB2;
                                            v697 = (42495 * (v694 ^ (v695 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v696, 7) ^ v695;
                                            v698 = ((v697 >> 5) + 8114 * (v697 ^ 0xA5FF)) ^ v696;
                                            v699 = (1029 * (v698 ^ 0xF1D) - __ROR4__(v698, 11)) ^ v697;
                                            v700 = (__ROL4__(v699, 2) + 3869 * __ROR4__(v699 + 1510006862, 9)) ^ v698;
                                            v701 = (v700 >> 14) ^ (42495 * (v700 ^ 0xF1D)) ^ v699;
                                            v777 = v669 ^ v701;
                                            v669 = v678;
                                            v702 = v657 ^ (8114 * __ROL4__(v701 ^ 0x4050F1D, 5) - (v701 >> 2));
                                            v657 = v676;
                                            v781 = v702 ^ v700;
                                            *(v670 - 4) = v702 ^ v700;
                                            v781 = __ROR4__(v781, 8);
                                            *v670 = v777;
                                            v670 += 8;
                                            v777 = __ROR4__(v777, 8);
                                            *(v670 - 13) = v781;
                                            v781 = __ROR4__(v781, 8);
                                            *(v670 - 9) = v777;
                                            v777 = __ROR4__(v777, 8);
                                            *(v670 - 14) = v781;
                                            v781 = __ROR4__(v781, 8);
                                            *(v670 - 10) = v777;
                                            v777 = __ROR4__(v777, 8);
                                            *(v670 - 15) = v781;
                                            *(v670 - 11) = v777;
                                            v664 = __ROR4__(v781, 8);
                                            v667 = __ROR4__(v777, 8);
                                            v781 = v664;
                                            v777 = v667;
                                            --v672;
                                          }
                                          while ( v672 );
                                          v653 = (unsigned __int8)v774[0];
                                          v649 = (int)v769;
                                          v651 = (unsigned __int64)v799;
                                          v654 = (DirectUI *)k;
                                        }
                                        for ( m = 0LL; m < v651; ++m )
                                          LOBYTE(v653) = *((_BYTE *)v654 + m) ^ v653;
                                        if ( (unsigned __int8)v653 == *(_QWORD *)&v808[v651] )
                                        {
                                          v648 = v654;
                                          v867 = v651;
                                          v826 = v654;
                                          v654 = 0LL;
                                          v704 = 0;
                                        }
                                        else
                                        {
                                          v648 = v826;
                                          v704 = -1073425151;
                                        }
                                        LODWORD(v498) = 0;
                                        if ( v654 )
                                        {
                                          DirectUI::HFree(v654, (void *)v653);
                                          v648 = v826;
                                        }
                                        if ( v704 >= 0 )
                                        {
                                          v822 = v648;
                                          v648 = 0LL;
                                          v826 = 0LL;
                                          v802 = v867;
                                          goto LABEL_944;
                                        }
LABEL_943:
                                        v649 = -1073741823;
LABEL_944:
                                        if ( v648 )
                                        {
                                          v705 = GetProcessHeap();
                                          HeapFree(v705, 0, v648);
                                          v826 = 0LL;
                                        }
LABEL_946:
                                        v495 = v649 | 0x10000000;
                                        if ( v495 < 0 )
                                          goto LABEL_981;
                                        LODWORD(dwBytes) = (_DWORD)v498;
                                        k = v822;
                                        if ( v802 >= 4 )
                                        {
                                          LODWORD(v790) = *(_DWORD *)v822;
                                          v707 = RtlULongLongAdd((unsigned __int64)v822, 4LL, &k);
                                          if ( v707 < 0 )
                                            goto LABEL_980;
                                          v707 = RtlUIntAdd(0, v706, &dwBytes);
                                          if ( v707 < 0 )
                                            goto LABEL_980;
                                          if ( v802 - (unsigned int)dwBytes >= v709 )
                                          {
                                            v710 = *(unsigned int *)k;
                                            v707 = RtlULongLongAdd((unsigned __int64)k, v708, &k);
                                            if ( v707 < 0 )
                                              goto LABEL_980;
                                            v707 = RtlUIntAdd(dwBytes, v711, &dwBytes);
                                            if ( v707 < 0 )
                                              goto LABEL_980;
                                            if ( v802 - (unsigned int)dwBytes >= (unsigned int)v710 )
                                            {
                                              v707 = RtlUIntAdd(dwBytes, v710, &dwBytes);
                                              if ( v707 < 0 )
                                                goto LABEL_980;
                                              v714 = k;
                                              if ( (unsigned __int64)v802 + v712 >= (unsigned __int64)k + v710
                                                && v712 + v802 - v710 - (unsigned __int64)k < 8 )
                                              {
                                                v715 = v713;
                                                v707 = v713;
                                                v716 = v713;
                                                if ( !k )
                                                  goto LABEL_969;
                                                v707 = RtlULongLongAdd(
                                                         (unsigned __int64)k,
                                                         (unsigned int)v710,
                                                         &pcchLength);
                                                if ( v707 < 0 )
                                                  goto LABEL_977;
                                                v718 = pcchLength;
                                                if ( (unsigned __int64)v714 < pcchLength )
                                                {
                                                  do
                                                  {
                                                    v707 = RtlULongLongAdd((unsigned __int64)v717, 4LL, &pcchLength);
                                                    if ( v707 < 0 )
                                                      goto LABEL_980;
                                                    if ( pcchLength > v720 )
                                                      goto LABEL_972;
                                                    v721 = RtlUIntAdd(4u, *v719, &v769);
                                                    v707 = v721;
                                                    if ( v721 >= 0 )
                                                      v723 = (unsigned int)v769;
                                                    v843 = v723;
                                                    if ( v721 < 0 )
                                                      goto LABEL_980;
                                                    v707 = RtlULongLongAdd(v722, v723, &v799);
                                                    if ( v707 < 0 )
                                                      goto LABEL_980;
                                                    v717 = v799;
                                                    if ( (unsigned __int64)v799 > v718 )
                                                      goto LABEL_972;
                                                    ++v716;
                                                  }
                                                  while ( (unsigned __int64)v799 < v718 );
                                                }
                                                if ( v717 == (char *)v718 )
                                                {
LABEL_969:
                                                  if ( (_DWORD)v710 )
                                                  {
                                                    v724 = GetProcessHeap();
                                                    v715 = (unsigned __int64)HeapAlloc(v724, 8u, v710);
                                                    if ( !v715 )
                                                    {
                                                      v707 = -1073741801;
                                                      goto LABEL_977;
                                                    }
                                                    v707 = 0;
                                                  }
                                                  if ( v714 )
                                                    memcpy_0((void *)v715, v714, v710);
                                                  *((_QWORD *)&v827 + 1) = v715;
                                                  *(_QWORD *)&v827 = __PAIR64__(v710, v716);
LABEL_977:
                                                  if ( v707 < 0 || (_DWORD)v790 == (_DWORD)v827 )
                                                    goto LABEL_980;
                                                  goto LABEL_979;
                                                }
LABEL_972:
                                                v707 = -1073741811;
LABEL_980:
                                                v495 = v707 | 0x10000000;
                                                goto LABEL_981;
                                              }
                                            }
                                          }
                                        }
LABEL_979:
                                        v707 = -1073741762;
                                        goto LABEL_980;
                                      }
                                      v648 = v826;
                                    }
                                    LODWORD(v498) = 0;
                                    goto LABEL_943;
                                  }
                                  v614 = 0;
                                  if ( v800 == (LPVOID)-4LL )
                                  {
                                    *(_DWORD *)v626 = 0;
                                    v626[1] = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v626 = v615;
                                    v627 = GetProcessHeap();
                                    v628 = HeapAlloc(v627, 8u, v615);
                                    if ( !v628 )
                                    {
LABEL_872:
                                      v614 = -1073741801;
                                      v498 = 0LL;
                                      goto LABEL_884;
                                    }
                                    v626[1] = v628;
                                    memcpy_0(v628, (char *)v800 + 4, v615);
                                  }
                                  v629 = v799 + 4;
                                  if ( v799 == (char *)-4LL )
                                  {
                                    *((_DWORD *)v626 + 4) = 0;
                                    v626[3] = 0LL;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v626 + 4) = v618;
                                    v630 = GetProcessHeap();
                                    v631 = HeapAlloc(v630, 8u, v618);
                                    if ( !v631 )
                                      goto LABEL_872;
                                    v626[3] = v631;
                                    v614 = 0;
                                    memcpy_0(v631, v629, v618);
                                  }
                                  v632 = v769;
                                  if ( v769 )
                                  {
                                    *((_DWORD *)v626 + 8) = v623;
                                    v633 = GetProcessHeap();
                                    v634 = HeapAlloc(v633, 8u, v623);
                                    if ( !v634 )
                                      goto LABEL_872;
                                    v626[5] = v634;
                                    v614 = 0;
                                    memcpy_0(v634, v632, v623);
                                    v498 = 0LL;
                                  }
                                  else
                                  {
                                    v498 = 0LL;
                                    *((_DWORD *)v626 + 8) = 0;
                                    v626[5] = 0LL;
                                  }
                                  v613 = v626;
                                  v626 = 0LL;
LABEL_884:
                                  if ( v626 )
                                  {
                                    v635 = (void *)v626[1];
                                    if ( v635 )
                                    {
                                      v636 = GetProcessHeap();
                                      HeapFree(v636, 0, v635);
                                      v626[1] = 0LL;
                                    }
                                    v637 = (void *)v626[3];
                                    if ( v637 )
                                    {
                                      v638 = GetProcessHeap();
                                      HeapFree(v638, 0, v637);
                                      v626[3] = 0LL;
                                    }
                                    v498 = (void *)v626[5];
                                    if ( v498 )
                                    {
                                      v639 = GetProcessHeap();
                                      HeapFree(v639, 0, v498);
                                      v498 = 0LL;
                                      v626[5] = 0LL;
                                    }
                                    v640 = GetProcessHeap();
                                    HeapFree(v640, 0, v626);
                                  }
                                  goto LABEL_892;
                                }
                              }
                            }
                            v498 = 0LL;
LABEL_903:
                            v614 = -1073741675;
                            goto LABEL_904;
                          }
                        }
                      }
                    }
LABEL_849:
                    v614 = -1073741762;
                    goto LABEL_904;
                  }
                }
              }
              goto LABEL_1025;
            }
          }
          goto LABEL_1025;
        }
        v472 = (int *)*((_QWORD *)&v785 + 1);
        v788 = (LPVOID)*((_QWORD *)&v785 + 1);
        if ( (unsigned int)v785 > (unsigned int)v111 )
        {
          while ( (int)RtlUIntAdd(4u, *v472, &v769) >= 0 )
          {
            v850 = (int)v769;
            if ( (int)RtlULongLongAdd(v473, (unsigned int)v769, &v788) < 0 )
              break;
            v472 = (int *)v788;
            if ( v474 + 1 >= (unsigned int)v785 )
              goto LABEL_688;
          }
          goto LABEL_1025;
        }
LABEL_688:
        v475 = RtlULongLongAdd((unsigned __int64)v472, 4LL, &v787);
        if ( v475 >= 0 && (unsigned __int64)(v476 + 3) <= *((_QWORD *)&v785 + 1) + (unsigned __int64)DWORD1(v785) )
        {
          v477 = v787;
          *v476 = 8;
          *v477 = v874;
          LODWORD(v785) = v785 + 1;
          goto LABEL_692;
        }
LABEL_1025:
        v89 = v93;
LABEL_1026:
        v2 = 0LL;
LABEL_1027:
        v757 = (void *)*((_QWORD *)&v785 + 1);
        *(_QWORD *)&v785 = 0LL;
        if ( *((_QWORD *)&v785 + 1) )
        {
          v758 = GetProcessHeap();
          HeapFree(v758, 0, v757);
          *((_QWORD *)&v785 + 1) = 0LL;
        }
        v759 = (void *)*((_QWORD *)&v827 + 1);
        *(_QWORD *)&v827 = 0LL;
        if ( *((_QWORD *)&v827 + 1) )
        {
          v760 = GetProcessHeap();
          HeapFree(v760, 0, v759);
          *((_QWORD *)&v827 + 1) = 0LL;
        }
        if ( v89 )
        {
          v761 = GetProcessHeap();
          HeapFree(v761, 0, v89);
        }
        if ( v90 )
        {
          v762 = GetProcessHeap();
          HeapFree(v762, 0, v90);
        }
        goto LABEL_1035;
      }
      v466 = (int *)*((_QWORD *)&v785 + 1);
      v788 = (LPVOID)*((_QWORD *)&v785 + 1);
      if ( (unsigned int)v785 > (unsigned int)v111 )
      {
        while ( (int)RtlUIntAdd(4u, *v466, &v769) >= 0 )
        {
          v848 = (int)v769;
          if ( (int)RtlULongLongAdd(v467, (unsigned int)v769, &v788) < 0 )
            break;
          v466 = (int *)v788;
          if ( v468 + 1 >= (unsigned int)v785 )
            goto LABEL_674;
        }
        goto LABEL_1025;
      }
LABEL_674:
      v469 = RtlULongLongAdd((unsigned __int64)v466, 4LL, &v787);
      if ( v469 < 0 || (unsigned __int64)v470 + v98 + 4 > *((_QWORD *)&v785 + 1) + (unsigned __int64)DWORD1(v785) )
        goto LABEL_1025;
      v471 = v787;
      *v470 = v98;
      memcpy_0(v471, v97, v98);
      LODWORD(v785) = v785 + 1;
      v111 = 0LL;
    }
    else
    {
      v469 = -1073741811;
    }
    if ( v469 < 0 )
      goto LABEL_1025;
    goto LABEL_679;
  }
  v1 = v871;
LABEL_1037:
  v763 = v817;
LABEL_1038:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v799);
  if ( v11 >= 0 )
  {
    if ( v763 == 4 )
    {
      v856 = *v844;
      goto LABEL_1051;
    }
    goto LABEL_1048;
  }
  if ( v11 != -805306316 )
  {
    if ( v11 == -805306139 || v11 == -1073425151 )
    {
      v11 = -1073418201;
    }
    else if ( v11 == -805306306 )
    {
      v11 = -1073418200;
      goto LABEL_1041;
    }
    if ( v11 != -2147024774 )
      goto LABEL_1041;
LABEL_1048:
    v804 = -1073418210;
    goto LABEL_1051;
  }
  v11 = -1073418222;
LABEL_1041:
  v804 = v11;
LABEL_1051:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v844);
  v764 = v792;
  if ( v804 >= (int)v2 && v856 == (_DWORD)v2 )
    v764 = v792 & 0xFFFFFFFB;
LABEL_1056:
  *(_DWORD *)v1 = v764;
  return 0LL;
}
