/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1804D634C
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1804DB660 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18003CEB4 (RtlULongLongAdd.c)
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x1800B6580 (--1TokenGroup@mslib@@QEAA@XZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C271C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180127FC0 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlUIntAdd @ 0x180127FE4 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180128000 (StringCchLengthW.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1804B8088 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804DB954 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced()
{
  unsigned __int8 *v0; // rax
  int v1; // esi
  int v2; // ebx
  void *v3; // r15
  void *v4; // r14
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  void *v7; // r12
  size_t v8; // r14
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // r13
  unsigned int v12; // r15d
  int v13; // eax
  unsigned int v14; // r11d
  int v15; // eax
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
  unsigned __int64 v27; // rdx
  int v28; // r10d
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // eax
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // eax
  int v39; // r10d
  unsigned int v40; // ebx
  HANDLE v41; // rax
  LPVOID v42; // rax
  int v43; // edx
  _DWORD *v44; // r10
  _DWORD *v45; // rcx
  int v46; // eax
  unsigned int v47; // edx
  int v48; // ebx
  unsigned int *v49; // r10
  int v50; // eax
  unsigned __int64 v51; // r10
  unsigned int v52; // r11d
  _DWORD *v53; // r10
  void *v54; // rcx
  __int64 v55; // r13
  int v56; // eax
  unsigned int v57; // edx
  int v58; // ebx
  unsigned int *v59; // r10
  int v60; // eax
  __int64 v61; // rcx
  unsigned __int64 v62; // r10
  unsigned int v63; // r11d
  __int64 v64; // rdx
  unsigned int *v65; // r10
  void *v66; // rcx
  int v67; // eax
  unsigned __int64 v68; // rdx
  int v69; // ebx
  unsigned int *v70; // r10
  int v71; // eax
  unsigned __int64 v72; // r10
  unsigned int v73; // r11d
  _DWORD *v74; // r10
  void *v75; // rbx
  HANDLE v76; // rax
  void *v77; // rbx
  HANDLE v78; // rax
  HANDLE v79; // rax
  HANDLE v80; // rax
  void *v81; // r15
  void *v82; // r14
  HANDLE v83; // rax
  void *v84; // rax
  void *v85; // r12
  size_t v86; // r14
  HANDLE v87; // rax
  void *v88; // rax
  void *v89; // r13
  unsigned int v90; // r15d
  unsigned int v91; // r11d
  int v92; // eax
  unsigned int v93; // r11d
  int v94; // r10d
  int v95; // eax
  unsigned int v96; // r11d
  int v97; // r10d
  int v98; // eax
  int v99; // r10d
  unsigned int v100; // ebx
  HANDLE v101; // rax
  void *v102; // rax
  unsigned int *v103; // r10
  unsigned int v104; // r11d
  _DWORD *v105; // rcx
  int v106; // r10d
  _QWORD *v107; // rax
  __int64 v108; // rbx
  int v109; // eax
  unsigned int v110; // edx
  int v111; // r14d
  unsigned int *v112; // r10
  int v113; // eax
  unsigned __int64 v114; // r10
  unsigned int v115; // r11d
  _DWORD *v116; // r10
  void *v117; // rcx
  int v118; // eax
  unsigned int v119; // edx
  int v120; // ebx
  unsigned int *v121; // r10
  int v122; // eax
  unsigned __int64 v123; // r10
  unsigned int v124; // r11d
  _DWORD *v125; // r10
  _DWORD *v126; // rcx
  int v127; // eax
  unsigned int v128; // edx
  int v129; // ebx
  unsigned int *v130; // r10
  int v131; // eax
  unsigned __int64 v132; // r10
  unsigned int v133; // r11d
  _DWORD *v134; // r10
  _DWORD *v135; // rcx
  int v136; // eax
  unsigned int v137; // ecx
  unsigned int v138; // r11d
  int v139; // eax
  unsigned int v140; // r11d
  unsigned int v141; // r10d
  int v142; // eax
  unsigned int v143; // r10d
  int v144; // eax
  unsigned int v145; // r10d
  int v146; // eax
  unsigned int v147; // r10d
  int v148; // eax
  unsigned int v149; // r10d
  unsigned int v150; // eax
  unsigned __int8 *v151; // rbx
  unsigned int v152; // r15d
  _DWORD *v153; // r13
  int v154; // r12d
  int v155; // esi
  unsigned int v156; // eax
  unsigned int v157; // ebx
  HANDLE v158; // rax
  _DWORD *v159; // rbx
  unsigned __int64 v160; // rdx
  unsigned __int64 v161; // rcx
  HANDLE v162; // rax
  _QWORD *v163; // r14
  int v164; // esi
  unsigned __int64 v165; // rsi
  _BYTE *v166; // rax
  char *v167; // r13
  unsigned __int8 v168; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v170; // r11
  int v171; // ebx
  _BYTE *v172; // r15
  unsigned int v173; // r8d
  int v174; // r9d
  int v175; // ebx
  int v176; // r10d
  char v177; // r8
  int v178; // eax
  unsigned int v179; // ebx
  int v180; // eax
  int v181; // eax
  unsigned __int64 v182; // r12
  int v183; // r14d
  unsigned __int8 *v184; // rsi
  int v185; // r13d
  _BYTE *v186; // r15
  int v187; // r11d
  int v188; // r10d
  int v189; // eax
  int v190; // r11d
  int v191; // r10d
  int v192; // ebx
  unsigned int v193; // r9d
  int v194; // ebx
  int v195; // r9d
  int v196; // ebx
  unsigned int v197; // r9d
  int v198; // ebx
  int v199; // r9d
  int v200; // ebx
  int v201; // r9d
  int v202; // ebx
  int v203; // r9d
  unsigned int v204; // ebx
  unsigned int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  int v210; // ebx
  int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  unsigned int v214; // ebx
  int v215; // r9d
  unsigned int v216; // esi
  HANDLE v217; // rax
  _DWORD *v218; // rax
  _DWORD *v219; // rbx
  HANDLE v220; // rax
  void *v221; // rax
  HANDLE v222; // rax
  _OWORD *v223; // rax
  HANDLE v224; // rax
  _QWORD *v225; // rax
  void *v226; // r15
  HANDLE v227; // rax
  void *v228; // r15
  HANDLE v229; // rax
  void *v230; // r15
  HANDLE v231; // rax
  HANDLE v232; // rax
  void *v233; // rbx
  HANDLE v234; // rax
  void *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  void *v239; // rbx
  HANDLE v240; // rax
  HANDLE v241; // rax
  const void **v242; // r14
  int v243; // esi
  int v244; // eax
  unsigned int v245; // ebx
  HANDLE v246; // rax
  _DWORD *v247; // rbx
  unsigned __int64 v248; // rcx
  unsigned __int64 v249; // rcx
  HANDLE v250; // rax
  unsigned int v251; // ebx
  unsigned int v252; // r14d
  int v253; // eax
  unsigned int v254; // ecx
  unsigned int v255; // eax
  int v256; // eax
  unsigned int v257; // r10d
  unsigned int *v258; // rcx
  unsigned int v259; // r15d
  int v260; // r11d
  unsigned int v261; // r11d
  _DWORD *v262; // rax
  unsigned int *v263; // rcx
  unsigned int v264; // r15d
  unsigned int v265; // r10d
  int v266; // r11d
  unsigned int v267; // r11d
  _DWORD *v268; // rax
  unsigned int v269; // eax
  unsigned int v270; // ebx
  int v271; // esi
  HANDLE v272; // rax
  unsigned int *v273; // rax
  unsigned int *v274; // rbx
  signed int LastError; // eax
  unsigned int v276; // r10d
  FARPROC ProcAddress; // rax
  int v278; // eax
  _QWORD *v279; // r14
  int v280; // esi
  SIZE_T v281; // r13
  unsigned int v282; // edx
  int v283; // r10d
  unsigned int v284; // edx
  int v285; // r10d
  SIZE_T v286; // r12
  unsigned int v287; // edx
  int v288; // r10d
  unsigned int v289; // edx
  int v290; // r10d
  SIZE_T v291; // r15
  unsigned int v292; // edx
  int v293; // r10d
  int v294; // r10d
  HANDLE v295; // rax
  _QWORD *v296; // rax
  _QWORD *v297; // rbx
  HANDLE v298; // rax
  void *v299; // rax
  const void *v300; // r13
  HANDLE v301; // rax
  void *v302; // rax
  HANDLE v303; // rax
  void *v304; // rax
  void *v305; // r15
  HANDLE v306; // rax
  void *v307; // r15
  HANDLE v308; // rax
  void *v309; // r15
  HANDLE v310; // rax
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  void *v314; // rbx
  HANDLE v315; // rax
  void *v316; // rbx
  HANDLE v317; // rax
  HANDLE v318; // rax
  unsigned int v319; // ebx
  int v320; // esi
  unsigned __int64 v321; // r14
  unsigned __int64 v322; // r15
  void *v323; // rax
  _BYTE *v324; // r12
  unsigned __int8 *v325; // r11
  unsigned __int8 v326; // dl
  _BYTE *v327; // r13
  int v328; // r14d
  int v329; // r8d
  int v330; // r10d
  char v331; // r9
  int v332; // eax
  unsigned int v333; // r14d
  int v334; // eax
  int v335; // eax
  unsigned __int64 v336; // rax
  int v337; // edx
  _BYTE *v338; // r15
  int v339; // r12d
  unsigned __int8 *v340; // rdi
  unsigned __int64 v341; // r13
  int v342; // r11d
  int v343; // r10d
  int v344; // eax
  int v345; // r11d
  int v346; // ebx
  int v347; // r10d
  unsigned int v348; // r14d
  int v349; // ebx
  unsigned int v350; // r14d
  int v351; // ebx
  int v352; // r14d
  unsigned int v353; // ebx
  int v354; // r14d
  int v355; // ebx
  int v356; // r14d
  unsigned int v357; // ebx
  int v358; // r14d
  int v359; // ebx
  unsigned int v360; // r9d
  int v361; // ebx
  int v362; // r9d
  int v363; // ebx
  int v364; // r9d
  unsigned int v365; // r8d
  int v366; // r9d
  int v367; // r8d
  int v368; // r9d
  unsigned int v369; // r8d
  int v370; // r9d
  int v371; // ecx
  unsigned __int64 j; // rax
  void *v373; // rbx
  int v374; // r14d
  HANDLE v375; // rax
  LPVOID v376; // r14
  unsigned int v377; // edx
  int v378; // esi
  unsigned __int64 v379; // rdx
  unsigned int v380; // r10d
  SIZE_T v381; // r12
  unsigned int v382; // edx
  const void *v383; // rbx
  void *v384; // r13
  unsigned int v385; // r14d
  SIZE_T v386; // r10
  unsigned __int64 v387; // r14
  unsigned int *v388; // r10
  int v389; // eax
  unsigned __int64 v390; // r10
  unsigned int v391; // r11d
  HANDLE v392; // rax
  void *v393; // r14
  HANDLE v394; // rax
  _QWORD *v395; // r14
  void *v396; // rbx
  HANDLE v397; // rax
  void *v398; // rbx
  HANDLE v399; // rax
  void *v400; // rbx
  HANDLE v401; // rax
  HANDLE v402; // rax
  void *v403; // rbx
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  _QWORD *v407; // r14
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  HANDLE v414; // rax
  void *v415; // rbx
  HANDLE v416; // rax
  int v417; // r10d
  int *v418; // rax
  LPVOID v419; // rcx
  unsigned int v420; // r11d
  int v421; // r10d
  int v422; // r10d
  _QWORD *v423; // rax
  LPVOID v424; // rcx
  unsigned int v425; // r11d
  int v426; // r10d
  int v427; // r10d
  _DWORD *v428; // rax
  LPVOID v429; // rcx
  unsigned int v430; // r11d
  int v431; // r10d
  int v432; // r11d
  _DWORD *v433; // rbx
  unsigned int *v434; // rcx
  unsigned int v435; // r14d
  int v436; // r10d
  int v437; // r10d
  unsigned int *v438; // rax
  unsigned int v439; // r14d
  unsigned int *v440; // rcx
  unsigned int v441; // r15d
  unsigned int v442; // r11d
  int v443; // r10d
  int v444; // r10d
  _DWORD *v445; // rax
  int v446; // ecx
  unsigned int *v447; // r11
  int v448; // ebx
  unsigned __int64 v449; // r11
  unsigned int v450; // r10d
  int v451; // ebx
  _DWORD *v452; // r11
  void *v453; // rcx
  unsigned int v454; // r11d
  unsigned int *v455; // r11
  int v456; // ebx
  unsigned __int64 v457; // r11
  unsigned int v458; // r10d
  int v459; // ebx
  unsigned int *v460; // r11
  void *v461; // rcx
  unsigned int v462; // r11d
  unsigned int *v463; // r11
  int v464; // ebx
  unsigned __int64 v465; // r11
  unsigned int v466; // r10d
  unsigned int v467; // edx
  _DWORD *v468; // r11
  _QWORD *v469; // rax
  unsigned int v470; // ecx
  unsigned int v471; // r10d
  unsigned __int8 *v472; // rbx
  unsigned int v473; // r12d
  unsigned int *v474; // r13
  int v475; // r14d
  unsigned int v476; // eax
  unsigned int v477; // ebx
  HANDLE v478; // rax
  _DWORD *v479; // rbx
  unsigned __int64 v480; // rdx
  unsigned __int64 v481; // rcx
  HANDLE v482; // rax
  int v483; // r14d
  _QWORD *v484; // r15
  int v485; // r14d
  SIZE_T v486; // r14
  _BYTE *v487; // rax
  char *v488; // r12
  unsigned __int8 v489; // dl
  SIZE_T k; // rcx
  unsigned __int8 *v491; // r13
  int v492; // ebx
  _BYTE *v493; // r11
  unsigned int v494; // r8d
  int v495; // r9d
  int v496; // ebx
  int v497; // r10d
  char v498; // r8
  int v499; // eax
  unsigned int v500; // ecx
  unsigned int v501; // ebx
  int v502; // eax
  int v503; // eax
  SIZE_T v504; // rax
  int v505; // r15d
  unsigned __int8 *v506; // rdi
  int v507; // r12d
  _BYTE *v508; // r14
  SIZE_T v509; // r13
  int v510; // r11d
  int v511; // r10d
  int v512; // eax
  int v513; // r11d
  int v514; // r10d
  int v515; // ebx
  unsigned int v516; // r9d
  int v517; // ebx
  int v518; // r9d
  int v519; // ebx
  unsigned int v520; // r9d
  int v521; // ebx
  int v522; // r9d
  int v523; // ebx
  int v524; // r9d
  int v525; // ebx
  int v526; // r9d
  unsigned int v527; // ebx
  unsigned int v528; // r9d
  int v529; // ebx
  int v530; // r9d
  int v531; // ebx
  int v532; // r9d
  int v533; // ebx
  int v534; // r9d
  int v535; // ebx
  int v536; // r9d
  unsigned int v537; // ebx
  int v538; // r9d
  unsigned int v539; // r14d
  HANDLE v540; // rax
  _DWORD *v541; // rax
  _DWORD *v542; // rbx
  HANDLE v543; // rax
  void *v544; // rax
  HANDLE v545; // rax
  _OWORD *v546; // rax
  HANDLE v547; // rax
  _QWORD *v548; // rax
  void *v549; // r12
  HANDLE v550; // rax
  void *v551; // r12
  HANDLE v552; // rax
  void *v553; // r12
  HANDLE v554; // rax
  HANDLE v555; // rax
  void *v556; // rbx
  HANDLE v557; // rax
  void *v558; // rbx
  HANDLE v559; // rax
  void *v560; // rbx
  HANDLE v561; // rax
  void *v562; // rbx
  HANDLE v563; // rax
  HANDLE v564; // rax
  const void **v565; // r15
  int v566; // r14d
  int v567; // eax
  unsigned int v568; // ebx
  HANDLE v569; // rax
  _DWORD *v570; // rbx
  unsigned __int64 v571; // rcx
  unsigned __int64 v572; // rcx
  HANDLE v573; // rax
  unsigned int v574; // ebx
  unsigned int v575; // r15d
  int v576; // eax
  unsigned int v577; // ecx
  unsigned int v578; // eax
  int v579; // eax
  unsigned int v580; // r10d
  unsigned int *v581; // rcx
  unsigned int v582; // r12d
  int v583; // r11d
  unsigned int v584; // r11d
  _DWORD *v585; // rax
  unsigned int *v586; // rcx
  unsigned int v587; // r12d
  unsigned int v588; // r10d
  int v589; // r11d
  unsigned int v590; // r11d
  _DWORD *v591; // rax
  unsigned int v592; // eax
  unsigned int v593; // ebx
  int v594; // r14d
  HANDLE v595; // rax
  unsigned int *v596; // rax
  signed int v597; // eax
  unsigned int v598; // r10d
  FARPROC v599; // rax
  int v600; // eax
  _QWORD *v601; // r15
  int v602; // r14d
  unsigned int v603; // edx
  int v604; // r10d
  SIZE_T v605; // r11
  unsigned int v606; // edx
  int v607; // r10d
  SIZE_T v608; // r13
  unsigned int v609; // edx
  int v610; // r10d
  unsigned int v611; // edx
  int v612; // r10d
  SIZE_T v613; // r12
  unsigned int v614; // edx
  int v615; // r10d
  int v616; // r10d
  int v617; // r11d
  HANDLE v618; // rax
  _QWORD *v619; // rax
  _QWORD *v620; // rbx
  HANDLE v621; // rax
  void *v622; // rax
  HANDLE v623; // rax
  void *v624; // rax
  HANDLE v625; // rax
  void *v626; // rax
  void *v627; // r12
  HANDLE v628; // rax
  void *v629; // r12
  HANDLE v630; // rax
  void *v631; // r12
  HANDLE v632; // rax
  HANDLE v633; // rax
  void *v634; // rbx
  HANDLE v635; // rax
  void *v636; // rbx
  HANDLE v637; // rax
  void *v638; // rbx
  HANDLE v639; // rax
  HANDLE v640; // rax
  void *v641; // rbx
  unsigned int v642; // r14d
  SIZE_T v643; // r15
  __int64 v644; // r13
  SIZE_T v645; // r13
  _BYTE *v646; // rax
  _BYTE *v647; // r12
  unsigned __int8 v648; // dl
  unsigned __int8 *v649; // r10
  _BYTE *v650; // r9
  int v651; // r8d
  int v652; // r15d
  int v653; // r11d
  char v654; // dl
  int v655; // eax
  unsigned int v656; // r15d
  int v657; // eax
  int v658; // eax
  int v659; // r15d
  SIZE_T v660; // rax
  int v661; // edx
  _BYTE *v662; // r13
  int v663; // r14d
  unsigned __int8 *v664; // rdi
  SIZE_T v665; // r12
  int v666; // r11d
  int v667; // r10d
  int v668; // eax
  int v669; // r11d
  unsigned int v670; // ebx
  int v671; // r10d
  unsigned int v672; // r15d
  int v673; // ebx
  unsigned int v674; // r15d
  int v675; // ebx
  int v676; // r15d
  unsigned int v677; // ebx
  int v678; // r15d
  int v679; // ebx
  int v680; // r15d
  unsigned int v681; // ebx
  int v682; // r15d
  int v683; // ebx
  unsigned int v684; // r9d
  int v685; // ebx
  int v686; // r9d
  int v687; // ebx
  int v688; // r9d
  unsigned int v689; // r8d
  int v690; // r9d
  int v691; // r8d
  int v692; // r9d
  unsigned int v693; // r8d
  int v694; // r9d
  int v695; // ecx
  SIZE_T m; // rax
  int v697; // r15d
  HANDLE v698; // rax
  char *v699; // r15
  unsigned int v700; // edx
  int v701; // r14d
  unsigned __int64 v702; // rdx
  unsigned int v703; // r10d
  SIZE_T v704; // r12
  unsigned int v705; // edx
  const void *v706; // rbx
  void *v707; // r15
  SIZE_T v708; // r10
  unsigned __int64 v709; // r15
  unsigned int *v710; // r10
  int v711; // eax
  unsigned __int64 v712; // r10
  unsigned int v713; // r11d
  HANDLE v714; // rax
  unsigned __int8 *v715; // r15
  HANDLE v716; // rax
  _QWORD *v717; // r15
  void *v718; // rbx
  HANDLE v719; // rax
  void *v720; // rbx
  HANDLE v721; // rax
  void *v722; // rbx
  HANDLE v723; // rax
  HANDLE v724; // rax
  void *v725; // rbx
  HANDLE v726; // rax
  void *v727; // rbx
  HANDLE v728; // rax
  _QWORD *v729; // r15
  void *v730; // rbx
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  unsigned int *v739; // rbx
  unsigned int v740; // edx
  unsigned int v741; // r10d
  int v742; // r11d
  int *v743; // rax
  unsigned __int64 v744; // r11
  int v745; // r10d
  int v746; // r10d
  _QWORD *v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  HANDLE v752; // rax
  HANDLE v753; // rax
  int v754; // ebx
  wil::ReportingKind v755; // edx
  bool v756; // cl
  unsigned __int64 v757; // r8
  void *v759; // [rsp+30h] [rbp-D0h]
  void *v760; // [rsp+30h] [rbp-D0h]
  void *v761; // [rsp+38h] [rbp-C8h]
  void *v762; // [rsp+38h] [rbp-C8h]
  unsigned int puResult[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int uAddend[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 ullAugend; // [rsp+50h] [rbp-B0h]
  LPVOID v766; // [rsp+58h] [rbp-A8h] BYREF
  int v767; // [rsp+60h] [rbp-A0h]
  int v768; // [rsp+64h] [rbp-9Ch]
  int v769; // [rsp+68h] [rbp-98h]
  unsigned int v770; // [rsp+6Ch] [rbp-94h]
  unsigned int v771; // [rsp+70h] [rbp-90h]
  void *v772; // [rsp+78h] [rbp-88h] BYREF
  int v773; // [rsp+80h] [rbp-80h]
  size_t v774; // [rsp+88h] [rbp-78h] BYREF
  void *v775; // [rsp+90h] [rbp-70h]
  LPVOID v776; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v777; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 pullResult; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v779; // [rsp+B0h] [rbp-50h]
  unsigned int v780; // [rsp+B4h] [rbp-4Ch]
  unsigned int v781; // [rsp+B8h] [rbp-48h]
  unsigned int v782; // [rsp+BCh] [rbp-44h]
  unsigned int v783; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v784; // [rsp+C4h] [rbp-3Ch] BYREF
  SIZE_T dwBytes; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v786; // [rsp+D0h] [rbp-30h]
  int v787; // [rsp+D4h] [rbp-2Ch]
  unsigned int v788; // [rsp+D8h] [rbp-28h]
  int v789; // [rsp+DCh] [rbp-24h]
  unsigned __int64 v790; // [rsp+E0h] [rbp-20h]
  LPVOID lpMem; // [rsp+E8h] [rbp-18h]
  void *v792; // [rsp+F0h] [rbp-10h]
  unsigned __int64 psz; // [rsp+F8h] [rbp-8h] BYREF
  SIZE_T v794; // [rsp+100h] [rbp+0h]
  SIZE_T v795; // [rsp+108h] [rbp+8h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v796; // [rsp+110h] [rbp+10h] BYREF
  int v797; // [rsp+118h] [rbp+18h]
  unsigned int v798; // [rsp+11Ch] [rbp+1Ch] BYREF
  unsigned int v799; // [rsp+120h] [rbp+20h]
  unsigned int v800; // [rsp+124h] [rbp+24h] BYREF
  int v801; // [rsp+128h] [rbp+28h]
  unsigned int v802; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v803; // [rsp+130h] [rbp+30h]
  LPVOID v804; // [rsp+138h] [rbp+38h]
  unsigned int v805; // [rsp+140h] [rbp+40h]
  unsigned int v806; // [rsp+144h] [rbp+44h]
  unsigned int v807; // [rsp+148h] [rbp+48h]
  int v808; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v809; // [rsp+150h] [rbp+50h]
  void *v810; // [rsp+158h] [rbp+58h]
  void *v811; // [rsp+160h] [rbp+60h]
  unsigned int v812; // [rsp+168h] [rbp+68h]
  int v813; // [rsp+16Ch] [rbp+6Ch]
  int v814; // [rsp+170h] [rbp+70h]
  unsigned int v815; // [rsp+174h] [rbp+74h] BYREF
  unsigned __int64 v816; // [rsp+178h] [rbp+78h]
  LPVOID v817; // [rsp+180h] [rbp+80h]
  unsigned int v818; // [rsp+188h] [rbp+88h]
  unsigned int v819; // [rsp+18Ch] [rbp+8Ch]
  int v820; // [rsp+190h] [rbp+90h]
  unsigned int v821; // [rsp+194h] [rbp+94h] BYREF
  unsigned int v822; // [rsp+198h] [rbp+98h]
  unsigned int v823; // [rsp+19Ch] [rbp+9Ch]
  LPVOID v824; // [rsp+1A0h] [rbp+A0h]
  LPVOID v825; // [rsp+1A8h] [rbp+A8h]
  int v826; // [rsp+1B0h] [rbp+B0h]
  int v827; // [rsp+1B4h] [rbp+B4h]
  int v828; // [rsp+1B8h] [rbp+B8h]
  unsigned int v829; // [rsp+1BCh] [rbp+BCh]
  unsigned int v830; // [rsp+1C0h] [rbp+C0h]
  unsigned int v831; // [rsp+1C4h] [rbp+C4h]
  int v832; // [rsp+1C8h] [rbp+C8h]
  unsigned int v833; // [rsp+1CCh] [rbp+CCh]
  int v834; // [rsp+1D0h] [rbp+D0h]
  int v835; // [rsp+1D8h] [rbp+D8h]
  int v836; // [rsp+1E0h] [rbp+E0h]
  LPVOID v837; // [rsp+1E8h] [rbp+E8h]
  unsigned int v838; // [rsp+1F0h] [rbp+F0h]
  unsigned int v839; // [rsp+1F4h] [rbp+F4h]
  LPVOID v840; // [rsp+1F8h] [rbp+F8h]
  unsigned int v841; // [rsp+200h] [rbp+100h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v842; // [rsp+208h] [rbp+108h] BYREF
  int v843; // [rsp+210h] [rbp+110h]
  int v844; // [rsp+214h] [rbp+114h]
  int v845; // [rsp+218h] [rbp+118h]
  int v846; // [rsp+21Ch] [rbp+11Ch]
  int v847; // [rsp+220h] [rbp+120h]
  int v848; // [rsp+224h] [rbp+124h]
  int v849; // [rsp+228h] [rbp+128h]
  int v850; // [rsp+230h] [rbp+130h]
  int v851; // [rsp+238h] [rbp+138h]
  unsigned __int64 v852; // [rsp+240h] [rbp+140h]
  size_t v853; // [rsp+248h] [rbp+148h]
  size_t v854; // [rsp+250h] [rbp+150h]
  unsigned __int64 v855; // [rsp+258h] [rbp+158h]
  SIZE_T v856; // [rsp+260h] [rbp+160h]
  size_t Size; // [rsp+268h] [rbp+168h]
  void *m_p; // [rsp+270h] [rbp+170h]
  size_t v859; // [rsp+278h] [rbp+178h]
  unsigned __int64 v860; // [rsp+280h] [rbp+180h]
  unsigned __int64 v861; // [rsp+288h] [rbp+188h]
  void *v862; // [rsp+290h] [rbp+190h]
  unsigned __int64 v863; // [rsp+298h] [rbp+198h]
  SIZE_T v864; // [rsp+2A0h] [rbp+1A0h]
  __int64 *v865; // [rsp+2A8h] [rbp+1A8h]
  __int64 v866; // [rsp+2B0h] [rbp+1B0h]
  _OWORD *v867; // [rsp+2B8h] [rbp+1B8h]
  __int64 v868; // [rsp+2C0h] [rbp+1C0h]
  _DWORD *v869; // [rsp+2C8h] [rbp+1C8h]
  _DWORD *v870; // [rsp+2D0h] [rbp+1D0h]
  HMODULE phModule; // [rsp+2D8h] [rbp+1D8h] BYREF
  int *v872; // [rsp+2E0h] [rbp+1E0h]
  _QWORD *v873; // [rsp+2E8h] [rbp+1E8h]
  _DWORD *v874; // [rsp+2F0h] [rbp+1F0h]
  _DWORD *v875; // [rsp+2F8h] [rbp+1F8h]
  unsigned int *v876; // [rsp+300h] [rbp+200h]
  _DWORD *v877; // [rsp+308h] [rbp+208h]
  __int64 v878; // [rsp+310h] [rbp+210h]
  void *v879; // [rsp+318h] [rbp+218h]
  void *v880; // [rsp+320h] [rbp+220h]
  unsigned __int64 v881; // [rsp+328h] [rbp+228h]
  unsigned __int64 v882; // [rsp+330h] [rbp+230h]
  SIZE_T v883; // [rsp+338h] [rbp+238h]
  __int64 *v884; // [rsp+340h] [rbp+240h]
  __int64 v885; // [rsp+348h] [rbp+248h]
  _OWORD *v886; // [rsp+350h] [rbp+250h]
  __int64 v887; // [rsp+358h] [rbp+258h]
  _DWORD *v888; // [rsp+360h] [rbp+260h]
  _DWORD *v889; // [rsp+368h] [rbp+268h]
  HMODULE hModule; // [rsp+370h] [rbp+270h] BYREF
  int v891; // [rsp+378h] [rbp+278h]
  void *Src; // [rsp+380h] [rbp+280h]
  unsigned int v893; // [rsp+388h] [rbp+288h]
  int v894; // [rsp+38Ch] [rbp+28Ch]
  _QWORD v895[2]; // [rsp+390h] [rbp+290h] BYREF
  int v896; // [rsp+3A0h] [rbp+2A0h]
  unsigned int v897; // [rsp+3A4h] [rbp+2A4h]
  int v898; // [rsp+3A8h] [rbp+2A8h]
  _QWORD v899[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v900; // [rsp+3C0h] [rbp+2C0h]
  unsigned int v901; // [rsp+3C4h] [rbp+2C4h]
  int v902; // [rsp+3C8h] [rbp+2C8h]
  _QWORD *v903; // [rsp+3D0h] [rbp+2D0h]
  int *v904; // [rsp+3D8h] [rbp+2D8h]
  __int64 v905; // [rsp+3E0h] [rbp+2E0h]
  _DWORD *uAugend; // [rsp+440h] [rbp+340h] BYREF
  int v907; // [rsp+448h] [rbp+348h]
  int v908; // [rsp+450h] [rbp+350h]
  int v909; // [rsp+458h] [rbp+358h]

  v814 = 0;
  v842.m_p = 0LL;
  v813 = 0;
  v796.m_p = 0LL;
  v808 = 0;
  v812 = 0;
  v0 = (unsigned __int8 *)LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v796, v0);
  m_p = v796.m_p;
  if ( v796.m_p )
  {
    v820 = 0;
    *(_QWORD *)uAddend = 0LL;
    ullAugend = 0LL;
    v3 = 0LL;
    v790 = 0LL;
    v4 = 0LL;
    lpMem = 0LL;
    Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v789 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v787 = -1;
    v7 = v6;
    if ( !v6 )
    {
      v1 = -1073741801;
      goto LABEL_104;
    }
    memcpy_0(v6, Src, Size);
    v8 = (unsigned int)Size;
    v3 = v7;
    v759 = v7;
    v862 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v859 = 8LL;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      v1 = -1073741801;
      v4 = 0LL;
      goto LABEL_104;
    }
    memcpy_0(v10, v862, v859);
    v12 = v859;
    v761 = v11;
    v852 = __rdtsc();
    LODWORD(uAugend) = 0;
    v13 = RtlUIntAdd(4u, 4u, puResult);
    v14 = v781;
    v1 = v13;
    if ( v13 >= 0 )
      v14 = puResult[0];
    v781 = v14;
    if ( v13 < 0 )
      goto LABEL_28;
    v15 = RtlUIntAdd(0, v14, (unsigned int *)&uAugend);
    v1 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_28;
    v16 = RtlUIntAdd(4u, v8, puResult);
    v1 = v16;
    if ( v16 >= 0 )
      v17 = puResult[0];
    v781 = v17;
    if ( v16 < 0 )
      goto LABEL_28;
    v18 = RtlUIntAdd((unsigned int)uAugend, v17, (unsigned int *)&uAugend);
    v1 = v19 | v18;
    if ( (v19 | v18) < 0 )
      goto LABEL_28;
    v20 = RtlUIntAdd(4u, v12, puResult);
    v1 = v20;
    if ( v20 >= 0 )
      v21 = puResult[0];
    v781 = v21;
    if ( v20 < 0 )
      goto LABEL_28;
    v22 = RtlUIntAdd((unsigned int)uAugend, v21, (unsigned int *)&uAugend);
    v1 = v23 | v22;
    if ( (v23 | v22) < 0 )
      goto LABEL_28;
    v24 = RtlUIntAdd(4u, 8u, puResult);
    v1 = v24;
    if ( v24 >= 0 )
      v25 = puResult[0];
    v781 = v25;
    if ( v24 < 0 )
      goto LABEL_28;
    v26 = RtlUIntAdd((unsigned int)uAugend, v25, (unsigned int *)&uAugend);
    v1 = v28 | v26;
    if ( (v28 | v26) < 0 )
      goto LABEL_28;
    if ( (int)StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v27, &psz) < 0 )
    {
      v1 = -1073741762;
LABEL_28:
      v4 = v11;
LABEL_103:
      v3 = v7;
      goto LABEL_104;
    }
    v29 = RtlUIntAdd(4u, 2 * ((int)psz + 1), puResult);
    v1 = v29;
    if ( v29 >= 0 )
      v30 = puResult[0];
    v781 = v30;
    if ( v29 < 0 )
      goto LABEL_28;
    v31 = RtlUIntAdd((unsigned int)uAugend, v30, (unsigned int *)&uAugend);
    v1 = v31 | 0x10000000;
    if ( v31 < 0 )
      goto LABEL_28;
    v32 = RtlUIntAdd(4u, 4u, puResult);
    v1 = v32;
    if ( v32 >= 0 )
      v33 = puResult[0];
    v781 = v33;
    if ( v32 < 0 )
      goto LABEL_28;
    v34 = RtlUIntAdd((unsigned int)uAugend, v33, (unsigned int *)&uAugend);
    v1 = v35 | v34;
    if ( (v35 | v34) < 0 )
      goto LABEL_28;
    v36 = RtlUIntAdd(4u, 4u, puResult);
    v1 = v36;
    if ( v36 >= 0 )
      v37 = puResult[0];
    v781 = v37;
    if ( v36 < 0 )
      goto LABEL_28;
    v38 = RtlUIntAdd((unsigned int)uAugend, v37, (unsigned int *)&uAugend);
    v1 = v39 | v38;
    if ( (v39 | v38) < 0 )
      goto LABEL_28;
    uAddend[1] = (unsigned int)uAugend;
    v40 = (unsigned int)uAugend;
    v41 = GetProcessHeap();
    v42 = HeapAlloc(v41, 8u, v40);
    if ( !v42 )
    {
      v1 = -1073741801;
      goto LABEL_28;
    }
    ullAugend = (unsigned __int64)v42;
    uAddend[0] = 0;
    v834 = 0;
    v1 = RtlULongLongAdd((unsigned __int64)v42, 4uLL, &pullResult);
    if ( v1 >= 0 )
    {
      if ( v44 + 2 > (_DWORD *)((char *)v44 + uAddend[1]) )
      {
LABEL_45:
        v1 = -1073741789;
        goto LABEL_28;
      }
      v45 = (_DWORD *)pullResult;
      *v44 = v43;
      *v45 = v834;
      ++uAddend[0];
    }
    if ( v1 < 0 )
      goto LABEL_28;
    if ( (_DWORD)v8 )
    {
      if ( ullAugend )
      {
        v48 = 0;
        v49 = (unsigned int *)ullAugend;
        v766 = (LPVOID)ullAugend;
        if ( uAddend[0] )
        {
          while ( 1 )
          {
            v50 = RtlUIntAdd(4u, *v49, (unsigned int *)&uAugend);
            v1 = v50;
            if ( v50 >= 0 )
              v52 = (unsigned int)uAugend;
            v807 = v52;
            if ( v50 < 0 )
              break;
            v1 = RtlULongLongAdd(v51, v52, (unsigned __int64 *)&v766);
            if ( v1 < 0 )
              break;
            v49 = (unsigned int *)v766;
            if ( ++v48 >= uAddend[0] )
              goto LABEL_61;
          }
        }
        else
        {
LABEL_61:
          v1 = RtlULongLongAdd((unsigned __int64)v49, 4uLL, &pullResult);
          if ( v1 >= 0 )
          {
            if ( (unsigned __int64)v53 + v8 + 4 > ullAugend + uAddend[1] )
              goto LABEL_45;
            v54 = (void *)pullResult;
            *v53 = v8;
            memcpy_0(v54, v7, v8);
            ++uAddend[0];
          }
        }
      }
      else
      {
        v46 = RtlUIntAdd(4u, v8, (unsigned int *)&uAugend);
        v47 = v807;
        v1 = v46;
        if ( v46 >= 0 )
          v47 = (unsigned int)uAugend;
        v807 = v47;
        if ( v46 >= 0 )
        {
          v1 = RtlUIntAdd(uAddend[1], v47, &uAddend[1]);
          if ( v1 >= 0 )
          {
            ++uAddend[0];
            goto LABEL_66;
          }
        }
      }
    }
    else
    {
      v1 = -1073741811;
    }
    if ( v1 < 0 )
      goto LABEL_28;
LABEL_66:
    if ( v12 )
    {
      if ( !ullAugend )
      {
        v55 = 4LL;
        v56 = RtlUIntAdd(4u, v12, (unsigned int *)&uAugend);
        v57 = v806;
        v1 = v56;
        if ( v56 >= 0 )
          v57 = (unsigned int)uAugend;
        v806 = v57;
        if ( v56 >= 0 )
        {
          v1 = RtlUIntAdd(uAddend[1], v57, &uAddend[1]);
          if ( v1 >= 0 )
          {
            ++uAddend[0];
LABEL_87:
            v863 = v852;
            if ( ullAugend )
            {
              v69 = 0;
              v70 = (unsigned int *)ullAugend;
              v766 = (LPVOID)ullAugend;
              if ( uAddend[0] )
              {
                while ( 1 )
                {
                  v71 = RtlUIntAdd(v55, *v70, (unsigned int *)&uAugend);
                  v1 = v71;
                  if ( v71 >= 0 )
                    v73 = (unsigned int)uAugend;
                  v805 = v73;
                  if ( v71 < 0 )
                    break;
                  v1 = RtlULongLongAdd(v72, v73, (unsigned __int64 *)&v766);
                  if ( v1 < 0 )
                    break;
                  v70 = (unsigned int *)v766;
                  if ( ++v69 >= uAddend[0] )
                    goto LABEL_99;
                }
              }
              else
              {
LABEL_99:
                v1 = RtlULongLongAdd((unsigned __int64)v70, v55, &pullResult);
                if ( v1 >= 0 )
                {
                  if ( (unsigned __int64)(v74 + 3) > ullAugend + uAddend[1] )
                  {
                    v1 = -1073741789;
                    goto LABEL_102;
                  }
                  v107 = (_QWORD *)pullResult;
                  *v74 = 8;
                  *v107 = v863;
                  ++uAddend[0];
                }
              }
            }
            else
            {
              v67 = RtlUIntAdd(v55, 8u, (unsigned int *)&uAugend);
              v68 = v805;
              v1 = v67;
              if ( v67 >= 0 )
                v68 = (unsigned int)uAugend;
              v805 = v68;
              if ( v67 >= 0 )
              {
                v1 = RtlUIntAdd(uAddend[1], v68, &uAddend[1]);
                if ( v1 >= 0 )
                {
                  ++uAddend[0];
                  goto LABEL_134;
                }
              }
            }
            if ( v1 >= 0 )
            {
LABEL_134:
              if ( (int)StringCchLengthW(
                          L"ContentDeliveryManager-License-ContentDeliveryAllowed",
                          v68,
                          (unsigned __int64 *)&uAugend) < 0 )
              {
                v1 = -1073741762;
                goto LABEL_102;
              }
              v1 = RtlULongLongAdd((unsigned __int64)uAugend, 1uLL, (unsigned __int64 *)&uAugend);
              if ( v1 >= 0 )
              {
                v108 = (unsigned int)(2 * (_DWORD)uAugend);
                if ( (_DWORD)v108 )
                {
                  if ( ullAugend )
                  {
                    v111 = 0;
                    v112 = (unsigned int *)ullAugend;
                    v766 = (LPVOID)ullAugend;
                    if ( uAddend[0] )
                    {
                      while ( 1 )
                      {
                        v113 = RtlUIntAdd(v55, *v112, (unsigned int *)&uAugend);
                        v1 = v113;
                        if ( v113 >= 0 )
                          v115 = (unsigned int)uAugend;
                        v803 = v115;
                        if ( v113 < 0 )
                          break;
                        v1 = RtlULongLongAdd(v114, v115, (unsigned __int64 *)&v766);
                        if ( v1 < 0 )
                          break;
                        v112 = (unsigned int *)v766;
                        if ( ++v111 >= uAddend[0] )
                          goto LABEL_150;
                      }
                    }
                    else
                    {
LABEL_150:
                      v1 = RtlULongLongAdd((unsigned __int64)v112, v55, &pullResult);
                      if ( v1 >= 0 )
                      {
                        if ( (unsigned __int64)v116 + v108 + 4 <= ullAugend + uAddend[1] )
                        {
                          v117 = (void *)pullResult;
                          *v116 = v108;
                          memcpy_0(v117, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v108);
                          ++uAddend[0];
                        }
                        else
                        {
                          v1 = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    v109 = RtlUIntAdd(v55, v108, (unsigned int *)&uAugend);
                    v110 = v803;
                    v1 = v109;
                    if ( v109 >= 0 )
                      v110 = (unsigned int)uAugend;
                    v803 = v110;
                    if ( v109 >= 0 )
                    {
                      v1 = RtlUIntAdd(uAddend[1], v110, &uAddend[1]);
                      if ( v1 >= 0 )
                      {
                        ++uAddend[0];
                        v1 = 0;
                      }
                    }
                  }
                }
                else
                {
                  v1 = -1073741811;
                }
              }
              if ( v1 < 0 )
                goto LABEL_102;
              v835 = v808;
              if ( ullAugend )
              {
                v120 = 0;
                v121 = (unsigned int *)ullAugend;
                v766 = (LPVOID)ullAugend;
                if ( uAddend[0] )
                {
                  while ( 1 )
                  {
                    v122 = RtlUIntAdd(v55, *v121, (unsigned int *)&uAugend);
                    v1 = v122;
                    if ( v122 >= 0 )
                      v124 = (unsigned int)uAugend;
                    v799 = v124;
                    if ( v122 < 0 )
                      break;
                    v1 = RtlULongLongAdd(v123, v124, (unsigned __int64 *)&v766);
                    if ( v1 < 0 )
                      break;
                    v121 = (unsigned int *)v766;
                    if ( ++v120 >= uAddend[0] )
                      goto LABEL_168;
                  }
                }
                else
                {
LABEL_168:
                  v1 = RtlULongLongAdd((unsigned __int64)v121, v55, &pullResult);
                  if ( v1 >= 0 )
                  {
                    if ( (unsigned __int64)(v125 + 2) > ullAugend + uAddend[1] )
                      goto LABEL_170;
                    v126 = (_DWORD *)pullResult;
                    *v125 = v55;
                    *v126 = v835;
                    ++uAddend[0];
                  }
                }
              }
              else
              {
                v118 = RtlUIntAdd(v55, v55, (unsigned int *)&uAugend);
                v119 = v799;
                v1 = v118;
                if ( v118 >= 0 )
                  v119 = (unsigned int)uAugend;
                v799 = v119;
                if ( v118 >= 0 )
                {
                  v1 = RtlUIntAdd(uAddend[1], v119, &uAddend[1]);
                  if ( v1 >= 0 )
                  {
                    ++uAddend[0];
LABEL_173:
                    v836 = v55;
                    if ( !ullAugend )
                    {
                      v127 = RtlUIntAdd(v55, v55, (unsigned int *)&uAugend);
                      v128 = v802;
                      v1 = v127;
                      if ( v127 >= 0 )
                        v128 = (unsigned int)uAugend;
                      v802 = v128;
                      if ( v127 >= 0 )
                      {
                        v1 = RtlUIntAdd(uAddend[1], v128, &uAddend[1]);
                        if ( v1 >= 0 )
                        {
                          ++uAddend[0];
                          goto LABEL_189;
                        }
                      }
LABEL_188:
                      if ( v1 < 0 )
                        goto LABEL_102;
LABEL_189:
                      v136 = RtlUIntAdd(v55, v55, (unsigned int *)&uAugend);
                      v138 = v782;
                      v1 = v136;
                      if ( v136 >= 0 )
                        v138 = (unsigned int)uAugend;
                      v782 = v138;
                      if ( v136 < 0 )
                        goto LABEL_214;
                      LODWORD(uAugend) = v138;
                      v139 = RtlUIntAdd(v137, 8u, puResult);
                      v141 = v140;
                      v1 = v139;
                      if ( v139 >= 0 )
                        v141 = puResult[0];
                      v782 = v141;
                      if ( v139 < 0 )
                        goto LABEL_214;
                      v1 = RtlUIntAdd(v140, v141, (unsigned int *)&uAugend);
                      if ( v1 < 0 )
                        goto LABEL_214;
                      v142 = RtlUIntAdd(v55, v55, puResult);
                      v1 = v142;
                      if ( v142 >= 0 )
                        v143 = puResult[0];
                      v782 = v143;
                      if ( v142 < 0 )
                        goto LABEL_214;
                      v1 = RtlUIntAdd((unsigned int)uAugend, v143, (unsigned int *)&uAugend);
                      if ( v1 < 0 )
                        goto LABEL_214;
                      v144 = RtlUIntAdd(v55, v55, puResult);
                      v1 = v144;
                      if ( v144 >= 0 )
                        v145 = puResult[0];
                      v782 = v145;
                      if ( v144 < 0 )
                        goto LABEL_214;
                      v1 = RtlUIntAdd((unsigned int)uAugend, v145, (unsigned int *)&uAugend);
                      if ( v1 < 0 )
                        goto LABEL_214;
                      v146 = RtlUIntAdd(v55, v55, puResult);
                      v1 = v146;
                      if ( v146 >= 0 )
                        v147 = puResult[0];
                      v782 = v147;
                      if ( v146 < 0 )
                        goto LABEL_214;
                      v1 = RtlUIntAdd((unsigned int)uAugend, v147, (unsigned int *)&uAugend);
                      if ( v1 < 0 )
                        goto LABEL_214;
                      v148 = RtlUIntAdd(v55, v55, puResult);
                      v1 = v148;
                      if ( v148 >= 0 )
                        v149 = puResult[0];
                      v782 = v149;
                      if ( v148 < 0 )
                      {
LABEL_214:
                        v150 = (unsigned int)uAugend;
                      }
                      else
                      {
                        v1 = RtlUIntAdd((unsigned int)uAugend, v149, (unsigned int *)&uAugend);
                        v150 = (unsigned int)uAugend;
                        if ( v1 >= 0 )
                          v150 = (unsigned int)uAugend;
                      }
                      puResult[0] = v150;
                      if ( v1 < 0 )
                        goto LABEL_102;
                      v151 = 0LL;
                      v825 = 0LL;
                      v766 = 0LL;
                      v152 = 0;
                      v153 = 0LL;
                      v795 = 0LL;
                      v154 = 0;
                      v794 = 0LL;
                      v779 = 0;
                      v804 = 0LL;
                      v776 = 0LL;
                      v788 = 0;
                      v860 = __rdtsc();
                      v783 = 8;
                      v155 = RtlUIntAdd(8u, uAddend[1], &v783);
                      if ( v155 >= 0 )
                      {
                        v156 = (v783 + 7) & 0xFFFFFFF8;
                        if ( v156 >= v783 )
                        {
                          v783 = (v783 + 7) & 0xFFFFFFF8;
                          v157 = v156;
                          v158 = GetProcessHeap();
                          v159 = HeapAlloc(v158, 8u, v157);
                          if ( v159 )
                          {
                            *v159 = uAddend[0];
                            uAugend = v159;
                            v155 = RtlULongLongAdd((unsigned __int64)v159, 4uLL, (unsigned __int64 *)&uAugend);
                            if ( v155 >= 0 )
                            {
                              v161 = (unsigned __int64)uAugend;
                              *uAugend = uAddend[1];
                              v155 = RtlULongLongAdd(v161, v160, (unsigned __int64 *)&uAugend);
                              if ( v155 >= 0 )
                              {
                                *(_QWORD *)((char *)v159 + v783 - 8) = v860;
                                memcpy_0(uAugend, (const void *)ullAugend, uAddend[1]);
                                v152 = v783;
                                v766 = v159;
                                v159 = 0LL;
                              }
                            }
                            if ( v159 )
                            {
                              v162 = GetProcessHeap();
                              HeapFree(v162, 0, v159);
                            }
                            v151 = (unsigned __int8 *)v766;
                          }
                          else
                          {
                            v155 = -1073741801;
                            v151 = 0LL;
                          }
                        }
                        else
                        {
                          v155 = -1073741675;
                        }
                      }
                      v1 = v155 | 0x10000000;
                      if ( v1 >= 0 )
                      {
                        v865 = 0LL;
                        v163 = 0LL;
                        v866 = 0LL;
                        v867 = 0LL;
                        v868 = 0LL;
                        v837 = 0LL;
                        v864 = 0LL;
                        if ( v151 )
                        {
                          v165 = v152;
                          psz = v152;
                          if ( v152
                            && (dwBytes = v152 + 8LL, v166 = DirectUI::HAlloc(dwBytes),
                                                      v792 = v166,
                                                      (v167 = v166) != 0LL) )
                          {
                            v168 = 0;
                            for ( i = 0LL; i < v152; ++i )
                              v168 ^= v151[i];
                            v170 = v151;
                            v770 = 0;
                            v171 = -1;
                            LODWORD(uAugend) = 0;
                            v909 = -1;
                            v773 = 0;
                            v172 = v166;
                            v173 = 0;
                            v174 = v165 & 7;
                            if ( (v165 & 7) != 0 )
                            {
                              v773 = 0;
                              v175 = 0;
                              LODWORD(uAugend) = 0;
                              v176 = 0;
                              v177 = 56;
                              do
                              {
                                v178 = *v170;
                                if ( v176 >= 4 )
                                  v175 |= v178 << v177;
                                else
                                  v154 |= v178 << (v177 - 32);
                                ++v176;
                                v177 -= 8;
                                ++v170;
                              }
                              while ( v176 < v174 );
                              v773 = v154;
                              LODWORD(uAugend) = v175;
                              v179 = v175 ^ 0x42F6B18D;
                              v173 = v154 ^ 0xB17A307A;
                              v909 = v179;
                              v770 = v154 ^ 0xB17A307A;
                              v180 = 0;
                              if ( (v165 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v180 >= 4 )
                                  {
                                    v179 = __ROL4__(v179, 8);
                                    *v172 = v179;
                                  }
                                  else
                                  {
                                    v173 = __ROL4__(v173, 8);
                                    *v172 = v173;
                                  }
                                  ++v180;
                                  ++v172;
                                }
                                while ( v180 < v174 );
                                v173 = v770;
                                v179 = v909;
                              }
                              v181 = v174 - 4;
                              if ( v174 - 4 <= 0 )
                              {
                                v171 = 0;
                                v909 = 0;
                                if ( v181 < 0 )
                                {
                                  v173 = v173 >> (-8 * v181) << (-8 * v181);
                                  v770 = v173;
                                }
                              }
                              else
                              {
                                v171 = v179 >> (8 * (4 - v181)) << (8 * (4 - v181));
                                v909 = v171;
                              }
                            }
                            v182 = v165 >> 3;
                            if ( v165 >> 3 )
                            {
                              v183 = (int)uAugend;
                              v184 = v170 + 2;
                              v185 = v773;
                              v186 = v172 + 7;
                              do
                              {
                                v187 = *(v184 - 1) | (*(v184 - 2) << 8);
                                v188 = v184[2] << 8;
                                v189 = *v184;
                                v184 += 8;
                                v190 = *(v184 - 7) | ((v189 | (v187 << 8)) << 8);
                                v191 = *(v184 - 3) | ((*(v184 - 4) | ((*(v184 - 5) | v188) << 8)) << 8);
                                v192 = v191 ^ v171;
                                v193 = v173 ^ v190 ^ (v192 - 19032) ^ 0xC81ECB17;
                                v194 = (__ROR4__(v193, 7) + 45493 * __ROR4__(v173 ^ v190 ^ (v192 - 19032), 15)) ^ v192;
                                v195 = (51991 * __ROR4__(v194 - 1313519016, 9) - __ROR4__(v194, 10)) ^ v193;
                                v196 = (__ROL4__(v195, 5) + 51230 * __ROL4__(v195 ^ 0xCB17, 4)) ^ v194;
                                v197 = (-937506025 - (v196 ^ 0xB1B54A58)) ^ v195;
                                v198 = (45493 * (v197 - 19032) - (v197 >> 6)) ^ v196;
                                v199 = (19032 * (__ROR4__(v198, 15) ^ 0xCB17)) ^ v197;
                                v200 = (51991 * (__ROR4__(~v199, 3) + 51230)) ^ v198;
                                v201 = (v200 + 937486993) ^ v199;
                                v202 = (45493 * (v201 ^ 0xC81E)) ^ __ROR4__(v201, 10) ^ v200;
                                v203 = __ROR4__(v202, 3) ^ (51991 * __ROL4__(v202 ^ 0x4A58, 6)) ^ v201;
                                v204 = (19032 * (__ROR4__(v203, 15) - 51230)) ^ v202;
                                v205 = (v204 >> 15) ^ (19032 * __ROL4__(v204 - 51991, 3)) ^ (v204 >> 1) ^ (19032 * (v204 ^ 0xC81E)) ^ v203;
                                v206 = (45493 * (v205 - 51991) - (v205 >> 13)) ^ v204;
                                v207 = __ROR4__(v206, 11) ^ (51991 * __ROR4__(-1313519016 - v206, 9)) ^ v205;
                                v208 = (v207 + 1313467786) ^ v206;
                                v209 = (19032 * (v208 ^ 0xB1B5) - __ROR4__(v208, 7)) ^ v207;
                                v210 = (45493 * __ROL4__(v209 ^ 0xC81E, 4) - __ROR4__(v209, 16)) ^ v208;
                                v211 = (__ROR4__(v210, 4) + 51991 * __ROR4__(-1313519016 - v210, 10)) ^ v209;
                                v212 = __ROR4__(v211, 9) ^ (51230 * __ROR4__(v211 + 1313519016, 4)) ^ v210;
                                v213 = (19032 * __ROL4__(v212 ^ 0xC81ECB17, 8) - __ROL4__(v212, 2)) ^ v211;
                                v214 = (45493 * __ROR4__(-937506025 - v213, 11) - __ROR4__(v213, 12)) ^ v212;
                                v215 = (v214 >> 8) ^ (51991 * (v214 ^ 0xB1B5)) ^ v213;
                                v770 = v185 ^ v215;
                                v185 = v190;
                                v909 = v183 ^ v215 ^ v214 ^ 0x79AB814F;
                                v183 = v191;
                                *(v186 - 4) = v770;
                                v770 = __ROR4__(v770, 8);
                                *v186 = v909;
                                v186 += 8;
                                v909 = __ROR4__(v909, 8);
                                *(v186 - 13) = v770;
                                v770 = __ROR4__(v770, 8);
                                *(v186 - 9) = v909;
                                v909 = __ROR4__(v909, 8);
                                *(v186 - 14) = v770;
                                v770 = __ROR4__(v770, 8);
                                *(v186 - 10) = v909;
                                v909 = __ROR4__(v909, 8);
                                *(v186 - 15) = v770;
                                *(v186 - 11) = v909;
                                v173 = __ROR4__(v770, 8);
                                v171 = __ROR4__(v909, 8);
                                v770 = v173;
                                v909 = v171;
                                --v182;
                              }
                              while ( v182 );
                              v165 = psz;
                              v163 = 0LL;
                              v167 = (char *)v792;
                            }
                            *(_QWORD *)&v167[v165] = v168;
                            v216 = dwBytes;
                            v864 = dwBytes;
                            v837 = v167;
                            v865 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                            v866 = 8LL;
                            v868 = 160LL;
                            v867 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                            v217 = GetProcessHeap();
                            v218 = HeapAlloc(v217, 8u, 0x30uLL);
                            v219 = v218;
                            if ( v218 )
                            {
                              *v218 = v216;
                              v220 = GetProcessHeap();
                              v221 = HeapAlloc(v220, 8u, v216);
                              if ( !v221 )
                                goto LABEL_257;
                              *((_QWORD *)v219 + 1) = v221;
                              memcpy_0(v221, v167, v216);
                              v219[4] = 160;
                              v222 = GetProcessHeap();
                              v223 = HeapAlloc(v222, 8u, 0xA0uLL);
                              if ( !v223 )
                                goto LABEL_257;
                              *((_QWORD *)v219 + 3) = v223;
                              *v223 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                              v223[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                              v223[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                              v223[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                              v223[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                              v223[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                              v223[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                              v223[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                              v223[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                              v223[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                              v219[8] = 8;
                              v224 = GetProcessHeap();
                              v225 = HeapAlloc(v224, 8u, 8uLL);
                              if ( v225 )
                              {
                                *((_QWORD *)v219 + 5) = v225;
                                v163 = v219;
                                *v225 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                v164 = 0;
                                v219 = 0LL;
                              }
                              else
                              {
LABEL_257:
                                v164 = -1073741801;
                              }
                              if ( v219 )
                              {
                                v226 = (void *)*((_QWORD *)v219 + 1);
                                if ( v226 )
                                {
                                  v227 = GetProcessHeap();
                                  HeapFree(v227, 0, v226);
                                  *((_QWORD *)v219 + 1) = 0LL;
                                }
                                v228 = (void *)*((_QWORD *)v219 + 3);
                                if ( v228 )
                                {
                                  v229 = GetProcessHeap();
                                  HeapFree(v229, 0, v228);
                                  *((_QWORD *)v219 + 3) = 0LL;
                                }
                                v230 = (void *)*((_QWORD *)v219 + 5);
                                if ( v230 )
                                {
                                  v231 = GetProcessHeap();
                                  HeapFree(v231, 0, v230);
                                  *((_QWORD *)v219 + 5) = 0LL;
                                }
                                v232 = GetProcessHeap();
                                HeapFree(v232, 0, v219);
                              }
                            }
                            else
                            {
                              v164 = -1073741801;
                            }
                            v154 = 0;
                            if ( v164 >= 0 )
                            {
                              v825 = v163;
                              v163 = 0LL;
                            }
                          }
                          else
                          {
                            v164 = -1073741823;
                          }
                          v233 = v837;
                          if ( v837 )
                          {
                            v234 = GetProcessHeap();
                            HeapFree(v234, 0, v233);
                            v837 = 0LL;
                          }
                          if ( v163 )
                          {
                            v235 = (void *)v163[1];
                            if ( v235 )
                            {
                              v236 = GetProcessHeap();
                              HeapFree(v236, 0, v235);
                              v163[1] = 0LL;
                            }
                            v237 = (void *)v163[3];
                            if ( v237 )
                            {
                              v238 = GetProcessHeap();
                              HeapFree(v238, 0, v237);
                              v163[3] = 0LL;
                            }
                            v239 = (void *)v163[5];
                            if ( v239 )
                            {
                              v240 = GetProcessHeap();
                              HeapFree(v240, 0, v239);
                              v163[5] = 0LL;
                            }
                            v241 = GetProcessHeap();
                            HeapFree(v241, 0, v163);
                          }
                          v153 = 0LL;
                        }
                        else
                        {
                          v164 = -1073741811;
                        }
                        v1 = v164 | 0x10000000;
                        if ( v1 >= 0 )
                        {
                          v242 = (const void **)v825;
                          LODWORD(uAugend) = 4;
                          v243 = RtlUIntAdd(4u, *(_DWORD *)v825, (unsigned int *)&uAugend);
                          if ( v243 < 0
                            || (v243 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v243 < 0)
                            || (v243 = RtlUIntAdd(
                                         (unsigned int)uAugend,
                                         *((_DWORD *)v242 + 4),
                                         (unsigned int *)&uAugend),
                                v243 < 0)
                            || (v243 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v243 < 0) )
                          {
                            v244 = v801;
                          }
                          else
                          {
                            v243 = RtlUIntAdd((unsigned int)uAugend, *((_DWORD *)v242 + 8), (unsigned int *)&uAugend);
                            v244 = v801;
                            if ( v243 >= 0 )
                              v244 = (int)uAugend;
                            v801 = v244;
                          }
                          if ( v243 >= 0 )
                          {
                            v245 = v244;
                            v246 = GetProcessHeap();
                            v247 = HeapAlloc(v246, 8u, v245);
                            if ( v247 )
                            {
                              *v247 = *(_DWORD *)v242;
                              uAugend = v247;
                              v243 = RtlULongLongAdd((unsigned __int64)v247, 4uLL, (unsigned __int64 *)&uAugend);
                              if ( v243 >= 0 )
                              {
                                memcpy_0(uAugend, v242[1], *(unsigned int *)v242);
                                v243 = RtlULongLongAdd(
                                         (unsigned __int64)uAugend,
                                         *(unsigned int *)v242,
                                         (unsigned __int64 *)&uAugend);
                                if ( v243 >= 0 )
                                {
                                  v248 = (unsigned __int64)uAugend;
                                  *uAugend = *((_DWORD *)v242 + 4);
                                  v243 = RtlULongLongAdd(v248, 4uLL, (unsigned __int64 *)&uAugend);
                                  if ( v243 >= 0 )
                                  {
                                    memcpy_0(uAugend, v242[3], *((unsigned int *)v242 + 4));
                                    v243 = RtlULongLongAdd(
                                             (unsigned __int64)uAugend,
                                             *((unsigned int *)v242 + 4),
                                             (unsigned __int64 *)&uAugend);
                                    if ( v243 >= 0 )
                                    {
                                      v249 = (unsigned __int64)uAugend;
                                      *uAugend = *((_DWORD *)v242 + 8);
                                      v243 = RtlULongLongAdd(v249, 4uLL, (unsigned __int64 *)&uAugend);
                                      if ( v243 >= 0 )
                                      {
                                        memcpy_0(uAugend, v242[5], *((unsigned int *)v242 + 8));
                                        v243 = RtlULongLongAdd(
                                                 (unsigned __int64)uAugend,
                                                 *((unsigned int *)v242 + 8),
                                                 (unsigned __int64 *)&uAugend);
                                        if ( v243 >= 0 )
                                        {
                                          v154 = v801;
                                          v153 = v247;
                                          v795 = (SIZE_T)v247;
                                          v247 = 0LL;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              if ( v247 )
                              {
                                v250 = GetProcessHeap();
                                HeapFree(v250, 0, v247);
                              }
                            }
                            else
                            {
                              v243 = -1073741801;
                            }
                          }
                          v1 = v243 | 0x10000000;
                          if ( v1 >= 0 )
                          {
                            v251 = 0;
                            v869 = 0LL;
                            v838 = 0;
                            v252 = 0;
                            v870 = 0LL;
                            v839 = 0;
                            v800 = 8;
                            v253 = RtlUIntAdd(8u, puResult[0], &v800);
                            v1 = v253 | 0x10000000;
                            if ( v253 >= 0 )
                            {
                              v255 = (v800 + 7) & 0xFFFFFFF8;
                              if ( v255 >= v800 )
                              {
                                v815 = (v800 + 7) & 0xFFFFFFF8;
                                v256 = RtlUIntAdd(v255, v254, &v815);
                                v257 = v818;
                                v1 = v256;
                                if ( v256 >= 0 )
                                  v257 = v815;
                                v818 = v257;
                              }
                              else
                              {
                                v1 = -1073741675;
                              }
                              if ( v1 < 0 )
                                goto LABEL_498;
                              if ( !ullAugend || uAddend[0] <= 1 )
                                goto LABEL_313;
                              v258 = (unsigned int *)ullAugend;
                              uAugend = (_DWORD *)ullAugend;
                              while ( 1 )
                              {
                                v259 = *v258;
                                v1 = RtlULongLongAdd((unsigned __int64)v258, 4uLL, (unsigned __int64 *)&uAugend);
                                if ( v1 < 0 )
                                  break;
                                v1 = RtlULongLongAdd((unsigned __int64)uAugend, v259, (unsigned __int64 *)&uAugend);
                                if ( v1 < 0 )
                                  break;
                                v258 = uAugend;
                                if ( v260 != -1 )
                                {
                                  v1 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
                                  if ( v1 >= 0 )
                                  {
                                    v262 = uAugend;
                                    v251 = v261;
                                    if ( !v261 )
                                      v262 = 0LL;
                                    v838 = v261;
                                    v869 = v262;
                                  }
                                  break;
                                }
                              }
                              if ( v1 < 0 )
                                goto LABEL_498;
                              if ( uAddend[0] > 2 )
                              {
                                v263 = (unsigned int *)ullAugend;
                                uAugend = (_DWORD *)ullAugend;
                                while ( 1 )
                                {
                                  v264 = *v263;
                                  v1 = RtlULongLongAdd((unsigned __int64)v263, 4uLL, (unsigned __int64 *)&uAugend);
                                  if ( v1 < 0 )
                                    break;
                                  v1 = RtlULongLongAdd((unsigned __int64)uAugend, v264, (unsigned __int64 *)&uAugend);
                                  if ( v1 < 0 )
                                    break;
                                  v263 = uAugend;
                                  if ( (unsigned int)(v266 + 1) >= 2 )
                                  {
                                    v1 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
                                    if ( v1 >= 0 )
                                    {
                                      v268 = uAugend;
                                      v252 = v267;
                                      v839 = v267;
                                      if ( !v267 )
                                        v268 = 0LL;
                                      v870 = v268;
                                    }
                                    break;
                                  }
                                }
                                if ( v1 < 0 )
                                  goto LABEL_498;
                                LODWORD(uAugend) = 4;
                                v1 = RtlUIntAdd(4u, v265, (unsigned int *)&uAugend);
                                if ( v1 < 0
                                  || (v1 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v1 < 0)
                                  || (v1 = RtlUIntAdd((unsigned int)uAugend, v251, (unsigned int *)&uAugend), v1 < 0)
                                  || (v1 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v1 < 0) )
                                {
                                  v269 = v819;
                                }
                                else
                                {
                                  v1 = RtlUIntAdd((unsigned int)uAugend, v252, (unsigned int *)&uAugend);
                                  v269 = v819;
                                  if ( v1 >= 0 )
                                    v269 = (unsigned int)uAugend;
                                  v819 = v269;
                                }
                                if ( v1 < 0 )
                                  goto LABEL_498;
                                if ( v269 > 0x400000 )
                                {
                                  v1 = -2147418113;
                                  goto LABEL_498;
                                }
                                v779 = v269;
                              }
                              else
                              {
LABEL_313:
                                v1 = -1073741811;
                              }
                            }
                            if ( v1 >= 0 )
                            {
                              v270 = v779;
                              v271 = 0;
                              v272 = GetProcessHeap();
                              v273 = (unsigned int *)HeapAlloc(v272, 8u, v270);
                              if ( v273 )
                              {
                                v274 = v273;
                                v794 = (SIZE_T)v273;
                              }
                              else
                              {
                                v271 = -1073741801;
                                v274 = 0LL;
                              }
                              v1 = v271 | 0x10000000;
                              if ( v1 >= 0 )
                              {
                                if ( !v153 || !v274 )
                                {
                                  v1 = -2147024809;
                                  goto LABEL_498;
                                }
                                v901 = v779;
                                v899[0] = v153;
                                v900 = v154;
                                v899[1] = v274;
                                v902 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v278 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v899);
                                  v276 = v779;
                                  v1 = v278 | 0x10000000;
                                  if ( v278 >= 0 )
                                    v276 = v901;
                                  v779 = v276;
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v1 = LastError;
                                  if ( LastError > 0 )
                                    v1 = (unsigned __int16)LastError | 0x80070000;
                                  if ( v1 >= 0 )
                                    v1 = -2147467259;
                                  v276 = v779;
                                }
                                if ( v1 == -805306333 )
                                {
                                  v1 = -2147024774;
                                  goto LABEL_498;
                                }
                                if ( v1 >= 0 )
                                {
                                  LODWORD(uAugend) = 0;
                                  v279 = 0LL;
                                  *(_QWORD *)puResult = v274;
                                  if ( v276 < 4 )
                                  {
LABEL_368:
                                    v280 = -1073741762;
                                    goto LABEL_421;
                                  }
                                  v281 = *v274;
                                  v280 = RtlULongLongAdd((unsigned __int64)v274, 4uLL, (unsigned __int64 *)puResult);
                                  if ( v280 < 0 )
                                    goto LABEL_421;
                                  v280 = RtlUIntAdd(0, v282, (unsigned int *)&uAugend);
                                  if ( v280 < 0 )
                                    goto LABEL_421;
                                  if ( v283 - (int)uAugend < (unsigned int)v281 )
                                    goto LABEL_368;
                                  v792 = *(void **)puResult;
                                  v280 = RtlULongLongAdd(
                                           *(unsigned __int64 *)puResult,
                                           (unsigned int)v281,
                                           (unsigned __int64 *)puResult);
                                  if ( v280 < 0 )
                                    goto LABEL_421;
                                  v280 = RtlUIntAdd((unsigned int)uAugend, v284, (unsigned int *)&uAugend);
                                  if ( v280 < 0 )
                                    goto LABEL_421;
                                  if ( (unsigned int)(v285 - (_DWORD)uAugend) < 4 )
                                    goto LABEL_368;
                                  v286 = (unsigned int)**(_DWORD **)puResult;
                                  v280 = RtlULongLongAdd(
                                           *(unsigned __int64 *)puResult,
                                           4uLL,
                                           (unsigned __int64 *)puResult);
                                  if ( v280 < 0 )
                                    goto LABEL_421;
                                  v280 = RtlUIntAdd((unsigned int)uAugend, v287, (unsigned int *)&uAugend);
                                  if ( v280 < 0 )
                                    goto LABEL_421;
                                  if ( v288 - (int)uAugend < (unsigned int)v286 )
                                    goto LABEL_368;
                                  psz = *(_QWORD *)puResult;
                                  v280 = RtlULongLongAdd(
                                           *(unsigned __int64 *)puResult,
                                           (unsigned int)v286,
                                           (unsigned __int64 *)puResult);
                                  if ( v280 < 0 )
                                    goto LABEL_421;
                                  v280 = RtlUIntAdd((unsigned int)uAugend, v289, (unsigned int *)&uAugend);
                                  if ( v280 < 0 )
                                    goto LABEL_421;
                                  if ( (unsigned int)(v290 - (_DWORD)uAugend) < 4 )
                                    goto LABEL_368;
                                  v291 = (unsigned int)**(_DWORD **)puResult;
                                  v280 = RtlULongLongAdd(
                                           *(unsigned __int64 *)puResult,
                                           4uLL,
                                           (unsigned __int64 *)puResult);
                                  if ( v280 < 0 )
                                    goto LABEL_421;
                                  v280 = RtlUIntAdd((unsigned int)uAugend, v292, (unsigned int *)&uAugend);
                                  if ( v280 < 0 )
                                    goto LABEL_421;
                                  if ( v293 - (int)uAugend < (unsigned int)v291 )
                                    goto LABEL_368;
                                  v280 = RtlUIntAdd((unsigned int)uAugend, v291, (unsigned int *)&uAugend);
                                  if ( v280 < 0 )
                                  {
LABEL_421:
                                    v1 = v280 | 0x10000000;
                                    if ( v1 < 0 )
                                      goto LABEL_498;
                                    v319 = 0;
                                    v811 = 0LL;
                                    v320 = 0;
                                    v861 = 0LL;
                                    if ( !v804 || (v321 = *((_QWORD *)v804 + 1), (v777 = v321) == 0) || !*(_DWORD *)v804 )
                                    {
                                      v320 = -1073741811;
                                      goto LABEL_462;
                                    }
                                    v322 = *(unsigned int *)v804 - 8LL;
                                    psz = v322;
                                    v323 = DirectUI::HAlloc(v322);
                                    v792 = v323;
                                    v324 = v323;
                                    if ( !v323 )
                                    {
                                      v373 = v811;
                                      goto LABEL_459;
                                    }
                                    v325 = (unsigned __int8 *)v321;
                                    v326 = 0;
                                    v327 = v323;
                                    v328 = 0;
                                    v329 = v322 & 7;
                                    if ( (v322 & 7) != 0 )
                                    {
                                      v907 = -1;
                                      v330 = 0;
                                      v768 = 0;
                                      v773 = 0;
                                      LODWORD(v772) = 0;
                                      v331 = 56;
                                      do
                                      {
                                        v332 = *v325;
                                        if ( v330 >= 4 )
                                          v328 |= v332 << v331;
                                        else
                                          v319 |= v332 << (v331 - 32);
                                        ++v330;
                                        v331 -= 8;
                                        ++v325;
                                      }
                                      while ( v330 < v329 );
                                      LODWORD(v772) = v319;
                                      v773 = v328;
                                      v319 ^= 0x92F65A5u;
                                      v333 = v328 ^ 0x699A899C;
                                      v768 = v319;
                                      v334 = 0;
                                      v907 = v333;
                                      if ( (v322 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v334 >= 4 )
                                          {
                                            v333 = __ROL4__(v333, 8);
                                            *v327 = v333;
                                          }
                                          else
                                          {
                                            v319 = __ROL4__(v319, 8);
                                            *v327 = v319;
                                          }
                                          ++v334;
                                          ++v327;
                                        }
                                        while ( v334 < v329 );
                                        v319 = v768;
                                        v333 = v907;
                                      }
                                      v335 = v329 - 4;
                                      if ( v329 - 4 > 0 )
                                      {
                                        v328 = v333 >> (8 * (4 - v335)) << (8 * (4 - v335));
                                        v907 = v328;
                                        goto LABEL_445;
                                      }
                                      v907 = 0;
                                      v328 = 0;
                                      if ( v335 >= 0 )
                                      {
LABEL_445:
                                        v336 = v322 >> 3;
                                        if ( v322 >> 3 )
                                        {
                                          v337 = v773;
                                          v338 = v327 + 7;
                                          v339 = (int)v772;
                                          v340 = v325 + 2;
                                          v341 = v336;
                                          do
                                          {
                                            v342 = *(v340 - 1) | (*(v340 - 2) << 8);
                                            v343 = v340[2] << 8;
                                            v344 = *v340;
                                            v340 += 8;
                                            v345 = *(v340 - 7) | ((v344 | (v342 << 8)) << 8);
                                            v346 = v345 ^ v319;
                                            v347 = *(v340 - 3) | ((*(v340 - 4) | ((*(v340 - 5) | v343) << 8)) << 8);
                                            v348 = v346 ^ v347 ^ v328 ^ 0xAC987321;
                                            v349 = (__ROL4__(v348, 10) + 4991 * __ROL4__(v348 + 1419157410, 5)) ^ v346;
                                            v350 = (43881 * __ROR4__(v349 + 133239679, 9) - __ROL4__(v349, 2)) ^ v348;
                                            v351 = (24670 * (v350 - 4991) - (v350 >> 13)) ^ v349;
                                            v352 = (2033 * __ROL4__(v351 ^ 0xAB69, 6) - __ROL4__(v351, 2)) ^ v350;
                                            v353 = (133239679 - (v352 ^ 0xAB69605E)) ^ v351;
                                            v354 = (43881 * (v353 ^ 0x137F)) ^ __ROR4__(v353, 6) ^ v352;
                                            v355 = (__ROL4__(v354, 2) + 24670 * __ROR4__(v354 + 133239679, 15)) ^ v353;
                                            v356 = (2033 * __ROR4__(v355 + 1419157410, 14) - __ROL4__(v355, 8)) ^ v354;
                                            v357 = __ROR4__(v356, 10) ^ (4991 * __ROR4__(v356 ^ 0xAB69605E, 12)) ^ v355;
                                            v358 = (v357 >> 10) ^ (43881 * (v357 ^ 0x7F1)) ^ v356;
                                            v359 = (2033 * (__ROR4__(~v358, 5) + 24670)) ^ v357;
                                            v360 = v358 ^ (v359 - 2033) ^ 0xAB69605E;
                                            v361 = ((v360 >> 2) + 4991 * __ROL4__(v358 ^ (v359 - 2033) ^ 0xAB6967AF, 2)) ^ v359;
                                            v362 = (__ROL4__(v361, 7) + 43881 * __ROR4__(v361 - 133239679, 6)) ^ v360;
                                            v363 = (24670 * (v362 ^ 0x137F) + __ROR4__(v362, 9)) ^ v361;
                                            v364 = (__ROL4__(v363, 7) + 2033 * __ROL4__(v363 ^ 0xAB69, 5)) ^ v362;
                                            v365 = v363 ^ v364 ^ 0xAC987321;
                                            v366 = (4991 * (__ROR4__(v365, 3) - 43881)) ^ v364;
                                            v367 = (24670 * __ROR4__(v366 - 133239679, 1) - __ROR4__(v366, 6)) ^ v365;
                                            v368 = (__ROL4__(v367, 14) + 2033 * __ROL4__(v367 - 1419157410, 3)) ^ v366;
                                            v369 = (4991 * __ROL4__(v368 - 1419157410, 15) - __ROR4__(v368, 14)) ^ v367;
                                            v370 = (v369 >> 3) ^ (43881 * (v369 ^ 0x605E)) ^ v368;
                                            v907 = v337 ^ v370;
                                            v337 = v347;
                                            v371 = v339 ^ __ROL4__(v370, 2) ^ (24670 * __ROL4__(v370 ^ 0x7F1137F, 4));
                                            v339 = v345;
                                            v768 = v371 ^ v369;
                                            *(v338 - 4) = v371 ^ v369;
                                            v768 = __ROR4__(v768, 8);
                                            *v338 = v907;
                                            v338 += 8;
                                            v907 = __ROR4__(v907, 8);
                                            *(v338 - 13) = v768;
                                            v768 = __ROR4__(v768, 8);
                                            *(v338 - 9) = v907;
                                            v907 = __ROR4__(v907, 8);
                                            *(v338 - 14) = v768;
                                            v768 = __ROR4__(v768, 8);
                                            *(v338 - 10) = v907;
                                            v907 = __ROR4__(v907, 8);
                                            *(v338 - 15) = v768;
                                            *(v338 - 11) = v907;
                                            v319 = __ROR4__(v768, 8);
                                            v328 = __ROR4__(v907, 8);
                                            v768 = v319;
                                            v907 = v328;
                                            --v341;
                                          }
                                          while ( v341 );
                                          v322 = psz;
                                          v326 = 0;
                                          v324 = v792;
                                        }
                                        for ( j = 0LL; j < v322; ++j )
                                          v326 ^= v324[j];
                                        if ( v326 == *(_QWORD *)(v322 + v777) )
                                        {
                                          v373 = v324;
                                          v861 = v322;
                                          v811 = v324;
                                          v324 = 0LL;
                                          v374 = 0;
                                        }
                                        else
                                        {
                                          v373 = v811;
                                          v374 = -1073425151;
                                        }
                                        if ( v324 )
                                        {
                                          DirectUI::HFree(v324);
                                          v373 = v811;
                                        }
                                        if ( v374 >= 0 )
                                        {
                                          v776 = v373;
                                          v373 = 0LL;
                                          v811 = 0LL;
                                          v788 = v861;
                                          goto LABEL_460;
                                        }
LABEL_459:
                                        v320 = -1073741823;
LABEL_460:
                                        if ( v373 )
                                        {
                                          v375 = GetProcessHeap();
                                          HeapFree(v375, 0, v373);
                                          v811 = 0LL;
                                        }
LABEL_462:
                                        v1 = v320 | 0x10000000;
                                        if ( v1 < 0 )
                                          goto LABEL_498;
                                        v376 = v776;
                                        LODWORD(uAugend) = 0;
                                        *(_QWORD *)puResult = v776;
                                        if ( v788 >= 4 )
                                        {
                                          LODWORD(v772) = *(_DWORD *)v776;
                                          v378 = RtlULongLongAdd(
                                                   (unsigned __int64)v776,
                                                   4uLL,
                                                   (unsigned __int64 *)puResult);
                                          if ( v378 < 0 )
                                            goto LABEL_497;
                                          v378 = RtlUIntAdd(0, v377, (unsigned int *)&uAugend);
                                          if ( v378 < 0 )
                                            goto LABEL_497;
                                          if ( v788 - (unsigned int)uAugend >= v380 )
                                          {
                                            v381 = (unsigned int)**(_DWORD **)puResult;
                                            v378 = RtlULongLongAdd(
                                                     *(unsigned __int64 *)puResult,
                                                     v379,
                                                     (unsigned __int64 *)puResult);
                                            if ( v378 < 0 )
                                              goto LABEL_497;
                                            v378 = RtlUIntAdd((unsigned int)uAugend, v382, (unsigned int *)&uAugend);
                                            if ( v378 < 0 )
                                              goto LABEL_497;
                                            if ( v788 - (unsigned int)uAugend >= (unsigned int)v381 )
                                            {
                                              v378 = RtlUIntAdd((unsigned int)uAugend, v381, (unsigned int *)&uAugend);
                                              if ( v378 < 0 )
                                                goto LABEL_497;
                                              v383 = *(const void **)puResult;
                                              if ( (unsigned __int64)v376 + v788 >= v381 + *(_QWORD *)puResult
                                                && (unsigned __int64)v376 + v788 - *(_QWORD *)puResult - v381 < 8 )
                                              {
                                                LODWORD(uAugend) = 0;
                                                v384 = 0LL;
                                                v378 = 0;
                                                v385 = 0;
                                                if ( !*(_QWORD *)puResult )
                                                {
LABEL_486:
                                                  if ( (_DWORD)v381 )
                                                  {
                                                    v392 = GetProcessHeap();
                                                    v384 = HeapAlloc(v392, 8u, v381);
                                                    if ( !v384 )
                                                    {
                                                      v378 = -1073741801;
                                                      goto LABEL_494;
                                                    }
                                                    v378 = 0;
                                                  }
                                                  if ( v383 )
                                                    memcpy_0(v384, v383, v381);
                                                  lpMem = v384;
                                                  v790 = __PAIR64__(v381, v385);
LABEL_494:
                                                  if ( v378 < 0 || (_DWORD)v772 == (_DWORD)v790 )
                                                    goto LABEL_497;
                                                  goto LABEL_496;
                                                }
                                                v378 = RtlULongLongAdd(
                                                         *(unsigned __int64 *)puResult,
                                                         (unsigned int)v381,
                                                         &v777);
                                                if ( v378 < 0 )
                                                  goto LABEL_494;
                                                v387 = v777;
                                                if ( (unsigned __int64)v383 < v777 )
                                                {
                                                  do
                                                  {
                                                    v378 = RtlULongLongAdd(v386, 4uLL, &v777);
                                                    if ( v378 < 0 )
                                                      goto LABEL_494;
                                                    if ( v777 > v387 )
                                                      goto LABEL_489;
                                                    v389 = RtlUIntAdd(4u, *v388, puResult);
                                                    v378 = v389;
                                                    if ( v389 >= 0 )
                                                      v391 = puResult[0];
                                                    v841 = v391;
                                                    if ( v389 < 0 )
                                                      goto LABEL_494;
                                                    v378 = RtlULongLongAdd(v390, v391, &dwBytes);
                                                    if ( v378 < 0 )
                                                      goto LABEL_494;
                                                    v386 = dwBytes;
                                                    if ( dwBytes > v387 )
                                                      goto LABEL_489;
                                                    LODWORD(uAugend) = (_DWORD)uAugend + 1;
                                                  }
                                                  while ( dwBytes < v387 );
                                                }
                                                if ( v386 == v387 )
                                                {
                                                  v385 = (unsigned int)uAugend;
                                                  goto LABEL_486;
                                                }
LABEL_489:
                                                v378 = -1073741811;
LABEL_497:
                                                v1 = v378 | 0x10000000;
                                                goto LABEL_498;
                                              }
                                            }
                                          }
                                        }
LABEL_496:
                                        v378 = -1073741762;
                                        goto LABEL_497;
                                      }
                                      v319 = v319 >> (-8 * v335) << (-8 * v335);
                                    }
                                    else
                                    {
                                      v773 = -1;
                                      LODWORD(v772) = 0;
                                      v907 = 0;
                                    }
                                    v768 = v319;
                                    goto LABEL_445;
                                  }
                                  if ( v294 != (_DWORD)uAugend || (unsigned int)(v281 + v291 + v286) + 12LL != v294 )
                                    goto LABEL_368;
                                  v295 = GetProcessHeap();
                                  v296 = HeapAlloc(v295, 8u, 0x30uLL);
                                  v297 = v296;
                                  if ( !v296 )
                                  {
                                    v280 = -1073741801;
LABEL_411:
                                    if ( v280 >= 0 )
                                    {
                                      v804 = v279;
                                      v279 = 0LL;
                                    }
                                    if ( v279 )
                                    {
                                      v312 = (void *)v279[1];
                                      if ( v312 )
                                      {
                                        v313 = GetProcessHeap();
                                        HeapFree(v313, 0, v312);
                                        v279[1] = 0LL;
                                      }
                                      v314 = (void *)v279[3];
                                      if ( v314 )
                                      {
                                        v315 = GetProcessHeap();
                                        HeapFree(v315, 0, v314);
                                        v279[3] = 0LL;
                                      }
                                      v316 = (void *)v279[5];
                                      if ( v316 )
                                      {
                                        v317 = GetProcessHeap();
                                        HeapFree(v317, 0, v316);
                                        v279[5] = 0LL;
                                      }
                                      v318 = GetProcessHeap();
                                      HeapFree(v318, 0, v279);
                                    }
                                    goto LABEL_421;
                                  }
                                  v280 = 0;
                                  if ( v792 )
                                  {
                                    *(_DWORD *)v296 = v281;
                                    v298 = GetProcessHeap();
                                    v299 = HeapAlloc(v298, 8u, v281);
                                    if ( !v299 )
                                    {
LABEL_391:
                                      v280 = -1073741801;
                                      goto LABEL_403;
                                    }
                                    v297[1] = v299;
                                    memcpy_0(v299, v792, v281);
                                  }
                                  else
                                  {
                                    *(_DWORD *)v296 = 0;
                                    v296[1] = 0LL;
                                  }
                                  v300 = (const void *)psz;
                                  if ( psz )
                                  {
                                    *((_DWORD *)v297 + 4) = v286;
                                    v301 = GetProcessHeap();
                                    v302 = HeapAlloc(v301, 8u, v286);
                                    if ( !v302 )
                                      goto LABEL_391;
                                    v297[3] = v302;
                                    v280 = 0;
                                    memcpy_0(v302, v300, v286);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v297 + 4) = 0;
                                    v297[3] = 0LL;
                                  }
                                  if ( *(_QWORD *)puResult )
                                  {
                                    *((_DWORD *)v297 + 8) = v291;
                                    v303 = GetProcessHeap();
                                    v304 = HeapAlloc(v303, 8u, v291);
                                    if ( !v304 )
                                      goto LABEL_391;
                                    v297[5] = v304;
                                    v280 = 0;
                                    memcpy_0(v304, *(const void **)puResult, v291);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v297 + 8) = 0;
                                    v297[5] = 0LL;
                                  }
                                  v279 = v297;
                                  v297 = 0LL;
LABEL_403:
                                  if ( v297 )
                                  {
                                    v305 = (void *)v297[1];
                                    if ( v305 )
                                    {
                                      v306 = GetProcessHeap();
                                      HeapFree(v306, 0, v305);
                                      v297[1] = 0LL;
                                    }
                                    v307 = (void *)v297[3];
                                    if ( v307 )
                                    {
                                      v308 = GetProcessHeap();
                                      HeapFree(v308, 0, v307);
                                      v297[3] = 0LL;
                                    }
                                    v309 = (void *)v297[5];
                                    if ( v309 )
                                    {
                                      v310 = GetProcessHeap();
                                      HeapFree(v310, 0, v309);
                                      v297[5] = 0LL;
                                    }
                                    v311 = GetProcessHeap();
                                    HeapFree(v311, 0, v297);
                                  }
                                  goto LABEL_411;
                                }
                              }
                            }
                          }
                        }
                      }
LABEL_498:
                      v393 = v766;
                      if ( v766 )
                      {
                        v394 = GetProcessHeap();
                        HeapFree(v394, 0, v393);
                      }
                      v395 = v825;
                      if ( v825 )
                      {
                        v396 = (void *)*((_QWORD *)v825 + 1);
                        if ( v396 )
                        {
                          v397 = GetProcessHeap();
                          HeapFree(v397, 0, v396);
                          v395[1] = 0LL;
                        }
                        v398 = (void *)v395[3];
                        if ( v398 )
                        {
                          v399 = GetProcessHeap();
                          HeapFree(v399, 0, v398);
                          v395[3] = 0LL;
                        }
                        v400 = (void *)v395[5];
                        if ( v400 )
                        {
                          v401 = GetProcessHeap();
                          HeapFree(v401, 0, v400);
                          v395[5] = 0LL;
                        }
                        v402 = GetProcessHeap();
                        HeapFree(v402, 0, v395);
                        v825 = 0LL;
                      }
                      v403 = (void *)v795;
                      if ( v795 )
                      {
                        v404 = GetProcessHeap();
                        HeapFree(v404, 0, v403);
                      }
                      v405 = (void *)v794;
                      if ( v794 )
                      {
                        v406 = GetProcessHeap();
                        HeapFree(v406, 0, v405);
                      }
                      v407 = v804;
                      if ( v804 )
                      {
                        v408 = (void *)*((_QWORD *)v804 + 1);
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
                      }
                      v415 = v776;
                      if ( v776 )
                      {
                        v416 = GetProcessHeap();
                        HeapFree(v416, 0, v415);
                      }
                      if ( v1 < 0 )
                        goto LABEL_525;
                      if ( !(_DWORD)v790 )
                      {
LABEL_524:
                        v1 = -1073425151;
LABEL_525:
                        v3 = v759;
                        v4 = v761;
LABEL_104:
                        *(_QWORD *)uAddend = 0LL;
                        v75 = (void *)ullAugend;
                        if ( ullAugend )
                        {
                          v76 = GetProcessHeap();
                          HeapFree(v76, 0, v75);
                          ullAugend = 0LL;
                        }
                        v790 = 0LL;
                        v77 = lpMem;
                        if ( lpMem )
                        {
                          v78 = GetProcessHeap();
                          HeapFree(v78, 0, v77);
                          lpMem = 0LL;
                        }
                        if ( v3 )
                        {
                          v79 = GetProcessHeap();
                          HeapFree(v79, 0, v3);
                        }
                        if ( v4 )
                        {
                          v80 = GetProcessHeap();
                          HeapFree(v80, 0, v4);
                        }
                        if ( v1 < 0 )
                          goto LABEL_3;
                        if ( !v808 )
                        {
LABEL_993:
                          v2 = v813;
                          v893 = v812;
                          v842.m_p = (unsigned __int8 *)m_p;
                          v796.m_p = 0LL;
                          goto LABEL_4;
                        }
                        v832 = 0;
                        v774 = 0LL;
                        v81 = 0LL;
                        v775 = 0LL;
                        v82 = 0LL;
                        v816 = 0LL;
                        v817 = 0LL;
                        v879 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
                        v853 = 160LL;
                        v83 = GetProcessHeap();
                        v84 = HeapAlloc(v83, 8u, 0xA0uLL);
                        v85 = v84;
                        if ( !v84 )
                        {
LABEL_985:
                          v774 = 0LL;
                          v748 = v775;
                          if ( v775 )
                          {
                            v749 = GetProcessHeap();
                            HeapFree(v749, 0, v748);
                            v775 = 0LL;
                          }
                          v816 = 0LL;
                          v750 = v817;
                          if ( v817 )
                          {
                            v751 = GetProcessHeap();
                            HeapFree(v751, 0, v750);
                            v817 = 0LL;
                          }
                          if ( v81 )
                          {
                            v752 = GetProcessHeap();
                            HeapFree(v752, 0, v81);
                          }
                          if ( v82 )
                          {
                            v753 = GetProcessHeap();
                            HeapFree(v753, 0, v82);
                          }
                          goto LABEL_993;
                        }
                        memcpy_0(v84, v879, v853);
                        v86 = (unsigned int)v853;
                        v81 = v85;
                        v762 = v85;
                        v854 = 8LL;
                        v880 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                        v87 = GetProcessHeap();
                        v88 = HeapAlloc(v87, 8u, 8uLL);
                        v89 = v88;
                        if ( !v88 )
                        {
                          v82 = 0LL;
                          goto LABEL_985;
                        }
                        memcpy_0(v88, v880, v854);
                        v90 = v854;
                        v760 = v89;
                        v881 = __rdtsc();
                        LODWORD(uAugend) = 0;
                        if ( (int)RtlUIntAdd(4u, 4u, puResult) < 0 )
                          goto LABEL_647;
                        v809 = puResult[0];
                        if ( (int)RtlUIntAdd(0, puResult[0], (unsigned int *)&uAugend) < 0 )
                          goto LABEL_647;
                        if ( (int)RtlUIntAdd(v91, v86, puResult) < 0 )
                          goto LABEL_647;
                        v809 = puResult[0];
                        v92 = RtlUIntAdd((unsigned int)uAugend, puResult[0], (unsigned int *)&uAugend);
                        if ( (v94 | v92) < 0 )
                          goto LABEL_647;
                        if ( (int)RtlUIntAdd(v93, v90, puResult) < 0 )
                          goto LABEL_647;
                        v809 = puResult[0];
                        v95 = RtlUIntAdd((unsigned int)uAugend, puResult[0], (unsigned int *)&uAugend);
                        if ( (v97 | v95) < 0 )
                          goto LABEL_647;
                        if ( (int)RtlUIntAdd(v96, v96 + 4, puResult) < 0 )
                          goto LABEL_647;
                        v809 = puResult[0];
                        v98 = RtlUIntAdd((unsigned int)uAugend, puResult[0], (unsigned int *)&uAugend);
                        if ( (v99 | v98) < 0 )
                          goto LABEL_647;
                        HIDWORD(v774) = (_DWORD)uAugend;
                        v100 = (unsigned int)uAugend;
                        v101 = GetProcessHeap();
                        v102 = HeapAlloc(v101, 8u, v100);
                        if ( !v102 )
                          goto LABEL_647;
                        v775 = v102;
                        LODWORD(v774) = 0;
                        v850 = 4;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v102, 4uLL, &pullResult) < 0
                          || v103 + 2 > (unsigned int *)((char *)v103 + HIDWORD(v774)) )
                        {
                          goto LABEL_647;
                        }
                        v105 = (_DWORD *)pullResult;
                        *v103 = v104;
                        *v105 = v850;
                        v106 = v774 + 1;
                        LODWORD(v774) = v774 + 1;
                        if ( (_DWORD)v86 )
                        {
                          if ( !v775 )
                          {
                            if ( (int)RtlUIntAdd(v104, v86, (unsigned int *)&uAugend) < 0 )
                              goto LABEL_647;
                            v851 = (int)uAugend;
                            if ( (int)RtlUIntAdd(HIDWORD(v774), (unsigned int)uAugend, (unsigned int *)&v774 + 1) < 0 )
                              goto LABEL_647;
                            v106 = v774 + 1;
                            LODWORD(v774) = v774 + 1;
                            goto LABEL_629;
                          }
                          v447 = (unsigned int *)v775;
                          v448 = 0;
                          v776 = v775;
                          if ( v106 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v447, (unsigned int *)&uAugend) >= 0 )
                            {
                              v851 = (int)uAugend;
                              if ( (int)RtlULongLongAdd(v449, (unsigned int)uAugend, (unsigned __int64 *)&v776) < 0 )
                                break;
                              v447 = (unsigned int *)v776;
                              if ( ++v448 >= v450 )
                                goto LABEL_624;
                            }
                            goto LABEL_647;
                          }
LABEL_624:
                          v451 = RtlULongLongAdd((unsigned __int64)v447, 4uLL, &pullResult);
                          if ( v451 < 0 || (char *)v452 + v86 + 4 > (char *)v775 + HIDWORD(v774) )
                            goto LABEL_647;
                          v453 = (void *)pullResult;
                          *v452 = v86;
                          memcpy_0(v453, v85, v86);
                          v104 = 4;
                          v106 = v774 + 1;
                          LODWORD(v774) = v774 + 1;
                        }
                        else
                        {
                          v451 = -1073741811;
                        }
                        if ( v451 < 0 )
                          goto LABEL_647;
LABEL_629:
                        if ( v90 )
                        {
                          if ( !v775 )
                          {
                            if ( (int)RtlUIntAdd(v104, v90, (unsigned int *)&uAugend) < 0 )
                              goto LABEL_647;
                            v826 = (int)uAugend;
                            if ( (int)RtlUIntAdd(HIDWORD(v774), (unsigned int)uAugend, (unsigned int *)&v774 + 1) < 0 )
                              goto LABEL_647;
                            v106 = v774 + 1;
                            LODWORD(v774) = v774 + 1;
                            goto LABEL_644;
                          }
                          v455 = (unsigned int *)v775;
                          v456 = 0;
                          v776 = v775;
                          if ( v106 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v455, (unsigned int *)&uAugend) >= 0 )
                            {
                              v826 = (int)uAugend;
                              if ( (int)RtlULongLongAdd(v457, (unsigned int)uAugend, (unsigned __int64 *)&v776) < 0 )
                                break;
                              v455 = (unsigned int *)v776;
                              if ( ++v456 >= v458 )
                                goto LABEL_638;
                            }
                            goto LABEL_647;
                          }
LABEL_638:
                          v459 = RtlULongLongAdd((unsigned __int64)v455, 4uLL, &pullResult);
                          if ( v459 < 0 || (char *)v460 + v90 + 4 > (char *)v775 + HIDWORD(v774) )
                            goto LABEL_647;
                          v461 = (void *)pullResult;
                          *v460 = v90;
                          memcpy_0(v461, v89, v90);
                          v106 = v774 + 1;
                          LODWORD(v774) = v774 + 1;
                        }
                        else
                        {
                          v459 = -1073741811;
                        }
                        if ( v459 < 0 )
                          goto LABEL_647;
                        v454 = 4;
LABEL_644:
                        v882 = v881;
                        if ( v775 )
                        {
                          v463 = (unsigned int *)v775;
                          v464 = 0;
                          v776 = v775;
                          if ( v106 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v463, (unsigned int *)&uAugend) >= 0 )
                            {
                              v827 = (int)uAugend;
                              if ( (int)RtlULongLongAdd(v465, (unsigned int)uAugend, (unsigned __int64 *)&v776) < 0 )
                                break;
                              v463 = (unsigned int *)v776;
                              if ( ++v464 >= v466 )
                                goto LABEL_652;
                            }
                            goto LABEL_647;
                          }
LABEL_652:
                          if ( (int)RtlULongLongAdd((unsigned __int64)v463, 4uLL, &pullResult) < 0
                            || v468 + 3 > (_DWORD *)((char *)v775 + HIDWORD(v774)) )
                          {
                            goto LABEL_647;
                          }
                          v469 = (_QWORD *)pullResult;
                          *v468 = 8;
                          v462 = v467;
                          *v469 = v882;
                        }
                        else
                        {
                          if ( (int)RtlUIntAdd(v454, 8u, (unsigned int *)&uAugend) < 0 )
                            goto LABEL_647;
                          v827 = (int)uAugend;
                          if ( (int)RtlUIntAdd(HIDWORD(v774), (unsigned int)uAugend, (unsigned int *)&v774 + 1) < 0 )
                            goto LABEL_647;
                        }
                        LODWORD(v774) = v774 + 1;
                        if ( (int)RtlUIntAdd(v462, v462, (unsigned int *)&uAugend) >= 0 )
                        {
                          v828 = (int)uAugend;
                          puResult[0] = (unsigned int)uAugend;
                          if ( (int)RtlUIntAdd(v470, 8u, (unsigned int *)&uAugend) >= 0 )
                          {
                            v828 = (int)uAugend;
                            if ( (int)RtlUIntAdd(v471, (unsigned int)uAugend, puResult) >= 0 )
                            {
                              v472 = 0LL;
                              v824 = 0LL;
                              v796.m_p = 0LL;
                              v473 = 0;
                              v776 = 0LL;
                              v474 = 0LL;
                              v773 = 0;
                              psz = 0LL;
                              v780 = 0;
                              v804 = 0LL;
                              v792 = 0LL;
                              v786 = 0;
                              v855 = __rdtsc();
                              v784 = 8;
                              v475 = RtlUIntAdd(8u, HIDWORD(v774), &v784);
                              if ( v475 >= 0 )
                              {
                                v476 = (v784 + 7) & 0xFFFFFFF8;
                                if ( v476 >= v784 )
                                {
                                  v784 = (v784 + 7) & 0xFFFFFFF8;
                                  v477 = v476;
                                  v478 = GetProcessHeap();
                                  v479 = HeapAlloc(v478, 8u, v477);
                                  if ( v479 )
                                  {
                                    uAugend = v479;
                                    *v479 = v774;
                                    v475 = RtlULongLongAdd((unsigned __int64)v479, 4uLL, (unsigned __int64 *)&uAugend);
                                    if ( v475 >= 0 )
                                    {
                                      v481 = (unsigned __int64)uAugend;
                                      *uAugend = HIDWORD(v774);
                                      v475 = RtlULongLongAdd(v481, v480, (unsigned __int64 *)&uAugend);
                                      if ( v475 >= 0 )
                                      {
                                        *(_QWORD *)((char *)v479 + v784 - 8) = v855;
                                        memcpy_0(uAugend, v775, HIDWORD(v774));
                                        v473 = v784;
                                        v796.m_p = (unsigned __int8 *)v479;
                                        v479 = 0LL;
                                      }
                                    }
                                    if ( v479 )
                                    {
                                      v482 = GetProcessHeap();
                                      HeapFree(v482, 0, v479);
                                    }
                                    v472 = v796.m_p;
                                  }
                                  else
                                  {
                                    v475 = -1073741801;
                                    v472 = 0LL;
                                  }
                                }
                                else
                                {
                                  v475 = -1073741675;
                                }
                              }
                              v483 = v475 | 0x10000000;
                              if ( v483 < 0 )
                                goto LABEL_940;
                              v884 = 0LL;
                              v484 = 0LL;
                              v885 = 0LL;
                              v886 = 0LL;
                              v887 = 0LL;
                              v840 = 0LL;
                              v883 = 0LL;
                              if ( v472 )
                              {
                                v486 = v473;
                                dwBytes = v473;
                                if ( v473
                                  && (v795 = v473 + 8LL,
                                      v487 = DirectUI::HAlloc(v795),
                                      v794 = (SIZE_T)v487,
                                      (v488 = v487) != 0LL) )
                                {
                                  v489 = 0;
                                  for ( k = 0LL; k < v486; ++k )
                                    v489 ^= v472[k];
                                  v491 = v472;
                                  v771 = 0;
                                  v492 = -1;
                                  LODWORD(v772) = 0;
                                  v767 = -1;
                                  LODWORD(uAugend) = 0;
                                  v493 = v487;
                                  v494 = 0;
                                  v495 = v486 & 7;
                                  if ( (v486 & 7) != 0 )
                                  {
                                    v496 = 0;
                                    LODWORD(v772) = 0;
                                    v497 = 0;
                                    LODWORD(uAugend) = 0;
                                    v498 = 56;
                                    do
                                    {
                                      v499 = *v491;
                                      if ( v497 >= 4 )
                                      {
                                        v500 = (unsigned int)uAugend;
                                        v496 |= v499 << v498;
                                      }
                                      else
                                      {
                                        v500 = (v499 << (v498 - 32)) | (unsigned int)uAugend;
                                        LODWORD(uAugend) = v500;
                                      }
                                      ++v497;
                                      v498 -= 8;
                                      ++v491;
                                    }
                                    while ( v497 < v495 );
                                    LODWORD(v772) = v496;
                                    v501 = v496 ^ 0x42F6B18D;
                                    v494 = v500 ^ 0xB17A307A;
                                    v767 = v501;
                                    v771 = v500 ^ 0xB17A307A;
                                    v502 = 0;
                                    if ( (v486 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v502 >= 4 )
                                        {
                                          v501 = __ROL4__(v501, 8);
                                          *v493 = v501;
                                        }
                                        else
                                        {
                                          v494 = __ROL4__(v494, 8);
                                          *v493 = v494;
                                        }
                                        ++v502;
                                        ++v493;
                                      }
                                      while ( v502 < v495 );
                                      v494 = v771;
                                      v501 = v767;
                                    }
                                    v503 = v495 - 4;
                                    if ( v495 - 4 <= 0 )
                                    {
                                      v492 = 0;
                                      v767 = 0;
                                      if ( v503 < 0 )
                                      {
                                        v494 = v494 >> (-8 * v503) << (-8 * v503);
                                        v771 = v494;
                                      }
                                    }
                                    else
                                    {
                                      v492 = v501 >> (8 * (4 - v503)) << (8 * (4 - v503));
                                      v767 = v492;
                                    }
                                  }
                                  v504 = v486 >> 3;
                                  if ( v486 >> 3 )
                                  {
                                    v505 = (int)v772;
                                    v506 = v491 + 2;
                                    v507 = (int)uAugend;
                                    v508 = v493 + 7;
                                    v509 = v504;
                                    do
                                    {
                                      v510 = *(v506 - 1) | (*(v506 - 2) << 8);
                                      v511 = v506[2] << 8;
                                      v512 = *v506;
                                      v506 += 8;
                                      v513 = *(v506 - 7) | ((v512 | (v510 << 8)) << 8);
                                      v514 = *(v506 - 3) | ((*(v506 - 4) | ((*(v506 - 5) | v511) << 8)) << 8);
                                      v515 = v514 ^ v492;
                                      v516 = v494 ^ v513 ^ (v515 - 19032) ^ 0xC81ECB17;
                                      v517 = (__ROR4__(v516, 7) + 45493 * __ROR4__(v494 ^ v513 ^ (v515 - 19032), 15)) ^ v515;
                                      v518 = (51991 * __ROR4__(v517 - 1313519016, 9) - __ROR4__(v517, 10)) ^ v516;
                                      v519 = (__ROL4__(v518, 5) + 51230 * __ROL4__(v518 ^ 0xCB17, 4)) ^ v517;
                                      v520 = (-937506025 - (v519 ^ 0xB1B54A58)) ^ v518;
                                      v521 = (45493 * (v520 - 19032) - (v520 >> 6)) ^ v519;
                                      v522 = (19032 * (__ROR4__(v521, 15) ^ 0xCB17)) ^ v520;
                                      v523 = (51991 * (__ROR4__(~v522, 3) + 51230)) ^ v521;
                                      v524 = (v523 + 937486993) ^ v522;
                                      v525 = (45493 * (v524 ^ 0xC81E)) ^ __ROR4__(v524, 10) ^ v523;
                                      v526 = __ROR4__(v525, 3) ^ (51991 * __ROL4__(v525 ^ 0x4A58, 6)) ^ v524;
                                      v527 = (19032 * (__ROR4__(v526, 15) - 51230)) ^ v525;
                                      v528 = (v527 >> 15) ^ (19032 * __ROL4__(v527 - 51991, 3)) ^ (v527 >> 1) ^ (19032 * (v527 ^ 0xC81E)) ^ v526;
                                      v529 = (45493 * (v528 - 51991) - (v528 >> 13)) ^ v527;
                                      v530 = __ROR4__(v529, 11) ^ (51991 * __ROR4__(-1313519016 - v529, 9)) ^ v528;
                                      v531 = (v530 + 1313467786) ^ v529;
                                      v532 = (19032 * (v531 ^ 0xB1B5) - __ROR4__(v531, 7)) ^ v530;
                                      v533 = (45493 * __ROL4__(v532 ^ 0xC81E, 4) - __ROR4__(v532, 16)) ^ v531;
                                      v534 = (__ROR4__(v533, 4) + 51991 * __ROR4__(-1313519016 - v533, 10)) ^ v532;
                                      v535 = __ROR4__(v534, 9) ^ (51230 * __ROR4__(v534 + 1313519016, 4)) ^ v533;
                                      v536 = (19032 * __ROL4__(v535 ^ 0xC81ECB17, 8) - __ROL4__(v535, 2)) ^ v534;
                                      v537 = (45493 * __ROR4__(-937506025 - v536, 11) - __ROR4__(v536, 12)) ^ v535;
                                      v538 = (v537 >> 8) ^ (51991 * (v537 ^ 0xB1B5)) ^ v536;
                                      v771 = v507 ^ v538;
                                      v507 = v513;
                                      v767 = v505 ^ v538 ^ v537 ^ 0x79AB814F;
                                      v505 = v514;
                                      *(v508 - 4) = v771;
                                      v771 = __ROR4__(v771, 8);
                                      *v508 = v767;
                                      v508 += 8;
                                      v767 = __ROR4__(v767, 8);
                                      *(v508 - 13) = v771;
                                      v771 = __ROR4__(v771, 8);
                                      *(v508 - 9) = v767;
                                      v767 = __ROR4__(v767, 8);
                                      *(v508 - 14) = v771;
                                      v771 = __ROR4__(v771, 8);
                                      *(v508 - 10) = v767;
                                      v767 = __ROR4__(v767, 8);
                                      *(v508 - 15) = v771;
                                      *(v508 - 11) = v767;
                                      v494 = __ROR4__(v771, 8);
                                      v492 = __ROR4__(v767, 8);
                                      v771 = v494;
                                      v767 = v492;
                                      --v509;
                                    }
                                    while ( v509 );
                                    v486 = dwBytes;
                                    v488 = (char *)v794;
                                    v484 = 0LL;
                                  }
                                  *(_QWORD *)&v488[v486] = v489;
                                  v539 = v795;
                                  v883 = v795;
                                  v840 = v488;
                                  v884 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                  v885 = 8LL;
                                  v887 = 160LL;
                                  v886 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                  v540 = GetProcessHeap();
                                  v541 = HeapAlloc(v540, 8u, 0x30uLL);
                                  v542 = v541;
                                  if ( v541 )
                                  {
                                    *v541 = v539;
                                    v543 = GetProcessHeap();
                                    v544 = HeapAlloc(v543, 8u, v539);
                                    if ( !v544 )
                                      goto LABEL_699;
                                    *((_QWORD *)v542 + 1) = v544;
                                    memcpy_0(v544, v488, v539);
                                    v542[4] = 160;
                                    v545 = GetProcessHeap();
                                    v546 = HeapAlloc(v545, 8u, 0xA0uLL);
                                    if ( !v546 )
                                      goto LABEL_699;
                                    *((_QWORD *)v542 + 3) = v546;
                                    *v546 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                    v546[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                    v546[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                    v546[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                    v546[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                    v546[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                    v546[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                    v546[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                    v546[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                    v546[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                    v542[8] = 8;
                                    v547 = GetProcessHeap();
                                    v548 = HeapAlloc(v547, 8u, 8uLL);
                                    if ( v548 )
                                    {
                                      *((_QWORD *)v542 + 5) = v548;
                                      v484 = v542;
                                      *v548 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                      v485 = 0;
                                      v542 = 0LL;
                                    }
                                    else
                                    {
LABEL_699:
                                      v485 = -1073741801;
                                    }
                                    if ( v542 )
                                    {
                                      v549 = (void *)*((_QWORD *)v542 + 1);
                                      if ( v549 )
                                      {
                                        v550 = GetProcessHeap();
                                        HeapFree(v550, 0, v549);
                                        *((_QWORD *)v542 + 1) = 0LL;
                                      }
                                      v551 = (void *)*((_QWORD *)v542 + 3);
                                      if ( v551 )
                                      {
                                        v552 = GetProcessHeap();
                                        HeapFree(v552, 0, v551);
                                        *((_QWORD *)v542 + 3) = 0LL;
                                      }
                                      v553 = (void *)*((_QWORD *)v542 + 5);
                                      if ( v553 )
                                      {
                                        v554 = GetProcessHeap();
                                        HeapFree(v554, 0, v553);
                                        *((_QWORD *)v542 + 5) = 0LL;
                                      }
                                      v555 = GetProcessHeap();
                                      HeapFree(v555, 0, v542);
                                    }
                                  }
                                  else
                                  {
                                    v485 = -1073741801;
                                  }
                                  v474 = 0LL;
                                  if ( v485 >= 0 )
                                  {
                                    v824 = v484;
                                    v484 = 0LL;
                                  }
                                }
                                else
                                {
                                  v485 = -1073741823;
                                }
                                v556 = v840;
                                if ( v840 )
                                {
                                  v557 = GetProcessHeap();
                                  HeapFree(v557, 0, v556);
                                  v840 = 0LL;
                                }
                                if ( v484 )
                                {
                                  v558 = (void *)v484[1];
                                  if ( v558 )
                                  {
                                    v559 = GetProcessHeap();
                                    HeapFree(v559, 0, v558);
                                    v484[1] = 0LL;
                                  }
                                  v560 = (void *)v484[3];
                                  if ( v560 )
                                  {
                                    v561 = GetProcessHeap();
                                    HeapFree(v561, 0, v560);
                                    v484[3] = 0LL;
                                  }
                                  v562 = (void *)v484[5];
                                  if ( v562 )
                                  {
                                    v563 = GetProcessHeap();
                                    HeapFree(v563, 0, v562);
                                    v484[5] = 0LL;
                                  }
                                  v564 = GetProcessHeap();
                                  HeapFree(v564, 0, v484);
                                }
                              }
                              else
                              {
                                v485 = -1073741811;
                              }
                              v483 = v485 | 0x10000000;
                              if ( v483 < 0 )
                                goto LABEL_940;
                              v565 = (const void **)v824;
                              LODWORD(uAugend) = 4;
                              v566 = RtlUIntAdd(4u, *(_DWORD *)v824, (unsigned int *)&uAugend);
                              if ( v566 < 0
                                || (v566 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v566 < 0)
                                || (v566 = RtlUIntAdd(
                                             (unsigned int)uAugend,
                                             *((_DWORD *)v565 + 4),
                                             (unsigned int *)&uAugend),
                                    v566 < 0)
                                || (v566 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v566 < 0) )
                              {
                                v567 = v797;
                              }
                              else
                              {
                                v566 = RtlUIntAdd(
                                         (unsigned int)uAugend,
                                         *((_DWORD *)v565 + 8),
                                         (unsigned int *)&uAugend);
                                v567 = v797;
                                if ( v566 >= 0 )
                                  v567 = (int)uAugend;
                                v797 = v567;
                              }
                              if ( v566 >= 0 )
                              {
                                v568 = v567;
                                v569 = GetProcessHeap();
                                v570 = HeapAlloc(v569, 8u, v568);
                                if ( v570 )
                                {
                                  *v570 = *(_DWORD *)v565;
                                  uAugend = v570;
                                  v566 = RtlULongLongAdd((unsigned __int64)v570, 4uLL, (unsigned __int64 *)&uAugend);
                                  if ( v566 >= 0 )
                                  {
                                    memcpy_0(uAugend, v565[1], *(unsigned int *)v565);
                                    v566 = RtlULongLongAdd(
                                             (unsigned __int64)uAugend,
                                             *(unsigned int *)v565,
                                             (unsigned __int64 *)&uAugend);
                                    if ( v566 >= 0 )
                                    {
                                      v571 = (unsigned __int64)uAugend;
                                      *uAugend = *((_DWORD *)v565 + 4);
                                      v566 = RtlULongLongAdd(v571, 4uLL, (unsigned __int64 *)&uAugend);
                                      if ( v566 >= 0 )
                                      {
                                        memcpy_0(uAugend, v565[3], *((unsigned int *)v565 + 4));
                                        v566 = RtlULongLongAdd(
                                                 (unsigned __int64)uAugend,
                                                 *((unsigned int *)v565 + 4),
                                                 (unsigned __int64 *)&uAugend);
                                        if ( v566 >= 0 )
                                        {
                                          v572 = (unsigned __int64)uAugend;
                                          *uAugend = *((_DWORD *)v565 + 8);
                                          v566 = RtlULongLongAdd(v572, 4uLL, (unsigned __int64 *)&uAugend);
                                          if ( v566 >= 0 )
                                          {
                                            memcpy_0(uAugend, v565[5], *((unsigned int *)v565 + 8));
                                            v566 = RtlULongLongAdd(
                                                     (unsigned __int64)uAugend,
                                                     *((unsigned int *)v565 + 8),
                                                     (unsigned __int64 *)&uAugend);
                                            if ( v566 >= 0 )
                                            {
                                              v776 = v570;
                                              v570 = 0LL;
                                              v773 = v797;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if ( v570 )
                                  {
                                    v573 = GetProcessHeap();
                                    HeapFree(v573, 0, v570);
                                  }
                                }
                                else
                                {
                                  v566 = -1073741801;
                                }
                              }
                              v483 = v566 | 0x10000000;
                              if ( v483 < 0 )
                                goto LABEL_940;
                              v574 = 0;
                              v888 = 0LL;
                              v829 = 0;
                              v575 = 0;
                              v889 = 0LL;
                              v830 = 0;
                              v798 = 8;
                              v576 = RtlUIntAdd(8u, puResult[0], &v798);
                              v483 = v576 | 0x10000000;
                              if ( v576 >= 0 )
                              {
                                v578 = (v798 + 7) & 0xFFFFFFF8;
                                if ( v578 >= v798 )
                                {
                                  v821 = (v798 + 7) & 0xFFFFFFF8;
                                  v579 = RtlUIntAdd(v578, v577, &v821);
                                  v580 = v822;
                                  v483 = v579;
                                  if ( v579 >= 0 )
                                    v580 = v821;
                                  v822 = v580;
                                }
                                else
                                {
                                  v483 = -1073741675;
                                }
                                if ( v483 < 0 )
                                  goto LABEL_940;
                                if ( !v775 || (unsigned int)v774 <= 1 )
                                  goto LABEL_754;
                                v581 = (unsigned int *)v775;
                                uAugend = v775;
                                while ( 1 )
                                {
                                  v582 = *v581;
                                  v483 = RtlULongLongAdd((unsigned __int64)v581, 4uLL, (unsigned __int64 *)&uAugend);
                                  if ( v483 < 0 )
                                    break;
                                  v483 = RtlULongLongAdd((unsigned __int64)uAugend, v582, (unsigned __int64 *)&uAugend);
                                  if ( v483 < 0 )
                                    break;
                                  v581 = uAugend;
                                  if ( v583 != -1 )
                                  {
                                    v483 = RtlULongLongAdd(
                                             (unsigned __int64)uAugend,
                                             4uLL,
                                             (unsigned __int64 *)&uAugend);
                                    if ( v483 >= 0 )
                                    {
                                      v585 = uAugend;
                                      v574 = v584;
                                      if ( !v584 )
                                        v585 = 0LL;
                                      v829 = v584;
                                      v888 = v585;
                                    }
                                    break;
                                  }
                                }
                                if ( v483 < 0 )
                                  goto LABEL_940;
                                if ( (unsigned int)v774 > 2 )
                                {
                                  v586 = (unsigned int *)v775;
                                  uAugend = v775;
                                  while ( 1 )
                                  {
                                    v587 = *v586;
                                    v483 = RtlULongLongAdd((unsigned __int64)v586, 4uLL, (unsigned __int64 *)&uAugend);
                                    if ( v483 < 0 )
                                      break;
                                    v483 = RtlULongLongAdd(
                                             (unsigned __int64)uAugend,
                                             v587,
                                             (unsigned __int64 *)&uAugend);
                                    if ( v483 < 0 )
                                      break;
                                    v586 = uAugend;
                                    if ( (unsigned int)(v589 + 1) >= 2 )
                                    {
                                      v483 = RtlULongLongAdd(
                                               (unsigned __int64)uAugend,
                                               4uLL,
                                               (unsigned __int64 *)&uAugend);
                                      if ( v483 >= 0 )
                                      {
                                        v591 = uAugend;
                                        v575 = v590;
                                        v830 = v590;
                                        if ( !v590 )
                                          v591 = 0LL;
                                        v889 = v591;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v483 < 0 )
                                    goto LABEL_940;
                                  LODWORD(uAugend) = 4;
                                  v483 = RtlUIntAdd(4u, v588, (unsigned int *)&uAugend);
                                  if ( v483 < 0
                                    || (v483 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v483 < 0)
                                    || (v483 = RtlUIntAdd((unsigned int)uAugend, v574, (unsigned int *)&uAugend),
                                        v483 < 0)
                                    || (v483 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v483 < 0) )
                                  {
                                    v592 = v823;
                                  }
                                  else
                                  {
                                    v483 = RtlUIntAdd((unsigned int)uAugend, v575, (unsigned int *)&uAugend);
                                    v592 = v823;
                                    if ( v483 >= 0 )
                                      v592 = (unsigned int)uAugend;
                                    v823 = v592;
                                  }
                                  if ( v483 < 0 )
                                    goto LABEL_940;
                                  if ( v592 > 0x400000 )
                                  {
                                    v483 = -2147418113;
LABEL_940:
                                    v715 = v796.m_p;
                                    if ( v796.m_p )
                                    {
                                      v716 = GetProcessHeap();
                                      HeapFree(v716, 0, v715);
                                    }
                                    v717 = v824;
                                    if ( v824 )
                                    {
                                      v718 = (void *)*((_QWORD *)v824 + 1);
                                      if ( v718 )
                                      {
                                        v719 = GetProcessHeap();
                                        HeapFree(v719, 0, v718);
                                        v717[1] = 0LL;
                                      }
                                      v720 = (void *)v717[3];
                                      if ( v720 )
                                      {
                                        v721 = GetProcessHeap();
                                        HeapFree(v721, 0, v720);
                                        v717[3] = 0LL;
                                      }
                                      v722 = (void *)v717[5];
                                      if ( v722 )
                                      {
                                        v723 = GetProcessHeap();
                                        HeapFree(v723, 0, v722);
                                        v717[5] = 0LL;
                                      }
                                      v724 = GetProcessHeap();
                                      HeapFree(v724, 0, v717);
                                      v824 = 0LL;
                                    }
                                    v725 = v776;
                                    if ( v776 )
                                    {
                                      v726 = GetProcessHeap();
                                      HeapFree(v726, 0, v725);
                                    }
                                    v727 = (void *)psz;
                                    if ( psz )
                                    {
                                      v728 = GetProcessHeap();
                                      HeapFree(v728, 0, v727);
                                    }
                                    v729 = v804;
                                    if ( v804 )
                                    {
                                      v730 = (void *)*((_QWORD *)v804 + 1);
                                      if ( v730 )
                                      {
                                        v731 = GetProcessHeap();
                                        HeapFree(v731, 0, v730);
                                        v729[1] = 0LL;
                                      }
                                      v732 = (void *)v729[3];
                                      if ( v732 )
                                      {
                                        v733 = GetProcessHeap();
                                        HeapFree(v733, 0, v732);
                                        v729[3] = 0LL;
                                      }
                                      v734 = (void *)v729[5];
                                      if ( v734 )
                                      {
                                        v735 = GetProcessHeap();
                                        HeapFree(v735, 0, v734);
                                        v729[5] = 0LL;
                                      }
                                      v736 = GetProcessHeap();
                                      HeapFree(v736, 0, v729);
                                    }
                                    v737 = v792;
                                    if ( v792 )
                                    {
                                      v738 = GetProcessHeap();
                                      HeapFree(v738, 0, v737);
                                    }
                                    if ( v483 >= 0 )
                                    {
                                      if ( (_DWORD)v816 )
                                      {
                                        v739 = (unsigned int *)v817;
                                        if ( v817 )
                                        {
                                          uAugend = v817;
                                          if ( (int)RtlULongLongAdd(
                                                      (unsigned __int64)v817,
                                                      4uLL,
                                                      (unsigned __int64 *)&uAugend) >= 0 )
                                          {
                                            v743 = uAugend;
                                            v891 = v742;
                                            if ( !v742 )
                                              v743 = 0LL;
                                            v904 = v743;
                                            if ( v742 == v740 )
                                            {
                                              v832 = *v743;
                                              if ( v832 >= 0 && v741 > 1 )
                                              {
                                                uAugend = v739;
                                                v744 = v740;
                                                while ( (int)RtlULongLongAdd(
                                                               (unsigned __int64)v739,
                                                               v744,
                                                               (unsigned __int64 *)&uAugend) >= 0
                                                     && (int)RtlULongLongAdd(
                                                               (unsigned __int64)uAugend,
                                                               *v739,
                                                               (unsigned __int64 *)&uAugend) >= 0 )
                                                {
                                                  if ( v745 != -1 )
                                                  {
                                                    if ( (int)RtlULongLongAdd(
                                                                (unsigned __int64)uAugend,
                                                                v744,
                                                                (unsigned __int64 *)&uAugend) >= 0 )
                                                    {
                                                      v747 = uAugend;
                                                      v894 = v746;
                                                      if ( !v746 )
                                                        v747 = 0LL;
                                                      v903 = v747;
                                                      if ( v746 == 8 )
                                                        v905 = *v747;
                                                    }
                                                    break;
                                                  }
                                                  v739 = uAugend;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    v81 = v762;
                                    v82 = v760;
                                    goto LABEL_985;
                                  }
                                  v780 = v592;
                                }
                                else
                                {
LABEL_754:
                                  v483 = -1073741811;
                                }
                              }
                              if ( v483 < 0 )
                                goto LABEL_940;
                              v593 = v780;
                              v594 = 0;
                              v595 = GetProcessHeap();
                              v596 = (unsigned int *)HeapAlloc(v595, 8u, v593);
                              if ( v596 )
                              {
                                v474 = v596;
                                psz = (unsigned __int64)v596;
                              }
                              else
                              {
                                v594 = -1073741801;
                              }
                              v483 = v594 | 0x10000000;
                              if ( v483 < 0 )
                                goto LABEL_940;
                              if ( !v776 || !v474 )
                              {
                                v483 = -2147024809;
                                goto LABEL_940;
                              }
                              v895[0] = v776;
                              v896 = v773;
                              v897 = v780;
                              v895[1] = v474;
                              v898 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                && (v599 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v600 = ((__int64 (__fastcall *)(__int64, _QWORD *))v599)(134LL, v895);
                                v598 = v780;
                                v483 = v600 | 0x10000000;
                                if ( v600 >= 0 )
                                  v598 = v897;
                                v780 = v598;
                              }
                              else
                              {
                                v597 = GetLastError();
                                v483 = v597;
                                if ( v597 > 0 )
                                  v483 = (unsigned __int16)v597 | 0x80070000;
                                if ( v483 >= 0 )
                                  v483 = -2147467259;
                                v598 = v780;
                              }
                              if ( v483 == -805306333 )
                              {
                                v483 = -2147024774;
                                goto LABEL_940;
                              }
                              if ( v483 < 0 )
                                goto LABEL_940;
                              LODWORD(uAugend) = 0;
                              v601 = 0LL;
                              v772 = v474;
                              if ( v598 < 4 )
                                goto LABEL_809;
                              puResult[0] = *v474;
                              v602 = RtlULongLongAdd((unsigned __int64)v474, 4uLL, (unsigned __int64 *)&v772);
                              if ( v602 < 0 || (v602 = RtlUIntAdd(0, v603, (unsigned int *)&uAugend), v602 < 0) )
                              {
LABEL_862:
                                v483 = v602 | 0x10000000;
                                if ( v483 < 0 )
                                  goto LABEL_940;
                                v641 = 0LL;
                                v810 = 0LL;
                                v642 = 0;
                                v856 = 0LL;
                                puResult[0] = 0;
                                if ( !v804 || (v643 = *((_QWORD *)v804 + 1), (v795 = v643) == 0) || !*(_DWORD *)v804 )
                                {
                                  v642 = -1073741811;
                                  goto LABEL_904;
                                }
                                v644 = *(unsigned int *)v804;
                                v773 = 0;
                                if ( !v644 )
                                  goto LABEL_901;
                                v645 = v644 - 8;
                                v794 = v645;
                                v646 = DirectUI::HAlloc(v645);
                                dwBytes = (SIZE_T)v646;
                                v647 = v646;
                                if ( !v646 )
                                {
                                  v641 = v810;
                                  goto LABEL_901;
                                }
                                v648 = 0;
                                LOBYTE(uAugend) = 0;
                                v649 = (unsigned __int8 *)v643;
                                v650 = v646;
                                v651 = v645 & 7;
                                if ( (v645 & 7) != 0 )
                                {
                                  v769 = 0;
                                  v908 = -1;
                                  v652 = 0;
                                  v787 = 0;
                                  v653 = 0;
                                  LODWORD(v772) = 0;
                                  v654 = 56;
                                  do
                                  {
                                    v655 = *v649;
                                    if ( v653 >= 4 )
                                      v652 |= v655 << v654;
                                    else
                                      LODWORD(v641) = (v655 << (v654 - 32)) | (unsigned int)v641;
                                    ++v653;
                                    v654 -= 8;
                                    ++v649;
                                  }
                                  while ( v653 < v651 );
                                  v787 = v652;
                                  v648 = 0;
                                  LODWORD(v772) = (_DWORD)v641;
                                  LODWORD(v641) = (unsigned int)v641 ^ 0x92F65A5;
                                  v656 = v652 ^ 0x699A899C;
                                  v769 = (int)v641;
                                  v657 = 0;
                                  v908 = v656;
                                  if ( (v645 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v657 >= 4 )
                                      {
                                        v656 = __ROL4__(v656, 8);
                                        *v650 = v656;
                                      }
                                      else
                                      {
                                        LODWORD(v641) = __ROL4__((_DWORD)v641, 8);
                                        *v650 = (_BYTE)v641;
                                      }
                                      ++v657;
                                      ++v650;
                                    }
                                    while ( v657 < v651 );
                                    LODWORD(v641) = v769;
                                    v656 = v908;
                                  }
                                  v658 = v651 - 4;
                                  if ( v651 - 4 > 0 )
                                  {
                                    v659 = v656 >> (8 * (4 - v658)) << (8 * (4 - v658));
                                    v908 = v659;
                                    goto LABEL_887;
                                  }
                                  v908 = 0;
                                  v659 = 0;
                                  if ( v658 >= 0 )
                                  {
LABEL_887:
                                    v660 = v645 >> 3;
                                    if ( v645 >> 3 )
                                    {
                                      v661 = (int)v772;
                                      v662 = v650 + 7;
                                      v663 = v787;
                                      v664 = v649 + 2;
                                      v665 = v660;
                                      do
                                      {
                                        v666 = *(v664 - 1) | (*(v664 - 2) << 8);
                                        v667 = v664[2] << 8;
                                        v668 = *v664;
                                        v664 += 8;
                                        v669 = *(v664 - 7) | ((v668 | (v666 << 8)) << 8);
                                        v670 = v669 ^ (unsigned int)v641;
                                        v671 = *(v664 - 3) | ((*(v664 - 4) | ((*(v664 - 5) | v667) << 8)) << 8);
                                        v672 = v670 ^ v671 ^ v659 ^ 0xAC987321;
                                        v673 = (__ROL4__(v672, 10) + 4991 * __ROL4__(v672 + 1419157410, 5)) ^ v670;
                                        v674 = (43881 * __ROR4__(v673 + 133239679, 9) - __ROL4__(v673, 2)) ^ v672;
                                        v675 = (24670 * (v674 - 4991) - (v674 >> 13)) ^ v673;
                                        v676 = (2033 * __ROL4__(v675 ^ 0xAB69, 6) - __ROL4__(v675, 2)) ^ v674;
                                        v677 = (133239679 - (v676 ^ 0xAB69605E)) ^ v675;
                                        v678 = (43881 * (v677 ^ 0x137F)) ^ __ROR4__(v677, 6) ^ v676;
                                        v679 = (__ROL4__(v678, 2) + 24670 * __ROR4__(v678 + 133239679, 15)) ^ v677;
                                        v680 = (2033 * __ROR4__(v679 + 1419157410, 14) - __ROL4__(v679, 8)) ^ v678;
                                        v681 = __ROR4__(v680, 10) ^ (4991 * __ROR4__(v680 ^ 0xAB69605E, 12)) ^ v679;
                                        v682 = (v681 >> 10) ^ (43881 * (v681 ^ 0x7F1)) ^ v680;
                                        v683 = (2033 * (__ROR4__(~v682, 5) + 24670)) ^ v681;
                                        v684 = v682 ^ (v683 - 2033) ^ 0xAB69605E;
                                        v685 = ((v684 >> 2) + 4991 * __ROL4__(v682 ^ (v683 - 2033) ^ 0xAB6967AF, 2)) ^ v683;
                                        v686 = (__ROL4__(v685, 7) + 43881 * __ROR4__(v685 - 133239679, 6)) ^ v684;
                                        v687 = (24670 * (v686 ^ 0x137F) + __ROR4__(v686, 9)) ^ v685;
                                        v688 = (__ROL4__(v687, 7) + 2033 * __ROL4__(v687 ^ 0xAB69, 5)) ^ v686;
                                        v689 = v687 ^ v688 ^ 0xAC987321;
                                        v690 = (4991 * (__ROR4__(v689, 3) - 43881)) ^ v688;
                                        v691 = (24670 * __ROR4__(v690 - 133239679, 1) - __ROR4__(v690, 6)) ^ v689;
                                        v692 = (__ROL4__(v691, 14) + 2033 * __ROL4__(v691 - 1419157410, 3)) ^ v690;
                                        v693 = (4991 * __ROL4__(v692 - 1419157410, 15) - __ROR4__(v692, 14)) ^ v691;
                                        v694 = (v693 >> 3) ^ (43881 * (v693 ^ 0x605E)) ^ v692;
                                        v908 = v663 ^ v694;
                                        v663 = v671;
                                        v695 = v661 ^ __ROL4__(v694, 2) ^ (24670 * __ROL4__(v694 ^ 0x7F1137F, 4));
                                        v661 = v669;
                                        v769 = v695 ^ v693;
                                        *(v662 - 4) = v695 ^ v693;
                                        v769 = __ROR4__(v769, 8);
                                        *v662 = v908;
                                        v662 += 8;
                                        v908 = __ROR4__(v908, 8);
                                        *(v662 - 13) = v769;
                                        v769 = __ROR4__(v769, 8);
                                        *(v662 - 9) = v908;
                                        v908 = __ROR4__(v908, 8);
                                        *(v662 - 14) = v769;
                                        v769 = __ROR4__(v769, 8);
                                        *(v662 - 10) = v908;
                                        v908 = __ROR4__(v908, 8);
                                        *(v662 - 15) = v769;
                                        *(v662 - 11) = v908;
                                        LODWORD(v641) = __ROR4__(v769, 8);
                                        v659 = __ROR4__(v908, 8);
                                        v769 = (int)v641;
                                        v908 = v659;
                                        --v665;
                                      }
                                      while ( v665 );
                                      v648 = (unsigned __int8)uAugend;
                                      v642 = puResult[0];
                                      v647 = (_BYTE *)dwBytes;
                                      v645 = v794;
                                    }
                                    for ( m = 0LL; m < v645; ++m )
                                      v648 ^= v647[m];
                                    if ( v648 == *(_QWORD *)(v795 + v645) )
                                    {
                                      v697 = v773;
                                      v641 = v647;
                                      v810 = v647;
                                      v647 = 0LL;
                                      v856 = v645;
                                    }
                                    else
                                    {
                                      v641 = v810;
                                      v697 = -1073425151;
                                    }
                                    if ( v647 )
                                    {
                                      DirectUI::HFree(v647);
                                      v641 = v810;
                                    }
                                    if ( v697 >= 0 )
                                    {
                                      v792 = v641;
                                      v641 = 0LL;
                                      v810 = 0LL;
                                      v786 = v856;
                                      goto LABEL_902;
                                    }
LABEL_901:
                                    v642 = -1073741823;
LABEL_902:
                                    if ( v641 )
                                    {
                                      v698 = GetProcessHeap();
                                      HeapFree(v698, 0, v641);
                                      v810 = 0LL;
                                    }
LABEL_904:
                                    v483 = v642 | 0x10000000;
                                    if ( v483 < 0 )
                                      goto LABEL_940;
                                    v699 = (char *)v792;
                                    LODWORD(uAugend) = 0;
                                    v766 = v792;
                                    if ( v786 >= 4 )
                                    {
                                      v787 = *(_DWORD *)v792;
                                      v701 = RtlULongLongAdd((unsigned __int64)v792, 4uLL, (unsigned __int64 *)&v766);
                                      if ( v701 < 0 )
                                        goto LABEL_939;
                                      v701 = RtlUIntAdd(0, v700, (unsigned int *)&uAugend);
                                      if ( v701 < 0 )
                                        goto LABEL_939;
                                      if ( v786 - (unsigned int)uAugend >= v703 )
                                      {
                                        v704 = *(unsigned int *)v766;
                                        v701 = RtlULongLongAdd((unsigned __int64)v766, v702, (unsigned __int64 *)&v766);
                                        if ( v701 < 0 )
                                          goto LABEL_939;
                                        v701 = RtlUIntAdd((unsigned int)uAugend, v705, (unsigned int *)&uAugend);
                                        if ( v701 < 0 )
                                          goto LABEL_939;
                                        if ( v786 - (unsigned int)uAugend >= (unsigned int)v704 )
                                        {
                                          v701 = RtlUIntAdd((unsigned int)uAugend, v704, (unsigned int *)&uAugend);
                                          if ( v701 < 0 )
                                            goto LABEL_939;
                                          v706 = v766;
                                          if ( &v699[v786] >= (char *)v766 + v704
                                            && (unsigned __int64)&v699[v786 - (_QWORD)v766 - v704] < 8 )
                                          {
                                            LODWORD(uAugend) = 0;
                                            v707 = 0LL;
                                            v701 = 0;
                                            if ( !v766 )
                                            {
LABEL_928:
                                              if ( (_DWORD)v704 )
                                              {
                                                v714 = GetProcessHeap();
                                                v707 = HeapAlloc(v714, 8u, v704);
                                                if ( !v707 )
                                                {
                                                  v701 = -1073741801;
                                                  goto LABEL_936;
                                                }
                                                v701 = 0;
                                              }
                                              if ( v706 )
                                                memcpy_0(v707, v706, v704);
                                              v816 = __PAIR64__(v704, (unsigned int)uAugend);
                                              v817 = v707;
LABEL_936:
                                              if ( v701 < 0 || v787 == (_DWORD)v816 )
                                                goto LABEL_939;
                                              goto LABEL_938;
                                            }
                                            v701 = RtlULongLongAdd((unsigned __int64)v766, (unsigned int)v704, &v777);
                                            if ( v701 < 0 )
                                              goto LABEL_936;
                                            v709 = v777;
                                            if ( (unsigned __int64)v706 < v777 )
                                            {
                                              do
                                              {
                                                v701 = RtlULongLongAdd(v708, 4uLL, &v777);
                                                if ( v701 < 0 )
                                                  goto LABEL_936;
                                                if ( v777 > v709 )
                                                  goto LABEL_931;
                                                v711 = RtlUIntAdd(4u, *v710, puResult);
                                                v701 = v711;
                                                if ( v711 >= 0 )
                                                  v713 = puResult[0];
                                                v831 = v713;
                                                if ( v711 < 0 )
                                                  goto LABEL_936;
                                                v701 = RtlULongLongAdd(v712, v713, &dwBytes);
                                                if ( v701 < 0 )
                                                  goto LABEL_936;
                                                v708 = dwBytes;
                                                if ( dwBytes > v709 )
                                                  goto LABEL_931;
                                                LODWORD(uAugend) = (_DWORD)uAugend + 1;
                                              }
                                              while ( dwBytes < v709 );
                                            }
                                            if ( v708 == v709 )
                                            {
                                              v707 = 0LL;
                                              goto LABEL_928;
                                            }
LABEL_931:
                                            v701 = -1073741811;
LABEL_939:
                                            v483 = v701 | 0x10000000;
                                            goto LABEL_940;
                                          }
                                        }
                                      }
                                    }
LABEL_938:
                                    v701 = -1073741762;
                                    goto LABEL_939;
                                  }
                                  LODWORD(v641) = (unsigned int)v641 >> (-8 * v658) << (-8 * v658);
                                }
                                else
                                {
                                  LODWORD(v772) = 0;
                                  v659 = 0;
                                  v908 = 0;
                                }
                                v769 = (int)v641;
                                goto LABEL_887;
                              }
                              if ( v604 - (int)uAugend < (unsigned int)v605 )
                                goto LABEL_809;
                              v795 = (SIZE_T)v772;
                              v794 = v605;
                              v602 = RtlULongLongAdd(
                                       (unsigned __int64)v772,
                                       (unsigned int)v605,
                                       (unsigned __int64 *)&v772);
                              if ( v602 < 0 )
                                goto LABEL_862;
                              v602 = RtlUIntAdd((unsigned int)uAugend, v606, (unsigned int *)&uAugend);
                              if ( v602 < 0 )
                                goto LABEL_862;
                              if ( (unsigned int)(v607 - (_DWORD)uAugend) < 4 )
                                goto LABEL_809;
                              v608 = *(unsigned int *)v772;
                              v602 = RtlULongLongAdd((unsigned __int64)v772, 4uLL, (unsigned __int64 *)&v772);
                              if ( v602 < 0 )
                                goto LABEL_862;
                              v602 = RtlUIntAdd((unsigned int)uAugend, v609, (unsigned int *)&uAugend);
                              if ( v602 < 0 )
                                goto LABEL_862;
                              if ( v610 - (int)uAugend < (unsigned int)v608 )
                                goto LABEL_809;
                              v766 = v772;
                              v602 = RtlULongLongAdd(
                                       (unsigned __int64)v772,
                                       (unsigned int)v608,
                                       (unsigned __int64 *)&v772);
                              if ( v602 < 0 )
                                goto LABEL_862;
                              v602 = RtlUIntAdd((unsigned int)uAugend, v611, (unsigned int *)&uAugend);
                              if ( v602 < 0 )
                                goto LABEL_862;
                              if ( (unsigned int)(v612 - (_DWORD)uAugend) < 4 )
                                goto LABEL_809;
                              v613 = *(unsigned int *)v772;
                              v602 = RtlULongLongAdd((unsigned __int64)v772, 4uLL, (unsigned __int64 *)&v772);
                              if ( v602 < 0 )
                                goto LABEL_862;
                              v602 = RtlUIntAdd((unsigned int)uAugend, v614, (unsigned int *)&uAugend);
                              if ( v602 < 0 )
                                goto LABEL_862;
                              if ( v615 - (int)uAugend < (unsigned int)v613 )
                                goto LABEL_809;
                              v602 = RtlUIntAdd((unsigned int)uAugend, v613, (unsigned int *)&uAugend);
                              if ( v602 < 0 )
                                goto LABEL_862;
                              if ( v616 != (_DWORD)uAugend || (unsigned int)(v617 + v613 + v608) + 12LL != v616 )
                              {
LABEL_809:
                                v602 = -1073741762;
                                goto LABEL_862;
                              }
                              v618 = GetProcessHeap();
                              v619 = HeapAlloc(v618, 8u, 0x30uLL);
                              v620 = v619;
                              if ( !v619 )
                              {
                                v602 = -1073741801;
LABEL_852:
                                if ( v602 >= 0 )
                                {
                                  v804 = v601;
                                  v601 = 0LL;
                                }
                                if ( v601 )
                                {
                                  v634 = (void *)v601[1];
                                  if ( v634 )
                                  {
                                    v635 = GetProcessHeap();
                                    HeapFree(v635, 0, v634);
                                    v601[1] = 0LL;
                                  }
                                  v636 = (void *)v601[3];
                                  if ( v636 )
                                  {
                                    v637 = GetProcessHeap();
                                    HeapFree(v637, 0, v636);
                                    v601[3] = 0LL;
                                  }
                                  v638 = (void *)v601[5];
                                  if ( v638 )
                                  {
                                    v639 = GetProcessHeap();
                                    HeapFree(v639, 0, v638);
                                    v601[5] = 0LL;
                                  }
                                  v640 = GetProcessHeap();
                                  HeapFree(v640, 0, v601);
                                }
                                goto LABEL_862;
                              }
                              v602 = 0;
                              if ( v795 )
                              {
                                *(_DWORD *)v619 = puResult[0];
                                v621 = GetProcessHeap();
                                v622 = HeapAlloc(v621, 8u, v794);
                                if ( !v622 )
                                {
LABEL_832:
                                  v602 = -1073741801;
                                  goto LABEL_844;
                                }
                                v620[1] = v622;
                                memcpy_0(v622, (const void *)v795, v794);
                              }
                              else
                              {
                                *(_DWORD *)v619 = 0;
                                v619[1] = 0LL;
                              }
                              if ( v766 )
                              {
                                *((_DWORD *)v620 + 4) = v608;
                                v623 = GetProcessHeap();
                                v624 = HeapAlloc(v623, 8u, v608);
                                if ( !v624 )
                                  goto LABEL_832;
                                v620[3] = v624;
                                v602 = 0;
                                memcpy_0(v624, v766, v608);
                              }
                              else
                              {
                                *((_DWORD *)v620 + 4) = 0;
                                v620[3] = 0LL;
                              }
                              if ( v772 )
                              {
                                *((_DWORD *)v620 + 8) = v613;
                                v625 = GetProcessHeap();
                                v626 = HeapAlloc(v625, 8u, v613);
                                if ( !v626 )
                                  goto LABEL_832;
                                v620[5] = v626;
                                v602 = 0;
                                memcpy_0(v626, v772, v613);
                              }
                              else
                              {
                                *((_DWORD *)v620 + 8) = 0;
                                v620[5] = 0LL;
                              }
                              v601 = v620;
                              v620 = 0LL;
LABEL_844:
                              if ( v620 )
                              {
                                v627 = (void *)v620[1];
                                if ( v627 )
                                {
                                  v628 = GetProcessHeap();
                                  HeapFree(v628, 0, v627);
                                  v620[1] = 0LL;
                                }
                                v629 = (void *)v620[3];
                                if ( v629 )
                                {
                                  v630 = GetProcessHeap();
                                  HeapFree(v630, 0, v629);
                                  v620[3] = 0LL;
                                }
                                v631 = (void *)v620[5];
                                if ( v631 )
                                {
                                  v632 = GetProcessHeap();
                                  HeapFree(v632, 0, v631);
                                  v620[5] = 0LL;
                                }
                                v633 = GetProcessHeap();
                                HeapFree(v633, 0, v620);
                              }
                              goto LABEL_852;
                            }
                          }
                        }
LABEL_647:
                        v81 = v85;
                        v82 = v89;
                        goto LABEL_985;
                      }
                      if ( lpMem )
                      {
                        uAugend = lpMem;
                        v1 = RtlULongLongAdd((unsigned __int64)lpMem, 4uLL, (unsigned __int64 *)&uAugend);
                        if ( v1 < 0 )
                        {
                          v417 = v843;
                          v418 = v872;
                        }
                        else
                        {
                          v418 = uAugend;
                          v843 = v417;
                          if ( !v417 )
                            v418 = 0LL;
                          v872 = v418;
                        }
                        if ( v1 < 0 )
                          goto LABEL_525;
                        if ( v417 != 4 )
                          goto LABEL_535;
                        v789 = *v418;
                      }
                      else
                      {
                        v1 = -1073741811;
                      }
                      if ( v1 < 0 )
                        goto LABEL_525;
                      v1 = v789;
                      if ( v789 == -805306333 )
                        v1 = -2147024774;
                      v789 = v1;
                      if ( v1 != -2147024774 && v1 < 0 )
                        goto LABEL_525;
                      if ( (_DWORD)v790 != 6 )
                        goto LABEL_524;
                      if ( lpMem )
                      {
                        v419 = lpMem;
                        uAugend = lpMem;
                        do
                        {
                          v1 = RtlULongLongAdd((unsigned __int64)v419, 4uLL, (unsigned __int64 *)&uAugend);
                          if ( v1 < 0 )
                            goto LABEL_553;
                          v1 = RtlULongLongAdd((unsigned __int64)uAugend, v420, (unsigned __int64 *)&uAugend);
                          if ( v1 < 0 )
                            goto LABEL_553;
                          v419 = uAugend;
                        }
                        while ( v421 == -1 );
                        v1 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
                        if ( v1 < 0 )
                        {
LABEL_553:
                          v422 = v844;
                          v423 = v873;
                          goto LABEL_554;
                        }
                        v423 = uAugend;
                        v844 = v422;
                        if ( !v422 )
                          v423 = 0LL;
                        v873 = v423;
LABEL_554:
                        if ( v1 < 0 )
                          goto LABEL_525;
                        if ( v422 != 8 )
                          goto LABEL_535;
                        v878 = *v423;
                      }
                      else
                      {
                        v1 = -1073741811;
                      }
                      if ( v1 < 0 )
                        goto LABEL_525;
                      if ( lpMem )
                      {
                        v424 = lpMem;
                        uAugend = lpMem;
                        do
                        {
                          v1 = RtlULongLongAdd((unsigned __int64)v424, 4uLL, (unsigned __int64 *)&uAugend);
                          if ( v1 < 0 )
                            goto LABEL_568;
                          v1 = RtlULongLongAdd((unsigned __int64)uAugend, v425, (unsigned __int64 *)&uAugend);
                          if ( v1 < 0 )
                            goto LABEL_568;
                          v424 = uAugend;
                        }
                        while ( (unsigned int)(v426 + 1) < 2 );
                        v1 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
                        if ( v1 < 0 )
                        {
LABEL_568:
                          v427 = v845;
                          v428 = v874;
                          goto LABEL_569;
                        }
                        v428 = uAugend;
                        v845 = v427;
                        if ( !v427 )
                          v428 = 0LL;
                        v874 = v428;
LABEL_569:
                        if ( v1 < 0 )
                          goto LABEL_525;
                        if ( v427 != 4 )
                          goto LABEL_535;
                        v849 = *v428;
                      }
                      else
                      {
                        v1 = -1073741811;
                      }
                      if ( v1 < 0 )
                        goto LABEL_525;
                      if ( !lpMem )
                      {
                        v1 = -1073741811;
                        goto LABEL_525;
                      }
                      v429 = lpMem;
                      uAugend = lpMem;
                      do
                      {
                        v1 = RtlULongLongAdd((unsigned __int64)v429, 4uLL, (unsigned __int64 *)&uAugend);
                        if ( v1 < 0 )
                          goto LABEL_583;
                        v1 = RtlULongLongAdd((unsigned __int64)uAugend, v430, (unsigned __int64 *)&uAugend);
                        if ( v1 < 0 )
                          goto LABEL_583;
                        v429 = uAugend;
                      }
                      while ( (unsigned int)(v431 + 1) < 3 );
                      v1 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
                      if ( v1 < 0 )
                      {
LABEL_583:
                        v433 = v875;
                        goto LABEL_584;
                      }
                      v433 = uAugend;
                      v846 = v432;
                      if ( !v432 )
                        v433 = 0LL;
                      v875 = v433;
LABEL_584:
                      if ( v1 < 0 )
                        goto LABEL_525;
                      v434 = (unsigned int *)lpMem;
                      uAugend = lpMem;
                      do
                      {
                        v435 = *v434;
                        v1 = RtlULongLongAdd((unsigned __int64)v434, 4uLL, (unsigned __int64 *)&uAugend);
                        if ( v1 < 0 )
                          goto LABEL_593;
                        v1 = RtlULongLongAdd((unsigned __int64)uAugend, v435, (unsigned __int64 *)&uAugend);
                        if ( v1 < 0 )
                          goto LABEL_593;
                        v434 = uAugend;
                      }
                      while ( (unsigned int)(v436 + 1) < 4 );
                      v1 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
                      if ( v1 < 0 )
                      {
LABEL_593:
                        v437 = v847;
                        v438 = v876;
                        goto LABEL_594;
                      }
                      v438 = uAugend;
                      v847 = v437;
                      if ( !v437 )
                        v438 = 0LL;
                      v876 = v438;
LABEL_594:
                      if ( v1 < 0 )
                      {
                        v439 = v833;
                      }
                      else
                      {
                        if ( v437 != 4 )
                          goto LABEL_535;
                        v439 = *v438;
                        v833 = *v438;
                      }
                      if ( v1 < 0 )
                        goto LABEL_525;
                      v440 = (unsigned int *)lpMem;
                      uAugend = lpMem;
                      do
                      {
                        v441 = *v440;
                        v1 = RtlULongLongAdd((unsigned __int64)v440, 4uLL, (unsigned __int64 *)&uAugend);
                        if ( v1 < 0 )
                          goto LABEL_607;
                        v1 = RtlULongLongAdd((unsigned __int64)uAugend, v441, (unsigned __int64 *)&uAugend);
                        if ( v1 < 0 )
                          goto LABEL_607;
                        v440 = uAugend;
                      }
                      while ( (unsigned int)(v443 + 1) < 5 );
                      v1 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
                      if ( v1 < 0 )
                      {
LABEL_607:
                        v444 = v848;
                        v445 = v877;
                        goto LABEL_608;
                      }
                      v445 = uAugend;
                      v848 = v444;
                      if ( !v444 )
                        v445 = 0LL;
                      v877 = v445;
LABEL_608:
                      if ( v1 < 0 )
                      {
                        v446 = v820;
                        goto LABEL_612;
                      }
                      if ( v444 == 4 )
                      {
                        v446 = *v445;
                        v820 = *v445;
LABEL_612:
                        if ( v1 < 0 )
                          goto LABEL_525;
                        if ( v852 == v878 )
                        {
                          v813 = v849;
                          v812 = v439;
                          v808 = v446;
                          if ( v439 > 4 || v442 > 4 )
                          {
                            v1 = -2147024774;
                          }
                          else
                          {
                            memcpy_0(m_p, v433, v442);
                            if ( v789 )
                              v1 = v789;
                          }
                          goto LABEL_525;
                        }
                        goto LABEL_524;
                      }
LABEL_535:
                      v1 = -1073741789;
                      goto LABEL_525;
                    }
                    v129 = 0;
                    v130 = (unsigned int *)ullAugend;
                    v766 = (LPVOID)ullAugend;
                    if ( uAddend[0] )
                    {
                      do
                      {
                        v131 = RtlUIntAdd(v55, *v130, (unsigned int *)&uAugend);
                        v1 = v131;
                        if ( v131 >= 0 )
                          v133 = (unsigned int)uAugend;
                        v802 = v133;
                        if ( v131 < 0 )
                          goto LABEL_188;
                        v1 = RtlULongLongAdd(v132, v133, (unsigned __int64 *)&v766);
                        if ( v1 < 0 )
                          goto LABEL_188;
                        v130 = (unsigned int *)v766;
                      }
                      while ( ++v129 < uAddend[0] );
                    }
                    v1 = RtlULongLongAdd((unsigned __int64)v130, v55, &pullResult);
                    if ( v1 < 0 )
                      goto LABEL_188;
                    if ( (unsigned __int64)(v134 + 2) <= ullAugend + uAddend[1] )
                    {
                      v135 = (_DWORD *)pullResult;
                      *v134 = v55;
                      *v135 = v836;
                      ++uAddend[0];
                      goto LABEL_188;
                    }
LABEL_170:
                    v1 = -1073741789;
                    goto LABEL_102;
                  }
                }
              }
              if ( v1 < 0 )
                goto LABEL_102;
              goto LABEL_173;
            }
LABEL_102:
            v4 = v761;
            goto LABEL_103;
          }
        }
LABEL_86:
        if ( v1 < 0 )
          goto LABEL_102;
        goto LABEL_87;
      }
      v58 = 0;
      v59 = (unsigned int *)ullAugend;
      v766 = (LPVOID)ullAugend;
      if ( uAddend[0] )
      {
        while ( 1 )
        {
          v60 = RtlUIntAdd(4u, *v59, (unsigned int *)&uAugend);
          v1 = v60;
          if ( v60 >= 0 )
            v63 = (unsigned int)uAugend;
          v806 = v63;
          if ( v60 < 0 )
            break;
          v1 = RtlULongLongAdd(v62, v63, (unsigned __int64 *)&v766);
          if ( v1 < 0 )
            goto LABEL_82;
          v59 = (unsigned int *)v766;
          if ( ++v58 >= uAddend[0] )
            goto LABEL_79;
        }
        v55 = v61;
        goto LABEL_86;
      }
LABEL_79:
      v1 = RtlULongLongAdd((unsigned __int64)v59, 4uLL, &pullResult);
      if ( v1 < 0 )
      {
        v55 = v64;
        goto LABEL_86;
      }
      if ( (unsigned __int64)v65 + v12 + 4 > ullAugend + uAddend[1] )
        goto LABEL_45;
      v66 = (void *)pullResult;
      *v65 = v12;
      memcpy_0(v66, v11, v12);
      ++uAddend[0];
    }
    else
    {
      v1 = -1073741811;
    }
LABEL_82:
    v55 = 4LL;
    goto LABEL_86;
  }
  v1 = -2147024882;
LABEL_3:
  v2 = (int)uAugend;
LABEL_4:
  mslib::TokenGroup::~TokenGroup(&v796);
  if ( v1 >= 0 && v2 == 4 )
    v814 = *(_DWORD *)v842.m_p;
  mslib::TokenGroup::~TokenGroup(&v842);
  v754 = v814;
  wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsageToService(v756, v755, v757);
  return (unsigned int)(v754 - 3) > 1;
}
