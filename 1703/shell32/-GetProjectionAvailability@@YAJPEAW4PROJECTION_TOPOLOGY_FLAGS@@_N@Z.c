/*
 * XREFs of ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1804C3E94
 * Callers:
 *     ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18028E340 (-TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18006FD10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006FD30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006FD50 (StringCchLengthW.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180094DF0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180094EB0 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x1800953F8 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B08F4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B0918 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B5198 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108AD4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x1804C3D28 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 */

__int64 __fastcall GetProjectionAvailability(enum PROJECTION_TOPOLOGY_FLAGS *a1)
{
  int v1; // eax
  void *v2; // r12
  unsigned int v3; // eax
  LONG DisplayConfigBufferSizes; // eax
  bool v5; // sf
  __int64 v6; // rax
  DISPLAYCONFIG_PATH_INFO *v7; // rsi
  unsigned __int64 v8; // rax
  DISPLAYCONFIG_MODE_INFO *v9; // rax
  DISPLAYCONFIG_MODE_INFO *v10; // r15
  int v11; // edi
  LONG v12; // eax
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // r12d
  HLOCAL v16; // rax
  void *v17; // r15
  void *v18; // rsi
  HANDLE ProcessHeap; // rax
  void *v20; // rax
  size_t v21; // rsi
  HANDLE v22; // rax
  void *v23; // rax
  void *v24; // r13
  unsigned int v25; // r15d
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
  void *v61; // rax
  unsigned int *v62; // r9
  unsigned int v63; // r11d
  _DWORD *v64; // rcx
  int v65; // eax
  int v66; // edx
  int *v67; // r9
  int v68; // eax
  unsigned __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  _DWORD *v72; // r9
  void *v73; // rcx
  __int64 v74; // r13
  int v75; // eax
  int v76; // edx
  int *v77; // r9
  int v78; // eax
  __int64 v79; // rcx
  unsigned __int64 v80; // r9
  unsigned int v81; // r10d
  int v82; // r11d
  __int64 v83; // rdx
  unsigned int *v84; // r9
  void *v85; // rcx
  int v86; // eax
  size_t v87; // rdx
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
  unsigned int v110; // r10d
  int v111; // eax
  unsigned int v112; // r10d
  int v113; // r9d
  int v114; // eax
  unsigned int v115; // r10d
  int v116; // r9d
  int v117; // eax
  int v118; // r9d
  unsigned int v119; // ebx
  HANDLE v120; // rax
  void *v121; // rax
  unsigned int *v122; // r9
  unsigned int v123; // r10d
  void *v124; // r11
  _DWORD *v125; // rcx
  int v126; // r9d
  _QWORD *v127; // rax
  int v128; // eax
  int v129; // edx
  int v130; // ebx
  int *v131; // r9
  int v132; // eax
  unsigned __int64 v133; // r9
  unsigned int v134; // r10d
  _DWORD *v135; // r9
  __int64 v136; // r11
  void *v137; // rcx
  int v138; // eax
  int v139; // edx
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
  unsigned __int8 *v171; // rbx
  _DWORD *v172; // r13
  unsigned int v173; // r15d
  int v174; // edi
  __int64 *v175; // r9
  unsigned int v176; // eax
  unsigned int v177; // ebx
  HANDLE v178; // rax
  char *v179; // rax
  char *v180; // rbx
  __int64 v181; // rdx
  void *v182; // rcx
  HANDLE v183; // rax
  _QWORD *v184; // rsi
  int v185; // edi
  LPVOID v186; // r15
  unsigned __int64 v187; // rdi
  _BYTE *v188; // rax
  char *v189; // r13
  unsigned __int8 v190; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v192; // r11
  int v193; // ebx
  _BYTE *v194; // r15
  unsigned int v195; // r8d
  int v196; // r9d
  unsigned int v197; // ebx
  unsigned int v198; // r12d
  int v199; // r10d
  char v200; // r8
  int v201; // eax
  unsigned int v202; // ebx
  int v203; // eax
  int v204; // eax
  unsigned __int64 v205; // r12
  int v206; // esi
  unsigned __int8 *v207; // rdi
  int v208; // r13d
  _BYTE *v209; // r15
  int v210; // r11d
  int v211; // r10d
  int v212; // eax
  int v213; // r11d
  int v214; // r10d
  int v215; // ebx
  unsigned int v216; // r9d
  int v217; // ebx
  int v218; // r9d
  int v219; // ebx
  unsigned int v220; // r9d
  int v221; // ebx
  int v222; // r9d
  int v223; // ebx
  int v224; // r9d
  int v225; // ebx
  int v226; // r9d
  unsigned int v227; // ebx
  unsigned int v228; // r9d
  int v229; // ebx
  int v230; // r9d
  int v231; // ebx
  int v232; // r9d
  int v233; // ebx
  int v234; // r9d
  int v235; // ebx
  int v236; // r9d
  unsigned int v237; // ebx
  int v238; // r9d
  unsigned int v239; // edi
  HANDLE v240; // rax
  _DWORD *v241; // rax
  _DWORD *v242; // rbx
  HANDLE v243; // rax
  void *v244; // rax
  HANDLE v245; // rax
  _OWORD *v246; // rax
  HANDLE v247; // rax
  _QWORD *v248; // rax
  void *v249; // r15
  HANDLE v250; // rax
  void *v251; // r15
  HANDLE v252; // rax
  HANDLE v253; // rax
  HANDLE v254; // rax
  void *v255; // rbx
  HANDLE v256; // rax
  void *v257; // rbx
  HANDLE v258; // rax
  void *v259; // rbx
  HANDLE v260; // rax
  void *v261; // rbx
  HANDLE v262; // rax
  HANDLE v263; // rax
  const void **v264; // rsi
  int v265; // edi
  int v266; // r9d
  int v267; // r9d
  unsigned int v268; // eax
  unsigned int v269; // ebx
  HANDLE v270; // rax
  _DWORD *v271; // rbx
  void *v272; // rcx
  void *v273; // rcx
  HANDLE v274; // rax
  int v275; // ebx
  int v276; // eax
  int v277; // ecx
  unsigned int v278; // eax
  int v279; // eax
  unsigned int v280; // r9d
  unsigned int *v281; // rcx
  unsigned int v282; // esi
  int v283; // r10d
  int v284; // r10d
  void *v285; // rax
  unsigned int *v286; // rcx
  unsigned int v287; // esi
  int v288; // r9d
  int v289; // r10d
  int v290; // r10d
  void *v291; // rax
  int v292; // ecx
  int v293; // r11d
  unsigned int v294; // eax
  unsigned int v295; // ebx
  int v296; // edi
  HANDLE v297; // rax
  _DWORD *v298; // rax
  signed int LastError; // eax
  unsigned int v300; // edx
  FARPROC ProcAddress; // rax
  int v302; // eax
  _QWORD *v303; // rsi
  signed int v304; // edi
  SIZE_T v305; // r10
  unsigned __int64 v306; // r15
  DirectUI *v307; // rbx
  int v308; // edi
  unsigned __int64 v309; // r8
  unsigned int v310; // ecx
  unsigned int v311; // r11d
  unsigned __int64 v312; // r12
  unsigned int v313; // eax
  unsigned int v314; // r8d
  unsigned __int64 v315; // rcx
  unsigned __int64 v316; // rax
  unsigned int v317; // eax
  unsigned int v318; // r9d
  SIZE_T v319; // r13
  __int64 v320; // r8
  unsigned int v321; // eax
  unsigned int v322; // ecx
  unsigned int v323; // eax
  int v324; // r8d
  HANDLE v325; // rax
  _QWORD *v326; // rbx
  HANDLE v327; // rax
  void *v328; // rax
  HANDLE v329; // rax
  size_t v330; // r15
  void *v331; // rax
  HANDLE v332; // rax
  void *v333; // rax
  void *v334; // r15
  HANDLE v335; // rax
  void *v336; // r15
  HANDLE v337; // rax
  HANDLE v338; // rax
  HANDLE v339; // rax
  void *v340; // rbx
  HANDLE v341; // rax
  void *v342; // rbx
  HANDLE v343; // rax
  void *v344; // rbx
  HANDLE v345; // rax
  HANDLE v346; // rax
  unsigned int *v347; // rsi
  __int64 v348; // r15
  unsigned __int64 v349; // r15
  void *v350; // rax
  void *v351; // rdx
  DirectUI *v352; // r12
  unsigned int *v353; // r11
  _BYTE *v354; // r13
  int v355; // esi
  unsigned int v356; // ebx
  int v357; // r8d
  int v358; // r10d
  char v359; // r9
  int v360; // eax
  unsigned int v361; // esi
  int v362; // eax
  int v363; // eax
  unsigned __int64 v364; // rax
  _BYTE *v365; // r15
  int v366; // r12d
  unsigned __int8 *v367; // rdi
  unsigned __int64 v368; // r13
  int v369; // r11d
  int v370; // r10d
  int v371; // eax
  int v372; // r11d
  int v373; // ebx
  unsigned int v374; // r10d
  unsigned int v375; // esi
  int v376; // ebx
  unsigned int v377; // esi
  int v378; // ebx
  int v379; // esi
  unsigned int v380; // ebx
  int v381; // esi
  int v382; // ebx
  int v383; // esi
  unsigned int v384; // ebx
  int v385; // esi
  int v386; // ebx
  unsigned int v387; // r9d
  int v388; // ebx
  int v389; // r9d
  int v390; // ebx
  int v391; // r9d
  unsigned int v392; // r8d
  int v393; // r9d
  int v394; // r8d
  int v395; // r9d
  unsigned int v396; // r8d
  int v397; // r9d
  int v398; // ecx
  unsigned __int64 j; // rax
  int v400; // esi
  HANDLE v401; // rax
  int v402; // edx
  int v403; // edi
  __int64 v404; // rdx
  unsigned int v405; // r11d
  SIZE_T v406; // r15
  int v407; // edx
  __int64 v408; // r9
  unsigned int v409; // r10d
  void *v410; // rbx
  unsigned __int64 v411; // r12
  unsigned int v412; // r13d
  void *v413; // r9
  SIZE_T v414; // r11
  int *v415; // r9
  SIZE_T v416; // r11
  int v417; // eax
  unsigned __int64 v418; // r9
  unsigned int v419; // r10d
  HANDLE v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  _QWORD *v423; // rsi
  void *v424; // rbx
  HANDLE v425; // rax
  void *v426; // rbx
  HANDLE v427; // rax
  void *v428; // rbx
  HANDLE v429; // rax
  HANDLE v430; // rax
  void *v431; // rbx
  HANDLE v432; // rax
  void *v433; // rbx
  HANDLE v434; // rax
  _QWORD *v435; // rsi
  void *v436; // rbx
  HANDLE v437; // rax
  void *v438; // rbx
  HANDLE v439; // rax
  void *v440; // rbx
  HANDLE v441; // rax
  HANDLE v442; // rax
  void *v443; // rbx
  HANDLE v444; // rax
  int v445; // r9d
  int *v446; // rax
  LPVOID v447; // rcx
  unsigned int v448; // r10d
  int v449; // r9d
  int v450; // r9d
  _QWORD *v451; // rax
  LPVOID v452; // rcx
  unsigned int v453; // r10d
  int v454; // r9d
  int v455; // r9d
  _DWORD *v456; // rax
  LPVOID v457; // rcx
  unsigned int v458; // r10d
  int v459; // r9d
  int v460; // r10d
  void *v461; // rbx
  LPVOID v462; // rcx
  unsigned int v463; // r11d
  int v464; // r9d
  int v465; // r9d
  _DWORD *v466; // rax
  unsigned int *v467; // rcx
  unsigned int v468; // esi
  unsigned int v469; // r10d
  unsigned int v470; // r11d
  int v471; // r9d
  int v472; // r9d
  _DWORD *v473; // rax
  int v474; // ecx
  int *v475; // r10
  unsigned __int64 v476; // r10
  unsigned int v477; // r9d
  int v478; // r11d
  int v479; // ebx
  _DWORD *v480; // r10
  void *v481; // rcx
  unsigned int v482; // r10d
  int *v483; // r10
  unsigned __int64 v484; // r10
  unsigned int v485; // r9d
  int v486; // r11d
  int v487; // ebx
  unsigned int *v488; // r10
  void *v489; // rcx
  unsigned int v490; // r10d
  int *v491; // r10
  unsigned __int64 v492; // r10
  unsigned int v493; // r9d
  int v494; // r11d
  unsigned int v495; // edx
  _DWORD *v496; // r10
  _QWORD *v497; // rax
  unsigned int v498; // ecx
  unsigned int v499; // r9d
  unsigned __int8 *v500; // r11
  unsigned __int8 *v501; // rbx
  unsigned int v502; // r12d
  unsigned __int8 *v503; // r13
  int v504; // esi
  __int64 *v505; // r11
  unsigned int v506; // eax
  unsigned int v507; // ebx
  HANDLE v508; // rax
  char *v509; // rax
  char *v510; // rbx
  __int64 v511; // rdx
  size_t v512; // rcx
  HANDLE v513; // rax
  int v514; // esi
  _QWORD *v515; // r15
  int v516; // esi
  unsigned __int64 v517; // r12
  unsigned __int64 v518; // rsi
  _BYTE *v519; // rax
  unsigned __int8 v520; // dl
  unsigned __int64 v521; // rcx
  unsigned __int8 *v522; // r13
  int v523; // ebx
  _BYTE *v524; // r11
  unsigned int v525; // r8d
  int v526; // r9d
  int v527; // ebx
  int v528; // r10d
  char v529; // r8
  int v530; // eax
  unsigned int v531; // ebx
  int v532; // eax
  int v533; // eax
  unsigned __int64 v534; // r12
  int v535; // r15d
  _BYTE *v536; // rdx
  int v537; // esi
  unsigned __int8 *v538; // r13
  int v539; // r11d
  int v540; // r10d
  int v541; // eax
  int v542; // r11d
  int v543; // r10d
  int v544; // ebx
  unsigned int v545; // r9d
  int v546; // ebx
  int v547; // r9d
  int v548; // ebx
  unsigned int v549; // r9d
  int v550; // ebx
  int v551; // r9d
  int v552; // ebx
  int v553; // r9d
  int v554; // ebx
  int v555; // r9d
  unsigned int v556; // ebx
  unsigned int v557; // r9d
  int v558; // ebx
  int v559; // r9d
  int v560; // ebx
  int v561; // r9d
  int v562; // ebx
  int v563; // r9d
  int v564; // ebx
  int v565; // r9d
  unsigned int v566; // ebx
  int v567; // r9d
  void *v568; // r12
  unsigned int v569; // esi
  HANDLE v570; // rax
  _DWORD *v571; // rax
  _DWORD *v572; // rbx
  HANDLE v573; // rax
  void *v574; // rax
  HANDLE v575; // rax
  _OWORD *v576; // rax
  HANDLE v577; // rax
  _QWORD *v578; // rax
  void *v579; // r12
  HANDLE v580; // rax
  void *v581; // r12
  HANDLE v582; // rax
  HANDLE v583; // rax
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  void *v589; // rbx
  HANDLE v590; // rax
  void *v591; // rbx
  HANDLE v592; // rax
  HANDLE v593; // rax
  const void **v594; // r15
  int v595; // esi
  int v596; // r9d
  int v597; // r9d
  unsigned int v598; // eax
  unsigned int v599; // ebx
  HANDLE v600; // rax
  _DWORD *v601; // rbx
  SIZE_T v602; // rcx
  SIZE_T v603; // rcx
  HANDLE v604; // rax
  int v605; // ebx
  int v606; // eax
  int v607; // ecx
  unsigned int v608; // eax
  int v609; // eax
  unsigned int v610; // r9d
  unsigned int *v611; // rcx
  unsigned int v612; // r15d
  int v613; // r10d
  int v614; // r10d
  unsigned __int64 v615; // rax
  unsigned int *v616; // rcx
  unsigned int v617; // r15d
  int v618; // r9d
  int v619; // r10d
  int v620; // r10d
  unsigned __int64 v621; // rax
  int v622; // ecx
  int v623; // r11d
  unsigned int v624; // eax
  unsigned int v625; // ebx
  int v626; // esi
  HANDLE v627; // rax
  unsigned __int8 *v628; // rax
  signed int v629; // eax
  unsigned int v630; // edx
  FARPROC v631; // rax
  int v632; // eax
  _QWORD *v633; // r15
  signed int v634; // esi
  size_t v635; // r10
  void *v636; // rbx
  int v637; // esi
  unsigned __int64 v638; // r8
  unsigned int v639; // ecx
  unsigned int v640; // r11d
  unsigned __int64 v641; // r13
  unsigned int v642; // eax
  unsigned int v643; // r8d
  unsigned __int64 v644; // rcx
  unsigned __int64 v645; // rax
  unsigned int v646; // eax
  unsigned int v647; // r9d
  unsigned int v648; // r8d
  __int64 v649; // rsi
  unsigned int v650; // eax
  unsigned int v651; // ecx
  unsigned int v652; // eax
  int v653; // r9d
  HANDLE v654; // rax
  _QWORD *v655; // rbx
  HANDLE v656; // rax
  void *v657; // rax
  HANDLE v658; // rax
  size_t v659; // r12
  void *v660; // rax
  void *v661; // r13
  unsigned int v662; // eax
  unsigned int v663; // r12d
  HANDLE v664; // rax
  void *v665; // rax
  void *v666; // r12
  HANDLE v667; // rax
  void *v668; // r12
  HANDLE v669; // rax
  HANDLE v670; // rax
  HANDLE v671; // rax
  void *v672; // rbx
  HANDLE v673; // rax
  void *v674; // rbx
  HANDLE v675; // rax
  void *v676; // rbx
  HANDLE v677; // rax
  HANDLE v678; // rax
  size_t v679; // r15
  unsigned __int64 v680; // r12
  void *v681; // rax
  unsigned __int64 v682; // rdx
  DirectUI *v683; // r13
  unsigned __int8 *v684; // r10
  _BYTE *v685; // r9
  unsigned int v686; // ebx
  int v687; // r8d
  int v688; // r15d
  int v689; // r11d
  int v690; // eax
  unsigned int v691; // r15d
  int v692; // eax
  int v693; // eax
  int v694; // r15d
  unsigned __int64 v695; // rax
  _BYTE *v696; // r12
  int v697; // edi
  unsigned __int8 *v698; // rsi
  unsigned __int64 v699; // r13
  int v700; // r11d
  int v701; // r10d
  int v702; // eax
  unsigned int v703; // r11d
  int v704; // ebx
  int v705; // r10d
  unsigned int v706; // r15d
  int v707; // ebx
  unsigned int v708; // r15d
  int v709; // ebx
  int v710; // r15d
  unsigned int v711; // ebx
  int v712; // r15d
  int v713; // ebx
  int v714; // r15d
  unsigned int v715; // ebx
  int v716; // r15d
  int v717; // ebx
  unsigned int v718; // r9d
  int v719; // ebx
  int v720; // r9d
  int v721; // ebx
  int v722; // r9d
  unsigned int v723; // r8d
  int v724; // r9d
  int v725; // r8d
  int v726; // r9d
  unsigned int v727; // r8d
  int v728; // r9d
  unsigned int v729; // ecx
  unsigned __int64 k; // rax
  int v731; // r15d
  HANDLE v732; // rax
  int v733; // edx
  int v734; // esi
  __int64 v735; // rdx
  unsigned int v736; // r11d
  SIZE_T v737; // r12
  int v738; // edx
  __int64 v739; // r9
  unsigned int v740; // r10d
  const void *v741; // rbx
  unsigned __int64 v742; // r13
  void *v743; // r9
  SIZE_T v744; // r11
  int *v745; // r9
  SIZE_T v746; // r11
  int v747; // eax
  unsigned __int64 v748; // r9
  unsigned int v749; // r10d
  HANDLE v750; // rax
  void *v751; // r15
  HANDLE v752; // rax
  _QWORD *v753; // r15
  void *v754; // rbx
  HANDLE v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  HANDLE v760; // rax
  void *v761; // rbx
  HANDLE v762; // rax
  void *v763; // rbx
  HANDLE v764; // rax
  _QWORD *v765; // r15
  void *v766; // rbx
  HANDLE v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  HANDLE v772; // rax
  void *v773; // rbx
  HANDLE v774; // rax
  unsigned int *v775; // rbx
  unsigned int v776; // edx
  unsigned int v777; // r9d
  int v778; // r10d
  int *v779; // rax
  __int64 v780; // r10
  int v781; // r9d
  int v782; // r9d
  _QWORD *v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  HANDLE v788; // rax
  HANDLE v789; // rax
  int v790; // ebx
  int modeInfoArray; // [rsp+28h] [rbp-E0h]
  int currentTopologyId; // [rsp+30h] [rbp-D8h]
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  void *v795; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v796; // [rsp+68h] [rbp-A0h]
  LPVOID v797; // [rsp+70h] [rbp-98h]
  __int64 v798; // [rsp+78h] [rbp-90h] BYREF
  size_t v799; // [rsp+80h] [rbp-88h] BYREF
  size_t v800; // [rsp+88h] [rbp-80h] BYREF
  LPVOID lpMem; // [rsp+90h] [rbp-78h]
  int v802; // [rsp+98h] [rbp-70h]
  int v803; // [rsp+9Ch] [rbp-6Ch]
  unsigned int *v804; // [rsp+A0h] [rbp-68h] BYREF
  int v805; // [rsp+A8h] [rbp-60h]
  int v806; // [rsp+ACh] [rbp-5Ch]
  SIZE_T v807; // [rsp+B0h] [rbp-58h] BYREF
  int v808; // [rsp+B8h] [rbp-50h]
  int v809; // [rsp+BCh] [rbp-4Ch]
  char v810[4]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v811; // [rsp+C4h] [rbp-44h]
  int v812; // [rsp+C8h] [rbp-40h]
  size_t pcchLength; // [rsp+D0h] [rbp-38h] BYREF
  size_t v814; // [rsp+D8h] [rbp-30h] BYREF
  void *v815; // [rsp+E0h] [rbp-28h]
  char v816[8]; // [rsp+E8h] [rbp-20h] BYREF
  SIZE_T v817; // [rsp+F0h] [rbp-18h] BYREF
  void *v818; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v819; // [rsp+100h] [rbp-8h]
  unsigned int v820; // [rsp+104h] [rbp-4h]
  unsigned int v821; // [rsp+108h] [rbp+0h]
  LPVOID v822; // [rsp+110h] [rbp+8h] BYREF
  char v823; // [rsp+118h] [rbp+10h] BYREF
  char v824[3]; // [rsp+119h] [rbp+11h] BYREF
  int v825; // [rsp+11Ch] [rbp+14h]
  int v826; // [rsp+120h] [rbp+18h]
  void *v827; // [rsp+128h] [rbp+20h] BYREF
  unsigned int v828; // [rsp+130h] [rbp+28h] BYREF
  int v829; // [rsp+134h] [rbp+2Ch]
  unsigned int v830; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v831; // [rsp+13Ch] [rbp+34h]
  unsigned int v832; // [rsp+140h] [rbp+38h]
  unsigned __int64 v833; // [rsp+148h] [rbp+40h]
  LPVOID v834; // [rsp+150h] [rbp+48h]
  UINT32 numPathArrayElements; // [rsp+158h] [rbp+50h] BYREF
  int v836; // [rsp+15Ch] [rbp+54h]
  int v837; // [rsp+160h] [rbp+58h]
  LPVOID v838; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v839; // [rsp+170h] [rbp+68h]
  int v840; // [rsp+178h] [rbp+70h]
  int v841; // [rsp+180h] [rbp+78h]
  int v842; // [rsp+184h] [rbp+7Ch]
  int v843; // [rsp+188h] [rbp+80h]
  unsigned int v844; // [rsp+18Ch] [rbp+84h]
  unsigned int v845; // [rsp+190h] [rbp+88h] BYREF
  int v846; // [rsp+194h] [rbp+8Ch]
  int v847; // [rsp+198h] [rbp+90h]
  LPVOID v848; // [rsp+1A0h] [rbp+98h]
  LPVOID v849; // [rsp+1A8h] [rbp+A0h]
  void *v850; // [rsp+1B0h] [rbp+A8h]
  int v851; // [rsp+1B8h] [rbp+B0h]
  unsigned int v852; // [rsp+1BCh] [rbp+B4h]
  unsigned int v853; // [rsp+1C0h] [rbp+B8h] BYREF
  int v854; // [rsp+1C4h] [rbp+BCh]
  int v855; // [rsp+1C8h] [rbp+C0h]
  void *v856; // [rsp+1D0h] [rbp+C8h]
  DirectUI *v857; // [rsp+1D8h] [rbp+D0h]
  unsigned int v858; // [rsp+1E0h] [rbp+D8h]
  unsigned int v859; // [rsp+1E4h] [rbp+DCh]
  UINT32 numModeInfoArrayElements; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned int v861; // [rsp+1ECh] [rbp+E4h]
  int v862; // [rsp+1F0h] [rbp+E8h]
  unsigned int v863; // [rsp+1F4h] [rbp+ECh] BYREF
  unsigned int v864; // [rsp+1F8h] [rbp+F0h]
  unsigned int v865; // [rsp+1FCh] [rbp+F4h]
  int v866; // [rsp+200h] [rbp+F8h]
  unsigned int v867; // [rsp+204h] [rbp+FCh] BYREF
  unsigned __int64 v868; // [rsp+208h] [rbp+100h]
  LPVOID v869; // [rsp+210h] [rbp+108h]
  LPVOID v870; // [rsp+218h] [rbp+110h]
  LPVOID v871; // [rsp+220h] [rbp+118h]
  int v872; // [rsp+228h] [rbp+120h]
  int v873; // [rsp+230h] [rbp+128h]
  int v874; // [rsp+238h] [rbp+130h]
  int v875; // [rsp+240h] [rbp+138h]
  int v876; // [rsp+248h] [rbp+140h]
  unsigned int v877; // [rsp+24Ch] [rbp+144h]
  int v878; // [rsp+250h] [rbp+148h]
  int v879; // [rsp+254h] [rbp+14Ch]
  int v880; // [rsp+258h] [rbp+150h]
  int v881; // [rsp+25Ch] [rbp+154h]
  int v882; // [rsp+260h] [rbp+158h]
  int v883; // [rsp+264h] [rbp+15Ch]
  LPVOID v884; // [rsp+268h] [rbp+160h]
  int v885; // [rsp+270h] [rbp+168h]
  int v886; // [rsp+274h] [rbp+16Ch]
  unsigned int v887; // [rsp+278h] [rbp+170h]
  LPVOID v888; // [rsp+280h] [rbp+178h]
  int *v889; // [rsp+288h] [rbp+180h] BYREF
  int v890; // [rsp+290h] [rbp+188h]
  int v891; // [rsp+298h] [rbp+190h]
  int v892; // [rsp+29Ch] [rbp+194h]
  int v893; // [rsp+2A0h] [rbp+198h]
  int v894; // [rsp+2A4h] [rbp+19Ch]
  int v895; // [rsp+2A8h] [rbp+1A0h]
  int v896; // [rsp+2ACh] [rbp+1A4h]
  unsigned __int64 v897; // [rsp+2B0h] [rbp+1A8h]
  size_t v898; // [rsp+2B8h] [rbp+1B0h]
  size_t v899; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v900; // [rsp+2C8h] [rbp+1C0h]
  unsigned __int64 v901; // [rsp+2D0h] [rbp+1C8h]
  void *v902; // [rsp+2D8h] [rbp+1D0h]
  size_t Size; // [rsp+2E0h] [rbp+1D8h]
  size_t v904; // [rsp+2E8h] [rbp+1E0h]
  unsigned __int64 v905; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v906; // [rsp+2F8h] [rbp+1F0h]
  int v907; // [rsp+300h] [rbp+1F8h]
  unsigned int v908; // [rsp+304h] [rbp+1FCh]
  SIZE_T v909; // [rsp+308h] [rbp+200h]
  __int64 *v910; // [rsp+310h] [rbp+208h]
  __int64 v911; // [rsp+318h] [rbp+210h]
  __int64 *v912; // [rsp+320h] [rbp+218h]
  __int64 v913; // [rsp+328h] [rbp+220h]
  void *v914; // [rsp+330h] [rbp+228h]
  void *v915; // [rsp+338h] [rbp+230h]
  HMODULE phModule; // [rsp+340h] [rbp+238h] BYREF
  int *v917; // [rsp+348h] [rbp+240h]
  _QWORD *v918; // [rsp+350h] [rbp+248h]
  _DWORD *v919; // [rsp+358h] [rbp+250h]
  void *v920; // [rsp+360h] [rbp+258h]
  _DWORD *v921; // [rsp+368h] [rbp+260h]
  _DWORD *v922; // [rsp+370h] [rbp+268h]
  __int64 v923; // [rsp+378h] [rbp+270h]
  void *v924; // [rsp+380h] [rbp+278h]
  void *v925; // [rsp+388h] [rbp+280h]
  unsigned __int64 v926; // [rsp+390h] [rbp+288h]
  unsigned __int64 v927; // [rsp+398h] [rbp+290h]
  size_t v928; // [rsp+3A0h] [rbp+298h]
  __int64 *v929; // [rsp+3A8h] [rbp+2A0h]
  __int64 v930; // [rsp+3B0h] [rbp+2A8h]
  __int64 *v931; // [rsp+3B8h] [rbp+2B0h]
  __int64 v932; // [rsp+3C0h] [rbp+2B8h]
  unsigned __int64 v933; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int64 v934; // [rsp+3D0h] [rbp+2C8h]
  HMODULE hModule; // [rsp+3D8h] [rbp+2D0h] BYREF
  enum PROJECTION_TOPOLOGY_FLAGS *v936; // [rsp+3E0h] [rbp+2D8h]
  void *Src; // [rsp+3E8h] [rbp+2E0h]
  void *v938; // [rsp+3F0h] [rbp+2E8h]
  unsigned __int64 v939; // [rsp+3F8h] [rbp+2F0h]
  int v940; // [rsp+400h] [rbp+2F8h]
  _QWORD v941[2]; // [rsp+408h] [rbp+300h] BYREF
  int v942; // [rsp+418h] [rbp+310h]
  unsigned int v943; // [rsp+41Ch] [rbp+314h]
  int v944; // [rsp+420h] [rbp+318h]
  _QWORD v945[2]; // [rsp+428h] [rbp+320h] BYREF
  int v946; // [rsp+438h] [rbp+330h]
  unsigned int v947; // [rsp+43Ch] [rbp+334h]
  int v948; // [rsp+440h] [rbp+338h]
  _QWORD *v949; // [rsp+448h] [rbp+340h]
  int *v950; // [rsp+450h] [rbp+348h]
  __int64 v951; // [rsp+458h] [rbp+350h]

  v1 = dword_1805F22E8;
  LODWORD(v2) = 0;
  v936 = a1;
  v819 = 0;
  v825 = -1;
  if ( !dword_1805F22E8 )
  {
    v816[0] = 0;
    WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v816);
    if ( v816[0] )
    {
      dword_1805F22E8 = 1;
LABEL_4:
      v3 = 0;
      goto LABEL_1087;
    }
    v1 = 2;
    dword_1805F22E8 = 2;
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
  v7 = (DISPLAYCONFIG_PATH_INFO *)operator new[]((DirectUI *)v6, (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = (unsigned __int64)numModeInfoArrayElements << 6;
  if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
    v8 = -1LL;
  v9 = (DISPLAYCONFIG_MODE_INFO *)operator new[]((DirectUI *)v8, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v9;
  v11 = -2147024882;
  if ( v7 && v9 )
  {
    v12 = QueryDisplayConfig(1u, &numPathArrayElements, v7, &numModeInfoArrayElements, v9, 0LL);
    v13 = v12;
    if ( v12 > 0 )
      v13 = (unsigned __int16)v12 | 0x80070000;
    if ( v13 >= 0 )
    {
      v822 = 0LL;
      CDSA_Base<_AdapterInfo>::Create((HDSA *)&v822);
      v13 = _BuildDisplayIndex(
              (__int64)v7,
              v14,
              numPathArrayElements,
              (struct _DSA **)&v822,
              modeInfoArray,
              currentTopologyId,
              0,
              &v804,
              &v795);
      if ( v13 >= 0 && (int)v795 > 1 )
      {
        GetAvailableDisplayInformationFromAdapterInfoList((struct _DSA **)&v822, (bool *)&v798, v824, v810, &v823);
        if ( (_BYTE)v798 || v823 || v824[0] && v810[0] )
        {
          v15 = 11;
          if ( (int)v804 > 1 )
            v15 = 15;
          v819 = v15;
          LODWORD(v2) = 0;
        }
        ClearAdapterInfo((struct _DSA **)&v822, 1);
      }
    }
  }
  else
  {
    v13 = -2147024882;
  }
  CZeroInitNew::operator delete(v7);
  CZeroInitNew::operator delete(v10);
  if ( v13 < 0 )
  {
    v3 = v819;
    goto LABEL_1087;
  }
  v889 = 0LL;
  v837 = 0;
  v862 = 0;
  v838 = 0LL;
  v846 = 0;
  v861 = 0;
  v16 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v838, (__int64)v16);
  v902 = v838;
  if ( !v838 )
    goto LABEL_1069;
  v797 = 0LL;
  v800 = 0LL;
  lpMem = 0LL;
  v17 = 0LL;
  v833 = 0LL;
  v18 = 0LL;
  v834 = 0LL;
  Src = &unk_1805EC690;
  v866 = 0;
  v836 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v20 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v11 = -1073741801;
  v2 = v20;
  if ( !v20 )
  {
    LODWORD(dwBytes) = -1073741801;
    goto LABEL_136;
  }
  memcpy_0(v20, Src, Size);
  v21 = (unsigned int)Size;
  v17 = v2;
  v796 = v2;
  v904 = 8LL;
  v938 = &unk_1805EC5E0;
  v22 = GetProcessHeap();
  v23 = HeapAlloc(v22, 8u, 8uLL);
  v24 = v23;
  if ( v23 )
  {
    memcpy_0(v23, v938, v904);
    v25 = v904;
    v797 = v24;
    v897 = __rdtsc();
    v26 = RtlUIntAdd(4u, 4, &v795);
    v27 = v826;
    v11 = v26;
    dwBytes = (unsigned int)v26;
    if ( v26 >= 0 )
      v27 = (int)v795;
    v826 = v27;
    if ( v26 < 0 )
      goto LABEL_56;
    v28 = RtlUIntAdd(0, v27, (_DWORD *)&dwBytes + 1);
    v11 = v28 | 0x10000000;
    LODWORD(dwBytes) = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_56;
    v30 = RtlUIntAdd(v29, v21, &v795);
    LODWORD(dwBytes) = v30;
    v11 = v30;
    if ( v30 >= 0 )
      v31 = (int)v795;
    v826 = v31;
    if ( v30 < 0 )
      goto LABEL_56;
    v32 = RtlUIntAdd(HIDWORD(dwBytes), v31, (_DWORD *)&dwBytes + 1);
    v11 = v34 | v32;
    LODWORD(dwBytes) = v34 | v32;
    if ( (v34 | v32) < 0 )
      goto LABEL_56;
    v35 = RtlUIntAdd(v33, v25, &v795);
    LODWORD(dwBytes) = v35;
    v11 = v35;
    if ( v35 >= 0 )
      v36 = (int)v795;
    v826 = v36;
    if ( v35 < 0 )
      goto LABEL_56;
    v37 = RtlUIntAdd(HIDWORD(dwBytes), v36, (_DWORD *)&dwBytes + 1);
    v11 = v39 | v37;
    LODWORD(dwBytes) = v39 | v37;
    if ( (v39 | v37) < 0 )
      goto LABEL_56;
    v40 = RtlUIntAdd(v38, v38 + 4, &v795);
    LODWORD(dwBytes) = v40;
    v11 = v40;
    if ( v40 >= 0 )
      v41 = (int)v795;
    v826 = v41;
    if ( v40 < 0 )
      goto LABEL_56;
    v42 = RtlUIntAdd(HIDWORD(dwBytes), v41, (_DWORD *)&dwBytes + 1);
    v11 = v44 | v42;
    LODWORD(dwBytes) = v44 | v42;
    if ( (v44 | v42) < 0 )
      goto LABEL_56;
    if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v43, &pcchLength) < 0 )
    {
      v11 = -1073741762;
LABEL_55:
      LODWORD(dwBytes) = v11;
LABEL_56:
      v17 = v2;
      v18 = v24;
      LODWORD(v2) = 0;
      goto LABEL_136;
    }
    v46 = RtlUIntAdd(v45, 2 * ((int)pcchLength + 1), &v795);
    LODWORD(dwBytes) = v46;
    v11 = v46;
    if ( v46 >= 0 )
      v47 = (int)v795;
    v826 = v47;
    if ( v46 < 0 )
      goto LABEL_56;
    v48 = RtlUIntAdd(HIDWORD(dwBytes), v47, (_DWORD *)&dwBytes + 1);
    v11 = v48 | 0x10000000;
    LODWORD(dwBytes) = v48 | 0x10000000;
    if ( v48 < 0 )
      goto LABEL_56;
    v50 = RtlUIntAdd(v49, v49, &v795);
    LODWORD(dwBytes) = v50;
    v11 = v50;
    if ( v50 >= 0 )
      v51 = (int)v795;
    v826 = v51;
    if ( v50 < 0 )
      goto LABEL_56;
    v52 = RtlUIntAdd(HIDWORD(dwBytes), v51, (_DWORD *)&dwBytes + 1);
    v11 = v54 | v52;
    LODWORD(dwBytes) = v54 | v52;
    if ( (v54 | v52) < 0 )
      goto LABEL_56;
    v55 = RtlUIntAdd(v53, v53, &v795);
    LODWORD(dwBytes) = v55;
    v11 = v55;
    if ( v55 >= 0 )
      v56 = (int)v795;
    v826 = v56;
    if ( v55 < 0 )
      goto LABEL_56;
    v57 = RtlUIntAdd(HIDWORD(dwBytes), v56, (_DWORD *)&dwBytes + 1);
    v11 = v58 | v57;
    LODWORD(dwBytes) = v58 | v57;
    if ( (v58 | v57) < 0 )
      goto LABEL_56;
    HIDWORD(v800) = HIDWORD(dwBytes);
    v59 = HIDWORD(dwBytes);
    v60 = GetProcessHeap();
    v61 = HeapAlloc(v60, 8u, v59);
    if ( !v61 )
    {
      v11 = -1073741801;
      goto LABEL_55;
    }
    lpMem = v61;
    LODWORD(v800) = 0;
    v873 = 0;
    LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v61, 4LL, &v818);
    v11 = dwBytes;
    if ( (dwBytes & 0x80000000) == 0LL )
    {
      if ( v62 + 2 > (unsigned int *)((char *)v62 + HIDWORD(v800)) )
      {
LABEL_73:
        v11 = -1073741789;
        goto LABEL_55;
      }
      v64 = v818;
      *v62 = v63;
      *v64 = v873;
      LODWORD(v800) = v800 + 1;
    }
    if ( (dwBytes & 0x80000000) != 0LL )
      goto LABEL_56;
    if ( (_DWORD)v21 )
    {
      if ( !lpMem )
      {
        v65 = RtlUIntAdd(v63, v21, &v795);
        v66 = v854;
        LODWORD(v2) = 0;
        LODWORD(dwBytes) = v65;
        v11 = v65;
        if ( v65 >= 0 )
          v66 = (int)v795;
        v854 = v66;
        if ( v65 >= 0 )
        {
          LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v800), v66, (_DWORD *)&v800 + 1);
          v11 = dwBytes;
          if ( (dwBytes & 0x80000000) == 0LL )
          {
            LODWORD(v800) = v800 + 1;
            goto LABEL_95;
          }
        }
LABEL_94:
        if ( v11 < 0 )
        {
LABEL_111:
          v17 = v796;
          v18 = v24;
          goto LABEL_136;
        }
LABEL_95:
        if ( v25 )
        {
          if ( !lpMem )
          {
            v74 = 4LL;
            v75 = RtlUIntAdd(4u, v25, &v795);
            v76 = v855;
            v11 = v75;
            LODWORD(dwBytes) = v75;
            if ( v75 >= 0 )
              v76 = (int)v795;
            v855 = v76;
            if ( v75 >= 0 )
            {
              LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v800), v76, (_DWORD *)&v800 + 1);
              v11 = dwBytes;
              if ( (dwBytes & 0x80000000) == 0LL )
              {
                LODWORD(v800) = v800 + 1;
                goto LABEL_118;
              }
            }
LABEL_117:
            if ( v11 < 0 )
            {
LABEL_134:
              v17 = v796;
              goto LABEL_135;
            }
LABEL_118:
            v939 = v897;
            if ( lpMem )
            {
              v88 = (int *)lpMem;
              v799 = (size_t)lpMem;
              if ( (_DWORD)v800 )
              {
                while ( 1 )
                {
                  v89 = RtlUIntAdd(v74, *v88, &v795);
                  LODWORD(dwBytes) = v89;
                  v11 = v89;
                  if ( v89 >= 0 )
                    v91 = (unsigned int)v795;
                  v839 = v91;
                  if ( v89 < 0 )
                    break;
                  LODWORD(dwBytes) = RtlULongLongAdd(v90, v91, &v799);
                  v11 = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                    break;
                  v88 = (int *)v799;
                  if ( v92 + 1 >= (unsigned int)v800 )
                    goto LABEL_130;
                }
              }
              else
              {
LABEL_130:
                LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v88, v74, &v818);
                v11 = dwBytes;
                if ( (dwBytes & 0x80000000) == 0LL )
                {
                  if ( v93 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v800)) )
                    goto LABEL_132;
                  v127 = v818;
                  *v93 = 8;
                  *v127 = v939;
                  LODWORD(v800) = v800 + 1;
                }
              }
            }
            else
            {
              v86 = RtlUIntAdd(v74, 8, &v795);
              v87 = v839;
              v11 = v86;
              LODWORD(dwBytes) = v86;
              if ( v86 >= 0 )
                v87 = (unsigned int)v795;
              v839 = v87;
              if ( v86 >= 0 )
              {
                LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v800), v87, (_DWORD *)&v800 + 1);
                v11 = dwBytes;
                if ( (dwBytes & 0x80000000) == 0LL )
                {
                  LODWORD(v800) = v800 + 1;
                  goto LABEL_166;
                }
              }
            }
            if ( v11 < 0 )
              goto LABEL_134;
