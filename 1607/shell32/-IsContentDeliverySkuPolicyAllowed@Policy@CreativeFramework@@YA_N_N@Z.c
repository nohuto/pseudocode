/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1805397F8
 * Callers:
 *     ?IsSoftLandingAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549C60 (-IsSoftLandingAvailable@Environment@SystemSettings@@YAJPEA_N@Z.c)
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
 *     ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1805443C8 (-IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 */

char __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  char v1; // di
  HLOCAL v2; // rax
  int v3; // esi
  int v4; // ebx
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
  int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  int v20; // r10d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // eax
  int v24; // r10d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  size_t v30; // rdx
  unsigned int v31; // r11d
  int v32; // eax
  int v33; // r10d
  int v34; // eax
  unsigned int v35; // r11d
  int v36; // eax
  int v37; // r10d
  int v38; // eax
  unsigned int v39; // r11d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  unsigned int v43; // ebx
  HANDLE v44; // rax
  LPVOID v45; // rax
  size_t v46; // rdx
  unsigned int v47; // r11d
  unsigned int *v48; // r9
  _DWORD *v49; // rcx
  int v50; // eax
  int *v51; // r9
  int v52; // eax
  unsigned __int64 v53; // r9
  unsigned int v54; // r10d
  int v55; // r11d
  _DWORD *v56; // r9
  void *v57; // rcx
  __int64 v58; // r13
  int v59; // eax
  int *v60; // r9
  int v61; // eax
  __int64 v62; // rcx
  unsigned __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  unsigned int *v66; // r9
  void *v67; // rcx
  int v68; // eax
  int *v69; // r9
  int v70; // eax
  unsigned __int64 v71; // r9
  unsigned int v72; // r10d
  int v73; // r11d
  _DWORD *v74; // r9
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
  int v94; // r9d
  int v95; // eax
  unsigned int v96; // r11d
  int v97; // r9d
  int v98; // eax
  int v99; // r9d
  unsigned int v100; // ebx
  HANDLE v101; // rax
  LPVOID v102; // rax
  __int64 v103; // r11
  int v104; // eax
  _DWORD *v105; // r9
  _DWORD *v106; // rdx
  _QWORD *v107; // rax
  int v108; // eax
  int v109; // edx
  int v110; // ebx
  int *v111; // r9
  int v112; // eax
  unsigned __int64 v113; // r9
  unsigned int v114; // r10d
  _DWORD *v115; // r9
  __int64 v116; // r11
  void *v117; // rcx
  int v118; // eax
  int v119; // edx
  int *v120; // r9
  int v121; // eax
  unsigned __int64 v122; // r9
  unsigned int v123; // r10d
  int v124; // r11d
  _DWORD *v125; // r9
  _DWORD *v126; // rcx
  int v127; // eax
  int v128; // edx
  int *v129; // r9
  int v130; // eax
  unsigned __int64 v131; // r9
  unsigned int v132; // r10d
  int v133; // r11d
  _DWORD *v134; // r9
  _DWORD *v135; // rcx
  int v136; // eax
  unsigned int v137; // ecx
  int v138; // r10d
  int v139; // eax
  unsigned int v140; // r10d
  int v141; // r9d
  int v142; // eax
  int v143; // r9d
  int v144; // eax
  int v145; // r9d
  int v146; // eax
  int v147; // r9d
  int v148; // eax
  int v149; // r9d
  int v150; // eax
  unsigned __int8 *v151; // r13
  unsigned int v152; // r15d
  int v153; // r12d
  int v154; // esi
  unsigned int v155; // eax
  unsigned int v156; // ebx
  HANDLE v157; // rax
  char *v158; // rax
  char *v159; // rbx
  __int64 v160; // rdx
  void *v161; // rcx
  HANDLE v162; // rax
  _QWORD *v163; // r14
  int v164; // esi
  unsigned __int64 v165; // rsi
  _BYTE *v166; // rax
  char *v167; // r12
  unsigned __int8 v168; // dl
  unsigned __int64 m; // rcx
  int v170; // ebx
  unsigned __int8 *v171; // r10
  _BYTE *v172; // r11
  unsigned int v173; // r8d
  int v174; // r13d
  int v175; // r9d
  int v176; // r15d
  int v177; // ebx
  char v178; // r8
  int v179; // eax
  unsigned int v180; // ebx
  int v181; // eax
  int v182; // eax
  unsigned __int64 v183; // r15
  int v184; // r14d
  _BYTE *v185; // r12
  unsigned __int8 *v186; // rsi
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
  unsigned int v244; // eax
  unsigned int v245; // ebx
  HANDLE v246; // rax
  _DWORD *v247; // rax
  void *v248; // rbx
  void *v249; // rcx
  void *v250; // rcx
  HANDLE v251; // rax
  int v252; // ebx
  int v253; // eax
  int v254; // ecx
  unsigned int v255; // eax
  int v256; // eax
  unsigned int v257; // r9d
  unsigned int *v258; // rcx
  unsigned int v259; // r14d
  int v260; // r10d
  int v261; // r10d
  void *v262; // rax
  unsigned int *v263; // rcx
  unsigned int v264; // r14d
  int v265; // r9d
  int v266; // r10d
  int v267; // r10d
  void *v268; // rax
  int v269; // r11d
  unsigned int v270; // eax
  unsigned int v271; // ebx
  int v272; // esi
  HANDLE v273; // rax
  unsigned int *v274; // rax
  unsigned int *v275; // rbx
  signed int v276; // eax
  unsigned int v277; // edx
  FARPROC v278; // rax
  int v279; // eax
  _QWORD *v280; // r14
  int v281; // esi
  SIZE_T v282; // r13
  unsigned int *v283; // rcx
  unsigned int *v284; // r8
  SIZE_T v285; // r12
  unsigned int *v286; // r9
  unsigned int v287; // r8d
  unsigned int *v288; // rcx
  unsigned int v289; // r9d
  SIZE_T v290; // r15
  unsigned int v291; // ecx
  HANDLE v292; // rax
  _QWORD *v293; // rbx
  HANDLE v294; // rax
  void *v295; // rax
  const void *v296; // r13
  HANDLE v297; // rax
  void *v298; // rax
  void *v299; // r12
  HANDLE v300; // rax
  void *v301; // rax
  void *v302; // r15
  HANDLE v303; // rax
  void *v304; // r15
  HANDLE v305; // rax
  void *v306; // r15
  HANDLE v307; // rax
  HANDLE v308; // rax
  void *v309; // rbx
  HANDLE v310; // rax
  void *v311; // rbx
  HANDLE v312; // rax
  void *v313; // rbx
  HANDLE v314; // rax
  HANDLE v315; // rax
  int v316; // ebx
  int v317; // esi
  unsigned __int8 *v318; // r14
  unsigned __int64 v319; // r15
  DirectUI *v320; // rax
  void *v321; // rdx
  DirectUI *v322; // r12
  unsigned __int8 *v323; // r9
  DirectUI *v324; // r10
  int v325; // r14d
  int v326; // r8d
  int v327; // r13d
  char v328; // r11
  int v329; // eax
  unsigned int v330; // r14d
  int v331; // eax
  int v332; // eax
  unsigned __int64 v333; // r13
  _BYTE *v334; // r15
  int v335; // r12d
  unsigned __int8 *v336; // rdi
  int v337; // r11d
  int v338; // r10d
  int v339; // eax
  int v340; // r11d
  int v341; // ebx
  unsigned int v342; // r10d
  unsigned int v343; // r14d
  int v344; // ebx
  unsigned int v345; // r14d
  int v346; // ebx
  int v347; // r14d
  unsigned int v348; // ebx
  int v349; // r14d
  int v350; // ebx
  int v351; // r14d
  unsigned int v352; // ebx
  int v353; // r14d
  int v354; // ebx
  unsigned int v355; // r9d
  int v356; // ebx
  int v357; // r9d
  int v358; // ebx
  int v359; // r9d
  unsigned int v360; // r8d
  int v361; // r9d
  int v362; // r8d
  int v363; // r9d
  unsigned int v364; // r8d
  int v365; // r9d
  int v366; // ecx
  unsigned __int64 n; // rax
  DirectUI *v368; // rbx
  int v369; // r14d
  HANDLE v370; // rax
  int v371; // edx
  int v372; // esi
  __int64 v373; // rdx
  unsigned int v374; // r10d
  SIZE_T v375; // r15
  int v376; // edx
  __int64 v377; // r9
  void *v378; // rbx
  void *v379; // r12
  unsigned int v380; // r13d
  SIZE_T v381; // r9
  SIZE_T v382; // r11
  int *v383; // r9
  SIZE_T v384; // r11
  int v385; // eax
  unsigned __int64 v386; // r9
  unsigned int v387; // r10d
  HANDLE v388; // rax
  void *v389; // rbx
  HANDLE v390; // rax
  _QWORD *v391; // r14
  void *v392; // rbx
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  void *v396; // rbx
  HANDLE v397; // rax
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  _QWORD *v403; // r14
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  int v413; // r9d
  int *v414; // rax
  void *v415; // rcx
  unsigned int v416; // r10d
  int v417; // r9d
  int v418; // r9d
  _QWORD *v419; // rax
  void *v420; // rcx
  unsigned int v421; // r10d
  int v422; // r9d
  int v423; // r9d
  _DWORD *v424; // rax
  void *v425; // rcx
  unsigned int v426; // r10d
  int v427; // r9d
  int v428; // r10d
  void *v429; // r11
  unsigned int *v430; // rcx
  unsigned int v431; // ebx
  int v432; // r9d
  int v433; // r9d
  unsigned int *v434; // rax
  unsigned int v435; // ebx
  unsigned int *v436; // rcx
  unsigned int v437; // r14d
  unsigned int v438; // r10d
  const void *v439; // r11
  int v440; // r9d
  int v441; // r9d
  _DWORD *v442; // rax
  int v443; // ecx
  int *v444; // r9
  unsigned __int64 v445; // r9
  int v446; // r10d
  int v447; // ebx
  _DWORD *v448; // r9
  void *v449; // rcx
  __int64 v450; // r11
  int *v451; // r9
  unsigned __int64 v452; // r9
  int v453; // r10d
  int v454; // ebx
  unsigned int *v455; // r9
  void *v456; // rcx
  int *v457; // r9
  unsigned __int64 v458; // r9
  int v459; // r10d
  int v460; // eax
  _DWORD *v461; // r9
  _QWORD *v462; // rcx
  unsigned int v463; // ecx
  unsigned int v464; // r9d
  size_t v465; // rbx
  unsigned int v466; // r12d
  int v467; // r13d
  int v468; // r14d
  unsigned int v469; // eax
  unsigned int v470; // ebx
  HANDLE v471; // rax
  char *v472; // rax
  char *v473; // rbx
  __int64 v474; // rdx
  SIZE_T v475; // rcx
  HANDLE v476; // rax
  int v477; // r14d
  _QWORD *v478; // r15
  int v479; // r14d
  SIZE_T v480; // r14
  _BYTE *v481; // rax
  char *v482; // r12
  unsigned __int8 v483; // dl
  SIZE_T i; // rcx
  unsigned __int8 *v485; // r11
  int v486; // ebx
  _BYTE *v487; // r10
  unsigned int v488; // r8d
  int v489; // r9d
  int v490; // ebx
  char v491; // r8
  int v492; // eax
  int v493; // ecx
  unsigned int v494; // ebx
  int v495; // eax
  int v496; // eax
  SIZE_T v497; // r13
  int v498; // r15d
  _BYTE *v499; // r14
  int v500; // r12d
  unsigned __int8 *v501; // rdi
  int v502; // r11d
  int v503; // r10d
  int v504; // eax
  int v505; // r11d
  int v506; // r10d
  int v507; // ebx
  unsigned int v508; // r9d
  int v509; // ebx
  int v510; // r9d
  int v511; // ebx
  unsigned int v512; // r9d
  int v513; // ebx
  int v514; // r9d
  int v515; // ebx
  int v516; // r9d
  int v517; // ebx
  int v518; // r9d
  unsigned int v519; // ebx
  unsigned int v520; // r9d
  int v521; // ebx
  int v522; // r9d
  int v523; // ebx
  int v524; // r9d
  int v525; // ebx
  int v526; // r9d
  int v527; // ebx
  int v528; // r9d
  unsigned int v529; // ebx
  int v530; // r9d
  unsigned int v531; // r14d
  HANDLE v532; // rax
  _DWORD *v533; // rax
  _DWORD *v534; // rbx
  HANDLE v535; // rax
  void *v536; // rax
  HANDLE v537; // rax
  _OWORD *v538; // rax
  HANDLE v539; // rax
  _QWORD *v540; // rax
  void *v541; // r12
  HANDLE v542; // rax
  void *v543; // r12
  HANDLE v544; // rax
  void *v545; // r12
  HANDLE v546; // rax
  HANDLE v547; // rax
  void *v548; // rbx
  HANDLE v549; // rax
  void *v550; // rbx
  HANDLE v551; // rax
  void *v552; // rbx
  HANDLE v553; // rax
  void *v554; // rbx
  HANDLE v555; // rax
  HANDLE v556; // rax
  const void **v557; // r15
  int v558; // r14d
  int v559; // eax
  unsigned int v560; // ebx
  HANDLE v561; // rax
  _DWORD *v562; // rax
  void *v563; // rbx
  void *v564; // rcx
  void *v565; // rcx
  HANDLE v566; // rax
  int v567; // ebx
  int v568; // eax
  int v569; // ecx
  unsigned int v570; // eax
  int v571; // eax
  unsigned int v572; // r9d
  unsigned int *v573; // rcx
  unsigned int v574; // r15d
  int v575; // r10d
  int v576; // r10d
  void *v577; // rax
  unsigned int *v578; // rcx
  unsigned int v579; // r15d
  int v580; // r9d
  int v581; // r10d
  int v582; // r10d
  void *v583; // rax
  int v584; // r11d
  unsigned int v585; // eax
  unsigned int v586; // ebx
  int v587; // r14d
  HANDLE v588; // rax
  unsigned int *v589; // rax
  unsigned int *v590; // rbx
  signed int LastError; // eax
  unsigned int v592; // edx
  FARPROC ProcAddress; // rax
  int v594; // eax
  _QWORD *v595; // r15
  int v596; // r14d
  SIZE_T v597; // r13
  unsigned int *v598; // rcx
  _DWORD *v599; // r10
  SIZE_T v600; // rcx
  _DWORD *v601; // r8
  unsigned int v602; // r10d
  unsigned int *v603; // r11
  unsigned int v604; // r9d
  SIZE_T v605; // r12
  unsigned int v606; // r8d
  HANDLE v607; // rax
  _QWORD *v608; // rbx
  HANDLE v609; // rax
  void *v610; // rax
  const void *v611; // r13
  HANDLE v612; // rax
  void *v613; // rax
  const void *v614; // r13
  HANDLE v615; // rax
  void *v616; // rax
  void *v617; // r12
  HANDLE v618; // rax
  void *v619; // r12
  HANDLE v620; // rax
  void *v621; // r12
  HANDLE v622; // rax
  HANDLE v623; // rax
  void *v624; // rbx
  HANDLE v625; // rax
  void *v626; // rbx
  HANDLE v627; // rax
  void *v628; // rbx
  HANDLE v629; // rax
  HANDLE v630; // rax
  size_t v631; // rbx
  int v632; // r14d
  SIZE_T v633; // r15
  __int64 v634; // r13
  SIZE_T v635; // r13
  DirectUI *v636; // rax
  unsigned __int64 v637; // rdx
  DirectUI *v638; // r12
  unsigned __int8 *v639; // r10
  DirectUI *v640; // r9
  int v641; // r8d
  int v642; // r15d
  int v643; // r11d
  int v644; // eax
  unsigned int v645; // r15d
  int v646; // eax
  int v647; // eax
  int v648; // r15d
  SIZE_T v649; // rax
  _BYTE *v650; // r13
  int v651; // r14d
  unsigned __int8 *v652; // rdi
  SIZE_T v653; // r12
  int v654; // r11d
  int v655; // r10d
  int v656; // eax
  unsigned int v657; // r11d
  int v658; // ebx
  int v659; // r10d
  unsigned int v660; // r15d
  int v661; // ebx
  unsigned int v662; // r15d
  int v663; // ebx
  int v664; // r15d
  unsigned int v665; // ebx
  int v666; // r15d
  int v667; // ebx
  int v668; // r15d
  unsigned int v669; // ebx
  int v670; // r15d
  int v671; // ebx
  unsigned int v672; // r9d
  int v673; // ebx
  int v674; // r9d
  int v675; // ebx
  int v676; // r9d
  unsigned int v677; // r8d
  int v678; // r9d
  int v679; // r8d
  int v680; // r9d
  unsigned int v681; // r8d
  int v682; // r9d
  unsigned int v683; // ecx
  SIZE_T k; // rax
  int v685; // r15d
  HANDLE v686; // rax
  int v687; // edx
  int v688; // r14d
  __int64 v689; // rdx
  unsigned int v690; // r10d
  SIZE_T v691; // r15
  int v692; // edx
  __int64 v693; // r9
  const void *v694; // rbx
  void *v695; // r13
  SIZE_T v696; // r9
  SIZE_T v697; // r11
  int *v698; // r9
  SIZE_T v699; // r11
  int v700; // eax
  unsigned __int64 v701; // r9
  unsigned int v702; // r10d
  HANDLE v703; // rax
  void *v704; // r15
  HANDLE v705; // rax
  _QWORD *v706; // r15
  void *v707; // rbx
  HANDLE v708; // rax
  void *v709; // rbx
  HANDLE v710; // rax
  void *v711; // rbx
  HANDLE v712; // rax
  HANDLE v713; // rax
  void *v714; // rbx
  HANDLE v715; // rax
  void *v716; // rbx
  HANDLE v717; // rax
  _QWORD *v718; // r15
  void *v719; // rbx
  HANDLE v720; // rax
  void *v721; // rbx
  HANDLE v722; // rax
  void *v723; // rbx
  HANDLE v724; // rax
  HANDLE v725; // rax
  void *v726; // rbx
  HANDLE v727; // rax
  unsigned int *v728; // rbx
  unsigned int v729; // r9d
  int v730; // r10d
  __int64 v731; // r11
  int *v732; // rax
  int v733; // r9d
  int v734; // r9d
  _QWORD *v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  HANDLE v740; // rax
  HANDLE v741; // rax
  int *v742; // rcx
  CreativeFramework::Policy *v743; // rcx
  void *j; // [rsp+30h] [rbp-D0h] BYREF
  void *v746; // [rsp+38h] [rbp-C8h]
  void *v747; // [rsp+40h] [rbp-C0h]
  __int128 v748; // [rsp+48h] [rbp-B8h] BYREF
  size_t v749; // [rsp+58h] [rbp-A8h] BYREF
  void *v750; // [rsp+60h] [rbp-A0h] BYREF
  int v751; // [rsp+68h] [rbp-98h]
  int v752; // [rsp+6Ch] [rbp-94h]
  int v753; // [rsp+70h] [rbp-90h]
  unsigned int v754; // [rsp+74h] [rbp-8Ch]
  unsigned int v755; // [rsp+78h] [rbp-88h]
  __int128 v756; // [rsp+80h] [rbp-80h] BYREF
  int v757; // [rsp+90h] [rbp-70h]
  LPVOID v758; // [rsp+98h] [rbp-68h] BYREF
  SIZE_T v759; // [rsp+A0h] [rbp-60h] BYREF
  SIZE_T v760; // [rsp+A8h] [rbp-58h] BYREF
  void *v761; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v762; // [rsp+B8h] [rbp-48h]
  unsigned int v763; // [rsp+BCh] [rbp-44h]
  int v764; // [rsp+C0h] [rbp-40h]
  SIZE_T v765; // [rsp+C8h] [rbp-38h] BYREF
  size_t pcchLength; // [rsp+D0h] [rbp-30h] BYREF
  int v767; // [rsp+D8h] [rbp-28h]
  unsigned int v768; // [rsp+DCh] [rbp-24h] BYREF
  unsigned int v769; // [rsp+E0h] [rbp-20h] BYREF
  SIZE_T v770; // [rsp+E8h] [rbp-18h]
  unsigned int v771; // [rsp+F0h] [rbp-10h]
  int v772; // [rsp+F4h] [rbp-Ch]
  unsigned int v773; // [rsp+F8h] [rbp-8h]
  int v774; // [rsp+FCh] [rbp-4h]
  __int128 v775; // [rsp+100h] [rbp+0h]
  LPVOID v776; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v777; // [rsp+118h] [rbp+18h] BYREF
  int v778; // [rsp+11Ch] [rbp+1Ch]
  int v779; // [rsp+120h] [rbp+20h]
  int v780; // [rsp+124h] [rbp+24h]
  unsigned int v781; // [rsp+128h] [rbp+28h]
  unsigned int v782; // [rsp+12Ch] [rbp+2Ch]
  LPVOID v783; // [rsp+130h] [rbp+30h]
  unsigned int v784; // [rsp+138h] [rbp+38h]
  int v785; // [rsp+13Ch] [rbp+3Ch]
  int v786; // [rsp+140h] [rbp+40h]
  int v787; // [rsp+144h] [rbp+44h]
  unsigned int v788; // [rsp+148h] [rbp+48h] BYREF
  int v789; // [rsp+14Ch] [rbp+4Ch]
  DirectUI *v790; // [rsp+150h] [rbp+50h]
  DirectUI *v791; // [rsp+158h] [rbp+58h]
  __int128 v792; // [rsp+160h] [rbp+60h]
  unsigned int v793; // [rsp+170h] [rbp+70h]
  int v794; // [rsp+174h] [rbp+74h]
  int v795; // [rsp+178h] [rbp+78h] BYREF
  int v796; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v797; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v798; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v799; // [rsp+190h] [rbp+90h]
  int v800; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v801; // [rsp+1A0h] [rbp+A0h]
  int v802; // [rsp+1A4h] [rbp+A4h]
  int v803; // [rsp+1A8h] [rbp+A8h]
  int v804; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v805; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v806; // [rsp+1BCh] [rbp+BCh]
  LPVOID v807; // [rsp+1C0h] [rbp+C0h]
  LPVOID v808; // [rsp+1C8h] [rbp+C8h]
  int v809; // [rsp+1D0h] [rbp+D0h]
  unsigned int v810; // [rsp+1D4h] [rbp+D4h]
  int v811; // [rsp+1D8h] [rbp+D8h]
  int v812; // [rsp+1DCh] [rbp+DCh]
  int v813; // [rsp+1E0h] [rbp+E0h]
  int v814; // [rsp+1E4h] [rbp+E4h]
  unsigned int v815; // [rsp+1E8h] [rbp+E8h]
  int v816; // [rsp+1ECh] [rbp+ECh]
  int v817; // [rsp+1F0h] [rbp+F0h]
  LPVOID lpMem; // [rsp+1F8h] [rbp+F8h]
  int v819; // [rsp+200h] [rbp+100h]
  int v820; // [rsp+204h] [rbp+104h]
  LPVOID v821; // [rsp+208h] [rbp+108h]
  unsigned int v822; // [rsp+210h] [rbp+110h]
  void *v823; // [rsp+218h] [rbp+118h] BYREF
  int v824; // [rsp+220h] [rbp+120h]
  int v825; // [rsp+224h] [rbp+124h]
  int v826; // [rsp+228h] [rbp+128h]
  int v827; // [rsp+22Ch] [rbp+12Ch]
  int v828; // [rsp+230h] [rbp+130h]
  int v829; // [rsp+234h] [rbp+134h]
  int v830; // [rsp+238h] [rbp+138h]
  unsigned __int64 v831; // [rsp+240h] [rbp+140h]
  unsigned __int64 v832; // [rsp+248h] [rbp+148h]
  size_t v833; // [rsp+250h] [rbp+150h]
  size_t v834; // [rsp+258h] [rbp+158h]
  unsigned __int64 v835; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int64 v836; // [rsp+268h] [rbp+168h]
  SIZE_T v837; // [rsp+270h] [rbp+170h]
  void *v838; // [rsp+278h] [rbp+178h]
  size_t Size; // [rsp+280h] [rbp+180h]
  size_t v840; // [rsp+288h] [rbp+188h]
  unsigned __int64 v841; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int64 v842; // [rsp+298h] [rbp+198h]
  SIZE_T v843; // [rsp+2A0h] [rbp+1A0h]
  __int64 *v844; // [rsp+2A8h] [rbp+1A8h]
  __int64 v845; // [rsp+2B0h] [rbp+1B0h]
  _OWORD *v846; // [rsp+2B8h] [rbp+1B8h]
  __int64 v847; // [rsp+2C0h] [rbp+1C0h]
  void *v848; // [rsp+2C8h] [rbp+1C8h]
  void *v849; // [rsp+2D0h] [rbp+1D0h]
  HMODULE phModule; // [rsp+2D8h] [rbp+1D8h] BYREF
  int v851; // [rsp+2E0h] [rbp+1E0h]
  int *v852; // [rsp+2E8h] [rbp+1E8h]
  _QWORD *v853; // [rsp+2F0h] [rbp+1F0h]
  _DWORD *v854; // [rsp+2F8h] [rbp+1F8h]
  void *v855; // [rsp+300h] [rbp+200h]
  unsigned int *v856; // [rsp+308h] [rbp+208h]
  _DWORD *v857; // [rsp+310h] [rbp+210h]
  __int64 v858; // [rsp+318h] [rbp+218h]
  void *v859; // [rsp+320h] [rbp+220h]
  void *v860; // [rsp+328h] [rbp+228h]
  unsigned __int64 v861; // [rsp+330h] [rbp+230h]
  SIZE_T v862; // [rsp+338h] [rbp+238h]
  __int64 *v863; // [rsp+340h] [rbp+240h]
  __int64 v864; // [rsp+348h] [rbp+248h]
  _OWORD *v865; // [rsp+350h] [rbp+250h]
  __int64 v866; // [rsp+358h] [rbp+258h]
  void *v867; // [rsp+360h] [rbp+260h]
  void *v868; // [rsp+368h] [rbp+268h]
  HMODULE hModule; // [rsp+370h] [rbp+270h] BYREF
  void *Src; // [rsp+378h] [rbp+278h]
  void *v871; // [rsp+380h] [rbp+280h]
  int v872; // [rsp+388h] [rbp+288h]
  unsigned int v873; // [rsp+38Ch] [rbp+28Ch]
  _QWORD v874[2]; // [rsp+390h] [rbp+290h] BYREF
  int v875; // [rsp+3A0h] [rbp+2A0h]
  unsigned __int64 v876; // [rsp+3A4h] [rbp+2A4h]
  _QWORD v877[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v878; // [rsp+3C0h] [rbp+2C0h]
  unsigned __int64 v879; // [rsp+3C4h] [rbp+2C4h]
  _QWORD *v880; // [rsp+3D0h] [rbp+2D0h]
  int *v881; // [rsp+3D8h] [rbp+2D8h]
  __int64 v882; // [rsp+3E0h] [rbp+2E0h]
  SIZE_T dwBytes; // [rsp+440h] [rbp+340h] BYREF
  int v884; // [rsp+448h] [rbp+348h]
  int v885; // [rsp+450h] [rbp+350h]
  int v886; // [rsp+458h] [rbp+358h]

  LOBYTE(dwBytes) = (_BYTE)this;
  v1 = 0;
  v803 = 0;
  v823 = 0LL;
  v802 = 0;
  v776 = 0LL;
  v785 = 0;
  v801 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v776, (__int64)v2);
  v838 = v776;
  if ( v776 )
  {
    v748 = 0uLL;
    v5 = 0LL;
    v775 = 0uLL;
    v6 = 0LL;
    Src = &unk_1806BB0A0;
    v794 = 0;
    v772 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v774 = -1;
    v3 = -1073741801;
    v9 = v8;
    if ( !v8 )
    {
LABEL_106:
      *(_QWORD *)&v748 = 0LL;
      v75 = (void *)*((_QWORD *)&v748 + 1);
      if ( *((_QWORD *)&v748 + 1) )
      {
        v76 = GetProcessHeap();
        HeapFree(v76, 0, v75);
        *((_QWORD *)&v748 + 1) = 0LL;
      }
      *(_QWORD *)&v775 = 0LL;
      v77 = (void *)*((_QWORD *)&v775 + 1);
      if ( *((_QWORD *)&v775 + 1) )
      {
        v78 = GetProcessHeap();
        HeapFree(v78, 0, v77);
        *((_QWORD *)&v775 + 1) = 0LL;
      }
      if ( v5 )
      {
        v79 = GetProcessHeap();
        HeapFree(v79, 0, v5);
      }
      if ( v6 )
      {
        v80 = GetProcessHeap();
        HeapFree(v80, 0, v6);
      }
      if ( v3 < 0 )
        goto LABEL_3;
      if ( !v785 )
      {
LABEL_1004:
        v4 = v802;
        v873 = v801;
        v823 = v838;
        v776 = 0LL;
        goto LABEL_4;
      }
      v756 = 0uLL;
      v81 = 0LL;
      v82 = 0LL;
      v792 = 0uLL;
      v811 = 0;
      v859 = &unk_1806BB0A0;
      v833 = 160LL;
      v83 = GetProcessHeap();
      v84 = HeapAlloc(v83, 8u, 0xA0uLL);
      v85 = v84;
      if ( !v84 )
      {
LABEL_996:
        *(_QWORD *)&v756 = 0LL;
        v736 = (void *)*((_QWORD *)&v756 + 1);
        if ( *((_QWORD *)&v756 + 1) )
        {
          v737 = GetProcessHeap();
          HeapFree(v737, 0, v736);
          *((_QWORD *)&v756 + 1) = 0LL;
        }
        *(_QWORD *)&v792 = 0LL;
        v738 = (void *)*((_QWORD *)&v792 + 1);
        if ( *((_QWORD *)&v792 + 1) )
        {
          v739 = GetProcessHeap();
          HeapFree(v739, 0, v738);
          *((_QWORD *)&v792 + 1) = 0LL;
        }
        if ( v81 )
        {
          v740 = GetProcessHeap();
          HeapFree(v740, 0, v81);
        }
        if ( v82 )
        {
          v741 = GetProcessHeap();
          HeapFree(v741, 0, v82);
        }
        goto LABEL_1004;
      }
      memcpy_0(v84, v859, v833);
      v86 = (unsigned int)v833;
      v81 = v85;
      v746 = v85;
      v834 = 8LL;
      v860 = &unk_1806BB090;
      v87 = GetProcessHeap();
      v88 = HeapAlloc(v87, 8u, 8uLL);
      v89 = v88;
      if ( !v88 )
      {
        v82 = 0LL;
        goto LABEL_996;
      }
      memcpy_0(v88, v860, v834);
      v90 = v834;
      v747 = v89;
      v861 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &j) < 0 )
        goto LABEL_657;
      v786 = (int)j;
      if ( (int)RtlUIntAdd(0, (int)j, &dwBytes) < 0 )
        goto LABEL_657;
      if ( (int)RtlUIntAdd(v91, v86, &j) < 0 )
        goto LABEL_657;
      v786 = (int)j;
      v92 = RtlUIntAdd(dwBytes, (int)j, &dwBytes);
      if ( (v94 | v92) < 0 )
        goto LABEL_657;
      if ( (int)RtlUIntAdd(v93, v90, &j) < 0 )
        goto LABEL_657;
      v786 = (int)j;
      v95 = RtlUIntAdd(dwBytes, (int)j, &dwBytes);
      if ( (v97 | v95) < 0 )
        goto LABEL_657;
      if ( (int)RtlUIntAdd(v96, v96 + 4, &j) < 0 )
        goto LABEL_657;
      v786 = (int)j;
      v98 = RtlUIntAdd(dwBytes, (int)j, &dwBytes);
      if ( (v99 | v98) < 0 )
        goto LABEL_657;
      DWORD1(v756) = dwBytes;
      v100 = dwBytes;
      v101 = GetProcessHeap();
      v102 = HeapAlloc(v101, 8u, v100);
      if ( !v102 )
        goto LABEL_657;
      *((_QWORD *)&v756 + 1) = v102;
      LODWORD(v756) = 0;
      v103 = 4LL;
      v795 = 4;
      if ( &v795 )
      {
        v104 = RtlULongLongAdd((unsigned __int64)v102, 4LL, &v761);
        if ( v104 < 0 || v105 + 2 > (_DWORD *)((char *)v105 + DWORD1(v756)) )
          goto LABEL_657;
        v106 = v761;
        *v105 = v103;
        *v106 = v795;
        LODWORD(v756) = v756 + 1;
      }
      else
      {
        v104 = -1073741811;
      }
      if ( v104 < 0 )
        goto LABEL_657;
      if ( (_DWORD)v86 )
      {
        if ( !*((_QWORD *)&v756 + 1) )
        {
          if ( (int)RtlUIntAdd(v103, v86, &dwBytes) < 0 )
            goto LABEL_657;
          v826 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v756), dwBytes, (_DWORD *)&v756 + 1) < 0 )
            goto LABEL_657;
          LODWORD(v756) = v756 + 1;
          goto LABEL_637;
        }
        v444 = (int *)*((_QWORD *)&v756 + 1);
        v758 = (LPVOID)*((_QWORD *)&v756 + 1);
        if ( (_DWORD)v756 )
        {
          while ( (int)RtlUIntAdd(v103, *v444, &dwBytes) >= 0 )
          {
            v826 = dwBytes;
            if ( (int)RtlULongLongAdd(v445, (unsigned int)dwBytes, &v758) < 0 )
              break;
            v444 = (int *)v758;
            if ( v446 + 1 >= (unsigned int)v756 )
              goto LABEL_632;
          }
          goto LABEL_657;
        }
