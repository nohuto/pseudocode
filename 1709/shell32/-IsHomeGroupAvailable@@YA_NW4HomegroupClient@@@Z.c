/*
 * XREFs of ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x1800B0AF0
 * Callers:
 *     ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1800AE8B0 (-GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180047B10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180047B30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180047B50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18007C88C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x1800AF6A4 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?ForceHomeGroupAvailable@@YA_NXZ @ 0x1800B3398 (-ForceHomeGroupAvailable@@YA_NXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B33E4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B3408 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z @ 0x1800B342C (-ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsHomeGroupAvailable(int a1)
{
  char v1; // r14
  HLOCAL v2; // rax
  void *v3; // r15
  unsigned __int8 *v4; // r13
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  unsigned __int8 *v7; // r10
  void *v8; // r14
  size_t v9; // rsi
  HANDLE v10; // rax
  unsigned __int8 *v11; // rax
  unsigned __int8 *v12; // r12
  unsigned int v13; // r15d
  int v14; // eax
  int v15; // r10d
  int v16; // edi
  int v17; // eax
  int v18; // eax
  int v19; // r10d
  int v20; // eax
  int v21; // r9d
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  int v25; // r9d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  size_t v29; // rdx
  int v30; // r9d
  int v31; // eax
  int v32; // r10d
  int v33; // eax
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  int v37; // r9d
  int v38; // eax
  int v39; // r10d
  int v40; // eax
  int v41; // r9d
  unsigned int v42; // ebx
  HANDLE v43; // rax
  void *v44; // rax
  unsigned int *v45; // r9
  unsigned int v46; // r11d
  _DWORD *v47; // rcx
  int *v48; // r9
  int v49; // eax
  unsigned __int64 v50; // r9
  unsigned int v51; // r10d
  int v52; // r11d
  _DWORD *v53; // r9
  void *v54; // rcx
  int *v55; // r9
  int v56; // eax
  __int64 v57; // rcx
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  __int64 v61; // rdx
  unsigned int *v62; // r9
  void *v63; // rcx
  __int64 v64; // r12
  int *v65; // r9
  int v66; // eax
  size_t v67; // rdx
  unsigned __int64 v68; // r9
  unsigned int v69; // r10d
  int v70; // r11d
  _DWORD *v71; // r9
  _QWORD *v72; // rax
  int v73; // ebx
  int *v74; // r9
  int v75; // eax
  unsigned __int64 v76; // r9
  unsigned int v77; // r10d
  _DWORD *v78; // r9
  __int64 v79; // r11
  void *v80; // rcx
  int *v81; // r9
  int v82; // eax
  unsigned __int64 v83; // r9
  unsigned int v84; // r10d
  int v85; // r11d
  _DWORD *v86; // r9
  _DWORD *v87; // rcx
  int *v88; // r9
  int v89; // eax
  unsigned __int64 v90; // r9
  unsigned int v91; // r10d
  int v92; // r11d
  _DWORD *v93; // r9
  _DWORD *v94; // rcx
  int v95; // eax
  unsigned int v96; // ecx
  int v97; // r10d
  int v98; // eax
  unsigned int v99; // r10d
  int v100; // r9d
  int v101; // eax
  int v102; // eax
  int v103; // r9d
  int v104; // eax
  int v105; // r9d
  int v106; // eax
  int v107; // r9d
  int v108; // eax
  int v109; // r9d
  int v110; // eax
  unsigned __int8 *v111; // r13
  unsigned int v112; // r14d
  int v113; // r15d
  unsigned int *v114; // r12
  int v115; // edi
  unsigned int v116; // eax
  unsigned int v117; // ebx
  HANDLE v118; // rax
  char *v119; // rax
  char *v120; // rbx
  __int64 v121; // rdx
  SIZE_T v122; // rcx
  _QWORD *v123; // rsi
  unsigned __int64 v124; // rdi
  _BYTE *v125; // rax
  char *v126; // r12
  unsigned __int8 v127; // dl
  unsigned __int64 i; // rcx
  int v129; // ebx
  unsigned __int8 *v130; // r11
  _BYTE *v131; // r14
  unsigned int v132; // r8d
  int v133; // r13d
  int v134; // r9d
  unsigned __int64 v135; // r15
  int v136; // esi
  unsigned __int8 *v137; // r12
  _BYTE *v138; // r14
  int v139; // r11d
  int v140; // r10d
  int v141; // eax
  int v142; // r11d
  int v143; // r10d
  int v144; // ebx
  unsigned int v145; // r9d
  int v146; // ebx
  int v147; // r9d
  int v148; // ebx
  unsigned int v149; // r9d
  int v150; // ebx
  int v151; // r9d
  int v152; // ebx
  int v153; // r9d
  int v154; // ebx
  int v155; // r9d
  unsigned int v156; // ebx
  unsigned int v157; // r9d
  int v158; // ebx
  int v159; // r9d
  int v160; // ebx
  int v161; // r9d
  int v162; // ebx
  int v163; // r9d
  int v164; // ebx
  int v165; // r9d
  unsigned int v166; // ebx
  int v167; // r9d
  unsigned int v168; // edi
  HANDLE v169; // rax
  _DWORD *v170; // rax
  _DWORD *v171; // rbx
  HANDLE v172; // rax
  void *v173; // rax
  HANDLE v174; // rax
  _OWORD *v175; // rax
  HANDLE v176; // rax
  _QWORD *v177; // rax
  int v178; // edi
  void *v179; // rbx
  HANDLE v180; // rax
  const void **v181; // rsi
  int v182; // edi
  unsigned int v183; // eax
  unsigned int v184; // ebx
  HANDLE v185; // rax
  _DWORD *v186; // rax
  void *v187; // rbx
  int v188; // eax
  SIZE_T v189; // rcx
  int v190; // eax
  SIZE_T v191; // rcx
  int v192; // eax
  void *v193; // r14
  int v194; // ebx
  int v195; // eax
  int v196; // ecx
  unsigned int v197; // eax
  int v198; // eax
  unsigned int v199; // r9d
  unsigned int *v200; // rcx
  unsigned int v201; // esi
  int v202; // r10d
  int v203; // r10d
  SIZE_T v204; // rax
  unsigned int *v205; // rcx
  unsigned int v206; // esi
  int v207; // r9d
  int v208; // r10d
  int v209; // r10d
  SIZE_T v210; // rax
  bool v211; // zf
  int v212; // r11d
  unsigned int v213; // eax
  unsigned int v214; // ebx
  HANDLE v215; // rax
  unsigned int *v216; // rax
  LPVOID v217; // rsi
  FARPROC ProcAddress; // rax
  int v219; // eax
  unsigned int v220; // edx
  __int64 v221; // r13
  unsigned __int64 v222; // rsi
  signed int v223; // edi
  unsigned __int64 v224; // r8
  unsigned int v225; // ecx
  SIZE_T v226; // r12
  unsigned __int64 v227; // r14
  unsigned int v228; // eax
  unsigned int v229; // r8d
  unsigned __int64 v230; // rcx
  unsigned int v231; // eax
  unsigned int v232; // r9d
  SIZE_T v233; // r15
  SIZE_T v234; // r8
  unsigned int v235; // eax
  unsigned int v236; // ecx
  unsigned int v237; // eax
  int v238; // r8d
  HANDLE v239; // rax
  _QWORD *v240; // rax
  SIZE_T v241; // rbx
  HANDLE v242; // rax
  void *v243; // rax
  HANDLE v244; // rax
  void *v245; // rax
  const void *v246; // rdi
  HANDLE v247; // rax
  void *v248; // rax
  unsigned int *v249; // rsi
  _QWORD *v250; // rbx
  DirectUI *v251; // rbx
  unsigned __int8 *v252; // rdi
  __int64 v253; // rsi
  DirectUI *v254; // rsi
  DirectUI *v255; // rax
  _BYTE *v256; // rdx
  DirectUI *v257; // r14
  unsigned __int8 *v258; // r11
  DirectUI *v259; // rbx
  int v260; // r13d
  int v261; // r9d
  int v262; // r12d
  int v263; // r8d
  unsigned int v264; // edi
  unsigned __int64 v265; // r15
  unsigned __int8 *v266; // r14
  int v267; // ebx
  int v268; // r11d
  int v269; // eax
  int v270; // ebx
  int v271; // edi
  int v272; // r11d
  unsigned int v273; // r9d
  int v274; // edi
  unsigned int v275; // r9d
  int v276; // edi
  int v277; // r9d
  unsigned int v278; // edi
  int v279; // r9d
  int v280; // edi
  int v281; // r9d
  unsigned int v282; // edi
  int v283; // r9d
  int v284; // edi
  unsigned int v285; // r10d
  int v286; // edi
  int v287; // r10d
  int v288; // edi
  int v289; // r10d
  unsigned int v290; // r8d
  int v291; // r10d
  int v292; // r8d
  int v293; // r10d
  unsigned int v294; // r8d
  int v295; // r10d
  int v296; // ecx
  unsigned __int64 v297; // rax
  int v298; // edi
  int v299; // r13d
  int v300; // edx
  int v301; // edi
  __int64 v302; // rdx
  unsigned int v303; // r11d
  SIZE_T v304; // r14
  int v305; // edx
  __int64 v306; // r9
  void *v307; // r10
  void *v308; // rbx
  void *v309; // r15
  unsigned int v310; // r12d
  void *v311; // r9
  SIZE_T v312; // r11
  int *v313; // r9
  SIZE_T v314; // r11
  int v315; // eax
  unsigned __int64 v316; // r9
  unsigned int v317; // r10d
  HANDLE v318; // rax
  void *v319; // rbx
  HANDLE v320; // rax
  _QWORD *v321; // rsi
  void *v322; // rbx
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  void *v326; // rbx
  HANDLE v327; // rax
  HANDLE v328; // rax
  HANDLE v329; // rax
  void *v330; // rbx
  HANDLE v331; // rax
  void *v332; // rbx
  HANDLE v333; // rax
  void *v334; // rbx
  HANDLE v335; // rax
  void *v336; // rbx
  HANDLE v337; // rax
  HANDLE v338; // rax
  void *v339; // rbx
  HANDLE v340; // rax
  int v341; // r9d
  int *v342; // rax
  unsigned __int64 v343; // rcx
  unsigned int v344; // r10d
  int v345; // eax
  int v346; // r9d
  int v347; // r9d
  _QWORD *v348; // rax
  unsigned __int64 v349; // rcx
  unsigned int v350; // r10d
  int v351; // eax
  int v352; // r9d
  int v353; // r9d
  _DWORD *v354; // rax
  unsigned __int64 v355; // rcx
  unsigned int v356; // r10d
  int v357; // r9d
  int v358; // r10d
  const void *v359; // rbx
  unsigned __int64 v360; // rcx
  unsigned int v361; // r11d
  int v362; // r9d
  int v363; // r9d
  _DWORD *v364; // rax
  unsigned int *v365; // rcx
  unsigned int v366; // esi
  unsigned int v367; // r10d
  unsigned int v368; // r11d
  int v369; // r9d
  int v370; // r9d
  _DWORD *v371; // rax
  int v372; // ecx
  void *v373; // rbx
  HANDLE v374; // rax
  void *v375; // rbx
  HANDLE v376; // rax
  HANDLE v377; // rax
  HANDLE v378; // rax
  int v379; // ebx
  int v381; // eax
  int v382; // edx
  int v383; // eax
  int v384; // edx
  int v385; // eax
  int v386; // eax
  int v387; // edx
  int v388; // r10d
  int v389; // eax
  int v390; // edx
  int v391; // eax
  int v392; // edx
  HANDLE v393; // rax
  int v394; // ebx
  char v395; // r8
  int v396; // eax
  unsigned int v397; // ebx
  int v398; // eax
  int v399; // eax
  void *v400; // r14
  HANDLE v401; // rax
  void *v402; // r14
  HANDLE v403; // rax
  void *v404; // r14
  HANDLE v405; // rax
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  HANDLE v413; // rax
  HANDLE v414; // rax
  signed int LastError; // eax
  void *v416; // rsi
  HANDLE v417; // rax
  void *v418; // rsi
  HANDLE v419; // rax
  void *v420; // rsi
  HANDLE v421; // rax
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  void *v425; // rsi
  HANDLE v426; // rax
  void *v427; // rsi
  HANDLE v428; // rax
  HANDLE v429; // rax
  char v430; // r8
  int v431; // eax
  unsigned int v432; // r8d
  int v433; // eax
  int v434; // eax
  HANDLE v435; // rax
  unsigned __int8 *v436; // r14
  unsigned __int8 *v437; // r13
  HANDLE v438; // rax
  unsigned __int8 *v439; // rax
  unsigned __int8 *v440; // r15
  size_t v441; // rsi
  HANDLE v442; // rax
  unsigned __int8 *v443; // rax
  unsigned __int8 *v444; // r12
  unsigned int v445; // r14d
  unsigned int v446; // r11d
  int v447; // eax
  unsigned int v448; // r11d
  int v449; // r9d
  int v450; // eax
  unsigned int v451; // r11d
  int v452; // r9d
  int v453; // eax
  int v454; // r9d
  unsigned int v455; // ebx
  HANDLE v456; // rax
  void *v457; // rax
  unsigned int *v458; // r9
  unsigned int v459; // r11d
  _DWORD *v460; // rcx
  int v461; // r9d
  int *v462; // r10
  unsigned __int64 v463; // r10
  int v464; // eax
  unsigned int v465; // r9d
  int v466; // r11d
  int v467; // ebx
  _DWORD *v468; // r10
  void *v469; // rcx
  unsigned int v470; // r11d
  int *v471; // r10
  unsigned __int64 v472; // r10
  int v473; // eax
  unsigned int v474; // r9d
  int v475; // r11d
  int v476; // ebx
  unsigned int *v477; // r10
  void *v478; // rcx
  unsigned int v479; // r11d
  int *v480; // r10
  unsigned __int64 v481; // r10
  int v482; // eax
  unsigned int v483; // r9d
  int v484; // r11d
  _DWORD *v485; // r10
  _QWORD *v486; // rax
  unsigned int v487; // ecx
  unsigned int v488; // r9d
  unsigned int v489; // r15d
  int v490; // r13d
  unsigned int *v491; // r12
  unsigned __int8 *v492; // r14
  int v493; // ebx
  LPVOID v494; // r9
  unsigned int v495; // eax
  unsigned int v496; // ebx
  HANDLE v497; // rax
  char *v498; // rax
  char *v499; // rsi
  __int64 v500; // rdx
  SIZE_T v501; // rcx
  HANDLE v502; // rax
  int v503; // ebx
  _QWORD *v504; // r14
  int v505; // ebx
  unsigned __int64 v506; // rsi
  _BYTE *v507; // rax
  char *v508; // r13
  unsigned __int8 v509; // dl
  unsigned __int8 *v510; // r15
  unsigned __int64 v511; // rcx
  int v512; // ebx
  _BYTE *v513; // r11
  unsigned int v514; // r8d
  int v515; // r9d
  int v516; // ebx
  int v517; // r12d
  char v518; // r8
  int v519; // eax
  unsigned int v520; // ebx
  int v521; // eax
  int v522; // eax
  unsigned __int64 v523; // r12
  int v524; // r14d
  _BYTE *v525; // rsi
  int v526; // r13d
  unsigned __int8 *v527; // r15
  int v528; // r11d
  int v529; // r10d
  int v530; // eax
  int v531; // r11d
  int v532; // r10d
  int v533; // ebx
  unsigned int v534; // r9d
  int v535; // ebx
  int v536; // r9d
  int v537; // ebx
  unsigned int v538; // r9d
  int v539; // ebx
  int v540; // r9d
  int v541; // ebx
  int v542; // r9d
  int v543; // ebx
  int v544; // r9d
  unsigned int v545; // ebx
  unsigned int v546; // r9d
  int v547; // ebx
  int v548; // r9d
  int v549; // ebx
  int v550; // r9d
  int v551; // ebx
  int v552; // r9d
  int v553; // ebx
  int v554; // r9d
  unsigned int v555; // ebx
  int v556; // eax
  int v557; // ebx
  unsigned int v558; // ebx
  HANDLE v559; // rax
  _DWORD *v560; // rax
  _DWORD *v561; // rsi
  HANDLE v562; // rax
  void *v563; // rax
  HANDLE v564; // rax
  _OWORD *v565; // rax
  HANDLE v566; // rax
  _QWORD *v567; // rax
  void *v568; // r15
  HANDLE v569; // rax
  void *v570; // r15
  HANDLE v571; // rax
  void *v572; // r15
  HANDLE v573; // rax
  HANDLE v574; // rax
  void *v575; // rsi
  HANDLE v576; // rax
  void *v577; // rsi
  HANDLE v578; // rax
  void *v579; // rsi
  HANDLE v580; // rax
  void *v581; // rsi
  HANDLE v582; // rax
  HANDLE v583; // rax
  const void **v584; // rsi
  int v585; // ebx
  int v586; // eax
  unsigned int v587; // ebx
  HANDLE v588; // rax
  _DWORD *v589; // rax
  void *v590; // r14
  int v591; // eax
  SIZE_T v592; // rcx
  int v593; // eax
  SIZE_T v594; // rcx
  int v595; // eax
  HANDLE v596; // rax
  int v597; // esi
  int v598; // eax
  int v599; // ecx
  unsigned int v600; // eax
  int v601; // eax
  unsigned int v602; // r9d
  unsigned int *v603; // rcx
  unsigned int v604; // r14d
  int v605; // r10d
  int v606; // r10d
  SIZE_T v607; // rax
  unsigned int v608; // ebx
  HANDLE v609; // rax
  unsigned int *v610; // rax
  unsigned int *v611; // rcx
  unsigned int v612; // r14d
  int v613; // r9d
  int v614; // r10d
  int v615; // r10d
  SIZE_T v616; // rax
  int v617; // r11d
  unsigned int v618; // eax
  FARPROC v619; // rax
  int v620; // eax
  unsigned int v621; // edx
  signed int v622; // eax
  SIZE_T v623; // r13
  __int64 v624; // rsi
  unsigned __int64 v625; // r14
  signed int v626; // ebx
  unsigned __int64 v627; // r8
  unsigned int v628; // ecx
  unsigned int v629; // r10d
  unsigned __int64 v630; // r15
  unsigned int v631; // eax
  unsigned int v632; // r8d
  unsigned __int64 v633; // rcx
  unsigned __int64 v634; // rax
  unsigned int v635; // eax
  unsigned int v636; // r9d
  SIZE_T v637; // r12
  unsigned int v638; // eax
  unsigned int v639; // ecx
  unsigned int v640; // eax
  int v641; // r8d
  HANDLE v642; // rax
  _QWORD *v643; // rax
  _QWORD *v644; // rsi
  unsigned __int8 *v645; // rbx
  unsigned int v646; // eax
  unsigned __int64 v647; // r15
  DirectUI *v648; // rax
  _BYTE *v649; // rdx
  DirectUI *v650; // r14
  unsigned __int8 *v651; // r10
  DirectUI *v652; // r9
  int v653; // r8d
  int v654; // esi
  int v655; // r12d
  int v656; // r11d
  char v657; // bl
  int v658; // eax
  HANDLE v659; // rax
  void *v660; // rax
  HANDLE v661; // rax
  size_t v662; // rbx
  void *v663; // rax
  void *v664; // r14
  HANDLE v665; // rax
  void *v666; // rax
  void *v667; // r14
  HANDLE v668; // rax
  void *v669; // r14
  HANDLE v670; // rax
  void *v671; // r14
  HANDLE v672; // rax
  HANDLE v673; // rax
  _QWORD *v674; // rsi
  void *v675; // r15
  HANDLE v676; // rax
  void *v677; // r15
  HANDLE v678; // rax
  void *v679; // r15
  HANDLE v680; // rax
  HANDLE v681; // rax
  unsigned int v682; // esi
  unsigned int v683; // ebx
  int v684; // eax
  int v685; // eax
  int v686; // esi
  unsigned __int64 v687; // r13
  int v688; // r15d
  unsigned __int8 *v689; // r14
  int v690; // r11d
  int v691; // r10d
  int v692; // eax
  int v693; // r11d
  int v694; // ebx
  int v695; // r10d
  unsigned int v696; // esi
  int v697; // ebx
  unsigned int v698; // esi
  int v699; // ebx
  int v700; // esi
  unsigned int v701; // ebx
  int v702; // esi
  int v703; // ebx
  int v704; // esi
  unsigned int v705; // ebx
  int v706; // esi
  int v707; // ebx
  unsigned int v708; // r9d
  int v709; // ebx
  int v710; // r9d
  int v711; // ebx
  int v712; // r9d
  unsigned int v713; // ebx
  int v714; // r9d
  int v715; // ebx
  int v716; // r9d
  unsigned int v717; // ebx
  int v718; // r9d
  int v719; // ecx
  unsigned __int64 j; // rax
  DirectUI *v721; // rsi
  int v722; // ebx
  HANDLE v723; // rax
  int v724; // edx
  int v725; // ebx
  __int64 v726; // rdx
  unsigned int v727; // r11d
  SIZE_T v728; // r15
  int v729; // edx
  __int64 v730; // r9
  void *v731; // r10
  const void *v732; // rsi
  void *v733; // r12
  unsigned int v734; // r13d
  void *v735; // r9
  SIZE_T v736; // r11
  int *v737; // r9
  SIZE_T v738; // r11
  int v739; // eax
  unsigned __int64 v740; // r9
  unsigned int v741; // r10d
  HANDLE v742; // rax
  void *v743; // rsi
  HANDLE v744; // rax
  _QWORD *v745; // rsi
  void *v746; // r15
  HANDLE v747; // rax
  void *v748; // r15
  HANDLE v749; // rax
  void *v750; // r15
  HANDLE v751; // rax
  HANDLE v752; // rax
  void *v753; // rsi
  HANDLE v754; // rax
  void *v755; // rsi
  HANDLE v756; // rax
  void *v757; // rsi
  HANDLE v758; // rax
  void *v759; // rsi
  HANDLE v760; // rax
  void *v761; // rsi
  HANDLE v762; // rax
  HANDLE v763; // rax
  void *v764; // rsi
  HANDLE v765; // rax
  unsigned int *v766; // rbx
  unsigned int v767; // r9d
  int v768; // r10d
  __int64 v769; // r11
  int *v770; // rax
  int v771; // r9d
  int v772; // r9d
  _QWORD *v773; // rax
  void *v774; // rbx
  HANDLE v775; // rax
  void *v776; // rbx
  HANDLE v777; // rax
  HANDLE v778; // rax
  HANDLE v779; // rax
  LPVOID v780; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v781; // [rsp+30h] [rbp-D0h]
  unsigned int *v782; // [rsp+38h] [rbp-C8h]
  unsigned __int8 *v783; // [rsp+38h] [rbp-C8h]
  void *v784; // [rsp+40h] [rbp-C0h] BYREF
  size_t v785; // [rsp+48h] [rbp-B8h] BYREF
  void *v786; // [rsp+50h] [rbp-B0h]
  LPVOID v787; // [rsp+58h] [rbp-A8h] BYREF
  int v788; // [rsp+60h] [rbp-A0h]
  int v789; // [rsp+64h] [rbp-9Ch]
  int v790; // [rsp+68h] [rbp-98h]
  int v791; // [rsp+6Ch] [rbp-94h]
  int v792; // [rsp+70h] [rbp-90h]
  unsigned int v793; // [rsp+74h] [rbp-8Ch]
  unsigned __int8 *v794; // [rsp+78h] [rbp-88h]
  LPVOID v795; // [rsp+80h] [rbp-80h]
  size_t v796; // [rsp+88h] [rbp-78h] BYREF
  void *v797; // [rsp+90h] [rbp-70h]
  LPVOID v798; // [rsp+98h] [rbp-68h] BYREF
  SIZE_T v799; // [rsp+A0h] [rbp-60h] BYREF
  void *v800; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v801; // [rsp+B0h] [rbp-50h]
  unsigned int v802; // [rsp+B4h] [rbp-4Ch]
  int v803; // [rsp+B8h] [rbp-48h]
  int v804; // [rsp+BCh] [rbp-44h]
  unsigned int v805; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v806; // [rsp+C4h] [rbp-3Ch] BYREF
  int v807; // [rsp+C8h] [rbp-38h]
  void *v808; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v809; // [rsp+D8h] [rbp-28h]
  unsigned int v810; // [rsp+DCh] [rbp-24h]
  int v811; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v812; // [rsp+E8h] [rbp-18h]
  LPVOID v813; // [rsp+F0h] [rbp-10h]
  int v814; // [rsp+F8h] [rbp-8h]
  int v815; // [rsp+FCh] [rbp-4h]
  LPVOID v816; // [rsp+100h] [rbp+0h] BYREF
  size_t pcchLength; // [rsp+108h] [rbp+8h] BYREF
  int v818; // [rsp+110h] [rbp+10h]
  unsigned int v819; // [rsp+114h] [rbp+14h]
  int v820; // [rsp+118h] [rbp+18h]
  int v821; // [rsp+11Ch] [rbp+1Ch]
  int v822; // [rsp+120h] [rbp+20h]
  int v823; // [rsp+124h] [rbp+24h]
  unsigned int v824; // [rsp+128h] [rbp+28h]
  int v825; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v826; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v827; // [rsp+134h] [rbp+34h] BYREF
  int v828; // [rsp+138h] [rbp+38h]
  int v829; // [rsp+13Ch] [rbp+3Ch]
  int v830; // [rsp+140h] [rbp+40h]
  DirectUI *v831; // [rsp+148h] [rbp+48h]
  DirectUI *v832; // [rsp+150h] [rbp+50h]
  int v833; // [rsp+158h] [rbp+58h]
  unsigned int v834; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v835; // [rsp+160h] [rbp+60h]
  unsigned int v836; // [rsp+164h] [rbp+64h]
  unsigned int v837; // [rsp+168h] [rbp+68h]
  int v838; // [rsp+16Ch] [rbp+6Ch]
  unsigned __int64 v839; // [rsp+170h] [rbp+70h]
  LPVOID v840; // [rsp+178h] [rbp+78h]
  unsigned int v841; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v842; // [rsp+184h] [rbp+84h]
  unsigned int v843; // [rsp+188h] [rbp+88h]
  LPVOID v844; // [rsp+190h] [rbp+90h]
  LPVOID v845; // [rsp+198h] [rbp+98h]
  int v846; // [rsp+1A0h] [rbp+A0h]
  int v847; // [rsp+1A4h] [rbp+A4h]
  int v848; // [rsp+1A8h] [rbp+A8h]
  int v849; // [rsp+1ACh] [rbp+ACh]
  int v850; // [rsp+1B0h] [rbp+B0h]
  unsigned int v851; // [rsp+1B4h] [rbp+B4h]
  int v852; // [rsp+1B8h] [rbp+B8h]
  int v853; // [rsp+1BCh] [rbp+BCh]
  unsigned int v854; // [rsp+1C0h] [rbp+C0h] BYREF
  int v855; // [rsp+1C8h] [rbp+C8h]
  int v856; // [rsp+1D0h] [rbp+D0h]
  int v857; // [rsp+1D8h] [rbp+D8h]
  int v858; // [rsp+1DCh] [rbp+DCh]
  unsigned int v859; // [rsp+1E0h] [rbp+E0h]
  int v860; // [rsp+1E4h] [rbp+E4h]
  int v861; // [rsp+1E8h] [rbp+E8h]
  int v862; // [rsp+1ECh] [rbp+ECh]
  int v863; // [rsp+1F0h] [rbp+F0h]
  int v864; // [rsp+1F8h] [rbp+F8h]
  LPVOID v865; // [rsp+200h] [rbp+100h]
  int v866; // [rsp+208h] [rbp+108h]
  int *v867; // [rsp+210h] [rbp+110h] BYREF
  int v868; // [rsp+218h] [rbp+118h]
  int v869; // [rsp+21Ch] [rbp+11Ch]
  int v870; // [rsp+220h] [rbp+120h]
  int v871; // [rsp+228h] [rbp+128h]
  int v872; // [rsp+230h] [rbp+130h]
  LPVOID lpMem; // [rsp+238h] [rbp+138h]
  size_t v874; // [rsp+240h] [rbp+140h]
  unsigned __int64 v875; // [rsp+248h] [rbp+148h]
  unsigned __int64 v876; // [rsp+250h] [rbp+150h]
  void *v877; // [rsp+258h] [rbp+158h]
  size_t Size; // [rsp+260h] [rbp+160h]
  size_t v879; // [rsp+268h] [rbp+168h]
  unsigned __int64 v880; // [rsp+270h] [rbp+170h]
  DirectUI *v881; // [rsp+278h] [rbp+178h]
  unsigned __int64 v882; // [rsp+280h] [rbp+180h]
  size_t v883; // [rsp+288h] [rbp+188h]
  unsigned __int64 v884; // [rsp+290h] [rbp+190h]
  unsigned int v885[2]; // [rsp+298h] [rbp+198h] BYREF
  SIZE_T v886; // [rsp+2A0h] [rbp+1A0h]
  __int64 *v887; // [rsp+2A8h] [rbp+1A8h]
  __int64 v888; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int8 *v889; // [rsp+2B8h] [rbp+1B8h]
  __int64 v890; // [rsp+2C0h] [rbp+1C0h]
  unsigned int *v891; // [rsp+2C8h] [rbp+1C8h]
  unsigned int *v892; // [rsp+2D0h] [rbp+1D0h]
  HMODULE phModule; // [rsp+2D8h] [rbp+1D8h] BYREF
  int *v894; // [rsp+2E0h] [rbp+1E0h]
  _QWORD *v895; // [rsp+2E8h] [rbp+1E8h]
  _DWORD *v896; // [rsp+2F0h] [rbp+1F0h]
  const void *v897; // [rsp+2F8h] [rbp+1F8h]
  _DWORD *v898; // [rsp+300h] [rbp+200h]
  _DWORD *v899; // [rsp+308h] [rbp+208h]
  __int64 v900; // [rsp+310h] [rbp+210h]
  void *v901; // [rsp+318h] [rbp+218h]
  void *v902; // [rsp+320h] [rbp+220h]
  unsigned __int64 v903; // [rsp+328h] [rbp+228h]
  unsigned __int64 v904; // [rsp+330h] [rbp+230h]
  char *v905; // [rsp+338h] [rbp+238h]
  __int64 *v906; // [rsp+340h] [rbp+240h]
  __int64 v907; // [rsp+348h] [rbp+248h]
  unsigned __int8 *v908; // [rsp+350h] [rbp+250h]
  __int64 v909; // [rsp+358h] [rbp+258h]
  unsigned int *v910; // [rsp+360h] [rbp+260h]
  unsigned int *v911; // [rsp+368h] [rbp+268h]
  HMODULE hModule; // [rsp+370h] [rbp+270h] BYREF
  int v913; // [rsp+378h] [rbp+278h]
  int v914; // [rsp+37Ch] [rbp+27Ch]
  void *Src; // [rsp+380h] [rbp+280h]
  void *v916; // [rsp+388h] [rbp+288h]
  _QWORD v917[2]; // [rsp+390h] [rbp+290h] BYREF
  int v918; // [rsp+3A0h] [rbp+2A0h]
  unsigned int v919; // [rsp+3A4h] [rbp+2A4h]
  int v920; // [rsp+3A8h] [rbp+2A8h]
  _QWORD v921[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v922; // [rsp+3C0h] [rbp+2C0h]
  unsigned int v923; // [rsp+3C4h] [rbp+2C4h]
  int v924; // [rsp+3C8h] [rbp+2C8h]
  _QWORD *v925; // [rsp+3D0h] [rbp+2D0h]
  __int64 v926; // [rsp+3D8h] [rbp+2D8h]
  int *v927; // [rsp+3E0h] [rbp+2E0h]
  SIZE_T dwBytes; // [rsp+448h] [rbp+348h] BYREF
  int v930; // [rsp+450h] [rbp+350h]
  int v931; // [rsp+458h] [rbp+358h]

  LOBYTE(a1) = ForceHomeGroupAvailable();
  v1 = a1;
  if ( (_BYTE)a1 || (int)GetUIStatusAndMemberCountFromRegCache((enum HGUI_STATUS_FLAGS *)&v854, 0LL, 0LL, v885) < 0 )
    return v1;
  v867 = 0LL;
  v815 = 0;
  v838 = 0;
  v816 = 0LL;
  v822 = 0;
  v837 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v816, v2);
  v877 = v816;
  if ( !v816 )
  {
    v16 = -2147024882;
LABEL_1073:
    v379 = a1;
    goto LABEL_470;
  }
  v833 = 0;
  v3 = 0LL;
  v814 = 0;
  v4 = 0LL;
  v785 = 0LL;
  v786 = 0LL;
  Src = &unk_1805EF7B0;
  v812 = 0LL;
  v813 = 0LL;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v828 = -1;
  v7 = 0LL;
  v8 = v6;
  if ( !v6 )
  {
    v16 = -1073741801;
    goto LABEL_459;
  }
  memcpy_0(v6, Src, Size);
  v9 = (unsigned int)Size;
  v3 = v8;
  v780 = v8;
  v916 = &unk_1805EF7A0;
  v879 = 8LL;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v7 = 0LL;
  v12 = (unsigned __int8 *)v11;
  if ( !v11 )
  {
    v16 = -1073741801;
    goto LABEL_459;
  }
  memcpy_0(v11, v916, v879);
  v13 = v879;
  v4 = v12;
  v794 = v12;
  v882 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v14 = RtlUIntAdd(4u, 4, &v784);
  v15 = v803;
  v16 = v14;
  if ( v14 >= 0 )
    v15 = (int)v784;
  v803 = v15;
  if ( v14 < 0 )
    goto LABEL_482;
  v17 = RtlUIntAdd(0, v15, &dwBytes);
  v16 = v17 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_482;
  v18 = RtlUIntAdd(4u, v9, &v784);
  v16 = v18;
  if ( v18 >= 0 )
    v19 = (int)v784;
  v803 = v19;
  if ( v18 < 0 )
    goto LABEL_482;
  v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
  v16 = v21 | v20;
  if ( (v21 | v20) < 0 )
    goto LABEL_482;
  v22 = RtlUIntAdd(4u, v13, &v784);
  v16 = v22;
  if ( v22 >= 0 )
    v23 = (int)v784;
  v803 = v23;
  if ( v22 < 0 )
    goto LABEL_482;
  v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
  v16 = v25 | v24;
  if ( (v25 | v24) < 0 )
    goto LABEL_482;
  v26 = RtlUIntAdd(4u, 8, &v784);
  v16 = v26;
  if ( v26 >= 0 )
    v27 = (int)v784;
  v803 = v27;
  if ( v26 < 0 || (v28 = RtlUIntAdd(dwBytes, v27, &dwBytes), v16 = v30 | v28, (v30 | v28) < 0) )
  {
LABEL_482:
    v3 = v8;
    v7 = 0LL;
    goto LABEL_459;
  }
  if ( StringCchLengthW(L"shell-homegroup-Enabled", v29, &pcchLength) < 0 )
  {
    v16 = -1073741762;
    goto LABEL_482;
  }
  v31 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v784);
  v16 = v31;
  if ( v31 >= 0 )
    v32 = (int)v784;
  v803 = v32;
  if ( v31 < 0 )
    goto LABEL_482;
  v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
  v16 = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_482;
  v34 = RtlUIntAdd(4u, 4, &v784);
  v16 = v34;
  if ( v34 >= 0 )
    v35 = (int)v784;
  v803 = v35;
  if ( v34 < 0 )
    goto LABEL_482;
  v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
  v16 = v37 | v36;
  if ( (v37 | v36) < 0 )
    goto LABEL_482;
  v38 = RtlUIntAdd(4u, 4, &v784);
  v16 = v38;
  if ( v38 >= 0 )
    v39 = (int)v784;
  v803 = v39;
  if ( v38 < 0 )
    goto LABEL_482;
  v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
  v16 = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_482;
  HIDWORD(v785) = dwBytes;
  v42 = dwBytes;
  v43 = GetProcessHeap();
  v44 = HeapAlloc(v43, 8u, v42);
  v7 = 0LL;
  if ( !v44 )
  {
    v16 = -1073741801;
    goto LABEL_485;
  }
  v786 = v44;
  LODWORD(v785) = 0;
  v856 = 0;
  v16 = RtlULongLongAdd((unsigned __int64)v44, 4LL, &v800);
  if ( v16 >= 0 )
  {
    if ( v45 + 2 > (unsigned int *)((char *)v45 + HIDWORD(v785)) )
      goto LABEL_486;
    v47 = v800;
    *v45 = v46;
    *v47 = v856;
    LODWORD(v785) = v785 + 1;
  }
  if ( v16 < 0 )
    goto LABEL_485;
  if ( (_DWORD)v9 )
  {
    if ( v786 == v7 )
    {
      v381 = RtlUIntAdd(v46, v9, &dwBytes);
      v382 = v821;
      v16 = v381;
      if ( v381 >= 0 )
        v382 = dwBytes;
      v821 = v382;
      if ( v381 >= 0 )
      {
        v16 = RtlUIntAdd(HIDWORD(v785), v382, (_DWORD *)&v785 + 1);
        if ( v16 >= 0 )
        {
          LODWORD(v785) = v785 + 1;
          goto LABEL_53;
        }
      }
    }
    else
    {
      v48 = (int *)v786;
      v787 = v786;
      if ( (unsigned int)v785 <= (unsigned int)v7 )
      {
LABEL_48:
        v16 = RtlULongLongAdd((unsigned __int64)v48, 4LL, &v800);
        if ( v16 < 0 )
          goto LABEL_52;
        if ( (char *)v53 + v9 + 4 > (char *)v786 + HIDWORD(v785) )
          goto LABEL_486;
        v54 = v800;
        *v53 = v9;
        memcpy_0(v54, v8, v9);
        LODWORD(v785) = v785 + 1;
      }
      else
      {
        while ( 1 )
        {
          v49 = RtlUIntAdd(4u, *v48, &dwBytes);
          v16 = v49;
          if ( v49 >= 0 )
            v51 = dwBytes;
          v821 = v51;
          if ( v49 < 0 )
            break;
          v16 = RtlULongLongAdd(v50, v51, &v787);
          if ( v16 < 0 )
            break;
          v48 = (int *)v787;
          if ( v52 + 1 >= (unsigned int)v785 )
            goto LABEL_48;
        }
      }
      v7 = 0LL;
    }
  }
  else
  {
    v16 = -1073741811;
  }
LABEL_52:
  if ( v16 < 0 )
    goto LABEL_485;
LABEL_53:
  if ( !v13 )
  {
    v16 = -1073741811;
    goto LABEL_65;
  }
  if ( v786 != v7 )
  {
    v55 = (int *)v786;
    v787 = v786;
    if ( (unsigned int)v785 > (unsigned int)v7 )
    {
      while ( 1 )
      {
        v56 = RtlUIntAdd(4u, *v55, &dwBytes);
        v16 = v56;
        if ( v56 >= 0 )
          v59 = dwBytes;
        v820 = v59;
        if ( v56 < 0 )
          break;
        v16 = RtlULongLongAdd(v58, v59, &v787);
        if ( v16 < 0 )
          goto LABEL_64;
        v55 = (int *)v787;
        if ( v60 + 1 >= (unsigned int)v785 )
          goto LABEL_61;
      }
      v7 = 0LL;
      v64 = v57;
      goto LABEL_66;
    }
LABEL_61:
    v16 = RtlULongLongAdd((unsigned __int64)v55, 4LL, &v800);
    if ( v16 < 0 )
    {
      v64 = v61;
      goto LABEL_66;
    }
    if ( (char *)v62 + v13 + 4 > (char *)v786 + HIDWORD(v785) )
      goto LABEL_486;
    v63 = v800;
    *v62 = v13;
    memcpy_0(v63, v12, v13);
    LODWORD(v785) = v785 + 1;
LABEL_64:
    v7 = 0LL;
LABEL_65:
    v64 = 4LL;
    goto LABEL_66;
  }
  v64 = 4LL;
  v383 = RtlUIntAdd(4u, v13, &dwBytes);
  v384 = v820;
  v16 = v383;
  if ( v383 >= 0 )
    v384 = dwBytes;
  v820 = v384;
  if ( v383 >= 0 )
  {
    v16 = RtlUIntAdd(HIDWORD(v785), v384, (_DWORD *)&v785 + 1);
    if ( v16 >= 0 )
    {
      LODWORD(v785) = v785 + 1;
      goto LABEL_67;
    }
  }
LABEL_66:
  if ( v16 < 0 )
    goto LABEL_485;
LABEL_67:
  v884 = v882;
  if ( v786 != v7 )
  {
    v65 = (int *)v786;
    v787 = v786;
    if ( (unsigned int)v785 > (unsigned int)v7 )
    {
      while ( 1 )
      {
        v66 = RtlUIntAdd(v64, *v65, &dwBytes);
        v16 = v66;
        if ( v66 >= 0 )
          v69 = dwBytes;
        v819 = v69;
        if ( v66 < 0 )
          break;
        v16 = RtlULongLongAdd(v68, v69, &v787);
        if ( v16 < 0 )
          break;
        v65 = (int *)v787;
        if ( v70 + 1 >= (unsigned int)v785 )
          goto LABEL_74;
      }
      v7 = 0LL;
LABEL_77:
      if ( v16 >= 0 )
        goto LABEL_78;
LABEL_485:
      v3 = v8;
      goto LABEL_459;
    }
LABEL_74:
    v16 = RtlULongLongAdd((unsigned __int64)v65, v64, &v800);
    if ( v16 < 0 )
      goto LABEL_77;
    if ( v71 + 3 <= (_DWORD *)((char *)v786 + HIDWORD(v785)) )
    {
      v72 = v800;
      *v71 = 8;
      *v72 = v884;
      LODWORD(v785) = v785 + 1;
      goto LABEL_77;
    }
LABEL_486:
    v16 = -1073741789;
    goto LABEL_485;
  }
  v385 = RtlUIntAdd(v64, 8, &dwBytes);
  v67 = v819;
  v16 = v385;
  if ( v385 >= 0 )
    v67 = (unsigned int)dwBytes;
  v819 = v67;
  if ( v385 < 0 )
    goto LABEL_77;
  v16 = RtlUIntAdd(HIDWORD(v785), v67, (_DWORD *)&v785 + 1);
  if ( v16 < 0 )
    goto LABEL_77;
  LODWORD(v785) = v785 + 1;
LABEL_78:
  if ( StringCchLengthW(L"shell-homegroup-Enabled", v67, &dwBytes) < 0 )
  {
    v16 = -1073741762;
    goto LABEL_485;
  }
  v16 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
  if ( v16 >= 0 )
  {
    if ( 2 * (_DWORD)dwBytes )
    {
      if ( v786 == v7 )
      {
        v386 = RtlUIntAdd(v64, 2 * (int)dwBytes, &dwBytes);
        v387 = v818;
        v16 = v386;
        if ( v386 >= 0 )
          v387 = dwBytes;
        v818 = v387;
        if ( v386 >= 0 )
        {
          v16 = RtlUIntAdd(HIDWORD(v785), v387, (_DWORD *)&v785 + 1);
          if ( v16 >= 0 )
          {
            LODWORD(v785) = v785 + 1;
            v16 = v388;
          }
        }
      }
      else
      {
        v73 = (int)v7;
        v74 = (int *)v786;
        v787 = v786;
        if ( (unsigned int)v785 <= (unsigned int)v7 )
        {
LABEL_88:
          v16 = RtlULongLongAdd((unsigned __int64)v74, v64, &v800);
          if ( v16 >= 0 )
          {
            if ( (char *)v78 + v79 + 4 > (char *)v786 + HIDWORD(v785) )
            {
              v16 = -1073741789;
            }
            else
            {
              v80 = v800;
              *v78 = v79;
              memcpy_0(v80, L"shell-homegroup-Enabled", (unsigned int)v79);
              LODWORD(v785) = v785 + 1;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v75 = RtlUIntAdd(v64, *v74, &dwBytes);
            v16 = v75;
            if ( v75 >= 0 )
              v77 = dwBytes;
            v818 = v77;
            if ( v75 < 0 )
              break;
            v16 = RtlULongLongAdd(v76, v77, &v787);
            if ( v16 < 0 )
              break;
            v74 = (int *)v787;
            if ( ++v73 >= (unsigned int)v785 )
              goto LABEL_88;
          }
        }
      }
    }
    else
    {
      v16 = -1073741811;
    }
    v7 = 0LL;
  }
  if ( v16 < 0 )
    goto LABEL_458;
  v855 = v822;
  if ( v786 == v7 )
  {
    v389 = RtlUIntAdd(v64, v64, &dwBytes);
    v390 = v830;
    v16 = v389;
    if ( v389 >= 0 )
      v390 = dwBytes;
    v830 = v390;
    if ( v389 >= 0 )
    {
      v16 = RtlUIntAdd(HIDWORD(v785), v390, (_DWORD *)&v785 + 1);
      if ( v16 >= 0 )
      {
        LODWORD(v785) = v785 + 1;
        goto LABEL_104;
      }
    }
  }
  else
  {
    v81 = (int *)v786;
    v787 = v786;
    if ( (unsigned int)v785 <= (unsigned int)v7 )
    {
LABEL_100:
      v16 = RtlULongLongAdd((unsigned __int64)v81, v64, &v800);
      if ( v16 >= 0 )
      {
        if ( v86 + 2 > (_DWORD *)((char *)v786 + HIDWORD(v785)) )
          goto LABEL_519;
        v87 = v800;
        *v86 = v64;
        *v87 = v855;
        LODWORD(v785) = v785 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v82 = RtlUIntAdd(v64, *v81, &dwBytes);
        v16 = v82;
        if ( v82 >= 0 )
          v84 = dwBytes;
        v830 = v84;
        if ( v82 < 0 )
          break;
        v16 = RtlULongLongAdd(v83, v84, &v787);
        if ( v16 < 0 )
          break;
        v81 = (int *)v787;
        if ( v85 + 1 >= (unsigned int)v785 )
          goto LABEL_100;
      }
      v7 = 0LL;
    }
  }
  if ( v16 < 0 )
    goto LABEL_458;
LABEL_104:
  v863 = v64;
  if ( v786 == v7 )
  {
    v391 = RtlUIntAdd(v64, v64, &dwBytes);
    v392 = v829;
    v16 = v391;
    if ( v391 >= 0 )
      v392 = dwBytes;
    v829 = v392;
    if ( v391 >= 0 )
    {
      v16 = RtlUIntAdd(HIDWORD(v785), v392, (_DWORD *)&v785 + 1);
      if ( v16 >= 0 )
      {
        LODWORD(v785) = v785 + 1;
        goto LABEL_115;
      }
    }
  }
  else
  {
    v88 = (int *)v786;
    v787 = v786;
    if ( (unsigned int)v785 > (unsigned int)v7 )
    {
      while ( 1 )
      {
        v89 = RtlUIntAdd(v64, *v88, &dwBytes);
        v16 = v89;
        if ( v89 >= 0 )
          v91 = dwBytes;
        v829 = v91;
        if ( v89 < 0 )
          break;
        v16 = RtlULongLongAdd(v90, v91, &v787);
        if ( v16 < 0 )
          break;
        v88 = (int *)v787;
        if ( v92 + 1 >= (unsigned int)v785 )
          goto LABEL_111;
      }
      v7 = 0LL;
      goto LABEL_114;
    }
LABEL_111:
    v16 = RtlULongLongAdd((unsigned __int64)v88, v64, &v800);
    if ( v16 >= 0 )
    {
      if ( v93 + 2 <= (_DWORD *)((char *)v786 + HIDWORD(v785)) )
      {
        v94 = v800;
        *v93 = v64;
        *v94 = v863;
        LODWORD(v785) = v785 + 1;
        goto LABEL_114;
      }
LABEL_519:
      v16 = -1073741789;
      goto LABEL_458;
    }
  }
LABEL_114:
  if ( v16 < 0 )
    goto LABEL_458;
LABEL_115:
  v95 = RtlUIntAdd(v64, v64, &dwBytes);
  v97 = v804;
  v16 = v95;
  if ( v95 >= 0 )
    v97 = dwBytes;
  v804 = v97;
  if ( v95 < 0 )
    goto LABEL_527;
  LODWORD(dwBytes) = v97;
  v98 = RtlUIntAdd(v96, 8, &v784);
  v100 = v99;
  v16 = v98;
  if ( v98 >= 0 )
    v100 = (int)v784;
  v804 = v100;
  if ( v98 < 0 )
  {
LABEL_527:
    v7 = 0LL;
LABEL_528:
    v110 = a1;
    goto LABEL_139;
  }
  v101 = RtlUIntAdd(v99, v100, &dwBytes);
  v7 = 0LL;
  v16 = v101;
  if ( v101 < 0 )
    goto LABEL_528;
  v102 = RtlUIntAdd(v64, v64, &v784);
  v16 = v102;
  if ( v102 >= 0 )
    v103 = (int)v784;
  v804 = v103;
  if ( v102 < 0 )
    goto LABEL_528;
  v16 = RtlUIntAdd(dwBytes, v103, &dwBytes);
  if ( v16 < 0 )
    goto LABEL_528;
  v104 = RtlUIntAdd(v64, v64, &v784);
  v16 = v104;
  if ( v104 >= 0 )
    v105 = (int)v784;
  v804 = v105;
  if ( v104 < 0 )
    goto LABEL_528;
  v16 = RtlUIntAdd(dwBytes, v105, &dwBytes);
  if ( v16 < 0 )
    goto LABEL_528;
  v106 = RtlUIntAdd(v64, v64, &v784);
  v16 = v106;
  if ( v106 >= 0 )
    v107 = (int)v784;
  v804 = v107;
  if ( v106 < 0 )
    goto LABEL_528;
  v16 = RtlUIntAdd(dwBytes, v107, &dwBytes);
  if ( v16 < 0 )
    goto LABEL_528;
  v108 = RtlUIntAdd(v64, v64, &v784);
  v16 = v108;
  if ( v108 >= 0 )
    v109 = (int)v784;
  v804 = v109;
  if ( v108 < 0 )
    goto LABEL_528;
  v16 = RtlUIntAdd(dwBytes, v109, &dwBytes);
  v110 = a1;
  if ( v16 >= 0 )
    v110 = dwBytes;
LABEL_139:
  v811 = v110;
  if ( v16 < 0 )
    goto LABEL_458;
  v111 = v7;
  pcchLength = (size_t)v7;
  v112 = (unsigned int)v7;
  v844 = v7;
  v795 = v7;
  v113 = (int)v7;
  v807 = (int)v7;
  v114 = (unsigned int *)v7;
  v787 = v7;
  v801 = (unsigned int)v7;
  v782 = (unsigned int *)v7;
  v798 = v7;
  v809 = (unsigned int)v7;
  v880 = __rdtsc();
  v805 = 8;
  v115 = RtlUIntAdd(8u, SHIDWORD(v785), &v805);
  if ( v115 >= 0 )
  {
    v116 = (v805 + 7) & 0xFFFFFFF8;
    if ( v116 < v805 )
    {
      v115 = -1073741675;
    }
    else
    {
      v805 = (v805 + 7) & 0xFFFFFFF8;
      v117 = v116;
      v118 = GetProcessHeap();
      v119 = (char *)HeapAlloc(v118, 8u, v117);
      v7 = 0LL;
      v120 = v119;
      if ( v119 )
      {
        dwBytes = (SIZE_T)v119;
        *(_DWORD *)v119 = v785;
        v115 = RtlULongLongAdd((unsigned __int64)v119, 4LL, &dwBytes);
        if ( v115 >= 0 )
        {
          v122 = dwBytes;
          *(_DWORD *)dwBytes = HIDWORD(v785);
          v115 = RtlULongLongAdd(v122, v121, &dwBytes);
          if ( v115 >= 0 )
          {
            *(_QWORD *)&v120[v805 - 8] = v880;
            memcpy_0((void *)dwBytes, v786, HIDWORD(v785));
            v112 = v805;
            v7 = 0LL;
            v111 = (unsigned __int8 *)v120;
            pcchLength = (size_t)v120;
            v120 = 0LL;
          }
        }
        if ( v120 )
        {
          v393 = GetProcessHeap();
          HeapFree(v393, 0, v120);
          v7 = 0LL;
        }
      }
      else
      {
        v115 = -1073741801;
      }
    }
  }
  v16 = v115 | 0x10000000;
  if ( v16 < 0 )
  {
    v193 = v114;
    goto LABEL_351;
  }
  v887 = (__int64 *)v7;
  v123 = v7;
  v888 = (__int64)v7;
  v889 = v7;
  v890 = (__int64)v7;
  lpMem = v7;
  v886 = (SIZE_T)v7;
  v784 = v7;
  if ( v111 )
  {
    v124 = v112;
    if ( v112
      && (v799 = v112 + 8LL, v125 = DirectUI::HAlloc((DirectUI *)v799), v7 = 0LL, v808 = v125, (v126 = v125) != 0LL) )
    {
      v127 = 0;
      for ( i = 0LL; i < v112; ++i )
        v127 ^= v111[i];
      v129 = -1;
      v792 = 0;
      v788 = -1;
      LODWORD(dwBytes) = 0;
      v130 = v111;
      v131 = v125;
      v132 = 0;
      v133 = 0;
      v134 = v124 & 7;
      if ( (v124 & 7) != 0 )
      {
        v394 = 0;
        LODWORD(dwBytes) = 0;
        v395 = 56;
        do
        {
          v396 = *v130;
          if ( (int)v7 >= 4 )
            v133 |= v396 << v395;
          else
            v394 |= v396 << (v395 - 32);
          LODWORD(v7) = (_DWORD)v7 + 1;
          v395 -= 8;
          ++v130;
        }
        while ( (int)v7 < v134 );
        LODWORD(dwBytes) = v394;
        v132 = v394 ^ 0xB17A307A;
        v397 = v133 ^ 0x42F6B18D;
        v792 = v132;
        v788 = v133 ^ 0x42F6B18D;
        v398 = 0;
        if ( (v124 & 7) != 0 )
        {
          do
          {
            if ( v398 >= 4 )
            {
              v397 = __ROL4__(v397, 8);
              *v131 = v397;
            }
            else
            {
              v132 = __ROL4__(v132, 8);
              *v131 = v132;
            }
            ++v398;
            ++v131;
          }
          while ( v398 < v134 );
          v132 = v792;
          v397 = v788;
        }
        v399 = v134 - 4;
        if ( v134 - 4 <= 0 )
        {
          v129 = 0;
          v788 = 0;
          if ( v399 < 0 )
          {
            v132 = v132 >> (-8 * v399) << (-8 * v399);
            v792 = v132;
          }
        }
        else
        {
          v129 = v397 >> (8 * (4 - v399)) << (8 * (4 - v399));
          v788 = v129;
        }
      }
      v135 = v124 >> 3;
      if ( v124 >> 3 )
      {
        v136 = dwBytes;
        v137 = v130 + 2;
        v138 = v131 + 7;
        do
        {
          v139 = *(v137 - 1) | (*(v137 - 2) << 8);
          v140 = v137[2] << 8;
          v141 = *v137;
          v137 += 8;
          v142 = *(v137 - 7) | ((v141 | (v139 << 8)) << 8);
          v143 = *(v137 - 3) | ((*(v137 - 4) | ((*(v137 - 5) | v140) << 8)) << 8);
          v144 = v143 ^ v129;
          v145 = v132 ^ v142 ^ (v144 - 19032) ^ 0xC81ECB17;
          v146 = (__ROR4__(v145, 7) + 45493 * __ROR4__(v132 ^ v142 ^ (v144 - 19032), 15)) ^ v144;
          v147 = (51991 * __ROR4__(v146 - 1313519016, 9) - __ROR4__(v146, 10)) ^ v145;
          v148 = (__ROL4__(v147, 5) + 51230 * __ROL4__(v147 ^ 0xCB17, 4)) ^ v146;
          v149 = (-937506025 - (v148 ^ 0xB1B54A58)) ^ v147;
          v150 = (45493 * v149 - (v149 >> 6) - 865822776) ^ v148;
          v151 = (19032 * (__ROR4__(v150, 15) ^ 0xCB17)) ^ v149;
          v152 = (51991 * (__ROR4__(~v151, 3) + 51230)) ^ v150;
          v153 = (v152 + 937486993) ^ v151;
          v154 = (45493 * (v153 ^ 0xC81E)) ^ __ROR4__(v153, 10) ^ v152;
          v155 = __ROR4__(v154, 3) ^ (51991 * __ROL4__(v154 ^ 0x4A58, 6)) ^ v153;
          v156 = (19032 * (__ROR4__(v155, 15) - 51230)) ^ v154;
          v157 = (v156 >> 15) ^ (19032 * __ROL4__(v156 - 51991, 3)) ^ (v156 >> 1) ^ (19032 * (v156 ^ 0xC81E)) ^ v155;
          v158 = (45493 * v157 - (v157 >> 13) + 1929740733) ^ v156;
          v159 = __ROR4__(v158, 11) ^ (51991 * __ROR4__(-1313519016 - v158, 9)) ^ v157;
          v160 = (v159 + 1313467786) ^ v158;
          v161 = (19032 * (v160 ^ 0xB1B5) - __ROR4__(v160, 7)) ^ v159;
          v162 = (45493 * __ROL4__(v161 ^ 0xC81E, 4) - __ROR4__(v161, 16)) ^ v160;
          v163 = (__ROR4__(v162, 4) + 51991 * __ROR4__(-1313519016 - v162, 10)) ^ v161;
          v164 = __ROR4__(v163, 9) ^ (51230 * __ROR4__(v163 + 1313519016, 4)) ^ v162;
          v165 = (19032 * __ROL4__(v164 ^ 0xC81ECB17, 8) - __ROL4__(v164, 2)) ^ v163;
          v166 = (45493 * __ROR4__(-937506025 - v165, 11) - __ROR4__(v165, 12)) ^ v164;
          v167 = (v166 >> 8) ^ (51991 * (v166 ^ 0xB1B5)) ^ v165;
          v792 = v136 ^ v167;
          v136 = v142;
          v788 = v133 ^ v167 ^ v166 ^ 0x79AB814F;
          v133 = v143;
          *(v138 - 4) = v792;
          v792 = __ROR4__(v792, 8);
          *v138 = v788;
          v138 += 8;
          v788 = __ROR4__(v788, 8);
          *(v138 - 13) = v792;
          v792 = __ROR4__(v792, 8);
          *(v138 - 9) = v788;
          v788 = __ROR4__(v788, 8);
          *(v138 - 14) = v792;
          v792 = __ROR4__(v792, 8);
          *(v138 - 10) = v788;
          v788 = __ROR4__(v788, 8);
          *(v138 - 15) = v792;
          *(v138 - 11) = v788;
          v132 = __ROR4__(v792, 8);
          v129 = __ROR4__(v788, 8);
          v792 = v132;
          v788 = v129;
          --v135;
        }
        while ( v135 );
        v123 = v784;
        v126 = (char *)v808;
      }
      *(_QWORD *)&v126[v124] = v127;
      v168 = v799;
      v886 = v799;
      lpMem = v126;
      v887 = &qword_1805EF7A8;
      v888 = 8LL;
      v889 = (unsigned __int8 *)&unk_1805EF700;
      v890 = 160LL;
      v169 = GetProcessHeap();
      v170 = HeapAlloc(v169, 8u, 0x30uLL);
      v7 = 0LL;
      v171 = v170;
      if ( v170 )
      {
        *v170 = v168;
        v172 = GetProcessHeap();
        v173 = HeapAlloc(v172, 8u, v168);
        v7 = 0LL;
        if ( !v173 )
          goto LABEL_548;
        *((_QWORD *)v171 + 1) = v173;
        memcpy_0(v173, v126, v168);
        v171[4] = 160;
        v174 = GetProcessHeap();
        v175 = HeapAlloc(v174, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v175 )
          goto LABEL_548;
        *((_QWORD *)v171 + 3) = v175;
        *v175 = unk_1805EF700;
        v175[1] = *((_OWORD *)&unk_1805EF700 + 1);
        v175[2] = *((_OWORD *)&unk_1805EF700 + 2);
        v175[3] = *((_OWORD *)&unk_1805EF700 + 3);
        v175[4] = *((_OWORD *)&unk_1805EF700 + 4);
        v175[5] = *((_OWORD *)&unk_1805EF700 + 5);
        v175[6] = *((_OWORD *)&unk_1805EF700 + 6);
        v175[7] = *((_OWORD *)&unk_1805EF700 + 7);
        v175[8] = *((_OWORD *)&unk_1805EF700 + 8);
        v175[9] = *((_OWORD *)&unk_1805EF700 + 9);
        v171[8] = 8;
        v176 = GetProcessHeap();
        v177 = HeapAlloc(v176, 8u, 8uLL);
        v7 = 0LL;
        if ( v177 )
        {
          *((_QWORD *)v171 + 5) = v177;
          v123 = v171;
          *v177 = qword_1805EF7A8;
          v178 = 0;
          v171 = 0LL;
        }
        else
        {
LABEL_548:
          v178 = -1073741801;
        }
        if ( v171 )
        {
          v400 = (void *)*((_QWORD *)v171 + 1);
          if ( v400 )
          {
            v401 = GetProcessHeap();
            HeapFree(v401, 0, v400);
            *((_QWORD *)v171 + 1) = 0LL;
          }
          v402 = (void *)*((_QWORD *)v171 + 3);
          if ( v402 )
          {
            v403 = GetProcessHeap();
            HeapFree(v403, 0, v402);
            *((_QWORD *)v171 + 3) = 0LL;
          }
          v404 = (void *)*((_QWORD *)v171 + 5);
          if ( v404 )
          {
            v405 = GetProcessHeap();
            HeapFree(v405, 0, v404);
            *((_QWORD *)v171 + 5) = 0LL;
          }
          v406 = GetProcessHeap();
          HeapFree(v406, 0, v171);
          v7 = 0LL;
        }
      }
      else
      {
        v178 = -1073741801;
      }
      v113 = v807;
      if ( v178 >= 0 )
      {
        v844 = v123;
        v123 = 0LL;
      }
    }
    else
    {
      v178 = -1073741823;
    }
    v179 = lpMem;
    if ( lpMem )
    {
      v180 = GetProcessHeap();
      HeapFree(v180, 0, v179);
      v7 = 0LL;
      lpMem = 0LL;
    }
    if ( v123 )
    {
      v407 = (void *)v123[1];
      if ( v407 )
      {
        v408 = GetProcessHeap();
        HeapFree(v408, 0, v407);
        v123[1] = 0LL;
      }
      v409 = (void *)v123[3];
      if ( v409 )
      {
        v410 = GetProcessHeap();
        HeapFree(v410, 0, v409);
        v123[3] = 0LL;
      }
      v411 = (void *)v123[5];
      if ( v411 )
      {
        v412 = GetProcessHeap();
        HeapFree(v412, 0, v411);
        v123[5] = 0LL;
      }
      v413 = GetProcessHeap();
      HeapFree(v413, 0, v123);
      v7 = 0LL;
    }
    v114 = (unsigned int *)v787;
  }
  else
  {
    v178 = -1073741811;
  }
  v16 = v178 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_350;
  v181 = (const void **)v844;
  LODWORD(dwBytes) = 4;
  v182 = RtlUIntAdd(4u, *(_DWORD *)v844, &dwBytes);
  if ( v182 < 0
    || (v182 = RtlUIntAdd(dwBytes, 4, &dwBytes), v182 < 0)
    || (v182 = RtlUIntAdd(dwBytes, *((_DWORD *)v181 + 4), &dwBytes), v182 < 0)
    || (v182 = RtlUIntAdd(dwBytes, 4, &dwBytes), v182 < 0) )
  {
    v183 = v824;
  }
  else
  {
    v182 = RtlUIntAdd(dwBytes, *((_DWORD *)v181 + 8), &dwBytes);
    v183 = v824;
    if ( v182 >= 0 )
      v183 = dwBytes;
    v824 = v183;
  }
  if ( v182 < 0 )
    goto LABEL_566;
  v184 = v183;
  v185 = GetProcessHeap();
  v186 = HeapAlloc(v185, 8u, v184);
  v7 = 0LL;
  v187 = v186;
  if ( !v186 )
  {
    v182 = -1073741801;
LABEL_566:
    v193 = v795;
    goto LABEL_190;
  }
  dwBytes = (SIZE_T)v186;
  *v186 = *(_DWORD *)v181;
  v182 = RtlULongLongAdd((unsigned __int64)v186, 4LL, &dwBytes);
  if ( v182 < 0 )
    goto LABEL_567;
  memcpy_0((void *)dwBytes, v181[1], *(unsigned int *)v181);
  v188 = RtlULongLongAdd(dwBytes, *(unsigned int *)v181, &dwBytes);
  v7 = 0LL;
  v182 = v188;
  if ( v188 < 0 )
    goto LABEL_567;
  v189 = dwBytes;
  *(_DWORD *)dwBytes = *((_DWORD *)v181 + 4);
  v182 = RtlULongLongAdd(v189, 4LL, &dwBytes);
  if ( v182 < 0 )
    goto LABEL_567;
  memcpy_0((void *)dwBytes, v181[3], *((unsigned int *)v181 + 4));
  v190 = RtlULongLongAdd(dwBytes, *((unsigned int *)v181 + 4), &dwBytes);
  v7 = 0LL;
  v182 = v190;
  if ( v190 < 0
    || (v191 = dwBytes, *(_DWORD *)dwBytes = *((_DWORD *)v181 + 8),
                        v182 = RtlULongLongAdd(v191, 4LL, &dwBytes),
                        v182 < 0)
    || (memcpy_0((void *)dwBytes, v181[5], *((unsigned int *)v181 + 8)),
        v192 = RtlULongLongAdd(dwBytes, *((unsigned int *)v181 + 8), &dwBytes),
        v7 = 0LL,
        v182 = v192,
        v192 < 0) )
  {
LABEL_567:
    v193 = v795;
  }
  else
  {
    v113 = v824;
    v193 = v187;
    v795 = v187;
    v187 = 0LL;
  }
  if ( v187 )
  {
    v414 = GetProcessHeap();
    HeapFree(v414, 0, v187);
    v7 = 0LL;
  }
LABEL_190:
  v16 = v182 | 0x10000000;
  if ( v16 >= 0 )
  {
    v194 = (int)v7;
    v891 = (unsigned int *)v7;
    v858 = (int)v7;
    v857 = (int)v7;
    v892 = (unsigned int *)v7;
    v826 = 8;
    v195 = RtlUIntAdd(8u, v811, &v826);
    v16 = v195 | 0x10000000;
    if ( v195 >= 0 )
    {
      v197 = (v826 + 7) & 0xFFFFFFF8;
      if ( v197 < v826 )
      {
        v16 = -1073741675;
      }
      else
      {
        v841 = (v826 + 7) & 0xFFFFFFF8;
        v198 = RtlUIntAdd(v197, v196, &v841);
        v199 = v842;
        v16 = v198;
        if ( v198 >= 0 )
          v199 = v841;
        v842 = v199;
      }
      if ( v16 < 0 )
        goto LABEL_351;
      if ( v786 == v7 || (unsigned int)v785 <= 1 )
      {
        v16 = -1073741811;
      }
      else
      {
        v200 = (unsigned int *)v786;
        dwBytes = (SIZE_T)v786;
        do
        {
          v201 = *v200;
          v16 = RtlULongLongAdd((unsigned __int64)v200, 4LL, &dwBytes);
          if ( v16 < 0 )
            goto LABEL_570;
          v16 = RtlULongLongAdd(dwBytes, v201, &dwBytes);
          if ( v16 < 0 )
            goto LABEL_570;
          v200 = (unsigned int *)dwBytes;
        }
        while ( v202 == -1 );
        v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
        if ( v16 < 0 )
        {
LABEL_570:
          v7 = 0LL;
          goto LABEL_207;
        }
        v204 = dwBytes;
        v857 = v203;
        if ( !v203 )
          v204 = 0LL;
        v7 = 0LL;
        v891 = (unsigned int *)v204;
LABEL_207:
        if ( v16 >= 0 )
        {
          if ( (unsigned int)v785 <= 2 )
          {
            v16 = -1073741811;
          }
          else
          {
            v205 = (unsigned int *)v786;
            dwBytes = (SIZE_T)v786;
            do
            {
              v206 = *v205;
              v16 = RtlULongLongAdd((unsigned __int64)v205, 4LL, &dwBytes);
              if ( v16 < 0 )
                goto LABEL_573;
              v16 = RtlULongLongAdd(dwBytes, v206, &dwBytes);
              if ( v16 < 0 )
                goto LABEL_573;
              v205 = (unsigned int *)dwBytes;
            }
            while ( (unsigned int)(v208 + 1) < 2 );
            v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
            if ( v16 < 0 )
            {
LABEL_573:
              v7 = 0LL;
              goto LABEL_217;
            }
            v210 = dwBytes;
            v211 = v209 == 0;
            v194 = v209;
            v7 = 0LL;
            if ( v211 )
              v210 = 0LL;
            v858 = v194;
            v892 = (unsigned int *)v210;
LABEL_217:
            if ( v16 < 0 )
              goto LABEL_351;
            LODWORD(dwBytes) = 4;
            v16 = RtlUIntAdd(4u, v207, &dwBytes);
            if ( v16 < 0
              || (v16 = RtlUIntAdd(dwBytes, 4, &dwBytes), v16 < 0)
              || (v16 = RtlUIntAdd(dwBytes, v212, &dwBytes), v16 < 0)
              || (v16 = RtlUIntAdd(dwBytes, 4, &dwBytes), v16 < 0) )
            {
              v213 = v843;
            }
            else
            {
              v16 = RtlUIntAdd(dwBytes, v194, &dwBytes);
              v213 = v843;
              if ( v16 >= 0 )
                v213 = dwBytes;
              v843 = v213;
            }
            if ( v16 < 0 )
              goto LABEL_351;
            if ( v213 > 0x400000 )
            {
              v16 = -2147418113;
              goto LABEL_351;
            }
            v801 = v213;
          }
        }
      }
    }
    if ( v16 < 0 )
      goto LABEL_351;
    v214 = v801;
    v215 = GetProcessHeap();
    v216 = (unsigned int *)HeapAlloc(v215, 8u, v214);
    v7 = 0LL;
    if ( v216 )
    {
      v114 = v216;
      v787 = v216;
      v16 = 0x10000000;
    }
    else
    {
      v16 = -805306345;
    }
    if ( v16 < 0 )
      goto LABEL_351;
    v217 = v795;
    if ( v795 && v114 )
    {
      v919 = v801;
      v917[0] = v795;
      v918 = v113;
      v917[1] = v114;
      v920 = 0;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v219 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v917);
        v220 = v801;
        v16 = v219 | 0x10000000;
        if ( v219 >= 0 )
          v220 = v919;
        v801 = v220;
      }
      else
      {
        LastError = GetLastError();
        v16 = LastError;
        if ( LastError > 0 )
          v16 = (unsigned __int16)LastError | 0x80070000;
        if ( v16 >= 0 )
          v16 = -2147467259;
        v220 = v801;
      }
      v7 = 0LL;
      if ( v16 == -805306333 )
      {
        v193 = v217;
        v16 = -2147024774;
        goto LABEL_351;
      }
      if ( v16 >= 0 )
      {
        dwBytes = 0LL;
        if ( v220 < 4 )
          goto LABEL_585;
        v221 = *v114;
        v222 = -1LL;
        if ( v114 + 1 >= v114 )
          v222 = (unsigned __int64)(v114 + 1);
        v223 = v114 + 1 < v114 ? 0xC0000095 : 0;
        if ( v114 + 1 < v114 )
          goto LABEL_607;
        if ( v220 - 4 < (unsigned int)v221 )
        {
LABEL_585:
          v223 = -1073741762;
LABEL_607:
          v249 = v782;
          goto LABEL_296;
        }
        v224 = -1LL;
        if ( v222 + v221 >= v222 )
          v224 = v222 + v221;
        v223 = v222 + v221 < v222 ? 0xC0000095 : 0;
        if ( v222 + v221 < v222 )
          goto LABEL_607;
        v225 = -1;
        if ( (unsigned int)v221 < 0xFFFFFFFC )
          v225 = v221 + 4;
        v223 = (unsigned int)v221 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(v221 + 4) >= 4 )
        {
          if ( v220 - v225 >= 4 )
          {
            v226 = *(unsigned int *)v224;
            v227 = -1LL;
            if ( v224 + 4 >= v224 )
              v227 = v224 + 4;
            v223 = v224 + 4 < v224 ? 0xC0000095 : 0;
            if ( v224 + 4 < v224 )
              goto LABEL_606;
            v228 = v225 + 4;
            v229 = -1;
            if ( v225 + 4 >= v225 )
              v229 = v225 + 4;
            v223 = v228 < v225 ? 0xC0000095 : 0;
            if ( v228 < v225 )
              goto LABEL_606;
            if ( v220 - v229 >= (unsigned int)v226 )
            {
              v230 = -1LL;
              if ( v227 + v226 >= v227 )
                v230 = v227 + v226;
              v223 = v227 + v226 < v227 ? 0xC0000095 : 0;
              if ( v227 + v226 < v227 )
                goto LABEL_606;
              v231 = v226 + v229;
              v232 = -1;
              if ( (unsigned int)v226 + v229 >= v229 )
                v232 = v226 + v229;
              v223 = v231 < v229 ? 0xC0000095 : 0;
              if ( v231 < v229 )
                goto LABEL_606;
              if ( v220 - v232 >= 4 )
              {
                v233 = *(unsigned int *)v230;
                v234 = -1LL;
                if ( v230 + 4 >= v230 )
                  v234 = v230 + 4;
                v223 = v230 + 4 < v230 ? 0xC0000095 : 0;
                v799 = v234;
                if ( v230 + 4 < v230 )
                  goto LABEL_606;
                v235 = v232 + 4;
                v236 = -1;
                if ( v232 + 4 >= v232 )
                  v236 = v232 + 4;
                v223 = v235 < v232 ? 0xC0000095 : 0;
                if ( v235 < v232 )
                  goto LABEL_606;
                if ( v220 - v236 >= (unsigned int)v233 )
                {
                  v237 = v233 + v236;
                  v238 = -1;
                  if ( (unsigned int)v233 + v236 >= v236 )
                    v238 = v233 + v236;
                  v223 = v237 < v236 ? 0xC0000095 : 0;
                  if ( v237 < v236 )
                    goto LABEL_606;
                  if ( v220 == v238 && (unsigned int)(v221 + v233 + v226) + 12LL == v220 )
                  {
                    v239 = GetProcessHeap();
                    v240 = HeapAlloc(v239, 8u, 0x30uLL);
                    v7 = 0LL;
                    v241 = (SIZE_T)v240;
                    if ( !v240 )
                    {
                      v223 = -1073741801;
LABEL_291:
                      v249 = v782;
                      if ( v223 >= 0 )
                        v249 = (unsigned int *)dwBytes;
                      v782 = v249;
                      v250 = 0LL;
                      if ( v223 < 0 )
                        v250 = (_QWORD *)dwBytes;
                      if ( !v250 )
                      {
LABEL_296:
                        v16 = v223 | 0x10000000;
                        if ( v16 < 0 )
                          goto LABEL_350;
                        v881 = 0LL;
                        v251 = 0LL;
                        v832 = 0LL;
                        if ( !v249 || (v252 = (unsigned __int8 *)*((_QWORD *)v249 + 1), (v808 = v252) == 0LL) || !*v249 )
                        {
                          v16 = -805306355;
                          goto LABEL_318;
                        }
                        v253 = *v249;
                        LODWORD(v784) = 0;
                        if ( v253 )
                        {
                          v254 = (DirectUI *)(v253 - 8);
                          v255 = (DirectUI *)DirectUI::HAlloc(v254);
                          v7 = 0LL;
                          v799 = (SIZE_T)v255;
                          v257 = v255;
                          if ( v255 )
                          {
                            v790 = 0;
                            LOBYTE(v256) = 0;
                            v258 = v252;
                            LOBYTE(dwBytes) = 0;
                            v259 = v255;
                            v260 = 0;
                            v261 = (unsigned __int8)v254 & 7;
                            if ( ((unsigned __int8)v254 & 7) != 0 )
                            {
                              v930 = -1;
                              v262 = 0;
                              v430 = 56;
                              do
                              {
                                v431 = *v258;
                                if ( (int)v7 >= 4 )
                                  v262 |= v431 << v430;
                                else
                                  v260 |= v431 << (v430 - 32);
                                LODWORD(v7) = (_DWORD)v7 + 1;
                                v430 -= 8;
                                ++v258;
                              }
                              while ( (int)v7 < v261 );
                              v7 = 0LL;
                              v264 = v260 ^ 0x92F65A5;
                              v432 = v262 ^ 0x699A899C;
                              v790 = v260 ^ 0x92F65A5;
                              v930 = v262 ^ 0x699A899C;
                              v433 = 0;
                              if ( ((unsigned __int8)v254 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v433 >= 4 )
                                  {
                                    v432 = __ROL4__(v432, 8);
                                    *(_BYTE *)v259 = v432;
                                  }
                                  else
                                  {
                                    v264 = __ROL4__(v264, 8);
                                    *(_BYTE *)v259 = v264;
                                  }
                                  ++v433;
                                  v259 = (DirectUI *)((char *)v259 + 1);
                                }
                                while ( v433 < v261 );
                                v264 = v790;
                                v432 = v930;
                              }
                              v434 = v261 - 4;
                              if ( v261 - 4 <= 0 )
                              {
                                v930 = 0;
                                v263 = 0;
                                if ( v434 < 0 )
                                {
                                  v264 = v264 >> (-8 * v434) << (-8 * v434);
                                  v790 = v264;
                                }
                              }
                              else
                              {
                                v263 = v432 >> (8 * (4 - v434)) << (8 * (4 - v434));
                                v930 = v263;
                              }
                            }
                            else
                            {
                              v262 = -1;
                              v930 = 0;
                              v263 = 0;
                              v264 = 0;
                            }
                            v265 = (unsigned __int64)v254 >> 3;
                            if ( (unsigned __int64)v254 >> 3 )
                            {
                              v256 = (char *)v259 + 7;
                              v266 = v258 + 2;
                              do
                              {
                                v267 = *(v266 - 1) | (*(v266 - 2) << 8);
                                v268 = v266[2] << 8;
                                v269 = *v266;
                                v266 += 8;
                                v270 = *(v266 - 7) | ((v269 | (v267 << 8)) << 8);
                                v271 = v270 ^ v264;
                                v272 = *(v266 - 3) | ((*(v266 - 4) | ((*(v266 - 5) | v268) << 8)) << 8);
                                v273 = v263 ^ v272 ^ v271 ^ 0xAC987321;
                                v274 = (__ROL4__(v273, 10) + 4991 * __ROL4__(v273 + 1419157410, 5)) ^ v271;
                                v275 = (43881 * __ROR4__(v274 + 133239679, 9) - __ROL4__(v274, 2)) ^ v273;
                                v276 = (24670 * v275 - (v275 >> 13) - 123127970) ^ v274;
                                v277 = (2033 * __ROL4__(v276 ^ 0xAB69, 6) - __ROL4__(v276, 2)) ^ v275;
                                v278 = (133239679 - (v277 ^ 0xAB69605E)) ^ v276;
                                v279 = (43881 * (v278 ^ 0x137F)) ^ __ROR4__(v278, 6) ^ v277;
                                v280 = (__ROL4__(v279, 2) + 24670 * __ROR4__(v279 + 133239679, 15)) ^ v278;
                                v281 = (2033 * __ROR4__(v280 + 1419157410, 14) - __ROL4__(v280, 8)) ^ v279;
                                v282 = __ROR4__(v281, 10) ^ (4991 * __ROR4__(v281 ^ 0xAB69605E, 12)) ^ v280;
                                v283 = (v282 >> 10) ^ (43881 * (v282 ^ 0x7F1)) ^ v281;
                                v284 = (2033 * (__ROR4__(~v283, 5) + 24670)) ^ v282;
                                v285 = v283 ^ (v284 - 2033) ^ 0xAB69605E;
                                v286 = ((v285 >> 2) + 4991 * __ROL4__(v283 ^ (v284 - 2033) ^ 0xAB6967AF, 2)) ^ v284;
                                v287 = (__ROL4__(v286, 7) + 43881 * __ROR4__(v286 - 133239679, 6)) ^ v285;
                                v288 = (24670 * (v287 ^ 0x137F) + __ROR4__(v287, 9)) ^ v286;
                                v289 = (__ROL4__(v288, 7) + 2033 * __ROL4__(v288 ^ 0xAB69, 5)) ^ v287;
                                v290 = v288 ^ v289 ^ 0xAC987321;
                                v291 = (4991 * (__ROR4__(v290, 3) - 43881)) ^ v289;
                                v292 = (24670 * __ROR4__(v291 - 133239679, 1) - __ROR4__(v291, 6)) ^ v290;
                                v293 = (__ROL4__(v292, 14) + 2033 * __ROL4__(v292 - 1419157410, 3)) ^ v291;
                                v294 = (4991 * __ROL4__(v293 - 1419157410, 15) - __ROR4__(v293, 14)) ^ v292;
                                v295 = (v294 >> 3) ^ (43881 * (v294 ^ 0x605E)) ^ v293;
                                v930 = v262 ^ v295;
                                v262 = v272;
                                v296 = v260 ^ __ROL4__(v295, 2) ^ (24670 * __ROL4__(v295 ^ 0x7F1137F, 4));
                                v260 = v270;
                                v790 = v296 ^ v294;
                                *(v256 - 4) = v296 ^ v294;
                                v790 = __ROR4__(v790, 8);
                                *v256 = v930;
                                v930 = __ROR4__(v930, 8);
                                *(v256 - 5) = v790;
                                v790 = __ROR4__(v790, 8);
                                *(v256 - 1) = v930;
                                v930 = __ROR4__(v930, 8);
                                *(v256 - 6) = v790;
                                v790 = __ROR4__(v790, 8);
                                *(v256 - 2) = v930;
                                v930 = __ROR4__(v930, 8);
                                *(v256 - 7) = v790;
                                *(v256 - 3) = v930;
                                v256 += 8;
                                v264 = __ROR4__(v790, 8);
                                v263 = __ROR4__(v930, 8);
                                v790 = v264;
                                v930 = v263;
                                --v265;
                              }
                              while ( v265 );
                              LOBYTE(v256) = dwBytes;
                              v7 = 0LL;
                              v257 = (DirectUI *)v799;
                            }
                            v297 = 0LL;
                            if ( v254 )
                            {
                              do
                                LOBYTE(v256) = *((_BYTE *)v257 + v297++) ^ (unsigned __int8)v256;
                              while ( v297 < (unsigned __int64)v254 );
                            }
                            if ( (unsigned __int8)v256 == *(_QWORD *)((char *)v808 + (_QWORD)v254) )
                            {
                              v298 = (int)v784;
                              v251 = v257;
                              v832 = v257;
                              v257 = 0LL;
                              v881 = v254;
                            }
                            else
                            {
                              v251 = v832;
                              v298 = -1073425151;
                            }
                            if ( v257 )
                            {
                              DirectUI::HFree(v257, v256);
                              v251 = v832;
                              v7 = 0LL;
                            }
                            if ( v298 >= 0 )
                            {
                              v16 = 0x10000000;
                              v798 = v251;
                              v251 = 0LL;
                              v832 = 0LL;
                              v809 = (unsigned int)v881;
                              goto LABEL_316;
                            }
                          }
                          else
                          {
                            v251 = v832;
                          }
                        }
                        v16 = -805306367;
LABEL_316:
                        if ( v251 )
                        {
                          v435 = GetProcessHeap();
                          HeapFree(v435, 0, v251);
                          v7 = 0LL;
                          v832 = 0LL;
                        }
LABEL_318:
                        if ( v16 >= 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          v784 = v798;
                          if ( v809 >= 4 )
                          {
                            v299 = *(_DWORD *)v798;
                            v301 = RtlULongLongAdd((unsigned __int64)v798, 4LL, &v784);
                            if ( v301 < 0 )
                              goto LABEL_349;
                            v301 = RtlUIntAdd(0, v300, &dwBytes);
                            if ( v301 < 0 )
                              goto LABEL_349;
                            if ( v809 - (unsigned int)dwBytes >= v303 )
                            {
                              v304 = *(unsigned int *)v784;
                              v301 = RtlULongLongAdd((unsigned __int64)v784, v302, &v784);
                              if ( v301 < 0 )
                                goto LABEL_349;
                              v301 = RtlUIntAdd(dwBytes, v305, &dwBytes);
                              if ( v301 < 0 )
                                goto LABEL_349;
                              if ( v809 - (unsigned int)dwBytes >= (unsigned int)v304 )
                              {
                                v301 = RtlUIntAdd(dwBytes, v304, &dwBytes);
                                if ( v301 < 0 )
                                  goto LABEL_349;
                                v308 = v784;
                                if ( v306 + (unsigned __int64)v809 >= (unsigned __int64)v784 + v304
                                  && v809 + v306 - v304 - (unsigned __int64)v784 < 8 )
                                {
                                  v309 = v307;
                                  v301 = (int)v307;
                                  v310 = (unsigned int)v307;
                                  if ( !v784 )
                                    goto LABEL_341;
                                  v301 = RtlULongLongAdd((unsigned __int64)v784, (unsigned int)v304, &dwBytes);
                                  if ( v301 < 0 )
                                    goto LABEL_347;
                                  v312 = dwBytes;
                                  if ( (unsigned __int64)v308 < dwBytes )
                                  {
                                    do
                                    {
                                      v301 = RtlULongLongAdd((unsigned __int64)v311, 4LL, &v799);
                                      if ( v301 < 0 )
                                        goto LABEL_349;
                                      if ( v799 > v314 )
                                        goto LABEL_627;
                                      v315 = RtlUIntAdd(4u, *v313, &dwBytes);
                                      v301 = v315;
                                      if ( v315 >= 0 )
                                        v317 = dwBytes;
                                      v859 = v317;
                                      if ( v315 < 0 )
                                        goto LABEL_349;
                                      v301 = RtlULongLongAdd(v316, v317, &v808);
                                      if ( v301 < 0 )
                                        goto LABEL_349;
                                      v311 = v808;
                                      if ( (unsigned __int64)v808 > v312 )
                                        goto LABEL_627;
                                      ++v310;
                                    }
                                    while ( (unsigned __int64)v808 < v312 );
                                  }
                                  if ( v311 == (void *)v312 )
                                  {
LABEL_341:
                                    if ( (_DWORD)v304 )
                                    {
                                      v318 = GetProcessHeap();
                                      v309 = HeapAlloc(v318, 8u, v304);
                                      if ( !v309 )
                                      {
                                        v301 = -1073741801;
                                        goto LABEL_347;
                                      }
                                      v301 = 0;
                                    }
                                    if ( v308 )
                                      memcpy_0(v309, v308, v304);
                                    v813 = v309;
                                    v812 = __PAIR64__(v304, v310);
LABEL_347:
                                    if ( v301 < 0 || v299 == (_DWORD)v812 )
                                      goto LABEL_349;
                                    goto LABEL_629;
                                  }
LABEL_627:
                                  v301 = -1073741811;
LABEL_349:
                                  v16 = v301 | 0x10000000;
                                  v7 = 0LL;
                                  goto LABEL_350;
                                }
                              }
                            }
                          }
LABEL_629:
                          v301 = -1073741762;
                          goto LABEL_349;
                        }
LABEL_350:
                        v193 = v795;
                        goto LABEL_351;
                      }
                      v423 = (void *)v250[1];
                      if ( v423 )
                      {
                        v424 = GetProcessHeap();
                        HeapFree(v424, 0, v423);
                        v250[1] = 0LL;
                      }
                      v425 = (void *)v250[3];
                      if ( v425 )
                      {
                        v426 = GetProcessHeap();
                        HeapFree(v426, 0, v425);
                        v250[3] = 0LL;
                      }
                      v427 = (void *)v250[5];
                      if ( v427 )
                      {
                        v428 = GetProcessHeap();
                        HeapFree(v428, 0, v427);
                        v250[5] = 0LL;
                      }
                      v429 = GetProcessHeap();
                      HeapFree(v429, 0, v250);
                      goto LABEL_606;
                    }
                    if ( v222 )
                    {
                      *(_DWORD *)v240 = v221;
                      v242 = GetProcessHeap();
                      v243 = HeapAlloc(v242, 8u, (unsigned int)v221);
                      v7 = 0LL;
                      if ( !v243 )
                        goto LABEL_588;
                      *(_QWORD *)(v241 + 8) = v243;
                      memcpy_0(v243, (const void *)v222, (unsigned int)v221);
                      v7 = 0LL;
                    }
                    else
                    {
                      *(_DWORD *)v240 = 0;
                      v240[1] = 0LL;
                    }
                    if ( v227 )
                    {
                      *(_DWORD *)(v241 + 16) = v226;
                      v244 = GetProcessHeap();
                      v245 = HeapAlloc(v244, 8u, v226);
                      v7 = 0LL;
                      if ( !v245 )
                        goto LABEL_588;
                      *(_QWORD *)(v241 + 24) = v245;
                      memcpy_0(v245, (const void *)v227, v226);
                      v7 = 0LL;
                    }
                    else
                    {
                      *(_DWORD *)(v241 + 16) = 0;
                      *(_QWORD *)(v241 + 24) = 0LL;
                    }
                    v246 = (const void *)v799;
                    if ( !v799 )
                    {
                      *(_DWORD *)(v241 + 32) = 0;
                      *(_QWORD *)(v241 + 40) = 0LL;
                      goto LABEL_289;
                    }
                    *(_DWORD *)(v241 + 32) = v233;
                    v247 = GetProcessHeap();
                    v248 = HeapAlloc(v247, 8u, v233);
                    v7 = 0LL;
                    if ( v248 )
                    {
                      *(_QWORD *)(v241 + 40) = v248;
                      memcpy_0(v248, v246, v233);
                      v7 = 0LL;
LABEL_289:
                      dwBytes = v241;
                      v223 = 0;
                      v241 = 0LL;
                      goto LABEL_290;
                    }
LABEL_588:
                    v223 = -1073741801;
LABEL_290:
                    if ( v241 )
                    {
                      v416 = *(void **)(v241 + 8);
                      if ( v416 )
                      {
                        v417 = GetProcessHeap();
                        HeapFree(v417, 0, v416);
                        *(_QWORD *)(v241 + 8) = 0LL;
                      }
                      v418 = *(void **)(v241 + 24);
                      if ( v418 )
                      {
                        v419 = GetProcessHeap();
                        HeapFree(v419, 0, v418);
                        *(_QWORD *)(v241 + 24) = 0LL;
                      }
                      v420 = *(void **)(v241 + 40);
                      if ( v420 )
                      {
                        v421 = GetProcessHeap();
                        HeapFree(v421, 0, v420);
                        *(_QWORD *)(v241 + 40) = 0LL;
                      }
                      v422 = GetProcessHeap();
                      HeapFree(v422, 0, (LPVOID)v241);
                      v7 = 0LL;
                    }
                    goto LABEL_291;
                  }
                }
              }
            }
          }
          v223 = -1073741762;
        }
LABEL_606:
        v7 = 0LL;
        goto LABEL_607;
      }
    }
    else
    {
      v16 = -2147024809;
    }
    v193 = v217;
  }
LABEL_351:
  v319 = (void *)pcchLength;
  if ( pcchLength )
  {
    v320 = GetProcessHeap();
    HeapFree(v320, 0, v319);
    v7 = 0LL;
  }
  v321 = v844;
  if ( v844 )
  {
    v322 = (void *)*((_QWORD *)v844 + 1);
    if ( v322 )
    {
      v323 = GetProcessHeap();
      HeapFree(v323, 0, v322);
      v321[1] = 0LL;
    }
    v324 = (void *)v321[3];
    if ( v324 )
    {
      v325 = GetProcessHeap();
      HeapFree(v325, 0, v324);
      v321[3] = 0LL;
    }
    v326 = (void *)v321[5];
    if ( v326 )
    {
      v327 = GetProcessHeap();
      HeapFree(v327, 0, v326);
      v321[5] = 0LL;
    }
    v328 = GetProcessHeap();
    HeapFree(v328, 0, v321);
    v7 = 0LL;
    v844 = 0LL;
  }
  if ( v193 )
  {
    v329 = GetProcessHeap();
    HeapFree(v329, 0, v193);
    v7 = 0LL;
  }
  v330 = v787;
  if ( v787 )
  {
    v331 = GetProcessHeap();
    HeapFree(v331, 0, v330);
    v7 = 0LL;
  }
  if ( v782 )
  {
    v332 = (void *)*((_QWORD *)v782 + 1);
    if ( v332 )
    {
      v333 = GetProcessHeap();
      HeapFree(v333, 0, v332);
      *((_QWORD *)v782 + 1) = 0LL;
    }
    v334 = (void *)*((_QWORD *)v782 + 3);
    if ( v334 )
    {
      v335 = GetProcessHeap();
      HeapFree(v335, 0, v334);
      *((_QWORD *)v782 + 3) = 0LL;
    }
    v336 = (void *)*((_QWORD *)v782 + 5);
    if ( v336 )
    {
      v337 = GetProcessHeap();
      HeapFree(v337, 0, v336);
      *((_QWORD *)v782 + 5) = 0LL;
    }
    v338 = GetProcessHeap();
    HeapFree(v338, 0, v782);
    v7 = 0LL;
  }
  v339 = v798;
  if ( v798 )
  {
    v340 = GetProcessHeap();
    HeapFree(v340, 0, v339);
    v7 = 0LL;
  }
  if ( v16 < 0 )
    goto LABEL_457;
  if ( !(_DWORD)v812 )
    goto LABEL_631;
  if ( v813 == v7 || (unsigned int)v812 <= (unsigned int)v7 )
  {
    v16 = -1073741811;
  }
  else
  {
    dwBytes = (SIZE_T)v813;
    v16 = RtlULongLongAdd((unsigned __int64)v813, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
      v341 = v860;
      v342 = v894;
    }
    else
    {
      v342 = (int *)dwBytes;
      v860 = v341;
      if ( !v341 )
        v342 = (int *)v7;
      v894 = v342;
    }
    if ( v16 < 0 )
      goto LABEL_457;
    if ( v341 != 4 )
      goto LABEL_634;
    v814 = *v342;
  }
  if ( v16 < 0 )
    goto LABEL_457;
  v16 = v814;
  if ( v814 == -805306333 )
    v16 = -2147024774;
  v814 = v16;
  if ( v16 != -2147024774 && v16 < 0 )
    goto LABEL_457;
  if ( (_DWORD)v812 != 6 )
  {
LABEL_631:
    v16 = -1073425151;
    goto LABEL_457;
  }
  if ( v813 == v7 )
  {
    v16 = -1073741811;
    goto LABEL_404;
  }
  v343 = (unsigned __int64)v813;
  dwBytes = (SIZE_T)v813;
  do
  {
    v16 = RtlULongLongAdd(v343, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
      v7 = 0LL;
      goto LABEL_637;
    }
    v345 = RtlULongLongAdd(dwBytes, v344, &dwBytes);
    v7 = 0LL;
    v16 = v345;
    if ( v345 < 0 )
      goto LABEL_637;
    v343 = dwBytes;
  }
  while ( v346 == -1 );
  v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v16 < 0 )
  {
LABEL_637:
    v347 = v861;
    v348 = v895;
    goto LABEL_401;
  }
  v348 = (_QWORD *)dwBytes;
  v861 = v347;
  if ( !v347 )
    v348 = v7;
  v895 = v348;
LABEL_401:
  if ( v16 < 0 )
    goto LABEL_457;
  if ( v347 != 8 )
    goto LABEL_634;
  v900 = *v348;
LABEL_404:
  if ( v16 < 0 )
    goto LABEL_457;
  if ( v813 == v7 )
  {
    v16 = -1073741811;
LABEL_417:
    if ( v16 < 0 )
      goto LABEL_457;
    if ( v813 == v7 )
    {
      v16 = -1073741811;
      goto LABEL_457;
    }
    v355 = (unsigned __int64)v813;
    dwBytes = (SIZE_T)v813;
    do
    {
      v16 = RtlULongLongAdd(v355, 4LL, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_642;
      v16 = RtlULongLongAdd(dwBytes, v356, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_642;
      v355 = dwBytes;
    }
    while ( (unsigned int)(v357 + 1) < 3 );
    v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
LABEL_642:
      v359 = v897;
      goto LABEL_427;
    }
    v359 = (const void *)dwBytes;
    v864 = v358;
    if ( !v358 )
      v359 = 0LL;
    v897 = v359;
LABEL_427:
    if ( v16 < 0 )
      goto LABEL_646;
    v360 = (unsigned __int64)v813;
    dwBytes = (SIZE_T)v813;
    do
    {
      v16 = RtlULongLongAdd(v360, 4LL, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_643;
      v16 = RtlULongLongAdd(dwBytes, v361, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_643;
      v360 = dwBytes;
    }
    while ( (unsigned int)(v362 + 1) < 4 );
    v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
LABEL_643:
      v363 = v866;
      v364 = v898;
      goto LABEL_436;
    }
    v364 = (_DWORD *)dwBytes;
    v866 = v363;
    if ( !v363 )
      v364 = 0LL;
    v898 = v364;
LABEL_436:
    if ( v16 >= 0 )
    {
      if ( v363 != 4 )
        goto LABEL_644;
      v868 = *v364;
    }
    if ( v16 < 0 )
    {
LABEL_646:
      v4 = v794;
      v7 = 0LL;
      goto LABEL_458;
    }
    v365 = (unsigned int *)v813;
    dwBytes = (SIZE_T)v813;
    do
    {
      v366 = *v365;
      v16 = RtlULongLongAdd((unsigned __int64)v365, 4LL, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_648;
      v16 = RtlULongLongAdd(dwBytes, v366, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_648;
      v365 = (unsigned int *)dwBytes;
    }
    while ( (unsigned int)(v369 + 1) < 5 );
    v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
LABEL_648:
      v370 = v869;
      v371 = v899;
      goto LABEL_448;
    }
    v371 = (_DWORD *)dwBytes;
    v869 = v370;
    if ( !v370 )
      v371 = 0LL;
    v899 = v371;
LABEL_448:
    if ( v16 < 0 )
    {
      v372 = v833;
LABEL_451:
      if ( v16 >= 0 )
      {
        if ( v882 == v900 )
        {
          v838 = v870;
          v837 = v368;
          v822 = v372;
          if ( v368 <= 4 && v367 <= 4 )
          {
            memcpy_0(v877, v359, v367);
            v7 = 0LL;
            if ( v814 )
              v16 = v814;
            goto LABEL_457;
          }
          v16 = -2147024774;
        }
        else
        {
          v16 = -1073425151;
        }
      }
      goto LABEL_646;
    }
    if ( v370 == 4 )
    {
      v372 = *v371;
      v833 = *v371;
      goto LABEL_451;
    }
LABEL_644:
    v16 = -1073741789;
    goto LABEL_646;
  }
  v349 = (unsigned __int64)v813;
  dwBytes = (SIZE_T)v813;
  do
  {
    v16 = RtlULongLongAdd(v349, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
      v7 = 0LL;
      goto LABEL_640;
    }
    v351 = RtlULongLongAdd(dwBytes, v350, &dwBytes);
    v7 = 0LL;
    v16 = v351;
    if ( v351 < 0 )
      goto LABEL_640;
    v349 = dwBytes;
  }
  while ( (unsigned int)(v352 + 1) < 2 );
  v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v16 < 0 )
  {
LABEL_640:
    v353 = v862;
    v354 = v896;
    goto LABEL_414;
  }
  v354 = (_DWORD *)dwBytes;
  v862 = v353;
  if ( !v353 )
    v354 = v7;
  v896 = v354;
LABEL_414:
  if ( v16 >= 0 )
  {
    if ( v353 == 4 )
    {
      v870 = *v354;
      goto LABEL_417;
    }
LABEL_634:
    v16 = -1073741789;
  }
LABEL_457:
  v4 = v794;
LABEL_458:
  v3 = v780;
LABEL_459:
  v785 = 0LL;
  v373 = v786;
  if ( v786 )
  {
    v374 = GetProcessHeap();
    HeapFree(v374, 0, v373);
    v7 = 0LL;
    v786 = 0LL;
  }
  v812 = 0LL;
  v375 = v813;
  if ( v813 )
  {
    v376 = GetProcessHeap();
    HeapFree(v376, 0, v375);
    v7 = 0LL;
    v813 = 0LL;
  }
  if ( v3 )
  {
    v377 = GetProcessHeap();
    HeapFree(v377, 0, v3);
    v7 = 0LL;
  }
  if ( v4 )
  {
    v378 = GetProcessHeap();
    HeapFree(v378, 0, v4);
    v7 = 0LL;
  }
  if ( v16 < 0 )
  {
    v1 = 0;
    goto LABEL_1073;
  }
  if ( v822 == (_DWORD)v7 )
    goto LABEL_469;
  v852 = (int)v7;
  v796 = 0LL;
  v436 = v7;
  v797 = 0LL;
  v437 = v7;
  v839 = 0LL;
  v840 = 0LL;
  v901 = &unk_1805EF7B0;
  v883 = 160LL;
  v438 = GetProcessHeap();
  v439 = (unsigned __int8 *)HeapAlloc(v438, 8u, 0xA0uLL);
  v7 = 0LL;
  v440 = v439;
  if ( !v439 )
    goto LABEL_1064;
  memcpy_0(v439, v901, v883);
  v441 = (unsigned int)v883;
  v436 = v440;
  v781 = v440;
  v902 = &unk_1805EF7A0;
  v874 = 8LL;
  v442 = GetProcessHeap();
  v443 = (unsigned __int8 *)HeapAlloc(v442, 8u, 8uLL);
  v7 = 0LL;
  v444 = v443;
  if ( !v443 )
    goto LABEL_1064;
  memcpy_0(v443, v902, v874);
  v445 = v874;
  v437 = v444;
  v794 = v444;
  v903 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v784) < 0 )
    goto LABEL_1063;
  v823 = (int)v784;
  if ( (int)RtlUIntAdd(0, (int)v784, &dwBytes) < 0 )
    goto LABEL_1063;
  if ( (int)RtlUIntAdd(v446, v441, &v784) < 0 )
    goto LABEL_1063;
  v823 = (int)v784;
  v447 = RtlUIntAdd(dwBytes, (int)v784, &dwBytes);
  if ( (v449 | v447) < 0 )
    goto LABEL_1063;
  if ( (int)RtlUIntAdd(v448, v445, &v784) < 0 )
    goto LABEL_1063;
  v823 = (int)v784;
  v450 = RtlUIntAdd(dwBytes, (int)v784, &dwBytes);
  if ( (v452 | v450) < 0 )
    goto LABEL_1063;
  if ( (int)RtlUIntAdd(v451, (int)v7 + 8, &v784) < 0 )
    goto LABEL_1063;
  v823 = (int)v784;
  v453 = RtlUIntAdd(dwBytes, (int)v784, &dwBytes);
  if ( (v454 | v453) < 0 )
    goto LABEL_1063;
  HIDWORD(v796) = dwBytes;
  v455 = dwBytes;
  v456 = GetProcessHeap();
  v457 = HeapAlloc(v456, 8u, v455);
  v7 = 0LL;
  if ( !v457 )
    goto LABEL_1063;
  v797 = v457;
  LODWORD(v796) = 0;
  v871 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v457, 4LL, &v800) < 0
    || v458 + 2 > (unsigned int *)((char *)v458 + HIDWORD(v796)) )
  {
    goto LABEL_1063;
  }
  v460 = v800;
  *v458 = v459;
  *v460 = v871;
  v461 = v796 + 1;
  LODWORD(v796) = v796 + 1;
  if ( (_DWORD)v441 )
  {
    if ( v797 == v7 )
    {
      if ( (int)RtlUIntAdd(v459, v441, &dwBytes) >= 0 )
      {
        v872 = dwBytes;
        if ( (int)RtlUIntAdd(HIDWORD(v796), dwBytes, (_DWORD *)&v796 + 1) >= 0 )
        {
          v461 = v796 + 1;
          LODWORD(v796) = v796 + 1;
          goto LABEL_678;
        }
      }
LABEL_1063:
      v436 = v440;
      goto LABEL_1064;
    }
    v462 = (int *)v797;
    v798 = v797;
    if ( v461 )
    {
      while ( (int)RtlUIntAdd(4u, *v462, &dwBytes) >= 0 )
      {
        v872 = dwBytes;
        v464 = RtlULongLongAdd(v463, (unsigned int)dwBytes, &v798);
        v7 = 0LL;
        if ( v464 < 0 )
          goto LABEL_1063;
        v462 = (int *)v798;
        if ( v466 + 1 >= v465 )
          goto LABEL_673;
      }
      goto LABEL_1062;
    }
LABEL_673:
    v467 = RtlULongLongAdd((unsigned __int64)v462, 4LL, &v800);
    if ( v467 >= 0 && (char *)v468 + v441 + 4 <= (char *)v797 + HIDWORD(v796) )
    {
      v469 = v800;
      *v468 = v441;
      memcpy_0(v469, v440, v441);
      v461 = v796 + 1;
      v7 = 0LL;
      LODWORD(v796) = v796 + 1;
      v459 = 4;
      goto LABEL_677;
    }
    goto LABEL_1062;
  }
  v467 = -1073741811;
LABEL_677:
  if ( v467 < 0 )
    goto LABEL_1063;
LABEL_678:
  if ( !v445 )
  {
    v476 = -1073741811;
    goto LABEL_691;
  }
  if ( v797 != v7 )
  {
    v471 = (int *)v797;
    v798 = v797;
    if ( v461 )
    {
      while ( (int)RtlUIntAdd(4u, *v471, &dwBytes) >= 0 )
      {
        v846 = dwBytes;
        v473 = RtlULongLongAdd(v472, (unsigned int)dwBytes, &v798);
        v7 = 0LL;
        if ( v473 < 0 )
          goto LABEL_1063;
        v471 = (int *)v798;
        if ( v475 + 1 >= v474 )
          goto LABEL_687;
      }
      goto LABEL_1062;
    }
LABEL_687:
    v476 = RtlULongLongAdd((unsigned __int64)v471, 4LL, &v800);
    if ( v476 < 0 || (char *)v477 + v445 + 4 > (char *)v797 + HIDWORD(v796) )
      goto LABEL_1062;
    v478 = v800;
    *v477 = v445;
    memcpy_0(v478, v444, v445);
    v461 = v796 + 1;
    LODWORD(v796) = v796 + 1;
    v7 = 0LL;
LABEL_691:
    if ( v476 < 0 )
      goto LABEL_1063;
    v470 = 4;
    goto LABEL_693;
  }
  if ( (int)RtlUIntAdd(v459, v445, &dwBytes) < 0 )
    goto LABEL_1063;
  v846 = dwBytes;
  if ( (int)RtlUIntAdd(HIDWORD(v796), dwBytes, (_DWORD *)&v796 + 1) < 0 )
    goto LABEL_1063;
  v461 = v796 + 1;
  LODWORD(v796) = v796 + 1;
LABEL_693:
  v904 = v903;
  if ( v797 != v7 )
  {
    v480 = (int *)v797;
    v798 = v797;
    if ( v461 )
    {
      while ( (int)RtlUIntAdd(4u, *v480, &dwBytes) >= 0 )
      {
        v847 = dwBytes;
        v482 = RtlULongLongAdd(v481, (unsigned int)dwBytes, &v798);
        v7 = 0LL;
        if ( v482 < 0 )
          goto LABEL_1063;
        v480 = (int *)v798;
        if ( v484 + 1 >= v483 )
          goto LABEL_701;
      }
      goto LABEL_1062;
    }
LABEL_701:
    if ( (int)RtlULongLongAdd((unsigned __int64)v480, 4LL, &v800) >= 0
      && v485 + 3 <= (_DWORD *)((char *)v797 + HIDWORD(v796)) )
    {
      v486 = v800;
      *v485 = 8;
      *v486 = v904;
      LODWORD(v796) = v796 + 1;
      goto LABEL_704;
    }
LABEL_1062:
    v7 = 0LL;
    goto LABEL_1063;
  }
  if ( (int)RtlUIntAdd(v470, 8, &dwBytes) < 0 )
    goto LABEL_1063;
  v847 = dwBytes;
  if ( (int)RtlUIntAdd(HIDWORD(v796), dwBytes, (_DWORD *)&v796 + 1) < 0 )
    goto LABEL_1063;
  LODWORD(v796) = v796 + 1;
LABEL_704:
  if ( (int)RtlUIntAdd(v479, v479, &dwBytes) < 0 )
    goto LABEL_1063;
  v848 = dwBytes;
  LODWORD(v784) = dwBytes;
  if ( (int)RtlUIntAdd(v487, 8, &dwBytes) < 0 )
    goto LABEL_1063;
  v848 = dwBytes;
  if ( (int)RtlUIntAdd(v488, dwBytes, &v784) < 0 )
    goto LABEL_1063;
  v795 = v7;
  v489 = (unsigned int)v7;
  v845 = v7;
  v798 = v7;
  v490 = (int)v7;
  v811 = (int)v7;
  v491 = (unsigned int *)v7;
  v816 = v7;
  v492 = v7;
  v802 = (unsigned int)v7;
  v783 = v7;
  pcchLength = (size_t)v7;
  v810 = (unsigned int)v7;
  v875 = __rdtsc();
  v806 = 8;
  v493 = RtlUIntAdd(8u, SHIDWORD(v796), &v806);
  if ( v493 >= 0 )
  {
    v495 = (v806 + 7) & 0xFFFFFFF8;
    if ( v495 >= v806 )
    {
      v806 = (v806 + 7) & 0xFFFFFFF8;
      v496 = v495;
      v497 = GetProcessHeap();
      v498 = (char *)HeapAlloc(v497, 8u, v496);
      v7 = 0LL;
      v499 = v498;
      if ( v498 )
      {
        dwBytes = (SIZE_T)v498;
        *(_DWORD *)v498 = v796;
        v493 = RtlULongLongAdd((unsigned __int64)v498, 4LL, &dwBytes);
        if ( v493 < 0
          || (v501 = dwBytes, *(_DWORD *)dwBytes = HIDWORD(v796), v493 = RtlULongLongAdd(v501, v500, &dwBytes), v493 < 0) )
        {
          v494 = v491;
        }
        else
        {
          *(_QWORD *)&v499[v806 - 8] = v875;
          memcpy_0((void *)dwBytes, v797, HIDWORD(v796));
          v489 = v806;
          v7 = 0LL;
          v494 = v499;
          v795 = v499;
          v499 = 0LL;
        }
        if ( v499 )
        {
          v502 = GetProcessHeap();
          HeapFree(v502, 0, v499);
          v494 = v795;
          v7 = 0LL;
        }
      }
      else
      {
        v493 = -1073741801;
        v494 = v491;
      }
    }
    else
    {
      v493 = -1073741675;
    }
  }
  v503 = v493 | 0x10000000;
  if ( v503 < 0 )
    goto LABEL_1017;
  v906 = (__int64 *)v7;
  v504 = v7;
  v907 = (__int64)v7;
  v908 = v7;
  v909 = (__int64)v7;
  v865 = v7;
  v905 = (char *)v7;
  v799 = (SIZE_T)v7;
  if ( v494 )
  {
    v506 = v489;
    v808 = (void *)v489;
    if ( v489 && (v507 = DirectUI::HAlloc((DirectUI *)(v489 + 8LL)), v7 = 0LL, v787 = v507, (v508 = v507) != 0LL) )
    {
      v211 = v489 == 0;
      v509 = 0;
      v510 = (unsigned __int8 *)v795;
      v511 = 0LL;
      if ( !v211 )
      {
        do
          v509 ^= *((_BYTE *)v795 + v511++);
        while ( v511 < v506 );
      }
      v512 = -1;
      v793 = 0;
      v789 = -1;
      LODWORD(dwBytes) = 0;
      v513 = v507;
      v807 = 0;
      v514 = 0;
      v515 = v506 & 7;
      if ( (v506 & 7) != 0 )
      {
        v807 = 0;
        v516 = 0;
        LODWORD(dwBytes) = 0;
        v517 = 0;
        v518 = 56;
        do
        {
          v519 = *v510;
          if ( (int)v7 >= 4 )
            v516 |= v519 << v518;
          else
            v517 |= v519 << (v518 - 32);
          LODWORD(v7) = (_DWORD)v7 + 1;
          v518 -= 8;
          ++v510;
        }
        while ( (int)v7 < v515 );
        v807 = v517;
        LODWORD(dwBytes) = v516;
        v520 = v516 ^ 0x42F6B18D;
        v789 = v520;
        v514 = v517 ^ 0xB17A307A;
        v521 = 0;
        v793 = v517 ^ 0xB17A307A;
        if ( (v506 & 7) != 0 )
        {
          do
          {
            if ( v521 >= 4 )
            {
              v520 = __ROL4__(v520, 8);
              *v513 = v520;
            }
            else
            {
              v514 = __ROL4__(v514, 8);
              *v513 = v514;
            }
            ++v521;
            ++v513;
          }
          while ( v521 < v515 );
          v514 = v793;
          v520 = v789;
        }
        v522 = v515 - 4;
        if ( v515 - 4 <= 0 )
        {
          v512 = 0;
          v789 = 0;
          if ( v522 < 0 )
          {
            v514 = v514 >> (-8 * v522) << (-8 * v522);
            v793 = v514;
          }
        }
        else
        {
          v512 = v520 >> (8 * (4 - v522)) << (8 * (4 - v522));
          v789 = v512;
        }
      }
      v523 = v506 >> 3;
      if ( v506 >> 3 )
      {
        v524 = dwBytes;
        v525 = v513 + 7;
        v526 = v807;
        v527 = v510 + 2;
        do
        {
          v528 = *(v527 - 1) | (*(v527 - 2) << 8);
          v529 = v527[2] << 8;
          v530 = *v527;
          v527 += 8;
          v531 = *(v527 - 7) | ((v530 | (v528 << 8)) << 8);
          v532 = *(v527 - 3) | ((*(v527 - 4) | ((*(v527 - 5) | v529) << 8)) << 8);
          v533 = v532 ^ v512;
          v534 = v514 ^ v531 ^ (v533 - 19032) ^ 0xC81ECB17;
          v535 = (__ROR4__(v534, 7) + 45493 * __ROR4__(v514 ^ v531 ^ (v533 - 19032), 15)) ^ v533;
          v536 = (51991 * __ROR4__(v535 - 1313519016, 9) - __ROR4__(v535, 10)) ^ v534;
          v537 = (__ROL4__(v536, 5) + 51230 * __ROL4__(v536 ^ 0xCB17, 4)) ^ v535;
          v538 = (-937506025 - (v537 ^ 0xB1B54A58)) ^ v536;
          v539 = (45493 * v538 - (v538 >> 6) - 865822776) ^ v537;
          v540 = (19032 * (__ROR4__(v539, 15) ^ 0xCB17)) ^ v538;
          v541 = (51991 * (__ROR4__(~v540, 3) + 51230)) ^ v539;
          v542 = (v541 + 937486993) ^ v540;
          v543 = (45493 * (v542 ^ 0xC81E)) ^ __ROR4__(v542, 10) ^ v541;
          v544 = __ROR4__(v543, 3) ^ (51991 * __ROL4__(v543 ^ 0x4A58, 6)) ^ v542;
          v545 = (19032 * (__ROR4__(v544, 15) - 51230)) ^ v543;
          v546 = (v545 >> 15) ^ (19032 * __ROL4__(v545 - 51991, 3)) ^ (v545 >> 1) ^ (19032 * (v545 ^ 0xC81E)) ^ v544;
          v547 = (45493 * v546 - (v546 >> 13) + 1929740733) ^ v545;
          v548 = __ROR4__(v547, 11) ^ (51991 * __ROR4__(-1313519016 - v547, 9)) ^ v546;
          v549 = (v548 + 1313467786) ^ v547;
          v550 = (19032 * (v549 ^ 0xB1B5) - __ROR4__(v549, 7)) ^ v548;
          v551 = (45493 * __ROL4__(v550 ^ 0xC81E, 4) - __ROR4__(v550, 16)) ^ v549;
          v552 = (__ROR4__(v551, 4) + 51991 * __ROR4__(-1313519016 - v551, 10)) ^ v550;
          v553 = __ROR4__(v552, 9) ^ (51230 * __ROR4__(v552 + 1313519016, 4)) ^ v551;
          v554 = (19032 * __ROL4__(v553 ^ 0xC81ECB17, 8) - __ROL4__(v553, 2)) ^ v552;
          v555 = (45493 * __ROR4__(-937506025 - v554, 11) - __ROR4__(v554, 12)) ^ v553;
          v556 = (v555 >> 8) ^ (51991 * (v555 ^ 0xB1B5)) ^ v554;
          v793 = v526 ^ v556;
          v526 = v531;
          v557 = v524 ^ v556 ^ v555 ^ 0x79AB814F;
          v524 = v532;
          v789 = v557;
          *(v525 - 4) = v793;
          v793 = __ROR4__(v793, 8);
          *v525 = v789;
          v525 += 8;
          v789 = __ROR4__(v789, 8);
          *(v525 - 13) = v793;
          v793 = __ROR4__(v793, 8);
          *(v525 - 9) = v789;
          v789 = __ROR4__(v789, 8);
          *(v525 - 14) = v793;
          v793 = __ROR4__(v793, 8);
          *(v525 - 10) = v789;
          v789 = __ROR4__(v789, 8);
          *(v525 - 15) = v793;
          *(v525 - 11) = v789;
          v514 = __ROR4__(v793, 8);
          v512 = __ROR4__(v789, 8);
          v793 = v514;
          v789 = v512;
          --v523;
        }
        while ( v523 );
        v504 = (_QWORD *)v799;
        v506 = (unsigned __int64)v808;
        v508 = (char *)v787;
      }
      v558 = v506 + 8;
      *(_QWORD *)&v508[v506] = v509;
      v865 = v508;
      v905 = (char *)(v506 + 8);
      v906 = &qword_1805EF7A8;
      v907 = 8LL;
      v909 = 160LL;
      v908 = (unsigned __int8 *)&unk_1805EF700;
      v559 = GetProcessHeap();
      v560 = HeapAlloc(v559, 8u, 0x30uLL);
      v7 = 0LL;
      v561 = v560;
      if ( v560 )
      {
        *v560 = v558;
        v562 = GetProcessHeap();
        v563 = HeapAlloc(v562, 8u, v558);
        v7 = 0LL;
        if ( !v563 )
          goto LABEL_751;
        *((_QWORD *)v561 + 1) = v563;
        memcpy_0(v563, v508, v558);
        v561[4] = 160;
        v564 = GetProcessHeap();
        v565 = HeapAlloc(v564, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v565 )
          goto LABEL_751;
        *((_QWORD *)v561 + 3) = v565;
        *v565 = unk_1805EF700;
        v565[1] = *((_OWORD *)&unk_1805EF700 + 1);
        v565[2] = *((_OWORD *)&unk_1805EF700 + 2);
        v565[3] = *((_OWORD *)&unk_1805EF700 + 3);
        v565[4] = *((_OWORD *)&unk_1805EF700 + 4);
        v565[5] = *((_OWORD *)&unk_1805EF700 + 5);
        v565[6] = *((_OWORD *)&unk_1805EF700 + 6);
        v565[7] = *((_OWORD *)&unk_1805EF700 + 7);
        v565[8] = *((_OWORD *)&unk_1805EF700 + 8);
        v565[9] = *((_OWORD *)&unk_1805EF700 + 9);
        v561[8] = 8;
        v566 = GetProcessHeap();
        v567 = HeapAlloc(v566, 8u, 8uLL);
        v7 = 0LL;
        if ( v567 )
        {
          *((_QWORD *)v561 + 5) = v567;
          v504 = v561;
          *v567 = qword_1805EF7A8;
          v505 = 0;
          v561 = 0LL;
        }
        else
        {
LABEL_751:
          v505 = -1073741801;
        }
        if ( v561 )
        {
          v568 = (void *)*((_QWORD *)v561 + 1);
          if ( v568 )
          {
            v569 = GetProcessHeap();
            HeapFree(v569, 0, v568);
            *((_QWORD *)v561 + 1) = 0LL;
          }
          v570 = (void *)*((_QWORD *)v561 + 3);
          if ( v570 )
          {
            v571 = GetProcessHeap();
            HeapFree(v571, 0, v570);
            *((_QWORD *)v561 + 3) = 0LL;
          }
          v572 = (void *)*((_QWORD *)v561 + 5);
          if ( v572 )
          {
            v573 = GetProcessHeap();
            HeapFree(v573, 0, v572);
            *((_QWORD *)v561 + 5) = 0LL;
          }
          v574 = GetProcessHeap();
          HeapFree(v574, 0, v561);
          v7 = 0LL;
        }
      }
      else
      {
        v505 = -1073741801;
      }
      v491 = (unsigned int *)v816;
      if ( v505 >= 0 )
      {
        v845 = v504;
        v504 = 0LL;
      }
    }
    else
    {
      v505 = -1073741823;
    }
    v575 = v865;
    if ( v865 )
    {
      v576 = GetProcessHeap();
      HeapFree(v576, 0, v575);
      v7 = 0LL;
      v865 = 0LL;
    }
    if ( v504 )
    {
      v577 = (void *)v504[1];
      if ( v577 )
      {
        v578 = GetProcessHeap();
        HeapFree(v578, 0, v577);
        v504[1] = 0LL;
      }
      v579 = (void *)v504[3];
      if ( v579 )
      {
        v580 = GetProcessHeap();
        HeapFree(v580, 0, v579);
        v504[3] = 0LL;
      }
      v581 = (void *)v504[5];
      if ( v581 )
      {
        v582 = GetProcessHeap();
        HeapFree(v582, 0, v581);
        v504[5] = 0LL;
      }
      v583 = GetProcessHeap();
      HeapFree(v583, 0, v504);
      v7 = 0LL;
    }
    v490 = v811;
  }
  else
  {
    v505 = -1073741811;
  }
  v503 = v505 | 0x10000000;
  if ( v503 < 0 )
    goto LABEL_1016;
  v584 = (const void **)v845;
  LODWORD(dwBytes) = 4;
  v585 = RtlUIntAdd(4u, *(_DWORD *)v845, &dwBytes);
  if ( v585 < 0
    || (v585 = RtlUIntAdd(dwBytes, 4, &dwBytes), v585 < 0)
    || (v585 = RtlUIntAdd(dwBytes, *((_DWORD *)v584 + 4), &dwBytes), v585 < 0)
    || (v585 = RtlUIntAdd(dwBytes, 4, &dwBytes), v585 < 0) )
  {
    v586 = v825;
  }
  else
  {
    v585 = RtlUIntAdd(dwBytes, *((_DWORD *)v584 + 8), &dwBytes);
    v586 = v825;
    if ( v585 >= 0 )
      v586 = dwBytes;
    v825 = v586;
  }
  if ( v585 >= 0 )
  {
    v587 = v586;
    v588 = GetProcessHeap();
    v589 = HeapAlloc(v588, 8u, v587);
    v7 = 0LL;
    v590 = v589;
    if ( v589 )
    {
      *v589 = *(_DWORD *)v584;
      dwBytes = (SIZE_T)v589;
      v585 = RtlULongLongAdd((unsigned __int64)v589, 4LL, &dwBytes);
      if ( v585 >= 0 )
      {
        memcpy_0((void *)dwBytes, v584[1], *(unsigned int *)v584);
        v591 = RtlULongLongAdd(dwBytes, *(unsigned int *)v584, &dwBytes);
        v7 = 0LL;
        v585 = v591;
        if ( v591 >= 0 )
        {
          v592 = dwBytes;
          *(_DWORD *)dwBytes = *((_DWORD *)v584 + 4);
          v585 = RtlULongLongAdd(v592, 4LL, &dwBytes);
          if ( v585 >= 0 )
          {
            memcpy_0((void *)dwBytes, v584[3], *((unsigned int *)v584 + 4));
            v593 = RtlULongLongAdd(dwBytes, *((unsigned int *)v584 + 4), &dwBytes);
            v7 = 0LL;
            v585 = v593;
            if ( v593 >= 0 )
            {
              v594 = dwBytes;
              *(_DWORD *)dwBytes = *((_DWORD *)v584 + 8);
              v585 = RtlULongLongAdd(v594, 4LL, &dwBytes);
              if ( v585 >= 0 )
              {
                memcpy_0((void *)dwBytes, v584[5], *((unsigned int *)v584 + 8));
                v595 = RtlULongLongAdd(dwBytes, *((unsigned int *)v584 + 8), &dwBytes);
                v7 = 0LL;
                v585 = v595;
                if ( v595 >= 0 )
                {
                  v490 = v825;
                  v798 = v590;
                  v590 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v590 )
      {
        v596 = GetProcessHeap();
        HeapFree(v596, 0, v590);
        v7 = 0LL;
      }
    }
    else
    {
      v585 = -1073741801;
    }
  }
  v503 = v585 | 0x10000000;
  if ( v503 < 0 )
    goto LABEL_1016;
  v910 = (unsigned int *)v7;
  v849 = (int)v7;
  v597 = (int)v7;
  v911 = (unsigned int *)v7;
  v850 = (int)v7;
  v827 = 8;
  v598 = RtlUIntAdd(8u, (int)v784, &v827);
  v503 = v598 | 0x10000000;
  if ( v598 >= 0 )
  {
    v600 = (v827 + 7) & 0xFFFFFFF8;
    if ( v600 >= v827 )
    {
      v834 = (v827 + 7) & 0xFFFFFFF8;
      v601 = RtlUIntAdd(v600, v599, &v834);
      v602 = v835;
      v503 = v601;
      if ( v601 >= 0 )
        v602 = v834;
      v835 = v602;
    }
    else
    {
      v503 = -1073741675;
    }
    if ( v503 < 0 )
      goto LABEL_1016;
    if ( v797 == v7 || (unsigned int)v796 <= 1 )
    {
      v503 = -1073741811;
    }
    else
    {
      v603 = (unsigned int *)v797;
      dwBytes = (SIZE_T)v797;
      do
      {
        v604 = *v603;
        v503 = RtlULongLongAdd((unsigned __int64)v603, 4LL, &dwBytes);
        if ( v503 < 0 )
          goto LABEL_814;
        v503 = RtlULongLongAdd(dwBytes, v604, &dwBytes);
        if ( v503 < 0 )
          goto LABEL_814;
        v603 = (unsigned int *)dwBytes;
      }
      while ( v605 == -1 );
      v503 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
      if ( v503 < 0 )
      {
LABEL_814:
        v7 = 0LL;
        goto LABEL_815;
      }
      v607 = dwBytes;
      v849 = v606;
      if ( !v606 )
        v607 = 0LL;
      v7 = 0LL;
      v910 = (unsigned int *)v607;
LABEL_815:
      if ( v503 >= 0 )
      {
        if ( (unsigned int)v796 <= 2 )
        {
          v503 = -1073741811;
          goto LABEL_818;
        }
        v611 = (unsigned int *)v797;
        dwBytes = (SIZE_T)v797;
        do
        {
          v612 = *v611;
          v503 = RtlULongLongAdd((unsigned __int64)v611, 4LL, &dwBytes);
          if ( v503 < 0 )
            goto LABEL_829;
          v503 = RtlULongLongAdd(dwBytes, v612, &dwBytes);
          if ( v503 < 0 )
            goto LABEL_829;
          v611 = (unsigned int *)dwBytes;
        }
        while ( (unsigned int)(v614 + 1) < 2 );
        v503 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
        if ( v503 < 0 )
        {
LABEL_829:
          v7 = 0LL;
          goto LABEL_830;
        }
        v616 = dwBytes;
        v597 = v615;
        v850 = v615;
        if ( !v615 )
          v616 = 0LL;
        v7 = 0LL;
        v911 = (unsigned int *)v616;
LABEL_830:
        if ( v503 >= 0 )
        {
          LODWORD(dwBytes) = 4;
          v503 = RtlUIntAdd(4u, v613, &dwBytes);
          if ( v503 < 0
            || (v503 = RtlUIntAdd(dwBytes, 4, &dwBytes), v503 < 0)
            || (v503 = RtlUIntAdd(dwBytes, v617, &dwBytes), v503 < 0)
            || (v503 = RtlUIntAdd(dwBytes, 4, &dwBytes), v503 < 0) )
          {
            v618 = v836;
          }
          else
          {
            v503 = RtlUIntAdd(dwBytes, v597, &dwBytes);
            v618 = v836;
            if ( v503 >= 0 )
              v618 = dwBytes;
            v836 = v618;
          }
          if ( v503 >= 0 )
          {
            if ( v618 <= 0x400000 )
            {
              v802 = v618;
              goto LABEL_818;
            }
            v503 = -2147418113;
          }
        }
        goto LABEL_1016;
      }
    }
  }
LABEL_818:
  if ( v503 < 0 )
    goto LABEL_1016;
  v608 = v802;
  v609 = GetProcessHeap();
  v610 = (unsigned int *)HeapAlloc(v609, 8u, v608);
  v7 = 0LL;
  if ( v610 )
  {
    v491 = v610;
    v816 = v610;
    v503 = 0x10000000;
  }
  else
  {
    v503 = -805306345;
  }
  if ( v503 < 0 )
    goto LABEL_1016;
  if ( !v798 || !v491 )
  {
    v503 = -2147024809;
    goto LABEL_1016;
  }
  v921[0] = v798;
  v923 = v802;
  v922 = v490;
  v921[1] = v491;
  v924 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
    && (v619 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
  {
    v620 = ((__int64 (__fastcall *)(__int64, _QWORD *))v619)(134LL, v921);
    v621 = v802;
    v503 = v620 | 0x10000000;
    if ( v620 >= 0 )
      v621 = v923;
    v802 = v621;
  }
  else
  {
    v622 = GetLastError();
    v503 = v622;
    if ( v622 > 0 )
      v503 = (unsigned __int16)v622 | 0x80070000;
    if ( v503 >= 0 )
      v503 = -2147467259;
    v621 = v802;
  }
  v7 = 0LL;
  if ( v503 == -805306333 )
  {
    v503 = -2147024774;
    goto LABEL_1016;
  }
  if ( v503 < 0 )
  {
LABEL_1016:
    v492 = v783;
    goto LABEL_1017;
  }
  v787 = 0LL;
  if ( v621 < 4 )
    goto LABEL_901;
  v623 = *v491;
  v624 = -1LL;
  v625 = -1LL;
  if ( v491 + 1 >= v491 )
    v625 = (unsigned __int64)(v491 + 1);
  v626 = v491 + 1 < v491 ? 0xC0000095 : 0;
  if ( v491 + 1 < v491 )
    goto LABEL_904;
  if ( v621 - 4 < (unsigned int)v623 )
    goto LABEL_901;
  v627 = -1LL;
  if ( v625 + v623 >= v625 )
    v627 = v625 + v623;
  v626 = v625 + v623 < v625 ? 0xC0000095 : 0;
  if ( v625 + v623 < v625 )
    goto LABEL_904;
  v628 = -1;
  if ( (unsigned int)(v623 + 4) >= 4 )
    v628 = v623 + 4;
  v626 = (unsigned int)v623 >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( (unsigned int)(v623 + 4) < 4 )
    goto LABEL_904;
  if ( v621 - v628 < 4 )
  {
LABEL_901:
    v626 = -1073741762;
LABEL_904:
    v492 = v783;
    goto LABEL_905;
  }
  v629 = *(_DWORD *)v627;
  LODWORD(dwBytes) = *(_DWORD *)v627;
  v630 = -1LL;
  if ( v627 + 4 >= v627 )
    v630 = v627 + 4;
  v626 = v627 + 4 < v627 ? 0xC0000095 : 0;
  if ( v627 + 4 < v627 )
    goto LABEL_903;
  v631 = v628 + 4;
  v632 = -1;
  if ( v628 + 4 >= v628 )
    v632 = v628 + 4;
  v626 = v631 < v628 ? 0xC0000095 : 0;
  if ( v631 < v628 )
  {
LABEL_903:
    v7 = 0LL;
    goto LABEL_904;
  }
  if ( v621 - v632 < v629 )
    goto LABEL_902;
  v633 = -1LL;
  v799 = v629;
  v634 = v630 + v629;
  if ( v634 >= v630 )
    v633 = v630 + v629;
  v626 = v634 < v630 ? 0xC0000095 : 0;
  if ( v634 < v630 )
    goto LABEL_903;
  v635 = v629 + v632;
  v636 = -1;
  if ( v629 + v632 >= v632 )
    v636 = v629 + v632;
  v626 = v635 < v632 ? 0xC0000095 : 0;
  if ( v635 < v632 )
    goto LABEL_903;
  if ( v621 - v636 < 4 )
    goto LABEL_902;
  v637 = *(unsigned int *)v633;
  if ( v633 + 4 >= v633 )
    v624 = v633 + 4;
  v808 = (void *)v624;
  v626 = v633 + 4 < v633 ? 0xC0000095 : 0;
  if ( v633 + 4 < v633 )
    goto LABEL_903;
  v638 = v636 + 4;
  v639 = -1;
  if ( v636 + 4 >= v636 )
    v639 = v636 + 4;
  v626 = v638 < v636 ? 0xC0000095 : 0;
  if ( v638 < v636 )
    goto LABEL_903;
  if ( v621 - v639 < (unsigned int)v637 )
    goto LABEL_902;
  v640 = v637 + v639;
  v641 = -1;
  if ( (unsigned int)v637 + v639 >= v639 )
    v641 = v637 + v639;
  v626 = v640 < v639 ? 0xC0000095 : 0;
  if ( v640 < v639 )
    goto LABEL_903;
  if ( v621 != v641 || (unsigned int)v623 + (_DWORD)v637 + v629 + 12LL != v621 )
  {
LABEL_902:
    v626 = -1073741762;
    goto LABEL_903;
  }
  v642 = GetProcessHeap();
  v643 = HeapAlloc(v642, 8u, 0x30uLL);
  v7 = 0LL;
  v644 = v643;
  if ( !v643 )
  {
    v626 = -1073741801;
    goto LABEL_936;
  }
  if ( v625 )
  {
    *(_DWORD *)v643 = v623;
    v659 = GetProcessHeap();
    v660 = HeapAlloc(v659, 8u, v623);
    v7 = 0LL;
    if ( v660 )
    {
      v644[1] = v660;
      memcpy_0(v660, (const void *)v625, v623);
      v7 = 0LL;
      goto LABEL_919;
    }
LABEL_917:
    v626 = -1073741801;
  }
  else
  {
    *(_DWORD *)v643 = 0;
    v643[1] = 0LL;
LABEL_919:
    if ( v630 )
    {
      *((_DWORD *)v644 + 4) = dwBytes;
      v661 = GetProcessHeap();
      v662 = v799;
      v663 = HeapAlloc(v661, 8u, v799);
      v7 = 0LL;
      if ( !v663 )
        goto LABEL_917;
      v644[3] = v663;
      memcpy_0(v663, (const void *)v630, v662);
      v7 = 0LL;
    }
    else
    {
      *((_DWORD *)v644 + 4) = 0;
      v644[3] = 0LL;
    }
    v664 = v808;
    if ( v808 )
    {
      *((_DWORD *)v644 + 8) = v637;
      v665 = GetProcessHeap();
      v666 = HeapAlloc(v665, 8u, v637);
      v7 = 0LL;
      if ( !v666 )
        goto LABEL_917;
      v644[5] = v666;
      memcpy_0(v666, v664, v637);
      v7 = 0LL;
    }
    else
    {
      *((_DWORD *)v644 + 8) = 0;
      v644[5] = 0LL;
    }
    v787 = v644;
    v626 = 0;
    v644 = 0LL;
  }
  if ( v644 )
  {
    v667 = (void *)v644[1];
    if ( v667 )
    {
      v668 = GetProcessHeap();
      HeapFree(v668, 0, v667);
      v644[1] = 0LL;
    }
    v669 = (void *)v644[3];
    if ( v669 )
    {
      v670 = GetProcessHeap();
      HeapFree(v670, 0, v669);
      v644[3] = 0LL;
    }
    v671 = (void *)v644[5];
    if ( v671 )
    {
      v672 = GetProcessHeap();
      HeapFree(v672, 0, v671);
      v644[5] = 0LL;
    }
    v673 = GetProcessHeap();
    HeapFree(v673, 0, v644);
    v7 = 0LL;
  }
LABEL_936:
  v492 = v783;
  if ( v626 >= 0 )
    v492 = (unsigned __int8 *)v787;
  v783 = v492;
  v674 = 0LL;
  if ( v626 < 0 )
    v674 = v787;
  if ( v674 )
  {
    v675 = (void *)v674[1];
    if ( v675 )
    {
      v676 = GetProcessHeap();
      HeapFree(v676, 0, v675);
      v674[1] = 0LL;
    }
    v677 = (void *)v674[3];
    if ( v677 )
    {
      v678 = GetProcessHeap();
      HeapFree(v678, 0, v677);
      v674[3] = 0LL;
    }
    v679 = (void *)v674[5];
    if ( v679 )
    {
      v680 = GetProcessHeap();
      HeapFree(v680, 0, v679);
      v674[5] = 0LL;
    }
    v681 = GetProcessHeap();
    HeapFree(v681, 0, v674);
    v7 = 0LL;
  }
LABEL_905:
  v503 = v626 | 0x10000000;
  if ( v503 >= 0 )
  {
    v831 = 0LL;
    v876 = 0LL;
    if ( v492
      && (v645 = (unsigned __int8 *)*((_QWORD *)v492 + 1), (v787 = v645) != 0LL)
      && (v646 = *(_DWORD *)v492) != 0 )
    {
      LODWORD(v784) = 0;
      v647 = v646 - 8LL;
      v808 = (void *)v647;
      v648 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v647);
      v7 = 0LL;
      v799 = (SIZE_T)v648;
      v650 = v648;
      if ( v648 )
      {
        LOBYTE(v649) = 0;
        LOBYTE(dwBytes) = 0;
        v651 = v645;
        v652 = v648;
        v653 = v647 & 7;
        if ( (v647 & 7) != 0 )
        {
          v931 = -1;
          v654 = 0;
          v791 = 0;
          v655 = 0;
          v828 = 0;
          v656 = 0;
          v657 = 56;
          do
          {
            v658 = *v651;
            if ( v656 >= 4 )
              v654 |= v658 << v657;
            else
              v655 |= v658 << (v657 - 32);
            ++v656;
            v657 -= 8;
            ++v651;
          }
          while ( v656 < v653 );
          v828 = v654;
          v682 = v654 ^ 0x699A899C;
          v683 = v655 ^ 0x92F65A5;
          v931 = v682;
          v791 = v655 ^ 0x92F65A5;
          v684 = 0;
          if ( (v647 & 7) != 0 )
          {
            do
            {
              if ( v684 >= 4 )
              {
                v682 = __ROL4__(v682, 8);
                *(_BYTE *)v652 = v682;
              }
              else
              {
                v683 = __ROL4__(v683, 8);
                *(_BYTE *)v652 = v683;
              }
              ++v684;
              v652 = (DirectUI *)((char *)v652 + 1);
            }
            while ( v684 < v653 );
            v683 = v791;
            v682 = v931;
          }
          v685 = v653 - 4;
          if ( v653 - 4 > 0 )
          {
            v686 = v682 >> (8 * (4 - v685)) << (8 * (4 - v685));
            v931 = v686;
            goto LABEL_963;
          }
          v931 = 0;
          v686 = 0;
          if ( v685 < 0 )
          {
            v683 = v683 >> (-8 * v685) << (-8 * v685);
            goto LABEL_962;
          }
        }
        else
        {
          v683 = 0;
          v655 = 0;
          v931 = 0;
          v686 = 0;
LABEL_962:
          v791 = v683;
        }
LABEL_963:
        v687 = v647 >> 3;
        if ( v647 >> 3 )
        {
          v688 = v828;
          v649 = (char *)v652 + 7;
          v689 = v651 + 2;
          do
          {
            v690 = *(v689 - 1) | (*(v689 - 2) << 8);
            v691 = v689[2] << 8;
            v692 = *v689;
            v689 += 8;
            v693 = *(v689 - 7) | ((v692 | (v690 << 8)) << 8);
            v694 = v693 ^ v683;
            v695 = *(v689 - 3) | ((*(v689 - 4) | ((*(v689 - 5) | v691) << 8)) << 8);
            v696 = v694 ^ v695 ^ v686 ^ 0xAC987321;
            v697 = (__ROL4__(v696, 10) + 4991 * __ROL4__(v696 + 1419157410, 5)) ^ v694;
            v698 = (43881 * __ROR4__(v697 + 133239679, 9) - __ROL4__(v697, 2)) ^ v696;
            v699 = (24670 * v698 - (v698 >> 13) - 123127970) ^ v697;
            v700 = (2033 * __ROL4__(v699 ^ 0xAB69, 6) - __ROL4__(v699, 2)) ^ v698;
            v701 = (133239679 - (v700 ^ 0xAB69605E)) ^ v699;
            v702 = (43881 * (v701 ^ 0x137F)) ^ __ROR4__(v701, 6) ^ v700;
            v703 = (__ROL4__(v702, 2) + 24670 * __ROR4__(v702 + 133239679, 15)) ^ v701;
            v704 = (2033 * __ROR4__(v703 + 1419157410, 14) - __ROL4__(v703, 8)) ^ v702;
            v705 = __ROR4__(v704, 10) ^ (4991 * __ROR4__(v704 ^ 0xAB69605E, 12)) ^ v703;
            v706 = (v705 >> 10) ^ (43881 * (v705 ^ 0x7F1)) ^ v704;
            v707 = (2033 * (__ROR4__(~v706, 5) + 24670)) ^ v705;
            v708 = v706 ^ (v707 - 2033) ^ 0xAB69605E;
            v709 = ((v708 >> 2) + 4991 * __ROL4__(v706 ^ (v707 - 2033) ^ 0xAB6967AF, 2)) ^ v707;
            v710 = (__ROL4__(v709, 7) + 43881 * __ROR4__(v709 - 133239679, 6)) ^ v708;
            v711 = (24670 * (v710 ^ 0x137F) + __ROR4__(v710, 9)) ^ v709;
            v712 = (__ROL4__(v711, 7) + 2033 * __ROL4__(v711 ^ 0xAB69, 5)) ^ v710;
            v713 = v712 ^ v711 ^ 0xAC987321;
            v714 = (4991 * (__ROR4__(v713, 3) - 43881)) ^ v712;
            v715 = (24670 * __ROR4__(v714 - 133239679, 1) - __ROR4__(v714, 6)) ^ v713;
            v716 = (__ROL4__(v715, 14) + 2033 * __ROL4__(v715 - 1419157410, 3)) ^ v714;
            v717 = (4991 * __ROL4__(v716 - 1419157410, 15) - __ROR4__(v716, 14)) ^ v715;
            v718 = (v717 >> 3) ^ (43881 * (v717 ^ 0x605E)) ^ v716;
            v931 = v688 ^ v718;
            v688 = v695;
            v719 = v655 ^ __ROL4__(v718, 2) ^ (24670 * __ROL4__(v718 ^ 0x7F1137F, 4));
            v655 = v693;
            v791 = v719 ^ v717;
            *(v649 - 4) = v719 ^ v717;
            v791 = __ROR4__(v791, 8);
            *v649 = v931;
            v931 = __ROR4__(v931, 8);
            *(v649 - 5) = v791;
            v791 = __ROR4__(v791, 8);
            *(v649 - 1) = v931;
            v931 = __ROR4__(v931, 8);
            *(v649 - 6) = v791;
            v791 = __ROR4__(v791, 8);
            *(v649 - 2) = v931;
            v931 = __ROR4__(v931, 8);
            *(v649 - 7) = v791;
            *(v649 - 3) = v931;
            v649 += 8;
            v683 = __ROR4__(v791, 8);
            v686 = __ROR4__(v931, 8);
            v791 = v683;
            v931 = v686;
            --v687;
          }
          while ( v687 );
          LOBYTE(v649) = dwBytes;
          v650 = (DirectUI *)v799;
          v647 = (unsigned __int64)v808;
        }
        v7 = 0LL;
        for ( j = 0LL; j < v647; ++j )
          LOBYTE(v649) = *((_BYTE *)v650 + j) ^ (unsigned __int8)v649;
        if ( (unsigned __int8)v649 == *(_QWORD *)((char *)v787 + v647) )
        {
          v722 = (int)v784;
          v721 = v650;
          v831 = v650;
          v650 = 0LL;
          v876 = v647;
        }
        else
        {
          v721 = v831;
          v722 = -1073425151;
        }
        if ( v650 )
        {
          DirectUI::HFree(v650, v649);
          v721 = v831;
          v7 = 0LL;
        }
        if ( v722 >= 0 )
        {
          v503 = 0x10000000;
          pcchLength = (size_t)v721;
          v721 = 0LL;
          v810 = v876;
          v831 = 0LL;
          goto LABEL_978;
        }
      }
      else
      {
        v721 = v831;
      }
      v503 = -805306367;
LABEL_978:
      if ( v721 )
      {
        v723 = GetProcessHeap();
        HeapFree(v723, 0, v721);
        v7 = 0LL;
        v831 = 0LL;
      }
      v492 = v783;
    }
    else
    {
      v503 = -805306355;
    }
    if ( v503 >= 0 )
    {
      LODWORD(dwBytes) = 0;
      v787 = (LPVOID)pcchLength;
      if ( v810 < 4 )
        goto LABEL_1014;
      LODWORD(v784) = *(_DWORD *)pcchLength;
      v725 = RtlULongLongAdd(pcchLength, 4LL, &v787);
      if ( v725 >= 0 )
      {
        v725 = RtlUIntAdd(0, v724, &dwBytes);
        if ( v725 >= 0 )
        {
          if ( v810 - (unsigned int)dwBytes < v727 )
            goto LABEL_1014;
          v728 = *(unsigned int *)v787;
          v725 = RtlULongLongAdd((unsigned __int64)v787, v726, &v787);
          if ( v725 >= 0 )
          {
            v725 = RtlUIntAdd(dwBytes, v729, &dwBytes);
            if ( v725 >= 0 )
            {
              if ( v810 - (unsigned int)dwBytes < (unsigned int)v728 )
                goto LABEL_1014;
              v725 = RtlUIntAdd(dwBytes, v728, &dwBytes);
              if ( v725 >= 0 )
              {
                v732 = v787;
                if ( (unsigned __int64)v810 + v730 < (unsigned __int64)v787 + v728
                  || v730 + v810 - v728 - (unsigned __int64)v787 >= 8 )
                {
                  goto LABEL_1014;
                }
                v733 = v731;
                v725 = (int)v731;
                v734 = (unsigned int)v731;
                if ( !v787 )
                  goto LABEL_1004;
                v725 = RtlULongLongAdd((unsigned __int64)v787, (unsigned int)v728, &dwBytes);
                if ( v725 < 0 )
                  goto LABEL_1012;
                v736 = dwBytes;
                if ( (unsigned __int64)v732 < dwBytes )
                {
                  do
                  {
                    v725 = RtlULongLongAdd((unsigned __int64)v735, 4LL, &v799);
                    if ( v725 < 0 )
                      goto LABEL_1015;
                    if ( v799 > v738 )
                      goto LABEL_1007;
                    v739 = RtlUIntAdd(4u, *v737, &dwBytes);
                    v725 = v739;
                    if ( v739 >= 0 )
                      v741 = dwBytes;
                    v851 = v741;
                    if ( v739 < 0 )
                      goto LABEL_1015;
                    v725 = RtlULongLongAdd(v740, v741, &v808);
                    if ( v725 < 0 )
                      goto LABEL_1015;
                    v735 = v808;
                    if ( (unsigned __int64)v808 > v736 )
                      goto LABEL_1007;
                    ++v734;
                  }
                  while ( (unsigned __int64)v808 < v736 );
                }
                if ( v735 == (void *)v736 )
                {
LABEL_1004:
                  if ( (_DWORD)v728 )
                  {
                    v742 = GetProcessHeap();
                    v733 = HeapAlloc(v742, 8u, v728);
                    if ( !v733 )
                    {
                      v725 = -1073741801;
                      goto LABEL_1012;
                    }
                    v725 = 0;
                  }
                  if ( v732 )
                    memcpy_0(v733, v732, v728);
                  v840 = v733;
                  v839 = __PAIR64__(v728, v734);
LABEL_1012:
                  if ( v725 >= 0 && (_DWORD)v784 != (_DWORD)v839 )
LABEL_1014:
                    v725 = -1073741762;
                }
                else
                {
LABEL_1007:
                  v725 = -1073741811;
                }
              }
            }
          }
        }
      }
LABEL_1015:
      v503 = v725 | 0x10000000;
      v7 = 0LL;
      goto LABEL_1016;
    }
  }
LABEL_1017:
  v743 = v795;
  if ( v795 )
  {
    v744 = GetProcessHeap();
    HeapFree(v744, 0, v743);
    v7 = 0LL;
  }
  v745 = v845;
  if ( v845 )
  {
    v746 = (void *)*((_QWORD *)v845 + 1);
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
    v7 = 0LL;
    v845 = 0LL;
  }
  v753 = v798;
  if ( v798 )
  {
    v754 = GetProcessHeap();
    HeapFree(v754, 0, v753);
    v7 = 0LL;
  }
  v755 = v816;
  if ( v816 )
  {
    v756 = GetProcessHeap();
    HeapFree(v756, 0, v755);
    v7 = 0LL;
  }
  if ( v492 )
  {
    v757 = (void *)*((_QWORD *)v492 + 1);
    if ( v757 )
    {
      v758 = GetProcessHeap();
      HeapFree(v758, 0, v757);
      *((_QWORD *)v492 + 1) = 0LL;
    }
    v759 = (void *)*((_QWORD *)v492 + 3);
    if ( v759 )
    {
      v760 = GetProcessHeap();
      HeapFree(v760, 0, v759);
      *((_QWORD *)v492 + 3) = 0LL;
    }
    v761 = (void *)*((_QWORD *)v492 + 5);
    if ( v761 )
    {
      v762 = GetProcessHeap();
      HeapFree(v762, 0, v761);
      *((_QWORD *)v492 + 5) = 0LL;
    }
    v763 = GetProcessHeap();
    HeapFree(v763, 0, v492);
    v7 = 0LL;
  }
  v764 = (void *)pcchLength;
  if ( pcchLength )
  {
    v765 = GetProcessHeap();
    HeapFree(v765, 0, v764);
    v7 = 0LL;
  }
  if ( v503 >= 0 )
  {
    if ( (_DWORD)v839 )
    {
      v766 = (unsigned int *)v840;
      if ( v840 )
      {
        dwBytes = (SIZE_T)v840;
        if ( (int)RtlULongLongAdd((unsigned __int64)v840, 4LL, &dwBytes) < 0 )
          goto LABEL_1061;
        v770 = (int *)dwBytes;
        v914 = v768;
        if ( !v768 )
          v770 = 0LL;
        v927 = v770;
        if ( v768 != (_DWORD)v769 )
        {
LABEL_1061:
          v436 = v781;
          v7 = 0LL;
          v437 = v794;
          goto LABEL_1064;
        }
        v852 = *v770;
        v7 = 0LL;
        if ( v852 >= 0 && v767 > 1 )
        {
          for ( dwBytes = (SIZE_T)v766;
                (int)RtlULongLongAdd((unsigned __int64)v766, v769, &dwBytes) >= 0
             && (int)RtlULongLongAdd(dwBytes, *v766, &dwBytes) >= 0;
                v766 = (unsigned int *)dwBytes )
          {
            if ( v771 != -1 )
            {
              if ( (int)RtlULongLongAdd(dwBytes, v769, &dwBytes) >= 0 )
              {
                v773 = (_QWORD *)dwBytes;
                v913 = v772;
                if ( !v772 )
                  v773 = v7;
                v925 = v773;
                if ( v772 == 8 )
                  v926 = *v773;
              }
              break;
            }
          }
        }
      }
    }
  }
  v436 = v781;
  v437 = v794;
LABEL_1064:
  v796 = 0LL;
  v774 = v797;
  if ( v797 )
  {
    v775 = GetProcessHeap();
    HeapFree(v775, 0, v774);
    v7 = 0LL;
    v797 = 0LL;
  }
  v839 = 0LL;
  v776 = v840;
  if ( v840 )
  {
    v777 = GetProcessHeap();
    HeapFree(v777, 0, v776);
    v7 = 0LL;
    v840 = 0LL;
  }
  if ( v436 )
  {
    v778 = GetProcessHeap();
    HeapFree(v778, 0, v436);
    v7 = 0LL;
  }
  if ( v437 )
  {
    v779 = GetProcessHeap();
    HeapFree(v779, 0, v437);
    v7 = 0LL;
  }
LABEL_469:
  v379 = v838;
  v1 = 0;
  v885[1] = v837;
  v867 = (int *)v877;
  v816 = v7;
LABEL_470:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v816);
  if ( v16 < 0 )
  {
    switch ( v16 )
    {
      case -805306316:
        v16 = -1073418222;
LABEL_1082:
        v815 = v16;
        goto LABEL_473;
      case -805306139:
      case -1073425151:
        v16 = -1073418201;
        break;
      case -805306306:
        v16 = -1073418200;
        goto LABEL_1082;
      case -2147024774:
        goto LABEL_477;
    }
    goto LABEL_1082;
  }
  if ( v379 == 4 )
  {
    v853 = *v867;
    goto LABEL_473;
  }
LABEL_477:
  v815 = -1073418210;
LABEL_473:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v867);
  if ( v815 >= 0 && v853 == 1 )
    return (unsigned int)ShouldShowHomegroupUsersForStatus(v854) != 0;
  return v1;
}