LABEL_166:
            if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v87, &v799) < 0 )
            {
              v11 = -1073741762;
              goto LABEL_133;
            }
            LODWORD(dwBytes) = RtlULongLongAdd(v799, 1LL, &v799);
            v11 = dwBytes;
            if ( (dwBytes & 0x80000000) == 0LL )
            {
              if ( 2 * (_DWORD)v799 )
              {
                if ( lpMem )
                {
                  v130 = 0;
                  v131 = (int *)lpMem;
                  v799 = (size_t)lpMem;
                  if ( (_DWORD)v800 )
                  {
                    while ( 1 )
                    {
                      v132 = RtlUIntAdd(v74, *v131, &v795);
                      LODWORD(dwBytes) = v132;
                      v11 = v132;
                      if ( v132 >= 0 )
                        v134 = (unsigned int)v795;
                      v841 = v134;
                      if ( v132 < 0 )
                        break;
                      LODWORD(dwBytes) = RtlULongLongAdd(v133, v134, &v799);
                      v11 = dwBytes;
                      if ( (dwBytes & 0x80000000) != 0LL )
                        break;
                      v131 = (int *)v799;
                      if ( ++v130 >= (unsigned int)v800 )
                        goto LABEL_182;
                    }
                  }
                  else
                  {
LABEL_182:
                    LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v131, v74, &v818);
                    v11 = dwBytes;
                    if ( (dwBytes & 0x80000000) == 0LL )
                    {
                      if ( (char *)v135 + v136 + 4 <= (char *)lpMem + HIDWORD(v800) )
                      {
                        v137 = v818;
                        *v135 = v136;
                        memcpy_0(v137, L"Microsoft-Windows-Core-AllowMultiMon", (unsigned int)v136);
                        LODWORD(v800) = v800 + 1;
                      }
                      else
                      {
                        v11 = -1073741789;
                        LODWORD(dwBytes) = -1073741789;
                      }
                    }
                  }
                }
                else
                {
                  v128 = RtlUIntAdd(v74, 2 * (int)v799, &v795);
                  v129 = v841;
                  v11 = v128;
                  LODWORD(dwBytes) = v128;
                  if ( v128 >= 0 )
                    v129 = (int)v795;
                  v841 = v129;
                  if ( v128 >= 0 )
                  {
                    LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v800), v129, (_DWORD *)&v800 + 1);
                    v11 = dwBytes;
                    if ( (dwBytes & 0x80000000) == 0LL )
                    {
                      LODWORD(v800) = v800 + 1;
                      v11 = 0;
                      LODWORD(dwBytes) = 0;
                    }
                  }
                }
              }
              else
              {
                v11 = -1073741811;
                LODWORD(dwBytes) = -1073741811;
              }
            }
            if ( v11 < 0 )
              goto LABEL_134;
            v875 = v846;
            if ( lpMem )
            {
              v140 = (int *)lpMem;
              v799 = (size_t)lpMem;
              if ( (_DWORD)v800 )
              {
                while ( 1 )
                {
                  v141 = RtlUIntAdd(v74, *v140, &v795);
                  LODWORD(dwBytes) = v141;
                  v11 = v141;
                  if ( v141 >= 0 )
                    v143 = (unsigned int)v795;
                  v842 = v143;
                  if ( v141 < 0 )
                    break;
                  LODWORD(dwBytes) = RtlULongLongAdd(v142, v143, &v799);
                  v11 = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                    break;
                  v140 = (int *)v799;
                  if ( v144 + 1 >= (unsigned int)v800 )
                    goto LABEL_200;
                }
              }
              else
              {
LABEL_200:
                LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v140, v74, &v818);
                v11 = dwBytes;
                if ( (dwBytes & 0x80000000) == 0LL )
                {
                  if ( v145 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v800)) )
                    goto LABEL_202;
                  v146 = v818;
                  *v145 = v74;
                  *v146 = v875;
                  LODWORD(v800) = v800 + 1;
                }
              }
            }
            else
            {
              v138 = RtlUIntAdd(v74, v74, &v795);
              v139 = v842;
              v11 = v138;
              LODWORD(dwBytes) = v138;
              if ( v138 >= 0 )
                v139 = (int)v795;
              v842 = v139;
              if ( v138 >= 0 )
              {
                LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v800), v139, (_DWORD *)&v800 + 1);
                v11 = dwBytes;
                if ( (dwBytes & 0x80000000) == 0LL )
                {
                  LODWORD(v800) = v800 + 1;
LABEL_205:
                  v840 = v74;
                  if ( !lpMem )
                  {
                    v147 = RtlUIntAdd(v74, v74, &v795);
                    v148 = v843;
                    v11 = v147;
                    LODWORD(dwBytes) = v147;
                    if ( v147 >= 0 )
                      v148 = (int)v795;
                    v843 = v148;
                    if ( v147 >= 0 )
                    {
                      LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(v800), v148, (_DWORD *)&v800 + 1);
                      v11 = dwBytes;
                      if ( (dwBytes & 0x80000000) == 0LL )
                      {
                        LODWORD(v800) = v800 + 1;
                        goto LABEL_221;
                      }
                    }
LABEL_220:
                    if ( v11 < 0 )
                      goto LABEL_134;
LABEL_221:
                    v156 = RtlUIntAdd(v74, v74, &v795);
                    v158 = v829;
                    v11 = v156;
                    LODWORD(dwBytes) = v156;
                    if ( v156 >= 0 )
                      v158 = (int)v795;
                    v829 = v158;
                    if ( v156 < 0 )
                      goto LABEL_246;
                    HIDWORD(dwBytes) = v158;
                    v159 = RtlUIntAdd(v157, 8, &v795);
                    LODWORD(dwBytes) = v159;
                    v161 = v160;
                    v11 = v159;
                    if ( v159 >= 0 )
                      v161 = (int)v795;
                    v829 = v161;
                    if ( v159 < 0 )
                      goto LABEL_246;
                    LODWORD(dwBytes) = RtlUIntAdd(v160, v161, (_DWORD *)&dwBytes + 1);
                    v11 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_246;
                    v162 = RtlUIntAdd(v74, v74, &v795);
                    LODWORD(dwBytes) = v162;
                    v11 = v162;
                    if ( v162 >= 0 )
                      v163 = (int)v795;
                    v829 = v163;
                    if ( v162 < 0 )
                      goto LABEL_246;
                    LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v163, (_DWORD *)&dwBytes + 1);
                    v11 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_246;
                    v164 = RtlUIntAdd(v74, v74, &v795);
                    LODWORD(dwBytes) = v164;
                    v11 = v164;
                    if ( v164 >= 0 )
                      v165 = (int)v795;
                    v829 = v165;
                    if ( v164 < 0 )
                      goto LABEL_246;
                    LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v165, (_DWORD *)&dwBytes + 1);
                    v11 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_246;
                    v166 = RtlUIntAdd(v74, v74, &v795);
                    LODWORD(dwBytes) = v166;
                    v11 = v166;
                    if ( v166 >= 0 )
                      v167 = (int)v795;
                    v829 = v167;
                    if ( v166 < 0 )
                      goto LABEL_246;
                    LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v167, (_DWORD *)&dwBytes + 1);
                    v11 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_246;
                    v168 = RtlUIntAdd(v74, v74, &v795);
                    LODWORD(dwBytes) = v168;
                    v11 = v168;
                    if ( v168 >= 0 )
                      v169 = (int)v795;
                    v829 = v169;
                    if ( v168 < 0 )
                    {
LABEL_246:
                      v170 = v840;
                    }
                    else
                    {
                      v11 = RtlUIntAdd(HIDWORD(dwBytes), v169, (_DWORD *)&dwBytes + 1);
                      LODWORD(dwBytes) = v11;
                      v170 = v840;
                      if ( v11 >= 0 )
                        v170 = HIDWORD(dwBytes);
                    }
                    LODWORD(v804) = v170;
                    if ( v11 < 0 )
                      goto LABEL_134;
                    v870 = 0LL;
                    v171 = 0LL;
                    v799 = 0LL;
                    v822 = 0LL;
                    v172 = 0LL;
                    v821 = 0;
                    v173 = 0;
                    v849 = 0LL;
                    pcchLength = 0LL;
                    v831 = 0;
                    v848 = 0LL;
                    LODWORD(v807) = 0;
                    v905 = __rdtsc();
                    v828 = 8;
                    v174 = RtlUIntAdd(8u, SHIDWORD(v800), &v828);
                    if ( v174 >= 0 )
                    {
                      v176 = (v828 + 7) & 0xFFFFFFF8;
                      if ( v176 >= v828 )
                      {
                        v828 = (v828 + 7) & 0xFFFFFFF8;
                        v177 = v176;
                        v178 = GetProcessHeap();
                        v179 = (char *)HeapAlloc(v178, 8u, v177);
                        v175 = 0LL;
                        v180 = v179;
                        if ( v179 )
                        {
                          *(_DWORD *)v179 = v800;
                          v795 = v179;
                          v174 = RtlULongLongAdd((unsigned __int64)v179, 4LL, &v795);
                          if ( v174 >= 0 )
                          {
                            v182 = v795;
                            *(_DWORD *)v795 = HIDWORD(v800);
                            v174 = RtlULongLongAdd((unsigned __int64)v182, v181, &v795);
                            if ( v174 >= 0 )
                            {
                              *(_QWORD *)&v180[v828 - 8] = v905;
                              memcpy_0(v795, lpMem, HIDWORD(v800));
                              v173 = v828;
                              v175 = 0LL;
                              v822 = v180;
                              v180 = 0LL;
                            }
                          }
                          if ( v180 )
                          {
                            v183 = GetProcessHeap();
                            HeapFree(v183, 0, v180);
                            v175 = 0LL;
                          }
                          v171 = (unsigned __int8 *)v822;
                        }
                        else
                        {
                          v174 = -1073741801;
                          v171 = 0LL;
                        }
                      }
                      else
                      {
                        v174 = -1073741675;
                      }
                    }
                    v11 = v174 | 0x10000000;
                    LODWORD(dwBytes) = v11;
                    if ( v11 < 0 )
                      goto LABEL_554;
                    v910 = v175;
                    v184 = v175;
                    v911 = (__int64)v175;
                    v912 = v175;
                    v913 = (__int64)v175;
                    v884 = v175;
                    v909 = (SIZE_T)v175;
                    v795 = v175;
                    if ( v171 )
                    {
                      v187 = v173;
                      v186 = 0LL;
                      v850 = (void *)v187;
                      if ( v187
                        && (v817 = v187 + 8,
                            v188 = DirectUI::HAlloc((DirectUI *)(v187 + 8)),
                            v827 = v188,
                            (v189 = v188) != 0LL) )
                      {
                        v190 = 0;
                        for ( i = 0LL; i < v187; ++i )
                          v190 ^= v171[i];
                        v192 = v171;
                        v193 = -1;
                        v811 = 0;
                        v806 = -1;
                        v194 = v188;
                        dwBytes = 0LL;
                        v195 = 0;
                        v196 = v187 & 7;
                        if ( (v187 & 7) != 0 )
                        {
                          v197 = 0;
                          HIDWORD(dwBytes) = 0;
                          v198 = 0;
                          v199 = 0;
                          v200 = 56;
                          do
                          {
                            v201 = *v192;
                            if ( v199 >= 4 )
                              v197 |= v201 << v200;
                            else
                              v198 |= v201 << (v200 - 32);
                            ++v199;
                            v200 -= 8;
                            ++v192;
                          }
                          while ( v199 < v196 );
                          dwBytes = __PAIR64__(v197, v198);
                          v202 = v197 ^ 0x42F6B18D;
                          v195 = v198 ^ 0xB17A307A;
                          v806 = v202;
                          v811 = v198 ^ 0xB17A307A;
                          v203 = 0;
                          if ( (v187 & 7) != 0 )
                          {
                            do
                            {
                              if ( v203 >= 4 )
                              {
                                v202 = __ROL4__(v202, 8);
                                *v194 = v202;
                              }
                              else
                              {
                                v195 = __ROL4__(v195, 8);
                                *v194 = v195;
                              }
                              ++v203;
                              ++v194;
                            }
                            while ( v203 < v196 );
                            v195 = v811;
                            v202 = v806;
                          }
                          v204 = v196 - 4;
                          if ( v196 - 4 <= 0 )
                          {
                            v806 = 0;
                            v193 = 0;
                            if ( v204 < 0 )
                            {
                              v195 = v195 >> (-8 * v204) << (-8 * v204);
                              v811 = v195;
                            }
                          }
                          else
                          {
                            v193 = v202 >> (8 * (4 - v204)) << (8 * (4 - v204));
                            v806 = v193;
                          }
                        }
                        v205 = v187 >> 3;
                        if ( v187 >> 3 )
                        {
                          v206 = HIDWORD(dwBytes);
                          v207 = v192 + 2;
                          v208 = dwBytes;
                          v209 = v194 + 7;
                          do
                          {
                            v210 = *(v207 - 1) | (*(v207 - 2) << 8);
                            v211 = v207[2] << 8;
                            v212 = *v207;
                            v207 += 8;
                            v213 = *(v207 - 7) | ((v212 | (v210 << 8)) << 8);
                            v214 = *(v207 - 3) | ((*(v207 - 4) | ((*(v207 - 5) | v211) << 8)) << 8);
                            v215 = v214 ^ v193;
                            v216 = v195 ^ v213 ^ (v215 - 19032) ^ 0xC81ECB17;
                            v217 = (__ROR4__(v216, 7) + 45493 * __ROR4__(v195 ^ v213 ^ (v215 - 19032), 15)) ^ v215;
                            v218 = (51991 * __ROR4__(v217 - 1313519016, 9) - __ROR4__(v217, 10)) ^ v216;
                            v219 = (__ROL4__(v218, 5) + 51230 * __ROL4__(v218 ^ 0xCB17, 4)) ^ v217;
                            v220 = (-937506025 - (v219 ^ 0xB1B54A58)) ^ v218;
                            v221 = (45493 * (v220 - 19032) - (v220 >> 6)) ^ v219;
                            v222 = (19032 * (__ROR4__(v221, 15) ^ 0xCB17)) ^ v220;
                            v223 = (51991 * (__ROR4__(~v222, 3) + 51230)) ^ v221;
                            v224 = (v223 + 937486993) ^ v222;
                            v225 = (45493 * (v224 ^ 0xC81E)) ^ __ROR4__(v224, 10) ^ v223;
                            v226 = __ROR4__(v225, 3) ^ (51991 * __ROL4__(v225 ^ 0x4A58, 6)) ^ v224;
                            v227 = (19032 * (__ROR4__(v226, 15) - 51230)) ^ v225;
                            v228 = (v227 >> 15) ^ (19032 * __ROL4__(v227 - 51991, 3)) ^ (v227 >> 1) ^ (19032 * (v227 ^ 0xC81E)) ^ v226;
                            v229 = (45493 * (v228 - 51991) - (v228 >> 13)) ^ v227;
                            v230 = __ROR4__(v229, 11) ^ (51991 * __ROR4__(-1313519016 - v229, 9)) ^ v228;
                            v231 = (v230 + 1313467786) ^ v229;
                            v232 = (19032 * (v231 ^ 0xB1B5) - __ROR4__(v231, 7)) ^ v230;
                            v233 = (45493 * __ROL4__(v232 ^ 0xC81E, 4) - __ROR4__(v232, 16)) ^ v231;
                            v234 = (__ROR4__(v233, 4) + 51991 * __ROR4__(-1313519016 - v233, 10)) ^ v232;
                            v235 = __ROR4__(v234, 9) ^ (51230 * __ROR4__(v234 + 1313519016, 4)) ^ v233;
                            v236 = (19032 * __ROL4__(v235 ^ 0xC81ECB17, 8) - __ROL4__(v235, 2)) ^ v234;
                            v237 = (45493 * __ROR4__(-937506025 - v236, 11) - __ROR4__(v236, 12)) ^ v235;
                            v238 = (v237 >> 8) ^ (51991 * (v237 ^ 0xB1B5)) ^ v236;
                            v811 = v208 ^ v238;
                            v208 = v213;
                            v806 = v206 ^ v238 ^ v237 ^ 0x79AB814F;
                            v206 = v214;
                            *(v209 - 4) = v811;
                            v811 = __ROR4__(v811, 8);
                            *v209 = v806;
                            v209 += 8;
                            v806 = __ROR4__(v806, 8);
                            *(v209 - 13) = v811;
                            v811 = __ROR4__(v811, 8);
                            *(v209 - 9) = v806;
                            v806 = __ROR4__(v806, 8);
                            *(v209 - 14) = v811;
                            v811 = __ROR4__(v811, 8);
                            *(v209 - 10) = v806;
                            v806 = __ROR4__(v806, 8);
                            *(v209 - 15) = v811;
                            *(v209 - 11) = v806;
                            v195 = __ROR4__(v811, 8);
                            v193 = __ROR4__(v806, 8);
                            v811 = v195;
                            v806 = v193;
                            --v205;
                          }
                          while ( v205 );
                          v184 = v795;
                          v187 = (unsigned __int64)v850;
                          v189 = (char *)v827;
                        }
                        *(_QWORD *)&v189[v187] = v190;
                        v239 = v817;
                        v909 = v817;
                        v884 = v189;
                        v910 = &qword_1805EC5E8;
                        v911 = 8LL;
                        v913 = 160LL;
                        v912 = (__int64 *)xmmword_1805EC5F0;
                        v240 = GetProcessHeap();
                        v241 = HeapAlloc(v240, 8u, 0x30uLL);
                        v242 = v241;
                        if ( v241 )
                        {
                          *v241 = v239;
                          v243 = GetProcessHeap();
                          v244 = HeapAlloc(v243, 8u, v239);
                          if ( v244
                            && (*((_QWORD *)v242 + 1) = v244,
                                memcpy_0(v244, v189, v239),
                                v242[4] = 160,
                                v245 = GetProcessHeap(),
                                (v246 = HeapAlloc(v245, 8u, 0xA0uLL)) != 0LL) )
                          {
                            *((_QWORD *)v242 + 3) = v246;
                            *v246 = xmmword_1805EC5F0[0];
                            v246[1] = xmmword_1805EC5F0[1];
                            v246[2] = xmmword_1805EC5F0[2];
                            v246[3] = xmmword_1805EC5F0[3];
                            v246[4] = xmmword_1805EC5F0[4];
                            v246[5] = xmmword_1805EC5F0[5];
                            v246[6] = xmmword_1805EC5F0[6];
                            v246[7] = xmmword_1805EC5F0[7];
                            v246[8] = xmmword_1805EC5F0[8];
                            v246[9] = xmmword_1805EC5F0[9];
                            v242[8] = 8;
                            v247 = GetProcessHeap();
                            v248 = HeapAlloc(v247, 8u, 8uLL);
                            v186 = 0LL;
                            if ( v248 )
                            {
                              *((_QWORD *)v242 + 5) = v248;
                              v184 = v242;
                              *v248 = qword_1805EC5E8;
                              v185 = 0;
                              v242 = 0LL;
                            }
                            else
                            {
                              v185 = -1073741801;
                            }
                          }
                          else
                          {
                            v185 = -1073741801;
                            v186 = 0LL;
                          }
                          if ( v242 )
                          {
                            v249 = (void *)*((_QWORD *)v242 + 1);
                            if ( v249 )
                            {
                              v250 = GetProcessHeap();
                              HeapFree(v250, 0, v249);
                              *((_QWORD *)v242 + 1) = 0LL;
                            }
                            v251 = (void *)*((_QWORD *)v242 + 3);
                            if ( v251 )
                            {
                              v252 = GetProcessHeap();
                              HeapFree(v252, 0, v251);
                              *((_QWORD *)v242 + 3) = 0LL;
                            }
                            v186 = (LPVOID)*((_QWORD *)v242 + 5);
                            if ( v186 )
                            {
                              v253 = GetProcessHeap();
                              HeapFree(v253, 0, v186);
                              v186 = 0LL;
                              *((_QWORD *)v242 + 5) = 0LL;
                            }
                            v254 = GetProcessHeap();
                            HeapFree(v254, 0, v242);
                          }
                        }
                        else
                        {
                          v185 = -1073741801;
                          v186 = 0LL;
                        }
                        LODWORD(v2) = v807;
                        if ( v185 >= 0 )
                        {
                          v870 = v184;
                          v184 = v186;
                        }
                      }
                      else
                      {
                        v185 = -1073741823;
                      }
                      v255 = v884;
                      if ( v884 )
                      {
                        v256 = GetProcessHeap();
                        HeapFree(v256, 0, v255);
                        v884 = v186;
                      }
                      if ( v184 )
                      {
                        v257 = (void *)v184[1];
                        if ( v257 )
                        {
                          v258 = GetProcessHeap();
                          HeapFree(v258, 0, v257);
                          v184[1] = v186;
                        }
                        v259 = (void *)v184[3];
                        if ( v259 )
                        {
                          v260 = GetProcessHeap();
                          HeapFree(v260, 0, v259);
                          v184[3] = v186;
                        }
                        v261 = (void *)v184[5];
                        if ( v261 )
                        {
                          v262 = GetProcessHeap();
                          HeapFree(v262, 0, v261);
                          v184[5] = v186;
                        }
                        v263 = GetProcessHeap();
                        HeapFree(v263, 0, v184);
                      }
                      v172 = (_DWORD *)v799;
                    }
                    else
                    {
                      v185 = -1073741811;
                      v186 = 0LL;
                    }
                    v11 = v185 | 0x10000000;
                    LODWORD(dwBytes) = v11;
                    if ( v11 < 0 )
                      goto LABEL_554;
                    v264 = (const void **)v870;
                    HIDWORD(dwBytes) = 4;
                    v265 = RtlUIntAdd(4u, *(_DWORD *)v870, (_DWORD *)&dwBytes + 1);
                    if ( v265 < 0
                      || (v265 = RtlUIntAdd(HIDWORD(dwBytes), v266, (_DWORD *)&dwBytes + 1), v265 < 0)
                      || (v265 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v264 + 4), (_DWORD *)&dwBytes + 1), v265 < 0)
                      || (v265 = RtlUIntAdd(HIDWORD(dwBytes), v267, (_DWORD *)&dwBytes + 1), v265 < 0) )
                    {
                      v268 = v844;
                    }
                    else
                    {
                      v265 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v264 + 8), (_DWORD *)&dwBytes + 1);
                      v268 = v844;
                      if ( v265 >= 0 )
                        v268 = HIDWORD(dwBytes);
                      v844 = v268;
                    }
                    if ( v265 >= 0 )
                    {
                      v269 = v268;
                      v270 = GetProcessHeap();
                      v271 = HeapAlloc(v270, 8u, v269);
                      if ( v271 )
                      {
                        *v271 = *(_DWORD *)v264;
                        v795 = v271;
                        v265 = RtlULongLongAdd((unsigned __int64)v271, 4LL, &v795);
                        if ( v265 >= 0 )
                        {
                          memcpy_0(v795, v264[1], *(unsigned int *)v264);
                          v265 = RtlULongLongAdd((unsigned __int64)v795, *(unsigned int *)v264, &v795);
                          if ( v265 >= 0 )
                          {
                            v272 = v795;
                            *(_DWORD *)v795 = *((_DWORD *)v264 + 4);
                            v265 = RtlULongLongAdd((unsigned __int64)v272, 4LL, &v795);
                            if ( v265 >= 0 )
                            {
                              memcpy_0(v795, v264[3], *((unsigned int *)v264 + 4));
                              v265 = RtlULongLongAdd((unsigned __int64)v795, *((unsigned int *)v264 + 4), &v795);
                              if ( v265 >= 0 )
                              {
                                v273 = v795;
                                *(_DWORD *)v795 = *((_DWORD *)v264 + 8);
                                v265 = RtlULongLongAdd((unsigned __int64)v273, 4LL, &v795);
                                if ( v265 >= 0 )
                                {
                                  memcpy_0(v795, v264[5], *((unsigned int *)v264 + 8));
                                  v265 = RtlULongLongAdd((unsigned __int64)v795, *((unsigned int *)v264 + 8), &v795);
                                  if ( v265 >= 0 )
                                  {
                                    LODWORD(v2) = v844;
                                    v848 = v271;
                                    v271 = v186;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v271 )
                        {
                          v274 = GetProcessHeap();
                          HeapFree(v274, 0, v271);
                        }
                      }
                      else
                      {
                        v265 = -1073741801;
                      }
                    }
                    v11 = v265 | 0x10000000;
                    LODWORD(dwBytes) = v11;
                    if ( v11 < 0 )
                      goto LABEL_554;
                    v275 = (int)v186;
                    v914 = v186;
                    v876 = (int)v186;
                    v872 = (int)v186;
                    v915 = v186;
                    v845 = 8;
                    v276 = RtlUIntAdd(8u, (int)v804, &v845);
                    v11 = v276 | 0x10000000;
                    LODWORD(dwBytes) = v276 | 0x10000000;
                    if ( v276 >= 0 )
                    {
                      v278 = (v845 + 7) & 0xFFFFFFF8;
                      if ( v278 >= v845 )
                      {
                        v863 = (v845 + 7) & 0xFFFFFFF8;
                        v279 = RtlUIntAdd(v278, v277, &v863);
                        v280 = v864;
                        v11 = v279;
                        LODWORD(dwBytes) = v279;
                        if ( v279 >= 0 )
                          v280 = v863;
                        v864 = v280;
                      }
                      else
                      {
                        v11 = -1073741675;
                        LODWORD(dwBytes) = -1073741675;
                      }
                      if ( v11 < 0 )
                        goto LABEL_554;
                      if ( lpMem == v186 || (unsigned int)v800 <= 1 )
                        goto LABEL_346;
                      v281 = (unsigned int *)lpMem;
                      v795 = lpMem;
                      while ( 1 )
                      {
                        v282 = *v281;
                        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v281, 4LL, &v795);
                        v11 = dwBytes;
                        if ( (dwBytes & 0x80000000) != 0LL )
                          break;
                        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v795, v282, &v795);
                        v11 = dwBytes;
                        if ( (dwBytes & 0x80000000) != 0LL )
                          break;
                        v281 = (unsigned int *)v795;
                        if ( v283 != -1 )
                        {
                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v795, 4LL, &v795);
                          v11 = dwBytes;
                          if ( (dwBytes & 0x80000000) == 0LL )
                          {
                            v285 = v795;
                            v872 = v284;
                            if ( !v284 )
                              v285 = v186;
                            v914 = v285;
                          }
                          break;
                        }
                      }
                      if ( v11 < 0 )
                        goto LABEL_554;
                      if ( (unsigned int)v800 <= 2 )
                      {
LABEL_346:
                        v11 = -1073741811;
                        LODWORD(dwBytes) = -1073741811;
                      }
                      else
                      {
                        v286 = (unsigned int *)lpMem;
                        v795 = lpMem;
                        while ( 1 )
                        {
                          v287 = *v286;
                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v286, 4LL, &v795);
                          v11 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                            break;
                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v795, v287, &v795);
                          v11 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                            break;
                          v286 = (unsigned int *)v795;
                          if ( (unsigned int)(v289 + 1) >= 2 )
                          {
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v795, 4LL, &v795);
                            v11 = dwBytes;
                            if ( (dwBytes & 0x80000000) == 0LL )
                            {
                              v291 = v795;
                              v275 = v290;
                              if ( !v290 )
                                v291 = v186;
                              v876 = v290;
                              v915 = v291;
                            }
                            break;
                          }
                        }
                        if ( v11 < 0 )
                          goto LABEL_554;
                        HIDWORD(dwBytes) = 4;
                        LODWORD(dwBytes) = RtlUIntAdd(4u, v288, (_DWORD *)&dwBytes + 1);
                        v11 = dwBytes;
                        if ( (dwBytes & 0x80000000) != 0LL
                          || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v292, (_DWORD *)&dwBytes + 1),
                              v11 = dwBytes,
                              (dwBytes & 0x80000000) != 0LL)
                          || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v293, (_DWORD *)&dwBytes + 1),
                              v11 = dwBytes,
                              (dwBytes & 0x80000000) != 0LL)
                          || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), 4, (_DWORD *)&dwBytes + 1),
                              v11 = dwBytes,
                              (dwBytes & 0x80000000) != 0LL) )
                        {
                          v294 = v865;
                        }
                        else
                        {
                          v11 = RtlUIntAdd(HIDWORD(dwBytes), v275, (_DWORD *)&dwBytes + 1);
                          LODWORD(dwBytes) = v11;
                          v294 = v865;
                          if ( v11 >= 0 )
                            v294 = HIDWORD(dwBytes);
                          v865 = v294;
                        }
                        if ( v11 < 0 )
                          goto LABEL_554;
                        if ( v294 > 0x400000 )
                        {
                          v11 = -2147418113;
LABEL_553:
                          LODWORD(dwBytes) = v11;
                          goto LABEL_554;
                        }
                        v821 = v294;
                      }
                    }
                    if ( v11 < 0 )
                      goto LABEL_554;
                    v295 = v821;
                    v296 = (int)v186;
                    v297 = GetProcessHeap();
                    v298 = HeapAlloc(v297, 8u, v295);
                    if ( v298 )
                    {
                      v172 = v298;
                      v799 = (size_t)v298;
                    }
                    else
                    {
                      v296 = -1073741801;
                    }
                    v11 = v296 | 0x10000000;
                    LODWORD(dwBytes) = v11;
                    if ( v11 < 0 )
                      goto LABEL_554;
                    if ( !v848 || !v172 )
                    {
                      v11 = -2147024809;
                      goto LABEL_553;
                    }
                    v945[0] = v848;
                    v947 = v821;
                    v946 = (int)v2;
                    v945[1] = v172;
                    v948 = (int)v186;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v302 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v945);
                      v300 = v821;
                      v11 = v302 | 0x10000000;
                      if ( v302 >= 0 )
                        v300 = v947;
                      v821 = v300;
                    }
                    else
                    {
                      LastError = GetLastError();
                      LODWORD(dwBytes) = LastError;
                      v11 = LastError;
                      if ( LastError > 0 )
                      {
                        v11 = (unsigned __int16)LastError | 0x80070000;
                        LODWORD(dwBytes) = v11;
                      }
                      v300 = v821;
                      if ( v11 < 0 )
                      {
LABEL_397:
                        if ( v11 == -805306333 )
                        {
                          v11 = -2147024774;
                          LODWORD(dwBytes) = -2147024774;
LABEL_554:
                          v421 = v822;
                          LODWORD(v2) = 0;
                          if ( v822 )
                          {
                            v422 = GetProcessHeap();
                            HeapFree(v422, 0, v421);
                          }
                          v423 = v870;
                          if ( v870 )
                          {
                            v424 = (void *)*((_QWORD *)v870 + 1);
                            if ( v424 )
                            {
                              v425 = GetProcessHeap();
                              HeapFree(v425, 0, v424);
                              v423[1] = 0LL;
                            }
                            v426 = (void *)v423[3];
                            if ( v426 )
                            {
                              v427 = GetProcessHeap();
                              HeapFree(v427, 0, v426);
                              v423[3] = 0LL;
                            }
                            v428 = (void *)v423[5];
                            if ( v428 )
                            {
                              v429 = GetProcessHeap();
                              HeapFree(v429, 0, v428);
                              v423[5] = 0LL;
                            }
                            v430 = GetProcessHeap();
                            HeapFree(v430, 0, v423);
                            v870 = 0LL;
                          }
                          v431 = v848;
                          if ( v848 )
                          {
                            v432 = GetProcessHeap();
                            HeapFree(v432, 0, v431);
                          }
                          v433 = (void *)v799;
                          if ( v799 )
                          {
                            v434 = GetProcessHeap();
                            HeapFree(v434, 0, v433);
                          }
                          v435 = v849;
                          if ( v849 )
                          {
                            v436 = (void *)*((_QWORD *)v849 + 1);
                            if ( v436 )
                            {
                              v437 = GetProcessHeap();
                              HeapFree(v437, 0, v436);
                              v435[1] = 0LL;
                            }
                            v438 = (void *)v435[3];
                            if ( v438 )
                            {
                              v439 = GetProcessHeap();
                              HeapFree(v439, 0, v438);
                              v435[3] = 0LL;
                            }
                            v440 = (void *)v435[5];
                            if ( v440 )
                            {
                              v441 = GetProcessHeap();
                              HeapFree(v441, 0, v440);
                              v435[5] = 0LL;
                            }
                            v442 = GetProcessHeap();
                            HeapFree(v442, 0, v435);
                          }
                          v443 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v444 = GetProcessHeap();
                            HeapFree(v444, 0, v443);
                          }
                          if ( v11 < 0 )
                            goto LABEL_134;
                          if ( !(_DWORD)v833 )
                          {
LABEL_580:
                            v11 = -1073425151;
                            goto LABEL_133;
                          }
                          if ( v834 )
                          {
                            pcchLength = (size_t)v834;
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v834, 4LL, &pcchLength);
                            v11 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                            {
                              v445 = v878;
                              v446 = v917;
                            }
                            else
                            {
                              v446 = (int *)pcchLength;
                              v878 = v445;
                              if ( !v445 )
                                v446 = 0LL;
                              v917 = v446;
                            }
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_134;
                            if ( v445 != 4 )
                              goto LABEL_132;
                            v836 = *v446;
                          }
                          else
                          {
                            v11 = -1073741811;
                            LODWORD(dwBytes) = -1073741811;
                          }
                          if ( v11 < 0 )
                            goto LABEL_134;
                          v11 = v836;
                          if ( v836 == -805306333 )
                            v11 = -2147024774;
                          LODWORD(dwBytes) = v11;
                          v836 = v11;
                          if ( v11 != -2147024774 && v11 < 0 )
                            goto LABEL_134;
                          if ( (_DWORD)v833 != 6 )
                            goto LABEL_580;
                          if ( v834 )
                          {
                            v447 = v834;
                            v795 = v834;
                            do
                            {
                              LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v447, 4LL, &v795);
                              v11 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_607;
                              LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v795, v448, &v795);
                              v11 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_607;
                              v447 = v795;
                            }
                            while ( v449 == -1 );
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v795, 4LL, &v795);
                            v11 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                            {
LABEL_607:
                              v450 = v879;
                              v451 = v918;
                              goto LABEL_608;
                            }
                            v451 = v795;
                            v879 = v450;
                            if ( !v450 )
                              v451 = 0LL;
                            v918 = v451;
