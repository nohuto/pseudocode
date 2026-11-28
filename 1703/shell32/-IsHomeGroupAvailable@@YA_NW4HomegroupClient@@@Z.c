/*
 * XREFs of ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x1800ADE68
 * Callers:
 *     ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180047CD0 (-GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18006FD10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006FD30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006FD50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x1800B0718 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?ForceHomeGroupAvailable@@YA_NXZ @ 0x1800B089C (-ForceHomeGroupAvailable@@YA_NXZ.c)
 *     ?ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z @ 0x1800B08E4 (-ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B08F4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B0918 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B5198 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsHomeGroupAvailable(int a1)
{
  char v1; // r14
  HLOCAL v2; // rax
  void *v3; // r14
  void *v4; // r13
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  unsigned __int8 *v7; // r10
  void *v8; // r15
  size_t v9; // rsi
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // r12
  unsigned int v13; // r14d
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
  unsigned __int64 v115; // rdx
  int v116; // edi
  unsigned int v117; // eax
  unsigned int v118; // ebx
  HANDLE v119; // rax
  char *v120; // rax
  char *v121; // rbx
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
  int v182; // ecx
  int v183; // edi
  unsigned int v184; // eax
  unsigned int v185; // ebx
  HANDLE v186; // rax
  _DWORD *v187; // rax
  void *v188; // rbx
  int v189; // eax
  SIZE_T v190; // rcx
  int v191; // eax
  SIZE_T v192; // rcx
  int v193; // eax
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
  int v212; // ecx
  int v213; // r11d
  unsigned int v214; // eax
  unsigned int v215; // ebx
  int v216; // edi
  HANDLE v217; // rax
  unsigned int *v218; // rax
  FARPROC ProcAddress; // rax
  int v220; // eax
  unsigned __int64 v221; // rdx
  _QWORD *v222; // rsi
  unsigned int v223; // r13d
  unsigned __int64 v224; // r14
  signed int v225; // edi
  unsigned __int64 v226; // r8
  unsigned __int64 v227; // rax
  unsigned int v228; // ecx
  unsigned int v229; // r10d
  unsigned __int64 v230; // r15
  unsigned int v231; // eax
  unsigned int v232; // r8d
  unsigned __int64 v233; // rcx
  unsigned __int64 v234; // rax
  unsigned int v235; // eax
  unsigned int v236; // r9d
  SIZE_T v237; // r12
  __int64 v238; // r8
  unsigned int v239; // eax
  unsigned int v240; // ecx
  unsigned int v241; // eax
  int v242; // r8d
  HANDLE v243; // rax
  _QWORD *v244; // rax
  _QWORD *v245; // rbx
  HANDLE v246; // rax
  void *v247; // rax
  HANDLE v248; // rax
  size_t v249; // r14
  void *v250; // rax
  void *v251; // r14
  HANDLE v252; // rax
  void *v253; // rax
  int v254; // edi
  SIZE_T v255; // rsi
  unsigned __int64 v256; // r14
  DirectUI *v257; // rax
  void *v258; // rdx
  DirectUI *v259; // r15
  unsigned __int8 *v260; // r11
  DirectUI *v261; // r12
  int v262; // esi
  unsigned int v263; // ebx
  int v264; // r8d
  unsigned __int64 v265; // r13
  unsigned __int8 *v266; // r14
  int v267; // r15d
  _BYTE *v268; // r12
  int v269; // r11d
  int v270; // r10d
  int v271; // eax
  int v272; // r11d
  int v273; // ebx
  unsigned int v274; // r10d
  unsigned int v275; // esi
  int v276; // ebx
  unsigned int v277; // esi
  int v278; // ebx
  int v279; // esi
  unsigned int v280; // ebx
  int v281; // esi
  int v282; // ebx
  int v283; // esi
  unsigned int v284; // ebx
  int v285; // esi
  int v286; // ebx
  unsigned int v287; // r9d
  int v288; // ebx
  int v289; // r9d
  int v290; // ebx
  int v291; // r9d
  unsigned int v292; // r8d
  int v293; // r9d
  int v294; // r8d
  int v295; // r9d
  unsigned int v296; // r8d
  int v297; // r9d
  int v298; // ecx
  unsigned __int64 j; // rax
  DirectUI *v300; // rbx
  int v301; // esi
  int v302; // r13d
  int v303; // edx
  int v304; // edi
  __int64 v305; // rdx
  unsigned int v306; // r11d
  SIZE_T v307; // r14
  int v308; // edx
  __int64 v309; // r9
  void *v310; // r10
  const void *v311; // rbx
  void *v312; // r15
  unsigned int v313; // r12d
  SIZE_T v314; // r9
  SIZE_T v315; // r11
  int *v316; // r9
  SIZE_T v317; // r11
  int v318; // eax
  unsigned __int64 v319; // r9
  unsigned int v320; // r10d
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  _QWORD *v324; // rsi
  void *v325; // rbx
  HANDLE v326; // rax
  void *v327; // rbx
  HANDLE v328; // rax
  void *v329; // rbx
  HANDLE v330; // rax
  HANDLE v331; // rax
  void *v332; // rbx
  HANDLE v333; // rax
  void *v334; // rbx
  HANDLE v335; // rax
  _QWORD *v336; // rsi
  void *v337; // rbx
  HANDLE v338; // rax
  void *v339; // rbx
  HANDLE v340; // rax
  void *v341; // rbx
  HANDLE v342; // rax
  HANDLE v343; // rax
  void *v344; // rbx
  HANDLE v345; // rax
  int v346; // r9d
  int *v347; // rax
  unsigned __int64 v348; // rcx
  unsigned int v349; // r10d
  int v350; // eax
  int v351; // r9d
  int v352; // r9d
  _QWORD *v353; // rax
  unsigned __int64 v354; // rcx
  unsigned int v355; // r10d
  int v356; // eax
  int v357; // r9d
  int v358; // r9d
  _DWORD *v359; // rax
  unsigned __int64 v360; // rcx
  unsigned int v361; // r10d
  int v362; // r9d
  int v363; // r10d
  SIZE_T v364; // r11
  unsigned int *v365; // rcx
  unsigned int v366; // ebx
  int v367; // r9d
  int v368; // r9d
  unsigned int *v369; // rax
  unsigned int v370; // ebx
  unsigned int *v371; // rcx
  unsigned int v372; // esi
  unsigned int v373; // r10d
  const void *v374; // r11
  int v375; // r9d
  int v376; // r9d
  _DWORD *v377; // rax
  int v378; // ecx
  void *v379; // rbx
  HANDLE v380; // rax
  void *v381; // rbx
  HANDLE v382; // rax
  HANDLE v383; // rax
  HANDLE v384; // rax
  int v385; // ebx
  int v387; // eax
  int v388; // edx
  int v389; // eax
  int v390; // edx
  int v391; // eax
  int v392; // eax
  int v393; // edx
  int v394; // r10d
  int v395; // eax
  int v396; // edx
  int v397; // eax
  int v398; // edx
  HANDLE v399; // rax
  int v400; // ebx
  char v401; // r8
  int v402; // eax
  unsigned int v403; // ebx
  int v404; // eax
  int v405; // eax
  void *v406; // r14
  HANDLE v407; // rax
  void *v408; // r14
  HANDLE v409; // rax
  void *v410; // r14
  HANDLE v411; // rax
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  void *v415; // rbx
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  HANDLE v419; // rax
  HANDLE v420; // rax
  signed int LastError; // eax
  void *v422; // r14
  HANDLE v423; // rax
  void *v424; // r14
  HANDLE v425; // rax
  void *v426; // r14
  HANDLE v427; // rax
  HANDLE v428; // rax
  void *v429; // rbx
  HANDLE v430; // rax
  void *v431; // rbx
  HANDLE v432; // rax
  void *v433; // rbx
  HANDLE v434; // rax
  HANDLE v435; // rax
  char v436; // r9
  int v437; // eax
  unsigned int v438; // esi
  int v439; // eax
  int v440; // eax
  HANDLE v441; // rax
  unsigned __int8 *v442; // r14
  void *v443; // r13
  HANDLE v444; // rax
  unsigned __int8 *v445; // rax
  unsigned __int8 *v446; // r15
  size_t v447; // rsi
  HANDLE v448; // rax
  void *v449; // rax
  void *v450; // r12
  unsigned int v451; // r14d
  unsigned int v452; // r11d
  int v453; // eax
  unsigned int v454; // r11d
  int v455; // r9d
  int v456; // eax
  unsigned int v457; // r11d
  int v458; // r9d
  int v459; // eax
  int v460; // r9d
  unsigned int v461; // ebx
  HANDLE v462; // rax
  void *v463; // rax
  unsigned int *v464; // r9
  unsigned int v465; // r11d
  _DWORD *v466; // rcx
  int v467; // r9d
  int *v468; // r10
  unsigned __int64 v469; // r10
  int v470; // eax
  unsigned int v471; // r9d
  int v472; // r11d
  int v473; // ebx
  _DWORD *v474; // r10
  void *v475; // rcx
  unsigned int v476; // r11d
  int *v477; // r10
  unsigned __int64 v478; // r10
  int v479; // eax
  unsigned int v480; // r9d
  int v481; // r11d
  int v482; // ebx
  unsigned int *v483; // r10
  void *v484; // rcx
  unsigned int v485; // r11d
  int *v486; // r10
  unsigned __int64 v487; // r10
  int v488; // eax
  unsigned int v489; // r9d
  int v490; // r11d
  _DWORD *v491; // r10
  _QWORD *v492; // rax
  unsigned int v493; // ecx
  unsigned int v494; // r9d
  SIZE_T v495; // rbx
  unsigned int v496; // r15d
  int v497; // r13d
  unsigned int *v498; // r12
  unsigned __int64 v499; // rdx
  int v500; // esi
  unsigned int v501; // eax
  unsigned int v502; // ebx
  HANDLE v503; // rax
  char *v504; // rax
  char *v505; // rbx
  SIZE_T v506; // rcx
  HANDLE v507; // rax
  int v508; // esi
  _QWORD *v509; // r14
  int v510; // esi
  SIZE_T v511; // rsi
  _BYTE *v512; // rax
  char *v513; // r13
  unsigned __int8 v514; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v516; // r15
  int v517; // ebx
  _BYTE *v518; // r11
  unsigned int v519; // r8d
  int v520; // r9d
  int v521; // ebx
  int v522; // r12d
  char v523; // r8
  int v524; // eax
  unsigned int v525; // ebx
  int v526; // eax
  int v527; // eax
  SIZE_T v528; // r12
  int v529; // r14d
  _BYTE *v530; // rsi
  int v531; // r13d
  unsigned __int8 *v532; // r15
  int v533; // r11d
  int v534; // r10d
  int v535; // eax
  int v536; // r11d
  int v537; // r10d
  int v538; // ebx
  unsigned int v539; // r9d
  int v540; // ebx
  int v541; // r9d
  int v542; // ebx
  unsigned int v543; // r9d
  int v544; // ebx
  int v545; // r9d
  int v546; // ebx
  int v547; // r9d
  int v548; // ebx
  int v549; // r9d
  unsigned int v550; // ebx
  unsigned int v551; // r9d
  int v552; // ebx
  int v553; // r9d
  int v554; // ebx
  int v555; // r9d
  int v556; // ebx
  int v557; // r9d
  int v558; // ebx
  int v559; // r9d
  unsigned int v560; // ebx
  int v561; // r9d
  unsigned int v562; // esi
  HANDLE v563; // rax
  _DWORD *v564; // rax
  _DWORD *v565; // rbx
  HANDLE v566; // rax
  void *v567; // rax
  HANDLE v568; // rax
  _OWORD *v569; // rax
  HANDLE v570; // rax
  _QWORD *v571; // rax
  void *v572; // r15
  HANDLE v573; // rax
  void *v574; // r15
  HANDLE v575; // rax
  void *v576; // r15
  HANDLE v577; // rax
  HANDLE v578; // rax
  void *v579; // rbx
  HANDLE v580; // rax
  void *v581; // rbx
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  HANDLE v587; // rax
  const void **v588; // r14
  int v589; // esi
  int v590; // eax
  unsigned int v591; // ebx
  HANDLE v592; // rax
  _DWORD *v593; // rax
  void *v594; // rbx
  int v595; // eax
  SIZE_T v596; // rcx
  int v597; // eax
  SIZE_T v598; // rcx
  int v599; // eax
  HANDLE v600; // rax
  int v601; // ebx
  int v602; // eax
  int v603; // ecx
  unsigned int v604; // eax
  int v605; // eax
  unsigned int v606; // r9d
  unsigned int *v607; // rcx
  unsigned int v608; // r14d
  int v609; // r10d
  int v610; // r10d
  SIZE_T v611; // rax
  unsigned int v612; // ebx
  int v613; // esi
  HANDLE v614; // rax
  unsigned int *v615; // rax
  unsigned int *v616; // rcx
  unsigned int v617; // r14d
  int v618; // r9d
  int v619; // r10d
  int v620; // r10d
  SIZE_T v621; // rax
  int v622; // r11d
  unsigned int v623; // eax
  FARPROC v624; // rax
  int v625; // eax
  unsigned __int64 v626; // rdx
  signed int v627; // eax
  _QWORD *v628; // r14
  signed int v629; // esi
  unsigned int v630; // r10d
  unsigned __int64 v631; // r15
  unsigned __int64 v632; // r8
  unsigned __int64 v633; // rax
  unsigned int v634; // ecx
  unsigned int v635; // r11d
  unsigned __int64 v636; // r12
  unsigned int v637; // eax
  unsigned int v638; // r8d
  unsigned __int64 v639; // rcx
  unsigned __int64 v640; // rax
  unsigned int v641; // eax
  unsigned int v642; // r9d
  SIZE_T v643; // r13
  SIZE_T v644; // r8
  unsigned int v645; // eax
  unsigned int v646; // ecx
  unsigned int v647; // eax
  int v648; // r8d
  HANDLE v649; // rax
  _QWORD *v650; // rax
  _QWORD *v651; // rbx
  HANDLE v652; // rax
  void *v653; // rax
  HANDLE v654; // rax
  size_t v655; // r15
  void *v656; // rax
  const void *v657; // r12
  HANDLE v658; // rax
  void *v659; // rax
  void *v660; // r15
  HANDLE v661; // rax
  void *v662; // r15
  HANDLE v663; // rax
  void *v664; // r15
  HANDLE v665; // rax
  HANDLE v666; // rax
  void *v667; // rbx
  HANDLE v668; // rax
  void *v669; // rbx
  HANDLE v670; // rax
  void *v671; // rbx
  HANDLE v672; // rax
  HANDLE v673; // rax
  DirectUI *v674; // rbx
  int v675; // esi
  SIZE_T v676; // r14
  __int64 v677; // r12
  size_t v678; // r12
  DirectUI *v679; // rax
  unsigned __int64 v680; // rdx
  DirectUI *v681; // r15
  unsigned __int8 *v682; // r10
  DirectUI *v683; // r9
  int v684; // r8d
  int v685; // r14d
  int v686; // r13d
  int v687; // r11d
  char v688; // bl
  int v689; // eax
  unsigned int v690; // r14d
  unsigned int v691; // ebx
  int v692; // eax
  int v693; // eax
  int v694; // r14d
  size_t v695; // rax
  int v696; // esi
  _BYTE *v697; // r15
  unsigned __int8 *v698; // r12
  size_t v699; // rdx
  int v700; // r11d
  int v701; // r10d
  int v702; // eax
  int v703; // r11d
  int v704; // ebx
  int v705; // r10d
  unsigned int v706; // r14d
  int v707; // ebx
  unsigned int v708; // r14d
  int v709; // ebx
  int v710; // r14d
  unsigned int v711; // ebx
  int v712; // r14d
  int v713; // ebx
  int v714; // r14d
  unsigned int v715; // ebx
  int v716; // r14d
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
  int v729; // ecx
  size_t m; // rax
  int v731; // r14d
  HANDLE v732; // rax
  int v733; // edx
  int v734; // esi
  __int64 v735; // rdx
  unsigned int v736; // r11d
  SIZE_T v737; // r15
  int v738; // edx
  __int64 v739; // r9
  void *v740; // r10
  const void *v741; // rbx
  void *v742; // r12
  unsigned int v743; // r13d
  SIZE_T v744; // r9
  SIZE_T v745; // r11
  int *v746; // r9
  SIZE_T v747; // r11
  int v748; // eax
  unsigned __int64 v749; // r9
  unsigned int v750; // r10d
  HANDLE v751; // rax
  void *v752; // r14
  HANDLE v753; // rax
  _QWORD *v754; // r14
  void *v755; // rbx
  HANDLE v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  HANDLE v761; // rax
  void *v762; // rbx
  HANDLE v763; // rax
  void *v764; // rbx
  HANDLE v765; // rax
  _QWORD *v766; // r14
  void *v767; // rbx
  HANDLE v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  void *v771; // rbx
  HANDLE v772; // rax
  HANDLE v773; // rax
  void *v774; // rbx
  HANDLE v775; // rax
  unsigned int *v776; // rbx
  unsigned int v777; // r9d
  int v778; // r10d
  __int64 v779; // r11
  int *v780; // rax
  int v781; // r9d
  int v782; // r9d
  _QWORD *v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  HANDLE v788; // rax
  HANDLE v789; // rax
  LPVOID v790; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v791; // [rsp+30h] [rbp-D0h]
  void *v792; // [rsp+38h] [rbp-C8h] BYREF
  size_t v793; // [rsp+40h] [rbp-C0h] BYREF
  void *v794; // [rsp+48h] [rbp-B8h]
  SIZE_T v795; // [rsp+50h] [rbp-B0h] BYREF
  int v796; // [rsp+58h] [rbp-A8h]
  int v797; // [rsp+5Ch] [rbp-A4h]
  int v798; // [rsp+60h] [rbp-A0h]
  int v799; // [rsp+64h] [rbp-9Ch]
  int v800; // [rsp+68h] [rbp-98h]
  unsigned int v801; // [rsp+6Ch] [rbp-94h]
  LPVOID v802; // [rsp+70h] [rbp-90h]
  int v803; // [rsp+78h] [rbp-88h]
  size_t v804; // [rsp+80h] [rbp-80h] BYREF
  void *v805; // [rsp+88h] [rbp-78h]
  int v806; // [rsp+90h] [rbp-70h]
  LPVOID v807; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v808; // [rsp+A0h] [rbp-60h]
  unsigned int v809; // [rsp+A4h] [rbp-5Ch]
  SIZE_T v810; // [rsp+A8h] [rbp-58h] BYREF
  SIZE_T v811; // [rsp+B0h] [rbp-50h] BYREF
  void *v812; // [rsp+B8h] [rbp-48h] BYREF
  int v813; // [rsp+C0h] [rbp-40h]
  SIZE_T v814; // [rsp+C8h] [rbp-38h] BYREF
  int v815; // [rsp+D0h] [rbp-30h]
  unsigned int v816; // [rsp+D4h] [rbp-2Ch] BYREF
  unsigned int v817; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v818; // [rsp+DCh] [rbp-24h]
  unsigned int v819; // [rsp+E0h] [rbp-20h]
  size_t pcchLength; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v821; // [rsp+F0h] [rbp-10h]
  LPVOID v822; // [rsp+F8h] [rbp-8h]
  LPVOID v823; // [rsp+100h] [rbp+0h] BYREF
  int v824; // [rsp+108h] [rbp+8h]
  int v825; // [rsp+10Ch] [rbp+Ch]
  int v826; // [rsp+110h] [rbp+10h]
  unsigned int v827; // [rsp+114h] [rbp+14h] BYREF
  int v828; // [rsp+118h] [rbp+18h]
  int v829; // [rsp+11Ch] [rbp+1Ch]
  int v830; // [rsp+120h] [rbp+20h]
  LPVOID v831; // [rsp+128h] [rbp+28h]
  int v832; // [rsp+130h] [rbp+30h]
  int v833; // [rsp+134h] [rbp+34h]
  int v834; // [rsp+138h] [rbp+38h]
  int v835; // [rsp+13Ch] [rbp+3Ch]
  LPVOID v836; // [rsp+140h] [rbp+40h]
  unsigned int v837; // [rsp+148h] [rbp+48h]
  unsigned int v838; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v839; // [rsp+150h] [rbp+50h]
  int v840; // [rsp+154h] [rbp+54h]
  DirectUI *v841; // [rsp+158h] [rbp+58h]
  DirectUI *v842; // [rsp+160h] [rbp+60h]
  int v843; // [rsp+168h] [rbp+68h]
  unsigned int v844; // [rsp+16Ch] [rbp+6Ch] BYREF
  unsigned int v845; // [rsp+170h] [rbp+70h]
  unsigned int v846; // [rsp+174h] [rbp+74h]
  unsigned int v847; // [rsp+178h] [rbp+78h]
  int v848; // [rsp+17Ch] [rbp+7Ch]
  unsigned __int64 v849; // [rsp+180h] [rbp+80h]
  LPVOID v850; // [rsp+188h] [rbp+88h]
  unsigned int v851; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v852; // [rsp+194h] [rbp+94h]
  unsigned int v853; // [rsp+198h] [rbp+98h]
  LPVOID v854; // [rsp+1A0h] [rbp+A0h]
  LPVOID v855; // [rsp+1A8h] [rbp+A8h]
  int v856; // [rsp+1B0h] [rbp+B0h]
  int v857; // [rsp+1B4h] [rbp+B4h]
  int v858; // [rsp+1B8h] [rbp+B8h]
  int v859; // [rsp+1BCh] [rbp+BCh]
  unsigned int v860; // [rsp+1C0h] [rbp+C0h]
  int v861; // [rsp+1C4h] [rbp+C4h]
  int v862; // [rsp+1C8h] [rbp+C8h]
  int v863; // [rsp+1D0h] [rbp+D0h]
  int v864; // [rsp+1D8h] [rbp+D8h]
  int v865; // [rsp+1E0h] [rbp+E0h]
  int v866; // [rsp+1E8h] [rbp+E8h]
  unsigned int v867; // [rsp+1ECh] [rbp+ECh]
  int v868; // [rsp+1F0h] [rbp+F0h]
  int v869; // [rsp+1F4h] [rbp+F4h]
  int v870; // [rsp+1F8h] [rbp+F8h]
  LPVOID lpMem; // [rsp+200h] [rbp+100h]
  int v872; // [rsp+208h] [rbp+108h]
  int v873; // [rsp+20Ch] [rbp+10Ch]
  int v874; // [rsp+210h] [rbp+110h]
  LPVOID v875; // [rsp+218h] [rbp+118h]
  int *v876; // [rsp+220h] [rbp+120h] BYREF
  unsigned int v877; // [rsp+228h] [rbp+128h]
  int v878; // [rsp+22Ch] [rbp+12Ch]
  int v879; // [rsp+230h] [rbp+130h]
  int v880; // [rsp+238h] [rbp+138h]
  int v881; // [rsp+240h] [rbp+140h]
  int v882; // [rsp+244h] [rbp+144h]
  unsigned int pvData; // [rsp+248h] [rbp+148h] BYREF
  size_t v884; // [rsp+250h] [rbp+150h]
  unsigned __int64 v885; // [rsp+258h] [rbp+158h]
  size_t v886; // [rsp+260h] [rbp+160h]
  void *v887; // [rsp+268h] [rbp+168h]
  size_t v888; // [rsp+270h] [rbp+170h]
  unsigned __int64 v889; // [rsp+278h] [rbp+178h]
  unsigned __int64 v890; // [rsp+280h] [rbp+180h]
  size_t Size; // [rsp+288h] [rbp+188h]
  unsigned __int64 v892; // [rsp+290h] [rbp+190h]
  size_t v893; // [rsp+298h] [rbp+198h]
  unsigned __int64 v894; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v895; // [rsp+2A8h] [rbp+1A8h]
  SIZE_T v896; // [rsp+2B0h] [rbp+1B0h]
  __int64 *v897; // [rsp+2B8h] [rbp+1B8h]
  __int64 v898; // [rsp+2C0h] [rbp+1C0h]
  unsigned __int8 *v899; // [rsp+2C8h] [rbp+1C8h]
  __int64 v900; // [rsp+2D0h] [rbp+1D0h]
  SIZE_T v901; // [rsp+2D8h] [rbp+1D8h]
  SIZE_T v902; // [rsp+2E0h] [rbp+1E0h]
  HMODULE phModule; // [rsp+2E8h] [rbp+1E8h] BYREF
  int v904; // [rsp+2F0h] [rbp+1F0h]
  int *v905; // [rsp+2F8h] [rbp+1F8h]
  _QWORD *v906; // [rsp+300h] [rbp+200h]
  _DWORD *v907; // [rsp+308h] [rbp+208h]
  SIZE_T v908; // [rsp+310h] [rbp+210h]
  unsigned int *v909; // [rsp+318h] [rbp+218h]
  _DWORD *v910; // [rsp+320h] [rbp+220h]
  __int64 v911; // [rsp+328h] [rbp+228h]
  void *v912; // [rsp+330h] [rbp+230h]
  void *v913; // [rsp+338h] [rbp+238h]
  unsigned __int64 v914; // [rsp+340h] [rbp+240h]
  unsigned __int64 v915; // [rsp+348h] [rbp+248h]
  SIZE_T v916; // [rsp+350h] [rbp+250h]
  __int64 *v917; // [rsp+358h] [rbp+258h]
  __int64 v918; // [rsp+360h] [rbp+260h]
  unsigned __int8 *v919; // [rsp+368h] [rbp+268h]
  __int64 v920; // [rsp+370h] [rbp+270h]
  SIZE_T v921; // [rsp+378h] [rbp+278h]
  SIZE_T v922; // [rsp+380h] [rbp+280h]
  HMODULE hModule; // [rsp+388h] [rbp+288h] BYREF
  int v924; // [rsp+390h] [rbp+290h]
  unsigned int v925; // [rsp+394h] [rbp+294h] BYREF
  void *Src; // [rsp+398h] [rbp+298h]
  void *v927; // [rsp+3A0h] [rbp+2A0h]
  _QWORD v928[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  int v929; // [rsp+3B8h] [rbp+2B8h]
  unsigned int v930; // [rsp+3BCh] [rbp+2BCh]
  int v931; // [rsp+3C0h] [rbp+2C0h]
  _QWORD v932[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  int v933; // [rsp+3D8h] [rbp+2D8h]
  unsigned int v934; // [rsp+3DCh] [rbp+2DCh]
  int v935; // [rsp+3E0h] [rbp+2E0h]
  _QWORD *v936; // [rsp+3E8h] [rbp+2E8h]
  __int64 v937; // [rsp+3F0h] [rbp+2F0h]
  int *v938; // [rsp+3F8h] [rbp+2F8h]
  SIZE_T dwBytes; // [rsp+458h] [rbp+358h] BYREF
  int v941; // [rsp+460h] [rbp+360h]
  int v942; // [rsp+468h] [rbp+368h]

  LOBYTE(a1) = ForceHomeGroupAvailable();
  v1 = a1;
  if ( (_BYTE)a1 || (int)GetUIStatusAndMemberCountFromRegCache(&pvData, 0LL, 0LL, &v925) < 0 )
    return v1;
  v876 = 0LL;
  v824 = 0;
  v848 = 0;
  v823 = 0LL;
  v839 = 0;
  v847 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v823, v2);
  v887 = v823;
  if ( !v823 )
  {
    v16 = -2147024882;
LABEL_1057:
    v385 = a1;
    goto LABEL_466;
  }
  v843 = 0;
  v3 = 0LL;
  v825 = 0;
  v4 = 0LL;
  v793 = 0LL;
  v794 = 0LL;
  Src = &unk_1805EC690;
  v821 = 0LL;
  v822 = 0LL;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v828 = -1;
  v7 = 0LL;
  v8 = v6;
  if ( !v6 )
  {
    v16 = -1073741801;
    goto LABEL_455;
  }
  memcpy_0(v6, Src, Size);
  v9 = (unsigned int)Size;
  v3 = v8;
  v790 = v8;
  v927 = &unk_1805EC5E0;
  v888 = 8LL;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v7 = 0LL;
  v12 = v11;
  if ( !v11 )
  {
    v16 = -1073741801;
    goto LABEL_455;
  }
  memcpy_0(v11, v927, v888);
  v13 = v888;
  v4 = v12;
  v802 = v12;
  v892 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v14 = RtlUIntAdd(4u, 4, &v792);
  v15 = v813;
  v16 = v14;
  if ( v14 >= 0 )
    v15 = (int)v792;
  v813 = v15;
  if ( v14 < 0 )
    goto LABEL_478;
  v17 = RtlUIntAdd(0, v15, &dwBytes);
  v16 = v17 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_478;
  v18 = RtlUIntAdd(4u, v9, &v792);
  v16 = v18;
  if ( v18 >= 0 )
    v19 = (int)v792;
  v813 = v19;
  if ( v18 < 0 )
    goto LABEL_478;
  v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
  v16 = v21 | v20;
  if ( (v21 | v20) < 0 )
    goto LABEL_478;
  v22 = RtlUIntAdd(4u, v13, &v792);
  v16 = v22;
  if ( v22 >= 0 )
    v23 = (int)v792;
  v813 = v23;
  if ( v22 < 0 )
    goto LABEL_478;
  v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
  v16 = v25 | v24;
  if ( (v25 | v24) < 0 )
    goto LABEL_478;
  v26 = RtlUIntAdd(4u, 8, &v792);
  v16 = v26;
  if ( v26 >= 0 )
    v27 = (int)v792;
  v813 = v27;
  if ( v26 < 0 )
    goto LABEL_478;
  v28 = RtlUIntAdd(dwBytes, v27, &dwBytes);
  v16 = v30 | v28;
  if ( (v30 | v28) < 0 )
    goto LABEL_478;
  if ( StringCchLengthW(L"shell-homegroup-Enabled", v29, &pcchLength) < 0 )
  {
    v16 = -1073741762;
LABEL_478:
    v7 = 0LL;
    goto LABEL_479;
  }
  v31 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v792);
  v16 = v31;
  if ( v31 >= 0 )
    v32 = (int)v792;
  v813 = v32;
  if ( v31 < 0 )
    goto LABEL_478;
  v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
  v16 = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_478;
  v34 = RtlUIntAdd(4u, 4, &v792);
  v16 = v34;
  if ( v34 >= 0 )
    v35 = (int)v792;
  v813 = v35;
  if ( v34 < 0 )
    goto LABEL_478;
  v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
  v16 = v37 | v36;
  if ( (v37 | v36) < 0 )
    goto LABEL_478;
  v38 = RtlUIntAdd(4u, 4, &v792);
  v16 = v38;
  if ( v38 >= 0 )
    v39 = (int)v792;
  v813 = v39;
  if ( v38 < 0 )
    goto LABEL_478;
  v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
  v16 = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_478;
  HIDWORD(v793) = dwBytes;
  v42 = dwBytes;
  v43 = GetProcessHeap();
  v44 = HeapAlloc(v43, 8u, v42);
  v7 = 0LL;
  if ( !v44 )
  {
    v16 = -1073741801;
    goto LABEL_479;
  }
  v794 = v44;
  LODWORD(v793) = 0;
  v865 = 0;
  v16 = RtlULongLongAdd((unsigned __int64)v44, 4LL, &v812);
  if ( v16 >= 0 )
  {
    if ( v45 + 2 > (unsigned int *)((char *)v45 + HIDWORD(v793)) )
      goto LABEL_481;
    v47 = v812;
    *v45 = v46;
    *v47 = v865;
    LODWORD(v793) = v793 + 1;
  }
  if ( v16 < 0 )
    goto LABEL_479;
  if ( (_DWORD)v9 )
  {
    if ( v794 == v7 )
    {
      v387 = RtlUIntAdd(v46, v9, &dwBytes);
      v388 = v835;
      v16 = v387;
      if ( v387 >= 0 )
        v388 = dwBytes;
      v835 = v388;
      if ( v387 >= 0 )
      {
        v16 = RtlUIntAdd(HIDWORD(v793), v388, (_DWORD *)&v793 + 1);
        if ( v16 >= 0 )
        {
          LODWORD(v793) = v793 + 1;
          goto LABEL_53;
        }
      }
    }
    else
    {
      v48 = (int *)v794;
      v795 = (SIZE_T)v794;
      if ( (unsigned int)v793 <= (unsigned int)v7 )
      {
LABEL_48:
        v16 = RtlULongLongAdd((unsigned __int64)v48, 4LL, &v812);
        if ( v16 < 0 )
          goto LABEL_52;
        if ( (char *)v53 + v9 + 4 > (char *)v794 + HIDWORD(v793) )
          goto LABEL_481;
        v54 = v812;
        *v53 = v9;
        memcpy_0(v54, v8, v9);
        LODWORD(v793) = v793 + 1;
      }
      else
      {
        while ( 1 )
        {
          v49 = RtlUIntAdd(4u, *v48, &dwBytes);
          v16 = v49;
          if ( v49 >= 0 )
            v51 = dwBytes;
          v835 = v51;
          if ( v49 < 0 )
            break;
          v16 = RtlULongLongAdd(v50, v51, &v795);
          if ( v16 < 0 )
            break;
          v48 = (int *)v795;
          if ( v52 + 1 >= (unsigned int)v793 )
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
    goto LABEL_479;
LABEL_53:
  if ( !v13 )
  {
    v16 = -1073741811;
    goto LABEL_65;
  }
  if ( v794 != v7 )
  {
    v55 = (int *)v794;
    v795 = (SIZE_T)v794;
    if ( (unsigned int)v793 > (unsigned int)v7 )
    {
      while ( 1 )
      {
        v56 = RtlUIntAdd(4u, *v55, &dwBytes);
        v16 = v56;
        if ( v56 >= 0 )
          v59 = dwBytes;
        v834 = v59;
        if ( v56 < 0 )
          break;
        v16 = RtlULongLongAdd(v58, v59, &v795);
        if ( v16 < 0 )
          goto LABEL_64;
        v55 = (int *)v795;
        if ( v60 + 1 >= (unsigned int)v793 )
          goto LABEL_61;
      }
      v7 = 0LL;
      v64 = v57;
      goto LABEL_66;
    }
LABEL_61:
    v16 = RtlULongLongAdd((unsigned __int64)v55, 4LL, &v812);
    if ( v16 < 0 )
    {
      v64 = v61;
      goto LABEL_66;
    }
    if ( (char *)v62 + v13 + 4 > (char *)v794 + HIDWORD(v793) )
      goto LABEL_481;
    v63 = v812;
    *v62 = v13;
    memcpy_0(v63, v12, v13);
    LODWORD(v793) = v793 + 1;
LABEL_64:
    v7 = 0LL;
LABEL_65:
    v64 = 4LL;
    goto LABEL_66;
  }
  v64 = 4LL;
  v389 = RtlUIntAdd(4u, v13, &dwBytes);
  v390 = v834;
  v16 = v389;
  if ( v389 >= 0 )
    v390 = dwBytes;
  v834 = v390;
  if ( v389 >= 0 )
  {
    v16 = RtlUIntAdd(HIDWORD(v793), v390, (_DWORD *)&v793 + 1);
    if ( v16 >= 0 )
    {
      LODWORD(v793) = v793 + 1;
      goto LABEL_67;
    }
  }
LABEL_66:
  if ( v16 < 0 )
    goto LABEL_479;
LABEL_67:
  v894 = v892;
  if ( v794 != v7 )
  {
    v65 = (int *)v794;
    v795 = (SIZE_T)v794;
    if ( (unsigned int)v793 > (unsigned int)v7 )
    {
      while ( 1 )
      {
        v66 = RtlUIntAdd(v64, *v65, &dwBytes);
        v16 = v66;
        if ( v66 >= 0 )
          v69 = dwBytes;
        v837 = v69;
        if ( v66 < 0 )
          break;
        v16 = RtlULongLongAdd(v68, v69, &v795);
        if ( v16 < 0 )
          break;
        v65 = (int *)v795;
        if ( v70 + 1 >= (unsigned int)v793 )
          goto LABEL_74;
      }
      v7 = 0LL;
      goto LABEL_77;
    }
LABEL_74:
    v16 = RtlULongLongAdd((unsigned __int64)v65, v64, &v812);
    if ( v16 < 0 )
      goto LABEL_77;
    if ( v71 + 3 <= (_DWORD *)((char *)v794 + HIDWORD(v793)) )
    {
      v72 = v812;
      *v71 = 8;
      *v72 = v894;
      LODWORD(v793) = v793 + 1;
      goto LABEL_77;
    }
LABEL_481:
    v16 = -1073741789;
    goto LABEL_479;
  }
  v391 = RtlUIntAdd(v64, 8, &dwBytes);
  v67 = v837;
  v16 = v391;
  if ( v391 >= 0 )
    v67 = (unsigned int)dwBytes;
  v837 = v67;
  if ( v391 >= 0 )
  {
    v16 = RtlUIntAdd(HIDWORD(v793), v67, (_DWORD *)&v793 + 1);
    if ( v16 >= 0 )
    {
      LODWORD(v793) = v793 + 1;
      goto LABEL_78;
    }
  }
LABEL_77:
  if ( v16 < 0 )
    goto LABEL_479;
LABEL_78:
  if ( StringCchLengthW(L"shell-homegroup-Enabled", v67, &dwBytes) < 0 )
  {
    v16 = -1073741762;
    goto LABEL_479;
  }
  v16 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
  if ( v16 >= 0 )
  {
    if ( 2 * (_DWORD)dwBytes )
    {
      if ( v794 == v7 )
      {
        v392 = RtlUIntAdd(v64, 2 * (int)dwBytes, &dwBytes);
        v393 = v833;
        v16 = v392;
        if ( v392 >= 0 )
          v393 = dwBytes;
        v833 = v393;
        if ( v392 >= 0 )
        {
          v16 = RtlUIntAdd(HIDWORD(v793), v393, (_DWORD *)&v793 + 1);
          if ( v16 >= 0 )
          {
            LODWORD(v793) = v793 + 1;
            v16 = v394;
          }
        }
      }
      else
      {
        v73 = (int)v7;
        v74 = (int *)v794;
        v795 = (SIZE_T)v794;
        if ( (unsigned int)v793 <= (unsigned int)v7 )
        {
LABEL_88:
          v16 = RtlULongLongAdd((unsigned __int64)v74, v64, &v812);
          if ( v16 >= 0 )
          {
            if ( (char *)v78 + v79 + 4 > (char *)v794 + HIDWORD(v793) )
            {
              v16 = -1073741789;
            }
            else
            {
              v80 = v812;
              *v78 = v79;
              memcpy_0(v80, L"shell-homegroup-Enabled", (unsigned int)v79);
              LODWORD(v793) = v793 + 1;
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
            v833 = v77;
            if ( v75 < 0 )
              break;
            v16 = RtlULongLongAdd(v76, v77, &v795);
            if ( v16 < 0 )
              break;
            v74 = (int *)v795;
            if ( ++v73 >= (unsigned int)v793 )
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
    goto LABEL_479;
  v864 = v839;
  if ( v794 == v7 )
  {
    v395 = RtlUIntAdd(v64, v64, &dwBytes);
    v396 = v832;
    v16 = v395;
    if ( v395 >= 0 )
      v396 = dwBytes;
    v832 = v396;
    if ( v395 >= 0 )
    {
      v16 = RtlUIntAdd(HIDWORD(v793), v396, (_DWORD *)&v793 + 1);
      if ( v16 >= 0 )
      {
        LODWORD(v793) = v793 + 1;
        goto LABEL_104;
      }
    }
  }
  else
  {
    v81 = (int *)v794;
    v795 = (SIZE_T)v794;
    if ( (unsigned int)v793 <= (unsigned int)v7 )
    {
LABEL_100:
      v16 = RtlULongLongAdd((unsigned __int64)v81, v64, &v812);
      if ( v16 >= 0 )
      {
        if ( v86 + 2 > (_DWORD *)((char *)v794 + HIDWORD(v793)) )
          goto LABEL_515;
        v87 = v812;
        *v86 = v64;
        *v87 = v864;
        LODWORD(v793) = v793 + 1;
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
        v832 = v84;
        if ( v82 < 0 )
          break;
        v16 = RtlULongLongAdd(v83, v84, &v795);
        if ( v16 < 0 )
          break;
        v81 = (int *)v795;
        if ( v85 + 1 >= (unsigned int)v793 )
          goto LABEL_100;
      }
      v7 = 0LL;
    }
  }
  if ( v16 < 0 )
    goto LABEL_479;
LABEL_104:
  v863 = v64;
  if ( v794 != v7 )
  {
    v88 = (int *)v794;
    v795 = (SIZE_T)v794;
    if ( (unsigned int)v793 > (unsigned int)v7 )
    {
      while ( 1 )
      {
        v89 = RtlUIntAdd(v64, *v88, &dwBytes);
        v16 = v89;
        if ( v89 >= 0 )
          v91 = dwBytes;
        v830 = v91;
        if ( v89 < 0 )
          break;
        v16 = RtlULongLongAdd(v90, v91, &v795);
        if ( v16 < 0 )
          break;
        v88 = (int *)v795;
        if ( v92 + 1 >= (unsigned int)v793 )
          goto LABEL_111;
      }
      v7 = 0LL;
LABEL_114:
      if ( v16 >= 0 )
        goto LABEL_115;
LABEL_479:
      v3 = v8;
      goto LABEL_455;
    }
LABEL_111:
    v16 = RtlULongLongAdd((unsigned __int64)v88, v64, &v812);
    if ( v16 < 0 )
      goto LABEL_114;
    if ( v93 + 2 <= (_DWORD *)((char *)v794 + HIDWORD(v793)) )
    {
      v94 = v812;
      *v93 = v64;
      *v94 = v863;
      LODWORD(v793) = v793 + 1;
      goto LABEL_114;
    }
LABEL_515:
    v16 = -1073741789;
    goto LABEL_479;
  }
  v397 = RtlUIntAdd(v64, v64, &dwBytes);
  v398 = v830;
  v16 = v397;
  if ( v397 >= 0 )
    v398 = dwBytes;
  v830 = v398;
  if ( v397 < 0 )
    goto LABEL_114;
  v16 = RtlUIntAdd(HIDWORD(v793), v398, (_DWORD *)&v793 + 1);
  if ( v16 < 0 )
    goto LABEL_114;
  LODWORD(v793) = v793 + 1;
LABEL_115:
  v95 = RtlUIntAdd(v64, v64, &dwBytes);
  v97 = v815;
  v16 = v95;
  if ( v95 >= 0 )
    v97 = dwBytes;
  v815 = v97;
  if ( v95 < 0 )
    goto LABEL_523;
  LODWORD(dwBytes) = v97;
  v98 = RtlUIntAdd(v96, 8, &v792);
  v100 = v99;
  v16 = v98;
  if ( v98 >= 0 )
    v100 = (int)v792;
  v815 = v100;
  if ( v98 < 0 )
  {
LABEL_523:
    v7 = 0LL;
LABEL_524:
    v110 = a1;
    goto LABEL_139;
  }
  v101 = RtlUIntAdd(v99, v100, &dwBytes);
  v7 = 0LL;
  v16 = v101;
  if ( v101 < 0 )
    goto LABEL_524;
  v102 = RtlUIntAdd(v64, v64, &v792);
  v16 = v102;
  if ( v102 >= 0 )
    v103 = (int)v792;
  v815 = v103;
  if ( v102 < 0 )
    goto LABEL_524;
  v16 = RtlUIntAdd(dwBytes, v103, &dwBytes);
  if ( v16 < 0 )
    goto LABEL_524;
  v104 = RtlUIntAdd(v64, v64, &v792);
  v16 = v104;
  if ( v104 >= 0 )
    v105 = (int)v792;
  v815 = v105;
  if ( v104 < 0 )
    goto LABEL_524;
  v16 = RtlUIntAdd(dwBytes, v105, &dwBytes);
  if ( v16 < 0 )
    goto LABEL_524;
  v106 = RtlUIntAdd(v64, v64, &v792);
  v16 = v106;
  if ( v106 >= 0 )
    v107 = (int)v792;
  v815 = v107;
  if ( v106 < 0 )
    goto LABEL_524;
  v16 = RtlUIntAdd(dwBytes, v107, &dwBytes);
  if ( v16 < 0 )
    goto LABEL_524;
  v108 = RtlUIntAdd(v64, v64, &v792);
  v16 = v108;
  if ( v108 >= 0 )
    v109 = (int)v792;
  v815 = v109;
  if ( v108 < 0 )
    goto LABEL_524;
  v16 = RtlUIntAdd(dwBytes, v109, &dwBytes);
  v110 = a1;
  if ( v16 >= 0 )
    v110 = dwBytes;
LABEL_139:
  v806 = v110;
  if ( v16 < 0 )
    goto LABEL_479;
  v111 = v7;
  pcchLength = (size_t)v7;
  v112 = (unsigned int)v7;
  v854 = v7;
  v831 = v7;
  v113 = (int)v7;
  v803 = (int)v7;
  v114 = (unsigned int *)v7;
  v795 = (SIZE_T)v7;
  v808 = (unsigned int)v7;
  v836 = v7;
  v807 = v7;
  v818 = (unsigned int)v7;
  v889 = __rdtsc();
  v816 = 8;
  v116 = RtlUIntAdd(8u, SHIDWORD(v793), &v816);
  if ( v116 >= 0 )
  {
    v117 = (v816 + 7) & 0xFFFFFFF8;
    if ( v117 < v816 )
    {
      v116 = -1073741675;
    }
    else
    {
      v816 = (v816 + 7) & 0xFFFFFFF8;
      v118 = v117;
      v119 = GetProcessHeap();
      v120 = (char *)HeapAlloc(v119, 8u, v118);
      v7 = 0LL;
      v121 = v120;
      if ( v120 )
      {
        dwBytes = (SIZE_T)v120;
        *(_DWORD *)v120 = v793;
        v116 = RtlULongLongAdd((unsigned __int64)v120, 4LL, &dwBytes);
        if ( v116 >= 0 )
        {
          v122 = dwBytes;
          *(_DWORD *)dwBytes = HIDWORD(v793);
          v116 = RtlULongLongAdd(v122, v115, &dwBytes);
          if ( v116 >= 0 )
          {
            *(_QWORD *)&v121[v816 - 8] = v889;
            memcpy_0((void *)dwBytes, v794, HIDWORD(v793));
            v112 = v816;
            v7 = 0LL;
            v111 = (unsigned __int8 *)v121;
            pcchLength = (size_t)v121;
            v121 = 0LL;
          }
        }
        if ( v121 )
        {
          v399 = GetProcessHeap();
          HeapFree(v399, 0, v121);
          v7 = 0LL;
        }
      }
      else
      {
        v116 = -1073741801;
      }
    }
  }
  v16 = v116 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_348;
  v897 = (__int64 *)v7;
  v123 = v7;
  v898 = (__int64)v7;
  v899 = v7;
  v900 = (__int64)v7;
  lpMem = v7;
  v896 = (SIZE_T)v7;
  v810 = (SIZE_T)v7;
  if ( v111 )
  {
    v124 = v112;
    if ( v112
      && (v814 = v112 + 8LL, v125 = DirectUI::HAlloc((DirectUI *)v814, v115),
                             v7 = 0LL,
                             v792 = v125,
                             (v126 = v125) != 0LL) )
    {
      v127 = 0;
      for ( i = 0LL; i < v112; ++i )
        v127 ^= v111[i];
      v129 = -1;
      v800 = 0;
      v796 = -1;
      LODWORD(dwBytes) = 0;
      v130 = v111;
      v131 = v125;
      v132 = 0;
      v133 = 0;
      v134 = v124 & 7;
      if ( (v124 & 7) != 0 )
      {
        v400 = 0;
        LODWORD(dwBytes) = 0;
        v401 = 56;
        do
        {
          v402 = *v130;
          if ( (int)v7 >= 4 )
            v133 |= v402 << v401;
          else
            v400 |= v402 << (v401 - 32);
          LODWORD(v7) = (_DWORD)v7 + 1;
          v401 -= 8;
          ++v130;
        }
        while ( (int)v7 < v134 );
        LODWORD(dwBytes) = v400;
        v132 = v400 ^ 0xB17A307A;
        v403 = v133 ^ 0x42F6B18D;
        v800 = v132;
        v796 = v133 ^ 0x42F6B18D;
        v404 = 0;
        if ( (v124 & 7) != 0 )
        {
          do
          {
            if ( v404 >= 4 )
            {
              v403 = __ROL4__(v403, 8);
              *v131 = v403;
            }
            else
            {
              v132 = __ROL4__(v132, 8);
              *v131 = v132;
            }
            ++v404;
            ++v131;
          }
          while ( v404 < v134 );
          v132 = v800;
          v403 = v796;
        }
        v405 = v134 - 4;
        if ( v134 - 4 <= 0 )
        {
          v129 = 0;
          v796 = 0;
          if ( v405 < 0 )
          {
            v132 = v132 >> (-8 * v405) << (-8 * v405);
            v800 = v132;
          }
        }
        else
        {
          v129 = v403 >> (8 * (4 - v405)) << (8 * (4 - v405));
          v796 = v129;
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
          v150 = (45493 * (v149 - 19032) - (v149 >> 6)) ^ v148;
          v151 = (19032 * (__ROR4__(v150, 15) ^ 0xCB17)) ^ v149;
          v152 = (51991 * (__ROR4__(~v151, 3) + 51230)) ^ v150;
          v153 = (v152 + 937486993) ^ v151;
          v154 = (45493 * (v153 ^ 0xC81E)) ^ __ROR4__(v153, 10) ^ v152;
          v155 = __ROR4__(v154, 3) ^ (51991 * __ROL4__(v154 ^ 0x4A58, 6)) ^ v153;
          v156 = (19032 * (__ROR4__(v155, 15) - 51230)) ^ v154;
          v157 = (v156 >> 15) ^ (19032 * __ROL4__(v156 - 51991, 3)) ^ (v156 >> 1) ^ (19032 * (v156 ^ 0xC81E)) ^ v155;
          v158 = (45493 * (v157 - 51991) - (v157 >> 13)) ^ v156;
          v159 = __ROR4__(v158, 11) ^ (51991 * __ROR4__(-1313519016 - v158, 9)) ^ v157;
          v160 = (v159 + 1313467786) ^ v158;
          v161 = (19032 * (v160 ^ 0xB1B5) - __ROR4__(v160, 7)) ^ v159;
          v162 = (45493 * __ROL4__(v161 ^ 0xC81E, 4) - __ROR4__(v161, 16)) ^ v160;
          v163 = (__ROR4__(v162, 4) + 51991 * __ROR4__(-1313519016 - v162, 10)) ^ v161;
          v164 = __ROR4__(v163, 9) ^ (51230 * __ROR4__(v163 + 1313519016, 4)) ^ v162;
          v165 = (19032 * __ROL4__(v164 ^ 0xC81ECB17, 8) - __ROL4__(v164, 2)) ^ v163;
          v166 = (45493 * __ROR4__(-937506025 - v165, 11) - __ROR4__(v165, 12)) ^ v164;
          v167 = (v166 >> 8) ^ (51991 * (v166 ^ 0xB1B5)) ^ v165;
          v800 = v136 ^ v167;
          v136 = v142;
          v796 = v133 ^ v167 ^ v166 ^ 0x79AB814F;
          v133 = v143;
          *(v138 - 4) = v800;
          v800 = __ROR4__(v800, 8);
          *v138 = v796;
          v138 += 8;
          v796 = __ROR4__(v796, 8);
          *(v138 - 13) = v800;
          v800 = __ROR4__(v800, 8);
          *(v138 - 9) = v796;
          v796 = __ROR4__(v796, 8);
          *(v138 - 14) = v800;
          v800 = __ROR4__(v800, 8);
          *(v138 - 10) = v796;
          v796 = __ROR4__(v796, 8);
          *(v138 - 15) = v800;
          *(v138 - 11) = v796;
          v132 = __ROR4__(v800, 8);
          v129 = __ROR4__(v796, 8);
          v800 = v132;
          v796 = v129;
          --v135;
        }
        while ( v135 );
        v123 = (_QWORD *)v810;
        v126 = (char *)v792;
      }
      *(_QWORD *)&v126[v124] = v127;
      v168 = v814;
      v896 = v814;
      lpMem = v126;
      v897 = &qword_1805EC5E8;
      v898 = 8LL;
      v899 = (unsigned __int8 *)xmmword_1805EC5F0;
      v900 = 160LL;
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
          goto LABEL_544;
        *((_QWORD *)v171 + 1) = v173;
        memcpy_0(v173, v126, v168);
        v171[4] = 160;
        v174 = GetProcessHeap();
        v175 = HeapAlloc(v174, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v175 )
          goto LABEL_544;
        *((_QWORD *)v171 + 3) = v175;
        *v175 = xmmword_1805EC5F0[0];
        v175[1] = xmmword_1805EC5F0[1];
        v175[2] = xmmword_1805EC5F0[2];
        v175[3] = xmmword_1805EC5F0[3];
        v175[4] = xmmword_1805EC5F0[4];
        v175[5] = xmmword_1805EC5F0[5];
        v175[6] = xmmword_1805EC5F0[6];
        v175[7] = xmmword_1805EC5F0[7];
        v175[8] = xmmword_1805EC5F0[8];
        v175[9] = xmmword_1805EC5F0[9];
        v171[8] = 8;
        v176 = GetProcessHeap();
        v177 = HeapAlloc(v176, 8u, 8uLL);
        v7 = 0LL;
        if ( v177 )
        {
          *((_QWORD *)v171 + 5) = v177;
          v123 = v171;
          *v177 = qword_1805EC5E8;
          v178 = 0;
          v171 = 0LL;
        }
        else
        {
LABEL_544:
          v178 = -1073741801;
        }
        if ( v171 )
        {
          v406 = (void *)*((_QWORD *)v171 + 1);
          if ( v406 )
          {
            v407 = GetProcessHeap();
            HeapFree(v407, 0, v406);
            *((_QWORD *)v171 + 1) = 0LL;
          }
          v408 = (void *)*((_QWORD *)v171 + 3);
          if ( v408 )
          {
            v409 = GetProcessHeap();
            HeapFree(v409, 0, v408);
            *((_QWORD *)v171 + 3) = 0LL;
          }
          v410 = (void *)*((_QWORD *)v171 + 5);
          if ( v410 )
          {
            v411 = GetProcessHeap();
            HeapFree(v411, 0, v410);
            *((_QWORD *)v171 + 5) = 0LL;
          }
          v412 = GetProcessHeap();
          HeapFree(v412, 0, v171);
          v7 = 0LL;
        }
      }
      else
      {
        v178 = -1073741801;
      }
      v113 = v803;
      if ( v178 >= 0 )
      {
        v854 = v123;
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
      v413 = (void *)v123[1];
      if ( v413 )
      {
        v414 = GetProcessHeap();
        HeapFree(v414, 0, v413);
        v123[1] = 0LL;
      }
      v415 = (void *)v123[3];
      if ( v415 )
      {
        v416 = GetProcessHeap();
        HeapFree(v416, 0, v415);
        v123[3] = 0LL;
      }
      v417 = (void *)v123[5];
      if ( v417 )
      {
        v418 = GetProcessHeap();
        HeapFree(v418, 0, v417);
        v123[5] = 0LL;
      }
      v419 = GetProcessHeap();
      HeapFree(v419, 0, v123);
      v7 = 0LL;
    }
    v114 = (unsigned int *)v795;
  }
  else
  {
    v178 = -1073741811;
  }
  v16 = v178 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_348;
  v181 = (const void **)v854;
  LODWORD(dwBytes) = 4;
  v183 = RtlUIntAdd(4u, *(_DWORD *)v854, &dwBytes);
  if ( v183 < 0
    || (v183 = RtlUIntAdd(dwBytes, v182, &dwBytes), v183 < 0)
    || (v183 = RtlUIntAdd(dwBytes, *((_DWORD *)v181 + 4), &dwBytes), v183 < 0)
    || (v183 = RtlUIntAdd(dwBytes, 4, &dwBytes), v183 < 0) )
  {
    v184 = v829;
  }
  else
  {
    v183 = RtlUIntAdd(dwBytes, *((_DWORD *)v181 + 8), &dwBytes);
    v184 = v829;
    if ( v183 >= 0 )
      v184 = dwBytes;
    v829 = v184;
  }
  if ( v183 >= 0 )
  {
    v185 = v184;
    v186 = GetProcessHeap();
    v187 = HeapAlloc(v186, 8u, v185);
    v7 = 0LL;
    v188 = v187;
    if ( v187 )
    {
      dwBytes = (SIZE_T)v187;
      *v187 = *(_DWORD *)v181;
      v183 = RtlULongLongAdd((unsigned __int64)v187, 4LL, &dwBytes);
      if ( v183 >= 0 )
      {
        memcpy_0((void *)dwBytes, v181[1], *(unsigned int *)v181);
        v189 = RtlULongLongAdd(dwBytes, *(unsigned int *)v181, &dwBytes);
        v7 = 0LL;
        v183 = v189;
        if ( v189 >= 0 )
        {
          v190 = dwBytes;
          *(_DWORD *)dwBytes = *((_DWORD *)v181 + 4);
          v183 = RtlULongLongAdd(v190, 4LL, &dwBytes);
          if ( v183 >= 0 )
          {
            memcpy_0((void *)dwBytes, v181[3], *((unsigned int *)v181 + 4));
            v191 = RtlULongLongAdd(dwBytes, *((unsigned int *)v181 + 4), &dwBytes);
            v7 = 0LL;
            v183 = v191;
            if ( v191 >= 0 )
            {
              v192 = dwBytes;
              *(_DWORD *)dwBytes = *((_DWORD *)v181 + 8);
              v183 = RtlULongLongAdd(v192, 4LL, &dwBytes);
              if ( v183 >= 0 )
              {
                memcpy_0((void *)dwBytes, v181[5], *((unsigned int *)v181 + 8));
                v193 = RtlULongLongAdd(dwBytes, *((unsigned int *)v181 + 8), &dwBytes);
                v7 = 0LL;
                v183 = v193;
                if ( v193 >= 0 )
                {
                  v113 = v829;
                  v831 = v188;
                  v188 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v188 )
      {
        v420 = GetProcessHeap();
        HeapFree(v420, 0, v188);
        v7 = 0LL;
      }
    }
    else
    {
      v183 = -1073741801;
    }
  }
  v16 = v183 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_348;
  v194 = (int)v7;
  v901 = (SIZE_T)v7;
  v866 = (int)v7;
  v872 = (int)v7;
  v902 = (SIZE_T)v7;
  v838 = 8;
  v195 = RtlUIntAdd(8u, v806, &v838);
  v16 = v195 | 0x10000000;
  if ( v195 >= 0 )
  {
    v197 = (v838 + 7) & 0xFFFFFFF8;
    if ( v197 < v838 )
    {
      v16 = -1073741675;
    }
    else
    {
      v851 = (v838 + 7) & 0xFFFFFFF8;
      v198 = RtlUIntAdd(v197, v196, &v851);
      v199 = v852;
      v16 = v198;
      if ( v198 >= 0 )
        v199 = v851;
      v852 = v199;
    }
    if ( v16 < 0 )
      goto LABEL_348;
    if ( v794 == v7 || (unsigned int)v793 <= 1 )
      goto LABEL_563;
    v200 = (unsigned int *)v794;
    dwBytes = (SIZE_T)v794;
    do
    {
      v201 = *v200;
      v16 = RtlULongLongAdd((unsigned __int64)v200, 4LL, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_564;
      v16 = RtlULongLongAdd(dwBytes, v201, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_564;
      v200 = (unsigned int *)dwBytes;
    }
    while ( v202 == -1 );
    v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
LABEL_564:
      v7 = 0LL;
      goto LABEL_207;
    }
    v204 = dwBytes;
    v872 = v203;
    if ( !v203 )
      v204 = 0LL;
    v7 = 0LL;
    v901 = v204;
LABEL_207:
    if ( v16 < 0 )
      goto LABEL_348;
    if ( (unsigned int)v793 <= 2 )
    {
LABEL_563:
      v16 = -1073741811;
    }
    else
    {
      v205 = (unsigned int *)v794;
      dwBytes = (SIZE_T)v794;
      do
      {
        v206 = *v205;
        v16 = RtlULongLongAdd((unsigned __int64)v205, 4LL, &dwBytes);
        if ( v16 < 0 )
          goto LABEL_565;
        v16 = RtlULongLongAdd(dwBytes, v206, &dwBytes);
        if ( v16 < 0 )
          goto LABEL_565;
        v205 = (unsigned int *)dwBytes;
      }
      while ( (unsigned int)(v208 + 1) < 2 );
      v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
      if ( v16 < 0 )
      {
LABEL_565:
        v7 = 0LL;
        goto LABEL_217;
      }
      v210 = dwBytes;
      v211 = v209 == 0;
      v194 = v209;
      v7 = 0LL;
      if ( v211 )
        v210 = 0LL;
      v866 = v194;
      v902 = v210;
LABEL_217:
      if ( v16 < 0 )
        goto LABEL_348;
      LODWORD(dwBytes) = 4;
      v16 = RtlUIntAdd(4u, v207, &dwBytes);
      if ( v16 < 0
        || (v16 = RtlUIntAdd(dwBytes, v212, &dwBytes), v16 < 0)
        || (v16 = RtlUIntAdd(dwBytes, v213, &dwBytes), v16 < 0)
        || (v16 = RtlUIntAdd(dwBytes, 4, &dwBytes), v16 < 0) )
      {
        v214 = v853;
      }
      else
      {
        v16 = RtlUIntAdd(dwBytes, v194, &dwBytes);
        v214 = v853;
        if ( v16 >= 0 )
          v214 = dwBytes;
        v853 = v214;
      }
      if ( v16 < 0 )
        goto LABEL_348;
      if ( v214 > 0x400000 )
      {
        v16 = -2147418113;
        goto LABEL_348;
      }
      v808 = v214;
    }
  }
  if ( v16 < 0 )
    goto LABEL_348;
  v215 = v808;
  v216 = (int)v7;
  v217 = GetProcessHeap();
  v218 = (unsigned int *)HeapAlloc(v217, 8u, v215);
  v7 = 0LL;
  if ( v218 )
  {
    v114 = v218;
    v795 = (SIZE_T)v218;
  }
  else
  {
    v216 = -1073741801;
  }
  v16 = v216 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_348;
  if ( !v831 || !v114 )
  {
    v16 = -2147024809;
    goto LABEL_348;
  }
  v928[0] = v831;
  v930 = v808;
  v929 = v113;
  v928[1] = v114;
  v931 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
  {
    v220 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v928);
    v221 = v808;
    v16 = v220 | 0x10000000;
    if ( v220 >= 0 )
      v221 = v930;
    v808 = v221;
  }
  else
  {
    LastError = GetLastError();
    v16 = LastError;
    if ( LastError > 0 )
      v16 = (unsigned __int16)LastError | 0x80070000;
    if ( v16 >= 0 )
      v16 = -2147467259;
    v221 = v808;
  }
  v7 = 0LL;
  if ( v16 == -805306333 )
  {
    v16 = -2147024774;
    goto LABEL_348;
  }
  if ( v16 < 0 )
    goto LABEL_348;
  v222 = 0LL;
  if ( (unsigned int)v221 < 4 )
    goto LABEL_576;
  v223 = *v114;
  v224 = -1LL;
  if ( v114 + 1 >= v114 )
    v224 = (unsigned __int64)(v114 + 1);
  v225 = v114 + 1 < v114 ? 0xC0000095 : 0;
  if ( v114 + 1 >= v114 )
  {
    if ( (int)v221 - 4 < v223 )
      goto LABEL_576;
    v226 = -1LL;
    v227 = v224 + v223;
    if ( v227 >= v224 )
      v226 = v224 + v223;
    v225 = v227 < v224 ? 0xC0000095 : 0;
    if ( v227 >= v224 )
    {
      v228 = -1;
      if ( v223 < 0xFFFFFFFC )
        v228 = v223 + 4;
      v225 = v223 >= 0xFFFFFFFC ? 0xC0000095 : 0;
      if ( v223 + 4 >= 4 )
      {
        if ( (unsigned int)v221 - v228 >= 4 )
        {
          v229 = *(_DWORD *)v226;
          LODWORD(dwBytes) = *(_DWORD *)v226;
          v230 = -1LL;
          if ( v226 + 4 >= v226 )
            v230 = v226 + 4;
          v225 = v226 + 4 < v226 ? 0xC0000095 : 0;
          if ( v226 + 4 < v226 )
            goto LABEL_597;
          v231 = v228 + 4;
          v232 = -1;
          if ( v228 + 4 >= v228 )
            v232 = v228 + 4;
          v225 = v231 < v228 ? 0xC0000095 : 0;
          if ( v231 < v228 )
            goto LABEL_597;
          if ( (unsigned int)v221 - v232 < v229 )
            goto LABEL_577;
          v233 = -1LL;
          v810 = v229;
          v234 = v230 + v229;
          if ( v234 >= v230 )
            v233 = v230 + v229;
          v225 = v234 < v230 ? 0xC0000095 : 0;
          if ( v234 < v230 )
            goto LABEL_597;
          v235 = v229 + v232;
          v236 = -1;
          if ( v229 + v232 >= v232 )
            v236 = v229 + v232;
          v225 = v235 < v232 ? 0xC0000095 : 0;
          if ( v235 < v232 )
            goto LABEL_597;
          if ( (unsigned int)v221 - v236 < 4 )
            goto LABEL_577;
          v237 = *(unsigned int *)v233;
          v238 = -1LL;
          if ( v233 + 4 >= v233 )
            v238 = v233 + 4;
          v225 = v233 + 4 < v233 ? 0xC0000095 : 0;
          v792 = (void *)v238;
          if ( v233 + 4 < v233 )
            goto LABEL_597;
          v239 = v236 + 4;
          v240 = -1;
          if ( v236 + 4 >= v236 )
            v240 = v236 + 4;
          v225 = v239 < v236 ? 0xC0000095 : 0;
          if ( v239 < v236 )
            goto LABEL_597;
          if ( (unsigned int)v221 - v240 < (unsigned int)v237 )
            goto LABEL_577;
          v241 = v237 + v240;
          v242 = -1;
          if ( (unsigned int)v237 + v240 >= v240 )
            v242 = v237 + v240;
          v225 = v241 < v240 ? 0xC0000095 : 0;
          if ( v241 < v240 )
            goto LABEL_597;
          if ( (_DWORD)v221 != v242 || v223 + (_DWORD)v237 + v229 + 12LL != (unsigned int)v221 )
          {
LABEL_577:
            v225 = -1073741762;
            goto LABEL_597;
          }
          v243 = GetProcessHeap();
          v244 = HeapAlloc(v243, 8u, 0x30uLL);
          v7 = 0LL;
          v245 = v244;
          if ( !v244 )
          {
            v225 = -1073741801;
LABEL_291:
            if ( v225 >= 0 )
            {
              v836 = v222;
              v222 = 0LL;
            }
            if ( !v222 )
              goto LABEL_294;
            v429 = (void *)v222[1];
            if ( v429 )
            {
              v430 = GetProcessHeap();
              HeapFree(v430, 0, v429);
              v222[1] = 0LL;
            }
            v431 = (void *)v222[3];
            if ( v431 )
            {
              v432 = GetProcessHeap();
              HeapFree(v432, 0, v431);
              v222[3] = 0LL;
            }
            v433 = (void *)v222[5];
            if ( v433 )
            {
              v434 = GetProcessHeap();
              HeapFree(v434, 0, v433);
              v222[5] = 0LL;
            }
            v435 = GetProcessHeap();
            HeapFree(v435, 0, v222);
LABEL_597:
            v7 = 0LL;
            goto LABEL_294;
          }
          v225 = 0;
          if ( v224 )
          {
            *(_DWORD *)v244 = v223;
            v246 = GetProcessHeap();
            v247 = HeapAlloc(v246, 8u, v223);
            v7 = 0LL;
            if ( !v247 )
              goto LABEL_579;
            v245[1] = v247;
            memcpy_0(v247, (const void *)v224, v223);
            v7 = 0LL;
          }
          else
          {
            *(_DWORD *)v244 = 0;
            v244[1] = 0LL;
          }
          if ( v230 )
          {
            *((_DWORD *)v245 + 4) = dwBytes;
            v248 = GetProcessHeap();
            v249 = v810;
            v250 = HeapAlloc(v248, 8u, v810);
            v7 = 0LL;
            if ( !v250 )
              goto LABEL_579;
            v245[3] = v250;
            v225 = 0;
            memcpy_0(v250, (const void *)v230, v249);
            v7 = 0LL;
          }
          else
          {
            *((_DWORD *)v245 + 4) = 0;
            v245[3] = 0LL;
          }
          v251 = v792;
          if ( !v792 )
          {
            *((_DWORD *)v245 + 8) = 0;
            v245[5] = 0LL;
            goto LABEL_289;
          }
          *((_DWORD *)v245 + 8) = v237;
          v252 = GetProcessHeap();
          v253 = HeapAlloc(v252, 8u, v237);
          v7 = 0LL;
          if ( v253 )
          {
            v245[5] = v253;
            v225 = 0;
            memcpy_0(v253, v251, v237);
            v7 = 0LL;
LABEL_289:
            v222 = v245;
            v245 = 0LL;
            goto LABEL_290;
          }
LABEL_579:
          v225 = -1073741801;
LABEL_290:
          if ( v245 )
          {
            v422 = (void *)v245[1];
            if ( v422 )
            {
              v423 = GetProcessHeap();
              HeapFree(v423, 0, v422);
              v245[1] = 0LL;
            }
            v424 = (void *)v245[3];
            if ( v424 )
            {
              v425 = GetProcessHeap();
              HeapFree(v425, 0, v424);
              v245[3] = 0LL;
            }
            v426 = (void *)v245[5];
            if ( v426 )
            {
              v427 = GetProcessHeap();
              HeapFree(v427, 0, v426);
              v245[5] = 0LL;
            }
            v428 = GetProcessHeap();
            HeapFree(v428, 0, v245);
            v7 = 0LL;
          }
          goto LABEL_291;
        }
LABEL_576:
        v225 = -1073741762;
      }
    }
  }
LABEL_294:
  v16 = v225 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_348;
  v842 = 0LL;
  v254 = 0;
  v890 = 0LL;
  if ( !v836 || (v255 = *((_QWORD *)v836 + 1), (v811 = v255) == 0) || !*(_DWORD *)v836 )
  {
    v254 = -1073741811;
    goto LABEL_316;
  }
  v256 = *(unsigned int *)v836 - 8LL;
  v814 = v256;
  v257 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v256, v221);
  v7 = 0LL;
  v810 = (SIZE_T)v257;
  v259 = v257;
  if ( !v257 )
  {
    v300 = v842;
    goto LABEL_616;
  }
  LOBYTE(v258) = 0;
  LOBYTE(dwBytes) = 0;
  v260 = (unsigned __int8 *)v255;
  v261 = v257;
  v262 = 0;
  v263 = 0;
  v264 = v256 & 7;
  if ( (v256 & 7) == 0 )
  {
    v806 = -1;
    v803 = 0;
    v941 = 0;
LABEL_301:
    v798 = v263;
    goto LABEL_302;
  }
  v941 = -1;
  v798 = 0;
  v806 = 0;
  v803 = 0;
  v436 = 56;
  do
  {
    v437 = *v260;
    if ( (int)v7 >= 4 )
      v262 |= v437 << v436;
    else
      v263 |= v437 << (v436 - 32);
    LODWORD(v7) = (_DWORD)v7 + 1;
    v436 -= 8;
    ++v260;
  }
  while ( (int)v7 < v264 );
  v803 = v263;
  v806 = v262;
  v263 ^= 0x92F65A5u;
  v438 = v262 ^ 0x699A899C;
  v7 = 0LL;
  v798 = v263;
  v941 = v438;
  v439 = 0;
  if ( (v256 & 7) != 0 )
  {
    do
    {
      if ( v439 >= 4 )
      {
        v438 = __ROL4__(v438, 8);
        *(_BYTE *)v261 = v438;
      }
      else
      {
        v263 = __ROL4__(v263, 8);
        *(_BYTE *)v261 = v263;
      }
      ++v439;
      v261 = (DirectUI *)((char *)v261 + 1);
    }
    while ( v439 < v264 );
    v263 = v798;
    v438 = v941;
  }
  v440 = v264 - 4;
  if ( v264 - 4 <= 0 )
  {
    v941 = 0;
    v262 = 0;
    if ( v440 < 0 )
    {
      v263 = v263 >> (-8 * v440) << (-8 * v440);
      goto LABEL_301;
    }
  }
  else
  {
    v262 = v438 >> (8 * (4 - v440)) << (8 * (4 - v440));
    v941 = v262;
  }
LABEL_302:
  v265 = v256 >> 3;
  if ( v256 >> 3 )
  {
    LODWORD(v258) = v806;
    v266 = v260 + 2;
    v267 = v803;
    v268 = (char *)v261 + 7;
    do
    {
      v269 = *(v266 - 1) | (*(v266 - 2) << 8);
      v270 = v266[2] << 8;
      v271 = *v266;
      v266 += 8;
      v272 = *(v266 - 7) | ((v271 | (v269 << 8)) << 8);
      v273 = v272 ^ v263;
      v274 = *(v266 - 3) | ((*(v266 - 4) | ((*(v266 - 5) | v270) << 8)) << 8);
      v275 = v273 ^ v274 ^ v262 ^ 0xAC987321;
      v276 = (__ROL4__(v275, 10) + 4991 * __ROL4__(v275 + 1419157410, 5)) ^ v273;
      v277 = (43881 * __ROR4__(v276 + 133239679, 9) - __ROL4__(v276, 2)) ^ v275;
      v278 = (24670 * (v277 - 4991) - (v277 >> 13)) ^ v276;
      v279 = (2033 * __ROL4__(v278 ^ 0xAB69, 6) - __ROL4__(v278, 2)) ^ v277;
      v280 = (133239679 - (v279 ^ 0xAB69605E)) ^ v278;
      v281 = (43881 * (v280 ^ 0x137F)) ^ __ROR4__(v280, 6) ^ v279;
      v282 = (__ROL4__(v281, 2) + 24670 * __ROR4__(v281 + 133239679, 15)) ^ v280;
      v283 = (2033 * __ROR4__(v282 + 1419157410, 14) - __ROL4__(v282, 8)) ^ v281;
      v284 = __ROR4__(v283, 10) ^ (4991 * __ROR4__(v283 ^ 0xAB69605E, 12)) ^ v282;
      v285 = (v284 >> 10) ^ (43881 * (v284 ^ 0x7F1)) ^ v283;
      v286 = (2033 * (__ROR4__(~v285, 5) + 24670)) ^ v284;
      v287 = v285 ^ (v286 - 2033) ^ 0xAB69605E;
      v288 = ((v287 >> 2) + 4991 * __ROL4__(v285 ^ (v286 - 2033) ^ 0xAB6967AF, 2)) ^ v286;
      v289 = (__ROL4__(v288, 7) + 43881 * __ROR4__(v288 - 133239679, 6)) ^ v287;
      v290 = (24670 * (v289 ^ 0x137F) + __ROR4__(v289, 9)) ^ v288;
      v291 = (__ROL4__(v290, 7) + 2033 * __ROL4__(v290 ^ 0xAB69, 5)) ^ v289;
      v292 = v290 ^ v291 ^ 0xAC987321;
      v293 = (4991 * (__ROR4__(v292, 3) - 43881)) ^ v291;
      v294 = (24670 * __ROR4__(v293 - 133239679, 1) - __ROR4__(v293, 6)) ^ v292;
      v295 = (__ROL4__(v294, 14) + 2033 * __ROL4__(v294 - 1419157410, 3)) ^ v293;
      v296 = (4991 * __ROL4__(v295 - 1419157410, 15) - __ROR4__(v295, 14)) ^ v294;
      v297 = (v296 >> 3) ^ (43881 * (v296 ^ 0x605E)) ^ v295;
      v941 = (unsigned int)v258 ^ v297;
      v258 = (void *)v274;
      v298 = v267 ^ __ROL4__(v297, 2) ^ (24670 * __ROL4__(v297 ^ 0x7F1137F, 4));
      v267 = v272;
      v798 = v298 ^ v296;
      *(v268 - 4) = v298 ^ v296;
      v798 = __ROR4__(v798, 8);
      *v268 = v941;
      v268 += 8;
      v941 = __ROR4__(v941, 8);
      *(v268 - 13) = v798;
      v798 = __ROR4__(v798, 8);
      *(v268 - 9) = v941;
      v941 = __ROR4__(v941, 8);
      *(v268 - 14) = v798;
      v798 = __ROR4__(v798, 8);
      *(v268 - 10) = v941;
      v941 = __ROR4__(v941, 8);
      *(v268 - 15) = v798;
      *(v268 - 11) = v941;
      v263 = __ROR4__(v798, 8);
      v262 = __ROR4__(v941, 8);
      v798 = v263;
      v941 = v262;
      --v265;
    }
    while ( v265 );
    LOBYTE(v258) = dwBytes;
    v7 = 0LL;
    v256 = v814;
    v259 = (DirectUI *)v810;
  }
  for ( j = 0LL; j < v256; ++j )
    LOBYTE(v258) = *((_BYTE *)v259 + j) ^ (unsigned __int8)v258;
  if ( (unsigned __int8)v258 == *(_QWORD *)(v256 + v811) )
  {
    v300 = v259;
    v890 = v256;
    v842 = v259;
    v259 = 0LL;
    v301 = 0;
  }
  else
  {
    v300 = v842;
    v301 = -1073425151;
  }
  if ( v259 )
  {
    DirectUI::HFree(v259, v258);
    v300 = v842;
    v7 = 0LL;
  }
  if ( v301 >= 0 )
  {
    v807 = v300;
    v300 = 0LL;
    v842 = 0LL;
    v818 = v890;
    goto LABEL_314;
  }
LABEL_616:
  v254 = -1073741823;
LABEL_314:
  if ( v300 )
  {
    v441 = GetProcessHeap();
    HeapFree(v441, 0, v300);
    v7 = 0LL;
    v842 = 0LL;
  }
LABEL_316:
  v16 = v254 | 0x10000000;
  if ( v16 >= 0 )
  {
    LODWORD(dwBytes) = 0;
    v810 = (SIZE_T)v807;
    if ( v818 >= 4 )
    {
      v302 = *(_DWORD *)v807;
      v304 = RtlULongLongAdd((unsigned __int64)v807, 4LL, &v810);
      if ( v304 < 0 )
        goto LABEL_347;
      v304 = RtlUIntAdd(0, v303, &dwBytes);
      if ( v304 < 0 )
        goto LABEL_347;
      if ( v818 - (unsigned int)dwBytes >= v306 )
      {
        v307 = *(unsigned int *)v810;
        v304 = RtlULongLongAdd(v810, v305, &v810);
        if ( v304 < 0 )
          goto LABEL_347;
        v304 = RtlUIntAdd(dwBytes, v308, &dwBytes);
        if ( v304 < 0 )
          goto LABEL_347;
        if ( v818 - (unsigned int)dwBytes >= (unsigned int)v307 )
        {
          v304 = RtlUIntAdd(dwBytes, v307, &dwBytes);
          if ( v304 < 0 )
            goto LABEL_347;
          v311 = (const void *)v810;
          if ( (unsigned __int64)v818 + v309 >= v307 + v810 && v309 + v818 - v307 - v810 < 8 )
          {
            v312 = v310;
            v304 = (int)v310;
            v313 = (unsigned int)v310;
            if ( !v810 )
              goto LABEL_339;
            v304 = RtlULongLongAdd(v810, (unsigned int)v307, &dwBytes);
            if ( v304 < 0 )
              goto LABEL_345;
            v315 = dwBytes;
            if ( (unsigned __int64)v311 < dwBytes )
            {
              do
              {
                v304 = RtlULongLongAdd(v314, 4LL, &v811);
                if ( v304 < 0 )
                  goto LABEL_347;
                if ( v811 > v317 )
                  goto LABEL_617;
                v318 = RtlUIntAdd(4u, *v316, &dwBytes);
                v304 = v318;
                if ( v318 >= 0 )
                  v320 = dwBytes;
                v867 = v320;
                if ( v318 < 0 )
                  goto LABEL_347;
                v304 = RtlULongLongAdd(v319, v320, &v814);
                if ( v304 < 0 )
                  goto LABEL_347;
                v314 = v814;
                if ( v814 > v315 )
                  goto LABEL_617;
                ++v313;
              }
              while ( v814 < v315 );
            }
            if ( v314 == v315 )
            {
LABEL_339:
              if ( (_DWORD)v307 )
              {
                v321 = GetProcessHeap();
                v312 = HeapAlloc(v321, 8u, v307);
                if ( !v312 )
                {
                  v304 = -1073741801;
                  goto LABEL_345;
                }
                v304 = 0;
              }
              if ( v311 )
                memcpy_0(v312, v311, v307);
              v822 = v312;
              v821 = __PAIR64__(v307, v313);
LABEL_345:
              if ( v304 < 0 || v302 == (_DWORD)v821 )
                goto LABEL_347;
              goto LABEL_619;
            }
LABEL_617:
            v304 = -1073741811;
LABEL_347:
            v16 = v304 | 0x10000000;
            v7 = 0LL;
            goto LABEL_348;
          }
        }
      }
    }
LABEL_619:
    v304 = -1073741762;
    goto LABEL_347;
  }
LABEL_348:
  v322 = (void *)pcchLength;
  if ( pcchLength )
  {
    v323 = GetProcessHeap();
    HeapFree(v323, 0, v322);
    v7 = 0LL;
  }
  v324 = v854;
  if ( v854 )
  {
    v325 = (void *)*((_QWORD *)v854 + 1);
    if ( v325 )
    {
      v326 = GetProcessHeap();
      HeapFree(v326, 0, v325);
      v324[1] = 0LL;
    }
    v327 = (void *)v324[3];
    if ( v327 )
    {
      v328 = GetProcessHeap();
      HeapFree(v328, 0, v327);
      v324[3] = 0LL;
    }
    v329 = (void *)v324[5];
    if ( v329 )
    {
      v330 = GetProcessHeap();
      HeapFree(v330, 0, v329);
      v324[5] = 0LL;
    }
    v331 = GetProcessHeap();
    HeapFree(v331, 0, v324);
    v7 = 0LL;
    v854 = 0LL;
  }
  v332 = v831;
  if ( v831 )
  {
    v333 = GetProcessHeap();
    HeapFree(v333, 0, v332);
    v7 = 0LL;
  }
  v334 = (void *)v795;
  if ( v795 )
  {
    v335 = GetProcessHeap();
    HeapFree(v335, 0, v334);
    v7 = 0LL;
  }
  v336 = v836;
  if ( v836 )
  {
    v337 = (void *)*((_QWORD *)v836 + 1);
    if ( v337 )
    {
      v338 = GetProcessHeap();
      HeapFree(v338, 0, v337);
      v336[1] = 0LL;
    }
    v339 = (void *)v336[3];
    if ( v339 )
    {
      v340 = GetProcessHeap();
      HeapFree(v340, 0, v339);
      v336[3] = 0LL;
    }
    v341 = (void *)v336[5];
    if ( v341 )
    {
      v342 = GetProcessHeap();
      HeapFree(v342, 0, v341);
      v336[5] = 0LL;
    }
    v343 = GetProcessHeap();
    HeapFree(v343, 0, v336);
    v7 = 0LL;
  }
  v344 = v807;
  if ( v807 )
  {
    v345 = GetProcessHeap();
    HeapFree(v345, 0, v344);
    v7 = 0LL;
  }
  if ( v16 < 0 )
    goto LABEL_454;
  if ( !(_DWORD)v821 )
    goto LABEL_620;
  if ( v822 == v7 || (unsigned int)v821 <= (unsigned int)v7 )
  {
    v16 = -1073741811;
  }
  else
  {
    dwBytes = (SIZE_T)v822;
    v16 = RtlULongLongAdd((unsigned __int64)v822, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
      v346 = v868;
      v347 = v905;
    }
    else
    {
      v347 = (int *)dwBytes;
      v868 = v346;
      if ( !v346 )
        v347 = (int *)v7;
      v905 = v347;
    }
    if ( v16 < 0 )
      goto LABEL_454;
    if ( v346 != 4 )
      goto LABEL_623;
    v825 = *v347;
  }
  if ( v16 < 0 )
    goto LABEL_454;
  v16 = v825;
  if ( v825 == -805306333 )
    v16 = -2147024774;
  v825 = v16;
  if ( v16 != -2147024774 && v16 < 0 )
    goto LABEL_454;
  if ( (_DWORD)v821 != 6 )
  {
LABEL_620:
    v16 = -1073425151;
    goto LABEL_454;
  }
  if ( v822 == v7 )
  {
    v16 = -1073741811;
    goto LABEL_401;
  }
  v348 = (unsigned __int64)v822;
  dwBytes = (SIZE_T)v822;
  do
  {
    v16 = RtlULongLongAdd(v348, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
      v7 = 0LL;
      goto LABEL_626;
    }
    v350 = RtlULongLongAdd(dwBytes, v349, &dwBytes);
    v7 = 0LL;
    v16 = v350;
    if ( v350 < 0 )
      goto LABEL_626;
    v348 = dwBytes;
  }
  while ( v351 == -1 );
  v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v16 < 0 )
  {
LABEL_626:
    v352 = v869;
    v353 = v906;
    goto LABEL_398;
  }
  v353 = (_QWORD *)dwBytes;
  v869 = v352;
  if ( !v352 )
    v353 = v7;
  v906 = v353;
LABEL_398:
  if ( v16 < 0 )
    goto LABEL_454;
  if ( v352 != 8 )
    goto LABEL_623;
  v911 = *v353;
LABEL_401:
  if ( v16 < 0 )
    goto LABEL_454;
  if ( v822 == v7 )
  {
    v16 = -1073741811;
LABEL_414:
    if ( v16 < 0 )
      goto LABEL_454;
    if ( v822 == v7 )
    {
      v16 = -1073741811;
      goto LABEL_454;
    }
    v360 = (unsigned __int64)v822;
    dwBytes = (SIZE_T)v822;
    while ( 1 )
    {
      v16 = RtlULongLongAdd(v360, 4LL, &dwBytes);
      if ( v16 < 0 )
        break;
      v16 = RtlULongLongAdd(dwBytes, v361, &dwBytes);
      if ( v16 < 0 )
        break;
      v360 = dwBytes;
      if ( (unsigned int)(v362 + 1) >= 3 )
      {
        v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
        if ( v16 >= 0 )
        {
          v364 = dwBytes;
          v873 = v363;
          if ( !v363 )
            v364 = 0LL;
          v908 = v364;
        }
        break;
      }
    }
    if ( v16 < 0 )
      goto LABEL_635;
    v365 = (unsigned int *)v822;
    dwBytes = (SIZE_T)v822;
    do
    {
      v366 = *v365;
      v16 = RtlULongLongAdd((unsigned __int64)v365, 4LL, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_632;
      v16 = RtlULongLongAdd(dwBytes, v366, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_632;
      v365 = (unsigned int *)dwBytes;
    }
    while ( (unsigned int)(v367 + 1) < 4 );
    v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
LABEL_632:
      v368 = v874;
      v369 = v909;
      goto LABEL_433;
    }
    v369 = (unsigned int *)dwBytes;
    v874 = v368;
    if ( !v368 )
      v369 = 0LL;
    v909 = v369;
LABEL_433:
    if ( v16 < 0 )
    {
      v370 = v877;
    }
    else
    {
      if ( v368 != 4 )
        goto LABEL_633;
      v370 = *v369;
      v877 = *v369;
    }
    if ( v16 < 0 )
    {
LABEL_635:
      v3 = v790;
      v7 = 0LL;
      v4 = v802;
      goto LABEL_455;
    }
    v371 = (unsigned int *)v822;
    dwBytes = (SIZE_T)v822;
    do
    {
      v372 = *v371;
      v16 = RtlULongLongAdd((unsigned __int64)v371, 4LL, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_637;
      v16 = RtlULongLongAdd(dwBytes, v372, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_637;
      v371 = (unsigned int *)dwBytes;
    }
    while ( (unsigned int)(v375 + 1) < 5 );
    v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
LABEL_637:
      v376 = v878;
      v377 = v910;
      goto LABEL_445;
    }
    v377 = (_DWORD *)dwBytes;
    v878 = v376;
    if ( !v376 )
      v377 = 0LL;
    v910 = v377;
LABEL_445:
    if ( v16 < 0 )
    {
      v378 = v843;
LABEL_448:
      if ( v16 >= 0 )
      {
        if ( v892 == v911 )
        {
          v848 = v879;
          v847 = v370;
          v839 = v378;
          if ( v370 <= 4 && v373 <= 4 )
          {
            memcpy_0(v887, v374, v373);
            v7 = 0LL;
            if ( v825 )
              v16 = v825;
            goto LABEL_454;
          }
          v16 = -2147024774;
        }
        else
        {
          v16 = -1073425151;
        }
      }
      goto LABEL_635;
    }
    if ( v376 == 4 )
    {
      v378 = *v377;
      v843 = *v377;
      goto LABEL_448;
    }
LABEL_633:
    v16 = -1073741789;
    goto LABEL_635;
  }
  v354 = (unsigned __int64)v822;
  dwBytes = (SIZE_T)v822;
  do
  {
    v16 = RtlULongLongAdd(v354, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
      v7 = 0LL;
      goto LABEL_629;
    }
    v356 = RtlULongLongAdd(dwBytes, v355, &dwBytes);
    v7 = 0LL;
    v16 = v356;
    if ( v356 < 0 )
      goto LABEL_629;
    v354 = dwBytes;
  }
  while ( (unsigned int)(v357 + 1) < 2 );
  v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v16 < 0 )
  {
LABEL_629:
    v358 = v870;
    v359 = v907;
    goto LABEL_411;
  }
  v359 = (_DWORD *)dwBytes;
  v870 = v358;
  if ( !v358 )
    v359 = v7;
  v907 = v359;
LABEL_411:
  if ( v16 >= 0 )
  {
    if ( v358 == 4 )
    {
      v879 = *v359;
      goto LABEL_414;
    }
LABEL_623:
    v16 = -1073741789;
  }
LABEL_454:
  v3 = v790;
  v4 = v802;
LABEL_455:
  v793 = 0LL;
  v379 = v794;
  if ( v794 )
  {
    v380 = GetProcessHeap();
    HeapFree(v380, 0, v379);
    v7 = 0LL;
    v794 = 0LL;
  }
  v821 = 0LL;
  v381 = v822;
  if ( v822 )
  {
    v382 = GetProcessHeap();
    HeapFree(v382, 0, v381);
    v7 = 0LL;
    v822 = 0LL;
  }
  if ( v3 )
  {
    v383 = GetProcessHeap();
    HeapFree(v383, 0, v3);
    v7 = 0LL;
  }
  if ( v4 )
  {
    v384 = GetProcessHeap();
    HeapFree(v384, 0, v4);
    v7 = 0LL;
  }
  if ( v16 < 0 )
  {
    v1 = 0;
    goto LABEL_1057;
  }
  if ( v839 == (_DWORD)v7 )
    goto LABEL_465;
  v861 = (int)v7;
  v804 = 0LL;
  v442 = v7;
  v805 = 0LL;
  v443 = v7;
  v849 = 0LL;
  v850 = 0LL;
  v912 = &unk_1805EC690;
  v893 = 160LL;
  v444 = GetProcessHeap();
  v445 = (unsigned __int8 *)HeapAlloc(v444, 8u, 0xA0uLL);
  v7 = 0LL;
  v446 = v445;
  if ( !v445 )
    goto LABEL_1048;
  memcpy_0(v445, v912, v893);
  v447 = (unsigned int)v893;
  v442 = v446;
  v791 = v446;
  v913 = &unk_1805EC5E0;
  v884 = 8LL;
  v448 = GetProcessHeap();
  v449 = HeapAlloc(v448, 8u, 8uLL);
  v7 = 0LL;
  v450 = v449;
  if ( !v449 )
    goto LABEL_1048;
  memcpy_0(v449, v913, v884);
  v451 = v884;
  v443 = v450;
  v802 = v450;
  v914 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v792) < 0 )
    goto LABEL_1047;
  v840 = (int)v792;
  if ( (int)RtlUIntAdd(0, (int)v792, &dwBytes) < 0 )
    goto LABEL_1047;
  if ( (int)RtlUIntAdd(v452, v447, &v792) < 0 )
    goto LABEL_1047;
  v840 = (int)v792;
  v453 = RtlUIntAdd(dwBytes, (int)v792, &dwBytes);
  if ( (v455 | v453) < 0 )
    goto LABEL_1047;
  if ( (int)RtlUIntAdd(v454, v451, &v792) < 0 )
    goto LABEL_1047;
  v840 = (int)v792;
  v456 = RtlUIntAdd(dwBytes, (int)v792, &dwBytes);
  if ( (v458 | v456) < 0 )
    goto LABEL_1047;
  if ( (int)RtlUIntAdd(v457, (int)v7 + 8, &v792) < 0 )
    goto LABEL_1047;
  v840 = (int)v792;
  v459 = RtlUIntAdd(dwBytes, (int)v792, &dwBytes);
  if ( (v460 | v459) < 0 )
    goto LABEL_1047;
  HIDWORD(v804) = dwBytes;
  v461 = dwBytes;
  v462 = GetProcessHeap();
  v463 = HeapAlloc(v462, 8u, v461);
  v7 = 0LL;
  if ( !v463 )
    goto LABEL_1047;
  v805 = v463;
  LODWORD(v804) = 0;
  v880 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v463, 4LL, &v812) < 0
    || v464 + 2 > (unsigned int *)((char *)v464 + HIDWORD(v804)) )
  {
    goto LABEL_1047;
  }
  v466 = v812;
  *v464 = v465;
  *v466 = v880;
  v467 = v804 + 1;
  LODWORD(v804) = v804 + 1;
  if ( (_DWORD)v447 )
  {
    if ( v805 == v7 )
    {
      if ( (int)RtlUIntAdd(v465, v447, &dwBytes) >= 0 )
      {
        v881 = dwBytes;
        if ( (int)RtlUIntAdd(HIDWORD(v804), dwBytes, (_DWORD *)&v804 + 1) >= 0 )
        {
          v467 = v804 + 1;
          LODWORD(v804) = v804 + 1;
          goto LABEL_667;
        }
      }
LABEL_1047:
      v442 = v446;
      goto LABEL_1048;
    }
    v468 = (int *)v805;
    v807 = v805;
    if ( v467 )
    {
      while ( (int)RtlUIntAdd(4u, *v468, &dwBytes) >= 0 )
      {
        v881 = dwBytes;
        v470 = RtlULongLongAdd(v469, (unsigned int)dwBytes, &v807);
        v7 = 0LL;
        if ( v470 < 0 )
          goto LABEL_1047;
        v468 = (int *)v807;
        if ( v472 + 1 >= v471 )
          goto LABEL_662;
      }
      goto LABEL_1046;
    }
LABEL_662:
    v473 = RtlULongLongAdd((unsigned __int64)v468, 4LL, &v812);
    if ( v473 >= 0 && (char *)v474 + v447 + 4 <= (char *)v805 + HIDWORD(v804) )
    {
      v475 = v812;
      *v474 = v447;
      memcpy_0(v475, v446, v447);
      v467 = v804 + 1;
      v7 = 0LL;
      LODWORD(v804) = v804 + 1;
      v465 = 4;
      goto LABEL_666;
    }
    goto LABEL_1046;
  }
  v473 = -1073741811;
LABEL_666:
  if ( v473 < 0 )
    goto LABEL_1047;
LABEL_667:
  if ( !v451 )
  {
    v482 = -1073741811;
    goto LABEL_680;
  }
  if ( v805 != v7 )
  {
    v477 = (int *)v805;
    v807 = v805;
    if ( v467 )
    {
      while ( (int)RtlUIntAdd(4u, *v477, &dwBytes) >= 0 )
      {
        v882 = dwBytes;
        v479 = RtlULongLongAdd(v478, (unsigned int)dwBytes, &v807);
        v7 = 0LL;
        if ( v479 < 0 )
          goto LABEL_1047;
        v477 = (int *)v807;
        if ( v481 + 1 >= v480 )
          goto LABEL_676;
      }
      goto LABEL_1046;
    }
LABEL_676:
    v482 = RtlULongLongAdd((unsigned __int64)v477, 4LL, &v812);
    if ( v482 < 0 || (char *)v483 + v451 + 4 > (char *)v805 + HIDWORD(v804) )
      goto LABEL_1046;
    v484 = v812;
    *v483 = v451;
    memcpy_0(v484, v450, v451);
    v467 = v804 + 1;
    LODWORD(v804) = v804 + 1;
    v7 = 0LL;
LABEL_680:
    if ( v482 < 0 )
      goto LABEL_1047;
    v476 = 4;
    goto LABEL_682;
  }
  if ( (int)RtlUIntAdd(v465, v451, &dwBytes) < 0 )
    goto LABEL_1047;
  v882 = dwBytes;
  if ( (int)RtlUIntAdd(HIDWORD(v804), dwBytes, (_DWORD *)&v804 + 1) < 0 )
    goto LABEL_1047;
  v467 = v804 + 1;
  LODWORD(v804) = v804 + 1;
LABEL_682:
  v915 = v914;
  if ( v805 != v7 )
  {
    v486 = (int *)v805;
    v807 = v805;
    if ( v467 )
    {
      while ( (int)RtlUIntAdd(4u, *v486, &dwBytes) >= 0 )
      {
        v856 = dwBytes;
        v488 = RtlULongLongAdd(v487, (unsigned int)dwBytes, &v807);
        v7 = 0LL;
        if ( v488 < 0 )
          goto LABEL_1047;
        v486 = (int *)v807;
        if ( v490 + 1 >= v489 )
          goto LABEL_690;
      }
      goto LABEL_1046;
    }
LABEL_690:
    if ( (int)RtlULongLongAdd((unsigned __int64)v486, 4LL, &v812) >= 0
      && v491 + 3 <= (_DWORD *)((char *)v805 + HIDWORD(v804)) )
    {
      v492 = v812;
      *v491 = 8;
      *v492 = v915;
      LODWORD(v804) = v804 + 1;
      goto LABEL_693;
    }
LABEL_1046:
    v7 = 0LL;
    goto LABEL_1047;
  }
  if ( (int)RtlUIntAdd(v476, 8, &dwBytes) < 0 )
    goto LABEL_1047;
  v856 = dwBytes;
  if ( (int)RtlUIntAdd(HIDWORD(v804), dwBytes, (_DWORD *)&v804 + 1) < 0 )
    goto LABEL_1047;
  LODWORD(v804) = v804 + 1;
LABEL_693:
  if ( (int)RtlUIntAdd(v485, v485, &dwBytes) < 0 )
    goto LABEL_1047;
  v857 = dwBytes;
  LODWORD(v792) = dwBytes;
  if ( (int)RtlUIntAdd(v493, 8, &dwBytes) < 0 )
    goto LABEL_1047;
  v857 = dwBytes;
  if ( (int)RtlUIntAdd(v494, dwBytes, &v792) < 0 )
    goto LABEL_1047;
  v495 = (SIZE_T)v7;
  v855 = v7;
  v810 = (SIZE_T)v7;
  v496 = (unsigned int)v7;
  v807 = v7;
  v497 = (int)v7;
  v806 = (int)v7;
  v498 = (unsigned int *)v7;
  v823 = v7;
  v809 = (unsigned int)v7;
  v836 = v7;
  v831 = v7;
  v819 = (unsigned int)v7;
  v885 = __rdtsc();
  v817 = 8;
  v500 = RtlUIntAdd(8u, SHIDWORD(v804), &v817);
  if ( v500 >= 0 )
  {
    v501 = (v817 + 7) & 0xFFFFFFF8;
    if ( v501 >= v817 )
    {
      v817 = (v817 + 7) & 0xFFFFFFF8;
      v502 = v501;
      v503 = GetProcessHeap();
      v504 = (char *)HeapAlloc(v503, 8u, v502);
      v7 = 0LL;
      v505 = v504;
      if ( v504 )
      {
        dwBytes = (SIZE_T)v504;
        *(_DWORD *)v504 = v804;
        v500 = RtlULongLongAdd((unsigned __int64)v504, 4LL, &dwBytes);
        if ( v500 >= 0 )
        {
          v506 = dwBytes;
          *(_DWORD *)dwBytes = HIDWORD(v804);
          v500 = RtlULongLongAdd(v506, v499, &dwBytes);
          if ( v500 >= 0 )
          {
            *(_QWORD *)&v505[v817 - 8] = v885;
            memcpy_0((void *)dwBytes, v805, HIDWORD(v804));
            v496 = v817;
            v7 = 0LL;
            v810 = (SIZE_T)v505;
            v505 = 0LL;
          }
        }
        if ( v505 )
        {
          v507 = GetProcessHeap();
          HeapFree(v507, 0, v505);
          v7 = 0LL;
        }
        v495 = v810;
      }
      else
      {
        v500 = -1073741801;
        v495 = (SIZE_T)v498;
      }
    }
    else
    {
      v500 = -1073741675;
    }
  }
  v508 = v500 | 0x10000000;
  if ( v508 < 0 )
    goto LABEL_1001;
  v917 = (__int64 *)v7;
  v509 = v7;
  v918 = (__int64)v7;
  v919 = v7;
  v920 = (__int64)v7;
  v875 = v7;
  v916 = (SIZE_T)v7;
  v811 = (SIZE_T)v7;
  if ( v495 )
  {
    v511 = v496;
    v814 = v496;
    if ( v496
      && (v795 = v496 + 8LL,
          v512 = DirectUI::HAlloc((DirectUI *)v795, v499),
          v7 = 0LL,
          pcchLength = (size_t)v512,
          (v513 = v512) != 0LL) )
    {
      v514 = 0;
      for ( k = 0LL; k < v496; ++k )
        v514 ^= *(_BYTE *)(k + v495);
      v516 = (unsigned __int8 *)v495;
      v801 = 0;
      v517 = -1;
      LODWORD(dwBytes) = 0;
      v797 = -1;
      v803 = 0;
      v518 = v512;
      v519 = 0;
      v520 = v511 & 7;
      if ( (v511 & 7) != 0 )
      {
        v803 = 0;
        v521 = 0;
        LODWORD(dwBytes) = 0;
        v522 = 0;
        v523 = 56;
        do
        {
          v524 = *v516;
          if ( (int)v7 >= 4 )
            v521 |= v524 << v523;
          else
            v522 |= v524 << (v523 - 32);
          LODWORD(v7) = (_DWORD)v7 + 1;
          v523 -= 8;
          ++v516;
        }
        while ( (int)v7 < v520 );
        v803 = v522;
        LODWORD(dwBytes) = v521;
        v525 = v521 ^ 0x42F6B18D;
        v797 = v525;
        v519 = v522 ^ 0xB17A307A;
        v526 = 0;
        v801 = v522 ^ 0xB17A307A;
        if ( (v511 & 7) != 0 )
        {
          do
          {
            if ( v526 >= 4 )
            {
              v525 = __ROL4__(v525, 8);
              *v518 = v525;
            }
            else
            {
              v519 = __ROL4__(v519, 8);
              *v518 = v519;
            }
            ++v526;
            ++v518;
          }
          while ( v526 < v520 );
          v519 = v801;
          v525 = v797;
        }
        v527 = v520 - 4;
        if ( v520 - 4 <= 0 )
        {
          v517 = 0;
          v797 = 0;
          if ( v527 < 0 )
          {
            v519 = v519 >> (-8 * v527) << (-8 * v527);
            v801 = v519;
          }
        }
        else
        {
          v517 = v525 >> (8 * (4 - v527)) << (8 * (4 - v527));
          v797 = v517;
        }
      }
      v528 = v511 >> 3;
      if ( v511 >> 3 )
      {
        v529 = dwBytes;
        v530 = v518 + 7;
        v531 = v803;
        v532 = v516 + 2;
        do
        {
          v533 = *(v532 - 1) | (*(v532 - 2) << 8);
          v534 = v532[2] << 8;
          v535 = *v532;
          v532 += 8;
          v536 = *(v532 - 7) | ((v535 | (v533 << 8)) << 8);
          v537 = *(v532 - 3) | ((*(v532 - 4) | ((*(v532 - 5) | v534) << 8)) << 8);
          v538 = v537 ^ v517;
          v539 = v519 ^ v536 ^ (v538 - 19032) ^ 0xC81ECB17;
          v540 = (__ROR4__(v539, 7) + 45493 * __ROR4__(v519 ^ v536 ^ (v538 - 19032), 15)) ^ v538;
          v541 = (51991 * __ROR4__(v540 - 1313519016, 9) - __ROR4__(v540, 10)) ^ v539;
          v542 = (__ROL4__(v541, 5) + 51230 * __ROL4__(v541 ^ 0xCB17, 4)) ^ v540;
          v543 = (-937506025 - (v542 ^ 0xB1B54A58)) ^ v541;
          v544 = (45493 * (v543 - 19032) - (v543 >> 6)) ^ v542;
          v545 = (19032 * (__ROR4__(v544, 15) ^ 0xCB17)) ^ v543;
          v546 = (51991 * (__ROR4__(~v545, 3) + 51230)) ^ v544;
          v547 = (v546 + 937486993) ^ v545;
          v548 = (45493 * (v547 ^ 0xC81E)) ^ __ROR4__(v547, 10) ^ v546;
          v549 = __ROR4__(v548, 3) ^ (51991 * __ROL4__(v548 ^ 0x4A58, 6)) ^ v547;
          v550 = (19032 * (__ROR4__(v549, 15) - 51230)) ^ v548;
          v551 = (v550 >> 15) ^ (19032 * __ROL4__(v550 - 51991, 3)) ^ (v550 >> 1) ^ (19032 * (v550 ^ 0xC81E)) ^ v549;
          v552 = (45493 * (v551 - 51991) - (v551 >> 13)) ^ v550;
          v553 = __ROR4__(v552, 11) ^ (51991 * __ROR4__(-1313519016 - v552, 9)) ^ v551;
          v554 = (v553 + 1313467786) ^ v552;
          v555 = (19032 * (v554 ^ 0xB1B5) - __ROR4__(v554, 7)) ^ v553;
          v556 = (45493 * __ROL4__(v555 ^ 0xC81E, 4) - __ROR4__(v555, 16)) ^ v554;
          v557 = (__ROR4__(v556, 4) + 51991 * __ROR4__(-1313519016 - v556, 10)) ^ v555;
          v558 = __ROR4__(v557, 9) ^ (51230 * __ROR4__(v557 + 1313519016, 4)) ^ v556;
          v559 = (19032 * __ROL4__(v558 ^ 0xC81ECB17, 8) - __ROL4__(v558, 2)) ^ v557;
          v560 = (45493 * __ROR4__(-937506025 - v559, 11) - __ROR4__(v559, 12)) ^ v558;
          v561 = (v560 >> 8) ^ (51991 * (v560 ^ 0xB1B5)) ^ v559;
          v801 = v531 ^ v561;
          v531 = v536;
          v797 = v529 ^ v561 ^ v560 ^ 0x79AB814F;
          v529 = v537;
          *(v530 - 4) = v801;
          v801 = __ROR4__(v801, 8);
          *v530 = v797;
          v530 += 8;
          v797 = __ROR4__(v797, 8);
          *(v530 - 13) = v801;
          v801 = __ROR4__(v801, 8);
          *(v530 - 9) = v797;
          v797 = __ROR4__(v797, 8);
          *(v530 - 14) = v801;
          v801 = __ROR4__(v801, 8);
          *(v530 - 10) = v797;
          v797 = __ROR4__(v797, 8);
          *(v530 - 15) = v801;
          *(v530 - 11) = v797;
          v519 = __ROR4__(v801, 8);
          v517 = __ROR4__(v797, 8);
          v801 = v519;
          v797 = v517;
          --v528;
        }
        while ( v528 );
        v509 = (_QWORD *)v811;
        v511 = v814;
        v513 = (char *)pcchLength;
      }
      *(_QWORD *)&v513[v511] = v514;
      v562 = v795;
      v916 = v795;
      v875 = v513;
      v917 = &qword_1805EC5E8;
      v918 = 8LL;
      v920 = 160LL;
      v919 = (unsigned __int8 *)xmmword_1805EC5F0;
      v563 = GetProcessHeap();
      v564 = HeapAlloc(v563, 8u, 0x30uLL);
      v7 = 0LL;
      v565 = v564;
      if ( v564 )
      {
        *v564 = v562;
        v566 = GetProcessHeap();
        v567 = HeapAlloc(v566, 8u, v562);
        v7 = 0LL;
        if ( !v567 )
          goto LABEL_740;
        *((_QWORD *)v565 + 1) = v567;
        memcpy_0(v567, v513, v562);
        v565[4] = 160;
        v568 = GetProcessHeap();
        v569 = HeapAlloc(v568, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v569 )
          goto LABEL_740;
        *((_QWORD *)v565 + 3) = v569;
        *v569 = xmmword_1805EC5F0[0];
        v569[1] = xmmword_1805EC5F0[1];
        v569[2] = xmmword_1805EC5F0[2];
        v569[3] = xmmword_1805EC5F0[3];
        v569[4] = xmmword_1805EC5F0[4];
        v569[5] = xmmword_1805EC5F0[5];
        v569[6] = xmmword_1805EC5F0[6];
        v569[7] = xmmword_1805EC5F0[7];
        v569[8] = xmmword_1805EC5F0[8];
        v569[9] = xmmword_1805EC5F0[9];
        v565[8] = 8;
        v570 = GetProcessHeap();
        v571 = HeapAlloc(v570, 8u, 8uLL);
        v7 = 0LL;
        if ( v571 )
        {
          *((_QWORD *)v565 + 5) = v571;
          v509 = v565;
          *v571 = qword_1805EC5E8;
          v510 = 0;
          v565 = 0LL;
        }
        else
        {
LABEL_740:
          v510 = -1073741801;
        }
        if ( v565 )
        {
          v572 = (void *)*((_QWORD *)v565 + 1);
          if ( v572 )
          {
            v573 = GetProcessHeap();
            HeapFree(v573, 0, v572);
            *((_QWORD *)v565 + 1) = 0LL;
          }
          v574 = (void *)*((_QWORD *)v565 + 3);
          if ( v574 )
          {
            v575 = GetProcessHeap();
            HeapFree(v575, 0, v574);
            *((_QWORD *)v565 + 3) = 0LL;
          }
          v576 = (void *)*((_QWORD *)v565 + 5);
          if ( v576 )
          {
            v577 = GetProcessHeap();
            HeapFree(v577, 0, v576);
            *((_QWORD *)v565 + 5) = 0LL;
          }
          v578 = GetProcessHeap();
          HeapFree(v578, 0, v565);
          v7 = 0LL;
        }
      }
      else
      {
        v510 = -1073741801;
      }
      v498 = (unsigned int *)v823;
      if ( v510 >= 0 )
      {
        v855 = v509;
        v509 = 0LL;
      }
    }
    else
    {
      v510 = -1073741823;
    }
    v579 = v875;
    if ( v875 )
    {
      v580 = GetProcessHeap();
      HeapFree(v580, 0, v579);
      v7 = 0LL;
      v875 = 0LL;
    }
    if ( v509 )
    {
      v581 = (void *)v509[1];
      if ( v581 )
      {
        v582 = GetProcessHeap();
        HeapFree(v582, 0, v581);
        v509[1] = 0LL;
      }
      v583 = (void *)v509[3];
      if ( v583 )
      {
        v584 = GetProcessHeap();
        HeapFree(v584, 0, v583);
        v509[3] = 0LL;
      }
      v585 = (void *)v509[5];
      if ( v585 )
      {
        v586 = GetProcessHeap();
        HeapFree(v586, 0, v585);
        v509[5] = 0LL;
      }
      v587 = GetProcessHeap();
      HeapFree(v587, 0, v509);
      v7 = 0LL;
    }
    v497 = v806;
  }
  else
  {
    v510 = -1073741811;
  }
  v508 = v510 | 0x10000000;
  if ( v508 < 0 )
    goto LABEL_1001;
  v588 = (const void **)v855;
  LODWORD(dwBytes) = 4;
  v589 = RtlUIntAdd(4u, *(_DWORD *)v855, &dwBytes);
  if ( v589 < 0
    || (v589 = RtlUIntAdd(dwBytes, 4, &dwBytes), v589 < 0)
    || (v589 = RtlUIntAdd(dwBytes, *((_DWORD *)v588 + 4), &dwBytes), v589 < 0)
    || (v589 = RtlUIntAdd(dwBytes, 4, &dwBytes), v589 < 0) )
  {
    v590 = v826;
  }
  else
  {
    v589 = RtlUIntAdd(dwBytes, *((_DWORD *)v588 + 8), &dwBytes);
    v590 = v826;
    if ( v589 >= 0 )
      v590 = dwBytes;
    v826 = v590;
  }
  if ( v589 >= 0 )
  {
    v591 = v590;
    v592 = GetProcessHeap();
    v593 = HeapAlloc(v592, 8u, v591);
    v7 = 0LL;
    v594 = v593;
    if ( v593 )
    {
      *v593 = *(_DWORD *)v588;
      dwBytes = (SIZE_T)v593;
      v589 = RtlULongLongAdd((unsigned __int64)v593, 4LL, &dwBytes);
      if ( v589 >= 0 )
      {
        memcpy_0((void *)dwBytes, v588[1], *(unsigned int *)v588);
        v595 = RtlULongLongAdd(dwBytes, *(unsigned int *)v588, &dwBytes);
        v7 = 0LL;
        v589 = v595;
        if ( v595 >= 0 )
        {
          v596 = dwBytes;
          *(_DWORD *)dwBytes = *((_DWORD *)v588 + 4);
          v589 = RtlULongLongAdd(v596, 4LL, &dwBytes);
          if ( v589 >= 0 )
          {
            memcpy_0((void *)dwBytes, v588[3], *((unsigned int *)v588 + 4));
            v597 = RtlULongLongAdd(dwBytes, *((unsigned int *)v588 + 4), &dwBytes);
            v7 = 0LL;
            v589 = v597;
            if ( v597 >= 0 )
            {
              v598 = dwBytes;
              *(_DWORD *)dwBytes = *((_DWORD *)v588 + 8);
              v589 = RtlULongLongAdd(v598, 4LL, &dwBytes);
              if ( v589 >= 0 )
              {
                memcpy_0((void *)dwBytes, v588[5], *((unsigned int *)v588 + 8));
                v599 = RtlULongLongAdd(dwBytes, *((unsigned int *)v588 + 8), &dwBytes);
                v7 = 0LL;
                v589 = v599;
                if ( v599 >= 0 )
                {
                  v497 = v826;
                  v807 = v594;
                  v594 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v594 )
      {
        v600 = GetProcessHeap();
        HeapFree(v600, 0, v594);
        v7 = 0LL;
      }
    }
    else
    {
      v589 = -1073741801;
    }
  }
  v508 = v589 | 0x10000000;
  if ( v508 < 0 )
    goto LABEL_1001;
  v601 = (int)v7;
  v921 = (SIZE_T)v7;
  v859 = (int)v7;
  v858 = (int)v7;
  v922 = (SIZE_T)v7;
  v827 = 8;
  v602 = RtlUIntAdd(8u, (int)v792, &v827);
  v508 = v602 | 0x10000000;
  if ( v602 < 0 )
    goto LABEL_807;
  v604 = (v827 + 7) & 0xFFFFFFF8;
  if ( v604 >= v827 )
  {
    v844 = (v827 + 7) & 0xFFFFFFF8;
    v605 = RtlUIntAdd(v604, v603, &v844);
    v606 = v845;
    v508 = v605;
    if ( v605 >= 0 )
      v606 = v844;
    v845 = v606;
  }
  else
  {
    v508 = -1073741675;
  }
  if ( v508 < 0 )
    goto LABEL_1001;
  if ( v805 == v7 || (unsigned int)v804 <= 1 )
  {
    v508 = -1073741811;
LABEL_807:
    if ( v508 < 0 )
      goto LABEL_1001;
    v612 = v809;
    v613 = (int)v7;
    v614 = GetProcessHeap();
    v615 = (unsigned int *)HeapAlloc(v614, 8u, v612);
    v7 = 0LL;
    if ( v615 )
    {
      v498 = v615;
      v823 = v615;
    }
    else
    {
      v613 = -1073741801;
    }
    v508 = v613 | 0x10000000;
    if ( v508 < 0 )
      goto LABEL_1001;
    if ( !v807 || !v498 )
    {
      v508 = -2147024809;
      goto LABEL_1001;
    }
    v932[0] = v807;
    v934 = v809;
    v933 = v497;
    v932[1] = v498;
    v935 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
      && (v624 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
    {
      v625 = ((__int64 (__fastcall *)(__int64, _QWORD *))v624)(134LL, v932);
      v626 = v809;
      v508 = v625 | 0x10000000;
      if ( v625 >= 0 )
        v626 = v934;
      v809 = v626;
    }
    else
    {
      v627 = GetLastError();
      v508 = v627;
      if ( v627 > 0 )
        v508 = (unsigned __int16)v627 | 0x80070000;
      if ( v508 >= 0 )
        v508 = -2147467259;
      v626 = v809;
    }
    v7 = 0LL;
    if ( v508 == -805306333 )
    {
      v508 = -2147024774;
      goto LABEL_1001;
    }
    if ( v508 < 0 )
      goto LABEL_1001;
    v628 = 0LL;
    if ( (unsigned int)v626 < 4 )
    {
      v629 = -1073741762;
      goto LABEL_925;
    }
    v630 = *v498;
    LODWORD(dwBytes) = *v498;
    v631 = -1LL;
    if ( v498 + 1 >= v498 )
      v631 = (unsigned __int64)(v498 + 1);
    v629 = v498 + 1 < v498 ? 0xC0000095 : 0;
    if ( v498 + 1 < v498 )
      goto LABEL_924;
    if ( (int)v626 - 4 < v630 )
      goto LABEL_891;
    v632 = -1LL;
    pcchLength = v630;
    v633 = v631 + v630;
    if ( v633 >= v631 )
      v632 = v631 + v630;
    v629 = v633 < v631 ? 0xC0000095 : 0;
    if ( v633 < v631 )
      goto LABEL_924;
    v634 = -1;
    if ( v630 < 0xFFFFFFFC )
      v634 = v630 + 4;
    v629 = v630 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( v630 + 4 < 4 )
      goto LABEL_924;
    if ( (unsigned int)v626 - v634 < 4 )
      goto LABEL_891;
    v635 = *(_DWORD *)v632;
    LODWORD(v792) = *(_DWORD *)v632;
    v636 = -1LL;
    if ( v632 + 4 >= v632 )
      v636 = v632 + 4;
    v629 = v632 + 4 < v632 ? 0xC0000095 : 0;
    if ( v632 + 4 < v632 )
      goto LABEL_924;
    v637 = v634 + 4;
    v638 = -1;
    if ( v634 + 4 >= v634 )
      v638 = v634 + 4;
    v629 = v637 < v634 ? 0xC0000095 : 0;
    if ( v637 < v634 )
      goto LABEL_924;
    if ( (unsigned int)v626 - v638 < v635 )
      goto LABEL_891;
    v639 = -1LL;
    v811 = v635;
    v640 = v636 + v635;
    if ( v640 >= v636 )
      v639 = v636 + v635;
    v629 = v640 < v636 ? 0xC0000095 : 0;
    if ( v640 < v636 )
      goto LABEL_924;
    v641 = v635 + v638;
    v642 = -1;
    if ( v635 + v638 >= v638 )
      v642 = v635 + v638;
    v629 = v641 < v638 ? 0xC0000095 : 0;
    if ( v641 < v638 )
      goto LABEL_924;
    if ( (unsigned int)v626 - v642 < 4 )
      goto LABEL_891;
    v643 = *(unsigned int *)v639;
    v644 = -1LL;
    if ( v639 + 4 >= v639 )
      v644 = v639 + 4;
    v814 = v644;
    v629 = v639 + 4 < v639 ? 0xC0000095 : 0;
    if ( v639 + 4 < v639 )
      goto LABEL_924;
    v645 = v642 + 4;
    v646 = -1;
    if ( v642 + 4 >= v642 )
      v646 = v642 + 4;
    v629 = v645 < v642 ? 0xC0000095 : 0;
    if ( v645 < v642 )
      goto LABEL_924;
    if ( (unsigned int)v626 - v646 < (unsigned int)v643 )
      goto LABEL_891;
    v647 = v646 + v643;
    v648 = -1;
    if ( v646 + (unsigned int)v643 >= v646 )
      v648 = v646 + v643;
    v629 = v647 < v646 ? 0xC0000095 : 0;
    if ( v647 < v646 )
      goto LABEL_924;
    if ( (_DWORD)v626 != v648 || v630 + v635 + (_DWORD)v643 + 12LL != (unsigned int)v626 )
    {
LABEL_891:
      v629 = -1073741762;
      goto LABEL_924;
    }
    v649 = GetProcessHeap();
    v650 = HeapAlloc(v649, 8u, 0x30uLL);
    v7 = 0LL;
    v651 = v650;
    if ( !v650 )
    {
      v629 = -1073741801;
LABEL_914:
      if ( v629 >= 0 )
      {
        v836 = v628;
        v628 = 0LL;
      }
      if ( !v628 )
      {
LABEL_925:
        v508 = v629 | 0x10000000;
        if ( v508 < 0 )
          goto LABEL_1001;
        v674 = 0LL;
        v841 = 0LL;
        v675 = 0;
        v886 = 0LL;
        LODWORD(v792) = 0;
        if ( !v836 || (v676 = *((_QWORD *)v836 + 1), (v795 = v676) == 0) || !*(_DWORD *)v836 )
        {
          v675 = -1073741811;
          goto LABEL_966;
        }
        v677 = *(unsigned int *)v836;
        v803 = 0;
        if ( v677 )
        {
          v678 = v677 - 8;
          pcchLength = v678;
          v679 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v678, v626);
          v7 = 0LL;
          v814 = (SIZE_T)v679;
          v681 = v679;
          if ( v679 )
          {
            LOBYTE(v680) = 0;
            LOBYTE(dwBytes) = 0;
            v682 = (unsigned __int8 *)v676;
            v683 = v679;
            v684 = v678 & 7;
            if ( (v678 & 7) != 0 )
            {
              v942 = -1;
              v685 = 0;
              v799 = 0;
              v686 = 0;
              v828 = 0;
              v687 = 0;
              v688 = 56;
              do
              {
                v689 = *v682;
                if ( v687 >= 4 )
                  v685 |= v689 << v688;
                else
                  v686 |= v689 << (v688 - 32);
                ++v687;
                v688 -= 8;
                ++v682;
              }
              while ( v687 < v684 );
              v828 = v685;
              v690 = v685 ^ 0x699A899C;
              v691 = v686 ^ 0x92F65A5;
              v942 = v690;
              v799 = v686 ^ 0x92F65A5;
              v692 = 0;
              if ( (v678 & 7) != 0 )
              {
                do
                {
                  if ( v692 >= 4 )
                  {
                    v690 = __ROL4__(v690, 8);
                    *(_BYTE *)v683 = v690;
                  }
                  else
                  {
                    v691 = __ROL4__(v691, 8);
                    *(_BYTE *)v683 = v691;
                  }
                  ++v692;
                  v683 = (DirectUI *)((char *)v683 + 1);
                }
                while ( v692 < v684 );
                v691 = v799;
                v690 = v942;
              }
              v693 = v684 - 4;
              if ( v684 - 4 <= 0 )
              {
                v942 = 0;
                v694 = 0;
                if ( v693 < 0 )
                {
                  v691 = v691 >> (-8 * v693) << (-8 * v693);
                  v799 = v691;
                }
              }
              else
              {
                v694 = v690 >> (8 * (4 - v693)) << (8 * (4 - v693));
                v942 = v694;
              }
            }
            else
            {
              v686 = 0;
              v942 = 0;
              v694 = 0;
              v799 = 0;
              v691 = 0;
            }
            v695 = v678 >> 3;
            if ( v678 >> 3 )
            {
              v696 = v828;
              v697 = (char *)v683 + 7;
              v698 = v682 + 2;
              v699 = v695;
              do
              {
                v700 = *(v698 - 1) | (*(v698 - 2) << 8);
                v701 = v698[2] << 8;
                v702 = *v698;
                v698 += 8;
                v703 = *(v698 - 7) | ((v702 | (v700 << 8)) << 8);
                v704 = v703 ^ v691;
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
                v942 = v696 ^ v728;
                v696 = v705;
                v729 = v686 ^ __ROL4__(v728, 2) ^ (24670 * __ROL4__(v728 ^ 0x7F1137F, 4));
                v686 = v703;
                v799 = v729 ^ v727;
                *(v697 - 4) = v729 ^ v727;
                v799 = __ROR4__(v799, 8);
                *v697 = v942;
                v697 += 8;
                v942 = __ROR4__(v942, 8);
                *(v697 - 13) = v799;
                v799 = __ROR4__(v799, 8);
                *(v697 - 9) = v942;
                v942 = __ROR4__(v942, 8);
                *(v697 - 14) = v799;
                v799 = __ROR4__(v799, 8);
                *(v697 - 10) = v942;
                v942 = __ROR4__(v942, 8);
                *(v697 - 15) = v799;
                *(v697 - 11) = v942;
                v691 = __ROR4__(v799, 8);
                v694 = __ROR4__(v942, 8);
                v799 = v691;
                v942 = v694;
                --v699;
              }
              while ( v699 );
              v680 = (unsigned __int8)dwBytes;
              v675 = (int)v792;
              v681 = (DirectUI *)v814;
              v678 = pcchLength;
            }
            v7 = 0LL;
            for ( m = 0LL; m < v678; ++m )
              LOBYTE(v680) = *((_BYTE *)v681 + m) ^ v680;
            if ( (unsigned __int8)v680 == *(_QWORD *)(v678 + v795) )
            {
              v731 = v803;
              v674 = v681;
              v841 = v681;
              v681 = 0LL;
              v886 = v678;
            }
            else
            {
              v674 = v841;
              v731 = -1073425151;
            }
            if ( v681 )
            {
              DirectUI::HFree(v681, (void *)v680);
              v674 = v841;
              v7 = 0LL;
            }
            if ( v731 >= 0 )
            {
              v831 = v674;
              v674 = 0LL;
              v841 = 0LL;
              v819 = v886;
              goto LABEL_964;
            }
          }
          else
          {
            v674 = v841;
          }
        }
        v675 = -1073741823;
LABEL_964:
        if ( v674 )
        {
          v732 = GetProcessHeap();
          HeapFree(v732, 0, v674);
          v7 = 0LL;
          v841 = 0LL;
        }
LABEL_966:
        v508 = v675 | 0x10000000;
        if ( v508 < 0 )
          goto LABEL_1001;
        LODWORD(dwBytes) = 0;
        v795 = (SIZE_T)v831;
        if ( v819 >= 4 )
        {
          LODWORD(v792) = *(_DWORD *)v831;
          v734 = RtlULongLongAdd((unsigned __int64)v831, 4LL, &v795);
          if ( v734 < 0 )
            goto LABEL_1000;
          v734 = RtlUIntAdd(0, v733, &dwBytes);
          if ( v734 < 0 )
            goto LABEL_1000;
          if ( v819 - (unsigned int)dwBytes >= v736 )
          {
            v737 = *(unsigned int *)v795;
            v734 = RtlULongLongAdd(v795, v735, &v795);
            if ( v734 < 0 )
              goto LABEL_1000;
            v734 = RtlUIntAdd(dwBytes, v738, &dwBytes);
            if ( v734 < 0 )
              goto LABEL_1000;
            if ( v819 - (unsigned int)dwBytes >= (unsigned int)v737 )
            {
              v734 = RtlUIntAdd(dwBytes, v737, &dwBytes);
              if ( v734 < 0 )
                goto LABEL_1000;
              v741 = (const void *)v795;
              if ( (unsigned __int64)v819 + v739 >= v737 + v795 && v739 + v819 - v737 - v795 < 8 )
              {
                v742 = v740;
                v734 = (int)v740;
                v743 = (unsigned int)v740;
                if ( !v795 )
                  goto LABEL_989;
                v734 = RtlULongLongAdd(v795, (unsigned int)v737, &dwBytes);
                if ( v734 < 0 )
                  goto LABEL_997;
                v745 = dwBytes;
                if ( (unsigned __int64)v741 < dwBytes )
                {
                  do
                  {
                    v734 = RtlULongLongAdd(v744, 4LL, &v811);
                    if ( v734 < 0 )
                      goto LABEL_1000;
                    if ( v811 > v747 )
                      goto LABEL_992;
                    v748 = RtlUIntAdd(4u, *v746, &dwBytes);
                    v734 = v748;
                    if ( v748 >= 0 )
                      v750 = dwBytes;
                    v860 = v750;
                    if ( v748 < 0 )
                      goto LABEL_1000;
                    v734 = RtlULongLongAdd(v749, v750, &v814);
                    if ( v734 < 0 )
                      goto LABEL_1000;
                    v744 = v814;
                    if ( v814 > v745 )
                      goto LABEL_992;
                    ++v743;
                  }
                  while ( v814 < v745 );
                }
                if ( v744 == v745 )
                {
LABEL_989:
                  if ( (_DWORD)v737 )
                  {
                    v751 = GetProcessHeap();
                    v742 = HeapAlloc(v751, 8u, v737);
                    if ( !v742 )
                    {
                      v734 = -1073741801;
                      goto LABEL_997;
                    }
                    v734 = 0;
                  }
                  if ( v741 )
                    memcpy_0(v742, v741, v737);
                  v850 = v742;
                  v849 = __PAIR64__(v737, v743);
LABEL_997:
                  if ( v734 < 0 || (_DWORD)v792 == (_DWORD)v849 )
                    goto LABEL_1000;
                  goto LABEL_999;
                }
LABEL_992:
                v734 = -1073741811;
LABEL_1000:
                v508 = v734 | 0x10000000;
                v7 = 0LL;
                goto LABEL_1001;
              }
            }
          }
        }
LABEL_999:
        v734 = -1073741762;
        goto LABEL_1000;
      }
      v667 = (void *)v628[1];
      if ( v667 )
      {
        v668 = GetProcessHeap();
        HeapFree(v668, 0, v667);
        v628[1] = 0LL;
      }
      v669 = (void *)v628[3];
      if ( v669 )
      {
        v670 = GetProcessHeap();
        HeapFree(v670, 0, v669);
        v628[3] = 0LL;
      }
      v671 = (void *)v628[5];
      if ( v671 )
      {
        v672 = GetProcessHeap();
        HeapFree(v672, 0, v671);
        v628[5] = 0LL;
      }
      v673 = GetProcessHeap();
      HeapFree(v673, 0, v628);
LABEL_924:
      v7 = 0LL;
      goto LABEL_925;
    }
    v629 = 0;
    if ( v631 )
    {
      *(_DWORD *)v650 = dwBytes;
      v652 = GetProcessHeap();
      v653 = HeapAlloc(v652, 8u, pcchLength);
      v7 = 0LL;
      if ( !v653 )
        goto LABEL_895;
      v651[1] = v653;
      memcpy_0(v653, (const void *)v631, pcchLength);
      v7 = 0LL;
    }
    else
    {
      *(_DWORD *)v650 = 0;
      v650[1] = 0LL;
    }
    if ( v636 )
    {
      *((_DWORD *)v651 + 4) = (_DWORD)v792;
      v654 = GetProcessHeap();
      v655 = v811;
      v656 = HeapAlloc(v654, 8u, v811);
      v7 = 0LL;
      if ( !v656 )
        goto LABEL_895;
      v651[3] = v656;
      v629 = 0;
      memcpy_0(v656, (const void *)v636, v655);
      v7 = 0LL;
    }
    else
    {
      *((_DWORD *)v651 + 4) = 0;
      v651[3] = 0LL;
    }
    v657 = (const void *)v814;
    if ( !v814 )
    {
      *((_DWORD *)v651 + 8) = 0;
      v651[5] = 0LL;
      goto LABEL_905;
    }
    *((_DWORD *)v651 + 8) = v643;
    v658 = GetProcessHeap();
    v659 = HeapAlloc(v658, 8u, v643);
    v7 = 0LL;
    if ( v659 )
    {
      v651[5] = v659;
      v629 = 0;
      memcpy_0(v659, v657, v643);
      v7 = 0LL;
LABEL_905:
      v628 = v651;
      v651 = 0LL;
LABEL_906:
      if ( v651 )
      {
        v660 = (void *)v651[1];
        if ( v660 )
        {
          v661 = GetProcessHeap();
          HeapFree(v661, 0, v660);
          v651[1] = 0LL;
        }
        v662 = (void *)v651[3];
        if ( v662 )
        {
          v663 = GetProcessHeap();
          HeapFree(v663, 0, v662);
          v651[3] = 0LL;
        }
        v664 = (void *)v651[5];
        if ( v664 )
        {
          v665 = GetProcessHeap();
          HeapFree(v665, 0, v664);
          v651[5] = 0LL;
        }
        v666 = GetProcessHeap();
        HeapFree(v666, 0, v651);
        v7 = 0LL;
      }
      goto LABEL_914;
    }
LABEL_895:
    v629 = -1073741801;
    goto LABEL_906;
  }
  v607 = (unsigned int *)v805;
  dwBytes = (SIZE_T)v805;
  do
  {
    v608 = *v607;
    v508 = RtlULongLongAdd((unsigned __int64)v607, 4LL, &dwBytes);
    if ( v508 < 0 )
      goto LABEL_803;
    v508 = RtlULongLongAdd(dwBytes, v608, &dwBytes);
    if ( v508 < 0 )
      goto LABEL_803;
    v607 = (unsigned int *)dwBytes;
  }
  while ( v609 == -1 );
  v508 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v508 < 0 )
  {
LABEL_803:
    v7 = 0LL;
    goto LABEL_804;
  }
  v611 = dwBytes;
  v858 = v610;
  if ( !v610 )
    v611 = 0LL;
  v7 = 0LL;
  v921 = v611;
LABEL_804:
  if ( v508 < 0 )
    goto LABEL_807;
  if ( (unsigned int)v804 <= 2 )
  {
    v508 = -1073741811;
    goto LABEL_807;
  }
  v616 = (unsigned int *)v805;
  dwBytes = (SIZE_T)v805;
  do
  {
    v617 = *v616;
    v508 = RtlULongLongAdd((unsigned __int64)v616, 4LL, &dwBytes);
    if ( v508 < 0 )
      goto LABEL_818;
    v508 = RtlULongLongAdd(dwBytes, v617, &dwBytes);
    if ( v508 < 0 )
      goto LABEL_818;
    v616 = (unsigned int *)dwBytes;
  }
  while ( (unsigned int)(v619 + 1) < 2 );
  v508 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v508 < 0 )
  {
LABEL_818:
    v7 = 0LL;
    goto LABEL_819;
  }
  v621 = dwBytes;
  v211 = v620 == 0;
  v601 = v620;
  v7 = 0LL;
  if ( v211 )
    v621 = 0LL;
  v859 = v601;
  v922 = v621;
LABEL_819:
  if ( v508 >= 0 )
  {
    LODWORD(dwBytes) = 4;
    v508 = RtlUIntAdd(4u, v618, &dwBytes);
    if ( v508 < 0
      || (v508 = RtlUIntAdd(dwBytes, 4, &dwBytes), v508 < 0)
      || (v508 = RtlUIntAdd(dwBytes, v622, &dwBytes), v508 < 0)
      || (v508 = RtlUIntAdd(dwBytes, 4, &dwBytes), v508 < 0) )
    {
      v623 = v846;
    }
    else
    {
      v508 = RtlUIntAdd(dwBytes, v601, &dwBytes);
      v623 = v846;
      if ( v508 >= 0 )
        v623 = dwBytes;
      v846 = v623;
    }
    if ( v508 >= 0 )
    {
      if ( v623 <= 0x400000 )
      {
        v809 = v623;
        goto LABEL_807;
      }
      v508 = -2147418113;
    }
  }
LABEL_1001:
  v752 = (void *)v810;
  if ( v810 )
  {
    v753 = GetProcessHeap();
    HeapFree(v753, 0, v752);
    v7 = 0LL;
  }
  v754 = v855;
  if ( v855 )
  {
    v755 = (void *)*((_QWORD *)v855 + 1);
    if ( v755 )
    {
      v756 = GetProcessHeap();
      HeapFree(v756, 0, v755);
      v754[1] = 0LL;
    }
    v757 = (void *)v754[3];
    if ( v757 )
    {
      v758 = GetProcessHeap();
      HeapFree(v758, 0, v757);
      v754[3] = 0LL;
    }
    v759 = (void *)v754[5];
    if ( v759 )
    {
      v760 = GetProcessHeap();
      HeapFree(v760, 0, v759);
      v754[5] = 0LL;
    }
    v761 = GetProcessHeap();
    HeapFree(v761, 0, v754);
    v7 = 0LL;
    v855 = 0LL;
  }
  v762 = v807;
  if ( v807 )
  {
    v763 = GetProcessHeap();
    HeapFree(v763, 0, v762);
    v7 = 0LL;
  }
  v764 = v823;
  if ( v823 )
  {
    v765 = GetProcessHeap();
    HeapFree(v765, 0, v764);
    v7 = 0LL;
  }
  v766 = v836;
  if ( v836 )
  {
    v767 = (void *)*((_QWORD *)v836 + 1);
    if ( v767 )
    {
      v768 = GetProcessHeap();
      HeapFree(v768, 0, v767);
      v766[1] = 0LL;
    }
    v769 = (void *)v766[3];
    if ( v769 )
    {
      v770 = GetProcessHeap();
      HeapFree(v770, 0, v769);
      v766[3] = 0LL;
    }
    v771 = (void *)v766[5];
    if ( v771 )
    {
      v772 = GetProcessHeap();
      HeapFree(v772, 0, v771);
      v766[5] = 0LL;
    }
    v773 = GetProcessHeap();
    HeapFree(v773, 0, v766);
    v7 = 0LL;
  }
  v774 = v831;
  if ( v831 )
  {
    v775 = GetProcessHeap();
    HeapFree(v775, 0, v774);
    v7 = 0LL;
  }
  if ( v508 >= 0 )
  {
    if ( (_DWORD)v849 )
    {
      v776 = (unsigned int *)v850;
      if ( v850 )
      {
        dwBytes = (SIZE_T)v850;
        if ( (int)RtlULongLongAdd((unsigned __int64)v850, 4LL, &dwBytes) < 0 )
          goto LABEL_1045;
        v780 = (int *)dwBytes;
        v924 = v778;
        if ( !v778 )
          v780 = 0LL;
        v938 = v780;
        if ( v778 != (_DWORD)v779 )
        {
LABEL_1045:
          v442 = v791;
          v7 = 0LL;
          v443 = v802;
          goto LABEL_1048;
        }
        v861 = *v780;
        v7 = 0LL;
        if ( v861 >= 0 && v777 > 1 )
        {
          for ( dwBytes = (SIZE_T)v776;
                (int)RtlULongLongAdd((unsigned __int64)v776, v779, &dwBytes) >= 0
             && (int)RtlULongLongAdd(dwBytes, *v776, &dwBytes) >= 0;
                v776 = (unsigned int *)dwBytes )
          {
            if ( v781 != -1 )
            {
              if ( (int)RtlULongLongAdd(dwBytes, v779, &dwBytes) >= 0 )
              {
                v783 = (_QWORD *)dwBytes;
                v904 = v782;
                if ( !v782 )
                  v783 = v7;
                v936 = v783;
                if ( v782 == 8 )
                  v937 = *v783;
              }
              break;
            }
          }
        }
      }
    }
  }
  v442 = v791;
  v443 = v802;
LABEL_1048:
  v804 = 0LL;
  v784 = v805;
  if ( v805 )
  {
    v785 = GetProcessHeap();
    HeapFree(v785, 0, v784);
    v7 = 0LL;
    v805 = 0LL;
  }
  v849 = 0LL;
  v786 = v850;
  if ( v850 )
  {
    v787 = GetProcessHeap();
    HeapFree(v787, 0, v786);
    v7 = 0LL;
    v850 = 0LL;
  }
  if ( v442 )
  {
    v788 = GetProcessHeap();
    HeapFree(v788, 0, v442);
    v7 = 0LL;
  }
  if ( v443 )
  {
    v789 = GetProcessHeap();
    HeapFree(v789, 0, v443);
    v7 = 0LL;
  }
LABEL_465:
  v385 = v848;
  v1 = 0;
  v895 = v847;
  v876 = (int *)v887;
  v823 = v7;
LABEL_466:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v823);
  if ( v16 < 0 )
  {
    switch ( v16 )
    {
      case -805306316:
        v16 = -1073418222;
LABEL_1066:
        v824 = v16;
        goto LABEL_469;
      case -805306139:
      case -1073425151:
        v16 = -1073418201;
        break;
      case -805306306:
        v16 = -1073418200;
        goto LABEL_1066;
      case -2147024774:
        goto LABEL_473;
    }
    goto LABEL_1066;
  }
  if ( v385 == 4 )
  {
    v862 = *v876;
    goto LABEL_469;
  }
LABEL_473:
  v824 = -1073418210;
LABEL_469:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v876);
  if ( v824 >= 0 && v862 == 1 )
    return (unsigned int)ShouldShowHomegroupUsersForStatus(pvData) != 0;
  return v1;
}
