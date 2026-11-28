/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x18042E5E4
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1804338C8 (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18003CEB4 (RtlULongLongAdd.c)
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x1800B6580 (--1TokenGroup@mslib@@QEAA@XZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C271C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180127FC0 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlUIntAdd @ 0x180127FE4 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180128000 (StringCchLengthW.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x180433748 (-IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1804B8088 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 */

char __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(bool checkForMicrosoftDomain)
{
  char v1; // di
  unsigned __int8 *v2; // rax
  int v3; // esi
  unsigned int v4; // ebx
  void *v5; // r15
  void *v6; // r14
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // r12
  size_t v10; // r14
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // r13
  unsigned int v14; // r15d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  int v18; // eax
  unsigned int v19; // r11d
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  unsigned int v23; // r11d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // eax
  unsigned __int64 v29; // rdx
  int v30; // r10d
  int v31; // eax
  unsigned int v32; // r11d
  int v33; // eax
  int v34; // eax
  unsigned int v35; // r11d
  int v36; // eax
  int v37; // r10d
  int v38; // eax
  unsigned int v39; // r11d
  int v40; // eax
  int v41; // r10d
  unsigned int v42; // ebx
  HANDLE v43; // rax
  LPVOID v44; // rax
  int v45; // edx
  _DWORD *v46; // r10
  _DWORD *v47; // rcx
  int v48; // eax
  unsigned int v49; // edx
  int v50; // ebx
  unsigned int *v51; // r10
  int v52; // eax
  unsigned __int64 v53; // r10
  unsigned int v54; // r11d
  _DWORD *v55; // r10
  void *v56; // rcx
  __int64 v57; // r13
  int v58; // eax
  unsigned int v59; // edx
  int v60; // ebx
  unsigned int *v61; // r10
  int v62; // eax
  __int64 v63; // rcx
  unsigned __int64 v64; // r10
  unsigned int v65; // r11d
  __int64 v66; // rdx
  unsigned int *v67; // r10
  void *v68; // rcx
  int v69; // eax
  unsigned __int64 v70; // rdx
  int v71; // ebx
  unsigned int *v72; // r10
  int v73; // eax
  unsigned __int64 v74; // r10
  unsigned int v75; // r11d
  _DWORD *v76; // r10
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
  int v96; // r10d
  int v97; // eax
  unsigned int v98; // r11d
  int v99; // r10d
  int v100; // eax
  int v101; // r10d
  unsigned int v102; // ebx
  HANDLE v103; // rax
  void *v104; // rax
  unsigned int *v105; // r10
  unsigned int v106; // r11d
  _DWORD *v107; // rcx
  int v108; // r10d
  _QWORD *v109; // rax
  __int64 v110; // rbx
  int v111; // eax
  unsigned int v112; // edx
  int v113; // r14d
  unsigned int *v114; // r10
  int v115; // eax
  unsigned __int64 v116; // r10
  unsigned int v117; // r11d
  _DWORD *v118; // r10
  void *v119; // rcx
  int v120; // eax
  unsigned int v121; // edx
  int v122; // ebx
  unsigned int *v123; // r10
  int v124; // eax
  unsigned __int64 v125; // r10
  unsigned int v126; // r11d
  _DWORD *v127; // r10
  _DWORD *v128; // rcx
  int v129; // eax
  unsigned int v130; // edx
  int v131; // ebx
  unsigned int *v132; // r10
  int v133; // eax
  unsigned __int64 v134; // r10
  unsigned int v135; // r11d
  _DWORD *v136; // r10
  _DWORD *v137; // rcx
  int v138; // eax
  unsigned int v139; // ecx
  unsigned int v140; // r11d
  int v141; // eax
  unsigned int v142; // r11d
  unsigned int v143; // r10d
  int v144; // eax
  unsigned int v145; // r10d
  int v146; // eax
  unsigned int v147; // r10d
  int v148; // eax
  unsigned int v149; // r10d
  int v150; // eax
  unsigned int v151; // r10d
  unsigned int v152; // eax
  unsigned __int8 *v153; // rbx
  unsigned int v154; // r15d
  _DWORD *v155; // r13
  unsigned int v156; // r12d
  int v157; // esi
  unsigned int v158; // eax
  unsigned int v159; // ebx
  HANDLE v160; // rax
  _DWORD *v161; // rbx
  unsigned __int64 v162; // rdx
  void *v163; // rcx
  HANDLE v164; // rax
  _QWORD *v165; // r14
  int v166; // esi
  unsigned __int64 v167; // rsi
  _BYTE *v168; // rax
  char *v169; // r13
  unsigned __int8 v170; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v172; // r11
  int v173; // ebx
  _BYTE *v174; // r15
  unsigned int v175; // r8d
  int v176; // r9d
  unsigned int v177; // ebx
  int v178; // r10d
  char v179; // r8
  int v180; // eax
  unsigned int v181; // ebx
  int v182; // eax
  int v183; // eax
  unsigned __int64 v184; // r12
  unsigned int v185; // r14d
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
  unsigned int v253; // ebx
  unsigned int v254; // r14d
  int v255; // eax
  unsigned int v256; // ecx
  unsigned int v257; // eax
  int v258; // eax
  unsigned int v259; // r10d
  unsigned int *v260; // rcx
  unsigned int v261; // r15d
  int v262; // r11d
  unsigned int v263; // r11d
  unsigned __int64 v264; // rax
  unsigned int *v265; // rcx
  unsigned int v266; // r15d
  unsigned int v267; // r10d
  int v268; // r11d
  unsigned int v269; // r11d
  unsigned __int64 v270; // rax
  unsigned int v271; // eax
  unsigned int v272; // ebx
  int v273; // esi
  HANDLE v274; // rax
  unsigned int *v275; // rax
  unsigned int *v276; // rbx
  signed int LastError; // eax
  unsigned int v278; // r10d
  FARPROC ProcAddress; // rax
  int v280; // eax
  _QWORD *v281; // r14
  int v282; // esi
  SIZE_T v283; // r13
  unsigned int v284; // edx
  int v285; // r10d
  unsigned int v286; // edx
  int v287; // r10d
  SIZE_T v288; // r12
  unsigned int v289; // edx
  int v290; // r10d
  unsigned int v291; // edx
  int v292; // r10d
  SIZE_T v293; // r15
  unsigned int v294; // edx
  int v295; // r10d
  int v296; // r10d
  HANDLE v297; // rax
  _QWORD *v298; // rax
  _QWORD *v299; // rbx
  HANDLE v300; // rax
  void *v301; // rax
  const void *v302; // r13
  HANDLE v303; // rax
  void *v304; // rax
  HANDLE v305; // rax
  void *v306; // rax
  void *v307; // r15
  HANDLE v308; // rax
  void *v309; // r15
  HANDLE v310; // rax
  void *v311; // r15
  HANDLE v312; // rax
  HANDLE v313; // rax
  void *v314; // rbx
  HANDLE v315; // rax
  void *v316; // rbx
  HANDLE v317; // rax
  void *v318; // rbx
  HANDLE v319; // rax
  HANDLE v320; // rax
  unsigned int v321; // ebx
  int v322; // esi
  unsigned __int64 v323; // r14
  unsigned __int64 v324; // r15
  void *v325; // rax
  _BYTE *v326; // r12
  unsigned __int8 *v327; // r11
  unsigned __int8 v328; // dl
  _BYTE *v329; // r13
  int v330; // r14d
  int v331; // r8d
  int v332; // r10d
  char v333; // r9
  int v334; // eax
  unsigned int v335; // r14d
  int v336; // eax
  int v337; // eax
  unsigned __int64 v338; // rax
  int v339; // edx
  _BYTE *v340; // r15
  int v341; // r12d
  unsigned __int8 *v342; // rdi
  unsigned __int64 v343; // r13
  int v344; // r11d
  int v345; // r10d
  int v346; // eax
  int v347; // r11d
  int v348; // ebx
  int v349; // r10d
  unsigned int v350; // r14d
  int v351; // ebx
  unsigned int v352; // r14d
  int v353; // ebx
  int v354; // r14d
  unsigned int v355; // ebx
  int v356; // r14d
  int v357; // ebx
  int v358; // r14d
  unsigned int v359; // ebx
  int v360; // r14d
  int v361; // ebx
  unsigned int v362; // r9d
  int v363; // ebx
  int v364; // r9d
  int v365; // ebx
  int v366; // r9d
  unsigned int v367; // r8d
  int v368; // r9d
  int v369; // r8d
  int v370; // r9d
  unsigned int v371; // r8d
  int v372; // r9d
  int v373; // ecx
  unsigned __int64 j; // rax
  void *v375; // rbx
  int v376; // r14d
  HANDLE v377; // rax
  LPVOID v378; // r14
  unsigned int v379; // edx
  int v380; // esi
  unsigned __int64 v381; // rdx
  unsigned int v382; // r10d
  SIZE_T v383; // r12
  unsigned int v384; // edx
  const void *v385; // rbx
  void *v386; // r13
  unsigned int v387; // r14d
  SIZE_T v388; // r10
  unsigned __int64 v389; // r14
  unsigned int *v390; // r10
  int v391; // eax
  unsigned __int64 v392; // r10
  unsigned int v393; // r11d
  HANDLE v394; // rax
  void *v395; // r14
  HANDLE v396; // rax
  _QWORD *v397; // r14
  void *v398; // rbx
  HANDLE v399; // rax
  void *v400; // rbx
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  _QWORD *v409; // r14
  void *v410; // rbx
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  void *v414; // rbx
  HANDLE v415; // rax
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  int v419; // r10d
  int *v420; // rax
  LPVOID v421; // rcx
  unsigned int v422; // r11d
  int v423; // r10d
  int v424; // r10d
  _QWORD *v425; // rax
  LPVOID v426; // rcx
  unsigned int v427; // r11d
  int v428; // r10d
  int v429; // r10d
  _DWORD *v430; // rax
  LPVOID v431; // rcx
  unsigned int v432; // r11d
  int v433; // r10d
  int v434; // r11d
  const void *v435; // rbx
  unsigned int *v436; // rcx
  unsigned int v437; // r14d
  int v438; // r10d
  int v439; // r10d
  unsigned int *v440; // rax
  unsigned int v441; // r14d
  unsigned int *v442; // rcx
  unsigned int v443; // r15d
  unsigned int v444; // r11d
  int v445; // r10d
  int v446; // r10d
  _DWORD *v447; // rax
  int v448; // ecx
  unsigned int *v449; // r11
  int v450; // ebx
  unsigned __int64 v451; // r11
  unsigned int v452; // r10d
  int v453; // ebx
  _DWORD *v454; // r11
  void *v455; // rcx
  unsigned int v456; // r11d
  unsigned int *v457; // r11
  int v458; // ebx
  unsigned __int64 v459; // r11
  unsigned int v460; // r10d
  int v461; // ebx
  unsigned int *v462; // r11
  void *v463; // rcx
  unsigned int v464; // r11d
  unsigned int *v465; // r11
  int v466; // ebx
  unsigned __int64 v467; // r11
  unsigned int v468; // r10d
  unsigned int v469; // edx
  _DWORD *v470; // r11
  _QWORD *v471; // rax
  unsigned int v472; // ecx
  unsigned int v473; // r10d
  unsigned __int8 *v474; // rbx
  unsigned int v475; // r12d
  unsigned int *v476; // r13
  int v477; // r14d
  unsigned int v478; // eax
  unsigned int v479; // ebx
  HANDLE v480; // rax
  _DWORD *v481; // rbx
  unsigned __int64 v482; // rdx
  LPVOID v483; // rcx
  HANDLE v484; // rax
  int v485; // r14d
  _QWORD *v486; // r15
  int v487; // r14d
  SIZE_T v488; // r14
  _BYTE *v489; // rax
  char *v490; // r12
  unsigned __int8 v491; // dl
  SIZE_T k; // rcx
  unsigned __int8 *v493; // r13
  int v494; // ebx
  _BYTE *v495; // r11
  unsigned int v496; // r8d
  int v497; // r9d
  int v498; // ebx
  int v499; // r10d
  char v500; // r8
  int v501; // eax
  unsigned int v502; // ecx
  unsigned int v503; // ebx
  int v504; // eax
  int v505; // eax
  SIZE_T v506; // rax
  int v507; // r15d
  unsigned __int8 *v508; // rdi
  unsigned int v509; // r12d
  _BYTE *v510; // r14
  SIZE_T v511; // r13
  int v512; // r11d
  int v513; // r10d
  int v514; // eax
  int v515; // r11d
  int v516; // r10d
  int v517; // ebx
  unsigned int v518; // r9d
  int v519; // ebx
  int v520; // r9d
  int v521; // ebx
  unsigned int v522; // r9d
  int v523; // ebx
  int v524; // r9d
  int v525; // ebx
  int v526; // r9d
  int v527; // ebx
  int v528; // r9d
  unsigned int v529; // ebx
  unsigned int v530; // r9d
  int v531; // ebx
  int v532; // r9d
  int v533; // ebx
  int v534; // r9d
  int v535; // ebx
  int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  unsigned int v539; // ebx
  int v540; // r9d
  unsigned int v541; // r14d
  HANDLE v542; // rax
  _DWORD *v543; // rax
  _DWORD *v544; // rbx
  HANDLE v545; // rax
  void *v546; // rax
  HANDLE v547; // rax
  _OWORD *v548; // rax
  HANDLE v549; // rax
  _QWORD *v550; // rax
  void *v551; // r12
  HANDLE v552; // rax
  void *v553; // r12
  HANDLE v554; // rax
  void *v555; // r12
  HANDLE v556; // rax
  HANDLE v557; // rax
  void *v558; // rbx
  HANDLE v559; // rax
  void *v560; // rbx
  HANDLE v561; // rax
  void *v562; // rbx
  HANDLE v563; // rax
  void *v564; // rbx
  HANDLE v565; // rax
  HANDLE v566; // rax
  const void **v567; // r15
  int v568; // r14d
  unsigned int v569; // eax
  unsigned int v570; // ebx
  HANDLE v571; // rax
  _DWORD *v572; // rbx
  void *v573; // rcx
  void *v574; // rcx
  HANDLE v575; // rax
  unsigned int v576; // ebx
  unsigned int v577; // r15d
  int v578; // eax
  unsigned int v579; // ecx
  unsigned int v580; // eax
  int v581; // eax
  unsigned int v582; // r10d
  unsigned int *v583; // rcx
  unsigned int v584; // r12d
  int v585; // r11d
  unsigned int v586; // r11d
  unsigned __int64 v587; // rax
  unsigned int *v588; // rcx
  unsigned int v589; // r12d
  unsigned int v590; // r10d
  int v591; // r11d
  unsigned int v592; // r11d
  unsigned __int64 v593; // rax
  unsigned int v594; // eax
  unsigned int v595; // ebx
  int v596; // r14d
  HANDLE v597; // rax
  unsigned int *v598; // rax
  signed int v599; // eax
  unsigned int v600; // r10d
  FARPROC v601; // rax
  int v602; // eax
  _QWORD *v603; // r15
  int v604; // r14d
  unsigned int v605; // edx
  int v606; // r10d
  SIZE_T v607; // r11
  unsigned int v608; // edx
  int v609; // r10d
  SIZE_T v610; // r13
  unsigned int v611; // edx
  int v612; // r10d
  unsigned int v613; // edx
  int v614; // r10d
  SIZE_T v615; // r12
  unsigned int v616; // edx
  int v617; // r10d
  int v618; // r10d
  int v619; // r11d
  HANDLE v620; // rax
  _QWORD *v621; // rax
  _QWORD *v622; // rbx
  HANDLE v623; // rax
  void *v624; // rax
  HANDLE v625; // rax
  void *v626; // rax
  HANDLE v627; // rax
  void *v628; // rax
  void *v629; // r12
  HANDLE v630; // rax
  void *v631; // r12
  HANDLE v632; // rax
  void *v633; // r12
  HANDLE v634; // rax
  HANDLE v635; // rax
  void *v636; // rbx
  HANDLE v637; // rax
  void *v638; // rbx
  HANDLE v639; // rax
  void *v640; // rbx
  HANDLE v641; // rax
  HANDLE v642; // rax
  void *v643; // rbx
  unsigned int v644; // r14d
  SIZE_T v645; // r15
  __int64 v646; // r13
  SIZE_T v647; // r13
  _BYTE *v648; // rax
  _BYTE *v649; // r12
  unsigned __int8 v650; // dl
  unsigned __int8 *v651; // r10
  _BYTE *v652; // r9
  int v653; // r8d
  int v654; // r15d
  int v655; // r11d
  char v656; // dl
  int v657; // eax
  unsigned int v658; // r15d
  int v659; // eax
  int v660; // eax
  int v661; // r15d
  SIZE_T v662; // rax
  int v663; // edx
  _BYTE *v664; // r13
  int v665; // r14d
  unsigned __int8 *v666; // rdi
  SIZE_T v667; // r12
  int v668; // r11d
  int v669; // r10d
  int v670; // eax
  int v671; // r11d
  unsigned int v672; // ebx
  int v673; // r10d
  unsigned int v674; // r15d
  int v675; // ebx
  unsigned int v676; // r15d
  int v677; // ebx
  int v678; // r15d
  unsigned int v679; // ebx
  int v680; // r15d
  int v681; // ebx
  int v682; // r15d
  unsigned int v683; // ebx
  int v684; // r15d
  int v685; // ebx
  unsigned int v686; // r9d
  int v687; // ebx
  int v688; // r9d
  int v689; // ebx
  int v690; // r9d
  unsigned int v691; // r8d
  int v692; // r9d
  int v693; // r8d
  int v694; // r9d
  unsigned int v695; // r8d
  int v696; // r9d
  int v697; // ecx
  SIZE_T m; // rax
  int v699; // r15d
  HANDLE v700; // rax
  char *v701; // r15
  unsigned int v702; // edx
  int v703; // r14d
  unsigned __int64 v704; // rdx
  unsigned int v705; // r10d
  SIZE_T v706; // r12
  unsigned int v707; // edx
  const void *v708; // rbx
  void *v709; // r15
  SIZE_T v710; // r10
  unsigned __int64 v711; // r15
  unsigned int *v712; // r10
  int v713; // eax
  unsigned __int64 v714; // r10
  unsigned int v715; // r11d
  HANDLE v716; // rax
  unsigned __int8 *v717; // r15
  HANDLE v718; // rax
  _QWORD *v719; // r15
  void *v720; // rbx
  HANDLE v721; // rax
  void *v722; // rbx
  HANDLE v723; // rax
  void *v724; // rbx
  HANDLE v725; // rax
  HANDLE v726; // rax
  void *v727; // rbx
  HANDLE v728; // rax
  void *v729; // rbx
  HANDLE v730; // rax
  _QWORD *v731; // r15
  void *v732; // rbx
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  HANDLE v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  unsigned int *v741; // rbx
  unsigned int v742; // edx
  unsigned int v743; // r10d
  int v744; // r11d
  int *v745; // rax
  unsigned __int64 v746; // r11
  int v747; // r10d
  int v748; // r10d
  _QWORD *v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  HANDLE v754; // rax
  HANDLE v755; // rax
  unsigned int puResult[2]; // [rsp+30h] [rbp-D0h] BYREF
  void *v758; // [rsp+38h] [rbp-C8h]
  void *v759; // [rsp+40h] [rbp-C0h]
  void *v760; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int uAddend[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 ullAugend; // [rsp+58h] [rbp-A8h]
  LPVOID v763; // [rsp+60h] [rbp-A0h] BYREF
  int v764; // [rsp+68h] [rbp-98h]
  int v765; // [rsp+6Ch] [rbp-94h]
  int v766; // [rsp+70h] [rbp-90h]
  unsigned int v767; // [rsp+74h] [rbp-8Ch]
  unsigned int v768; // [rsp+78h] [rbp-88h]
  size_t v769; // [rsp+80h] [rbp-80h] BYREF
  void *v770; // [rsp+88h] [rbp-78h]
  LPVOID v771; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v772; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 pullResult; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v774; // [rsp+A8h] [rbp-58h]
  unsigned int v775; // [rsp+ACh] [rbp-54h]
  void *v776; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v777; // [rsp+B8h] [rbp-48h]
  unsigned int v778; // [rsp+BCh] [rbp-44h]
  unsigned int v779; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v780; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned __int64 psz; // [rsp+C8h] [rbp-38h] BYREF
  SIZE_T dwBytes; // [rsp+D0h] [rbp-30h] BYREF
  SIZE_T v783; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v784; // [rsp+E0h] [rbp-20h]
  int v785; // [rsp+E4h] [rbp-1Ch]
  unsigned int v786; // [rsp+E8h] [rbp-18h]
  int v787; // [rsp+ECh] [rbp-14h]
  unsigned __int64 v788; // [rsp+F0h] [rbp-10h]
  LPVOID lpMem; // [rsp+F8h] [rbp-8h]
  void *v790; // [rsp+100h] [rbp+0h]
  SIZE_T v791; // [rsp+108h] [rbp+8h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v792; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v793; // [rsp+118h] [rbp+18h]
  unsigned int v794; // [rsp+11Ch] [rbp+1Ch] BYREF
  unsigned int v795; // [rsp+120h] [rbp+20h]
  unsigned int v796; // [rsp+124h] [rbp+24h]
  unsigned int v797; // [rsp+128h] [rbp+28h]
  unsigned int v798; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v799; // [rsp+130h] [rbp+30h]
  LPVOID v800; // [rsp+138h] [rbp+38h]
  unsigned int v801; // [rsp+140h] [rbp+40h]
  int v802; // [rsp+144h] [rbp+44h]
  unsigned int v803; // [rsp+148h] [rbp+48h]
  unsigned int v804; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v805; // [rsp+150h] [rbp+50h] BYREF
  void *v806; // [rsp+158h] [rbp+58h]
  void *v807; // [rsp+160h] [rbp+60h]
  unsigned int v808; // [rsp+168h] [rbp+68h]
  unsigned int v809; // [rsp+16Ch] [rbp+6Ch]
  int v810; // [rsp+170h] [rbp+70h]
  unsigned int v811; // [rsp+174h] [rbp+74h] BYREF
  unsigned __int64 v812; // [rsp+178h] [rbp+78h]
  LPVOID v813; // [rsp+180h] [rbp+80h]
  unsigned int v814; // [rsp+188h] [rbp+88h]
  unsigned int v815; // [rsp+18Ch] [rbp+8Ch]
  int v816; // [rsp+190h] [rbp+90h]
  unsigned int v817; // [rsp+194h] [rbp+94h] BYREF
  unsigned int v818; // [rsp+198h] [rbp+98h]
  unsigned int v819; // [rsp+19Ch] [rbp+9Ch]
  LPVOID v820; // [rsp+1A0h] [rbp+A0h]
  LPVOID v821; // [rsp+1A8h] [rbp+A8h]
  unsigned int v822; // [rsp+1B0h] [rbp+B0h]
  unsigned int v823; // [rsp+1B4h] [rbp+B4h]
  unsigned int v824; // [rsp+1B8h] [rbp+B8h]
  unsigned int v825; // [rsp+1BCh] [rbp+BCh]
  unsigned int v826; // [rsp+1C0h] [rbp+C0h]
  unsigned int v827; // [rsp+1C4h] [rbp+C4h]
  int v828; // [rsp+1C8h] [rbp+C8h]
  unsigned int v829; // [rsp+1CCh] [rbp+CCh]
  int v830; // [rsp+1D0h] [rbp+D0h]
  int v831; // [rsp+1D8h] [rbp+D8h]
  int v832; // [rsp+1E0h] [rbp+E0h]
  LPVOID v833; // [rsp+1E8h] [rbp+E8h]
  unsigned int v834; // [rsp+1F0h] [rbp+F0h]
  unsigned int v835; // [rsp+1F4h] [rbp+F4h]
  LPVOID v836; // [rsp+1F8h] [rbp+F8h]
  unsigned int v837; // [rsp+200h] [rbp+100h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v838; // [rsp+208h] [rbp+108h] BYREF
  int v839; // [rsp+210h] [rbp+110h]
  int v840; // [rsp+214h] [rbp+114h]
  int v841; // [rsp+218h] [rbp+118h]
  int v842; // [rsp+21Ch] [rbp+11Ch]
  int v843; // [rsp+220h] [rbp+120h]
  int v844; // [rsp+224h] [rbp+124h]
  unsigned int v845; // [rsp+228h] [rbp+128h]
  int v846; // [rsp+230h] [rbp+130h]
  unsigned int v847; // [rsp+238h] [rbp+138h]
  unsigned __int64 v848; // [rsp+240h] [rbp+140h]
  size_t v849; // [rsp+248h] [rbp+148h]
  size_t v850; // [rsp+250h] [rbp+150h]
  unsigned __int64 v851; // [rsp+258h] [rbp+158h]
  SIZE_T v852; // [rsp+260h] [rbp+160h]
  size_t Size; // [rsp+268h] [rbp+168h]
  void *m_p; // [rsp+270h] [rbp+170h]
  size_t v855; // [rsp+278h] [rbp+178h]
  unsigned __int64 v856; // [rsp+280h] [rbp+180h]
  unsigned __int64 v857; // [rsp+288h] [rbp+188h]
  void *v858; // [rsp+290h] [rbp+190h]
  unsigned __int64 v859; // [rsp+298h] [rbp+198h]
  SIZE_T v860; // [rsp+2A0h] [rbp+1A0h]
  __int64 *v861; // [rsp+2A8h] [rbp+1A8h]
  __int64 v862; // [rsp+2B0h] [rbp+1B0h]
  _OWORD *v863; // [rsp+2B8h] [rbp+1B8h]
  __int64 v864; // [rsp+2C0h] [rbp+1C0h]
  unsigned __int64 v865; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int64 v866; // [rsp+2D0h] [rbp+1D0h]
  HMODULE phModule; // [rsp+2D8h] [rbp+1D8h] BYREF
  int *v868; // [rsp+2E0h] [rbp+1E0h]
  _QWORD *v869; // [rsp+2E8h] [rbp+1E8h]
  _DWORD *v870; // [rsp+2F0h] [rbp+1F0h]
  const void *v871; // [rsp+2F8h] [rbp+1F8h]
  unsigned int *v872; // [rsp+300h] [rbp+200h]
  _DWORD *v873; // [rsp+308h] [rbp+208h]
  __int64 v874; // [rsp+310h] [rbp+210h]
  void *v875; // [rsp+318h] [rbp+218h]
  void *v876; // [rsp+320h] [rbp+220h]
  unsigned __int64 v877; // [rsp+328h] [rbp+228h]
  unsigned __int64 v878; // [rsp+330h] [rbp+230h]
  SIZE_T v879; // [rsp+338h] [rbp+238h]
  __int64 *v880; // [rsp+340h] [rbp+240h]
  __int64 v881; // [rsp+348h] [rbp+248h]
  _OWORD *v882; // [rsp+350h] [rbp+250h]
  __int64 v883; // [rsp+358h] [rbp+258h]
  unsigned __int64 v884; // [rsp+360h] [rbp+260h]
  unsigned __int64 v885; // [rsp+368h] [rbp+268h]
  HMODULE hModule; // [rsp+370h] [rbp+270h] BYREF
  int v887; // [rsp+378h] [rbp+278h]
  void *Src; // [rsp+380h] [rbp+280h]
  unsigned int v889; // [rsp+388h] [rbp+288h]
  int v890; // [rsp+38Ch] [rbp+28Ch]
  _QWORD v891[2]; // [rsp+390h] [rbp+290h] BYREF
  int v892; // [rsp+3A0h] [rbp+2A0h]
  unsigned int v893; // [rsp+3A4h] [rbp+2A4h]
  int v894; // [rsp+3A8h] [rbp+2A8h]
  _QWORD v895[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  unsigned int v896; // [rsp+3C0h] [rbp+2C0h]
  unsigned int v897; // [rsp+3C4h] [rbp+2C4h]
  int v898; // [rsp+3C8h] [rbp+2C8h]
  _QWORD *v899; // [rsp+3D0h] [rbp+2D0h]
  int *v900; // [rsp+3D8h] [rbp+2D8h]
  __int64 v901; // [rsp+3E0h] [rbp+2E0h]
  unsigned int uAugend; // [rsp+440h] [rbp+340h] BYREF
  int v903; // [rsp+448h] [rbp+348h]
  int v904; // [rsp+450h] [rbp+350h]
  int v905; // [rsp+458h] [rbp+358h]

  LOBYTE(uAugend) = checkForMicrosoftDomain;
  v1 = 0;
  v810 = 0;
  v838.m_p = 0LL;
  v809 = 0;
  v792.m_p = 0LL;
  v802 = 0;
  v808 = 0;
  v2 = (unsigned __int8 *)LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v792, v2);
  m_p = v792.m_p;
  if ( v792.m_p )
  {
    v816 = 0;
    *(_QWORD *)uAddend = 0LL;
    ullAugend = 0LL;
    v5 = 0LL;
    v788 = 0LL;
    v6 = 0LL;
    lpMem = 0LL;
    Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v785 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v787 = -1;
    v9 = v8;
    if ( !v8 )
    {
      v3 = -1073741801;
      goto LABEL_104;
    }
    memcpy_0(v8, Src, Size);
    v10 = (unsigned int)Size;
    v5 = v9;
    v758 = v9;
    v858 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v855 = 8LL;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( !v12 )
    {
      v3 = -1073741801;
      v6 = 0LL;
      goto LABEL_104;
    }
    memcpy_0(v12, v858, v855);
    v14 = v855;
    v759 = v13;
    v848 = __rdtsc();
    uAugend = 0;
    v15 = RtlUIntAdd(4u, 4u, puResult);
    v16 = v777;
    v3 = v15;
    if ( v15 >= 0 )
      v16 = puResult[0];
    v777 = v16;
    if ( v15 < 0 )
      goto LABEL_28;
    v17 = RtlUIntAdd(0, v16, &uAugend);
    v3 = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_28;
    v18 = RtlUIntAdd(4u, v10, puResult);
    v3 = v18;
    if ( v18 >= 0 )
      v19 = puResult[0];
    v777 = v19;
    if ( v18 < 0 )
      goto LABEL_28;
    v20 = RtlUIntAdd(uAugend, v19, &uAugend);
    v3 = v21 | v20;
    if ( (v21 | v20) < 0 )
      goto LABEL_28;
    v22 = RtlUIntAdd(4u, v14, puResult);
    v3 = v22;
    if ( v22 >= 0 )
      v23 = puResult[0];
    v777 = v23;
    if ( v22 < 0 )
      goto LABEL_28;
    v24 = RtlUIntAdd(uAugend, v23, &uAugend);
    v3 = v25 | v24;
    if ( (v25 | v24) < 0 )
      goto LABEL_28;
    v26 = RtlUIntAdd(4u, 8u, puResult);
    v3 = v26;
    if ( v26 >= 0 )
      v27 = puResult[0];
    v777 = v27;
    if ( v26 < 0 )
      goto LABEL_28;
    v28 = RtlUIntAdd(uAugend, v27, &uAugend);
    v3 = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_28;
    if ( (int)StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v29, &psz) < 0 )
    {
      v3 = -1073741762;
LABEL_28:
      v6 = v13;
LABEL_103:
      v5 = v9;
      goto LABEL_104;
    }
    v31 = RtlUIntAdd(4u, 2 * ((int)psz + 1), puResult);
    v3 = v31;
    if ( v31 >= 0 )
      v32 = puResult[0];
    v777 = v32;
    if ( v31 < 0 )
      goto LABEL_28;
    v33 = RtlUIntAdd(uAugend, v32, &uAugend);
    v3 = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_28;
    v34 = RtlUIntAdd(4u, 4u, puResult);
    v3 = v34;
    if ( v34 >= 0 )
      v35 = puResult[0];
    v777 = v35;
    if ( v34 < 0 )
      goto LABEL_28;
    v36 = RtlUIntAdd(uAugend, v35, &uAugend);
    v3 = v37 | v36;
    if ( (v37 | v36) < 0 )
      goto LABEL_28;
    v38 = RtlUIntAdd(4u, 4u, puResult);
    v3 = v38;
    if ( v38 >= 0 )
      v39 = puResult[0];
    v777 = v39;
    if ( v38 < 0 )
      goto LABEL_28;
    v40 = RtlUIntAdd(uAugend, v39, &uAugend);
    v3 = v41 | v40;
    if ( (v41 | v40) < 0 )
      goto LABEL_28;
    uAddend[1] = uAugend;
    v42 = uAugend;
    v43 = GetProcessHeap();
    v44 = HeapAlloc(v43, 8u, v42);
    if ( !v44 )
    {
      v3 = -1073741801;
      goto LABEL_28;
    }
    ullAugend = (unsigned __int64)v44;
    uAddend[0] = 0;
    v830 = 0;
    v3 = RtlULongLongAdd((unsigned __int64)v44, 4uLL, &pullResult);
    if ( v3 >= 0 )
    {
      if ( v46 + 2 > (_DWORD *)((char *)v46 + uAddend[1]) )
      {
LABEL_45:
        v3 = -1073741789;
        goto LABEL_28;
      }
      v47 = (_DWORD *)pullResult;
      *v46 = v45;
      *v47 = v830;
      ++uAddend[0];
    }
    if ( v3 < 0 )
      goto LABEL_28;
    if ( (_DWORD)v10 )
    {
      if ( ullAugend )
      {
        v50 = 0;
        v51 = (unsigned int *)ullAugend;
        v763 = (LPVOID)ullAugend;
        if ( uAddend[0] )
        {
          while ( 1 )
          {
            v52 = RtlUIntAdd(4u, *v51, &uAugend);
            v3 = v52;
            if ( v52 >= 0 )
              v54 = uAugend;
            v801 = v54;
            if ( v52 < 0 )
              break;
            v3 = RtlULongLongAdd(v53, v54, (unsigned __int64 *)&v763);
            if ( v3 < 0 )
              break;
            v51 = (unsigned int *)v763;
            if ( ++v50 >= uAddend[0] )
              goto LABEL_61;
          }
        }
        else
        {
LABEL_61:
          v3 = RtlULongLongAdd((unsigned __int64)v51, 4uLL, &pullResult);
          if ( v3 >= 0 )
          {
            if ( (unsigned __int64)v55 + v10 + 4 > ullAugend + uAddend[1] )
              goto LABEL_45;
            v56 = (void *)pullResult;
            *v55 = v10;
            memcpy_0(v56, v9, v10);
            ++uAddend[0];
          }
        }
      }
      else
      {
        v48 = RtlUIntAdd(4u, v10, &uAugend);
        v49 = v801;
        v3 = v48;
        if ( v48 >= 0 )
          v49 = uAugend;
        v801 = v49;
        if ( v48 >= 0 )
        {
          v3 = RtlUIntAdd(uAddend[1], v49, &uAddend[1]);
          if ( v3 >= 0 )
          {
            ++uAddend[0];
            goto LABEL_66;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
    }
    if ( v3 < 0 )
      goto LABEL_28;
LABEL_66:
    if ( v14 )
    {
      if ( !ullAugend )
      {
        v57 = 4LL;
        v58 = RtlUIntAdd(4u, v14, &uAugend);
        v59 = v799;
        v3 = v58;
        if ( v58 >= 0 )
          v59 = uAugend;
        v799 = v59;
        if ( v58 >= 0 )
        {
          v3 = RtlUIntAdd(uAddend[1], v59, &uAddend[1]);
          if ( v3 >= 0 )
          {
            ++uAddend[0];
LABEL_87:
            v859 = v848;
            if ( ullAugend )
            {
              v71 = 0;
              v72 = (unsigned int *)ullAugend;
              v763 = (LPVOID)ullAugend;
              if ( uAddend[0] )
              {
                while ( 1 )
                {
                  v73 = RtlUIntAdd(v57, *v72, &uAugend);
                  v3 = v73;
                  if ( v73 >= 0 )
                    v75 = uAugend;
                  v798 = v75;
                  if ( v73 < 0 )
                    break;
                  v3 = RtlULongLongAdd(v74, v75, (unsigned __int64 *)&v763);
                  if ( v3 < 0 )
                    break;
                  v72 = (unsigned int *)v763;
                  if ( ++v71 >= uAddend[0] )
                    goto LABEL_99;
                }
              }
              else
              {
LABEL_99:
                v3 = RtlULongLongAdd((unsigned __int64)v72, v57, &pullResult);
                if ( v3 >= 0 )
                {
                  if ( (unsigned __int64)(v76 + 3) > ullAugend + uAddend[1] )
                  {
                    v3 = -1073741789;
                    goto LABEL_102;
                  }
                  v109 = (_QWORD *)pullResult;
                  *v76 = 8;
                  *v109 = v859;
                  ++uAddend[0];
                }
              }
            }
            else
            {
              v69 = RtlUIntAdd(v57, 8u, &uAugend);
              v70 = v798;
              v3 = v69;
              if ( v69 >= 0 )
                v70 = uAugend;
              v798 = v70;
              if ( v69 >= 0 )
              {
                v3 = RtlUIntAdd(uAddend[1], v70, &uAddend[1]);
                if ( v3 >= 0 )
                {
                  ++uAddend[0];
                  goto LABEL_134;
                }
              }
            }
            if ( v3 >= 0 )
            {
LABEL_134:
              if ( (int)StringCchLengthW(
                          L"ContentDeliveryManager-License-ContentDeliveryAllowed",
                          v70,
                          (unsigned __int64 *)&v763) < 0 )
              {
                v3 = -1073741762;
                goto LABEL_102;
              }
              v3 = RtlULongLongAdd((unsigned __int64)v763, 1uLL, (unsigned __int64 *)&v763);
              if ( v3 >= 0 )
              {
                v110 = (unsigned int)(2 * (_DWORD)v763);
                if ( (_DWORD)v110 )
                {
                  if ( ullAugend )
                  {
                    v113 = 0;
                    v114 = (unsigned int *)ullAugend;
                    v763 = (LPVOID)ullAugend;
                    if ( uAddend[0] )
                    {
                      while ( 1 )
                      {
                        v115 = RtlUIntAdd(v57, *v114, &uAugend);
                        v3 = v115;
                        if ( v115 >= 0 )
                          v117 = uAugend;
                        v797 = v117;
                        if ( v115 < 0 )
                          break;
                        v3 = RtlULongLongAdd(v116, v117, (unsigned __int64 *)&v763);
                        if ( v3 < 0 )
                          break;
                        v114 = (unsigned int *)v763;
                        if ( ++v113 >= uAddend[0] )
                          goto LABEL_150;
                      }
                    }
                    else
                    {
LABEL_150:
                      v3 = RtlULongLongAdd((unsigned __int64)v114, v57, &pullResult);
                      if ( v3 >= 0 )
                      {
                        if ( (unsigned __int64)v118 + v110 + 4 <= ullAugend + uAddend[1] )
                        {
                          v119 = (void *)pullResult;
                          *v118 = v110;
                          memcpy_0(v119, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v110);
                          ++uAddend[0];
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
                    v111 = RtlUIntAdd(v57, v110, &uAugend);
                    v112 = v797;
                    v3 = v111;
                    if ( v111 >= 0 )
                      v112 = uAugend;
                    v797 = v112;
                    if ( v111 >= 0 )
                    {
                      v3 = RtlUIntAdd(uAddend[1], v112, &uAddend[1]);
                      if ( v3 >= 0 )
                      {
                        ++uAddend[0];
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
                goto LABEL_102;
              v831 = v802;
              if ( ullAugend )
              {
                v122 = 0;
                v123 = (unsigned int *)ullAugend;
                v763 = (LPVOID)ullAugend;
                if ( uAddend[0] )
                {
                  while ( 1 )
                  {
                    v124 = RtlUIntAdd(v57, *v123, &uAugend);
                    v3 = v124;
                    if ( v124 >= 0 )
                      v126 = uAugend;
                    v793 = v126;
                    if ( v124 < 0 )
                      break;
                    v3 = RtlULongLongAdd(v125, v126, (unsigned __int64 *)&v763);
                    if ( v3 < 0 )
                      break;
                    v123 = (unsigned int *)v763;
                    if ( ++v122 >= uAddend[0] )
                      goto LABEL_168;
                  }
                }
                else
                {
LABEL_168:
                  v3 = RtlULongLongAdd((unsigned __int64)v123, v57, &pullResult);
                  if ( v3 >= 0 )
                  {
                    if ( (unsigned __int64)(v127 + 2) > ullAugend + uAddend[1] )
                      goto LABEL_170;
                    v128 = (_DWORD *)pullResult;
                    *v127 = v57;
                    *v128 = v831;
                    ++uAddend[0];
                  }
                }
              }
              else
              {
                v120 = RtlUIntAdd(v57, v57, &uAugend);
                v121 = v793;
                v3 = v120;
                if ( v120 >= 0 )
                  v121 = uAugend;
                v793 = v121;
                if ( v120 >= 0 )
                {
                  v3 = RtlUIntAdd(uAddend[1], v121, &uAddend[1]);
                  if ( v3 >= 0 )
                  {
                    ++uAddend[0];
LABEL_173:
                    v832 = v57;
                    if ( !ullAugend )
                    {
                      v129 = RtlUIntAdd(v57, v57, &uAugend);
                      v130 = v796;
                      v3 = v129;
                      if ( v129 >= 0 )
                        v130 = uAugend;
                      v796 = v130;
                      if ( v129 >= 0 )
                      {
                        v3 = RtlUIntAdd(uAddend[1], v130, &uAddend[1]);
                        if ( v3 >= 0 )
                        {
                          ++uAddend[0];
                          goto LABEL_189;
                        }
                      }
LABEL_188:
                      if ( v3 < 0 )
                        goto LABEL_102;
LABEL_189:
                      v138 = RtlUIntAdd(v57, v57, &uAugend);
                      v140 = v778;
                      v3 = v138;
                      if ( v138 >= 0 )
                        v140 = uAugend;
                      v778 = v140;
                      if ( v138 < 0 )
                        goto LABEL_214;
                      uAugend = v140;
                      v141 = RtlUIntAdd(v139, 8u, puResult);
                      v143 = v142;
                      v3 = v141;
                      if ( v141 >= 0 )
                        v143 = puResult[0];
                      v778 = v143;
                      if ( v141 < 0 )
                        goto LABEL_214;
                      v3 = RtlUIntAdd(v142, v143, &uAugend);
                      if ( v3 < 0 )
                        goto LABEL_214;
                      v144 = RtlUIntAdd(v57, v57, puResult);
                      v3 = v144;
                      if ( v144 >= 0 )
                        v145 = puResult[0];
                      v778 = v145;
                      if ( v144 < 0 )
                        goto LABEL_214;
                      v3 = RtlUIntAdd(uAugend, v145, &uAugend);
                      if ( v3 < 0 )
                        goto LABEL_214;
                      v146 = RtlUIntAdd(v57, v57, puResult);
                      v3 = v146;
                      if ( v146 >= 0 )
                        v147 = puResult[0];
                      v778 = v147;
                      if ( v146 < 0 )
                        goto LABEL_214;
                      v3 = RtlUIntAdd(uAugend, v147, &uAugend);
                      if ( v3 < 0 )
                        goto LABEL_214;
                      v148 = RtlUIntAdd(v57, v57, puResult);
                      v3 = v148;
                      if ( v148 >= 0 )
                        v149 = puResult[0];
                      v778 = v149;
                      if ( v148 < 0 )
                        goto LABEL_214;
                      v3 = RtlUIntAdd(uAugend, v149, &uAugend);
                      if ( v3 < 0 )
                        goto LABEL_214;
                      v150 = RtlUIntAdd(v57, v57, puResult);
                      v3 = v150;
                      if ( v150 >= 0 )
                        v151 = puResult[0];
                      v778 = v151;
                      if ( v150 < 0 )
                      {
LABEL_214:
                        v152 = uAugend;
                      }
                      else
                      {
                        v3 = RtlUIntAdd(uAugend, v151, &uAugend);
                        v152 = uAugend;
                        if ( v3 >= 0 )
                          v152 = uAugend;
                      }
                      puResult[0] = v152;
                      if ( v3 < 0 )
                        goto LABEL_102;
                      v153 = 0LL;
                      v821 = 0LL;
                      v763 = 0LL;
                      v154 = 0;
                      v155 = 0LL;
                      v791 = 0LL;
                      v156 = 0;
                      v783 = 0LL;
                      v774 = 0;
                      v800 = 0LL;
                      v771 = 0LL;
                      v784 = 0;
                      v856 = __rdtsc();
                      v779 = 8;
                      v157 = RtlUIntAdd(8u, uAddend[1], &v779);
                      if ( v157 >= 0 )
                      {
                        v158 = (v779 + 7) & 0xFFFFFFF8;
                        if ( v158 >= v779 )
                        {
                          v779 = (v779 + 7) & 0xFFFFFFF8;
                          v159 = v158;
                          v160 = GetProcessHeap();
                          v161 = HeapAlloc(v160, 8u, v159);
                          if ( v161 )
                          {
                            *v161 = uAddend[0];
                            v776 = v161;
                            v157 = RtlULongLongAdd((unsigned __int64)v161, 4uLL, (unsigned __int64 *)&v776);
                            if ( v157 >= 0 )
                            {
                              v163 = v776;
                              *(_DWORD *)v776 = uAddend[1];
                              v157 = RtlULongLongAdd((unsigned __int64)v163, v162, (unsigned __int64 *)&v776);
                              if ( v157 >= 0 )
                              {
                                *(_QWORD *)((char *)v161 + v779 - 8) = v856;
                                memcpy_0(v776, (const void *)ullAugend, uAddend[1]);
                                v154 = v779;
                                v763 = v161;
                                v161 = 0LL;
                              }
                            }
                            if ( v161 )
                            {
                              v164 = GetProcessHeap();
                              HeapFree(v164, 0, v161);
                            }
                            v153 = (unsigned __int8 *)v763;
                          }
                          else
                          {
                            v157 = -1073741801;
                            v153 = 0LL;
                          }
                        }
                        else
                        {
                          v157 = -1073741675;
                        }
                      }
                      v3 = v157 | 0x10000000;
                      if ( v3 >= 0 )
                      {
                        v861 = 0LL;
                        v165 = 0LL;
                        v862 = 0LL;
                        v863 = 0LL;
                        v864 = 0LL;
                        v833 = 0LL;
                        v860 = 0LL;
                        if ( v153 )
                        {
                          v167 = v154;
                          psz = v154;
                          if ( v154
                            && (dwBytes = v154 + 8LL, v168 = DirectUI::HAlloc(dwBytes),
                                                      v790 = v168,
                                                      (v169 = v168) != 0LL) )
                          {
                            v170 = 0;
                            for ( i = 0LL; i < v154; ++i )
                              v170 ^= v153[i];
                            v172 = v153;
                            v767 = 0;
                            v173 = -1;
                            uAugend = 0;
                            v905 = -1;
                            LODWORD(v776) = 0;
                            v174 = v168;
                            v175 = 0;
                            v176 = v167 & 7;
                            if ( (v167 & 7) != 0 )
                            {
                              LODWORD(v776) = 0;
                              v177 = 0;
                              uAugend = 0;
                              v178 = 0;
                              v179 = 56;
                              do
                              {
                                v180 = *v172;
                                if ( v178 >= 4 )
                                  v177 |= v180 << v179;
                                else
                                  v156 |= v180 << (v179 - 32);
                                ++v178;
                                v179 -= 8;
                                ++v172;
                              }
                              while ( v178 < v176 );
                              LODWORD(v776) = v156;
                              uAugend = v177;
                              v181 = v177 ^ 0x42F6B18D;
                              v175 = v156 ^ 0xB17A307A;
                              v905 = v181;
                              v767 = v156 ^ 0xB17A307A;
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
                                v175 = v767;
                                v181 = v905;
                              }
                              v183 = v176 - 4;
                              if ( v176 - 4 <= 0 )
                              {
                                v173 = 0;
                                v905 = 0;
                                if ( v183 < 0 )
                                {
                                  v175 = v175 >> (-8 * v183) << (-8 * v183);
                                  v767 = v175;
                                }
                              }
                              else
                              {
                                v173 = v181 >> (8 * (4 - v183)) << (8 * (4 - v183));
                                v905 = v173;
                              }
                            }
                            v184 = v167 >> 3;
                            if ( v167 >> 3 )
                            {
                              v185 = uAugend;
                              v186 = v172 + 2;
                              v187 = (int)v776;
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
                                v767 = v187 ^ v217;
                                v187 = v192;
                                v905 = v185 ^ v217 ^ v216 ^ 0x79AB814F;
                                v185 = v193;
                                *(v188 - 4) = v767;
                                v767 = __ROR4__(v767, 8);
                                *v188 = v905;
                                v188 += 8;
                                v905 = __ROR4__(v905, 8);
                                *(v188 - 13) = v767;
                                v767 = __ROR4__(v767, 8);
                                *(v188 - 9) = v905;
                                v905 = __ROR4__(v905, 8);
                                *(v188 - 14) = v767;
                                v767 = __ROR4__(v767, 8);
                                *(v188 - 10) = v905;
                                v905 = __ROR4__(v905, 8);
                                *(v188 - 15) = v767;
                                *(v188 - 11) = v905;
                                v175 = __ROR4__(v767, 8);
                                v173 = __ROR4__(v905, 8);
                                v767 = v175;
                                v905 = v173;
                                --v184;
                              }
                              while ( v184 );
                              v167 = psz;
                              v165 = 0LL;
                              v169 = (char *)v790;
                            }
                            *(_QWORD *)&v169[v167] = v170;
                            v218 = dwBytes;
                            v860 = dwBytes;
                            v833 = v169;
                            v861 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                            v862 = 8LL;
                            v864 = 160LL;
                            v863 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                            v219 = GetProcessHeap();
                            v220 = HeapAlloc(v219, 8u, 0x30uLL);
                            v221 = v220;
                            if ( v220 )
                            {
                              *v220 = v218;
                              v222 = GetProcessHeap();
                              v223 = HeapAlloc(v222, 8u, v218);
                              if ( !v223 )
                                goto LABEL_257;
                              *((_QWORD *)v221 + 1) = v223;
                              memcpy_0(v223, v169, v218);
                              v221[4] = 160;
                              v224 = GetProcessHeap();
                              v225 = HeapAlloc(v224, 8u, 0xA0uLL);
                              if ( !v225 )
                                goto LABEL_257;
                              *((_QWORD *)v221 + 3) = v225;
                              *v225 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                              v225[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                              v225[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                              v225[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                              v225[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                              v225[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                              v225[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                              v225[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                              v225[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                              v225[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                              v221[8] = 8;
                              v226 = GetProcessHeap();
                              v227 = HeapAlloc(v226, 8u, 8uLL);
                              if ( v227 )
                              {
                                *((_QWORD *)v221 + 5) = v227;
                                v165 = v221;
                                *v227 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                v166 = 0;
                                v221 = 0LL;
                              }
                              else
                              {
LABEL_257:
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
                            v156 = 0;
                            if ( v166 >= 0 )
                            {
                              v821 = v165;
                              v165 = 0LL;
                            }
                          }
                          else
                          {
                            v166 = -1073741823;
                          }
                          v235 = v833;
                          if ( v833 )
                          {
                            v236 = GetProcessHeap();
                            HeapFree(v236, 0, v235);
                            v833 = 0LL;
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
                          v155 = 0LL;
                        }
                        else
                        {
                          v166 = -1073741811;
                        }
                        v3 = v166 | 0x10000000;
                        if ( v3 >= 0 )
                        {
                          v244 = (const void **)v821;
                          uAugend = 4;
                          v245 = RtlUIntAdd(4u, *(_DWORD *)v821, &uAugend);
                          if ( v245 < 0
                            || (v245 = RtlUIntAdd(uAugend, 4u, &uAugend), v245 < 0)
                            || (v245 = RtlUIntAdd(uAugend, *((_DWORD *)v244 + 4), &uAugend), v245 < 0)
                            || (v245 = RtlUIntAdd(uAugend, 4u, &uAugend), v245 < 0) )
                          {
                            v246 = v795;
                          }
                          else
                          {
                            v245 = RtlUIntAdd(uAugend, *((_DWORD *)v244 + 8), &uAugend);
                            v246 = v795;
                            if ( v245 >= 0 )
                              v246 = uAugend;
                            v795 = v246;
                          }
                          if ( v245 >= 0 )
                          {
                            v247 = v246;
                            v248 = GetProcessHeap();
                            v249 = HeapAlloc(v248, 8u, v247);
                            if ( v249 )
                            {
                              *v249 = *(_DWORD *)v244;
                              v760 = v249;
                              v245 = RtlULongLongAdd((unsigned __int64)v249, 4uLL, (unsigned __int64 *)&v760);
                              if ( v245 >= 0 )
                              {
                                memcpy_0(v760, v244[1], *(unsigned int *)v244);
                                v245 = RtlULongLongAdd(
                                         (unsigned __int64)v760,
                                         *(unsigned int *)v244,
                                         (unsigned __int64 *)&v760);
                                if ( v245 >= 0 )
                                {
                                  v250 = v760;
                                  *(_DWORD *)v760 = *((_DWORD *)v244 + 4);
                                  v245 = RtlULongLongAdd((unsigned __int64)v250, 4uLL, (unsigned __int64 *)&v760);
                                  if ( v245 >= 0 )
                                  {
                                    memcpy_0(v760, v244[3], *((unsigned int *)v244 + 4));
                                    v245 = RtlULongLongAdd(
                                             (unsigned __int64)v760,
                                             *((unsigned int *)v244 + 4),
                                             (unsigned __int64 *)&v760);
                                    if ( v245 >= 0 )
                                    {
                                      v251 = v760;
                                      *(_DWORD *)v760 = *((_DWORD *)v244 + 8);
                                      v245 = RtlULongLongAdd((unsigned __int64)v251, 4uLL, (unsigned __int64 *)&v760);
                                      if ( v245 >= 0 )
                                      {
                                        memcpy_0(v760, v244[5], *((unsigned int *)v244 + 8));
                                        v245 = RtlULongLongAdd(
                                                 (unsigned __int64)v760,
                                                 *((unsigned int *)v244 + 8),
                                                 (unsigned __int64 *)&v760);
                                        if ( v245 >= 0 )
                                        {
                                          v156 = v795;
                                          v155 = v249;
                                          v791 = (SIZE_T)v249;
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
                          if ( v3 >= 0 )
                          {
                            v253 = 0;
                            v865 = 0LL;
                            v834 = 0;
                            v254 = 0;
                            v866 = 0LL;
                            v835 = 0;
                            v794 = 8;
                            v255 = RtlUIntAdd(8u, puResult[0], &v794);
                            v3 = v255 | 0x10000000;
                            if ( v255 >= 0 )
                            {
                              v257 = (v794 + 7) & 0xFFFFFFF8;
                              if ( v257 >= v794 )
                              {
                                v811 = (v794 + 7) & 0xFFFFFFF8;
                                v258 = RtlUIntAdd(v257, v256, &v811);
                                v259 = v814;
                                v3 = v258;
                                if ( v258 >= 0 )
                                  v259 = v811;
                                v814 = v259;
                              }
                              else
                              {
                                v3 = -1073741675;
                              }
                              if ( v3 < 0 )
                                goto LABEL_498;
                              if ( !ullAugend || uAddend[0] <= 1 )
                                goto LABEL_313;
                              v260 = (unsigned int *)ullAugend;
                              *(_QWORD *)puResult = ullAugend;
                              while ( 1 )
                              {
                                v261 = *v260;
                                v3 = RtlULongLongAdd((unsigned __int64)v260, 4uLL, (unsigned __int64 *)puResult);
                                if ( v3 < 0 )
                                  break;
                                v3 = RtlULongLongAdd(*(unsigned __int64 *)puResult, v261, (unsigned __int64 *)puResult);
                                if ( v3 < 0 )
                                  break;
                                v260 = *(unsigned int **)puResult;
                                if ( v262 != -1 )
                                {
                                  v3 = RtlULongLongAdd(
                                         *(unsigned __int64 *)puResult,
                                         4uLL,
                                         (unsigned __int64 *)puResult);
                                  if ( v3 >= 0 )
                                  {
                                    v264 = *(_QWORD *)puResult;
                                    v253 = v263;
                                    if ( !v263 )
                                      v264 = 0LL;
                                    v834 = v263;
                                    v865 = v264;
                                  }
                                  break;
                                }
                              }
                              if ( v3 < 0 )
                                goto LABEL_498;
                              if ( uAddend[0] > 2 )
                              {
                                v265 = (unsigned int *)ullAugend;
                                *(_QWORD *)puResult = ullAugend;
                                while ( 1 )
                                {
                                  v266 = *v265;
                                  v3 = RtlULongLongAdd((unsigned __int64)v265, 4uLL, (unsigned __int64 *)puResult);
                                  if ( v3 < 0 )
                                    break;
                                  v3 = RtlULongLongAdd(
                                         *(unsigned __int64 *)puResult,
                                         v266,
                                         (unsigned __int64 *)puResult);
                                  if ( v3 < 0 )
                                    break;
                                  v265 = *(unsigned int **)puResult;
                                  if ( (unsigned int)(v268 + 1) >= 2 )
                                  {
                                    v3 = RtlULongLongAdd(
                                           *(unsigned __int64 *)puResult,
                                           4uLL,
                                           (unsigned __int64 *)puResult);
                                    if ( v3 >= 0 )
                                    {
                                      v270 = *(_QWORD *)puResult;
                                      v254 = v269;
                                      v835 = v269;
                                      if ( !v269 )
                                        v270 = 0LL;
                                      v866 = v270;
                                    }
                                    break;
                                  }
                                }
                                if ( v3 < 0 )
                                  goto LABEL_498;
                                uAugend = 4;
                                v3 = RtlUIntAdd(4u, v267, &uAugend);
                                if ( v3 < 0
                                  || (v3 = RtlUIntAdd(uAugend, 4u, &uAugend), v3 < 0)
                                  || (v3 = RtlUIntAdd(uAugend, v253, &uAugend), v3 < 0)
                                  || (v3 = RtlUIntAdd(uAugend, 4u, &uAugend), v3 < 0) )
                                {
                                  v271 = v815;
                                }
                                else
                                {
                                  v3 = RtlUIntAdd(uAugend, v254, &uAugend);
                                  v271 = v815;
                                  if ( v3 >= 0 )
                                    v271 = uAugend;
                                  v815 = v271;
                                }
                                if ( v3 < 0 )
                                  goto LABEL_498;
                                if ( v271 > 0x400000 )
                                {
                                  v3 = -2147418113;
                                  goto LABEL_498;
                                }
                                v774 = v271;
                              }
                              else
                              {
LABEL_313:
                                v3 = -1073741811;
                              }
                            }
                            if ( v3 >= 0 )
                            {
                              v272 = v774;
                              v273 = 0;
                              v274 = GetProcessHeap();
                              v275 = (unsigned int *)HeapAlloc(v274, 8u, v272);
                              if ( v275 )
                              {
                                v276 = v275;
                                v783 = (SIZE_T)v275;
                              }
                              else
                              {
                                v273 = -1073741801;
                                v276 = 0LL;
                              }
                              v3 = v273 | 0x10000000;
                              if ( v3 >= 0 )
                              {
                                if ( !v155 || !v276 )
                                {
                                  v3 = -2147024809;
                                  goto LABEL_498;
                                }
                                v897 = v774;
                                v895[0] = v155;
                                v896 = v156;
                                v895[1] = v276;
                                v898 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v280 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v895);
                                  v278 = v774;
                                  v3 = v280 | 0x10000000;
                                  if ( v280 >= 0 )
                                    v278 = v897;
                                  v774 = v278;
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v3 = LastError;
                                  if ( LastError > 0 )
                                    v3 = (unsigned __int16)LastError | 0x80070000;
                                  if ( v3 >= 0 )
                                    v3 = -2147467259;
                                  v278 = v774;
                                }
                                if ( v3 == -805306333 )
                                {
                                  v3 = -2147024774;
                                  goto LABEL_498;
                                }
                                if ( v3 >= 0 )
                                {
                                  uAugend = 0;
                                  v281 = 0LL;
                                  *(_QWORD *)puResult = v276;
                                  if ( v278 < 4 )
                                  {
LABEL_368:
                                    v282 = -1073741762;
                                    goto LABEL_421;
                                  }
                                  v283 = *v276;
                                  v282 = RtlULongLongAdd((unsigned __int64)v276, 4uLL, (unsigned __int64 *)puResult);
                                  if ( v282 < 0 )
                                    goto LABEL_421;
                                  v282 = RtlUIntAdd(0, v284, &uAugend);
                                  if ( v282 < 0 )
                                    goto LABEL_421;
                                  if ( v285 - uAugend < (unsigned int)v283 )
                                    goto LABEL_368;
                                  v790 = *(void **)puResult;
                                  v282 = RtlULongLongAdd(
                                           *(unsigned __int64 *)puResult,
                                           (unsigned int)v283,
                                           (unsigned __int64 *)puResult);
                                  if ( v282 < 0 )
                                    goto LABEL_421;
                                  v282 = RtlUIntAdd(uAugend, v286, &uAugend);
                                  if ( v282 < 0 )
                                    goto LABEL_421;
                                  if ( v287 - uAugend < 4 )
                                    goto LABEL_368;
                                  v288 = (unsigned int)**(_DWORD **)puResult;
                                  v282 = RtlULongLongAdd(
                                           *(unsigned __int64 *)puResult,
                                           4uLL,
                                           (unsigned __int64 *)puResult);
                                  if ( v282 < 0 )
                                    goto LABEL_421;
                                  v282 = RtlUIntAdd(uAugend, v289, &uAugend);
                                  if ( v282 < 0 )
                                    goto LABEL_421;
                                  if ( v290 - uAugend < (unsigned int)v288 )
                                    goto LABEL_368;
                                  psz = *(_QWORD *)puResult;
                                  v282 = RtlULongLongAdd(
                                           *(unsigned __int64 *)puResult,
                                           (unsigned int)v288,
                                           (unsigned __int64 *)puResult);
                                  if ( v282 < 0 )
                                    goto LABEL_421;
                                  v282 = RtlUIntAdd(uAugend, v291, &uAugend);
                                  if ( v282 < 0 )
                                    goto LABEL_421;
                                  if ( v292 - uAugend < 4 )
                                    goto LABEL_368;
                                  v293 = (unsigned int)**(_DWORD **)puResult;
                                  v282 = RtlULongLongAdd(
                                           *(unsigned __int64 *)puResult,
                                           4uLL,
                                           (unsigned __int64 *)puResult);
                                  if ( v282 < 0 )
                                    goto LABEL_421;
                                  v282 = RtlUIntAdd(uAugend, v294, &uAugend);
                                  if ( v282 < 0 )
                                    goto LABEL_421;
                                  if ( v295 - uAugend < (unsigned int)v293 )
                                    goto LABEL_368;
                                  v282 = RtlUIntAdd(uAugend, v293, &uAugend);
                                  if ( v282 < 0 )
                                  {
LABEL_421:
                                    v3 = v282 | 0x10000000;
                                    if ( v3 < 0 )
                                      goto LABEL_498;
                                    v321 = 0;
                                    v807 = 0LL;
                                    v322 = 0;
                                    v857 = 0LL;
                                    if ( !v800 || (v323 = *((_QWORD *)v800 + 1), (v772 = v323) == 0) || !*(_DWORD *)v800 )
                                    {
                                      v322 = -1073741811;
                                      goto LABEL_462;
                                    }
                                    v324 = *(unsigned int *)v800 - 8LL;
                                    psz = v324;
                                    v325 = DirectUI::HAlloc(v324);
                                    v790 = v325;
                                    v326 = v325;
                                    if ( !v325 )
                                    {
                                      v375 = v807;
                                      goto LABEL_459;
                                    }
                                    v327 = (unsigned __int8 *)v323;
                                    v328 = 0;
                                    v329 = v325;
                                    v330 = 0;
                                    v331 = v324 & 7;
                                    if ( (v324 & 7) != 0 )
                                    {
                                      v903 = -1;
                                      v332 = 0;
                                      v765 = 0;
                                      LODWORD(v776) = 0;
                                      LODWORD(v760) = 0;
                                      v333 = 56;
                                      do
                                      {
                                        v334 = *v327;
                                        if ( v332 >= 4 )
                                          v330 |= v334 << v333;
                                        else
                                          v321 |= v334 << (v333 - 32);
                                        ++v332;
                                        v333 -= 8;
                                        ++v327;
                                      }
                                      while ( v332 < v331 );
                                      LODWORD(v760) = v321;
                                      LODWORD(v776) = v330;
                                      v321 ^= 0x92F65A5u;
                                      v335 = v330 ^ 0x699A899C;
                                      v765 = v321;
                                      v336 = 0;
                                      v903 = v335;
                                      if ( (v324 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v336 >= 4 )
                                          {
                                            v335 = __ROL4__(v335, 8);
                                            *v329 = v335;
                                          }
                                          else
                                          {
                                            v321 = __ROL4__(v321, 8);
                                            *v329 = v321;
                                          }
                                          ++v336;
                                          ++v329;
                                        }
                                        while ( v336 < v331 );
                                        v321 = v765;
                                        v335 = v903;
                                      }
                                      v337 = v331 - 4;
                                      if ( v331 - 4 > 0 )
                                      {
                                        v330 = v335 >> (8 * (4 - v337)) << (8 * (4 - v337));
                                        v903 = v330;
                                        goto LABEL_445;
                                      }
                                      v903 = 0;
                                      v330 = 0;
                                      if ( v337 >= 0 )
                                      {
LABEL_445:
                                        v338 = v324 >> 3;
                                        if ( v324 >> 3 )
                                        {
                                          v339 = (int)v776;
                                          v340 = v329 + 7;
                                          v341 = (int)v760;
                                          v342 = v327 + 2;
                                          v343 = v338;
                                          do
                                          {
                                            v344 = *(v342 - 1) | (*(v342 - 2) << 8);
                                            v345 = v342[2] << 8;
                                            v346 = *v342;
                                            v342 += 8;
                                            v347 = *(v342 - 7) | ((v346 | (v344 << 8)) << 8);
                                            v348 = v347 ^ v321;
                                            v349 = *(v342 - 3) | ((*(v342 - 4) | ((*(v342 - 5) | v345) << 8)) << 8);
                                            v350 = v348 ^ v349 ^ v330 ^ 0xAC987321;
                                            v351 = (__ROL4__(v350, 10) + 4991 * __ROL4__(v350 + 1419157410, 5)) ^ v348;
                                            v352 = (43881 * __ROR4__(v351 + 133239679, 9) - __ROL4__(v351, 2)) ^ v350;
                                            v353 = (24670 * (v352 - 4991) - (v352 >> 13)) ^ v351;
                                            v354 = (2033 * __ROL4__(v353 ^ 0xAB69, 6) - __ROL4__(v353, 2)) ^ v352;
                                            v355 = (133239679 - (v354 ^ 0xAB69605E)) ^ v353;
                                            v356 = (43881 * (v355 ^ 0x137F)) ^ __ROR4__(v355, 6) ^ v354;
                                            v357 = (__ROL4__(v356, 2) + 24670 * __ROR4__(v356 + 133239679, 15)) ^ v355;
                                            v358 = (2033 * __ROR4__(v357 + 1419157410, 14) - __ROL4__(v357, 8)) ^ v356;
                                            v359 = __ROR4__(v358, 10) ^ (4991 * __ROR4__(v358 ^ 0xAB69605E, 12)) ^ v357;
                                            v360 = (v359 >> 10) ^ (43881 * (v359 ^ 0x7F1)) ^ v358;
                                            v361 = (2033 * (__ROR4__(~v360, 5) + 24670)) ^ v359;
                                            v362 = v360 ^ (v361 - 2033) ^ 0xAB69605E;
                                            v363 = ((v362 >> 2) + 4991 * __ROL4__(v360 ^ (v361 - 2033) ^ 0xAB6967AF, 2)) ^ v361;
                                            v364 = (__ROL4__(v363, 7) + 43881 * __ROR4__(v363 - 133239679, 6)) ^ v362;
                                            v365 = (24670 * (v364 ^ 0x137F) + __ROR4__(v364, 9)) ^ v363;
                                            v366 = (__ROL4__(v365, 7) + 2033 * __ROL4__(v365 ^ 0xAB69, 5)) ^ v364;
                                            v367 = v365 ^ v366 ^ 0xAC987321;
                                            v368 = (4991 * (__ROR4__(v367, 3) - 43881)) ^ v366;
                                            v369 = (24670 * __ROR4__(v368 - 133239679, 1) - __ROR4__(v368, 6)) ^ v367;
                                            v370 = (__ROL4__(v369, 14) + 2033 * __ROL4__(v369 - 1419157410, 3)) ^ v368;
                                            v371 = (4991 * __ROL4__(v370 - 1419157410, 15) - __ROR4__(v370, 14)) ^ v369;
                                            v372 = (v371 >> 3) ^ (43881 * (v371 ^ 0x605E)) ^ v370;
                                            v903 = v339 ^ v372;
                                            v339 = v349;
                                            v373 = v341 ^ __ROL4__(v372, 2) ^ (24670 * __ROL4__(v372 ^ 0x7F1137F, 4));
                                            v341 = v347;
                                            v765 = v373 ^ v371;
                                            *(v340 - 4) = v373 ^ v371;
                                            v765 = __ROR4__(v765, 8);
                                            *v340 = v903;
                                            v340 += 8;
                                            v903 = __ROR4__(v903, 8);
                                            *(v340 - 13) = v765;
                                            v765 = __ROR4__(v765, 8);
                                            *(v340 - 9) = v903;
                                            v903 = __ROR4__(v903, 8);
                                            *(v340 - 14) = v765;
                                            v765 = __ROR4__(v765, 8);
                                            *(v340 - 10) = v903;
                                            v903 = __ROR4__(v903, 8);
                                            *(v340 - 15) = v765;
                                            *(v340 - 11) = v903;
                                            v321 = __ROR4__(v765, 8);
                                            v330 = __ROR4__(v903, 8);
                                            v765 = v321;
                                            v903 = v330;
                                            --v343;
                                          }
                                          while ( v343 );
                                          v324 = psz;
                                          v328 = 0;
                                          v326 = v790;
                                          v1 = 0;
                                        }
                                        for ( j = 0LL; j < v324; ++j )
                                          v328 ^= v326[j];
                                        if ( v328 == *(_QWORD *)(v324 + v772) )
                                        {
                                          v375 = v326;
                                          v857 = v324;
                                          v807 = v326;
                                          v326 = 0LL;
                                          v376 = 0;
                                        }
                                        else
                                        {
                                          v375 = v807;
                                          v376 = -1073425151;
                                        }
                                        if ( v326 )
                                        {
                                          DirectUI::HFree(v326);
                                          v375 = v807;
                                        }
                                        if ( v376 >= 0 )
                                        {
                                          v771 = v375;
                                          v375 = 0LL;
                                          v807 = 0LL;
                                          v784 = v857;
                                          goto LABEL_460;
                                        }
LABEL_459:
                                        v322 = -1073741823;
LABEL_460:
                                        if ( v375 )
                                        {
                                          v377 = GetProcessHeap();
                                          HeapFree(v377, 0, v375);
                                          v807 = 0LL;
                                        }
LABEL_462:
                                        v3 = v322 | 0x10000000;
                                        if ( v3 < 0 )
                                          goto LABEL_498;
                                        v378 = v771;
                                        uAugend = 0;
                                        *(_QWORD *)puResult = v771;
                                        if ( v784 >= 4 )
                                        {
                                          LODWORD(v760) = *(_DWORD *)v771;
                                          v380 = RtlULongLongAdd(
                                                   (unsigned __int64)v771,
                                                   4uLL,
                                                   (unsigned __int64 *)puResult);
                                          if ( v380 < 0 )
                                            goto LABEL_497;
                                          v380 = RtlUIntAdd(0, v379, &uAugend);
                                          if ( v380 < 0 )
                                            goto LABEL_497;
                                          if ( v784 - uAugend >= v382 )
                                          {
                                            v383 = (unsigned int)**(_DWORD **)puResult;
                                            v380 = RtlULongLongAdd(
                                                     *(unsigned __int64 *)puResult,
                                                     v381,
                                                     (unsigned __int64 *)puResult);
                                            if ( v380 < 0 )
                                              goto LABEL_497;
                                            v380 = RtlUIntAdd(uAugend, v384, &uAugend);
                                            if ( v380 < 0 )
                                              goto LABEL_497;
                                            if ( v784 - uAugend >= (unsigned int)v383 )
                                            {
                                              v380 = RtlUIntAdd(uAugend, v383, &uAugend);
                                              if ( v380 < 0 )
                                                goto LABEL_497;
                                              v385 = *(const void **)puResult;
                                              if ( (unsigned __int64)v378 + v784 >= v383 + *(_QWORD *)puResult
                                                && (unsigned __int64)v378 + v784 - *(_QWORD *)puResult - v383 < 8 )
                                              {
                                                uAugend = 0;
                                                v386 = 0LL;
                                                v380 = 0;
                                                v387 = 0;
                                                if ( !*(_QWORD *)puResult )
                                                {
LABEL_486:
                                                  if ( (_DWORD)v383 )
                                                  {
                                                    v394 = GetProcessHeap();
                                                    v386 = HeapAlloc(v394, 8u, v383);
                                                    if ( !v386 )
                                                    {
                                                      v380 = -1073741801;
                                                      goto LABEL_494;
                                                    }
                                                    v380 = 0;
                                                  }
                                                  if ( v385 )
                                                    memcpy_0(v386, v385, v383);
                                                  lpMem = v386;
                                                  v788 = __PAIR64__(v383, v387);
LABEL_494:
                                                  if ( v380 < 0 || (_DWORD)v760 == (_DWORD)v788 )
                                                    goto LABEL_497;
                                                  goto LABEL_496;
                                                }
                                                v380 = RtlULongLongAdd(
                                                         *(unsigned __int64 *)puResult,
                                                         (unsigned int)v383,
                                                         &v772);
                                                if ( v380 < 0 )
                                                  goto LABEL_494;
                                                v389 = v772;
                                                if ( (unsigned __int64)v385 < v772 )
                                                {
                                                  do
                                                  {
                                                    v380 = RtlULongLongAdd(v388, 4uLL, &v772);
                                                    if ( v380 < 0 )
                                                      goto LABEL_494;
                                                    if ( v772 > v389 )
                                                      goto LABEL_489;
                                                    v391 = RtlUIntAdd(4u, *v390, puResult);
                                                    v380 = v391;
                                                    if ( v391 >= 0 )
                                                      v393 = puResult[0];
                                                    v837 = v393;
                                                    if ( v391 < 0 )
                                                      goto LABEL_494;
                                                    v380 = RtlULongLongAdd(v392, v393, &dwBytes);
                                                    if ( v380 < 0 )
                                                      goto LABEL_494;
                                                    v388 = dwBytes;
                                                    if ( dwBytes > v389 )
                                                      goto LABEL_489;
                                                    ++uAugend;
                                                  }
                                                  while ( dwBytes < v389 );
                                                }
                                                if ( v388 == v389 )
                                                {
                                                  v387 = uAugend;
                                                  goto LABEL_486;
                                                }
LABEL_489:
                                                v380 = -1073741811;
LABEL_497:
                                                v3 = v380 | 0x10000000;
                                                goto LABEL_498;
                                              }
                                            }
                                          }
                                        }
LABEL_496:
                                        v380 = -1073741762;
                                        goto LABEL_497;
                                      }
                                      v321 = v321 >> (-8 * v337) << (-8 * v337);
                                    }
                                    else
                                    {
                                      LODWORD(v776) = -1;
                                      LODWORD(v760) = 0;
                                      v903 = 0;
                                    }
                                    v765 = v321;
                                    goto LABEL_445;
                                  }
                                  if ( v296 != uAugend || (unsigned int)(v283 + v293 + v288) + 12LL != v296 )
                                    goto LABEL_368;
                                  v297 = GetProcessHeap();
                                  v298 = HeapAlloc(v297, 8u, 0x30uLL);
                                  v299 = v298;
                                  if ( !v298 )
                                  {
                                    v282 = -1073741801;
LABEL_411:
                                    if ( v282 >= 0 )
                                    {
                                      v800 = v281;
                                      v281 = 0LL;
                                    }
                                    if ( v281 )
                                    {
                                      v314 = (void *)v281[1];
                                      if ( v314 )
                                      {
                                        v315 = GetProcessHeap();
                                        HeapFree(v315, 0, v314);
                                        v281[1] = 0LL;
                                      }
                                      v316 = (void *)v281[3];
                                      if ( v316 )
                                      {
                                        v317 = GetProcessHeap();
                                        HeapFree(v317, 0, v316);
                                        v281[3] = 0LL;
                                      }
                                      v318 = (void *)v281[5];
                                      if ( v318 )
                                      {
                                        v319 = GetProcessHeap();
                                        HeapFree(v319, 0, v318);
                                        v281[5] = 0LL;
                                      }
                                      v320 = GetProcessHeap();
                                      HeapFree(v320, 0, v281);
                                    }
                                    goto LABEL_421;
                                  }
                                  v282 = 0;
                                  if ( v790 )
                                  {
                                    *(_DWORD *)v298 = v283;
                                    v300 = GetProcessHeap();
                                    v301 = HeapAlloc(v300, 8u, v283);
                                    if ( !v301 )
                                    {
LABEL_391:
                                      v282 = -1073741801;
                                      goto LABEL_403;
                                    }
                                    v299[1] = v301;
                                    memcpy_0(v301, v790, v283);
                                  }
                                  else
                                  {
                                    *(_DWORD *)v298 = 0;
                                    v298[1] = 0LL;
                                  }
                                  v302 = (const void *)psz;
                                  if ( psz )
                                  {
                                    *((_DWORD *)v299 + 4) = v288;
                                    v303 = GetProcessHeap();
                                    v304 = HeapAlloc(v303, 8u, v288);
                                    if ( !v304 )
                                      goto LABEL_391;
                                    v299[3] = v304;
                                    v282 = 0;
                                    memcpy_0(v304, v302, v288);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v299 + 4) = 0;
                                    v299[3] = 0LL;
                                  }
                                  if ( *(_QWORD *)puResult )
                                  {
                                    *((_DWORD *)v299 + 8) = v293;
                                    v305 = GetProcessHeap();
                                    v306 = HeapAlloc(v305, 8u, v293);
                                    if ( !v306 )
                                      goto LABEL_391;
                                    v299[5] = v306;
                                    v282 = 0;
                                    memcpy_0(v306, *(const void **)puResult, v293);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v299 + 8) = 0;
                                    v299[5] = 0LL;
                                  }
                                  v281 = v299;
                                  v299 = 0LL;
LABEL_403:
                                  if ( v299 )
                                  {
                                    v307 = (void *)v299[1];
                                    if ( v307 )
                                    {
                                      v308 = GetProcessHeap();
                                      HeapFree(v308, 0, v307);
                                      v299[1] = 0LL;
                                    }
                                    v309 = (void *)v299[3];
                                    if ( v309 )
                                    {
                                      v310 = GetProcessHeap();
                                      HeapFree(v310, 0, v309);
                                      v299[3] = 0LL;
                                    }
                                    v311 = (void *)v299[5];
                                    if ( v311 )
                                    {
                                      v312 = GetProcessHeap();
                                      HeapFree(v312, 0, v311);
                                      v299[5] = 0LL;
                                    }
                                    v313 = GetProcessHeap();
                                    HeapFree(v313, 0, v299);
                                  }
                                  goto LABEL_411;
                                }
                              }
                            }
                          }
                        }
                      }
LABEL_498:
                      v395 = v763;
                      if ( v763 )
                      {
                        v396 = GetProcessHeap();
                        HeapFree(v396, 0, v395);
                      }
                      v397 = v821;
                      if ( v821 )
                      {
                        v398 = (void *)*((_QWORD *)v821 + 1);
                        if ( v398 )
                        {
                          v399 = GetProcessHeap();
                          HeapFree(v399, 0, v398);
                          v397[1] = 0LL;
                        }
                        v400 = (void *)v397[3];
                        if ( v400 )
                        {
                          v401 = GetProcessHeap();
                          HeapFree(v401, 0, v400);
                          v397[3] = 0LL;
                        }
                        v402 = (void *)v397[5];
                        if ( v402 )
                        {
                          v403 = GetProcessHeap();
                          HeapFree(v403, 0, v402);
                          v397[5] = 0LL;
                        }
                        v404 = GetProcessHeap();
                        HeapFree(v404, 0, v397);
                        v821 = 0LL;
                      }
                      v405 = (void *)v791;
                      if ( v791 )
                      {
                        v406 = GetProcessHeap();
                        HeapFree(v406, 0, v405);
                      }
                      v407 = (void *)v783;
                      if ( v783 )
                      {
                        v408 = GetProcessHeap();
                        HeapFree(v408, 0, v407);
                      }
                      v409 = v800;
                      if ( v800 )
                      {
                        v410 = (void *)*((_QWORD *)v800 + 1);
                        if ( v410 )
                        {
                          v411 = GetProcessHeap();
                          HeapFree(v411, 0, v410);
                          v409[1] = 0LL;
                        }
                        v412 = (void *)v409[3];
                        if ( v412 )
                        {
                          v413 = GetProcessHeap();
                          HeapFree(v413, 0, v412);
                          v409[3] = 0LL;
                        }
                        v414 = (void *)v409[5];
                        if ( v414 )
                        {
                          v415 = GetProcessHeap();
                          HeapFree(v415, 0, v414);
                          v409[5] = 0LL;
                        }
                        v416 = GetProcessHeap();
                        HeapFree(v416, 0, v409);
                      }
                      v417 = v771;
                      if ( v771 )
                      {
                        v418 = GetProcessHeap();
                        HeapFree(v418, 0, v417);
                      }
                      if ( v3 < 0 )
                        goto LABEL_525;
                      if ( !(_DWORD)v788 )
                      {
LABEL_524:
                        v3 = -1073425151;
LABEL_525:
                        v5 = v758;
                        v6 = v759;
LABEL_104:
                        *(_QWORD *)uAddend = 0LL;
                        v77 = (void *)ullAugend;
                        if ( ullAugend )
                        {
                          v78 = GetProcessHeap();
                          HeapFree(v78, 0, v77);
                          ullAugend = 0LL;
                        }
                        v788 = 0LL;
                        v79 = lpMem;
                        if ( lpMem )
                        {
                          v80 = GetProcessHeap();
                          HeapFree(v80, 0, v79);
                          lpMem = 0LL;
                        }
                        if ( v5 )
                        {
                          v81 = GetProcessHeap();
                          HeapFree(v81, 0, v5);
                        }
                        if ( v6 )
                        {
                          v82 = GetProcessHeap();
                          HeapFree(v82, 0, v6);
                        }
                        if ( v3 < 0 )
                          goto LABEL_3;
                        if ( !v802 )
                        {
LABEL_993:
                          v4 = v809;
                          v889 = v808;
                          v838.m_p = (unsigned __int8 *)m_p;
                          v792.m_p = 0LL;
                          goto LABEL_4;
                        }
                        v828 = 0;
                        v769 = 0LL;
                        v83 = 0LL;
                        v770 = 0LL;
                        v84 = 0LL;
                        v812 = 0LL;
                        v813 = 0LL;
                        v875 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
                        v849 = 160LL;
                        v85 = GetProcessHeap();
                        v86 = HeapAlloc(v85, 8u, 0xA0uLL);
                        v87 = v86;
                        if ( !v86 )
                        {
LABEL_985:
                          v769 = 0LL;
                          v750 = v770;
                          if ( v770 )
                          {
                            v751 = GetProcessHeap();
                            HeapFree(v751, 0, v750);
                            v770 = 0LL;
                          }
                          v812 = 0LL;
                          v752 = v813;
                          if ( v813 )
                          {
                            v753 = GetProcessHeap();
                            HeapFree(v753, 0, v752);
                            v813 = 0LL;
                          }
                          if ( v83 )
                          {
                            v754 = GetProcessHeap();
                            HeapFree(v754, 0, v83);
                          }
                          if ( v84 )
                          {
                            v755 = GetProcessHeap();
                            HeapFree(v755, 0, v84);
                          }
                          goto LABEL_993;
                        }
                        memcpy_0(v86, v875, v849);
                        v88 = (unsigned int)v849;
                        v83 = v87;
                        v759 = v87;
                        v850 = 8LL;
                        v876 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                        v89 = GetProcessHeap();
                        v90 = HeapAlloc(v89, 8u, 8uLL);
                        v91 = v90;
                        if ( !v90 )
                        {
                          v84 = 0LL;
                          goto LABEL_985;
                        }
                        memcpy_0(v90, v876, v850);
                        v92 = v850;
                        v758 = v91;
                        v877 = __rdtsc();
                        uAugend = 0;
                        if ( (int)RtlUIntAdd(4u, 4u, puResult) < 0 )
                          goto LABEL_647;
                        v803 = puResult[0];
                        if ( (int)RtlUIntAdd(0, puResult[0], &uAugend) < 0 )
                          goto LABEL_647;
                        if ( (int)RtlUIntAdd(v93, v88, puResult) < 0 )
                          goto LABEL_647;
                        v803 = puResult[0];
                        v94 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                        if ( (v96 | v94) < 0 )
                          goto LABEL_647;
                        if ( (int)RtlUIntAdd(v95, v92, puResult) < 0 )
                          goto LABEL_647;
                        v803 = puResult[0];
                        v97 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                        if ( (v99 | v97) < 0 )
                          goto LABEL_647;
                        if ( (int)RtlUIntAdd(v98, v98 + 4, puResult) < 0 )
                          goto LABEL_647;
                        v803 = puResult[0];
                        v100 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                        if ( (v101 | v100) < 0 )
                          goto LABEL_647;
                        HIDWORD(v769) = uAugend;
                        v102 = uAugend;
                        v103 = GetProcessHeap();
                        v104 = HeapAlloc(v103, 8u, v102);
                        if ( !v104 )
                          goto LABEL_647;
                        v770 = v104;
                        LODWORD(v769) = 0;
                        v846 = 4;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v104, 4uLL, &pullResult) < 0
                          || v105 + 2 > (unsigned int *)((char *)v105 + HIDWORD(v769)) )
                        {
                          goto LABEL_647;
                        }
                        v107 = (_DWORD *)pullResult;
                        *v105 = v106;
                        *v107 = v846;
                        v108 = v769 + 1;
                        LODWORD(v769) = v769 + 1;
                        if ( (_DWORD)v88 )
                        {
                          if ( !v770 )
                          {
                            if ( (int)RtlUIntAdd(v106, v88, &uAugend) < 0 )
                              goto LABEL_647;
                            v847 = uAugend;
                            if ( (int)RtlUIntAdd(HIDWORD(v769), uAugend, (unsigned int *)&v769 + 1) < 0 )
                              goto LABEL_647;
                            v108 = v769 + 1;
                            LODWORD(v769) = v769 + 1;
                            goto LABEL_629;
                          }
                          v449 = (unsigned int *)v770;
                          v450 = 0;
                          v771 = v770;
                          if ( v108 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v449, &uAugend) >= 0 )
                            {
                              v847 = uAugend;
                              if ( (int)RtlULongLongAdd(v451, uAugend, (unsigned __int64 *)&v771) < 0 )
                                break;
                              v449 = (unsigned int *)v771;
                              if ( ++v450 >= v452 )
                                goto LABEL_624;
                            }
                            goto LABEL_647;
                          }
LABEL_624:
                          v453 = RtlULongLongAdd((unsigned __int64)v449, 4uLL, &pullResult);
                          if ( v453 < 0 || (char *)v454 + v88 + 4 > (char *)v770 + HIDWORD(v769) )
                            goto LABEL_647;
                          v455 = (void *)pullResult;
                          *v454 = v88;
                          memcpy_0(v455, v87, v88);
                          v106 = 4;
                          v108 = v769 + 1;
                          LODWORD(v769) = v769 + 1;
                        }
                        else
                        {
                          v453 = -1073741811;
                        }
                        if ( v453 < 0 )
                          goto LABEL_647;
LABEL_629:
                        if ( v92 )
                        {
                          if ( !v770 )
                          {
                            if ( (int)RtlUIntAdd(v106, v92, &uAugend) < 0 )
                              goto LABEL_647;
                            v822 = uAugend;
                            if ( (int)RtlUIntAdd(HIDWORD(v769), uAugend, (unsigned int *)&v769 + 1) < 0 )
                              goto LABEL_647;
                            v108 = v769 + 1;
                            LODWORD(v769) = v769 + 1;
                            goto LABEL_644;
                          }
                          v457 = (unsigned int *)v770;
                          v458 = 0;
                          v771 = v770;
                          if ( v108 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v457, &uAugend) >= 0 )
                            {
                              v822 = uAugend;
                              if ( (int)RtlULongLongAdd(v459, uAugend, (unsigned __int64 *)&v771) < 0 )
                                break;
                              v457 = (unsigned int *)v771;
                              if ( ++v458 >= v460 )
                                goto LABEL_638;
                            }
                            goto LABEL_647;
                          }
LABEL_638:
                          v461 = RtlULongLongAdd((unsigned __int64)v457, 4uLL, &pullResult);
                          if ( v461 < 0 || (char *)v462 + v92 + 4 > (char *)v770 + HIDWORD(v769) )
                            goto LABEL_647;
                          v463 = (void *)pullResult;
                          *v462 = v92;
                          memcpy_0(v463, v91, v92);
                          v108 = v769 + 1;
                          LODWORD(v769) = v769 + 1;
                        }
                        else
                        {
                          v461 = -1073741811;
                        }
                        if ( v461 < 0 )
                          goto LABEL_647;
                        v456 = 4;
LABEL_644:
                        v878 = v877;
                        if ( v770 )
                        {
                          v465 = (unsigned int *)v770;
                          v466 = 0;
                          v771 = v770;
                          if ( v108 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v465, &uAugend) >= 0 )
                            {
                              v823 = uAugend;
                              if ( (int)RtlULongLongAdd(v467, uAugend, (unsigned __int64 *)&v771) < 0 )
                                break;
                              v465 = (unsigned int *)v771;
                              if ( ++v466 >= v468 )
                                goto LABEL_652;
                            }
                            goto LABEL_647;
                          }
LABEL_652:
                          if ( (int)RtlULongLongAdd((unsigned __int64)v465, 4uLL, &pullResult) < 0
                            || v470 + 3 > (_DWORD *)((char *)v770 + HIDWORD(v769)) )
                          {
                            goto LABEL_647;
                          }
                          v471 = (_QWORD *)pullResult;
                          *v470 = 8;
                          v464 = v469;
                          *v471 = v878;
                        }
                        else
                        {
                          if ( (int)RtlUIntAdd(v456, 8u, &uAugend) < 0 )
                            goto LABEL_647;
                          v823 = uAugend;
                          if ( (int)RtlUIntAdd(HIDWORD(v769), uAugend, (unsigned int *)&v769 + 1) < 0 )
                            goto LABEL_647;
                        }
                        LODWORD(v769) = v769 + 1;
                        if ( (int)RtlUIntAdd(v464, v464, &uAugend) >= 0 )
                        {
                          v824 = uAugend;
                          puResult[0] = uAugend;
                          if ( (int)RtlUIntAdd(v472, 8u, &uAugend) >= 0 )
                          {
                            v824 = uAugend;
                            if ( (int)RtlUIntAdd(v473, uAugend, puResult) >= 0 )
                            {
                              v474 = 0LL;
                              v820 = 0LL;
                              v792.m_p = 0LL;
                              v475 = 0;
                              v771 = 0LL;
                              v476 = 0LL;
                              LODWORD(v776) = 0;
                              psz = 0LL;
                              v775 = 0;
                              v800 = 0LL;
                              v790 = 0LL;
                              v786 = 0;
                              v851 = __rdtsc();
                              v780 = 8;
                              v477 = RtlUIntAdd(8u, HIDWORD(v769), &v780);
                              if ( v477 >= 0 )
                              {
                                v478 = (v780 + 7) & 0xFFFFFFF8;
                                if ( v478 >= v780 )
                                {
                                  v780 = (v780 + 7) & 0xFFFFFFF8;
                                  v479 = v478;
                                  v480 = GetProcessHeap();
                                  v481 = HeapAlloc(v480, 8u, v479);
                                  if ( v481 )
                                  {
                                    v763 = v481;
                                    *v481 = v769;
                                    v477 = RtlULongLongAdd((unsigned __int64)v481, 4uLL, (unsigned __int64 *)&v763);
                                    if ( v477 >= 0 )
                                    {
                                      v483 = v763;
                                      *(_DWORD *)v763 = HIDWORD(v769);
                                      v477 = RtlULongLongAdd((unsigned __int64)v483, v482, (unsigned __int64 *)&v763);
                                      if ( v477 >= 0 )
                                      {
                                        *(_QWORD *)((char *)v481 + v780 - 8) = v851;
                                        memcpy_0(v763, v770, HIDWORD(v769));
                                        v475 = v780;
                                        v792.m_p = (unsigned __int8 *)v481;
                                        v481 = 0LL;
                                      }
                                    }
                                    if ( v481 )
                                    {
                                      v484 = GetProcessHeap();
                                      HeapFree(v484, 0, v481);
                                    }
                                    v474 = v792.m_p;
                                  }
                                  else
                                  {
                                    v477 = -1073741801;
                                    v474 = 0LL;
                                  }
                                }
                                else
                                {
                                  v477 = -1073741675;
                                }
                              }
                              v485 = v477 | 0x10000000;
                              if ( v485 < 0 )
                                goto LABEL_940;
                              v880 = 0LL;
                              v486 = 0LL;
                              v881 = 0LL;
                              v882 = 0LL;
                              v883 = 0LL;
                              v836 = 0LL;
                              v879 = 0LL;
                              if ( v474 )
                              {
                                v488 = v475;
                                dwBytes = v475;
                                if ( v475
                                  && (v791 = v475 + 8LL,
                                      v489 = DirectUI::HAlloc(v791),
                                      v783 = (SIZE_T)v489,
                                      (v490 = v489) != 0LL) )
                                {
                                  v491 = 0;
                                  for ( k = 0LL; k < v488; ++k )
                                    v491 ^= v474[k];
                                  v493 = v474;
                                  v768 = 0;
                                  v494 = -1;
                                  LODWORD(v760) = 0;
                                  v764 = -1;
                                  uAugend = 0;
                                  v495 = v489;
                                  v496 = 0;
                                  v497 = v488 & 7;
                                  if ( (v488 & 7) != 0 )
                                  {
                                    v498 = 0;
                                    LODWORD(v760) = 0;
                                    v499 = 0;
                                    uAugend = 0;
                                    v500 = 56;
                                    do
                                    {
                                      v501 = *v493;
                                      if ( v499 >= 4 )
                                      {
                                        v502 = uAugend;
                                        v498 |= v501 << v500;
                                      }
                                      else
                                      {
                                        v502 = (v501 << (v500 - 32)) | uAugend;
                                        uAugend = v502;
                                      }
                                      ++v499;
                                      v500 -= 8;
                                      ++v493;
                                    }
                                    while ( v499 < v497 );
                                    LODWORD(v760) = v498;
                                    v503 = v498 ^ 0x42F6B18D;
                                    v496 = v502 ^ 0xB17A307A;
                                    v764 = v503;
                                    v768 = v502 ^ 0xB17A307A;
                                    v504 = 0;
                                    if ( (v488 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v504 >= 4 )
                                        {
                                          v503 = __ROL4__(v503, 8);
                                          *v495 = v503;
                                        }
                                        else
                                        {
                                          v496 = __ROL4__(v496, 8);
                                          *v495 = v496;
                                        }
                                        ++v504;
                                        ++v495;
                                      }
                                      while ( v504 < v497 );
                                      v496 = v768;
                                      v503 = v764;
                                    }
                                    v505 = v497 - 4;
                                    if ( v497 - 4 <= 0 )
                                    {
                                      v494 = 0;
                                      v764 = 0;
                                      if ( v505 < 0 )
                                      {
                                        v496 = v496 >> (-8 * v505) << (-8 * v505);
                                        v768 = v496;
                                      }
                                    }
                                    else
                                    {
                                      v494 = v503 >> (8 * (4 - v505)) << (8 * (4 - v505));
                                      v764 = v494;
                                    }
                                  }
                                  v506 = v488 >> 3;
                                  if ( v488 >> 3 )
                                  {
                                    v507 = (int)v760;
                                    v508 = v493 + 2;
                                    v509 = uAugend;
                                    v510 = v495 + 7;
                                    v511 = v506;
                                    do
                                    {
                                      v512 = *(v508 - 1) | (*(v508 - 2) << 8);
                                      v513 = v508[2] << 8;
                                      v514 = *v508;
                                      v508 += 8;
                                      v515 = *(v508 - 7) | ((v514 | (v512 << 8)) << 8);
                                      v516 = *(v508 - 3) | ((*(v508 - 4) | ((*(v508 - 5) | v513) << 8)) << 8);
                                      v517 = v516 ^ v494;
                                      v518 = v496 ^ v515 ^ (v517 - 19032) ^ 0xC81ECB17;
                                      v519 = (__ROR4__(v518, 7) + 45493 * __ROR4__(v496 ^ v515 ^ (v517 - 19032), 15)) ^ v517;
                                      v520 = (51991 * __ROR4__(v519 - 1313519016, 9) - __ROR4__(v519, 10)) ^ v518;
                                      v521 = (__ROL4__(v520, 5) + 51230 * __ROL4__(v520 ^ 0xCB17, 4)) ^ v519;
                                      v522 = (-937506025 - (v521 ^ 0xB1B54A58)) ^ v520;
                                      v523 = (45493 * (v522 - 19032) - (v522 >> 6)) ^ v521;
                                      v524 = (19032 * (__ROR4__(v523, 15) ^ 0xCB17)) ^ v522;
                                      v525 = (51991 * (__ROR4__(~v524, 3) + 51230)) ^ v523;
                                      v526 = (v525 + 937486993) ^ v524;
                                      v527 = (45493 * (v526 ^ 0xC81E)) ^ __ROR4__(v526, 10) ^ v525;
                                      v528 = __ROR4__(v527, 3) ^ (51991 * __ROL4__(v527 ^ 0x4A58, 6)) ^ v526;
                                      v529 = (19032 * (__ROR4__(v528, 15) - 51230)) ^ v527;
                                      v530 = (v529 >> 15) ^ (19032 * __ROL4__(v529 - 51991, 3)) ^ (v529 >> 1) ^ (19032 * (v529 ^ 0xC81E)) ^ v528;
                                      v531 = (45493 * (v530 - 51991) - (v530 >> 13)) ^ v529;
                                      v532 = __ROR4__(v531, 11) ^ (51991 * __ROR4__(-1313519016 - v531, 9)) ^ v530;
                                      v533 = (v532 + 1313467786) ^ v531;
                                      v534 = (19032 * (v533 ^ 0xB1B5) - __ROR4__(v533, 7)) ^ v532;
                                      v535 = (45493 * __ROL4__(v534 ^ 0xC81E, 4) - __ROR4__(v534, 16)) ^ v533;
                                      v536 = (__ROR4__(v535, 4) + 51991 * __ROR4__(-1313519016 - v535, 10)) ^ v534;
                                      v537 = __ROR4__(v536, 9) ^ (51230 * __ROR4__(v536 + 1313519016, 4)) ^ v535;
                                      v538 = (19032 * __ROL4__(v537 ^ 0xC81ECB17, 8) - __ROL4__(v537, 2)) ^ v536;
                                      v539 = (45493 * __ROR4__(-937506025 - v538, 11) - __ROR4__(v538, 12)) ^ v537;
                                      v540 = (v539 >> 8) ^ (51991 * (v539 ^ 0xB1B5)) ^ v538;
                                      v768 = v509 ^ v540;
                                      v509 = v515;
                                      v764 = v507 ^ v540 ^ v539 ^ 0x79AB814F;
                                      v507 = v516;
                                      *(v510 - 4) = v768;
                                      v768 = __ROR4__(v768, 8);
                                      *v510 = v764;
                                      v510 += 8;
                                      v764 = __ROR4__(v764, 8);
                                      *(v510 - 13) = v768;
                                      v768 = __ROR4__(v768, 8);
                                      *(v510 - 9) = v764;
                                      v764 = __ROR4__(v764, 8);
                                      *(v510 - 14) = v768;
                                      v768 = __ROR4__(v768, 8);
                                      *(v510 - 10) = v764;
                                      v764 = __ROR4__(v764, 8);
                                      *(v510 - 15) = v768;
                                      *(v510 - 11) = v764;
                                      v496 = __ROR4__(v768, 8);
                                      v494 = __ROR4__(v764, 8);
                                      v768 = v496;
                                      v764 = v494;
                                      --v511;
                                    }
                                    while ( v511 );
                                    v488 = dwBytes;
                                    v1 = 0;
                                    v490 = (char *)v783;
                                    v486 = 0LL;
                                  }
                                  *(_QWORD *)&v490[v488] = v491;
                                  v541 = v791;
                                  v879 = v791;
                                  v836 = v490;
                                  v880 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                  v881 = 8LL;
                                  v883 = 160LL;
                                  v882 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                  v542 = GetProcessHeap();
                                  v543 = HeapAlloc(v542, 8u, 0x30uLL);
                                  v544 = v543;
                                  if ( v543 )
                                  {
                                    *v543 = v541;
                                    v545 = GetProcessHeap();
                                    v546 = HeapAlloc(v545, 8u, v541);
                                    if ( !v546 )
                                      goto LABEL_699;
                                    *((_QWORD *)v544 + 1) = v546;
                                    memcpy_0(v546, v490, v541);
                                    v544[4] = 160;
                                    v547 = GetProcessHeap();
                                    v548 = HeapAlloc(v547, 8u, 0xA0uLL);
                                    if ( !v548 )
                                      goto LABEL_699;
                                    *((_QWORD *)v544 + 3) = v548;
                                    *v548 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                    v548[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                    v548[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                    v548[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                    v548[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                    v548[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                    v548[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                    v548[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                    v548[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                    v548[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                    v544[8] = 8;
                                    v549 = GetProcessHeap();
                                    v550 = HeapAlloc(v549, 8u, 8uLL);
                                    if ( v550 )
                                    {
                                      *((_QWORD *)v544 + 5) = v550;
                                      v486 = v544;
                                      *v550 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                      v487 = 0;
                                      v544 = 0LL;
                                    }
                                    else
                                    {
LABEL_699:
                                      v487 = -1073741801;
                                    }
                                    if ( v544 )
                                    {
                                      v551 = (void *)*((_QWORD *)v544 + 1);
                                      if ( v551 )
                                      {
                                        v552 = GetProcessHeap();
                                        HeapFree(v552, 0, v551);
                                        *((_QWORD *)v544 + 1) = 0LL;
                                      }
                                      v553 = (void *)*((_QWORD *)v544 + 3);
                                      if ( v553 )
                                      {
                                        v554 = GetProcessHeap();
                                        HeapFree(v554, 0, v553);
                                        *((_QWORD *)v544 + 3) = 0LL;
                                      }
                                      v555 = (void *)*((_QWORD *)v544 + 5);
                                      if ( v555 )
                                      {
                                        v556 = GetProcessHeap();
                                        HeapFree(v556, 0, v555);
                                        *((_QWORD *)v544 + 5) = 0LL;
                                      }
                                      v557 = GetProcessHeap();
                                      HeapFree(v557, 0, v544);
                                    }
                                  }
                                  else
                                  {
                                    v487 = -1073741801;
                                  }
                                  v476 = 0LL;
                                  if ( v487 >= 0 )
                                  {
                                    v820 = v486;
                                    v486 = 0LL;
                                  }
                                }
                                else
                                {
                                  v487 = -1073741823;
                                }
                                v558 = v836;
                                if ( v836 )
                                {
                                  v559 = GetProcessHeap();
                                  HeapFree(v559, 0, v558);
                                  v836 = 0LL;
                                }
                                if ( v486 )
                                {
                                  v560 = (void *)v486[1];
                                  if ( v560 )
                                  {
                                    v561 = GetProcessHeap();
                                    HeapFree(v561, 0, v560);
                                    v486[1] = 0LL;
                                  }
                                  v562 = (void *)v486[3];
                                  if ( v562 )
                                  {
                                    v563 = GetProcessHeap();
                                    HeapFree(v563, 0, v562);
                                    v486[3] = 0LL;
                                  }
                                  v564 = (void *)v486[5];
                                  if ( v564 )
                                  {
                                    v565 = GetProcessHeap();
                                    HeapFree(v565, 0, v564);
                                    v486[5] = 0LL;
                                  }
                                  v566 = GetProcessHeap();
                                  HeapFree(v566, 0, v486);
                                }
                              }
                              else
                              {
                                v487 = -1073741811;
                              }
                              v485 = v487 | 0x10000000;
                              if ( v485 < 0 )
                                goto LABEL_940;
                              v567 = (const void **)v820;
                              uAugend = 4;
                              v568 = RtlUIntAdd(4u, *(_DWORD *)v820, &uAugend);
                              if ( v568 < 0
                                || (v568 = RtlUIntAdd(uAugend, 4u, &uAugend), v568 < 0)
                                || (v568 = RtlUIntAdd(uAugend, *((_DWORD *)v567 + 4), &uAugend), v568 < 0)
                                || (v568 = RtlUIntAdd(uAugend, 4u, &uAugend), v568 < 0) )
                              {
                                v569 = v804;
                              }
                              else
                              {
                                v568 = RtlUIntAdd(uAugend, *((_DWORD *)v567 + 8), &uAugend);
                                v569 = v804;
                                if ( v568 >= 0 )
                                  v569 = uAugend;
                                v804 = v569;
                              }
                              if ( v568 >= 0 )
                              {
                                v570 = v569;
                                v571 = GetProcessHeap();
                                v572 = HeapAlloc(v571, 8u, v570);
                                if ( v572 )
                                {
                                  *v572 = *(_DWORD *)v567;
                                  v760 = v572;
                                  v568 = RtlULongLongAdd((unsigned __int64)v572, 4uLL, (unsigned __int64 *)&v760);
                                  if ( v568 >= 0 )
                                  {
                                    memcpy_0(v760, v567[1], *(unsigned int *)v567);
                                    v568 = RtlULongLongAdd(
                                             (unsigned __int64)v760,
                                             *(unsigned int *)v567,
                                             (unsigned __int64 *)&v760);
                                    if ( v568 >= 0 )
                                    {
                                      v573 = v760;
                                      *(_DWORD *)v760 = *((_DWORD *)v567 + 4);
                                      v568 = RtlULongLongAdd((unsigned __int64)v573, 4uLL, (unsigned __int64 *)&v760);
                                      if ( v568 >= 0 )
                                      {
                                        memcpy_0(v760, v567[3], *((unsigned int *)v567 + 4));
                                        v568 = RtlULongLongAdd(
                                                 (unsigned __int64)v760,
                                                 *((unsigned int *)v567 + 4),
                                                 (unsigned __int64 *)&v760);
                                        if ( v568 >= 0 )
                                        {
                                          v574 = v760;
                                          *(_DWORD *)v760 = *((_DWORD *)v567 + 8);
                                          v568 = RtlULongLongAdd(
                                                   (unsigned __int64)v574,
                                                   4uLL,
                                                   (unsigned __int64 *)&v760);
                                          if ( v568 >= 0 )
                                          {
                                            memcpy_0(v760, v567[5], *((unsigned int *)v567 + 8));
                                            v568 = RtlULongLongAdd(
                                                     (unsigned __int64)v760,
                                                     *((unsigned int *)v567 + 8),
                                                     (unsigned __int64 *)&v760);
                                            if ( v568 >= 0 )
                                            {
                                              v771 = v572;
                                              v572 = 0LL;
                                              LODWORD(v776) = v804;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if ( v572 )
                                  {
                                    v575 = GetProcessHeap();
                                    HeapFree(v575, 0, v572);
                                  }
                                }
                                else
                                {
                                  v568 = -1073741801;
                                }
                              }
                              v485 = v568 | 0x10000000;
                              if ( v485 < 0 )
                                goto LABEL_940;
                              v576 = 0;
                              v884 = 0LL;
                              v825 = 0;
                              v577 = 0;
                              v885 = 0LL;
                              v826 = 0;
                              v805 = 8;
                              v578 = RtlUIntAdd(8u, puResult[0], &v805);
                              v485 = v578 | 0x10000000;
                              if ( v578 >= 0 )
                              {
                                v580 = (v805 + 7) & 0xFFFFFFF8;
                                if ( v580 >= v805 )
                                {
                                  v817 = (v805 + 7) & 0xFFFFFFF8;
                                  v581 = RtlUIntAdd(v580, v579, &v817);
                                  v582 = v818;
                                  v485 = v581;
                                  if ( v581 >= 0 )
                                    v582 = v817;
                                  v818 = v582;
                                }
                                else
                                {
                                  v485 = -1073741675;
                                }
                                if ( v485 < 0 )
                                  goto LABEL_940;
                                if ( !v770 || (unsigned int)v769 <= 1 )
                                  goto LABEL_754;
                                v583 = (unsigned int *)v770;
                                *(_QWORD *)puResult = v770;
                                while ( 1 )
                                {
                                  v584 = *v583;
                                  v485 = RtlULongLongAdd((unsigned __int64)v583, 4uLL, (unsigned __int64 *)puResult);
                                  if ( v485 < 0 )
                                    break;
                                  v485 = RtlULongLongAdd(
                                           *(unsigned __int64 *)puResult,
                                           v584,
                                           (unsigned __int64 *)puResult);
                                  if ( v485 < 0 )
                                    break;
                                  v583 = *(unsigned int **)puResult;
                                  if ( v585 != -1 )
                                  {
                                    v485 = RtlULongLongAdd(
                                             *(unsigned __int64 *)puResult,
                                             4uLL,
                                             (unsigned __int64 *)puResult);
                                    if ( v485 >= 0 )
                                    {
                                      v587 = *(_QWORD *)puResult;
                                      v576 = v586;
                                      if ( !v586 )
                                        v587 = 0LL;
                                      v825 = v586;
                                      v884 = v587;
                                    }
                                    break;
                                  }
                                }
                                if ( v485 < 0 )
                                  goto LABEL_940;
                                if ( (unsigned int)v769 > 2 )
                                {
                                  v588 = (unsigned int *)v770;
                                  *(_QWORD *)puResult = v770;
                                  while ( 1 )
                                  {
                                    v589 = *v588;
                                    v485 = RtlULongLongAdd((unsigned __int64)v588, 4uLL, (unsigned __int64 *)puResult);
                                    if ( v485 < 0 )
                                      break;
                                    v485 = RtlULongLongAdd(
                                             *(unsigned __int64 *)puResult,
                                             v589,
                                             (unsigned __int64 *)puResult);
                                    if ( v485 < 0 )
                                      break;
                                    v588 = *(unsigned int **)puResult;
                                    if ( (unsigned int)(v591 + 1) >= 2 )
                                    {
                                      v485 = RtlULongLongAdd(
                                               *(unsigned __int64 *)puResult,
                                               4uLL,
                                               (unsigned __int64 *)puResult);
                                      if ( v485 >= 0 )
                                      {
                                        v593 = *(_QWORD *)puResult;
                                        v577 = v592;
                                        v826 = v592;
                                        if ( !v592 )
                                          v593 = 0LL;
                                        v885 = v593;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v485 < 0 )
                                    goto LABEL_940;
                                  uAugend = 4;
                                  v485 = RtlUIntAdd(4u, v590, &uAugend);
                                  if ( v485 < 0
                                    || (v485 = RtlUIntAdd(uAugend, 4u, &uAugend), v485 < 0)
                                    || (v485 = RtlUIntAdd(uAugend, v576, &uAugend), v485 < 0)
                                    || (v485 = RtlUIntAdd(uAugend, 4u, &uAugend), v485 < 0) )
                                  {
                                    v594 = v819;
                                  }
                                  else
                                  {
                                    v485 = RtlUIntAdd(uAugend, v577, &uAugend);
                                    v594 = v819;
                                    if ( v485 >= 0 )
                                      v594 = uAugend;
                                    v819 = v594;
                                  }
                                  if ( v485 < 0 )
                                    goto LABEL_940;
                                  if ( v594 > 0x400000 )
                                  {
                                    v485 = -2147418113;
LABEL_940:
                                    v717 = v792.m_p;
                                    if ( v792.m_p )
                                    {
                                      v718 = GetProcessHeap();
                                      HeapFree(v718, 0, v717);
                                    }
                                    v719 = v820;
                                    if ( v820 )
                                    {
                                      v720 = (void *)*((_QWORD *)v820 + 1);
                                      if ( v720 )
                                      {
                                        v721 = GetProcessHeap();
                                        HeapFree(v721, 0, v720);
                                        v719[1] = 0LL;
                                      }
                                      v722 = (void *)v719[3];
                                      if ( v722 )
                                      {
                                        v723 = GetProcessHeap();
                                        HeapFree(v723, 0, v722);
                                        v719[3] = 0LL;
                                      }
                                      v724 = (void *)v719[5];
                                      if ( v724 )
                                      {
                                        v725 = GetProcessHeap();
                                        HeapFree(v725, 0, v724);
                                        v719[5] = 0LL;
                                      }
                                      v726 = GetProcessHeap();
                                      HeapFree(v726, 0, v719);
                                      v820 = 0LL;
                                    }
                                    v727 = v771;
                                    if ( v771 )
                                    {
                                      v728 = GetProcessHeap();
                                      HeapFree(v728, 0, v727);
                                    }
                                    v729 = (void *)psz;
                                    if ( psz )
                                    {
                                      v730 = GetProcessHeap();
                                      HeapFree(v730, 0, v729);
                                    }
                                    v731 = v800;
                                    if ( v800 )
                                    {
                                      v732 = (void *)*((_QWORD *)v800 + 1);
                                      if ( v732 )
                                      {
                                        v733 = GetProcessHeap();
                                        HeapFree(v733, 0, v732);
                                        v731[1] = 0LL;
                                      }
                                      v734 = (void *)v731[3];
                                      if ( v734 )
                                      {
                                        v735 = GetProcessHeap();
                                        HeapFree(v735, 0, v734);
                                        v731[3] = 0LL;
                                      }
                                      v736 = (void *)v731[5];
                                      if ( v736 )
                                      {
                                        v737 = GetProcessHeap();
                                        HeapFree(v737, 0, v736);
                                        v731[5] = 0LL;
                                      }
                                      v738 = GetProcessHeap();
                                      HeapFree(v738, 0, v731);
                                    }
                                    v739 = v790;
                                    if ( v790 )
                                    {
                                      v740 = GetProcessHeap();
                                      HeapFree(v740, 0, v739);
                                    }
                                    if ( v485 >= 0 )
                                    {
                                      if ( (_DWORD)v812 )
                                      {
                                        v741 = (unsigned int *)v813;
                                        if ( v813 )
                                        {
                                          psz = (unsigned __int64)v813;
                                          if ( (int)RtlULongLongAdd((unsigned __int64)v813, 4uLL, &psz) >= 0 )
                                          {
                                            v745 = (int *)psz;
                                            v887 = v744;
                                            if ( !v744 )
                                              v745 = 0LL;
                                            v900 = v745;
                                            if ( v744 == v742 )
                                            {
                                              v828 = *v745;
                                              if ( v828 >= 0 && v743 > 1 )
                                              {
                                                *(_QWORD *)puResult = v741;
                                                v746 = v742;
                                                while ( (int)RtlULongLongAdd(
                                                               (unsigned __int64)v741,
                                                               v746,
                                                               (unsigned __int64 *)puResult) >= 0
                                                     && (int)RtlULongLongAdd(
                                                               *(unsigned __int64 *)puResult,
                                                               *v741,
                                                               (unsigned __int64 *)puResult) >= 0 )
                                                {
                                                  if ( v747 != -1 )
                                                  {
                                                    if ( (int)RtlULongLongAdd(
                                                                *(unsigned __int64 *)puResult,
                                                                v746,
                                                                (unsigned __int64 *)puResult) >= 0 )
                                                    {
                                                      v749 = *(_QWORD **)puResult;
                                                      v890 = v748;
                                                      if ( !v748 )
                                                        v749 = 0LL;
                                                      v899 = v749;
                                                      if ( v748 == 8 )
                                                        v901 = *v749;
                                                    }
                                                    break;
                                                  }
                                                  v741 = *(unsigned int **)puResult;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    v83 = v759;
                                    v84 = v758;
                                    goto LABEL_985;
                                  }
                                  v775 = v594;
                                }
                                else
                                {
LABEL_754:
                                  v485 = -1073741811;
                                }
                              }
                              if ( v485 < 0 )
                                goto LABEL_940;
                              v595 = v775;
                              v596 = 0;
                              v597 = GetProcessHeap();
                              v598 = (unsigned int *)HeapAlloc(v597, 8u, v595);
                              if ( v598 )
                              {
                                v476 = v598;
                                psz = (unsigned __int64)v598;
                              }
                              else
                              {
                                v596 = -1073741801;
                              }
                              v485 = v596 | 0x10000000;
                              if ( v485 < 0 )
                                goto LABEL_940;
                              if ( !v771 || !v476 )
                              {
                                v485 = -2147024809;
                                goto LABEL_940;
                              }
                              v891[0] = v771;
                              v892 = (int)v776;
                              v893 = v775;
                              v891[1] = v476;
                              v894 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                && (v601 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v602 = ((__int64 (__fastcall *)(__int64, _QWORD *))v601)(134LL, v891);
                                v600 = v775;
                                v485 = v602 | 0x10000000;
                                if ( v602 >= 0 )
                                  v600 = v893;
                                v775 = v600;
                              }
                              else
                              {
                                v599 = GetLastError();
                                v485 = v599;
                                if ( v599 > 0 )
                                  v485 = (unsigned __int16)v599 | 0x80070000;
                                if ( v485 >= 0 )
                                  v485 = -2147467259;
                                v600 = v775;
                              }
                              if ( v485 == -805306333 )
                              {
                                v485 = -2147024774;
                                goto LABEL_940;
                              }
                              if ( v485 < 0 )
                                goto LABEL_940;
                              uAugend = 0;
                              v603 = 0LL;
                              v760 = v476;
                              if ( v600 < 4 )
                                goto LABEL_809;
                              puResult[0] = *v476;
                              v604 = RtlULongLongAdd((unsigned __int64)v476, 4uLL, (unsigned __int64 *)&v760);
                              if ( v604 < 0 || (v604 = RtlUIntAdd(0, v605, &uAugend), v604 < 0) )
                              {
LABEL_862:
                                v485 = v604 | 0x10000000;
                                if ( v485 < 0 )
                                  goto LABEL_940;
                                v643 = 0LL;
                                v806 = 0LL;
                                v644 = 0;
                                v852 = 0LL;
                                puResult[0] = 0;
                                if ( !v800 || (v645 = *((_QWORD *)v800 + 1), (v791 = v645) == 0) || !*(_DWORD *)v800 )
                                {
                                  v644 = -1073741811;
                                  goto LABEL_904;
                                }
                                v646 = *(unsigned int *)v800;
                                LODWORD(v776) = 0;
                                if ( !v646 )
                                  goto LABEL_901;
                                v647 = v646 - 8;
                                v783 = v647;
                                v648 = DirectUI::HAlloc(v647);
                                dwBytes = (SIZE_T)v648;
                                v649 = v648;
                                if ( !v648 )
                                {
                                  v643 = v806;
                                  goto LABEL_901;
                                }
                                v650 = 0;
                                LOBYTE(uAugend) = 0;
                                v651 = (unsigned __int8 *)v645;
                                v652 = v648;
                                v653 = v647 & 7;
                                if ( (v647 & 7) != 0 )
                                {
                                  v766 = 0;
                                  v904 = -1;
                                  v654 = 0;
                                  v787 = 0;
                                  v655 = 0;
                                  LODWORD(v760) = 0;
                                  v656 = 56;
                                  do
                                  {
                                    v657 = *v651;
                                    if ( v655 >= 4 )
                                      v654 |= v657 << v656;
                                    else
                                      LODWORD(v643) = (v657 << (v656 - 32)) | (unsigned int)v643;
                                    ++v655;
                                    v656 -= 8;
                                    ++v651;
                                  }
                                  while ( v655 < v653 );
                                  v787 = v654;
                                  v650 = 0;
                                  LODWORD(v760) = (_DWORD)v643;
                                  LODWORD(v643) = (unsigned int)v643 ^ 0x92F65A5;
                                  v658 = v654 ^ 0x699A899C;
                                  v766 = (int)v643;
                                  v659 = 0;
                                  v904 = v658;
                                  if ( (v647 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v659 >= 4 )
                                      {
                                        v658 = __ROL4__(v658, 8);
                                        *v652 = v658;
                                      }
                                      else
                                      {
                                        LODWORD(v643) = __ROL4__((_DWORD)v643, 8);
                                        *v652 = (_BYTE)v643;
                                      }
                                      ++v659;
                                      ++v652;
                                    }
                                    while ( v659 < v653 );
                                    LODWORD(v643) = v766;
                                    v658 = v904;
                                  }
                                  v660 = v653 - 4;
                                  if ( v653 - 4 > 0 )
                                  {
                                    v661 = v658 >> (8 * (4 - v660)) << (8 * (4 - v660));
                                    v904 = v661;
                                    goto LABEL_887;
                                  }
                                  v904 = 0;
                                  v661 = 0;
                                  if ( v660 >= 0 )
                                  {
LABEL_887:
                                    v662 = v647 >> 3;
                                    if ( v647 >> 3 )
                                    {
                                      v663 = (int)v760;
                                      v664 = v652 + 7;
                                      v665 = v787;
                                      v666 = v651 + 2;
                                      v667 = v662;
                                      do
                                      {
                                        v668 = *(v666 - 1) | (*(v666 - 2) << 8);
                                        v669 = v666[2] << 8;
                                        v670 = *v666;
                                        v666 += 8;
                                        v671 = *(v666 - 7) | ((v670 | (v668 << 8)) << 8);
                                        v672 = v671 ^ (unsigned int)v643;
                                        v673 = *(v666 - 3) | ((*(v666 - 4) | ((*(v666 - 5) | v669) << 8)) << 8);
                                        v674 = v672 ^ v673 ^ v661 ^ 0xAC987321;
                                        v675 = (__ROL4__(v674, 10) + 4991 * __ROL4__(v674 + 1419157410, 5)) ^ v672;
                                        v676 = (43881 * __ROR4__(v675 + 133239679, 9) - __ROL4__(v675, 2)) ^ v674;
                                        v677 = (24670 * (v676 - 4991) - (v676 >> 13)) ^ v675;
                                        v678 = (2033 * __ROL4__(v677 ^ 0xAB69, 6) - __ROL4__(v677, 2)) ^ v676;
                                        v679 = (133239679 - (v678 ^ 0xAB69605E)) ^ v677;
                                        v680 = (43881 * (v679 ^ 0x137F)) ^ __ROR4__(v679, 6) ^ v678;
                                        v681 = (__ROL4__(v680, 2) + 24670 * __ROR4__(v680 + 133239679, 15)) ^ v679;
                                        v682 = (2033 * __ROR4__(v681 + 1419157410, 14) - __ROL4__(v681, 8)) ^ v680;
                                        v683 = __ROR4__(v682, 10) ^ (4991 * __ROR4__(v682 ^ 0xAB69605E, 12)) ^ v681;
                                        v684 = (v683 >> 10) ^ (43881 * (v683 ^ 0x7F1)) ^ v682;
                                        v685 = (2033 * (__ROR4__(~v684, 5) + 24670)) ^ v683;
                                        v686 = v684 ^ (v685 - 2033) ^ 0xAB69605E;
                                        v687 = ((v686 >> 2) + 4991 * __ROL4__(v684 ^ (v685 - 2033) ^ 0xAB6967AF, 2)) ^ v685;
                                        v688 = (__ROL4__(v687, 7) + 43881 * __ROR4__(v687 - 133239679, 6)) ^ v686;
                                        v689 = (24670 * (v688 ^ 0x137F) + __ROR4__(v688, 9)) ^ v687;
                                        v690 = (__ROL4__(v689, 7) + 2033 * __ROL4__(v689 ^ 0xAB69, 5)) ^ v688;
                                        v691 = v689 ^ v690 ^ 0xAC987321;
                                        v692 = (4991 * (__ROR4__(v691, 3) - 43881)) ^ v690;
                                        v693 = (24670 * __ROR4__(v692 - 133239679, 1) - __ROR4__(v692, 6)) ^ v691;
                                        v694 = (__ROL4__(v693, 14) + 2033 * __ROL4__(v693 - 1419157410, 3)) ^ v692;
                                        v695 = (4991 * __ROL4__(v694 - 1419157410, 15) - __ROR4__(v694, 14)) ^ v693;
                                        v696 = (v695 >> 3) ^ (43881 * (v695 ^ 0x605E)) ^ v694;
                                        v904 = v665 ^ v696;
                                        v665 = v673;
                                        v697 = v663 ^ __ROL4__(v696, 2) ^ (24670 * __ROL4__(v696 ^ 0x7F1137F, 4));
                                        v663 = v671;
                                        v766 = v697 ^ v695;
                                        *(v664 - 4) = v697 ^ v695;
                                        v766 = __ROR4__(v766, 8);
                                        *v664 = v904;
                                        v664 += 8;
                                        v904 = __ROR4__(v904, 8);
                                        *(v664 - 13) = v766;
                                        v766 = __ROR4__(v766, 8);
                                        *(v664 - 9) = v904;
                                        v904 = __ROR4__(v904, 8);
                                        *(v664 - 14) = v766;
                                        v766 = __ROR4__(v766, 8);
                                        *(v664 - 10) = v904;
                                        v904 = __ROR4__(v904, 8);
                                        *(v664 - 15) = v766;
                                        *(v664 - 11) = v904;
                                        LODWORD(v643) = __ROR4__(v766, 8);
                                        v661 = __ROR4__(v904, 8);
                                        v766 = (int)v643;
                                        v904 = v661;
                                        --v667;
                                      }
                                      while ( v667 );
                                      v650 = uAugend;
                                      v1 = 0;
                                      v644 = puResult[0];
                                      v649 = (_BYTE *)dwBytes;
                                      v647 = v783;
                                    }
                                    for ( m = 0LL; m < v647; ++m )
                                      v650 ^= v649[m];
                                    if ( v650 == *(_QWORD *)(v791 + v647) )
                                    {
                                      v699 = (int)v776;
                                      v643 = v649;
                                      v806 = v649;
                                      v649 = 0LL;
                                      v852 = v647;
                                    }
                                    else
                                    {
                                      v643 = v806;
                                      v699 = -1073425151;
                                    }
                                    if ( v649 )
                                    {
                                      DirectUI::HFree(v649);
                                      v643 = v806;
                                    }
                                    if ( v699 >= 0 )
                                    {
                                      v790 = v643;
                                      v643 = 0LL;
                                      v806 = 0LL;
                                      v786 = v852;
                                      goto LABEL_902;
                                    }
LABEL_901:
                                    v644 = -1073741823;
LABEL_902:
                                    if ( v643 )
                                    {
                                      v700 = GetProcessHeap();
                                      HeapFree(v700, 0, v643);
                                      v806 = 0LL;
                                    }
LABEL_904:
                                    v485 = v644 | 0x10000000;
                                    if ( v485 < 0 )
                                      goto LABEL_940;
                                    v701 = (char *)v790;
                                    uAugend = 0;
                                    v763 = v790;
                                    if ( v786 >= 4 )
                                    {
                                      v787 = *(_DWORD *)v790;
                                      v703 = RtlULongLongAdd((unsigned __int64)v790, 4uLL, (unsigned __int64 *)&v763);
                                      if ( v703 < 0 )
                                        goto LABEL_939;
                                      v703 = RtlUIntAdd(0, v702, &uAugend);
                                      if ( v703 < 0 )
                                        goto LABEL_939;
                                      if ( v786 - uAugend >= v705 )
                                      {
                                        v706 = *(unsigned int *)v763;
                                        v703 = RtlULongLongAdd((unsigned __int64)v763, v704, (unsigned __int64 *)&v763);
                                        if ( v703 < 0 )
                                          goto LABEL_939;
                                        v703 = RtlUIntAdd(uAugend, v707, &uAugend);
                                        if ( v703 < 0 )
                                          goto LABEL_939;
                                        if ( v786 - uAugend >= (unsigned int)v706 )
                                        {
                                          v703 = RtlUIntAdd(uAugend, v706, &uAugend);
                                          if ( v703 < 0 )
                                            goto LABEL_939;
                                          v708 = v763;
                                          if ( &v701[v786] >= (char *)v763 + v706
                                            && (unsigned __int64)&v701[v786 - (_QWORD)v763 - v706] < 8 )
                                          {
                                            uAugend = 0;
                                            v709 = 0LL;
                                            v703 = 0;
                                            if ( !v763 )
                                            {
LABEL_928:
                                              if ( (_DWORD)v706 )
                                              {
                                                v716 = GetProcessHeap();
                                                v709 = HeapAlloc(v716, 8u, v706);
                                                if ( !v709 )
                                                {
                                                  v703 = -1073741801;
                                                  goto LABEL_936;
                                                }
                                                v703 = 0;
                                              }
                                              if ( v708 )
                                                memcpy_0(v709, v708, v706);
                                              v812 = __PAIR64__(v706, uAugend);
                                              v813 = v709;
LABEL_936:
                                              if ( v703 < 0 || v787 == (_DWORD)v812 )
                                                goto LABEL_939;
                                              goto LABEL_938;
                                            }
                                            v703 = RtlULongLongAdd((unsigned __int64)v763, (unsigned int)v706, &v772);
                                            if ( v703 < 0 )
                                              goto LABEL_936;
                                            v711 = v772;
                                            if ( (unsigned __int64)v708 < v772 )
                                            {
                                              do
                                              {
                                                v703 = RtlULongLongAdd(v710, 4uLL, &v772);
                                                if ( v703 < 0 )
                                                  goto LABEL_936;
                                                if ( v772 > v711 )
                                                  goto LABEL_931;
                                                v713 = RtlUIntAdd(4u, *v712, puResult);
                                                v703 = v713;
                                                if ( v713 >= 0 )
                                                  v715 = puResult[0];
                                                v827 = v715;
                                                if ( v713 < 0 )
                                                  goto LABEL_936;
                                                v703 = RtlULongLongAdd(v714, v715, &dwBytes);
                                                if ( v703 < 0 )
                                                  goto LABEL_936;
                                                v710 = dwBytes;
                                                if ( dwBytes > v711 )
                                                  goto LABEL_931;
                                                ++uAugend;
                                              }
                                              while ( dwBytes < v711 );
                                            }
                                            if ( v710 == v711 )
                                            {
                                              v709 = 0LL;
                                              goto LABEL_928;
                                            }
LABEL_931:
                                            v703 = -1073741811;
LABEL_939:
                                            v485 = v703 | 0x10000000;
                                            goto LABEL_940;
                                          }
                                        }
                                      }
                                    }
LABEL_938:
                                    v703 = -1073741762;
                                    goto LABEL_939;
                                  }
                                  LODWORD(v643) = (unsigned int)v643 >> (-8 * v660) << (-8 * v660);
                                }
                                else
                                {
                                  LODWORD(v760) = 0;
                                  v661 = 0;
                                  v904 = 0;
                                }
                                v766 = (int)v643;
                                goto LABEL_887;
                              }
                              if ( v606 - uAugend < (unsigned int)v607 )
                                goto LABEL_809;
                              v791 = (SIZE_T)v760;
                              v783 = v607;
                              v604 = RtlULongLongAdd(
                                       (unsigned __int64)v760,
                                       (unsigned int)v607,
                                       (unsigned __int64 *)&v760);
                              if ( v604 < 0 )
                                goto LABEL_862;
                              v604 = RtlUIntAdd(uAugend, v608, &uAugend);
                              if ( v604 < 0 )
                                goto LABEL_862;
                              if ( v609 - uAugend < 4 )
                                goto LABEL_809;
                              v610 = *(unsigned int *)v760;
                              v604 = RtlULongLongAdd((unsigned __int64)v760, 4uLL, (unsigned __int64 *)&v760);
                              if ( v604 < 0 )
                                goto LABEL_862;
                              v604 = RtlUIntAdd(uAugend, v611, &uAugend);
                              if ( v604 < 0 )
                                goto LABEL_862;
                              if ( v612 - uAugend < (unsigned int)v610 )
                                goto LABEL_809;
                              v763 = v760;
                              v604 = RtlULongLongAdd(
                                       (unsigned __int64)v760,
                                       (unsigned int)v610,
                                       (unsigned __int64 *)&v760);
                              if ( v604 < 0 )
                                goto LABEL_862;
                              v604 = RtlUIntAdd(uAugend, v613, &uAugend);
                              if ( v604 < 0 )
                                goto LABEL_862;
                              if ( v614 - uAugend < 4 )
                                goto LABEL_809;
                              v615 = *(unsigned int *)v760;
                              v604 = RtlULongLongAdd((unsigned __int64)v760, 4uLL, (unsigned __int64 *)&v760);
                              if ( v604 < 0 )
                                goto LABEL_862;
                              v604 = RtlUIntAdd(uAugend, v616, &uAugend);
                              if ( v604 < 0 )
                                goto LABEL_862;
                              if ( v617 - uAugend < (unsigned int)v615 )
                                goto LABEL_809;
                              v604 = RtlUIntAdd(uAugend, v615, &uAugend);
                              if ( v604 < 0 )
                                goto LABEL_862;
                              if ( v618 != uAugend || (unsigned int)(v619 + v615 + v610) + 12LL != v618 )
                              {
LABEL_809:
                                v604 = -1073741762;
                                goto LABEL_862;
                              }
                              v620 = GetProcessHeap();
                              v621 = HeapAlloc(v620, 8u, 0x30uLL);
                              v622 = v621;
                              if ( !v621 )
                              {
                                v604 = -1073741801;
LABEL_852:
                                if ( v604 >= 0 )
                                {
                                  v800 = v603;
                                  v603 = 0LL;
                                }
                                if ( v603 )
                                {
                                  v636 = (void *)v603[1];
                                  if ( v636 )
                                  {
                                    v637 = GetProcessHeap();
                                    HeapFree(v637, 0, v636);
                                    v603[1] = 0LL;
                                  }
                                  v638 = (void *)v603[3];
                                  if ( v638 )
                                  {
                                    v639 = GetProcessHeap();
                                    HeapFree(v639, 0, v638);
                                    v603[3] = 0LL;
                                  }
                                  v640 = (void *)v603[5];
                                  if ( v640 )
                                  {
                                    v641 = GetProcessHeap();
                                    HeapFree(v641, 0, v640);
                                    v603[5] = 0LL;
                                  }
                                  v642 = GetProcessHeap();
                                  HeapFree(v642, 0, v603);
                                }
                                goto LABEL_862;
                              }
                              v604 = 0;
                              if ( v791 )
                              {
                                *(_DWORD *)v621 = puResult[0];
                                v623 = GetProcessHeap();
                                v624 = HeapAlloc(v623, 8u, v783);
                                if ( !v624 )
                                {
LABEL_832:
                                  v604 = -1073741801;
                                  goto LABEL_844;
                                }
                                v622[1] = v624;
                                memcpy_0(v624, (const void *)v791, v783);
                              }
                              else
                              {
                                *(_DWORD *)v621 = 0;
                                v621[1] = 0LL;
                              }
                              if ( v763 )
                              {
                                *((_DWORD *)v622 + 4) = v610;
                                v625 = GetProcessHeap();
                                v626 = HeapAlloc(v625, 8u, v610);
                                if ( !v626 )
                                  goto LABEL_832;
                                v622[3] = v626;
                                v604 = 0;
                                memcpy_0(v626, v763, v610);
                              }
                              else
                              {
                                *((_DWORD *)v622 + 4) = 0;
                                v622[3] = 0LL;
                              }
                              if ( v760 )
                              {
                                *((_DWORD *)v622 + 8) = v615;
                                v627 = GetProcessHeap();
                                v628 = HeapAlloc(v627, 8u, v615);
                                if ( !v628 )
                                  goto LABEL_832;
                                v622[5] = v628;
                                v604 = 0;
                                memcpy_0(v628, v760, v615);
                              }
                              else
                              {
                                *((_DWORD *)v622 + 8) = 0;
                                v622[5] = 0LL;
                              }
                              v603 = v622;
                              v622 = 0LL;
LABEL_844:
                              if ( v622 )
                              {
                                v629 = (void *)v622[1];
                                if ( v629 )
                                {
                                  v630 = GetProcessHeap();
                                  HeapFree(v630, 0, v629);
                                  v622[1] = 0LL;
                                }
                                v631 = (void *)v622[3];
                                if ( v631 )
                                {
                                  v632 = GetProcessHeap();
                                  HeapFree(v632, 0, v631);
                                  v622[3] = 0LL;
                                }
                                v633 = (void *)v622[5];
                                if ( v633 )
                                {
                                  v634 = GetProcessHeap();
                                  HeapFree(v634, 0, v633);
                                  v622[5] = 0LL;
                                }
                                v635 = GetProcessHeap();
                                HeapFree(v635, 0, v622);
                              }
                              goto LABEL_852;
                            }
                          }
                        }
LABEL_647:
                        v83 = v87;
                        v84 = v91;
                        goto LABEL_985;
                      }
                      if ( lpMem )
                      {
                        v783 = (SIZE_T)lpMem;
                        v3 = RtlULongLongAdd((unsigned __int64)lpMem, 4uLL, &v783);
                        if ( v3 < 0 )
                        {
                          v419 = v839;
                          v420 = v868;
                        }
                        else
                        {
                          v420 = (int *)v783;
                          v839 = v419;
                          if ( !v419 )
                            v420 = 0LL;
                          v868 = v420;
                        }
                        if ( v3 < 0 )
                          goto LABEL_525;
                        if ( v419 != 4 )
                          goto LABEL_535;
                        v785 = *v420;
                      }
                      else
                      {
                        v3 = -1073741811;
                      }
                      if ( v3 < 0 )
                        goto LABEL_525;
                      v3 = v785;
                      if ( v785 == -805306333 )
                        v3 = -2147024774;
                      v785 = v3;
                      if ( v3 != -2147024774 && v3 < 0 )
                        goto LABEL_525;
                      if ( (_DWORD)v788 != 6 )
                        goto LABEL_524;
                      if ( lpMem )
                      {
                        v421 = lpMem;
                        *(_QWORD *)puResult = lpMem;
                        do
                        {
                          v3 = RtlULongLongAdd((unsigned __int64)v421, 4uLL, (unsigned __int64 *)puResult);
                          if ( v3 < 0 )
                            goto LABEL_553;
                          v3 = RtlULongLongAdd(*(unsigned __int64 *)puResult, v422, (unsigned __int64 *)puResult);
                          if ( v3 < 0 )
                            goto LABEL_553;
                          v421 = *(LPVOID *)puResult;
                        }
                        while ( v423 == -1 );
                        v3 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
                        if ( v3 < 0 )
                        {
LABEL_553:
                          v424 = v840;
                          v425 = v869;
                          goto LABEL_554;
                        }
                        v425 = *(_QWORD **)puResult;
                        v840 = v424;
                        if ( !v424 )
                          v425 = 0LL;
                        v869 = v425;
LABEL_554:
                        if ( v3 < 0 )
                          goto LABEL_525;
                        if ( v424 != 8 )
                          goto LABEL_535;
                        v874 = *v425;
                      }
                      else
                      {
                        v3 = -1073741811;
                      }
                      if ( v3 < 0 )
                        goto LABEL_525;
                      if ( lpMem )
                      {
                        v426 = lpMem;
                        *(_QWORD *)puResult = lpMem;
                        do
                        {
                          v3 = RtlULongLongAdd((unsigned __int64)v426, 4uLL, (unsigned __int64 *)puResult);
                          if ( v3 < 0 )
                            goto LABEL_568;
                          v3 = RtlULongLongAdd(*(unsigned __int64 *)puResult, v427, (unsigned __int64 *)puResult);
                          if ( v3 < 0 )
                            goto LABEL_568;
                          v426 = *(LPVOID *)puResult;
                        }
                        while ( (unsigned int)(v428 + 1) < 2 );
                        v3 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
                        if ( v3 < 0 )
                        {
LABEL_568:
                          v429 = v841;
                          v430 = v870;
                          goto LABEL_569;
                        }
                        v430 = *(_DWORD **)puResult;
                        v841 = v429;
                        if ( !v429 )
                          v430 = 0LL;
                        v870 = v430;
LABEL_569:
                        if ( v3 < 0 )
                          goto LABEL_525;
                        if ( v429 != 4 )
                          goto LABEL_535;
                        v845 = *v430;
                      }
                      else
                      {
                        v3 = -1073741811;
                      }
                      if ( v3 < 0 )
                        goto LABEL_525;
                      if ( !lpMem )
                      {
                        v3 = -1073741811;
                        goto LABEL_525;
                      }
                      v431 = lpMem;
                      *(_QWORD *)puResult = lpMem;
                      do
                      {
                        v3 = RtlULongLongAdd((unsigned __int64)v431, 4uLL, (unsigned __int64 *)puResult);
                        if ( v3 < 0 )
                          goto LABEL_583;
                        v3 = RtlULongLongAdd(*(unsigned __int64 *)puResult, v432, (unsigned __int64 *)puResult);
                        if ( v3 < 0 )
                          goto LABEL_583;
                        v431 = *(LPVOID *)puResult;
                      }
                      while ( (unsigned int)(v433 + 1) < 3 );
                      v3 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
                      if ( v3 < 0 )
                      {
LABEL_583:
                        v435 = v871;
                        goto LABEL_584;
                      }
                      v435 = *(const void **)puResult;
                      v842 = v434;
                      if ( !v434 )
                        v435 = 0LL;
                      v871 = v435;
LABEL_584:
                      if ( v3 < 0 )
                        goto LABEL_525;
                      v436 = (unsigned int *)lpMem;
                      *(_QWORD *)puResult = lpMem;
                      do
                      {
                        v437 = *v436;
                        v3 = RtlULongLongAdd((unsigned __int64)v436, 4uLL, (unsigned __int64 *)puResult);
                        if ( v3 < 0 )
                          goto LABEL_593;
                        v3 = RtlULongLongAdd(*(unsigned __int64 *)puResult, v437, (unsigned __int64 *)puResult);
                        if ( v3 < 0 )
                          goto LABEL_593;
                        v436 = *(unsigned int **)puResult;
                      }
                      while ( (unsigned int)(v438 + 1) < 4 );
                      v3 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
                      if ( v3 < 0 )
                      {
LABEL_593:
                        v439 = v843;
                        v440 = v872;
                        goto LABEL_594;
                      }
                      v440 = *(unsigned int **)puResult;
                      v843 = v439;
                      if ( !v439 )
                        v440 = 0LL;
                      v872 = v440;
LABEL_594:
                      if ( v3 < 0 )
                      {
                        v441 = v829;
                      }
                      else
                      {
                        if ( v439 != 4 )
                          goto LABEL_535;
                        v441 = *v440;
                        v829 = *v440;
                      }
                      if ( v3 < 0 )
                        goto LABEL_525;
                      v442 = (unsigned int *)lpMem;
                      *(_QWORD *)puResult = lpMem;
                      do
                      {
                        v443 = *v442;
                        v3 = RtlULongLongAdd((unsigned __int64)v442, 4uLL, (unsigned __int64 *)puResult);
                        if ( v3 < 0 )
                          goto LABEL_607;
                        v3 = RtlULongLongAdd(*(unsigned __int64 *)puResult, v443, (unsigned __int64 *)puResult);
                        if ( v3 < 0 )
                          goto LABEL_607;
                        v442 = *(unsigned int **)puResult;
                      }
                      while ( (unsigned int)(v445 + 1) < 5 );
                      v3 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
                      if ( v3 < 0 )
                      {
LABEL_607:
                        v446 = v844;
                        v447 = v873;
                        goto LABEL_608;
                      }
                      v447 = *(_DWORD **)puResult;
                      v844 = v446;
                      if ( !v446 )
                        v447 = 0LL;
                      v873 = v447;
LABEL_608:
                      if ( v3 < 0 )
                      {
                        v448 = v816;
                        goto LABEL_612;
                      }
                      if ( v446 == 4 )
                      {
                        v448 = *v447;
                        v816 = *v447;
LABEL_612:
                        if ( v3 < 0 )
                          goto LABEL_525;
                        if ( v848 == v874 )
                        {
                          v809 = v845;
                          v808 = v441;
                          v802 = v448;
                          if ( v441 > 4 || v444 > 4 )
                          {
                            v3 = -2147024774;
                          }
                          else
                          {
                            memcpy_0(m_p, v435, v444);
                            if ( v785 )
                              v3 = v785;
                          }
                          goto LABEL_525;
                        }
                        goto LABEL_524;
                      }
LABEL_535:
                      v3 = -1073741789;
                      goto LABEL_525;
                    }
                    v131 = 0;
                    v132 = (unsigned int *)ullAugend;
                    v763 = (LPVOID)ullAugend;
                    if ( uAddend[0] )
                    {
                      do
                      {
                        v133 = RtlUIntAdd(v57, *v132, &uAugend);
                        v3 = v133;
                        if ( v133 >= 0 )
                          v135 = uAugend;
                        v796 = v135;
                        if ( v133 < 0 )
                          goto LABEL_188;
                        v3 = RtlULongLongAdd(v134, v135, (unsigned __int64 *)&v763);
                        if ( v3 < 0 )
                          goto LABEL_188;
                        v132 = (unsigned int *)v763;
                      }
                      while ( ++v131 < uAddend[0] );
                    }
                    v3 = RtlULongLongAdd((unsigned __int64)v132, v57, &pullResult);
                    if ( v3 < 0 )
                      goto LABEL_188;
                    if ( (unsigned __int64)(v136 + 2) <= ullAugend + uAddend[1] )
                    {
                      v137 = (_DWORD *)pullResult;
                      *v136 = v57;
                      *v137 = v832;
                      ++uAddend[0];
                      goto LABEL_188;
                    }
LABEL_170:
                    v3 = -1073741789;
                    goto LABEL_102;
                  }
                }
              }
              if ( v3 < 0 )
                goto LABEL_102;
              goto LABEL_173;
            }
LABEL_102:
            v6 = v759;
            goto LABEL_103;
          }
        }
LABEL_86:
        if ( v3 < 0 )
          goto LABEL_102;
        goto LABEL_87;
      }
      v60 = 0;
      v61 = (unsigned int *)ullAugend;
      v763 = (LPVOID)ullAugend;
      if ( uAddend[0] )
      {
        while ( 1 )
        {
          v62 = RtlUIntAdd(4u, *v61, &uAugend);
          v3 = v62;
          if ( v62 >= 0 )
            v65 = uAugend;
          v799 = v65;
          if ( v62 < 0 )
            break;
          v3 = RtlULongLongAdd(v64, v65, (unsigned __int64 *)&v763);
          if ( v3 < 0 )
            goto LABEL_82;
          v61 = (unsigned int *)v763;
          if ( ++v60 >= uAddend[0] )
            goto LABEL_79;
        }
        v57 = v63;
        goto LABEL_86;
      }
LABEL_79:
      v3 = RtlULongLongAdd((unsigned __int64)v61, 4uLL, &pullResult);
      if ( v3 < 0 )
      {
        v57 = v66;
        goto LABEL_86;
      }
      if ( (unsigned __int64)v67 + v14 + 4 > ullAugend + uAddend[1] )
        goto LABEL_45;
      v68 = (void *)pullResult;
      *v67 = v14;
      memcpy_0(v68, v13, v14);
      ++uAddend[0];
    }
    else
    {
      v3 = -1073741811;
    }
LABEL_82:
    v57 = 4LL;
    goto LABEL_86;
  }
  v3 = -2147024882;
LABEL_3:
  v4 = uAugend;
LABEL_4:
  mslib::TokenGroup::~TokenGroup(&v792);
  if ( v3 >= 0 && v4 == 4 )
    v810 = *(_DWORD *)v838.m_p;
  mslib::TokenGroup::~TokenGroup(&v838);
  if ( v810 || CreativeFramework::Policy::IsMicrosoftDomainAccount() )
    return 1;
  return v1;
}