LABEL_608:
                            if ( v11 < 0 )
                              goto LABEL_134;
                            if ( v450 != 8 )
                              goto LABEL_132;
                            v923 = *v451;
                          }
                          else
                          {
                            v11 = -1073741811;
                            LODWORD(dwBytes) = -1073741811;
                          }
                          if ( v11 < 0 )
                            goto LABEL_134;
                          if ( v834 )
                          {
                            v452 = v834;
                            v795 = v834;
                            do
                            {
                              LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v452, 4LL, &v795);
                              v11 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_622;
                              LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v795, v453, &v795);
                              v11 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                goto LABEL_622;
                              v452 = v795;
                            }
                            while ( (unsigned int)(v454 + 1) < 2 );
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v795, 4LL, &v795);
                            v11 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                            {
LABEL_622:
                              v455 = v880;
                              v456 = v919;
                              goto LABEL_623;
                            }
                            v456 = v795;
                            v880 = v455;
                            if ( !v455 )
                              v456 = 0LL;
                            v919 = v456;
LABEL_623:
                            if ( v11 < 0 )
                              goto LABEL_134;
                            if ( v455 != 4 )
                              goto LABEL_132;
                            v886 = *v456;
                          }
                          else
                          {
                            v11 = -1073741811;
                            LODWORD(dwBytes) = -1073741811;
                          }
                          if ( v11 < 0 )
                            goto LABEL_134;
                          if ( !v834 )
                          {
                            v11 = -1073741811;
                            goto LABEL_133;
                          }
                          v457 = v834;
                          v795 = v834;
                          do
                          {
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v457, 4LL, &v795);
                            v11 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_637;
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v795, v458, &v795);
                            v11 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_637;
                            v457 = v795;
                          }
                          while ( (unsigned int)(v459 + 1) < 3 );
                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v795, 4LL, &v795);
                          v11 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                          {
LABEL_637:
                            v461 = v920;
                            goto LABEL_638;
                          }
                          v461 = v795;
                          v881 = v460;
                          if ( !v460 )
                            v461 = 0LL;
                          v920 = v461;