LABEL_632:
        v447 = RtlULongLongAdd((unsigned __int64)v444, v103, &v761);
        if ( v447 < 0 || (unsigned __int64)v448 + v86 + 4 > *((_QWORD *)&v756 + 1) + (unsigned __int64)DWORD1(v756) )
          goto LABEL_657;
        v449 = v761;
        *v448 = v86;
        memcpy_0(v449, v85, v86);
        LODWORD(v756) = v756 + 1;
        v103 = 4LL;
      }
      else
      {
        v447 = -1073741811;
      }
      if ( v447 < 0 )
        goto LABEL_657;
LABEL_637:
      if ( v90 )
      {
        if ( !*((_QWORD *)&v756 + 1) )
        {
          if ( (int)RtlUIntAdd(v103, v90, &dwBytes) < 0 )
            goto LABEL_657;
          v827 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v756), dwBytes, (_DWORD *)&v756 + 1) < 0 )
            goto LABEL_657;
          LODWORD(v756) = v756 + 1;
LABEL_652:
          v835 = v861;
          if ( !&v835 )
          {
            v460 = -1073741811;
LABEL_666:
            if ( v460 >= 0 )
              goto LABEL_667;
            goto LABEL_657;
          }
          if ( !*((_QWORD *)&v756 + 1) )
          {
            if ( (int)RtlUIntAdd(v450, 8, &dwBytes) >= 0 )
            {
              v828 = dwBytes;
              if ( (int)RtlUIntAdd(DWORD1(v756), dwBytes, (_DWORD *)&v756 + 1) >= 0 )
              {
                LODWORD(v756) = v756 + 1;
LABEL_667:
                if ( (int)RtlUIntAdd(v450, v450, &dwBytes) >= 0 )
                {
                  v829 = dwBytes;
                  LODWORD(j) = dwBytes;
                  if ( (int)RtlUIntAdd(v463, 8, &dwBytes) >= 0 )
                  {
                    v829 = dwBytes;
                    if ( (int)RtlUIntAdd(v464, dwBytes, &j) >= 0 )
                    {
                      v465 = 0LL;
                      v807 = 0LL;
                      v749 = 0LL;
                      v466 = 0;
                      v758 = 0LL;
                      v467 = 0;
                      v757 = 0;
                      v776 = 0LL;
                      v763 = 0;
                      v783 = 0LL;
                      pcchLength = 0LL;
                      v773 = 0;
                      v836 = __rdtsc();
                      v769 = 8;
                      v468 = RtlUIntAdd(8u, SDWORD1(v756), &v769);
                      if ( v468 >= 0 )
                      {
                        v469 = (v769 + 7) & 0xFFFFFFF8;
                        if ( v469 >= v769 )
                        {
                          v769 = (v769 + 7) & 0xFFFFFFF8;
                          v470 = v469;
                          v471 = GetProcessHeap();
                          v472 = (char *)HeapAlloc(v471, 8u, v470);
                          v473 = v472;
                          if ( v472 )
                          {
                            v759 = (SIZE_T)v472;
                            *(_DWORD *)v472 = v756;
                            v468 = RtlULongLongAdd((unsigned __int64)v472, 4LL, &v759);
                            if ( v468 >= 0 )
                            {
                              v475 = v759;
                              *(_DWORD *)v759 = DWORD1(v756);
                              v468 = RtlULongLongAdd(v475, v474, &v759);
                              if ( v468 >= 0 )
                              {
                                *(_QWORD *)&v473[v769 - 8] = v836;
                                memcpy_0((void *)v759, *((const void **)&v756 + 1), DWORD1(v756));
                                v466 = v769;
                                v749 = (size_t)v473;
                                v473 = 0LL;
                              }
                            }
                            if ( v473 )
                            {
                              v476 = GetProcessHeap();
                              HeapFree(v476, 0, v473);
                            }
                            v465 = v749;
                          }
                          else
                          {
                            v468 = -1073741801;
                            v465 = 0LL;
                          }
                        }
                        else
                        {
                          v468 = -1073741675;
                        }
                      }
                      v477 = v468 | 0x10000000;
                      if ( v477 < 0 )
                        goto LABEL_951;
                      v863 = 0LL;
                      v478 = 0LL;
                      v864 = 0LL;
                      v865 = 0LL;
                      v866 = 0LL;
                      v821 = 0LL;
                      v862 = 0LL;
                      if ( v465 )
                      {
                        v480 = v466;
                        v760 = v466;
                        if ( v466
                          && (v770 = v466 + 8LL,
                              v481 = DirectUI::HAlloc((DirectUI *)v770),
                              v765 = (SIZE_T)v481,
                              (v482 = v481) != 0LL) )
                        {
                          v483 = 0;
                          for ( i = 0LL; i < v480; ++i )
                            v483 ^= *(_BYTE *)(i + v465);
                          v485 = (unsigned __int8 *)v465;
                          v755 = 0;
                          v486 = -1;
                          LODWORD(v750) = 0;
                          v751 = -1;
                          LODWORD(dwBytes) = 0;
                          v487 = v481;
                          v488 = 0;
                          v489 = v480 & 7;
                          if ( (v480 & 7) != 0 )
                          {
                            LODWORD(v750) = 0;
                            LODWORD(dwBytes) = 0;
                            v490 = 0;
                            v491 = 56;
                            do
                            {
                              v492 = *v485;
                              if ( v490 >= 4 )
                              {
                                v493 = dwBytes;
                                v467 |= v492 << v491;
                              }
                              else
                              {
                                v493 = (v492 << (v491 - 32)) | dwBytes;
                                LODWORD(dwBytes) = v493;
                              }
                              ++v485;
                              ++v490;
                              v491 -= 8;
                            }
                            while ( v490 < v489 );
                            LODWORD(v750) = v467;
                            v488 = v493 ^ 0xB17A307A;
                            v494 = v467 ^ 0x42F6B18D;
                            v755 = v493 ^ 0xB17A307A;
                            v495 = 0;
                            v751 = v467 ^ 0x42F6B18D;
                            if ( (v480 & 7) != 0 )
                            {
                              do
                              {
                                if ( v495 >= 4 )
                                {
                                  v494 = __ROL4__(v494, 8);
                                  *v487 = v494;
                                }
                                else
                                {
                                  v488 = __ROL4__(v488, 8);
                                  *v487 = v488;
                                }
                                ++v487;
                                ++v495;
                              }
                              while ( v495 < v489 );
                              v488 = v755;
                              v494 = v751;
                            }
                            v496 = v489 - 4;
                            if ( v489 - 4 <= 0 )
                            {
                              v486 = 0;
                              v751 = 0;
                              if ( v496 < 0 )
                              {
                                v488 = v488 >> (-8 * v496) << (-8 * v496);
                                v755 = v488;
                              }
                            }
                            else
                            {
                              v486 = v494 >> (8 * (4 - v496)) << (8 * (4 - v496));
                              v751 = v486;
                            }
                          }
                          v497 = v480 >> 3;
                          if ( v480 >> 3 )
                          {
                            v498 = (int)v750;
                            v499 = v487 + 7;
                            v500 = dwBytes;
                            v501 = v485 + 2;
                            do
                            {
                              v502 = *(v501 - 1) | (*(v501 - 2) << 8);
                              v503 = v501[2] << 8;
                              v504 = *v501;
                              v501 += 8;
                              v505 = *(v501 - 7) | ((v504 | (v502 << 8)) << 8);
                              v506 = *(v501 - 3) | ((*(v501 - 4) | ((*(v501 - 5) | v503) << 8)) << 8);
                              v507 = v506 ^ v486;
                              v508 = v488 ^ v505 ^ (v507 - 19032) ^ 0xC81ECB17;
                              v509 = (__ROR4__(v508, 7) + 45493 * __ROR4__(v488 ^ v505 ^ (v507 - 19032), 15)) ^ v507;
                              v510 = (51991 * __ROR4__(v509 - 1313519016, 9) - __ROR4__(v509, 10)) ^ v508;
                              v511 = (__ROL4__(v510, 5) + 51230 * __ROL4__(v510 ^ 0xCB17, 4)) ^ v509;
                              v512 = (-937506025 - (v511 ^ 0xB1B54A58)) ^ v510;
                              v513 = (45493 * (v512 - 19032) - (v512 >> 6)) ^ v511;
                              v514 = (19032 * (__ROR4__(v513, 15) ^ 0xCB17)) ^ v512;
                              v515 = (51991 * (__ROR4__(~v514, 3) + 51230)) ^ v513;
                              v516 = (v515 + 937486993) ^ v514;
                              v517 = (45493 * (v516 ^ 0xC81E)) ^ __ROR4__(v516, 10) ^ v515;
                              v518 = __ROR4__(v517, 3) ^ (51991 * __ROL4__(v517 ^ 0x4A58, 6)) ^ v516;
                              v519 = (19032 * (__ROR4__(v518, 15) - 51230)) ^ v517;
                              v520 = (v519 >> 15) ^ (19032 * __ROL4__(v519 - 51991, 3)) ^ (v519 >> 1) ^ (19032 * (v519 ^ 0xC81E)) ^ v518;
                              v521 = (45493 * (v520 - 51991) - (v520 >> 13)) ^ v519;
                              v522 = __ROR4__(v521, 11) ^ (51991 * __ROR4__(-1313519016 - v521, 9)) ^ v520;
                              v523 = (v522 + 1313467786) ^ v521;
                              v524 = (19032 * (v523 ^ 0xB1B5) - __ROR4__(v523, 7)) ^ v522;
                              v525 = (45493 * __ROL4__(v524 ^ 0xC81E, 4) - __ROR4__(v524, 16)) ^ v523;
                              v526 = (__ROR4__(v525, 4) + 51991 * __ROR4__(-1313519016 - v525, 10)) ^ v524;
                              v527 = __ROR4__(v526, 9) ^ (51230 * __ROR4__(v526 + 1313519016, 4)) ^ v525;
                              v528 = (19032 * __ROL4__(v527 ^ 0xC81ECB17, 8) - __ROL4__(v527, 2)) ^ v526;
                              v529 = (45493 * __ROR4__(-937506025 - v528, 11) - __ROR4__(v528, 12)) ^ v527;
                              v530 = (v529 >> 8) ^ (51991 * (v529 ^ 0xB1B5)) ^ v528;
                              v755 = v500 ^ v530;
                              v500 = v505;
                              v751 = v498 ^ v530 ^ v529 ^ 0x79AB814F;
                              v498 = v506;
                              *(v499 - 4) = v755;
                              v755 = __ROR4__(v755, 8);
                              *v499 = v751;
                              v499 += 8;
                              v751 = __ROR4__(v751, 8);
                              *(v499 - 13) = v755;
                              v755 = __ROR4__(v755, 8);
                              *(v499 - 9) = v751;
                              v751 = __ROR4__(v751, 8);
                              *(v499 - 14) = v755;
                              v755 = __ROR4__(v755, 8);
                              *(v499 - 10) = v751;
                              v751 = __ROR4__(v751, 8);
                              *(v499 - 15) = v755;
                              *(v499 - 11) = v751;
                              v488 = __ROR4__(v755, 8);
                              v486 = __ROR4__(v751, 8);
                              v755 = v488;
                              v751 = v486;
                              --v497;
                            }
                            while ( v497 );
                            v480 = v760;
                            v1 = 0;
                            v482 = (char *)v765;
                            v478 = 0LL;
                          }
                          *(_QWORD *)&v482[v480] = v483;
                          v531 = v770;
                          v862 = v770;
                          v821 = v482;
                          v863 = &qword_1806BB098;
                          v864 = 8LL;
                          v866 = 160LL;
                          v865 = xmmword_1806BAFF0;
                          v532 = GetProcessHeap();
                          v533 = HeapAlloc(v532, 8u, 0x30uLL);
                          v534 = v533;
                          if ( v533 )
                          {
                            *v533 = v531;
                            v535 = GetProcessHeap();
                            v536 = HeapAlloc(v535, 8u, v531);
                            if ( !v536 )
                              goto LABEL_711;
                            *((_QWORD *)v534 + 1) = v536;
                            memcpy_0(v536, v482, v531);
                            v534[4] = 160;
                            v537 = GetProcessHeap();
                            v538 = HeapAlloc(v537, 8u, 0xA0uLL);
                            if ( !v538 )
                              goto LABEL_711;
                            *((_QWORD *)v534 + 3) = v538;
                            *v538 = xmmword_1806BAFF0[0];
                            v538[1] = xmmword_1806BAFF0[1];
                            v538[2] = xmmword_1806BAFF0[2];
                            v538[3] = xmmword_1806BAFF0[3];
                            v538[4] = xmmword_1806BAFF0[4];
                            v538[5] = xmmword_1806BAFF0[5];
                            v538[6] = xmmword_1806BAFF0[6];
                            v538[7] = xmmword_1806BAFF0[7];
                            v538[8] = xmmword_1806BAFF0[8];
                            v538[9] = xmmword_1806BAFF0[9];
                            v534[8] = 8;
                            v539 = GetProcessHeap();
                            v540 = HeapAlloc(v539, 8u, 8uLL);
                            if ( v540 )
                            {
                              *((_QWORD *)v534 + 5) = v540;
                              v478 = v534;
                              *v540 = qword_1806BB098;
                              v479 = 0;
                              v534 = 0LL;
                            }
                            else
                            {
LABEL_711:
                              v479 = -1073741801;
                            }
                            if ( v534 )
                            {
                              v541 = (void *)*((_QWORD *)v534 + 1);
                              if ( v541 )
                              {
                                v542 = GetProcessHeap();
                                HeapFree(v542, 0, v541);
                                *((_QWORD *)v534 + 1) = 0LL;
                              }
                              v543 = (void *)*((_QWORD *)v534 + 3);
                              if ( v543 )
                              {
                                v544 = GetProcessHeap();
                                HeapFree(v544, 0, v543);
                                *((_QWORD *)v534 + 3) = 0LL;
                              }
                              v545 = (void *)*((_QWORD *)v534 + 5);
                              if ( v545 )
                              {
                                v546 = GetProcessHeap();
                                HeapFree(v546, 0, v545);
                                *((_QWORD *)v534 + 5) = 0LL;
                              }
                              v547 = GetProcessHeap();
                              HeapFree(v547, 0, v534);
                            }
                          }
                          else
                          {
                            v479 = -1073741801;
                          }
                          v467 = v757;
                          if ( v479 >= 0 )
                          {
                            v807 = v478;
                            v478 = 0LL;
                          }
                        }
                        else
                        {
                          v479 = -1073741823;
                        }
                        v548 = v821;
                        if ( v821 )
                        {
                          v549 = GetProcessHeap();
                          HeapFree(v549, 0, v548);
                          v821 = 0LL;
                        }
                        if ( v478 )
                        {
                          v550 = (void *)v478[1];
                          if ( v550 )
                          {
                            v551 = GetProcessHeap();
                            HeapFree(v551, 0, v550);
                            v478[1] = 0LL;
                          }
                          v552 = (void *)v478[3];
                          if ( v552 )
                          {
                            v553 = GetProcessHeap();
                            HeapFree(v553, 0, v552);
                            v478[3] = 0LL;
                          }
                          v554 = (void *)v478[5];
                          if ( v554 )
                          {
                            v555 = GetProcessHeap();
                            HeapFree(v555, 0, v554);
                            v478[5] = 0LL;
                          }
                          v556 = GetProcessHeap();
                          HeapFree(v556, 0, v478);
                        }
                      }
                      else
                      {
                        v479 = -1073741811;
                      }
                      v477 = v479 | 0x10000000;
                      if ( v477 < 0 )
                        goto LABEL_951;
                      v557 = (const void **)v807;
                      LODWORD(dwBytes) = 4;
                      v558 = RtlUIntAdd(4u, *(_DWORD *)v807, &dwBytes);
                      if ( v558 < 0
                        || (v558 = RtlUIntAdd(dwBytes, 4, &dwBytes), v558 < 0)
                        || (v558 = RtlUIntAdd(dwBytes, *((_DWORD *)v557 + 4), &dwBytes), v558 < 0)
                        || (v558 = RtlUIntAdd(dwBytes, 4, &dwBytes), v558 < 0) )
                      {
                        v559 = v787;
                      }
                      else
                      {
                        v558 = RtlUIntAdd(dwBytes, *((_DWORD *)v557 + 8), &dwBytes);
                        v559 = v787;
                        if ( v558 >= 0 )
                          v559 = dwBytes;
                        v787 = v559;
                      }
                      if ( v558 >= 0 )
                      {
                        v560 = v559;
                        v561 = GetProcessHeap();
                        v562 = HeapAlloc(v561, 8u, v560);
                        v563 = v562;
                        if ( v562 )
                        {
                          v750 = v562;
                          *v562 = *(_DWORD *)v557;
                          v558 = RtlULongLongAdd((unsigned __int64)v562, 4LL, &v750);
                          if ( v558 >= 0 )
                          {
                            memcpy_0(v750, v557[1], *(unsigned int *)v557);
                            v558 = RtlULongLongAdd((unsigned __int64)v750, *(unsigned int *)v557, &v750);
                            if ( v558 >= 0 )
                            {
                              v564 = v750;
                              *(_DWORD *)v750 = *((_DWORD *)v557 + 4);
                              v558 = RtlULongLongAdd((unsigned __int64)v564, 4LL, &v750);
                              if ( v558 >= 0 )
                              {
                                memcpy_0(v750, v557[3], *((unsigned int *)v557 + 4));
                                v558 = RtlULongLongAdd((unsigned __int64)v750, *((unsigned int *)v557 + 4), &v750);
                                if ( v558 >= 0 )
                                {
                                  v565 = v750;
                                  *(_DWORD *)v750 = *((_DWORD *)v557 + 8);
                                  v558 = RtlULongLongAdd((unsigned __int64)v565, 4LL, &v750);
                                  if ( v558 >= 0 )
                                  {
                                    memcpy_0(v750, v557[5], *((unsigned int *)v557 + 8));
                                    v558 = RtlULongLongAdd((unsigned __int64)v750, *((unsigned int *)v557 + 8), &v750);
                                    if ( v558 >= 0 )
                                    {
                                      v467 = v787;
                                      v758 = v563;
                                      v563 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v563 )
                          {
                            v566 = GetProcessHeap();
                            HeapFree(v566, 0, v563);
                          }
                        }
                        else
                        {
                          v558 = -1073741801;
                        }
                      }
                      v477 = v558 | 0x10000000;
                      if ( v477 < 0 )
                        goto LABEL_951;
                      v567 = 0;
                      v867 = 0LL;
                      v809 = 0;
                      v830 = 0;
                      v868 = 0LL;
                      v788 = 8;
                      v568 = RtlUIntAdd(8u, (int)j, &v788);
                      v477 = v568 | 0x10000000;
                      if ( v568 >= 0 )
                      {
                        v570 = (v788 + 7) & 0xFFFFFFF8;
                        if ( v570 >= v788 )
                        {
                          v797 = (v788 + 7) & 0xFFFFFFF8;
                          v571 = RtlUIntAdd(v570, v569, &v797);
                          v572 = v798;
                          v477 = v571;
                          if ( v571 >= 0 )
                            v572 = v797;
                          v798 = v572;
                        }
                        else
                        {
                          v477 = -1073741675;
                        }
                        if ( v477 < 0 )
                          goto LABEL_951;
                        if ( !*((_QWORD *)&v756 + 1) || (unsigned int)v756 <= 1 )
                          goto LABEL_766;
                        v573 = (unsigned int *)*((_QWORD *)&v756 + 1);
                        j = (void *)*((_QWORD *)&v756 + 1);
                        while ( 1 )
                        {
                          v574 = *v573;
                          v477 = RtlULongLongAdd((unsigned __int64)v573, 4LL, &j);
                          if ( v477 < 0 )
                            break;
                          v477 = RtlULongLongAdd((unsigned __int64)j, v574, &j);
                          if ( v477 < 0 )
                            break;
                          v573 = (unsigned int *)j;
                          if ( v575 != -1 )
                          {
                            v477 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                            if ( v477 >= 0 )
                            {
                              v577 = j;
                              v830 = v576;
                              if ( !v576 )
                                v577 = 0LL;
                              v867 = v577;
                            }
                            break;
                          }
                        }
                        if ( v477 < 0 )
                          goto LABEL_951;
                        if ( (unsigned int)v756 > 2 )
                        {
                          v578 = (unsigned int *)*((_QWORD *)&v756 + 1);
                          j = (void *)*((_QWORD *)&v756 + 1);
                          while ( 1 )
                          {
                            v579 = *v578;
                            v477 = RtlULongLongAdd((unsigned __int64)v578, 4LL, &j);
                            if ( v477 < 0 )
                              break;
                            v477 = RtlULongLongAdd((unsigned __int64)j, v579, &j);
                            if ( v477 < 0 )
                              break;
                            v578 = (unsigned int *)j;
                            if ( (unsigned int)(v581 + 1) >= 2 )
                            {
                              v477 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                              if ( v477 >= 0 )
                              {
                                v583 = j;
                                v567 = v582;
                                if ( !v582 )
                                  v583 = 0LL;
                                v809 = v582;
                                v868 = v583;
                              }
                              break;
                            }
                          }
                          if ( v477 < 0 )
                            goto LABEL_951;
                          LODWORD(dwBytes) = 4;
                          v477 = RtlUIntAdd(4u, v580, &dwBytes);
                          if ( v477 < 0
                            || (v477 = RtlUIntAdd(dwBytes, 4, &dwBytes), v477 < 0)
                            || (v477 = RtlUIntAdd(dwBytes, v584, &dwBytes), v477 < 0)
                            || (v477 = RtlUIntAdd(dwBytes, 4, &dwBytes), v477 < 0) )
                          {
                            v585 = v799;
                          }
                          else
                          {
                            v477 = RtlUIntAdd(dwBytes, v567, &dwBytes);
                            v585 = v799;
                            if ( v477 >= 0 )
                              v585 = dwBytes;
                            v799 = v585;
                          }
                          if ( v477 < 0 )
                            goto LABEL_951;
                          if ( v585 > 0x400000 )
                          {
                            v477 = -2147418113;
LABEL_951:
                            v704 = (void *)v749;
                            if ( v749 )
                            {
                              v705 = GetProcessHeap();
                              HeapFree(v705, 0, v704);
                            }
                            v706 = v807;
                            if ( v807 )
                            {
                              v707 = (void *)*((_QWORD *)v807 + 1);
                              if ( v707 )
                              {
                                v708 = GetProcessHeap();
                                HeapFree(v708, 0, v707);
                                v706[1] = 0LL;
                              }
                              v709 = (void *)v706[3];
                              if ( v709 )
                              {
                                v710 = GetProcessHeap();
                                HeapFree(v710, 0, v709);
                                v706[3] = 0LL;
                              }
                              v711 = (void *)v706[5];
                              if ( v711 )
                              {
                                v712 = GetProcessHeap();
                                HeapFree(v712, 0, v711);
                                v706[5] = 0LL;
                              }
                              v713 = GetProcessHeap();
                              HeapFree(v713, 0, v706);
                              v807 = 0LL;
                            }
                            v714 = v758;
                            if ( v758 )
                            {
                              v715 = GetProcessHeap();
                              HeapFree(v715, 0, v714);
                            }
                            v716 = v776;
                            if ( v776 )
                            {
                              v717 = GetProcessHeap();
                              HeapFree(v717, 0, v716);
                            }
                            v718 = v783;
                            if ( v783 )
                            {
                              v719 = (void *)*((_QWORD *)v783 + 1);
                              if ( v719 )
                              {
                                v720 = GetProcessHeap();
                                HeapFree(v720, 0, v719);
                                v718[1] = 0LL;
                              }
                              v721 = (void *)v718[3];
                              if ( v721 )
                              {
                                v722 = GetProcessHeap();
                                HeapFree(v722, 0, v721);
                                v718[3] = 0LL;
                              }
                              v723 = (void *)v718[5];
                              if ( v723 )
                              {
                                v724 = GetProcessHeap();
                                HeapFree(v724, 0, v723);
                                v718[5] = 0LL;
                              }
                              v725 = GetProcessHeap();
                              HeapFree(v725, 0, v718);
                            }
                            v726 = (void *)pcchLength;
                            if ( pcchLength )
                            {
                              v727 = GetProcessHeap();
                              HeapFree(v727, 0, v726);
                            }
                            if ( v477 >= 0 )
                            {
                              if ( (_DWORD)v792 )
                              {
                                v728 = (unsigned int *)*((_QWORD *)&v792 + 1);
                                if ( *((_QWORD *)&v792 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v792 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v792 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v732 = (int *)pcchLength;
                                    v872 = v730;
                                    if ( !v730 )
                                      v732 = 0LL;
                                    v881 = v732;
                                    if ( v730 == (_DWORD)v731 )
                                    {
                                      v811 = *v732;
                                      if ( v811 >= 0 && v729 > 1 )
                                      {
                                        for ( j = v728;
                                              (int)RtlULongLongAdd((unsigned __int64)v728, v731, &j) >= 0
                                           && (int)RtlULongLongAdd((unsigned __int64)j, *v728, &j) >= 0;
                                              v728 = (unsigned int *)j )
                                        {
                                          if ( v733 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd((unsigned __int64)j, v731, &j) >= 0 )
                                            {
                                              v735 = j;
                                              v851 = v734;
                                              if ( !v734 )
                                                v735 = 0LL;
                                              v880 = v735;
                                              if ( v734 == 8 )
                                                v882 = *v735;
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
                            v81 = v746;
                            v82 = v747;
                            goto LABEL_996;
                          }
                          v763 = v585;
                        }
                        else
                        {
LABEL_766:
                          v477 = -1073741811;
                        }
                      }
                      if ( v477 < 0 )
                        goto LABEL_951;
                      v586 = v763;
                      v587 = 0;
                      v588 = GetProcessHeap();
                      v589 = (unsigned int *)HeapAlloc(v588, 8u, v586);
                      if ( v589 )
                      {
                        v590 = v589;
                        v776 = v589;
                      }
                      else
                      {
                        v587 = -1073741801;
                        v590 = 0LL;
                      }
                      v477 = v587 | 0x10000000;
                      if ( v477 < 0 )
                        goto LABEL_951;
                      if ( !v758 || !v590 )
                      {
                        v477 = -2147024809;
                        goto LABEL_951;
                      }
                      v874[0] = v758;
                      v876 = v763;
                      v875 = v467;
                      v874[1] = v590;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v594 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v874);
                        v592 = v763;
                        v477 = v594 | 0x10000000;
                        if ( v594 >= 0 )
                          v592 = v876;
                        v763 = v592;
                      }
                      else
                      {
                        LastError = GetLastError();
                        v477 = LastError;
                        if ( LastError > 0 )
                          v477 = (unsigned __int16)LastError | 0x80070000;
                        if ( v477 >= 0 )
                          v477 = -2147467259;
                        v592 = v763;
                      }
                      if ( v477 == -805306333 )
                      {
                        v477 = -2147024774;
                        goto LABEL_951;
                      }
                      if ( v477 < 0 )
                        goto LABEL_951;
                      v595 = 0LL;
                      if ( v592 < 4 )
                        goto LABEL_821;
                      v597 = *v590;
                      v598 = v590 + 1;
                      if ( v590 + 1 >= v590 )
                      {
                        if ( v592 - 4 < (unsigned int)v597 )
                          goto LABEL_821;
                        v599 = (unsigned int *)((char *)v598 + v597);
                        v765 = (SIZE_T)v598 + v597;
                        if ( (unsigned int *)((char *)v598 + v597) >= v598 && (unsigned int)(v597 + 4) >= 4 )
                        {
                          if ( v592 - ((_DWORD)v597 + 4) < 4 )
                            goto LABEL_821;
                          v600 = (unsigned int)*v599;
                          v601 = v599 + 1;
                          LODWORD(dwBytes) = *v599;
                          if ( v599 + 1 >= v599 )
                          {
                            v602 = v597 + 8;
                            if ( (int)v597 + 8 >= (unsigned int)(v597 + 4) )
                            {
                              if ( v592 - v602 < (unsigned int)v600 )
                                goto LABEL_821;
                              v603 = (_DWORD *)((char *)v601 + v600);
                              v759 = v600;
                              if ( (_DWORD *)((char *)v601 + v600) >= v601 )
                              {
                                v604 = v600 + v602;
                                if ( (unsigned int)v600 + v602 >= v602 )
                                {
                                  if ( v592 - v604 < 4 )
                                    goto LABEL_821;
                                  v605 = *v603;
                                  v770 = (SIZE_T)(v603 + 1);
                                  if ( v603 + 1 >= v603 )
                                  {
                                    v606 = v604 + 4;
                                    if ( v604 + 4 >= v604 )
                                    {
                                      if ( v592 - v606 < (unsigned int)v605 )
                                        goto LABEL_821;
                                      if ( (unsigned int)v605 + v606 >= v606 )
                                      {
                                        if ( v592 == (_DWORD)v605 + v606
                                          && (unsigned int)(v597 + v605 + v600) + 12LL == v592 )
                                        {
                                          v607 = GetProcessHeap();
                                          v608 = HeapAlloc(v607, 8u, 0x30uLL);
                                          if ( !v608 )
                                          {
                                            v596 = -1073741801;
LABEL_863:
                                            if ( v596 >= 0 )
                                            {
                                              v783 = v595;
                                              v595 = 0LL;
                                            }
                                            if ( v595 )
                                            {
                                              v624 = (void *)v595[1];
                                              if ( v624 )
                                              {
                                                v625 = GetProcessHeap();
                                                HeapFree(v625, 0, v624);
                                                v595[1] = 0LL;
                                              }
                                              v626 = (void *)v595[3];
                                              if ( v626 )
                                              {
                                                v627 = GetProcessHeap();
                                                HeapFree(v627, 0, v626);
                                                v595[3] = 0LL;
                                              }
                                              v628 = (void *)v595[5];
                                              if ( v628 )
                                              {
                                                v629 = GetProcessHeap();
                                                HeapFree(v629, 0, v628);
                                                v595[5] = 0LL;
                                              }
                                              v630 = GetProcessHeap();
                                              HeapFree(v630, 0, v595);
                                            }
LABEL_874:
                                            v477 = v596 | 0x10000000;
                                            if ( v477 < 0 )
                                              goto LABEL_951;
                                            v631 = 0LL;
                                            v790 = 0LL;
                                            v632 = 0;
                                            v837 = 0LL;
                                            LODWORD(j) = 0;
                                            if ( !v783
                                              || (v633 = *((_QWORD *)v783 + 1), (v759 = v633) == 0)
                                              || !*(_DWORD *)v783 )
                                            {
                                              v632 = -1073741811;
                                              goto LABEL_916;
                                            }
                                            v634 = *(unsigned int *)v783;
                                            v757 = 0;
                                            if ( !v634 )
                                              goto LABEL_913;
                                            v635 = v634 - 8;
                                            v770 = v635;
                                            v636 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v635);
                                            v765 = (SIZE_T)v636;
                                            v638 = v636;
                                            if ( !v636 )
                                            {
                                              v631 = (size_t)v790;
                                              goto LABEL_913;
                                            }
                                            LOBYTE(v637) = 0;
                                            LOBYTE(dwBytes) = 0;
                                            v639 = (unsigned __int8 *)v633;
                                            v640 = v636;
                                            v641 = v635 & 7;
                                            if ( (v635 & 7) != 0 )
                                            {
                                              v753 = 0;
                                              v885 = -1;
                                              v642 = 0;
                                              v774 = 0;
                                              v643 = 0;
                                              LODWORD(v750) = 0;
                                              LODWORD(v637) = 56;
                                              do
                                              {
                                                v644 = *v639;
                                                if ( v643 >= 4 )
                                                  v642 |= v644 << v637;
                                                else
                                                  LODWORD(v631) = (v644 << (v637 - 32)) | v631;
                                                ++v639;
                                                ++v643;
                                                v637 = (unsigned int)(v637 - 8);
                                              }
                                              while ( v643 < v641 );
                                              v774 = v642;
                                              LOBYTE(v637) = 0;
                                              LODWORD(v750) = v631;
                                              LODWORD(v631) = v631 ^ 0x92F65A5;
                                              v645 = v642 ^ 0x699A899C;
                                              v753 = v631;
                                              v646 = 0;
                                              v885 = v645;
                                              if ( (v635 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v646 >= 4 )
                                                  {
                                                    v645 = __ROL4__(v645, 8);
                                                    *(_BYTE *)v640 = v645;
                                                  }
                                                  else
                                                  {
                                                    LODWORD(v631) = __ROL4__(v631, 8);
                                                    *(_BYTE *)v640 = v631;
                                                  }
                                                  v640 = (DirectUI *)((char *)v640 + 1);
                                                  ++v646;
                                                }
                                                while ( v646 < v641 );
                                                LODWORD(v631) = v753;
                                                v645 = v885;
                                              }
                                              v647 = v641 - 4;
                                              if ( v641 - 4 > 0 )
                                              {
                                                v648 = v645 >> (8 * (4 - v647)) << (8 * (4 - v647));
                                                v885 = v648;
                                                goto LABEL_899;
                                              }
                                              v885 = 0;
                                              v648 = 0;
                                              if ( v647 >= 0 )
                                              {
LABEL_899:
                                                v649 = v635 >> 3;
                                                if ( v635 >> 3 )
                                                {
                                                  LODWORD(v637) = (_DWORD)v750;
                                                  v650 = (char *)v640 + 7;
                                                  v651 = v774;
                                                  v652 = v639 + 2;
                                                  v653 = v649;
                                                  do
                                                  {
                                                    v654 = *(v652 - 1) | (*(v652 - 2) << 8);
                                                    v655 = v652[2] << 8;
                                                    v656 = *v652;
                                                    v652 += 8;
                                                    v657 = *(v652 - 7) | ((v656 | (v654 << 8)) << 8);
                                                    v658 = v657 ^ v631;
                                                    v659 = *(v652 - 3) | ((*(v652 - 4) | ((*(v652 - 5) | v655) << 8)) << 8);
                                                    v660 = v658 ^ v659 ^ v648 ^ 0xAC987321;
                                                    v661 = (__ROL4__(v660, 10) + 4991 * __ROL4__(v660 + 1419157410, 5)) ^ v658;
                                                    v662 = (43881 * __ROR4__(v661 + 133239679, 9) - __ROL4__(v661, 2)) ^ v660;
                                                    v663 = (24670 * (v662 - 4991) - (v662 >> 13)) ^ v661;
                                                    v664 = (2033 * __ROL4__(v663 ^ 0xAB69, 6) - __ROL4__(v663, 2)) ^ v662;
                                                    v665 = (133239679 - (v664 ^ 0xAB69605E)) ^ v663;
                                                    v666 = (43881 * (v665 ^ 0x137F)) ^ __ROR4__(v665, 6) ^ v664;
                                                    v667 = (__ROL4__(v666, 2) + 24670 * __ROR4__(v666 + 133239679, 15)) ^ v665;
                                                    v668 = (2033 * __ROR4__(v667 + 1419157410, 14) - __ROL4__(v667, 8)) ^ v666;
                                                    v669 = __ROR4__(v668, 10) ^ (4991 * __ROR4__(v668 ^ 0xAB69605E, 12)) ^ v667;
                                                    v670 = (v669 >> 10) ^ (43881 * (v669 ^ 0x7F1)) ^ v668;
                                                    v671 = (2033 * (__ROR4__(~v670, 5) + 24670)) ^ v669;
                                                    v672 = v670 ^ (v671 - 2033) ^ 0xAB69605E;
                                                    v673 = ((v672 >> 2)
                                                          + 4991 * __ROL4__(v670 ^ (v671 - 2033) ^ 0xAB6967AF, 2)) ^ v671;
                                                    v674 = (__ROL4__(v673, 7) + 43881 * __ROR4__(v673 - 133239679, 6)) ^ v672;
                                                    v675 = (24670 * (v674 ^ 0x137F) + __ROR4__(v674, 9)) ^ v673;
                                                    v676 = (__ROL4__(v675, 7) + 2033 * __ROL4__(v675 ^ 0xAB69, 5)) ^ v674;
                                                    v677 = v675 ^ v676 ^ 0xAC987321;
                                                    v678 = (4991 * (__ROR4__(v677, 3) - 43881)) ^ v676;
                                                    v679 = (24670 * __ROR4__(v678 - 133239679, 1) - __ROR4__(v678, 6)) ^ v677;
                                                    v680 = (__ROL4__(v679, 14) + 2033 * __ROL4__(v679 - 1419157410, 3)) ^ v678;
                                                    v681 = (4991 * __ROL4__(v680 - 1419157410, 15) - __ROR4__(v680, 14)) ^ v679;
                                                    v682 = (v681 >> 3) ^ (43881 * (v681 ^ 0x605E)) ^ v680;
                                                    v885 = v651 ^ v682;
                                                    v651 = v659;
                                                    v683 = v637 ^ __ROL4__(v682, 2) ^ (24670
                                                                                     * __ROL4__(v682 ^ 0x7F1137F, 4));
                                                    v637 = v657;
                                                    v753 = v683 ^ v681;
                                                    *(v650 - 4) = v683 ^ v681;
                                                    v753 = __ROR4__(v753, 8);
                                                    *v650 = v885;
                                                    v650 += 8;
                                                    v885 = __ROR4__(v885, 8);
                                                    *(v650 - 13) = v753;
                                                    v753 = __ROR4__(v753, 8);
                                                    *(v650 - 9) = v885;
                                                    v885 = __ROR4__(v885, 8);
                                                    *(v650 - 14) = v753;
                                                    v753 = __ROR4__(v753, 8);
                                                    *(v650 - 10) = v885;
                                                    v885 = __ROR4__(v885, 8);
                                                    *(v650 - 15) = v753;
                                                    *(v650 - 11) = v885;
                                                    LODWORD(v631) = __ROR4__(v753, 8);
                                                    v648 = __ROR4__(v885, 8);
                                                    v753 = v631;
                                                    v885 = v648;
                                                    --v653;
                                                  }
                                                  while ( v653 );
                                                  LOBYTE(v637) = dwBytes;
                                                  v1 = 0;
                                                  v632 = (int)j;
                                                  v638 = (DirectUI *)v765;
                                                  v635 = v770;
                                                }
                                                for ( k = 0LL; k < v635; ++k )
                                                  LOBYTE(v637) = *((_BYTE *)v638 + k) ^ v637;
                                                if ( (unsigned __int8)v637 == *(_QWORD *)(v759 + v635) )
                                                {
                                                  v685 = v757;
                                                  v631 = (size_t)v638;
                                                  v790 = v638;
                                                  v638 = 0LL;
                                                  v837 = v635;
                                                }
                                                else
                                                {
                                                  v631 = (size_t)v790;
                                                  v685 = -1073425151;
                                                }
                                                if ( v638 )
                                                {
                                                  DirectUI::HFree(v638, (void *)v637);
                                                  v631 = (size_t)v790;
                                                }
                                                if ( v685 >= 0 )
                                                {
                                                  pcchLength = v631;
                                                  v631 = 0LL;
                                                  v790 = 0LL;
                                                  v773 = v837;
                                                  goto LABEL_914;
                                                }
LABEL_913:
                                                v632 = -1073741823;
LABEL_914:
                                                if ( v631 )
                                                {
                                                  v686 = GetProcessHeap();
                                                  HeapFree(v686, 0, (LPVOID)v631);
                                                  v790 = 0LL;
                                                }
LABEL_916:
                                                v477 = v632 | 0x10000000;
                                                if ( v477 < 0 )
                                                  goto LABEL_951;
                                                LODWORD(dwBytes) = 0;
                                                v759 = pcchLength;
                                                if ( v773 >= 4 )
                                                {
                                                  v774 = *(_DWORD *)pcchLength;
                                                  v688 = RtlULongLongAdd(pcchLength, 4LL, &v759);
                                                  if ( v688 < 0 )
                                                    goto LABEL_950;
                                                  v688 = RtlUIntAdd(0, v687, &dwBytes);
                                                  if ( v688 < 0 )
                                                    goto LABEL_950;
                                                  if ( v773 - (unsigned int)dwBytes >= v690 )
                                                  {
                                                    v691 = *(unsigned int *)v759;
                                                    v688 = RtlULongLongAdd(v759, v689, &v759);
                                                    if ( v688 < 0 )
                                                      goto LABEL_950;
                                                    v688 = RtlUIntAdd(dwBytes, v692, &dwBytes);
                                                    if ( v688 < 0 )
                                                      goto LABEL_950;
                                                    if ( v773 - (unsigned int)dwBytes >= (unsigned int)v691 )
                                                    {
                                                      v688 = RtlUIntAdd(dwBytes, v691, &dwBytes);
                                                      if ( v688 < 0 )
                                                        goto LABEL_950;
                                                      v694 = (const void *)v759;
                                                      if ( (unsigned __int64)v773 + v693 >= v691 + v759
                                                        && v693 + v773 - v691 - v759 < 8 )
                                                      {
                                                        LODWORD(dwBytes) = 0;
                                                        v695 = 0LL;
                                                        v688 = 0;
                                                        if ( !v759 )
                                                          goto LABEL_939;
                                                        v688 = RtlULongLongAdd(v759, (unsigned int)v691, &v760);
                                                        if ( v688 < 0 )
                                                          goto LABEL_947;
                                                        v697 = v760;
                                                        if ( (unsigned __int64)v694 < v760 )
                                                        {
                                                          do
                                                          {
                                                            v688 = RtlULongLongAdd(v696, 4LL, &v760);
                                                            if ( v688 < 0 )
                                                              goto LABEL_947;
                                                            if ( v760 > v699 )
                                                              goto LABEL_942;
                                                            v700 = RtlUIntAdd(4u, *v698, &j);
                                                            v688 = v700;
                                                            if ( v700 >= 0 )
                                                              v702 = (unsigned int)j;
                                                            v810 = v702;
                                                            if ( v700 < 0 )
                                                              goto LABEL_947;
                                                            v688 = RtlULongLongAdd(v701, v702, &v765);
                                                            if ( v688 < 0 )
                                                              goto LABEL_947;
                                                            v696 = v765;
                                                            if ( v765 > v697 )
                                                              goto LABEL_942;
                                                            LODWORD(dwBytes) = dwBytes + 1;
                                                          }
                                                          while ( v765 < v697 );
                                                        }
                                                        if ( v696 == v697 )
                                                        {
LABEL_939:
                                                          if ( (_DWORD)v691 )
                                                          {
                                                            v703 = GetProcessHeap();
                                                            v695 = HeapAlloc(v703, 8u, v691);
                                                            if ( !v695 )
                                                            {
                                                              v688 = -1073741801;
                                                              goto LABEL_947;
                                                            }
                                                            v688 = 0;
                                                          }
                                                          if ( v694 )
                                                            memcpy_0(v695, v694, v691);
                                                          *(_QWORD *)&v792 = __PAIR64__(v691, dwBytes);
                                                          *((_QWORD *)&v792 + 1) = v695;
LABEL_947:
                                                          if ( v688 < 0 || v774 == (_DWORD)v792 )
                                                            goto LABEL_950;
                                                          goto LABEL_949;
                                                        }
LABEL_942:
                                                        v688 = -1073741811;
LABEL_950:
                                                        v477 = v688 | 0x10000000;
                                                        goto LABEL_951;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_949:
                                                v688 = -1073741762;
                                                goto LABEL_950;
                                              }
                                              LODWORD(v631) = (unsigned int)v631 >> (-8 * v647) << (-8 * v647);
                                            }
                                            else
                                            {
                                              LODWORD(v750) = 0;
                                              v648 = 0;
                                              v885 = 0;
                                            }
                                            v753 = v631;
                                            goto LABEL_899;
                                          }
                                          v596 = 0;
                                          if ( v776 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)v608 = 0;
                                            v608[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v608 = v597;
                                            v609 = GetProcessHeap();
                                            v610 = HeapAlloc(v609, 8u, v597);
                                            if ( !v610 )
                                            {
LABEL_843:
                                              v596 = -1073741801;
                                              goto LABEL_855;
                                            }
                                            v608[1] = v610;
                                            memcpy_0(v610, (char *)v776 + 4, v597);
                                          }
                                          v611 = (const void *)(v765 + 4);
                                          if ( v765 == -4LL )
                                          {
                                            *((_DWORD *)v608 + 4) = 0;
                                            v608[3] = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v608 + 4) = dwBytes;
                                            v612 = GetProcessHeap();
                                            v613 = HeapAlloc(v612, 8u, v759);
                                            if ( !v613 )
                                              goto LABEL_843;
                                            v608[3] = v613;
                                            v596 = 0;
                                            memcpy_0(v613, v611, v759);
                                          }
                                          v614 = (const void *)v770;
                                          if ( v770 )
                                          {
                                            *((_DWORD *)v608 + 8) = v605;
                                            v615 = GetProcessHeap();
                                            v616 = HeapAlloc(v615, 8u, v605);
                                            if ( !v616 )
                                              goto LABEL_843;
                                            v608[5] = v616;
                                            v596 = 0;
                                            memcpy_0(v616, v614, v605);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v608 + 8) = 0;
                                            v608[5] = 0LL;
                                          }
                                          v595 = v608;
                                          v608 = 0LL;
LABEL_855:
                                          if ( v608 )
                                          {
                                            v617 = (void *)v608[1];
                                            if ( v617 )
                                            {
                                              v618 = GetProcessHeap();
                                              HeapFree(v618, 0, v617);
                                              v608[1] = 0LL;
                                            }
                                            v619 = (void *)v608[3];
                                            if ( v619 )
                                            {
                                              v620 = GetProcessHeap();
                                              HeapFree(v620, 0, v619);
                                              v608[3] = 0LL;
                                            }
                                            v621 = (void *)v608[5];
                                            if ( v621 )
                                            {
                                              v622 = GetProcessHeap();
                                              HeapFree(v622, 0, v621);
                                              v608[5] = 0LL;
                                            }
                                            v623 = GetProcessHeap();
                                            HeapFree(v623, 0, v608);
                                          }
                                          goto LABEL_863;
                                        }
LABEL_821:
                                        v596 = -1073741762;
                                        goto LABEL_874;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v596 = -1073741675;
                      goto LABEL_874;
                    }
                  }
                }
                goto LABEL_657;
              }
            }
            goto LABEL_657;
          }
          v457 = (int *)*((_QWORD *)&v756 + 1);
          v758 = (LPVOID)*((_QWORD *)&v756 + 1);
          if ( (_DWORD)v756 )
          {
            while ( (int)RtlUIntAdd(v450, *v457, &dwBytes) >= 0 )
            {
              v828 = dwBytes;
              if ( (int)RtlULongLongAdd(v458, (unsigned int)dwBytes, &v758) < 0 )
                break;
              v457 = (int *)v758;
              if ( v459 + 1 >= (unsigned int)v756 )
                goto LABEL_662;
            }
            goto LABEL_657;
          }
LABEL_662:
          v460 = RtlULongLongAdd((unsigned __int64)v457, v450, &v761);
          if ( v460 >= 0 && (unsigned __int64)(v461 + 3) <= *((_QWORD *)&v756 + 1) + (unsigned __int64)DWORD1(v756) )
          {
            v462 = v761;
            *v461 = 8;
            *v462 = v835;
            LODWORD(v756) = v756 + 1;
            goto LABEL_666;
          }
LABEL_657:
          v81 = v85;
          v82 = v89;
          goto LABEL_996;
        }
        v451 = (int *)*((_QWORD *)&v756 + 1);
        v758 = (LPVOID)*((_QWORD *)&v756 + 1);
        if ( (_DWORD)v756 )
        {
          while ( (int)RtlUIntAdd(v103, *v451, &dwBytes) >= 0 )
          {
            v827 = dwBytes;
            if ( (int)RtlULongLongAdd(v452, (unsigned int)dwBytes, &v758) < 0 )
              break;
            v451 = (int *)v758;
            if ( v453 + 1 >= (unsigned int)v756 )
              goto LABEL_646;
          }
          goto LABEL_657;
        }
LABEL_646:
        v454 = RtlULongLongAdd((unsigned __int64)v451, v103, &v761);
        if ( v454 < 0 || (unsigned __int64)v455 + v90 + 4 > *((_QWORD *)&v756 + 1) + (unsigned __int64)DWORD1(v756) )
          goto LABEL_657;
        v456 = v761;
        *v455 = v90;
        memcpy_0(v456, v89, v90);
        LODWORD(v756) = v756 + 1;
      }
      else
      {
        v454 = -1073741811;
      }
      if ( v454 < 0 )
        goto LABEL_657;
      v450 = 4LL;
      goto LABEL_652;
    }
    memcpy_0(v8, Src, Size);
    v10 = (unsigned int)Size;
    v5 = v9;
    v747 = v9;
    v840 = 8LL;
    v871 = &unk_1806BB090;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( !v12 )
    {
      v6 = 0LL;
      goto LABEL_106;
    }
    memcpy_0(v12, v871, v840);
    v14 = v840;
    v746 = v13;
    v832 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v15 = RtlUIntAdd(4u, 4, &j);
    v16 = v764;
    v3 = v15;
    if ( v15 >= 0 )
      v16 = (int)j;
    v764 = v16;
    if ( v15 < 0 )
      goto LABEL_27;
    v17 = RtlUIntAdd(0, v16, &dwBytes);
    v3 = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_27;
    v19 = RtlUIntAdd(v18, v10, &j);
    v3 = v19;
    if ( v19 >= 0 )
      v20 = (int)j;
    v764 = v20;
    if ( v19 < 0 )
      goto LABEL_27;
    v21 = RtlUIntAdd(dwBytes, v20, &dwBytes);
    v3 = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_27;
    v23 = RtlUIntAdd(v22, v14, &j);
    v3 = v23;
    if ( v23 >= 0 )
      v24 = (int)j;
    v764 = v24;
    if ( v23 < 0 )
      goto LABEL_27;
    v25 = RtlUIntAdd(dwBytes, v24, &dwBytes);
    v3 = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_27;
    v27 = RtlUIntAdd(v26, v26 + 4, &j);
    v3 = v27;
    if ( v27 >= 0 )
      v28 = (int)j;
    v764 = v28;
    if ( v27 < 0 )
      goto LABEL_27;
    v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
    v3 = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_27;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v30, &pcchLength) < 0 )
    {
      v3 = -1073741762;
LABEL_27:
      v6 = v13;
LABEL_105:
      v5 = v9;
      goto LABEL_106;
    }
    v32 = RtlUIntAdd(v31, 2 * ((int)pcchLength + 1), &j);
    v3 = v32;
    if ( v32 >= 0 )
      v33 = (int)j;
    v764 = v33;
    if ( v32 < 0 )
      goto LABEL_27;
    v34 = RtlUIntAdd(dwBytes, v33, &dwBytes);
    v3 = v34 | 0x10000000;
    if ( v34 < 0 )
      goto LABEL_27;
    v36 = RtlUIntAdd(v35, v35, &j);
    v3 = v36;
    if ( v36 >= 0 )
      v37 = (int)j;
    v764 = v37;
    if ( v36 < 0 )
      goto LABEL_27;
    v38 = RtlUIntAdd(dwBytes, v37, &dwBytes);
    v3 = v38 | 0x10000000;
    if ( v38 < 0 )
      goto LABEL_27;
    v40 = RtlUIntAdd(v39, v39, &j);
    v3 = v40;
    if ( v40 >= 0 )
      v41 = (int)j;
    v764 = v41;
    if ( v40 < 0 )
      goto LABEL_27;
    v42 = RtlUIntAdd(dwBytes, v41, &dwBytes);
    v3 = v42 | 0x10000000;
    if ( v42 < 0 )
      goto LABEL_27;
    DWORD1(v748) = dwBytes;
    v43 = dwBytes;
    v44 = GetProcessHeap();
    v45 = HeapAlloc(v44, 8u, v43);
    if ( !v45 )
    {
      v3 = -1073741801;
      goto LABEL_27;
    }
    *((_QWORD *)&v748 + 1) = v45;
    LODWORD(v748) = 0;
    v804 = 0;
    v47 = 4;
    if ( &v804 )
    {
      v3 = RtlULongLongAdd((unsigned __int64)v45, 4LL, &v761);
      if ( v3 >= 0 )
      {
        if ( v48 + 2 > (unsigned int *)((char *)v48 + DWORD1(v748)) )
        {
LABEL_45:
          v3 = -1073741789;
          goto LABEL_27;
        }
        v49 = v761;
        *v48 = v47;
        *v49 = v804;
        LODWORD(v748) = v748 + 1;
      }
    }
    else
    {
      v3 = -1073741811;
    }
    if ( v3 < 0 )
      goto LABEL_27;
    if ( (_DWORD)v10 )
    {
      if ( *((_QWORD *)&v748 + 1) )
      {
        v51 = (int *)*((_QWORD *)&v748 + 1);
        v749 = *((_QWORD *)&v748 + 1);
        if ( (_DWORD)v748 )
        {
          while ( 1 )
          {
            v52 = RtlUIntAdd(4u, *v51, &dwBytes);
            v3 = v52;
            if ( v52 >= 0 )
              v54 = dwBytes;
            v784 = v54;
            if ( v52 < 0 )
              break;
            v3 = RtlULongLongAdd(v53, v54, &v749);
            if ( v3 < 0 )
              break;
            v51 = (int *)v749;
            if ( v55 + 1 >= (unsigned int)v748 )
              goto LABEL_62;
          }
        }
        else
        {
LABEL_62:
          v3 = RtlULongLongAdd((unsigned __int64)v51, 4LL, &v761);
          if ( v3 >= 0 )
          {
            if ( (unsigned __int64)v56 + v10 + 4 > *((_QWORD *)&v748 + 1) + (unsigned __int64)DWORD1(v748) )
              goto LABEL_45;
            v57 = v761;
            *v56 = v10;
            memcpy_0(v57, v9, v10);
            LODWORD(v748) = v748 + 1;
          }
        }
      }
      else
      {
        v50 = RtlUIntAdd(v47, v10, &dwBytes);
        v46 = v784;
        v3 = v50;
        if ( v50 >= 0 )
          v46 = (unsigned int)dwBytes;
        v784 = v46;
        if ( v50 >= 0 )
        {
          v3 = RtlUIntAdd(DWORD1(v748), v46, (_DWORD *)&v748 + 1);
          if ( v3 >= 0 )
          {
            LODWORD(v748) = v748 + 1;
            goto LABEL_67;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
    }
    if ( v3 < 0 )
      goto LABEL_27;
LABEL_67:
    if ( v14 )
    {
      if ( !*((_QWORD *)&v748 + 1) )
      {
        v58 = 4LL;
        v59 = RtlUIntAdd(4u, v14, &dwBytes);
        v46 = v782;
        v3 = v59;
        if ( v59 >= 0 )
          v46 = (unsigned int)dwBytes;
        v782 = v46;
        if ( v59 >= 0 )
        {
          v3 = RtlUIntAdd(DWORD1(v748), v46, (_DWORD *)&v748 + 1);
          if ( v3 >= 0 )
          {
            LODWORD(v748) = v748 + 1;
LABEL_88:
            v841 = v832;
            if ( &v841 )
            {
              if ( *((_QWORD *)&v748 + 1) )
              {
                v69 = (int *)*((_QWORD *)&v748 + 1);
                v749 = *((_QWORD *)&v748 + 1);
                if ( (_DWORD)v748 )
                {
                  while ( 1 )
                  {
                    v70 = RtlUIntAdd(v58, *v69, &dwBytes);
                    v3 = v70;
                    if ( v70 >= 0 )
                      v72 = dwBytes;
                    v781 = v72;
                    if ( v70 < 0 )
                      break;
                    v3 = RtlULongLongAdd(v71, v72, &v749);
                    if ( v3 < 0 )
                      break;
                    v69 = (int *)v749;
                    if ( v73 + 1 >= (unsigned int)v748 )
                      goto LABEL_101;
                  }
                }
                else
                {
LABEL_101:
                  v3 = RtlULongLongAdd((unsigned __int64)v69, v58, &v761);
                  if ( v3 >= 0 )
                  {
                    if ( (unsigned __int64)(v74 + 3) > *((_QWORD *)&v748 + 1) + (unsigned __int64)DWORD1(v748) )
                    {
                      v3 = -1073741789;
                      goto LABEL_104;
                    }
                    v107 = v761;
                    *v74 = 8;
                    *v107 = v841;
                    LODWORD(v748) = v748 + 1;
                  }
                }
              }
              else
              {
                v68 = RtlUIntAdd(v58, 8, &dwBytes);
                v46 = v781;
                v3 = v68;
                if ( v68 >= 0 )
                  v46 = (unsigned int)dwBytes;
                v781 = v46;
                if ( v68 >= 0 )
                {
                  v3 = RtlUIntAdd(DWORD1(v748), v46, (_DWORD *)&v748 + 1);
                  if ( v3 >= 0 )
                  {
                    LODWORD(v748) = v748 + 1;
                    goto LABEL_134;
                  }
                }
              }
            }
            else
            {
              v3 = -1073741811;
            }
            if ( v3 >= 0 )
            {
LABEL_134:
              if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v46, &v749) < 0 )
              {
                v3 = -1073741762;
                goto LABEL_104;
              }
              v3 = RtlULongLongAdd(v749, 1LL, &v749);
              if ( v3 >= 0 )
              {
                if ( 2 * (_DWORD)v749 )
                {
                  if ( *((_QWORD *)&v748 + 1) )
                  {
                    v110 = 0;
                    v111 = (int *)*((_QWORD *)&v748 + 1);
                    v749 = *((_QWORD *)&v748 + 1);
                    if ( (_DWORD)v748 )
                    {
                      while ( 1 )
                      {
                        v112 = RtlUIntAdd(v58, *v111, &dwBytes);
                        v3 = v112;
                        if ( v112 >= 0 )
                          v114 = dwBytes;
                        v780 = v114;
                        if ( v112 < 0 )
                          break;
                        v3 = RtlULongLongAdd(v113, v114, &v749);
                        if ( v3 < 0 )
                          break;
                        v111 = (int *)v749;
                        if ( ++v110 >= (unsigned int)v748 )
                          goto LABEL_150;
                      }
                    }
                    else
                    {
LABEL_150:
                      v3 = RtlULongLongAdd((unsigned __int64)v111, v58, &v761);
                      if ( v3 >= 0 )
                      {
                        if ( (unsigned __int64)v115 + v116 + 4 <= *((_QWORD *)&v748 + 1)
                                                                + (unsigned __int64)DWORD1(v748) )
                        {
                          v117 = v761;
                          *v115 = v116;
                          memcpy_0(v117, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v116);
                          LODWORD(v748) = v748 + 1;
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
                    v108 = RtlUIntAdd(v58, 2 * (int)v749, &dwBytes);
                    v109 = v780;
                    v3 = v108;
                    if ( v108 >= 0 )
                      v109 = dwBytes;
                    v780 = v109;
                    if ( v108 >= 0 )
                    {
                      v3 = RtlUIntAdd(DWORD1(v748), v109, (_DWORD *)&v748 + 1);
                      if ( v3 >= 0 )
                      {
                        LODWORD(v748) = v748 + 1;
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
                goto LABEL_104;
              v796 = v785;
              if ( &v796 )
              {
                if ( *((_QWORD *)&v748 + 1) )
                {
                  v120 = (int *)*((_QWORD *)&v748 + 1);
                  v749 = *((_QWORD *)&v748 + 1);
                  if ( (_DWORD)v748 )
                  {
                    while ( 1 )
                    {
                      v121 = RtlUIntAdd(v58, *v120, &dwBytes);
                      v3 = v121;
                      if ( v121 >= 0 )
                        v123 = dwBytes;
                      v789 = v123;
                      if ( v121 < 0 )
                        break;
                      v3 = RtlULongLongAdd(v122, v123, &v749);
                      if ( v3 < 0 )
                        break;
                      v120 = (int *)v749;
                      if ( v124 + 1 >= (unsigned int)v748 )
                        goto LABEL_169;
                    }
                  }
                  else
                  {
LABEL_169:
                    v3 = RtlULongLongAdd((unsigned __int64)v120, v58, &v761);
                    if ( v3 >= 0 )
                    {
                      if ( (unsigned __int64)(v125 + 2) > *((_QWORD *)&v748 + 1) + (unsigned __int64)DWORD1(v748) )
                        goto LABEL_171;
                      v126 = v761;
                      *v125 = v58;
                      *v126 = v796;
                      LODWORD(v748) = v748 + 1;
                    }
                  }
                }
                else
                {
                  v118 = RtlUIntAdd(v58, v58, &dwBytes);
                  v119 = v789;
                  v3 = v118;
                  if ( v118 >= 0 )
                    v119 = dwBytes;
                  v789 = v119;
                  if ( v118 >= 0 )
                  {
                    v3 = RtlUIntAdd(DWORD1(v748), v119, (_DWORD *)&v748 + 1);
                    if ( v3 >= 0 )
                    {
                      LODWORD(v748) = v748 + 1;
LABEL_175:
                      v800 = v58;
                      if ( !&v800 )
                      {
                        v3 = -1073741811;
                        goto LABEL_192;
                      }
                      if ( !*((_QWORD *)&v748 + 1) )
                      {
                        v127 = RtlUIntAdd(v58, v58, &dwBytes);
                        v128 = v779;
                        v3 = v127;
                        if ( v127 >= 0 )
                          v128 = dwBytes;
                        v779 = v128;
                        if ( v127 >= 0 )
                        {
                          v3 = RtlUIntAdd(DWORD1(v748), v128, (_DWORD *)&v748 + 1);
                          if ( v3 >= 0 )
                          {
                            LODWORD(v748) = v748 + 1;
                            goto LABEL_193;
                          }
                        }
LABEL_192:
                        if ( v3 < 0 )
                          goto LABEL_104;
LABEL_193:
                        v136 = RtlUIntAdd(v58, v58, &dwBytes);
                        v138 = v767;
                        v3 = v136;
                        if ( v136 >= 0 )
                          v138 = dwBytes;
                        v767 = v138;
                        if ( v136 < 0 )
                          goto LABEL_218;
                        LODWORD(dwBytes) = v138;
                        v139 = RtlUIntAdd(v137, 8, &j);
                        v141 = v140;
                        v3 = v139;
                        if ( v139 >= 0 )
                          v141 = (int)j;
                        v767 = v141;
                        if ( v139 < 0 )
                          goto LABEL_218;
                        v3 = RtlUIntAdd(v140, v141, &dwBytes);
                        if ( v3 < 0 )
                          goto LABEL_218;
                        v142 = RtlUIntAdd(v58, v58, &j);
                        v3 = v142;
                        if ( v142 >= 0 )
                          v143 = (int)j;
                        v767 = v143;
                        if ( v142 < 0 )
                          goto LABEL_218;
                        v3 = RtlUIntAdd(dwBytes, v143, &dwBytes);
                        if ( v3 < 0 )
                          goto LABEL_218;
                        v144 = RtlUIntAdd(v58, v58, &j);
                        v3 = v144;
                        if ( v144 >= 0 )
                          v145 = (int)j;
                        v767 = v145;
                        if ( v144 < 0 )
                          goto LABEL_218;
                        v3 = RtlUIntAdd(dwBytes, v145, &dwBytes);
                        if ( v3 < 0 )
                          goto LABEL_218;
                        v146 = RtlUIntAdd(v58, v58, &j);
                        v3 = v146;
                        if ( v146 >= 0 )
                          v147 = (int)j;
                        v767 = v147;
                        if ( v146 < 0 )
                          goto LABEL_218;
                        v3 = RtlUIntAdd(dwBytes, v147, &dwBytes);
                        if ( v3 < 0 )
                          goto LABEL_218;
                        v148 = RtlUIntAdd(v58, v58, &j);
                        v3 = v148;
                        if ( v148 >= 0 )
                          v149 = (int)j;
                        v767 = v149;
                        if ( v148 < 0 )
                        {
LABEL_218:
                          v150 = dwBytes;
                        }
                        else
                        {
                          v3 = RtlUIntAdd(dwBytes, v149, &dwBytes);
                          v150 = dwBytes;
                          if ( v3 >= 0 )
                            v150 = dwBytes;
                        }
                        v757 = v150;
                        if ( v3 < 0 )
                          goto LABEL_104;
                        v151 = 0LL;
                        pcchLength = 0LL;
                        v152 = 0;
                        v808 = 0LL;
                        v749 = 0LL;
                        v153 = 0;
                        v759 = 0LL;
                        v762 = 0;
                        v783 = 0LL;
                        v758 = 0LL;
                        v771 = 0;
                        v842 = __rdtsc();
                        v768 = 8;
                        v154 = RtlUIntAdd(8u, SDWORD1(v748), &v768);
                        if ( v154 >= 0 )
                        {
                          v155 = (v768 + 7) & 0xFFFFFFF8;
                          if ( v155 >= v768 )
                          {
                            v768 = (v768 + 7) & 0xFFFFFFF8;
                            v156 = v155;
                            v157 = GetProcessHeap();
                            v158 = (char *)HeapAlloc(v157, 8u, v156);
                            v159 = v158;
                            if ( v158 )
                            {
                              j = v158;
                              *(_DWORD *)v158 = v748;
                              v154 = RtlULongLongAdd((unsigned __int64)v158, 4LL, &j);
                              if ( v154 >= 0 )
                              {
                                v161 = j;
                                *(_DWORD *)j = DWORD1(v748);
                                v154 = RtlULongLongAdd((unsigned __int64)v161, v160, &j);
                                if ( v154 >= 0 )
                                {
                                  *(_QWORD *)&v159[v768 - 8] = v842;
                                  memcpy_0(j, *((const void **)&v748 + 1), DWORD1(v748));
                                  v152 = v768;
                                  v151 = (unsigned __int8 *)v159;
                                  pcchLength = (size_t)v159;
                                  v159 = 0LL;
                                }
                              }
                              if ( v159 )
                              {
                                v162 = GetProcessHeap();
                                HeapFree(v162, 0, v159);
                              }
                            }
                            else
                            {
                              v154 = -1073741801;
                            }
                          }
                          else
                          {
                            v154 = -1073741675;
                          }
                        }
                        v3 = v154 | 0x10000000;
                        if ( v3 >= 0 )
                        {
                          v844 = 0LL;
                          v163 = 0LL;
                          v845 = 0LL;
                          v846 = 0LL;
                          v847 = 0LL;
                          lpMem = 0LL;
                          v843 = 0LL;
                          if ( v151 )
                          {
                            v165 = v152;
                            j = (void *)v152;
                            if ( v152
                              && (v765 = v152 + 8LL,
                                  v166 = DirectUI::HAlloc((DirectUI *)v765),
                                  v770 = (SIZE_T)v166,
                                  (v167 = v166) != 0LL) )
                            {
                              v168 = 0;
                              for ( m = 0LL; m < v152; ++m )
                                v168 ^= v151[m];
                              v170 = -1;
                              v754 = 0;
                              v886 = -1;
                              LODWORD(dwBytes) = 0;
                              v171 = v151;
                              v172 = v166;
                              v173 = 0;
                              v174 = 0;
                              v175 = v152 & 7;
                              if ( (v152 & 7) != 0 )
                              {
                                LODWORD(dwBytes) = 0;
                                v176 = 0;
                                v177 = 0;
                                v178 = 56;
                                do
                                {
                                  v179 = *v171;
                                  if ( v177 >= 4 )
                                    v174 |= v179 << v178;
                                  else
                                    v176 |= v179 << (v178 - 32);
                                  ++v171;
                                  ++v177;
                                  v178 -= 8;
                                }
                                while ( v177 < v175 );
                                LODWORD(dwBytes) = v176;
                                v173 = v176 ^ 0xB17A307A;
                                v180 = v174 ^ 0x42F6B18D;
                                v754 = v176 ^ 0xB17A307A;
                                v181 = 0;
                                v886 = v174 ^ 0x42F6B18D;
                                if ( (v165 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v181 >= 4 )
                                    {
                                      v180 = __ROL4__(v180, 8);
                                      *v172 = v180;
                                    }
                                    else
                                    {
                                      v173 = __ROL4__(v173, 8);
                                      *v172 = v173;
                                    }
                                    ++v172;
                                    ++v181;
                                  }
                                  while ( v181 < v175 );
                                  v173 = v754;
                                  v180 = v886;
                                }
                                v182 = v175 - 4;
                                if ( v175 - 4 <= 0 )
                                {
                                  v170 = 0;
                                  v886 = 0;
                                  if ( v182 < 0 )
                                  {
                                    v173 = v173 >> (-8 * v182) << (-8 * v182);
                                    v754 = v173;
                                  }
                                }
                                else
                                {
                                  v170 = v180 >> (8 * (4 - v182)) << (8 * (4 - v182));
                                  v886 = v170;
                                }
                              }
                              v183 = v165 >> 3;
                              if ( v165 >> 3 )
                              {
                                v184 = dwBytes;
                                v185 = v172 + 7;
                                v186 = v171 + 2;
                                do
                                {
                                  v187 = *(v186 - 1) | (*(v186 - 2) << 8);
                                  v188 = v186[2] << 8;
                                  v189 = *v186;
                                  v186 += 8;
                                  v190 = *(v186 - 7) | ((v189 | (v187 << 8)) << 8);
                                  v191 = *(v186 - 3) | ((*(v186 - 4) | ((*(v186 - 5) | v188) << 8)) << 8);
                                  v192 = v191 ^ v170;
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
                                  v754 = v184 ^ v215;
                                  v184 = v190;
                                  v886 = v174 ^ v215 ^ v214 ^ 0x79AB814F;
                                  v174 = v191;
                                  *(v185 - 4) = v754;
                                  v754 = __ROR4__(v754, 8);
                                  *v185 = v886;
                                  v185 += 8;
                                  v886 = __ROR4__(v886, 8);
                                  *(v185 - 13) = v754;
                                  v754 = __ROR4__(v754, 8);
                                  *(v185 - 9) = v886;
                                  v886 = __ROR4__(v886, 8);
                                  *(v185 - 14) = v754;
                                  v754 = __ROR4__(v754, 8);
                                  *(v185 - 10) = v886;
                                  v886 = __ROR4__(v886, 8);
                                  *(v185 - 15) = v754;
                                  *(v185 - 11) = v886;
                                  v173 = __ROR4__(v754, 8);
                                  v170 = __ROR4__(v886, 8);
                                  v754 = v173;
                                  v886 = v170;
                                  --v183;
                                }
                                while ( v183 );
                                v165 = (unsigned __int64)j;
                                v163 = 0LL;
                                v167 = (char *)v770;
                              }
                              *(_QWORD *)&v167[v165] = v168;
                              v216 = v765;
                              v843 = v765;
                              lpMem = v167;
                              v844 = &qword_1806BB098;
                              v845 = 8LL;
                              v847 = 160LL;
                              v846 = xmmword_1806BAFF0;
                              v217 = GetProcessHeap();
                              v218 = HeapAlloc(v217, 8u, 0x30uLL);
                              v219 = v218;
                              if ( v218 )
                              {
                                *v218 = v216;
                                v220 = GetProcessHeap();
                                v221 = HeapAlloc(v220, 8u, v216);
                                if ( !v221 )
                                  goto LABEL_260;
                                *((_QWORD *)v219 + 1) = v221;
                                memcpy_0(v221, v167, v216);
                                v219[4] = 160;
                                v222 = GetProcessHeap();
                                v223 = HeapAlloc(v222, 8u, 0xA0uLL);
                                if ( !v223 )
                                  goto LABEL_260;
                                *((_QWORD *)v219 + 3) = v223;
                                *v223 = xmmword_1806BAFF0[0];
                                v223[1] = xmmword_1806BAFF0[1];
                                v223[2] = xmmword_1806BAFF0[2];
                                v223[3] = xmmword_1806BAFF0[3];
                                v223[4] = xmmword_1806BAFF0[4];
                                v223[5] = xmmword_1806BAFF0[5];
                                v223[6] = xmmword_1806BAFF0[6];
                                v223[7] = xmmword_1806BAFF0[7];
                                v223[8] = xmmword_1806BAFF0[8];
                                v223[9] = xmmword_1806BAFF0[9];
                                v219[8] = 8;
                                v224 = GetProcessHeap();
                                v225 = HeapAlloc(v224, 8u, 8uLL);
                                if ( v225 )
                                {
                                  *((_QWORD *)v219 + 5) = v225;
                                  v163 = v219;
                                  *v225 = qword_1806BB098;
                                  v164 = 0;
                                  v219 = 0LL;
                                }
                                else
                                {
LABEL_260:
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
                              if ( v164 >= 0 )
                              {
                                v808 = v163;
                                v163 = 0LL;
                              }
                            }
                            else
                            {
                              v164 = -1073741823;
                            }
                            v233 = lpMem;
                            if ( lpMem )
                            {
                              v234 = GetProcessHeap();
                              HeapFree(v234, 0, v233);
                              lpMem = 0LL;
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
                            v153 = 0;
                          }
                          else
                          {
                            v164 = -1073741811;
                          }
                          v3 = v164 | 0x10000000;
                          if ( v3 >= 0 )
                          {
                            v242 = (const void **)v808;
                            LODWORD(dwBytes) = 4;
                            v243 = RtlUIntAdd(4u, *(_DWORD *)v808, &dwBytes);
                            if ( v243 < 0
                              || (v243 = RtlUIntAdd(dwBytes, 4, &dwBytes), v243 < 0)
                              || (v243 = RtlUIntAdd(dwBytes, *((_DWORD *)v242 + 4), &dwBytes), v243 < 0)
                              || (v243 = RtlUIntAdd(dwBytes, 4, &dwBytes), v243 < 0) )
                            {
                              v244 = v778;
                            }
                            else
                            {
                              v243 = RtlUIntAdd(dwBytes, *((_DWORD *)v242 + 8), &dwBytes);
                              v244 = v778;
                              if ( v243 >= 0 )
                                v244 = dwBytes;
                              v778 = v244;
                            }
                            if ( v243 >= 0 )
                            {
                              v245 = v244;
                              v246 = GetProcessHeap();
                              v247 = HeapAlloc(v246, 8u, v245);
                              v248 = v247;
                              if ( v247 )
                              {
                                j = v247;
                                *v247 = *(_DWORD *)v242;
                                v243 = RtlULongLongAdd((unsigned __int64)v247, 4LL, &j);
                                if ( v243 >= 0 )
                                {
                                  memcpy_0(j, v242[1], *(unsigned int *)v242);
                                  v243 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v242, &j);
                                  if ( v243 >= 0 )
                                  {
                                    v249 = j;
                                    *(_DWORD *)j = *((_DWORD *)v242 + 4);
                                    v243 = RtlULongLongAdd((unsigned __int64)v249, 4LL, &j);
                                    if ( v243 >= 0 )
                                    {
                                      memcpy_0(j, v242[3], *((unsigned int *)v242 + 4));
                                      v243 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v242 + 4), &j);
                                      if ( v243 >= 0 )
                                      {
                                        v250 = j;
                                        *(_DWORD *)j = *((_DWORD *)v242 + 8);
                                        v243 = RtlULongLongAdd((unsigned __int64)v250, 4LL, &j);
                                        if ( v243 >= 0 )
                                        {
                                          memcpy_0(j, v242[5], *((unsigned int *)v242 + 8));
                                          v243 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v242 + 8), &j);
                                          if ( v243 >= 0 )
                                          {
                                            v153 = v778;
                                            v749 = (size_t)v248;
                                            v248 = 0LL;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v248 )
                                {
                                  v251 = GetProcessHeap();
                                  HeapFree(v251, 0, v248);
                                }
                              }
                              else
                              {
                                v243 = -1073741801;
                              }
                            }
                            v3 = v243 | 0x10000000;
                            if ( v3 >= 0 )
                            {
                              v252 = 0;
                              v848 = 0LL;
                              v814 = 0;
                              v813 = 0;
                              v849 = 0LL;
                              v777 = 8;
                              v253 = RtlUIntAdd(8u, v757, &v777);
                              v3 = v253 | 0x10000000;
                              if ( v253 >= 0 )
                              {
                                v255 = (v777 + 7) & 0xFFFFFFF8;
                                if ( v255 >= v777 )
                                {
                                  v805 = (v777 + 7) & 0xFFFFFFF8;
                                  v256 = RtlUIntAdd(v255, v254, &v805);
                                  v257 = v806;
                                  v3 = v256;
                                  if ( v256 >= 0 )
                                    v257 = v805;
                                  v806 = v257;
                                }
                                else
                                {
                                  v3 = -1073741675;
                                }
                                if ( v3 < 0 )
                                  goto LABEL_500;
                                if ( !*((_QWORD *)&v748 + 1) || (unsigned int)v748 <= 1 )
                                  goto LABEL_316;
                                v258 = (unsigned int *)*((_QWORD *)&v748 + 1);
                                j = (void *)*((_QWORD *)&v748 + 1);
                                while ( 1 )
                                {
                                  v259 = *v258;
                                  v3 = RtlULongLongAdd((unsigned __int64)v258, 4LL, &j);
                                  if ( v3 < 0 )
                                    break;
                                  v3 = RtlULongLongAdd((unsigned __int64)j, v259, &j);
                                  if ( v3 < 0 )
                                    break;
                                  v258 = (unsigned int *)j;
                                  if ( v260 != -1 )
                                  {
                                    v3 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                                    if ( v3 >= 0 )
                                    {
                                      v262 = j;
                                      v813 = v261;
                                      if ( !v261 )
                                        v262 = 0LL;
                                      v848 = v262;
                                    }
                                    break;
                                  }
                                }
                                if ( v3 < 0 )
                                  goto LABEL_500;
                                if ( (unsigned int)v748 > 2 )
                                {
                                  v263 = (unsigned int *)*((_QWORD *)&v748 + 1);
                                  j = (void *)*((_QWORD *)&v748 + 1);
                                  while ( 1 )
                                  {
                                    v264 = *v263;
                                    v3 = RtlULongLongAdd((unsigned __int64)v263, 4LL, &j);
                                    if ( v3 < 0 )
                                      break;
                                    v3 = RtlULongLongAdd((unsigned __int64)j, v264, &j);
                                    if ( v3 < 0 )
                                      break;
                                    v263 = (unsigned int *)j;
                                    if ( (unsigned int)(v266 + 1) >= 2 )
                                    {
                                      v3 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                                      if ( v3 >= 0 )
                                      {
                                        v268 = j;
                                        v252 = v267;
                                        if ( !v267 )
                                          v268 = 0LL;
                                        v814 = v267;
                                        v849 = v268;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_500;
                                  LODWORD(dwBytes) = 4;
                                  v3 = RtlUIntAdd(4u, v265, &dwBytes);
                                  if ( v3 < 0
                                    || (v3 = RtlUIntAdd(dwBytes, 4, &dwBytes), v3 < 0)
                                    || (v3 = RtlUIntAdd(dwBytes, v269, &dwBytes), v3 < 0)
                                    || (v3 = RtlUIntAdd(dwBytes, 4, &dwBytes), v3 < 0) )
                                  {
                                    v270 = v793;
                                  }
                                  else
                                  {
                                    v3 = RtlUIntAdd(dwBytes, v252, &dwBytes);
                                    v270 = v793;
                                    if ( v3 >= 0 )
                                      v270 = dwBytes;
                                    v793 = v270;
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_500;
                                  if ( v270 > 0x400000 )
                                  {
                                    v3 = -2147418113;
                                    goto LABEL_500;
                                  }
                                  v762 = v270;
                                }
                                else
                                {
LABEL_316:
                                  v3 = -1073741811;
                                }
                              }
                              if ( v3 >= 0 )
                              {
                                v271 = v762;
                                v272 = 0;
                                v273 = GetProcessHeap();
                                v274 = (unsigned int *)HeapAlloc(v273, 8u, v271);
                                if ( v274 )
                                {
                                  v275 = v274;
                                  v759 = (SIZE_T)v274;
                                }
                                else
                                {
                                  v272 = -1073741801;
                                  v275 = 0LL;
                                }
                                v3 = v272 | 0x10000000;
                                if ( v3 >= 0 )
                                {
                                  if ( !v749 || !v275 )
                                  {
                                    v3 = -2147024809;
                                    goto LABEL_500;
                                  }
                                  v877[0] = v749;
                                  v879 = v762;
                                  v878 = v153;
                                  v877[1] = v275;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (v278 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v279 = ((__int64 (__fastcall *)(__int64, _QWORD *))v278)(134LL, v877);
                                    v277 = v762;
                                    v3 = v279 | 0x10000000;
                                    if ( v279 >= 0 )
                                      v277 = v879;
                                    v762 = v277;
                                  }
                                  else
                                  {
                                    v276 = GetLastError();
                                    v3 = v276;
                                    if ( v276 > 0 )
                                      v3 = (unsigned __int16)v276 | 0x80070000;
                                    if ( v3 >= 0 )
                                      v3 = -2147467259;
                                    v277 = v762;
                                  }
                                  if ( v3 == -805306333 )
                                  {
                                    v3 = -2147024774;
                                    goto LABEL_500;
                                  }
                                  if ( v3 >= 0 )
                                  {
                                    v280 = 0LL;
                                    if ( v277 < 4 )
                                    {
LABEL_371:
                                      v281 = -1073741762;
                                      goto LABEL_424;
                                    }
                                    v282 = *v275;
                                    v283 = v275 + 1;
                                    if ( v275 + 1 < v275 )
                                      goto LABEL_423;
                                    if ( v277 - 4 < (unsigned int)v282 )
                                      goto LABEL_371;
                                    v284 = (unsigned int *)((char *)v283 + v282);
                                    if ( (unsigned int *)((char *)v283 + v282) < v283 || (unsigned int)(v282 + 4) < 4 )
                                      goto LABEL_423;
                                    if ( v277 - ((_DWORD)v282 + 4) < 4 )
                                      goto LABEL_371;
                                    v285 = *v284;
                                    v286 = v284 + 1;
                                    v770 = (SIZE_T)(v284 + 1);
                                    if ( v284 + 1 < v284 )
                                      goto LABEL_423;
                                    v287 = v282 + 8;
                                    if ( (int)v282 + 8 < (unsigned int)(v282 + 4) )
                                      goto LABEL_423;
                                    if ( v277 - v287 < (unsigned int)v285 )
                                      goto LABEL_371;
                                    v288 = (unsigned int *)((char *)v286 + v285);
                                    if ( (unsigned int *)((char *)v286 + v285) < v286 )
                                      goto LABEL_423;
                                    v289 = v285 + v287;
                                    if ( (unsigned int)v285 + v287 < v287 )
                                      goto LABEL_423;
                                    if ( v277 - v289 < 4 )
                                      goto LABEL_371;
                                    v290 = *v288;
                                    v750 = v288 + 1;
                                    if ( v288 + 1 < v288 )
                                      goto LABEL_423;
                                    v291 = v289 + 4;
                                    if ( v289 + 4 < v289 )
                                      goto LABEL_423;
                                    if ( v277 - v291 < (unsigned int)v290 )
                                      goto LABEL_371;
                                    if ( (unsigned int)v290 + v291 < v291 )
                                    {
LABEL_423:
                                      v281 = -1073741675;
                                      goto LABEL_424;
                                    }
                                    if ( v277 != (_DWORD)v290 + v291
                                      || (unsigned int)(v282 + v290 + v285) + 12LL != v277 )
                                    {
                                      goto LABEL_371;
                                    }
                                    v292 = GetProcessHeap();
                                    v293 = HeapAlloc(v292, 8u, 0x30uLL);
                                    if ( !v293 )
                                    {
                                      v281 = -1073741801;
LABEL_413:
                                      if ( v281 >= 0 )
                                      {
                                        v783 = v280;
                                        v280 = 0LL;
                                      }
                                      if ( v280 )
                                      {
                                        v309 = (void *)v280[1];
                                        if ( v309 )
                                        {
                                          v310 = GetProcessHeap();
                                          HeapFree(v310, 0, v309);
                                          v280[1] = 0LL;
                                        }
                                        v311 = (void *)v280[3];
                                        if ( v311 )
                                        {
                                          v312 = GetProcessHeap();
                                          HeapFree(v312, 0, v311);
                                          v280[3] = 0LL;
                                        }
                                        v313 = (void *)v280[5];
                                        if ( v313 )
                                        {
                                          v314 = GetProcessHeap();
                                          HeapFree(v314, 0, v313);
                                          v280[5] = 0LL;
                                        }
                                        v315 = GetProcessHeap();
                                        HeapFree(v315, 0, v280);
                                      }
LABEL_424:
                                      v3 = v281 | 0x10000000;
                                      if ( v3 < 0 )
                                        goto LABEL_500;
                                      v316 = 0;
                                      v791 = 0LL;
                                      v317 = 0;
                                      v831 = 0LL;
                                      if ( !v783
                                        || (v318 = (unsigned __int8 *)*((_QWORD *)v783 + 1), (v760 = (SIZE_T)v318) == 0)
                                        || !*(_DWORD *)v783 )
                                      {
                                        v317 = -1073741811;
                                        goto LABEL_465;
                                      }
                                      v319 = *(unsigned int *)v783 - 8LL;
                                      v765 = v319;
                                      v320 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v319);
                                      v770 = (SIZE_T)v320;
                                      v322 = v320;
                                      if ( !v320 )
                                      {
                                        v368 = v791;
                                        goto LABEL_462;
                                      }
                                      LODWORD(v750) = 0;
                                      v323 = v318;
                                      LOBYTE(v321) = 0;
                                      v324 = v320;
                                      v325 = 0;
                                      v326 = v319 & 7;
                                      if ( (v319 & 7) != 0 )
                                      {
                                        v884 = -1;
                                        v327 = 0;
                                        v752 = 0;
                                        v757 = 0;
                                        v328 = 56;
                                        do
                                        {
                                          v329 = *v323;
                                          if ( v316 >= 4 )
                                            v325 |= v329 << v328;
                                          else
                                            v327 |= v329 << (v328 - 32);
                                          ++v323;
                                          ++v316;
                                          v328 -= 8;
                                        }
                                        while ( v316 < v326 );
                                        LODWORD(v750) = v327;
                                        v757 = v325;
                                        v330 = v325 ^ 0x699A899C;
                                        v316 = v327 ^ 0x92F65A5;
                                        v884 = v330;
                                        v752 = v327 ^ 0x92F65A5;
                                        v331 = 0;
                                        if ( (v319 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v331 >= 4 )
                                            {
                                              v330 = __ROL4__(v330, 8);
                                              *(_BYTE *)v324 = v330;
                                            }
                                            else
                                            {
                                              v316 = __ROL4__(v316, 8);
                                              *(_BYTE *)v324 = v316;
                                            }
                                            v324 = (DirectUI *)((char *)v324 + 1);
                                            ++v331;
                                          }
                                          while ( v331 < v326 );
                                          v316 = v752;
                                          v330 = v884;
                                        }
                                        v332 = v326 - 4;
                                        if ( v326 - 4 > 0 )
                                        {
                                          v325 = v330 >> (8 * (4 - v332)) << (8 * (4 - v332));
                                          v884 = v325;
                                          goto LABEL_448;
                                        }
                                        v884 = 0;
                                        v325 = 0;
                                        if ( v332 >= 0 )
                                        {
LABEL_448:
                                          v333 = v319 >> 3;
                                          if ( v319 >> 3 )
                                          {
                                            LODWORD(v321) = v757;
                                            v334 = (char *)v324 + 7;
                                            v335 = (int)v750;
                                            v336 = v323 + 2;
                                            do
                                            {
                                              v337 = *(v336 - 1) | (*(v336 - 2) << 8);
                                              v338 = v336[2] << 8;
                                              v339 = *v336;
                                              v336 += 8;
                                              v340 = *(v336 - 7) | ((v339 | (v337 << 8)) << 8);
                                              v341 = v340 ^ v316;
                                              v342 = *(v336 - 3) | ((*(v336 - 4) | ((*(v336 - 5) | v338) << 8)) << 8);
                                              v343 = v341 ^ v342 ^ v325 ^ 0xAC987321;
                                              v344 = (__ROL4__(v343, 10) + 4991 * __ROL4__(v343 + 1419157410, 5)) ^ v341;
                                              v345 = (43881 * __ROR4__(v344 + 133239679, 9) - __ROL4__(v344, 2)) ^ v343;
                                              v346 = (24670 * (v345 - 4991) - (v345 >> 13)) ^ v344;
                                              v347 = (2033 * __ROL4__(v346 ^ 0xAB69, 6) - __ROL4__(v346, 2)) ^ v345;
                                              v348 = (133239679 - (v347 ^ 0xAB69605E)) ^ v346;
                                              v349 = (43881 * (v348 ^ 0x137F)) ^ __ROR4__(v348, 6) ^ v347;
                                              v350 = (__ROL4__(v349, 2) + 24670 * __ROR4__(v349 + 133239679, 15)) ^ v348;
                                              v351 = (2033 * __ROR4__(v350 + 1419157410, 14) - __ROL4__(v350, 8)) ^ v349;
                                              v352 = __ROR4__(v351, 10) ^ (4991 * __ROR4__(v351 ^ 0xAB69605E, 12)) ^ v350;
                                              v353 = (v352 >> 10) ^ (43881 * (v352 ^ 0x7F1)) ^ v351;
                                              v354 = (2033 * (__ROR4__(~v353, 5) + 24670)) ^ v352;
                                              v355 = v353 ^ (v354 - 2033) ^ 0xAB69605E;
                                              v356 = ((v355 >> 2) + 4991
                                                                  * __ROL4__(v353 ^ (v354 - 2033) ^ 0xAB6967AF, 2)) ^ v354;
                                              v357 = (__ROL4__(v356, 7) + 43881 * __ROR4__(v356 - 133239679, 6)) ^ v355;
                                              v358 = (24670 * (v357 ^ 0x137F) + __ROR4__(v357, 9)) ^ v356;
                                              v359 = (__ROL4__(v358, 7) + 2033 * __ROL4__(v358 ^ 0xAB69, 5)) ^ v357;
                                              v360 = v358 ^ v359 ^ 0xAC987321;
                                              v361 = (4991 * (__ROR4__(v360, 3) - 43881)) ^ v359;
                                              v362 = (24670 * __ROR4__(v361 - 133239679, 1) - __ROR4__(v361, 6)) ^ v360;
                                              v363 = (__ROL4__(v362, 14) + 2033 * __ROL4__(v362 - 1419157410, 3)) ^ v361;
                                              v364 = (4991 * __ROL4__(v363 - 1419157410, 15) - __ROR4__(v363, 14)) ^ v362;
                                              v365 = (v364 >> 3) ^ (43881 * (v364 ^ 0x605E)) ^ v363;
                                              v884 = (unsigned int)v321 ^ v365;
                                              v321 = (void *)v342;
                                              v366 = v335 ^ __ROL4__(v365, 2) ^ (24670 * __ROL4__(v365 ^ 0x7F1137F, 4));
                                              v335 = v340;
                                              v752 = v366 ^ v364;
                                              *(v334 - 4) = v366 ^ v364;
                                              v752 = __ROR4__(v752, 8);
                                              *v334 = v884;
                                              v334 += 8;
                                              v884 = __ROR4__(v884, 8);
                                              *(v334 - 13) = v752;
                                              v752 = __ROR4__(v752, 8);
                                              *(v334 - 9) = v884;
                                              v884 = __ROR4__(v884, 8);
                                              *(v334 - 14) = v752;
                                              v752 = __ROR4__(v752, 8);
                                              *(v334 - 10) = v884;
                                              v884 = __ROR4__(v884, 8);
                                              *(v334 - 15) = v752;
                                              *(v334 - 11) = v884;
                                              v316 = __ROR4__(v752, 8);
                                              v325 = __ROR4__(v884, 8);
                                              v752 = v316;
                                              v884 = v325;
                                              --v333;
                                            }
                                            while ( v333 );
                                            v319 = v765;
                                            LOBYTE(v321) = 0;
                                            v322 = (DirectUI *)v770;
                                            v1 = 0;
                                          }
                                          for ( n = 0LL; n < v319; ++n )
                                            LOBYTE(v321) = *((_BYTE *)v322 + n) ^ (unsigned __int8)v321;
                                          if ( (unsigned __int8)v321 == *(_QWORD *)(v319 + v760) )
                                          {
                                            v368 = v322;
                                            v831 = v319;
                                            v791 = v322;
                                            v322 = 0LL;
                                            v369 = 0;
                                          }
                                          else
                                          {
                                            v368 = v791;
                                            v369 = -1073425151;
                                          }
                                          if ( v322 )
                                          {
                                            DirectUI::HFree(v322, v321);
                                            v368 = v791;
                                          }
                                          if ( v369 >= 0 )
                                          {
                                            v758 = v368;
                                            v368 = 0LL;
                                            v791 = 0LL;
                                            v771 = v831;
                                            goto LABEL_463;
                                          }
LABEL_462:
                                          v317 = -1073741823;
LABEL_463:
                                          if ( v368 )
                                          {
                                            v370 = GetProcessHeap();
                                            HeapFree(v370, 0, v368);
                                            v791 = 0LL;
                                          }
LABEL_465:
                                          v3 = v317 | 0x10000000;
                                          if ( v3 < 0 )
                                            goto LABEL_500;
                                          LODWORD(dwBytes) = 0;
                                          v750 = v758;
                                          if ( v771 >= 4 )
                                          {
                                            LODWORD(j) = *(_DWORD *)v758;
                                            v372 = RtlULongLongAdd((unsigned __int64)v758, 4LL, &v750);
                                            if ( v372 < 0 )
                                              goto LABEL_499;
                                            v372 = RtlUIntAdd(0, v371, &dwBytes);
                                            if ( v372 < 0 )
                                              goto LABEL_499;
                                            if ( v771 - (unsigned int)dwBytes >= v374 )
                                            {
                                              v375 = *(unsigned int *)v750;
                                              v372 = RtlULongLongAdd((unsigned __int64)v750, v373, &v750);
                                              if ( v372 < 0 )
                                                goto LABEL_499;
                                              v372 = RtlUIntAdd(dwBytes, v376, &dwBytes);
                                              if ( v372 < 0 )
                                                goto LABEL_499;
                                              if ( v771 - (unsigned int)dwBytes >= (unsigned int)v375 )
                                              {
                                                v372 = RtlUIntAdd(dwBytes, v375, &dwBytes);
                                                if ( v372 < 0 )
                                                  goto LABEL_499;
                                                v378 = v750;
                                                if ( (unsigned __int64)v771 + v377 >= (unsigned __int64)v750 + v375
                                                  && v377 + v771 - v375 - (unsigned __int64)v750 < 8 )
                                                {
                                                  v379 = 0LL;
                                                  v372 = 0;
                                                  v380 = 0;
                                                  if ( !v750 )
                                                    goto LABEL_488;
                                                  v372 = RtlULongLongAdd(
                                                           (unsigned __int64)v750,
                                                           (unsigned int)v375,
                                                           &v760);
                                                  if ( v372 < 0 )
                                                    goto LABEL_496;
                                                  v382 = v760;
                                                  if ( (unsigned __int64)v378 < v760 )
                                                  {
                                                    do
                                                    {
                                                      v372 = RtlULongLongAdd(v381, 4LL, &v760);
                                                      if ( v372 < 0 )
                                                        goto LABEL_496;
                                                      if ( v760 > v384 )
                                                        goto LABEL_491;
                                                      v385 = RtlUIntAdd(4u, *v383, &dwBytes);
                                                      v372 = v385;
                                                      if ( v385 >= 0 )
                                                        v387 = dwBytes;
                                                      v815 = v387;
                                                      if ( v385 < 0 )
                                                        goto LABEL_496;
                                                      v372 = RtlULongLongAdd(v386, v387, &v765);
                                                      if ( v372 < 0 )
                                                        goto LABEL_496;
                                                      v381 = v765;
                                                      if ( v765 > v382 )
                                                        goto LABEL_491;
                                                      ++v380;
                                                    }
                                                    while ( v765 < v382 );
                                                  }
                                                  if ( v381 == v382 )
                                                  {
LABEL_488:
                                                    if ( (_DWORD)v375 )
                                                    {
                                                      v388 = GetProcessHeap();
                                                      v379 = HeapAlloc(v388, 8u, v375);
                                                      if ( !v379 )
                                                      {
                                                        v372 = -1073741801;
                                                        goto LABEL_496;
                                                      }
                                                      v372 = 0;
                                                    }
                                                    if ( v378 )
                                                      memcpy_0(v379, v378, v375);
                                                    *((_QWORD *)&v775 + 1) = v379;
                                                    *(_QWORD *)&v775 = __PAIR64__(v375, v380);
LABEL_496:
                                                    if ( v372 < 0 || (_DWORD)j == (_DWORD)v775 )
                                                      goto LABEL_499;
                                                    goto LABEL_498;
                                                  }
LABEL_491:
                                                  v372 = -1073741811;
LABEL_499:
                                                  v3 = v372 | 0x10000000;
                                                  goto LABEL_500;
                                                }
                                              }
                                            }
                                          }
LABEL_498:
                                          v372 = -1073741762;
                                          goto LABEL_499;
                                        }
                                        v316 = (unsigned int)v316 >> (-8 * v332) << (-8 * v332);
                                      }
                                      else
                                      {
                                        v757 = -1;
                                        v884 = 0;
                                      }
                                      v752 = v316;
                                      goto LABEL_448;
                                    }
                                    v281 = 0;
                                    if ( v759 == -4LL )
                                    {
                                      *(_DWORD *)v293 = 0;
                                      v293[1] = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v293 = v282;
                                      v294 = GetProcessHeap();
                                      v295 = HeapAlloc(v294, 8u, v282);
                                      if ( !v295 )
                                      {
LABEL_393:
                                        v281 = -1073741801;
                                        goto LABEL_405;
                                      }
                                      v293[1] = v295;
                                      memcpy_0(v295, (const void *)(v759 + 4), v282);
                                    }
                                    v296 = (const void *)v770;
                                    if ( v770 )
                                    {
                                      *((_DWORD *)v293 + 4) = v285;
                                      v297 = GetProcessHeap();
                                      v298 = HeapAlloc(v297, 8u, v285);
                                      if ( !v298 )
                                        goto LABEL_393;
                                      v293[3] = v298;
                                      v281 = 0;
                                      memcpy_0(v298, v296, v285);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v293 + 4) = 0;
                                      v293[3] = 0LL;
                                    }
                                    v299 = v750;
                                    if ( v750 )
                                    {
                                      *((_DWORD *)v293 + 8) = v290;
                                      v300 = GetProcessHeap();
                                      v301 = HeapAlloc(v300, 8u, v290);
                                      if ( !v301 )
                                        goto LABEL_393;
                                      v293[5] = v301;
                                      v281 = 0;
                                      memcpy_0(v301, v299, v290);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v293 + 8) = 0;
                                      v293[5] = 0LL;
                                    }
                                    v280 = v293;
                                    v293 = 0LL;
LABEL_405:
                                    if ( v293 )
                                    {
                                      v302 = (void *)v293[1];
                                      if ( v302 )
                                      {
                                        v303 = GetProcessHeap();
                                        HeapFree(v303, 0, v302);
                                        v293[1] = 0LL;
                                      }
                                      v304 = (void *)v293[3];
                                      if ( v304 )
                                      {
                                        v305 = GetProcessHeap();
                                        HeapFree(v305, 0, v304);
                                        v293[3] = 0LL;
                                      }
                                      v306 = (void *)v293[5];
                                      if ( v306 )
                                      {
                                        v307 = GetProcessHeap();
                                        HeapFree(v307, 0, v306);
                                        v293[5] = 0LL;
                                      }
                                      v308 = GetProcessHeap();
                                      HeapFree(v308, 0, v293);
                                    }
                                    goto LABEL_413;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_500:
                        v389 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v390 = GetProcessHeap();
                          HeapFree(v390, 0, v389);
                        }
                        v391 = v808;
                        if ( v808 )
                        {
                          v392 = (void *)*((_QWORD *)v808 + 1);
                          if ( v392 )
                          {
                            v393 = GetProcessHeap();
                            HeapFree(v393, 0, v392);
                            v391[1] = 0LL;
                          }
                          v394 = (void *)v391[3];
                          if ( v394 )
                          {
                            v395 = GetProcessHeap();
                            HeapFree(v395, 0, v394);
                            v391[3] = 0LL;
                          }
                          v396 = (void *)v391[5];
                          if ( v396 )
                          {
                            v397 = GetProcessHeap();
                            HeapFree(v397, 0, v396);
                            v391[5] = 0LL;
                          }
                          v398 = GetProcessHeap();
                          HeapFree(v398, 0, v391);
                          v808 = 0LL;
                        }
                        v399 = (void *)v749;
                        if ( v749 )
                        {
                          v400 = GetProcessHeap();
                          HeapFree(v400, 0, v399);
                        }
                        v401 = (void *)v759;
                        if ( v759 )
                        {
                          v402 = GetProcessHeap();
                          HeapFree(v402, 0, v401);
                        }
                        v403 = v783;
                        if ( v783 )
                        {
                          v404 = (void *)*((_QWORD *)v783 + 1);
                          if ( v404 )
                          {
                            v405 = GetProcessHeap();
                            HeapFree(v405, 0, v404);
                            v403[1] = 0LL;
                          }
                          v406 = (void *)v403[3];
                          if ( v406 )
                          {
                            v407 = GetProcessHeap();
                            HeapFree(v407, 0, v406);
                            v403[3] = 0LL;
                          }
                          v408 = (void *)v403[5];
                          if ( v408 )
                          {
                            v409 = GetProcessHeap();
                            HeapFree(v409, 0, v408);
                            v403[5] = 0LL;
                          }
                          v410 = GetProcessHeap();
                          HeapFree(v410, 0, v403);
                        }
                        v411 = v758;
                        if ( v758 )
                        {
                          v412 = GetProcessHeap();
                          HeapFree(v412, 0, v411);
                        }
                        if ( v3 < 0 )
                          goto LABEL_527;
                        if ( !(_DWORD)v775 )
                        {
LABEL_526:
                          v3 = -1073425151;
LABEL_527:
                          v5 = v747;
                          v6 = v746;
                          goto LABEL_106;
                        }
                        if ( *((_QWORD *)&v775 + 1) )
                        {
                          pcchLength = *((_QWORD *)&v775 + 1);
                          v3 = RtlULongLongAdd(*((unsigned __int64 *)&v775 + 1), 4LL, &pcchLength);
                          if ( v3 < 0 )
                          {
                            v413 = v816;
                            v414 = v852;
                          }
                          else
                          {
                            v414 = (int *)pcchLength;
                            v816 = v413;
                            if ( !v413 )
                              v414 = 0LL;
                            v852 = v414;
                          }
                          if ( v3 < 0 )
                            goto LABEL_527;
                          if ( v413 != 4 )
                            goto LABEL_537;
                          v772 = *v414;
                        }
                        else
                        {
                          v3 = -1073741811;
                        }
                        if ( v3 < 0 )
                          goto LABEL_527;
                        v3 = v772;
                        if ( v772 == -805306333 )
                          v3 = -2147024774;
                        v772 = v3;
                        if ( v3 != -2147024774 && v3 < 0 )
                          goto LABEL_527;
                        if ( (_DWORD)v775 != 6 )
                          goto LABEL_526;
                        if ( *((_QWORD *)&v775 + 1) )
                        {
                          v415 = (void *)*((_QWORD *)&v775 + 1);
                          j = (void *)*((_QWORD *)&v775 + 1);
                          do
                          {
                            v3 = RtlULongLongAdd((unsigned __int64)v415, 4LL, &j);
                            if ( v3 < 0 )
                              goto LABEL_555;
                            v3 = RtlULongLongAdd((unsigned __int64)j, v416, &j);
                            if ( v3 < 0 )
                              goto LABEL_555;
                            v415 = j;
                          }
                          while ( v417 == -1 );
                          v3 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                          if ( v3 < 0 )
                          {
LABEL_555:
                            v418 = v817;
                            v419 = v853;
                            goto LABEL_556;
                          }
                          v419 = j;
                          v817 = v418;
                          if ( !v418 )
                            v419 = 0LL;
                          v853 = v419;
LABEL_556:
                          if ( v3 < 0 )
                            goto LABEL_527;
                          if ( v418 != 8 )
                            goto LABEL_537;
                          v858 = *v419;
                        }
                        else
                        {
                          v3 = -1073741811;
                        }
                        if ( v3 < 0 )
                          goto LABEL_527;
                        if ( *((_QWORD *)&v775 + 1) )
                        {
                          v420 = (void *)*((_QWORD *)&v775 + 1);
                          j = (void *)*((_QWORD *)&v775 + 1);
                          do
                          {
                            v3 = RtlULongLongAdd((unsigned __int64)v420, 4LL, &j);
                            if ( v3 < 0 )
                              goto LABEL_570;
                            v3 = RtlULongLongAdd((unsigned __int64)j, v421, &j);
                            if ( v3 < 0 )
                              goto LABEL_570;
                            v420 = j;
                          }
                          while ( (unsigned int)(v422 + 1) < 2 );
                          v3 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                          if ( v3 < 0 )
                          {
LABEL_570:
                            v423 = v819;
                            v424 = v854;
                            goto LABEL_571;
                          }
                          v424 = j;
                          v819 = v423;
                          if ( !v423 )
                            v424 = 0LL;
                          v854 = v424;
LABEL_571:
                          if ( v3 < 0 )
                            goto LABEL_527;
                          if ( v423 != 4 )
                            goto LABEL_537;
                          v825 = *v424;
                        }
                        else
                        {
                          v3 = -1073741811;
                        }
                        if ( v3 < 0 )
                          goto LABEL_527;
                        if ( !*((_QWORD *)&v775 + 1) )
                        {
                          v3 = -1073741811;
                          goto LABEL_527;
                        }
                        v425 = (void *)*((_QWORD *)&v775 + 1);
                        j = (void *)*((_QWORD *)&v775 + 1);
                        while ( 1 )
                        {
                          v3 = RtlULongLongAdd((unsigned __int64)v425, 4LL, &j);
                          if ( v3 < 0 )
                            break;
                          v3 = RtlULongLongAdd((unsigned __int64)j, v426, &j);
                          if ( v3 < 0 )
                            break;
                          v425 = j;
                          if ( (unsigned int)(v427 + 1) >= 3 )
                          {
                            v3 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                            if ( v3 >= 0 )
                            {
                              v429 = j;
                              v812 = v428;
                              if ( !v428 )
                                v429 = 0LL;
                              v855 = v429;
                            }
                            break;
                          }
                        }
                        if ( v3 < 0 )
                          goto LABEL_527;
                        v430 = (unsigned int *)*((_QWORD *)&v775 + 1);
                        j = (void *)*((_QWORD *)&v775 + 1);
                        do
                        {
                          v431 = *v430;
                          v3 = RtlULongLongAdd((unsigned __int64)v430, 4LL, &j);
                          if ( v3 < 0 )
                            goto LABEL_594;
                          v3 = RtlULongLongAdd((unsigned __int64)j, v431, &j);
                          if ( v3 < 0 )
                            goto LABEL_594;
                          v430 = (unsigned int *)j;
                        }
                        while ( (unsigned int)(v432 + 1) < 4 );
                        v3 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                        if ( v3 < 0 )
                        {
LABEL_594:
                          v433 = v820;
                          v434 = v856;
                          goto LABEL_595;
                        }
                        v434 = (unsigned int *)j;
                        v820 = v433;
                        if ( !v433 )
                          v434 = 0LL;
                        v856 = v434;
LABEL_595:
                        if ( v3 < 0 )
                        {
                          v435 = v822;
                        }
                        else
                        {
                          if ( v433 != 4 )
                            goto LABEL_537;
                          v435 = *v434;
                          v822 = *v434;
                        }
                        if ( v3 < 0 )
                          goto LABEL_527;
                        v436 = (unsigned int *)*((_QWORD *)&v775 + 1);
                        j = (void *)*((_QWORD *)&v775 + 1);
                        do
                        {
                          v437 = *v436;
                          v3 = RtlULongLongAdd((unsigned __int64)v436, 4LL, &j);
                          if ( v3 < 0 )
                            goto LABEL_608;
                          v3 = RtlULongLongAdd((unsigned __int64)j, v437, &j);
                          if ( v3 < 0 )
                            goto LABEL_608;
                          v436 = (unsigned int *)j;
                        }
                        while ( (unsigned int)(v440 + 1) < 5 );
                        v3 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                        if ( v3 < 0 )
                        {
LABEL_608:
                          v441 = v824;
                          v442 = v857;
                          goto LABEL_609;
                        }
                        v442 = j;
                        v824 = v441;
                        if ( !v441 )
                          v442 = 0LL;
                        v857 = v442;
LABEL_609:
                        if ( v3 < 0 )
                        {
                          v443 = v794;
                          goto LABEL_613;
                        }
                        if ( v441 == 4 )
                        {
                          v443 = *v442;
                          v794 = *v442;
LABEL_613:
                          if ( v3 < 0 )
                            goto LABEL_527;
                          if ( v832 == v858 )
                          {
                            v802 = v825;
                            v801 = v435;
                            v785 = v443;
                            if ( v435 > 4 || v438 > 4 )
                            {
                              v3 = -2147024774;
                            }
                            else
                            {
                              memcpy_0(v838, v439, v438);
                              if ( v772 )
                                v3 = v772;
                            }
                            goto LABEL_527;
                          }
                          goto LABEL_526;
                        }
LABEL_537:
                        v3 = -1073741789;
                        goto LABEL_527;
                      }
                      v129 = (int *)*((_QWORD *)&v748 + 1);
                      v749 = *((_QWORD *)&v748 + 1);
                      if ( (_DWORD)v748 )
                      {
                        do
                        {
                          v130 = RtlUIntAdd(v58, *v129, &dwBytes);
                          v3 = v130;
                          if ( v130 >= 0 )
                            v132 = dwBytes;
                          v779 = v132;
                          if ( v130 < 0 )
                            goto LABEL_192;
                          v3 = RtlULongLongAdd(v131, v132, &v749);
                          if ( v3 < 0 )
                            goto LABEL_192;
                          v129 = (int *)v749;
                        }
                        while ( v133 + 1 < (unsigned int)v748 );
                      }
                      v3 = RtlULongLongAdd((unsigned __int64)v129, v58, &v761);
                      if ( v3 < 0 )
                        goto LABEL_192;
                      if ( (unsigned __int64)(v134 + 2) <= *((_QWORD *)&v748 + 1) + (unsigned __int64)DWORD1(v748) )
                      {
                        v135 = v761;
                        *v134 = v58;
                        *v135 = v800;
                        LODWORD(v748) = v748 + 1;
                        goto LABEL_192;
                      }
LABEL_171:
                      v3 = -1073741789;
                      goto LABEL_104;
                    }
                  }
                }
              }
              else
              {
                v3 = -1073741811;
              }
              if ( v3 < 0 )
                goto LABEL_104;
              goto LABEL_175;
            }
LABEL_104:
            v6 = v746;
            goto LABEL_105;
          }
        }
LABEL_87:
        if ( v3 < 0 )
          goto LABEL_104;
        goto LABEL_88;
      }
      v60 = (int *)*((_QWORD *)&v748 + 1);
      v749 = *((_QWORD *)&v748 + 1);
      if ( (_DWORD)v748 )
      {
        while ( 1 )
        {
          v61 = RtlUIntAdd(4u, *v60, &dwBytes);
          v3 = v61;
          if ( v61 >= 0 )
            v64 = dwBytes;
          v782 = v64;
          if ( v61 < 0 )
            break;
          v3 = RtlULongLongAdd(v63, v64, &v749);
          if ( v3 < 0 )
            goto LABEL_83;
          v60 = (int *)v749;
          if ( v65 + 1 >= (unsigned int)v748 )
            goto LABEL_80;
        }
        v58 = v62;
        goto LABEL_87;
      }
LABEL_80:
      v3 = RtlULongLongAdd((unsigned __int64)v60, 4LL, &v761);
      if ( v3 < 0 )
      {
        v58 = v46;
        goto LABEL_87;
      }
      if ( (unsigned __int64)v66 + v14 + 4 > *((_QWORD *)&v748 + 1) + (unsigned __int64)DWORD1(v748) )
        goto LABEL_45;
      v67 = v761;
      *v66 = v14;
      memcpy_0(v67, v13, v14);
      LODWORD(v748) = v748 + 1;
    }
    else
    {
      v3 = -1073741811;
    }
LABEL_83:
    v58 = 4LL;
    goto LABEL_87;
  }
  v3 = -2147024882;
LABEL_3:
  v4 = dwBytes;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v776);
  if ( v3 >= 0 && v4 == 4 )
  {
    if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v823) )
      v742 = 0LL;
    v803 = *v742;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v823);
  if ( v803 || CreativeFramework::Policy::IsMicrosoftDomainAccount(v743) )
    return 1;
  return v1;
}