LABEL_638:
                          if ( v11 < 0 )
                            goto LABEL_134;
                          v462 = v834;
                          v795 = v834;
                          do
                          {
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v462, 4LL, &v795);
                            v11 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_647;
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v795, v463, &v795);
                            v11 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_647;
                            v462 = v795;
                          }
                          while ( (unsigned int)(v464 + 1) < 4 );
                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v795, 4LL, &v795);
                          v11 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                          {
LABEL_647:
                            v465 = v882;
                            v466 = v921;
                            goto LABEL_648;
                          }
                          v466 = v795;
                          v882 = v465;
                          if ( !v465 )
                            v466 = 0LL;
                          v921 = v466;
LABEL_648:
                          if ( v11 >= 0 )
                          {
                            if ( v465 != 4 )
                              goto LABEL_132;
                            v883 = *v466;
                          }
                          if ( v11 < 0 )
                            goto LABEL_134;
                          v467 = (unsigned int *)v834;
                          v795 = v834;
                          do
                          {
                            v468 = *v467;
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v467, 4LL, &v795);
                            v11 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_660;
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v795, v468, &v795);
                            v11 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_660;
                            v467 = (unsigned int *)v795;
                          }
                          while ( (unsigned int)(v471 + 1) < 5 );
                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v795, 4LL, &v795);
                          v11 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                          {
LABEL_660:
                            v472 = v885;
                            v473 = v922;
                            goto LABEL_661;
                          }
                          v473 = v795;
                          v885 = v472;
                          if ( !v472 )
                            v473 = 0LL;
                          v922 = v473;
LABEL_661:
                          if ( v11 < 0 )
                          {
                            v474 = v866;
LABEL_665:
                            if ( v11 < 0 )
                              goto LABEL_134;
                            if ( v897 == v923 )
                            {
                              v862 = v886;
                              v861 = v470;
                              v846 = v474;
                              if ( v470 > 4 || v469 > 4 )
                              {
                                v11 = -2147024774;
                                LODWORD(dwBytes) = -2147024774;
                                goto LABEL_134;
                              }
                              memcpy_0(v902, v461, v469);
                              if ( v836 )
                                v11 = v836;
                              goto LABEL_133;
                            }
                            goto LABEL_580;
                          }
                          if ( v472 == 4 )
                          {
                            v474 = *v473;
                            v866 = *v473;
                            goto LABEL_665;
                          }
LABEL_132:
                          v11 = -1073741789;
LABEL_133:
                          LODWORD(dwBytes) = v11;
                          goto LABEL_134;
                        }
                        if ( v11 < 0 )
                          goto LABEL_554;
                        v303 = v186;
                        if ( v300 < 4 )
                        {
                          v304 = -1073741762;
                          goto LABEL_408;
                        }
                        v305 = (unsigned int)*v172;
                        LODWORD(v795) = *v172;
                        v306 = -1LL;
                        if ( v172 + 1 >= v172 )
                          v306 = (unsigned __int64)(v172 + 1);
                        v304 = v172 + 1 < v172 ? 0xC0000095 : 0;
                        if ( v172 + 1 < v172 )
                          goto LABEL_407;
                        if ( v300 - 4 >= (unsigned int)v305 )
                        {
                          v309 = -1LL;
                          v807 = v305;
                          if ( v306 + v305 >= v306 )
                            v309 = v306 + v305;
                          v304 = v306 + v305 < v306 ? 0xC0000095 : 0;
                          if ( v306 + v305 < v306 )
                            goto LABEL_407;
                          v310 = -1;
                          if ( (unsigned int)v305 < 0xFFFFFFFC )
                            v310 = v305 + 4;
                          v304 = (unsigned int)v305 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                          if ( (unsigned int)(v305 + 4) < 4 )
                            goto LABEL_407;
                          if ( v300 - v310 >= 4 )
                          {
                            v311 = *(_DWORD *)v309;
                            LODWORD(v804) = *(_DWORD *)v309;
                            v312 = -1LL;
                            if ( v309 + 4 >= v309 )
                              v312 = v309 + 4;
                            v304 = v309 + 4 < v309 ? 0xC0000095 : 0;
                            if ( v309 + 4 < v309 )
                              goto LABEL_407;
                            v313 = v310 + 4;
                            v314 = -1;
                            if ( v310 + 4 >= v310 )
                              v314 = v310 + 4;
                            v304 = v313 < v310 ? 0xC0000095 : 0;
                            if ( v313 < v310 )
                              goto LABEL_407;
                            if ( v300 - v314 >= v311 )
                            {
                              v315 = -1LL;
                              v817 = v311;
                              v316 = v312 + v311;
                              if ( v316 >= v312 )
                                v315 = v312 + v311;
                              v304 = v316 < v312 ? 0xC0000095 : 0;
                              if ( v316 < v312 )
                                goto LABEL_407;
                              v317 = v311 + v314;
                              v318 = -1;
                              if ( v311 + v314 >= v314 )
                                v318 = v311 + v314;
                              v304 = v317 < v314 ? 0xC0000095 : 0;
                              if ( v317 < v314 )
                                goto LABEL_407;
                              if ( v300 - v318 >= 4 )
                              {
                                v319 = *(unsigned int *)v315;
                                v320 = -1LL;
                                if ( v315 + 4 >= v315 )
                                  v320 = v315 + 4;
                                v827 = (void *)v320;
                                v304 = v315 + 4 < v315 ? 0xC0000095 : 0;
                                if ( v315 + 4 < v315 )
                                  goto LABEL_407;
                                v321 = v318 + 4;
                                v322 = -1;
                                if ( v318 + 4 >= v318 )
                                  v322 = v318 + 4;
                                v304 = v321 < v318 ? 0xC0000095 : 0;
                                if ( v321 < v318 )
                                  goto LABEL_407;
                                if ( v300 - v322 >= (unsigned int)v319 )
                                {
                                  v323 = v322 + v319;
                                  v324 = -1;
                                  if ( v322 + (unsigned int)v319 >= v322 )
                                    v324 = v322 + v319;
                                  v304 = v323 < v322 ? 0xC0000095 : 0;
                                  if ( v323 < v322 )
                                    goto LABEL_407;
                                  if ( v300 == v324 && (unsigned int)v305 + v311 + (_DWORD)v319 + 12LL == v300 )
                                  {
                                    v325 = GetProcessHeap();
                                    v326 = HeapAlloc(v325, 8u, 0x30uLL);
                                    if ( !v326 )
                                    {
                                      v304 = -1073741801;
                                      v186 = 0LL;
LABEL_468:
                                      if ( v304 >= 0 )
                                      {
                                        v849 = v303;
                                        v303 = v186;
                                      }
                                      if ( v303 )
                                      {
                                        v340 = (void *)v303[1];
                                        if ( v340 )
                                        {
                                          v341 = GetProcessHeap();
                                          HeapFree(v341, 0, v340);
                                          v303[1] = v186;
                                        }
                                        v342 = (void *)v303[3];
                                        if ( v342 )
                                        {
                                          v343 = GetProcessHeap();
                                          HeapFree(v343, 0, v342);
                                          v303[3] = v186;
                                        }
                                        v344 = (void *)v303[5];
                                        if ( v344 )
                                        {
                                          v345 = GetProcessHeap();
                                          HeapFree(v345, 0, v344);
                                          v303[5] = v186;
                                        }
                                        v346 = GetProcessHeap();
                                        HeapFree(v346, 0, v303);
                                      }
LABEL_408:
                                      v11 = v304 | 0x10000000;
                                      LODWORD(dwBytes) = v11;
                                      if ( v11 < 0 )
                                        goto LABEL_554;
                                      v307 = (DirectUI *)v186;
                                      v857 = (DirectUI *)v186;
                                      v308 = (int)v186;
                                      v906 = (unsigned __int64)v186;
                                      LODWORD(dwBytes) = (_DWORD)v186;
                                      if ( !v849
                                        || (v347 = (unsigned int *)*((_QWORD *)v849 + 1), (v804 = v347) == 0LL)
                                        || *(_DWORD *)v849 == (_DWORD)v186 )
                                      {
                                        v308 = -1073741811;
                                        goto LABEL_518;
                                      }
                                      v348 = *(unsigned int *)v849;
                                      LODWORD(v795) = 0;
                                      if ( v348 )
                                      {
                                        v349 = v348 - 8;
                                        v827 = (void *)v349;
                                        v350 = DirectUI::HAlloc((DirectUI *)v349);
                                        v850 = v350;
                                        v352 = (DirectUI *)v350;
                                        if ( v350 )
                                        {
                                          LOBYTE(v351) = 0;
                                          v810[0] = 0;
                                          v353 = v347;
                                          v354 = v350;
                                          v355 = 0;
                                          v356 = 0;
                                          v357 = v349 & 7;
                                          if ( (v349 & 7) != 0 )
                                          {
                                            v802 = -1;
                                            v358 = 0;
                                            v808 = 0;
                                            HIDWORD(dwBytes) = 0;
                                            LODWORD(v807) = 0;
                                            v359 = 56;
                                            do
                                            {
                                              v360 = *(unsigned __int8 *)v353;
                                              if ( v358 >= 4 )
                                                v355 |= v360 << v359;
                                              else
                                                v356 |= v360 << (v359 - 32);
                                              ++v358;
                                              v359 -= 8;
                                              v353 = (unsigned int *)((char *)v353 + 1);
                                            }
                                            while ( v358 < v357 );
                                            LODWORD(v807) = v356;
                                            HIDWORD(dwBytes) = v355;
                                            v356 ^= 0x92F65A5u;
                                            v361 = v355 ^ 0x699A899C;
                                            v808 = v356;
                                            v362 = 0;
                                            v802 = v361;
                                            if ( (v349 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v362 >= 4 )
                                                {
                                                  v361 = __ROL4__(v361, 8);
                                                  *v354 = v361;
                                                }
                                                else
                                                {
                                                  v356 = __ROL4__(v356, 8);
                                                  *v354 = v356;
                                                }
                                                ++v362;
                                                ++v354;
                                              }
                                              while ( v362 < v357 );
                                              v356 = v808;
                                              v361 = v802;
                                            }
                                            v363 = v357 - 4;
                                            if ( v357 - 4 > 0 )
                                            {
                                              v355 = v361 >> (8 * (4 - v363)) << (8 * (4 - v363));
                                              v802 = v355;
                                              goto LABEL_500;
                                            }
                                            v802 = 0;
                                            v355 = 0;
                                            if ( v363 >= 0 )
                                            {
LABEL_500:
                                              v364 = v349 >> 3;
                                              if ( v349 >> 3 )
                                              {
                                                LODWORD(v351) = HIDWORD(dwBytes);
                                                v365 = v354 + 7;
                                                v366 = v807;
                                                v367 = (unsigned __int8 *)v353 + 2;
                                                v368 = v364;
                                                do
                                                {
                                                  v369 = *(v367 - 1) | (*(v367 - 2) << 8);
                                                  v370 = v367[2] << 8;
                                                  v371 = *v367;
                                                  v367 += 8;
                                                  v372 = *(v367 - 7) | ((v371 | (v369 << 8)) << 8);
                                                  v373 = v372 ^ v356;
                                                  v374 = *(v367 - 3) | ((*(v367 - 4) | ((*(v367 - 5) | v370) << 8)) << 8);
                                                  v375 = v373 ^ v374 ^ v355 ^ 0xAC987321;
                                                  v376 = (__ROL4__(v375, 10) + 4991 * __ROL4__(v375 + 1419157410, 5)) ^ v373;
                                                  v377 = (43881 * __ROR4__(v376 + 133239679, 9) - __ROL4__(v376, 2)) ^ v375;
                                                  v378 = (24670 * (v377 - 4991) - (v377 >> 13)) ^ v376;
                                                  v379 = (2033 * __ROL4__(v378 ^ 0xAB69, 6) - __ROL4__(v378, 2)) ^ v377;
                                                  v380 = (133239679 - (v379 ^ 0xAB69605E)) ^ v378;
                                                  v381 = (43881 * (v380 ^ 0x137F)) ^ __ROR4__(v380, 6) ^ v379;
                                                  v382 = (__ROL4__(v381, 2) + 24670 * __ROR4__(v381 + 133239679, 15)) ^ v380;
                                                  v383 = (2033 * __ROR4__(v382 + 1419157410, 14) - __ROL4__(v382, 8)) ^ v381;
                                                  v384 = __ROR4__(v383, 10) ^ (4991 * __ROR4__(v383 ^ 0xAB69605E, 12)) ^ v382;
                                                  v385 = (v384 >> 10) ^ (43881 * (v384 ^ 0x7F1)) ^ v383;
                                                  v386 = (2033 * (__ROR4__(~v385, 5) + 24670)) ^ v384;
                                                  v387 = v385 ^ (v386 - 2033) ^ 0xAB69605E;
                                                  v388 = ((v387 >> 2)
                                                        + 4991 * __ROL4__(v385 ^ (v386 - 2033) ^ 0xAB6967AF, 2)) ^ v386;
                                                  v389 = (__ROL4__(v388, 7) + 43881 * __ROR4__(v388 - 133239679, 6)) ^ v387;
                                                  v390 = (24670 * (v389 ^ 0x137F) + __ROR4__(v389, 9)) ^ v388;
                                                  v391 = (__ROL4__(v390, 7) + 2033 * __ROL4__(v390 ^ 0xAB69, 5)) ^ v389;
                                                  v392 = v390 ^ v391 ^ 0xAC987321;
                                                  v393 = (4991 * (__ROR4__(v392, 3) - 43881)) ^ v391;
                                                  v394 = (24670 * __ROR4__(v393 - 133239679, 1) - __ROR4__(v393, 6)) ^ v392;
                                                  v395 = (__ROL4__(v394, 14) + 2033 * __ROL4__(v394 - 1419157410, 3)) ^ v393;
                                                  v396 = (4991 * __ROL4__(v395 - 1419157410, 15) - __ROR4__(v395, 14)) ^ v394;
                                                  v397 = (v396 >> 3) ^ (43881 * (v396 ^ 0x605E)) ^ v395;
                                                  v802 = (unsigned int)v351 ^ v397;
                                                  v351 = (void *)v374;
                                                  v398 = v366 ^ __ROL4__(v397, 2) ^ (24670
                                                                                   * __ROL4__(v397 ^ 0x7F1137F, 4));
                                                  v366 = v372;
                                                  v808 = v398 ^ v396;
                                                  *(v365 - 4) = v398 ^ v396;
                                                  v808 = __ROR4__(v808, 8);
                                                  *v365 = v802;
                                                  v365 += 8;
                                                  v802 = __ROR4__(v802, 8);
                                                  *(v365 - 13) = v808;
                                                  v808 = __ROR4__(v808, 8);
                                                  *(v365 - 9) = v802;
                                                  v802 = __ROR4__(v802, 8);
                                                  *(v365 - 14) = v808;
                                                  v808 = __ROR4__(v808, 8);
                                                  *(v365 - 10) = v802;
                                                  v802 = __ROR4__(v802, 8);
                                                  *(v365 - 15) = v808;
                                                  *(v365 - 11) = v802;
                                                  v356 = __ROR4__(v808, 8);
                                                  v355 = __ROR4__(v802, 8);
                                                  v808 = v356;
                                                  v802 = v355;
                                                  --v368;
                                                }
                                                while ( v368 );
                                                LOBYTE(v351) = v810[0];
                                                v308 = dwBytes;
                                                v349 = (unsigned __int64)v827;
                                                v352 = (DirectUI *)v850;
                                              }
                                              for ( j = 0LL; j < v349; ++j )
                                                LOBYTE(v351) = *((_BYTE *)v352 + j) ^ (unsigned __int8)v351;
                                              if ( (unsigned __int8)v351 == *(_QWORD *)((char *)v804 + v349) )
                                              {
                                                v400 = (int)v795;
                                                v307 = v352;
                                                v857 = v352;
                                                v352 = 0LL;
                                                v906 = v349;
                                              }
                                              else
                                              {
                                                v307 = v857;
                                                v400 = -1073425151;
                                              }
                                              LODWORD(v186) = 0;
                                              if ( v352 )
                                              {
                                                DirectUI::HFree(v352, v351);
                                                v307 = v857;
                                              }
                                              if ( v400 >= 0 )
                                              {
                                                pcchLength = (size_t)v307;
                                                v307 = 0LL;
                                                v857 = 0LL;
                                                v831 = v906;
                                                goto LABEL_516;
                                              }
LABEL_515:
                                              v308 = -1073741823;
LABEL_516:
                                              if ( v307 )
                                              {
                                                v401 = GetProcessHeap();
                                                HeapFree(v401, 0, v307);
                                                v857 = 0LL;
                                              }
LABEL_518:
                                              v11 = v308 | 0x10000000;
                                              LODWORD(dwBytes) = v11;
                                              if ( v11 < 0 )
                                                goto LABEL_554;
                                              HIDWORD(dwBytes) = (_DWORD)v186;
                                              v795 = (void *)pcchLength;
                                              if ( v831 >= 4 )
                                              {
                                                LODWORD(v804) = *(_DWORD *)pcchLength;
                                                v403 = RtlULongLongAdd(pcchLength, 4LL, &v795);
                                                if ( v403 < 0 )
                                                  goto LABEL_552;
                                                v403 = RtlUIntAdd(0, v402, (_DWORD *)&dwBytes + 1);
                                                if ( v403 < 0 )
                                                  goto LABEL_552;
                                                if ( v831 - HIDWORD(dwBytes) >= v405 )
                                                {
                                                  v406 = *(unsigned int *)v795;
                                                  v403 = RtlULongLongAdd((unsigned __int64)v795, v404, &v795);
                                                  if ( v403 < 0 )
                                                    goto LABEL_552;
                                                  v403 = RtlUIntAdd(HIDWORD(dwBytes), v407, (_DWORD *)&dwBytes + 1);
                                                  if ( v403 < 0 )
                                                    goto LABEL_552;
                                                  if ( v831 - HIDWORD(dwBytes) >= (unsigned int)v406 )
                                                  {
                                                    v403 = RtlUIntAdd(HIDWORD(dwBytes), v406, (_DWORD *)&dwBytes + 1);
                                                    if ( v403 < 0 )
                                                      goto LABEL_552;
                                                    v410 = v795;
                                                    if ( (unsigned __int64)v831 + v408 >= (unsigned __int64)v795 + v406
                                                      && v408 + v831 - v406 - (unsigned __int64)v795 < 8 )
                                                    {
                                                      v411 = v409;
                                                      v403 = v409;
                                                      v412 = v409;
                                                      if ( !v795 )
                                                        goto LABEL_541;
                                                      v403 = RtlULongLongAdd(
                                                               (unsigned __int64)v795,
                                                               (unsigned int)v406,
                                                               &v817);
                                                      if ( v403 < 0 )
                                                        goto LABEL_549;
                                                      v414 = v817;
                                                      if ( (unsigned __int64)v410 < v817 )
                                                      {
                                                        do
                                                        {
                                                          v403 = RtlULongLongAdd((unsigned __int64)v413, 4LL, &v817);
                                                          if ( v403 < 0 )
                                                            goto LABEL_549;
                                                          if ( v817 > v416 )
                                                            goto LABEL_544;
                                                          v417 = RtlUIntAdd(4u, *v415, &v795);
                                                          v403 = v417;
                                                          if ( v417 >= 0 )
                                                            v419 = (unsigned int)v795;
                                                          v877 = v419;
                                                          if ( v417 < 0 )
                                                            goto LABEL_552;
                                                          v403 = RtlULongLongAdd(v418, v419, &v827);
                                                          if ( v403 < 0 )
                                                            goto LABEL_552;
                                                          v413 = v827;
                                                          if ( (unsigned __int64)v827 > v414 )
                                                            goto LABEL_544;
                                                          ++v412;
                                                        }
                                                        while ( (unsigned __int64)v827 < v414 );
                                                      }
                                                      if ( v413 == (void *)v414 )
                                                      {
LABEL_541:
                                                        if ( (_DWORD)v406 )
                                                        {
                                                          v420 = GetProcessHeap();
                                                          v411 = (unsigned __int64)HeapAlloc(v420, 8u, v406);
                                                          if ( !v411 )
                                                          {
                                                            v403 = -1073741801;
                                                            goto LABEL_549;
                                                          }
                                                          v403 = 0;
                                                        }
                                                        if ( v410 )
                                                          memcpy_0((void *)v411, v410, v406);
                                                        v834 = (LPVOID)v411;
                                                        v833 = __PAIR64__(v406, v412);
LABEL_549:
                                                        if ( v403 < 0 || (_DWORD)v804 == (_DWORD)v833 )
                                                          goto LABEL_552;
                                                        goto LABEL_551;
                                                      }
LABEL_544:
                                                      v403 = -1073741811;
LABEL_552:
                                                      v11 = v403 | 0x10000000;
                                                      goto LABEL_553;
                                                    }
                                                  }
                                                }
                                              }
LABEL_551:
                                              v403 = -1073741762;
                                              goto LABEL_552;
                                            }
                                            v356 = v356 >> (-8 * v363) << (-8 * v363);
                                          }
                                          else
                                          {
                                            HIDWORD(dwBytes) = -1;
                                            LODWORD(v807) = 0;
                                            v802 = 0;
                                          }
                                          v808 = v356;
                                          goto LABEL_500;
                                        }
                                        v307 = v857;
                                      }
                                      LODWORD(v186) = 0;
                                      goto LABEL_515;
                                    }
                                    v304 = 0;
                                    if ( v306 )
                                    {
                                      *(_DWORD *)v326 = (_DWORD)v795;
                                      v327 = GetProcessHeap();
                                      v328 = HeapAlloc(v327, 8u, v807);
                                      if ( !v328 )
                                      {
LABEL_448:
                                        v304 = -1073741801;
                                        v186 = 0LL;
                                        goto LABEL_460;
                                      }
                                      v326[1] = v328;
                                      memcpy_0(v328, (const void *)v306, v807);
                                    }
                                    else
                                    {
                                      *(_DWORD *)v326 = 0;
                                      v326[1] = 0LL;
                                    }
                                    if ( v312 )
                                    {
                                      *((_DWORD *)v326 + 4) = (_DWORD)v804;
                                      v329 = GetProcessHeap();
                                      v330 = v817;
                                      v331 = HeapAlloc(v329, 8u, v817);
                                      if ( !v331 )
                                        goto LABEL_448;
                                      v326[3] = v331;
                                      v304 = 0;
                                      memcpy_0(v331, (const void *)v312, v330);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v326 + 4) = 0;
                                      v326[3] = 0LL;
                                    }
                                    v186 = v827;
                                    if ( v827 )
                                    {
                                      *((_DWORD *)v326 + 8) = v319;
                                      v332 = GetProcessHeap();
                                      v333 = HeapAlloc(v332, 8u, v319);
                                      if ( !v333 )
                                        goto LABEL_448;
                                      v326[5] = v333;
                                      v304 = 0;
                                      memcpy_0(v333, v186, v319);
                                      v186 = 0LL;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v326 + 8) = 0;
                                      v326[5] = 0LL;
                                    }
                                    v303 = v326;
                                    v326 = 0LL;
LABEL_460:
                                    if ( v326 )
                                    {
                                      v334 = (void *)v326[1];
                                      if ( v334 )
                                      {
                                        v335 = GetProcessHeap();
                                        HeapFree(v335, 0, v334);
                                        v326[1] = 0LL;
                                      }
                                      v336 = (void *)v326[3];
                                      if ( v336 )
                                      {
                                        v337 = GetProcessHeap();
                                        HeapFree(v337, 0, v336);
                                        v326[3] = 0LL;
                                      }
                                      v186 = (LPVOID)v326[5];
                                      if ( v186 )
                                      {
                                        v338 = GetProcessHeap();
                                        HeapFree(v338, 0, v186);
                                        v186 = 0LL;
                                        v326[5] = 0LL;
                                      }
                                      v339 = GetProcessHeap();
                                      HeapFree(v339, 0, v326);
                                    }
                                    goto LABEL_468;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v304 = -1073741762;
LABEL_407:
                        v186 = 0LL;
                        goto LABEL_408;
                      }
                      v11 = -2147467259;
                    }
                    LODWORD(dwBytes) = v11;
                    goto LABEL_397;
                  }
                  v149 = (int *)lpMem;
                  v799 = (size_t)lpMem;
                  if ( (_DWORD)v800 )
                  {
                    do
                    {
                      v150 = RtlUIntAdd(v74, *v149, &v795);
                      LODWORD(dwBytes) = v150;
                      v11 = v150;
                      if ( v150 >= 0 )
                        v152 = (unsigned int)v795;
                      v843 = v152;
                      if ( v150 < 0 )
                        goto LABEL_220;
                      LODWORD(dwBytes) = RtlULongLongAdd(v151, v152, &v799);
                      v11 = dwBytes;
                      if ( (dwBytes & 0x80000000) != 0LL )
                        goto LABEL_220;
                      v149 = (int *)v799;
                    }
                    while ( v153 + 1 < (unsigned int)v800 );
                  }
                  LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v149, v74, &v818);
                  v11 = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                    goto LABEL_220;
                  if ( v154 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v800)) )
                  {
                    v155 = v818;
                    *v154 = v74;
                    *v155 = v840;
                    LODWORD(v800) = v800 + 1;
                    goto LABEL_220;
                  }
LABEL_202:
                  v11 = -1073741789;
                  LODWORD(dwBytes) = -1073741789;
                  goto LABEL_134;
                }
              }
            }
            if ( v11 < 0 )
              goto LABEL_134;
            goto LABEL_205;
          }
          v77 = (int *)lpMem;
          v799 = (size_t)lpMem;
          if ( (_DWORD)v800 )
          {
            while ( 1 )
            {
              v78 = RtlUIntAdd(4u, *v77, &v795);
              LODWORD(dwBytes) = v78;
              v11 = v78;
              if ( v78 >= 0 )
                v81 = (unsigned int)v795;
              v855 = v81;
              if ( v78 < 0 )
                break;
              LODWORD(dwBytes) = RtlULongLongAdd(v80, v81, &v799);
              v11 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_113;
              v77 = (int *)v799;
              if ( v82 + 1 >= (unsigned int)v800 )
                goto LABEL_108;
            }
            v74 = v79;
            goto LABEL_117;
          }
LABEL_108:
          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v77, 4LL, &v818);
          v11 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
          {
            v74 = v83;
            goto LABEL_117;
          }
          if ( (char *)v84 + v25 + 4 > (char *)lpMem + HIDWORD(v800) )
          {
            v11 = -1073741789;
            LODWORD(dwBytes) = -1073741789;
            goto LABEL_111;
          }
          v85 = v818;
          *v84 = v25;
          memcpy_0(v85, v24, v25);
          LODWORD(v800) = v800 + 1;
        }
        else
        {
          v11 = -1073741811;
          LODWORD(dwBytes) = -1073741811;
        }
LABEL_113:
        v74 = 4LL;
        goto LABEL_117;
      }
      v67 = (int *)lpMem;
      v799 = (size_t)lpMem;
      if ( (_DWORD)v800 )
      {
        while ( 1 )
        {
          v68 = RtlUIntAdd(4u, *v67, &v795);
          LODWORD(dwBytes) = v68;
          v11 = v68;
          if ( v68 >= 0 )
            v70 = (unsigned int)v795;
          v854 = v70;
          if ( v68 < 0 )
            break;
          LODWORD(dwBytes) = RtlULongLongAdd(v69, v70, &v799);
          v11 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            break;
          v67 = (int *)v799;
          if ( v71 + 1 >= (unsigned int)v800 )
            goto LABEL_89;
        }
      }
      else
      {
LABEL_89:
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v67, 4LL, &v818);
        v11 = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          if ( (char *)v72 + v21 + 4 > (char *)lpMem + HIDWORD(v800) )
            goto LABEL_73;
          v73 = v818;
          *v72 = v21;
          memcpy_0(v73, v2, v21);
          LODWORD(v800) = v800 + 1;
        }
      }
    }
    else
    {
      v11 = -1073741811;
      LODWORD(dwBytes) = -1073741811;
    }
    LODWORD(v2) = 0;
    goto LABEL_94;
  }
  LODWORD(dwBytes) = -1073741801;
  LODWORD(v2) = 0;
LABEL_135:
  v18 = v797;
LABEL_136:
  v800 = 0LL;
  v94 = lpMem;
  if ( lpMem )
  {
    v95 = GetProcessHeap();
    HeapFree(v95, 0, v94);
    lpMem = 0LL;
  }
  v833 = 0LL;
  v96 = v834;
  if ( v834 )
  {
    v97 = GetProcessHeap();
    HeapFree(v97, 0, v96);
    v834 = 0LL;
  }
  if ( v17 )
  {
    v98 = GetProcessHeap();
    HeapFree(v98, 0, v17);
  }
  if ( v18 )
  {
    v99 = GetProcessHeap();
    HeapFree(v99, 0, v18);
  }
  if ( v11 >= 0 )
  {
    if ( !v846 )
    {
LABEL_1068:
      v790 = v862;
      v908 = v861;
      v889 = (int *)v902;
      v838 = 0LL;
      goto LABEL_1070;
    }
    v796 = 0LL;
    v814 = 0LL;
    v100 = 0LL;
    v815 = 0LL;
    v101 = 0LL;
    v868 = 0LL;
    v869 = 0LL;
    v847 = 0;
    v924 = &unk_1805EC690;
    v898 = 160LL;
    v102 = GetProcessHeap();
    v103 = HeapAlloc(v102, 8u, 0xA0uLL);
    v104 = v103;
    if ( !v103 )
      goto LABEL_1059;
    memcpy_0(v103, v924, v898);
    v105 = (unsigned int)v898;
    v100 = v104;
    v797 = v104;
    v899 = 8LL;
    v925 = &unk_1805EC5E0;
    v106 = GetProcessHeap();
    v107 = HeapAlloc(v106, 8u, 8uLL);
    v108 = v107;
    if ( !v107 )
    {
      v101 = v796;
      goto LABEL_1059;
    }
    memcpy_0(v107, v925, v899);
    v109 = v899;
    v796 = v108;
    v926 = __rdtsc();
    HIDWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v795) < 0 )
      goto LABEL_700;
    v851 = (int)v795;
    if ( (int)RtlUIntAdd(0, (int)v795, (_DWORD *)&dwBytes + 1) < 0 )
      goto LABEL_700;
    if ( (int)RtlUIntAdd(v110, v105, &v795) < 0 )
      goto LABEL_700;
    v851 = (int)v795;
    v111 = RtlUIntAdd(HIDWORD(dwBytes), (int)v795, (_DWORD *)&dwBytes + 1);
    if ( (v113 | v111) < 0 )
      goto LABEL_700;
    if ( (int)RtlUIntAdd(v112, v109, &v795) < 0 )
      goto LABEL_700;
    v851 = (int)v795;
    v114 = RtlUIntAdd(HIDWORD(dwBytes), (int)v795, (_DWORD *)&dwBytes + 1);
    if ( (v116 | v114) < 0 )
      goto LABEL_700;
    if ( (int)RtlUIntAdd(v115, 8, &v795) < 0 )
      goto LABEL_700;
    v851 = (int)v795;
    v117 = RtlUIntAdd(HIDWORD(dwBytes), (int)v795, (_DWORD *)&dwBytes + 1);
    if ( (v118 | v117) < 0 )
      goto LABEL_700;
    HIDWORD(v814) = HIDWORD(dwBytes);
    v119 = HIDWORD(dwBytes);
    v120 = GetProcessHeap();
    v121 = HeapAlloc(v120, 8u, v119);
    if ( !v121 )
      goto LABEL_700;
    v815 = v121;
    LODWORD(v814) = 0;
    v890 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v121, 4LL, &v818) < 0
      || v122 + 2 > (unsigned int *)((char *)v122 + HIDWORD(v814)) )
    {
      goto LABEL_700;
    }
    v125 = v818;
    *v122 = v123;
    *v125 = v890;
    v126 = v814 + 1;
    LODWORD(v814) = v814 + 1;
    if ( (_DWORD)v105 )
    {
      if ( v815 == v124 )
      {
        if ( (int)RtlUIntAdd(v123, v105, &v795) < 0 )
          goto LABEL_700;
        v891 = (int)v795;
        if ( (int)RtlUIntAdd(HIDWORD(v814), (int)v795, (_DWORD *)&v814 + 1) < 0 )
          goto LABEL_700;
        v126 = v814 + 1;
        LODWORD(v814) = v814 + 1;
        goto LABEL_682;
      }
      v475 = (int *)v815;
      pcchLength = (size_t)v815;
      if ( v126 )
      {
        while ( (int)RtlUIntAdd(4u, *v475, &v795) >= 0 )
        {
          v891 = (int)v795;
          if ( (int)RtlULongLongAdd(v476, (unsigned int)v795, &pcchLength) < 0 )
            break;
          v475 = (int *)pcchLength;
          if ( v478 + 1 >= v477 )
            goto LABEL_677;
        }
        goto LABEL_700;
      }
LABEL_677:
      v479 = RtlULongLongAdd((unsigned __int64)v475, 4LL, &v818);
      if ( v479 < 0 || (char *)v480 + v105 + 4 > (char *)v815 + HIDWORD(v814) )
        goto LABEL_700;
      v481 = v818;
      *v480 = v105;
      memcpy_0(v481, v104, v105);
      v126 = v814 + 1;
      v124 = 0LL;
      LODWORD(v814) = v814 + 1;
      v123 = 4;
    }
    else
    {
      v479 = -1073741811;
    }
    if ( v479 < 0 )
      goto LABEL_700;
LABEL_682:
    if ( v109 )
    {
      if ( v815 == v124 )
      {
        if ( (int)RtlUIntAdd(v123, v109, &v795) < 0 )
          goto LABEL_700;
        v892 = (int)v795;
        if ( (int)RtlUIntAdd(HIDWORD(v814), (int)v795, (_DWORD *)&v814 + 1) < 0 )
          goto LABEL_700;
        v126 = v814 + 1;
        LODWORD(v814) = v814 + 1;
        goto LABEL_697;
      }
      v483 = (int *)v815;
      pcchLength = (size_t)v815;
      if ( v126 )
      {
        while ( (int)RtlUIntAdd(4u, *v483, &v795) >= 0 )
        {
          v892 = (int)v795;
          if ( (int)RtlULongLongAdd(v484, (unsigned int)v795, &pcchLength) < 0 )
            break;
          v483 = (int *)pcchLength;
          if ( v486 + 1 >= v485 )
            goto LABEL_691;
        }
        goto LABEL_700;
      }
LABEL_691:
      v487 = RtlULongLongAdd((unsigned __int64)v483, 4LL, &v818);
      if ( v487 < 0 || (char *)v488 + v109 + 4 > (char *)v815 + HIDWORD(v814) )
        goto LABEL_700;
      v489 = v818;
      *v488 = v109;
      memcpy_0(v489, v108, v109);
      v126 = v814 + 1;
      LODWORD(v814) = v814 + 1;
      v124 = 0LL;
    }
    else
    {
      v487 = -1073741811;
    }
    if ( v487 < 0 )
      goto LABEL_700;
    v482 = 4;
LABEL_697:
    v927 = v926;
    if ( v815 == v124 )
    {
      if ( (int)RtlUIntAdd(v482, 8, &v795) < 0 )
        goto LABEL_700;
      v893 = (int)v795;
      if ( (int)RtlUIntAdd(HIDWORD(v814), (int)v795, (_DWORD *)&v814 + 1) < 0 )
        goto LABEL_700;
    }
    else
    {
      v491 = (int *)v815;
      pcchLength = (size_t)v815;
      if ( v126 )
      {
        while ( (int)RtlUIntAdd(4u, *v491, &v795) >= 0 )
        {
          v893 = (int)v795;
          if ( (int)RtlULongLongAdd(v492, (unsigned int)v795, &pcchLength) < 0 )
            break;
          v491 = (int *)pcchLength;
          if ( v494 + 1 >= v493 )
            goto LABEL_705;
        }
        goto LABEL_700;
      }
LABEL_705:
      if ( (int)RtlULongLongAdd((unsigned __int64)v491, 4LL, &v818) < 0
        || v496 + 3 > (_DWORD *)((char *)v815 + HIDWORD(v814)) )
      {
        goto LABEL_700;
      }
      v497 = v818;
      *v496 = 8;
      v490 = v495;
      *v497 = v927;
    }
    LODWORD(v814) = v814 + 1;
    if ( (int)RtlUIntAdd(v490, v490, &v795) >= 0 )
    {
      v894 = (int)v795;
      LODWORD(v804) = (_DWORD)v795;
      if ( (int)RtlUIntAdd(v498, 8, &v795) >= 0 )
      {
        v894 = (int)v795;
        if ( (int)RtlUIntAdd(v499, (int)v795, &v804) >= 0 )
        {
          v501 = v500;
          v871 = v500;
          v822 = v500;
          v502 = (unsigned int)v500;
          pcchLength = (size_t)v500;
          v503 = v500;
          LODWORD(v795) = (_DWORD)v500;
          v838 = v500;
          v820 = (unsigned int)v500;
          v849 = v500;
          v848 = v500;
          v832 = (unsigned int)v500;
          v900 = __rdtsc();
          v830 = 8;
          v504 = RtlUIntAdd(8u, SHIDWORD(v814), &v830);
          if ( v504 >= 0 )
          {
            v506 = (v830 + 7) & 0xFFFFFFF8;
            if ( v506 >= v830 )
            {
              v830 = (v830 + 7) & 0xFFFFFFF8;
              v507 = v506;
              v508 = GetProcessHeap();
              v509 = (char *)HeapAlloc(v508, 8u, v507);
              v505 = 0LL;
              v510 = v509;
              if ( v509 )
              {
                v799 = (size_t)v509;
                *(_DWORD *)v509 = v814;
                v504 = RtlULongLongAdd((unsigned __int64)v509, 4LL, &v799);
                if ( v504 >= 0 )
                {
                  v512 = v799;
                  *(_DWORD *)v799 = HIDWORD(v814);
                  v504 = RtlULongLongAdd(v512, v511, &v799);
                  if ( v504 >= 0 )
                  {
                    *(_QWORD *)&v510[v830 - 8] = v900;
                    memcpy_0((void *)v799, v815, HIDWORD(v814));
                    v502 = v830;
                    v505 = 0LL;
                    v822 = v510;
                    v510 = 0LL;
                  }
                }
                if ( v510 )
                {
                  v513 = GetProcessHeap();
                  HeapFree(v513, 0, v510);
                  v505 = 0LL;
                }
                v501 = (unsigned __int8 *)v822;
              }
              else
              {
                v504 = -1073741801;
                v501 = v503;
              }
            }
            else
            {
              v504 = -1073741675;
            }
          }
          v514 = v504 | 0x10000000;
          if ( v514 < 0 )
            goto LABEL_1014;
          v929 = v505;
          v515 = v505;
          v930 = (__int64)v505;
          v931 = v505;
          v932 = (__int64)v505;
          v888 = v505;
          v928 = (size_t)v505;
          v817 = (SIZE_T)v505;
          if ( v501 )
          {
            v518 = v502;
            v517 = 0LL;
            v827 = (void *)v518;
            if ( v518 && (v799 = v518 + 8, v519 = DirectUI::HAlloc((DirectUI *)(v518 + 8)), (v850 = v519) != 0LL) )
            {
              v520 = 0;
              v521 = 0LL;
              LOBYTE(v798) = 0;
              do
                v520 ^= v501[v521++];
              while ( v521 < v518 );
              LOBYTE(v798) = v520;
              v522 = v501;
              v812 = 0;
              v523 = -1;
              LODWORD(v807) = 0;
              v805 = -1;
              HIDWORD(dwBytes) = 0;
              v524 = v519;
              v525 = 0;
              v526 = v518 & 7;
              if ( (v518 & 7) != 0 )
              {
                HIDWORD(dwBytes) = 0;
                v527 = 0;
                v528 = 0;
                LODWORD(v807) = 0;
                v529 = 56;
                do
                {
                  v530 = *v522;
                  if ( v528 >= 4 )
                    v527 |= v530 << v529;
                  else
                    LODWORD(v517) = (v530 << (v529 - 32)) | v517;
                  ++v528;
                  v529 -= 8;
                  ++v522;
                }
                while ( v528 < v526 );
                HIDWORD(dwBytes) = v517;
                LODWORD(v807) = v527;
                v531 = v527 ^ 0x42F6B18D;
                v805 = v531;
                v525 = v517 ^ 0xB17A307A;
                v532 = 0;
                v812 = v517 ^ 0xB17A307A;
                if ( (v518 & 7) != 0 )
                {
                  do
                  {
                    if ( v532 >= 4 )
                    {
                      v531 = __ROL4__(v531, 8);
                      *v524 = v531;
                    }
                    else
                    {
                      v525 = __ROL4__(v525, 8);
                      *v524 = v525;
                    }
                    ++v532;
                    ++v524;
                  }
                  while ( v532 < v526 );
                  v525 = v812;
                  v531 = v805;
                }
                v533 = v526 - 4;
                if ( v526 - 4 <= 0 )
                {
                  v523 = 0;
                  v805 = 0;
                  if ( v533 < 0 )
                  {
                    v525 = v525 >> (-8 * v533) << (-8 * v533);
                    v812 = v525;
                  }
                }
                else
                {
                  v523 = v531 >> (8 * (4 - v533)) << (8 * (4 - v533));
                  v805 = v523;
                }
              }
              v534 = v518 >> 3;
              if ( v518 >> 3 )
              {
                v535 = v807;
                v536 = v524 + 7;
                v537 = HIDWORD(dwBytes);
                v538 = v522 + 2;
                do
                {
                  v539 = *(v538 - 1) | (*(v538 - 2) << 8);
                  v540 = v538[2] << 8;
                  v541 = *v538;
                  v538 += 8;
                  v542 = *(v538 - 7) | ((v541 | (v539 << 8)) << 8);
                  v543 = *(v538 - 3) | ((*(v538 - 4) | ((*(v538 - 5) | v540) << 8)) << 8);
                  v544 = v543 ^ v523;
                  v545 = v525 ^ v542 ^ (v544 - 19032) ^ 0xC81ECB17;
                  v546 = (__ROR4__(v545, 7) + 45493 * __ROR4__(v525 ^ v542 ^ (v544 - 19032), 15)) ^ v544;
                  v547 = (51991 * __ROR4__(v546 - 1313519016, 9) - __ROR4__(v546, 10)) ^ v545;
                  v548 = (__ROL4__(v547, 5) + 51230 * __ROL4__(v547 ^ 0xCB17, 4)) ^ v546;
                  v549 = (-937506025 - (v548 ^ 0xB1B54A58)) ^ v547;
                  v550 = (45493 * (v549 - 19032) - (v549 >> 6)) ^ v548;
                  v551 = (19032 * (__ROR4__(v550, 15) ^ 0xCB17)) ^ v549;
                  v552 = (51991 * (__ROR4__(~v551, 3) + 51230)) ^ v550;
                  v553 = (v552 + 937486993) ^ v551;
                  v554 = (45493 * (v553 ^ 0xC81E)) ^ __ROR4__(v553, 10) ^ v552;
                  v555 = __ROR4__(v554, 3) ^ (51991 * __ROL4__(v554 ^ 0x4A58, 6)) ^ v553;
                  v556 = (19032 * (__ROR4__(v555, 15) - 51230)) ^ v554;
                  v557 = (v556 >> 15) ^ (19032 * __ROL4__(v556 - 51991, 3)) ^ (v556 >> 1) ^ (19032 * (v556 ^ 0xC81E)) ^ v555;
                  v558 = (45493 * (v557 - 51991) - (v557 >> 13)) ^ v556;
                  v559 = __ROR4__(v558, 11) ^ (51991 * __ROR4__(-1313519016 - v558, 9)) ^ v557;
                  v560 = (v559 + 1313467786) ^ v558;
                  v561 = (19032 * (v560 ^ 0xB1B5) - __ROR4__(v560, 7)) ^ v559;
                  v562 = (45493 * __ROL4__(v561 ^ 0xC81E, 4) - __ROR4__(v561, 16)) ^ v560;
                  v563 = (__ROR4__(v562, 4) + 51991 * __ROR4__(-1313519016 - v562, 10)) ^ v561;
                  v564 = __ROR4__(v563, 9) ^ (51230 * __ROR4__(v563 + 1313519016, 4)) ^ v562;
                  v565 = (19032 * __ROL4__(v564 ^ 0xC81ECB17, 8) - __ROL4__(v564, 2)) ^ v563;
                  v566 = (45493 * __ROR4__(-937506025 - v565, 11) - __ROR4__(v565, 12)) ^ v564;
                  v567 = (v566 >> 8) ^ (51991 * (v566 ^ 0xB1B5)) ^ v565;
                  v812 = v537 ^ v567;
                  v537 = v542;
                  v805 = v535 ^ v567 ^ v566 ^ 0x79AB814F;
                  v535 = v543;
                  *(v536 - 4) = v812;
                  v812 = __ROR4__(v812, 8);
                  *v536 = v805;
                  v805 = __ROR4__(v805, 8);
                  *(v536 - 5) = v812;
                  v812 = __ROR4__(v812, 8);
                  *(v536 - 1) = v805;
                  v805 = __ROR4__(v805, 8);
                  *(v536 - 6) = v812;
                  v812 = __ROR4__(v812, 8);
                  *(v536 - 2) = v805;
                  v805 = __ROR4__(v805, 8);
                  *(v536 - 7) = v812;
                  *(v536 - 3) = v805;
                  v536 += 8;
                  v525 = __ROR4__(v812, 8);
                  v523 = __ROR4__(v805, 8);
                  v812 = v525;
                  v805 = v523;
                  --v534;
                }
                while ( v534 );
                v520 = v798;
                v515 = (_QWORD *)v817;
                v518 = (unsigned __int64)v827;
              }
              v568 = v850;
              *(_QWORD *)((char *)v850 + v518) = v520;
              v569 = v799;
              v928 = v799;
              v888 = v568;
              v929 = &qword_1805EC5E8;
              v930 = 8LL;
              v932 = 160LL;
              v931 = (__int64 *)xmmword_1805EC5F0;
              v570 = GetProcessHeap();
              v571 = HeapAlloc(v570, 8u, 0x30uLL);
              v572 = v571;
              if ( v571 )
              {
                *v571 = v569;
                v573 = GetProcessHeap();
                v574 = HeapAlloc(v573, 8u, v569);
                if ( v574 )
                {
                  *((_QWORD *)v572 + 1) = v574;
                  memcpy_0(v574, v568, v569);
                  v572[4] = 160;
                  v575 = GetProcessHeap();
                  v576 = HeapAlloc(v575, 8u, 0xA0uLL);
                  v517 = 0LL;
                  if ( !v576 )
                    goto LABEL_754;
                  *((_QWORD *)v572 + 3) = v576;
                  *v576 = xmmword_1805EC5F0[0];
                  v576[1] = xmmword_1805EC5F0[1];
                  v576[2] = xmmword_1805EC5F0[2];
                  v576[3] = xmmword_1805EC5F0[3];
                  v576[4] = xmmword_1805EC5F0[4];
                  v576[5] = xmmword_1805EC5F0[5];
                  v576[6] = xmmword_1805EC5F0[6];
                  v576[7] = xmmword_1805EC5F0[7];
                  v576[8] = xmmword_1805EC5F0[8];
                  v576[9] = xmmword_1805EC5F0[9];
                  v572[8] = 8;
                  v577 = GetProcessHeap();
                  v578 = HeapAlloc(v577, 8u, 8uLL);
                  if ( v578 )
                  {
                    *((_QWORD *)v572 + 5) = v578;
                    v515 = v572;
                    *v578 = qword_1805EC5E8;
                    v516 = 0;
                    v572 = 0LL;
                  }
                  else
                  {
LABEL_754:
                    v516 = -1073741801;
                  }
                }
                else
                {
                  v516 = -1073741801;
                  v517 = 0LL;
                }
                if ( v572 )
                {
                  v579 = (void *)*((_QWORD *)v572 + 1);
                  if ( v579 )
                  {
                    v580 = GetProcessHeap();
                    HeapFree(v580, 0, v579);
                    *((_QWORD *)v572 + 1) = 0LL;
                  }
                  v581 = (void *)*((_QWORD *)v572 + 3);
                  if ( v581 )
                  {
                    v582 = GetProcessHeap();
                    HeapFree(v582, 0, v581);
                    *((_QWORD *)v572 + 3) = 0LL;
                  }
                  v517 = *((_QWORD *)v572 + 5);
                  if ( v517 )
                  {
                    v583 = GetProcessHeap();
                    HeapFree(v583, 0, (LPVOID)v517);
                    v517 = 0LL;
                    *((_QWORD *)v572 + 5) = 0LL;
                  }
                  v584 = GetProcessHeap();
                  HeapFree(v584, 0, v572);
                }
              }
              else
              {
                v516 = -1073741801;
                v517 = 0LL;
              }
              v503 = (unsigned __int8 *)v838;
              if ( v516 >= 0 )
              {
                v871 = v515;
                v515 = (_QWORD *)v517;
              }
            }
            else
            {
              v516 = -1073741823;
            }
            v585 = v888;
            if ( v888 )
            {
              v586 = GetProcessHeap();
              HeapFree(v586, 0, v585);
              v888 = (LPVOID)v517;
            }
            if ( v515 )
            {
              v587 = (void *)v515[1];
              if ( v587 )
              {
                v588 = GetProcessHeap();
                HeapFree(v588, 0, v587);
                v515[1] = v517;
              }
              v589 = (void *)v515[3];
              if ( v589 )
              {
                v590 = GetProcessHeap();
                HeapFree(v590, 0, v589);
                v515[3] = v517;
              }
              v591 = (void *)v515[5];
              if ( v591 )
              {
                v592 = GetProcessHeap();
                HeapFree(v592, 0, v591);
                v515[5] = v517;
              }
              v593 = GetProcessHeap();
              HeapFree(v593, 0, v515);
            }
          }
          else
          {
            v516 = -1073741811;
            v517 = 0LL;
          }
          v514 = v516 | 0x10000000;
          if ( v514 < 0 )
            goto LABEL_1014;
          v594 = (const void **)v871;
          HIDWORD(dwBytes) = 4;
          v595 = RtlUIntAdd(4u, *(_DWORD *)v871, (_DWORD *)&dwBytes + 1);
          if ( v595 < 0
            || (v595 = RtlUIntAdd(HIDWORD(dwBytes), v596, (_DWORD *)&dwBytes + 1), v595 < 0)
            || (v595 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v594 + 4), (_DWORD *)&dwBytes + 1), v595 < 0)
            || (v595 = RtlUIntAdd(HIDWORD(dwBytes), v597, (_DWORD *)&dwBytes + 1), v595 < 0) )
          {
            v598 = v852;
          }
          else
          {
            v595 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v594 + 8), (_DWORD *)&dwBytes + 1);
            v598 = v852;
            if ( v595 >= 0 )
              v598 = HIDWORD(dwBytes);
            v852 = v598;
          }
          if ( v595 >= 0 )
          {
            v599 = v598;
            v600 = GetProcessHeap();
            v601 = HeapAlloc(v600, 8u, v599);
            if ( v601 )
            {
              *v601 = *(_DWORD *)v594;
              v807 = (SIZE_T)v601;
              v595 = RtlULongLongAdd((unsigned __int64)v601, 4LL, &v807);
              if ( v595 >= 0 )
              {
                memcpy_0((void *)v807, v594[1], *(unsigned int *)v594);
                v595 = RtlULongLongAdd(v807, *(unsigned int *)v594, &v807);
                if ( v595 >= 0 )
                {
                  v602 = v807;
                  *(_DWORD *)v807 = *((_DWORD *)v594 + 4);
                  v595 = RtlULongLongAdd(v602, 4LL, &v807);
                  if ( v595 >= 0 )
                  {
                    memcpy_0((void *)v807, v594[3], *((unsigned int *)v594 + 4));
                    v595 = RtlULongLongAdd(v807, *((unsigned int *)v594 + 4), &v807);
                    if ( v595 >= 0 )
                    {
                      v603 = v807;
                      *(_DWORD *)v807 = *((_DWORD *)v594 + 8);
                      v595 = RtlULongLongAdd(v603, 4LL, &v807);
                      if ( v595 >= 0 )
                      {
                        memcpy_0((void *)v807, v594[5], *((unsigned int *)v594 + 8));
                        v595 = RtlULongLongAdd(v807, *((unsigned int *)v594 + 8), &v807);
                        if ( v595 >= 0 )
                        {
                          pcchLength = (size_t)v601;
                          v601 = (_DWORD *)v517;
                          LODWORD(v795) = v852;
                        }
                      }
                    }
                  }
                }
              }
              if ( v601 )
              {
                v604 = GetProcessHeap();
                HeapFree(v604, 0, v601);
              }
            }
            else
            {
              v595 = -1073741801;
            }
          }
          v514 = v595 | 0x10000000;
          if ( v514 < 0 )
            goto LABEL_1014;
          v605 = v517;
          v933 = v517;
          v896 = v517;
          v895 = v517;
          v934 = v517;
          v853 = 8;
          v606 = RtlUIntAdd(8u, (int)v804, &v853);
          v514 = v606 | 0x10000000;
          if ( v606 >= 0 )
          {
            v608 = (v853 + 7) & 0xFFFFFFF8;
            if ( v608 >= v853 )
            {
              v867 = (v853 + 7) & 0xFFFFFFF8;
              v609 = RtlUIntAdd(v608, v607, &v867);
              v610 = v858;
              v514 = v609;
              if ( v609 >= 0 )
                v610 = v867;
              v858 = v610;
            }
            else
            {
              v514 = -1073741675;
            }
            if ( v514 < 0 )
              goto LABEL_1014;
            if ( v815 == (void *)v517 || (unsigned int)v814 <= 1 )
              goto LABEL_808;
            v611 = (unsigned int *)v815;
            v804 = (unsigned int *)v815;
            while ( 1 )
            {
              v612 = *v611;
              v514 = RtlULongLongAdd((unsigned __int64)v611, 4LL, &v804);
              if ( v514 < 0 )
                break;
              v514 = RtlULongLongAdd((unsigned __int64)v804, v612, &v804);
              if ( v514 < 0 )
                break;
              v611 = v804;
              if ( v613 != -1 )
              {
                v514 = RtlULongLongAdd((unsigned __int64)v804, 4LL, &v804);
                if ( v514 >= 0 )
                {
                  v615 = (unsigned __int64)v804;
                  v895 = v614;
                  if ( !v614 )
                    v615 = v517;
                  v933 = v615;
                }
                break;
              }
            }
            if ( v514 < 0 )
              goto LABEL_1014;
            if ( (unsigned int)v814 <= 2 )
            {
LABEL_808:
              v514 = -1073741811;
            }
            else
            {
              v616 = (unsigned int *)v815;
              v804 = (unsigned int *)v815;
              while ( 1 )
              {
                v617 = *v616;
                v514 = RtlULongLongAdd((unsigned __int64)v616, 4LL, &v804);
                if ( v514 < 0 )
                  break;
                v514 = RtlULongLongAdd((unsigned __int64)v804, v617, &v804);
                if ( v514 < 0 )
                  break;
                v616 = v804;
                if ( (unsigned int)(v619 + 1) >= 2 )
                {
                  v514 = RtlULongLongAdd((unsigned __int64)v804, 4LL, &v804);
                  if ( v514 >= 0 )
                  {
                    v621 = (unsigned __int64)v804;
                    v605 = v620;
                    if ( !v620 )
                      v621 = v517;
                    v896 = v620;
                    v934 = v621;
                  }
                  break;
                }
              }
              if ( v514 < 0 )
                goto LABEL_1014;
              HIDWORD(dwBytes) = 4;
              v514 = RtlUIntAdd(4u, v618, (_DWORD *)&dwBytes + 1);
              if ( v514 < 0
                || (v514 = RtlUIntAdd(HIDWORD(dwBytes), v622, (_DWORD *)&dwBytes + 1), v514 < 0)
                || (v514 = RtlUIntAdd(HIDWORD(dwBytes), v623, (_DWORD *)&dwBytes + 1), v514 < 0)
                || (v514 = RtlUIntAdd(HIDWORD(dwBytes), 4, (_DWORD *)&dwBytes + 1), v514 < 0) )
              {
                v624 = v859;
              }
              else
              {
                v514 = RtlUIntAdd(HIDWORD(dwBytes), v605, (_DWORD *)&dwBytes + 1);
                v624 = v859;
                if ( v514 >= 0 )
                  v624 = HIDWORD(dwBytes);
                v859 = v624;
              }
              if ( v514 < 0 )
                goto LABEL_1014;
              if ( v624 > 0x400000 )
              {
                v514 = -2147418113;
LABEL_1014:
                v751 = v822;
                LODWORD(v2) = 0;
                if ( v822 )
                {
                  v752 = GetProcessHeap();
                  HeapFree(v752, 0, v751);
                }
                v753 = v871;
                if ( v871 )
                {
                  v754 = (void *)*((_QWORD *)v871 + 1);
                  if ( v754 )
                  {
                    v755 = GetProcessHeap();
                    HeapFree(v755, 0, v754);
                    v753[1] = 0LL;
                  }
                  v756 = (void *)v753[3];
                  if ( v756 )
                  {
                    v757 = GetProcessHeap();
                    HeapFree(v757, 0, v756);
                    v753[3] = 0LL;
                  }
                  v758 = (void *)v753[5];
                  if ( v758 )
                  {
                    v759 = GetProcessHeap();
                    HeapFree(v759, 0, v758);
                    v753[5] = 0LL;
                  }
                  v760 = GetProcessHeap();
                  HeapFree(v760, 0, v753);
                  v871 = 0LL;
                }
                v761 = (void *)pcchLength;
                if ( pcchLength )
                {
                  v762 = GetProcessHeap();
                  HeapFree(v762, 0, v761);
                }
                v763 = v838;
                if ( v838 )
                {
                  v764 = GetProcessHeap();
                  HeapFree(v764, 0, v763);
                }
                v765 = v849;
                if ( v849 )
                {
                  v766 = (void *)*((_QWORD *)v849 + 1);
                  if ( v766 )
                  {
                    v767 = GetProcessHeap();
                    HeapFree(v767, 0, v766);
                    v765[1] = 0LL;
                  }
                  v768 = (void *)v765[3];
                  if ( v768 )
                  {
                    v769 = GetProcessHeap();
                    HeapFree(v769, 0, v768);
                    v765[3] = 0LL;
                  }
                  v770 = (void *)v765[5];
                  if ( v770 )
                  {
                    v771 = GetProcessHeap();
                    HeapFree(v771, 0, v770);
                    v765[5] = 0LL;
                  }
                  v772 = GetProcessHeap();
                  HeapFree(v772, 0, v765);
                }
                v773 = v848;
                if ( v848 )
                {
                  v774 = GetProcessHeap();
                  HeapFree(v774, 0, v773);
                }
                if ( v514 >= 0 )
                {
                  if ( (_DWORD)v868 )
                  {
                    v775 = (unsigned int *)v869;
                    if ( v869 )
                    {
                      pcchLength = (size_t)v869;
                      if ( (int)RtlULongLongAdd((unsigned __int64)v869, 4LL, &pcchLength) >= 0 )
                      {
                        v779 = (int *)pcchLength;
                        v940 = v778;
                        if ( !v778 )
                          v779 = 0LL;
                        v950 = v779;
                        if ( v778 == v776 )
                        {
                          v847 = *v779;
                          if ( v847 >= 0 && v777 > 1 )
                          {
                            v795 = v775;
                            v780 = v776;
                            while ( (int)RtlULongLongAdd((unsigned __int64)v775, v780, &v795) >= 0
                                 && (int)RtlULongLongAdd((unsigned __int64)v795, *v775, &v795) >= 0 )
                            {
                              if ( v781 != -1 )
                              {
                                if ( (int)RtlULongLongAdd((unsigned __int64)v795, v780, &v795) >= 0 )
                                {
                                  v783 = v795;
                                  v907 = v782;
                                  if ( !v782 )
                                    v783 = 0LL;
                                  v949 = v783;
                                  if ( v782 == 8 )
                                    v951 = *v783;
                                }
                                break;
                              }
                              v775 = (unsigned int *)v795;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v100 = v797;
                v101 = v796;
                goto LABEL_1060;
              }
              v820 = v624;
            }
          }
          if ( v514 < 0 )
            goto LABEL_1014;
          v625 = v820;
          v626 = v517;
          v627 = GetProcessHeap();
          v628 = (unsigned __int8 *)HeapAlloc(v627, 8u, v625);
          if ( v628 )
          {
            v503 = v628;
            v838 = v628;
          }
          else
          {
            v626 = -1073741801;
          }
          v514 = v626 | 0x10000000;
          if ( v514 < 0 )
            goto LABEL_1014;
          if ( !pcchLength || !v503 )
          {
            v514 = -2147024809;
            goto LABEL_1014;
          }
          v941[0] = pcchLength;
          v942 = (int)v795;
          v943 = v820;
          v941[1] = v503;
          v944 = v517;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v631 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v632 = ((__int64 (__fastcall *)(__int64, _QWORD *))v631)(134LL, v941);
            v630 = v820;
            v514 = v632 | 0x10000000;
            if ( v632 >= 0 )
              v630 = v943;
            v820 = v630;
          }
          else
          {
            v629 = GetLastError();
            v514 = v629;
            if ( v629 > 0 )
              v514 = (unsigned __int16)v629 | 0x80070000;
            if ( v514 >= 0 )
              v514 = -2147467259;
            v630 = v820;
          }
          if ( v514 == -805306333 )
          {
            v514 = -2147024774;
            goto LABEL_1014;
          }
          if ( v514 < 0 )
            goto LABEL_1014;
          v633 = (_QWORD *)v517;
          if ( v630 < 4 )
          {
            v634 = -1073741762;
            goto LABEL_870;
          }
          v635 = *(unsigned int *)v503;
          LODWORD(v795) = *(_DWORD *)v503;
          v517 = -1LL;
          if ( v503 + 4 >= v503 )
            v517 = (unsigned __int64)(v503 + 4);
          v634 = v503 + 4 < v503 ? 0xC0000095 : 0;
          if ( v503 + 4 < v503 )
            goto LABEL_869;
          if ( v630 - 4 >= (unsigned int)v635 )
          {
            v638 = -1LL;
            v799 = v635;
            if ( v517 + v635 >= v517 )
              v638 = v517 + v635;
            v634 = v517 + v635 < v517 ? 0xC0000095 : 0;
            if ( v517 + v635 < v517 )
              goto LABEL_869;
            v639 = -1;
            if ( (unsigned int)v635 < 0xFFFFFFFC )
              v639 = v635 + 4;
            v634 = (unsigned int)v635 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( (unsigned int)(v635 + 4) < 4 )
              goto LABEL_869;
            if ( v630 - v639 >= 4 )
            {
              v640 = *(_DWORD *)v638;
              LODWORD(v804) = *(_DWORD *)v638;
              v641 = -1LL;
              if ( v638 + 4 >= v638 )
                v641 = v638 + 4;
              v634 = v638 + 4 < v638 ? 0xC0000095 : 0;
              if ( v638 + 4 < v638 )
                goto LABEL_869;
              v642 = v639 + 4;
              v643 = -1;
              if ( v639 + 4 >= v639 )
                v643 = v639 + 4;
              v634 = v642 < v639 ? 0xC0000095 : 0;
              if ( v642 < v639 )
                goto LABEL_869;
              if ( v630 - v643 >= v640 )
              {
                v644 = -1LL;
                v817 = v640;
                v645 = v641 + v640;
                if ( v645 >= v641 )
                  v644 = v641 + v640;
                v634 = v645 < v641 ? 0xC0000095 : 0;
                if ( v645 < v641 )
                  goto LABEL_869;
                v646 = v640 + v643;
                v647 = -1;
                if ( v640 + v643 >= v643 )
                  v647 = v640 + v643;
                v634 = v646 < v643 ? 0xC0000095 : 0;
                if ( v646 < v643 )
                  goto LABEL_869;
                if ( v630 - v647 >= 4 )
                {
                  v648 = *(_DWORD *)v644;
                  LODWORD(v807) = *(_DWORD *)v644;
                  v649 = -1LL;
                  if ( v644 + 4 >= v644 )
                    v649 = v644 + 4;
                  v827 = (void *)v649;
                  v634 = v644 + 4 < v644 ? 0xC0000095 : 0;
                  if ( v644 + 4 < v644 )
                    goto LABEL_869;
                  v650 = v647 + 4;
                  v651 = -1;
                  if ( v647 + 4 >= v647 )
                    v651 = v647 + 4;
                  v634 = v650 < v647 ? 0xC0000095 : 0;
                  if ( v650 < v647 )
                    goto LABEL_869;
                  if ( v630 - v651 >= v648 )
                  {
                    v652 = v648 + v651;
                    v653 = -1;
                    if ( v648 + v651 >= v651 )
                      v653 = v648 + v651;
                    v634 = v652 < v651 ? 0xC0000095 : 0;
                    if ( v652 < v651 )
                      goto LABEL_869;
                    if ( v630 == v653 && (unsigned int)v635 + v648 + v640 + 12LL == v630 )
                    {
                      v654 = GetProcessHeap();
                      v655 = HeapAlloc(v654, 8u, 0x30uLL);
                      if ( !v655 )
                      {
                        v634 = -1073741801;
                        v517 = 0LL;
LABEL_930:
                        if ( v634 >= 0 )
                        {
                          v849 = v633;
                          v633 = (_QWORD *)v517;
                        }
                        if ( v633 )
                        {
                          v672 = (void *)v633[1];
                          if ( v672 )
                          {
                            v673 = GetProcessHeap();
                            HeapFree(v673, 0, v672);
                            v633[1] = v517;
                          }
                          v674 = (void *)v633[3];
                          if ( v674 )
                          {
                            v675 = GetProcessHeap();
                            HeapFree(v675, 0, v674);
                            v633[3] = v517;
                          }
                          v676 = (void *)v633[5];
                          if ( v676 )
                          {
                            v677 = GetProcessHeap();
                            HeapFree(v677, 0, v676);
                            v633[5] = v517;
                          }
                          v678 = GetProcessHeap();
                          HeapFree(v678, 0, v633);
                        }
LABEL_870:
                        v514 = v634 | 0x10000000;
                        if ( v514 < 0 )
                          goto LABEL_1014;
                        v636 = (void *)v517;
                        v856 = (void *)v517;
                        v637 = v517;
                        v901 = v517;
                        LODWORD(v795) = v517;
                        if ( !v849
                          || (v679 = *((_QWORD *)v849 + 1), (v799 = v679) == 0)
                          || *(_DWORD *)v849 == (_DWORD)v517 )
                        {
                          v637 = -1073741811;
                          goto LABEL_979;
                        }
                        if ( *(_DWORD *)v849 )
                        {
                          v680 = *(unsigned int *)v849 - 8LL;
                          v827 = (void *)v680;
                          v681 = DirectUI::HAlloc((DirectUI *)v680);
                          v850 = v681;
                          v683 = (DirectUI *)v681;
                          if ( v681 )
                          {
                            LOBYTE(v798) = 0;
                            v809 = 0;
                            LOBYTE(v682) = 0;
                            v684 = (unsigned __int8 *)v679;
                            v685 = v681;
                            v686 = 0;
                            v687 = v680 & 7;
                            if ( (v680 & 7) != 0 )
                            {
                              v825 = 0;
                              v803 = -1;
                              v688 = 0;
                              LODWORD(v807) = 0;
                              v689 = 0;
                              LODWORD(v682) = 56;
                              do
                              {
                                v690 = *v684;
                                if ( v689 >= 4 )
                                  v688 |= v690 << v682;
                                else
                                  v686 |= v690 << (v682 - 32);
                                ++v689;
                                v682 = (unsigned int)(v682 - 8);
                                ++v684;
                              }
                              while ( v689 < v687 );
                              LOBYTE(v682) = v798;
                              v825 = v688;
                              LODWORD(v807) = v686;
                              v686 ^= 0x92F65A5u;
                              v691 = v688 ^ 0x699A899C;
                              v809 = v686;
                              v692 = 0;
                              v803 = v691;
                              if ( (v680 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v692 >= 4 )
                                  {
                                    v691 = __ROL4__(v691, 8);
                                    *v685 = v691;
                                  }
                                  else
                                  {
                                    v686 = __ROL4__(v686, 8);
                                    *v685 = v686;
                                  }
                                  ++v692;
                                  ++v685;
                                }
                                while ( v692 < v687 );
                                v686 = v809;
                                v691 = v803;
                              }
                              v693 = v687 - 4;
                              if ( v687 - 4 <= 0 )
                              {
                                v803 = 0;
                                v694 = 0;
                                if ( v693 < 0 )
                                {
                                  v686 = v686 >> (-8 * v693) << (-8 * v693);
                                  v809 = v686;
                                }
                              }
                              else
                              {
                                v694 = v691 >> (8 * (4 - v693)) << (8 * (4 - v693));
                                v803 = v694;
                              }
                            }
                            else
                            {
                              LODWORD(v807) = 0;
                              v694 = 0;
                              v803 = 0;
                            }
                            v695 = v680 >> 3;
                            if ( v680 >> 3 )
                            {
                              LODWORD(v682) = v807;
                              v696 = v685 + 7;
                              v697 = v825;
                              v698 = v684 + 2;
                              v699 = v695;
                              do
                              {
                                v700 = *(v698 - 1) | (*(v698 - 2) << 8);
                                v701 = v698[2] << 8;
                                v702 = *v698;
                                v698 += 8;
                                v703 = *(v698 - 7) | ((v702 | (v700 << 8)) << 8);
                                v704 = v703 ^ v686;
                                v705 = *(v698 - 3) | ((*(v698 - 4) | ((*(v698 - 5) | v701) << 8)) << 8);
                                v706 = v704 ^ v705 ^ v694 ^ 0xAC987321;
                                v707 = (__ROL4__(v706, 10) + 4991 * __ROL4__(v706 + 1419157410, 5)) ^ v704;
                                v708 = (43881 * __ROR4__(v707 + 133239679, 9) - __ROL4__(v707, 2)) ^ v706;
                                v709 = (24670 * (v708 - 4991) - (v708 >> 13)) ^ v707;
                                v710 = (2033 * __ROL4__(v709 ^ 0xAB69, 6) - __ROL4__(v709, 2)) ^ v708;
                                v711 = (133239679 - (v710 ^ 0xAB69605E)) ^ v709;
                                v712 = (43881 * (v711 ^ 0x137F)) ^ __ROR4__(v711, 6) ^ v710;
                                v713 = (__ROL4__(v712, 2) + 24670 * __ROR4__(v712 + 133239679, 15)) ^ v711;
                                v714 = (2033 * __ROR4__(v713 + 1419157410, 14) - __ROL4__(v713, 8)) ^ v712;
                                v715 = __ROR4__(v714, 10) ^ (4991 * __ROR4__(v714 ^ 0xAB69605E, 12)) ^ v713;
                                v716 = (v715 >> 10) ^ (43881 * (v715 ^ 0x7F1)) ^ v714;
                                v717 = (2033 * (__ROR4__(~v716, 5) + 24670)) ^ v715;
                                v718 = v716 ^ (v717 - 2033) ^ 0xAB69605E;
                                v719 = ((v718 >> 2) + 4991 * __ROL4__(v716 ^ (v717 - 2033) ^ 0xAB6967AF, 2)) ^ v717;
                                v720 = (__ROL4__(v719, 7) + 43881 * __ROR4__(v719 - 133239679, 6)) ^ v718;
                                v721 = (24670 * (v720 ^ 0x137F) + __ROR4__(v720, 9)) ^ v719;
                                v722 = (__ROL4__(v721, 7) + 2033 * __ROL4__(v721 ^ 0xAB69, 5)) ^ v720;
                                v723 = v721 ^ v722 ^ 0xAC987321;
                                v724 = (4991 * (__ROR4__(v723, 3) - 43881)) ^ v722;
                                v725 = (24670 * __ROR4__(v724 - 133239679, 1) - __ROR4__(v724, 6)) ^ v723;
                                v726 = (__ROL4__(v725, 14) + 2033 * __ROL4__(v725 - 1419157410, 3)) ^ v724;
                                v727 = (4991 * __ROL4__(v726 - 1419157410, 15) - __ROR4__(v726, 14)) ^ v725;
                                v728 = (v727 >> 3) ^ (43881 * (v727 ^ 0x605E)) ^ v726;
                                v803 = v697 ^ v728;
                                v697 = v705;
                                v729 = v682 ^ __ROL4__(v728, 2) ^ (24670 * __ROL4__(v728 ^ 0x7F1137F, 4));
                                v682 = v703;
                                v809 = v729 ^ v727;
                                *(v696 - 4) = v729 ^ v727;
                                v809 = __ROR4__(v809, 8);
                                *v696 = v803;
                                v696 += 8;
                                v803 = __ROR4__(v803, 8);
                                *(v696 - 13) = v809;
                                v809 = __ROR4__(v809, 8);
                                *(v696 - 9) = v803;
                                v803 = __ROR4__(v803, 8);
                                *(v696 - 14) = v809;
                                v809 = __ROR4__(v809, 8);
                                *(v696 - 10) = v803;
                                v803 = __ROR4__(v803, 8);
                                *(v696 - 15) = v809;
                                *(v696 - 11) = v803;
                                v686 = __ROR4__(v809, 8);
                                v694 = __ROR4__(v803, 8);
                                v809 = v686;
                                v803 = v694;
                                --v699;
                              }
                              while ( v699 );
                              LOBYTE(v682) = v798;
                              v11 = dwBytes;
                              v637 = (int)v795;
                              v680 = (unsigned __int64)v827;
                              v683 = (DirectUI *)v850;
                            }
                            for ( k = 0LL; k < v680; ++k )
                              LOBYTE(v682) = *((_BYTE *)v683 + k) ^ v682;
                            if ( (unsigned __int8)v682 == *(_QWORD *)(v680 + v799) )
                            {
                              v636 = v683;
                              v901 = v680;
                              v856 = v683;
                              v683 = 0LL;
                              v731 = 0;
                            }
                            else
                            {
                              v636 = v856;
                              v731 = -1073425151;
                            }
                            LODWORD(v517) = 0;
                            if ( v683 )
                            {
                              DirectUI::HFree(v683, (void *)v682);
                              v636 = v856;
                            }
                            if ( v731 >= 0 )
                            {
                              v848 = v636;
                              v636 = 0LL;
                              v856 = 0LL;
                              v832 = v901;
                              goto LABEL_977;
                            }
LABEL_976:
                            v637 = -1073741823;
LABEL_977:
                            if ( v636 )
                            {
                              v732 = GetProcessHeap();
                              HeapFree(v732, 0, v636);
                              v856 = 0LL;
                            }
LABEL_979:
                            v514 = v637 | 0x10000000;
                            if ( v514 < 0 )
                              goto LABEL_1014;
                            HIDWORD(dwBytes) = v517;
                            v799 = (size_t)v848;
                            if ( v832 >= 4 )
                            {
                              LODWORD(v804) = *(_DWORD *)v848;
                              v734 = RtlULongLongAdd((unsigned __int64)v848, 4LL, &v799);
                              if ( v734 < 0 )
                                goto LABEL_1013;
                              v734 = RtlUIntAdd(0, v733, (_DWORD *)&dwBytes + 1);
                              if ( v734 < 0 )
                                goto LABEL_1013;
                              if ( v832 - HIDWORD(dwBytes) >= v736 )
                              {
                                v737 = *(unsigned int *)v799;
                                v734 = RtlULongLongAdd(v799, v735, &v799);
                                if ( v734 < 0 )
                                  goto LABEL_1013;
                                v734 = RtlUIntAdd(HIDWORD(dwBytes), v738, (_DWORD *)&dwBytes + 1);
                                if ( v734 < 0 )
                                  goto LABEL_1013;
                                if ( v832 - HIDWORD(dwBytes) >= (unsigned int)v737 )
                                {
                                  v734 = RtlUIntAdd(HIDWORD(dwBytes), v737, (_DWORD *)&dwBytes + 1);
                                  if ( v734 < 0 )
                                    goto LABEL_1013;
                                  v741 = (const void *)v799;
                                  if ( (unsigned __int64)v832 + v739 >= v737 + v799 && v739 + v832 - v737 - v799 < 8 )
                                  {
                                    v825 = v740;
                                    v742 = v740;
                                    v734 = v740;
                                    if ( !v799 )
                                      goto LABEL_1002;
                                    v734 = RtlULongLongAdd(v799, (unsigned int)v737, &v817);
                                    if ( v734 < 0 )
                                      goto LABEL_1010;
                                    v744 = v817;
                                    if ( (unsigned __int64)v741 < v817 )
                                    {
                                      do
                                      {
                                        v734 = RtlULongLongAdd((unsigned __int64)v743, 4LL, &v817);
                                        if ( v734 < 0 )
                                          goto LABEL_1013;
                                        if ( v817 > v746 )
                                          goto LABEL_1005;
                                        v747 = RtlUIntAdd(4u, *v745, &v795);
                                        v734 = v747;
                                        if ( v747 >= 0 )
                                          v749 = (unsigned int)v795;
                                        v887 = v749;
                                        if ( v747 < 0 )
                                          goto LABEL_1013;
                                        v734 = RtlULongLongAdd(v748, v749, &v827);
                                        if ( v734 < 0 )
                                          goto LABEL_1013;
                                        v743 = v827;
                                        if ( (unsigned __int64)v827 > v744 )
                                          goto LABEL_1005;
                                        ++v825;
                                      }
                                      while ( (unsigned __int64)v827 < v744 );
                                    }
                                    if ( v743 == (void *)v744 )
                                    {
LABEL_1002:
                                      if ( (_DWORD)v737 )
                                      {
                                        v750 = GetProcessHeap();
                                        v742 = (unsigned __int64)HeapAlloc(v750, 8u, v737);
                                        if ( !v742 )
                                        {
                                          v734 = -1073741801;
                                          goto LABEL_1010;
                                        }
                                        v734 = 0;
                                      }
                                      if ( v741 )
                                        memcpy_0((void *)v742, v741, v737);
                                      v868 = __PAIR64__(v737, v825);
                                      v869 = (LPVOID)v742;
LABEL_1010:
                                      if ( v734 < 0 || (_DWORD)v804 == (_DWORD)v868 )
                                        goto LABEL_1013;
                                      goto LABEL_1012;
                                    }
LABEL_1005:
                                    v734 = -1073741811;
LABEL_1013:
                                    v514 = v734 | 0x10000000;
                                    goto LABEL_1014;
                                  }
                                }
                              }
                            }
LABEL_1012:
                            v734 = -1073741762;
                            goto LABEL_1013;
                          }
                          v636 = v856;
                        }
                        LODWORD(v517) = 0;
                        goto LABEL_976;
                      }
                      v634 = 0;
                      if ( v517 )
                      {
                        *(_DWORD *)v655 = (_DWORD)v795;
                        v656 = GetProcessHeap();
                        v657 = HeapAlloc(v656, 8u, v799);
                        if ( !v657 )
                        {
LABEL_910:
                          v634 = -1073741801;
                          v517 = 0LL;
                          goto LABEL_922;
                        }
                        v655[1] = v657;
                        memcpy_0(v657, (const void *)v517, v799);
                        v517 = 0LL;
                      }
                      else
                      {
                        *(_DWORD *)v655 = 0;
                        v655[1] = 0LL;
                      }
                      if ( v641 )
                      {
                        *((_DWORD *)v655 + 4) = (_DWORD)v804;
                        v658 = GetProcessHeap();
                        v659 = v817;
                        v660 = HeapAlloc(v658, 8u, v817);
                        if ( !v660 )
                          goto LABEL_910;
                        v655[3] = v660;
                        v634 = 0;
                        memcpy_0(v660, (const void *)v641, v659);
                        v517 = 0LL;
                      }
                      else
                      {
                        *((_DWORD *)v655 + 4) = 0;
                        v655[3] = 0LL;
                      }
                      v661 = v827;
                      if ( v827 )
                      {
                        v662 = v807;
                        *((_DWORD *)v655 + 8) = v807;
                        v663 = v662;
                        v664 = GetProcessHeap();
                        v665 = HeapAlloc(v664, 8u, v663);
                        if ( !v665 )
                          goto LABEL_910;
                        v655[5] = v665;
                        v634 = 0;
                        memcpy_0(v665, v661, v663);
                        v517 = 0LL;
                      }
                      else
                      {
                        *((_DWORD *)v655 + 8) = 0;
                        v655[5] = 0LL;
                      }
                      v633 = v655;
                      v655 = 0LL;
LABEL_922:
                      if ( v655 )
                      {
                        v666 = (void *)v655[1];
                        if ( v666 )
                        {
                          v667 = GetProcessHeap();
                          HeapFree(v667, 0, v666);
                          v655[1] = 0LL;
                        }
                        v668 = (void *)v655[3];
                        if ( v668 )
                        {
                          v669 = GetProcessHeap();
                          HeapFree(v669, 0, v668);
                          v655[3] = 0LL;
                        }
                        v517 = v655[5];
                        if ( v517 )
                        {
                          v670 = GetProcessHeap();
                          HeapFree(v670, 0, (LPVOID)v517);
                          v517 = 0LL;
                          v655[5] = 0LL;
                        }
                        v671 = GetProcessHeap();
                        HeapFree(v671, 0, v655);
                      }
                      goto LABEL_930;
                    }
                  }
                }
              }
            }
          }
          v634 = -1073741762;
LABEL_869:
          v517 = 0LL;
          goto LABEL_870;
        }
      }
    }
LABEL_700:
    v100 = v104;
    v101 = v108;
LABEL_1059:
    LODWORD(v2) = 0;
LABEL_1060:
    v814 = 0LL;
    v784 = v815;
    if ( v815 )
    {
      v785 = GetProcessHeap();
      HeapFree(v785, 0, v784);
      v815 = 0LL;
    }
    v868 = 0LL;
    v786 = v869;
    if ( v869 )
    {
      v787 = GetProcessHeap();
      HeapFree(v787, 0, v786);
      v869 = 0LL;
    }
    if ( v100 )
    {
      v788 = GetProcessHeap();
      HeapFree(v788, 0, v100);
    }
    if ( v101 )
    {
      v789 = GetProcessHeap();
      HeapFree(v789, 0, v101);
    }
    goto LABEL_1068;
  }
LABEL_1069:
  v790 = v847;
LABEL_1070:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v838);
  if ( v11 >= 0 )
  {
    if ( v790 == 4 )
    {
      v874 = *v889;
      goto LABEL_1083;
    }
    goto LABEL_1080;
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
      goto LABEL_1073;
    }
    if ( v11 != -2147024774 )
      goto LABEL_1073;
LABEL_1080:
    v837 = -1073418210;
    goto LABEL_1083;
  }
  v11 = -1073418222;
LABEL_1073:
  v837 = v11;
LABEL_1083:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v889);
  v3 = v819;
  if ( v837 >= (int)v2 && v874 == (_DWORD)v2 )
    v3 = v819 & 0xFFFFFFFB;
LABEL_1087:
  *(_DWORD *)v936 = v3;
  return 0LL;
}
