/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18059F4BC
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x18050DDE8 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003B1F8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlULongLongAdd @ 0x18004501C (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180045038 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180045050 (StringCchLengthW.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800477F0 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x180047820 (--1TokenGroup@mslib@@QEAA@XZ.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@SA_NXZ @ 0x1805A4E8C (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrict.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  HLOCAL v1; // rax
  int v2; // esi
  int v3; // ebx
  void *v4; // r15
  void *v5; // r14
  HANDLE ProcessHeap; // rax
  void *v7; // rax
  void *v8; // r12
  size_t v9; // r14
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // r13
  unsigned int v13; // r15d
  int v14; // eax
  int v15; // r11d
  int v16; // eax
  int v17; // eax
  int v18; // r11d
  int v19; // eax
  int v20; // eax
  int v21; // r11d
  int v22; // eax
  int v23; // eax
  int v24; // r11d
  int v25; // eax
  size_t v26; // rdx
  int v27; // eax
  int v28; // r11d
  int v29; // eax
  int v30; // eax
  int v31; // r11d
  int v32; // eax
  int v33; // eax
  int v34; // r11d
  int v35; // eax
  unsigned int v36; // ebx
  HANDLE v37; // rax
  LPVOID v38; // rax
  size_t v39; // rdx
  _DWORD *v40; // r9
  _DWORD *v41; // rcx
  int v42; // eax
  int *v43; // r9
  int v44; // eax
  unsigned __int64 v45; // r9
  unsigned int v46; // r10d
  int v47; // r11d
  _DWORD *v48; // r9
  void *v49; // rcx
  __int64 v50; // r13
  int v51; // eax
  int *v52; // r9
  int v53; // eax
  __int64 v54; // rcx
  unsigned __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  unsigned int *v58; // r9
  void *v59; // rcx
  int v60; // eax
  int *v61; // r9
  int v62; // eax
  unsigned __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  _DWORD *v66; // r9
  void *v67; // rbx
  HANDLE v68; // rax
  void *v69; // rbx
  HANDLE v70; // rax
  HANDLE v71; // rax
  HANDLE v72; // rax
  void *v73; // r15
  void *v74; // r14
  HANDLE v75; // rax
  void *v76; // rax
  void *v77; // r12
  size_t v78; // r14
  HANDLE v79; // rax
  void *v80; // rax
  void *v81; // r13
  unsigned int v82; // r15d
  unsigned int v83; // r11d
  int v84; // eax
  unsigned int v85; // r11d
  int v86; // r9d
  int v87; // eax
  unsigned int v88; // r11d
  int v89; // r9d
  int v90; // eax
  int v91; // r9d
  unsigned int v92; // ebx
  HANDLE v93; // rax
  LPVOID v94; // rax
  __int64 v95; // r11
  int v96; // eax
  _DWORD *v97; // r9
  _DWORD *v98; // rdx
  _QWORD *v99; // rax
  int v100; // eax
  int v101; // edx
  int v102; // ebx
  int *v103; // r9
  int v104; // eax
  unsigned __int64 v105; // r9
  unsigned int v106; // r10d
  _DWORD *v107; // r9
  __int64 v108; // r11
  void *v109; // rcx
  int v110; // eax
  int v111; // edx
  int *v112; // r9
  int v113; // eax
  unsigned __int64 v114; // r9
  unsigned int v115; // r10d
  int v116; // r11d
  _DWORD *v117; // r9
  _DWORD *v118; // rcx
  int v119; // eax
  int v120; // edx
  int *v121; // r9
  int v122; // eax
  unsigned __int64 v123; // r9
  unsigned int v124; // r10d
  int v125; // r11d
  _DWORD *v126; // r9
  _DWORD *v127; // rcx
  int v128; // eax
  unsigned int v129; // ecx
  int v130; // r10d
  int v131; // eax
  unsigned int v132; // r10d
  int v133; // r9d
  int v134; // eax
  int v135; // r9d
  int v136; // eax
  int v137; // r9d
  int v138; // eax
  int v139; // r9d
  int v140; // eax
  int v141; // r9d
  int v142; // eax
  unsigned __int8 *v143; // r13
  unsigned int v144; // r15d
  int v145; // r12d
  int v146; // esi
  unsigned int v147; // eax
  unsigned int v148; // ebx
  HANDLE v149; // rax
  char *v150; // rax
  char *v151; // rbx
  __int64 v152; // rdx
  SIZE_T v153; // rcx
  HANDLE v154; // rax
  _QWORD *v155; // r14
  int v156; // esi
  unsigned __int64 v157; // rsi
  _BYTE *v158; // rax
  char *v159; // r12
  unsigned __int8 v160; // dl
  unsigned __int64 k; // rcx
  int v162; // ebx
  unsigned __int8 *v163; // r10
  _BYTE *v164; // r11
  unsigned int v165; // r8d
  int v166; // r13d
  int v167; // r9d
  int v168; // r15d
  int v169; // ebx
  char v170; // r8
  int v171; // eax
  unsigned int v172; // ebx
  int v173; // eax
  int v174; // eax
  unsigned __int64 v175; // r15
  int v176; // r14d
  _BYTE *v177; // r12
  unsigned __int8 *v178; // rsi
  int v179; // r11d
  int v180; // r10d
  int v181; // eax
  int v182; // r11d
  int v183; // r10d
  int v184; // ebx
  unsigned int v185; // r9d
  int v186; // ebx
  int v187; // r9d
  int v188; // ebx
  unsigned int v189; // r9d
  int v190; // ebx
  int v191; // r9d
  int v192; // ebx
  int v193; // r9d
  int v194; // ebx
  int v195; // r9d
  unsigned int v196; // ebx
  unsigned int v197; // r9d
  int v198; // ebx
  int v199; // r9d
  int v200; // ebx
  int v201; // r9d
  int v202; // ebx
  int v203; // r9d
  int v204; // ebx
  int v205; // r9d
  unsigned int v206; // ebx
  int v207; // r9d
  unsigned int v208; // esi
  HANDLE v209; // rax
  _DWORD *v210; // rax
  _DWORD *v211; // rbx
  HANDLE v212; // rax
  void *v213; // rax
  HANDLE v214; // rax
  _OWORD *v215; // rax
  HANDLE v216; // rax
  _QWORD *v217; // rax
  void *v218; // r15
  HANDLE v219; // rax
  void *v220; // r15
  HANDLE v221; // rax
  void *v222; // r15
  HANDLE v223; // rax
  HANDLE v224; // rax
  void *v225; // rbx
  HANDLE v226; // rax
  void *v227; // rbx
  HANDLE v228; // rax
  void *v229; // rbx
  HANDLE v230; // rax
  void *v231; // rbx
  HANDLE v232; // rax
  HANDLE v233; // rax
  const void **v234; // r14
  int v235; // esi
  unsigned int v236; // eax
  unsigned int v237; // ebx
  HANDLE v238; // rax
  _DWORD *v239; // rax
  void *v240; // rbx
  SIZE_T v241; // rcx
  SIZE_T v242; // rcx
  HANDLE v243; // rax
  int v244; // ebx
  int v245; // eax
  int v246; // ecx
  unsigned int v247; // eax
  int v248; // eax
  unsigned int v249; // r9d
  unsigned int *v250; // rcx
  unsigned int v251; // r14d
  int v252; // r10d
  int v253; // r10d
  SIZE_T v254; // rax
  unsigned int *v255; // rcx
  unsigned int v256; // r14d
  int v257; // r9d
  int v258; // r10d
  int v259; // r10d
  SIZE_T v260; // rax
  int v261; // r11d
  unsigned int v262; // eax
  unsigned int v263; // ebx
  int v264; // esi
  HANDLE v265; // rax
  unsigned int *v266; // rax
  unsigned int *v267; // rbx
  signed int v268; // eax
  unsigned int v269; // edx
  FARPROC v270; // rax
  int v271; // eax
  _QWORD *v272; // r14
  int v273; // esi
  SIZE_T v274; // r13
  unsigned int *v275; // rcx
  unsigned int *v276; // r8
  SIZE_T v277; // r12
  unsigned int *v278; // r9
  unsigned int v279; // r8d
  unsigned int *v280; // rcx
  unsigned int v281; // r9d
  SIZE_T v282; // r15
  unsigned int v283; // ecx
  HANDLE v284; // rax
  _QWORD *v285; // rbx
  HANDLE v286; // rax
  void *v287; // rax
  const void *v288; // r13
  HANDLE v289; // rax
  void *v290; // rax
  void *v291; // r12
  HANDLE v292; // rax
  void *v293; // rax
  void *v294; // r15
  HANDLE v295; // rax
  void *v296; // r15
  HANDLE v297; // rax
  void *v298; // r15
  HANDLE v299; // rax
  HANDLE v300; // rax
  void *v301; // rbx
  HANDLE v302; // rax
  void *v303; // rbx
  HANDLE v304; // rax
  void *v305; // rbx
  HANDLE v306; // rax
  HANDLE v307; // rax
  int v308; // ebx
  int v309; // esi
  unsigned __int8 *v310; // r14
  unsigned __int64 v311; // r15
  DirectUI *v312; // rax
  void *v313; // rdx
  DirectUI *v314; // r12
  unsigned __int8 *v315; // r9
  DirectUI *v316; // r10
  int v317; // r14d
  int v318; // r8d
  int v319; // r13d
  char v320; // r11
  int v321; // eax
  unsigned int v322; // r14d
  int v323; // eax
  int v324; // eax
  unsigned __int64 v325; // r13
  _BYTE *v326; // r15
  int v327; // r12d
  unsigned __int8 *v328; // rdi
  int v329; // r11d
  int v330; // r10d
  int v331; // eax
  int v332; // r11d
  int v333; // ebx
  unsigned int v334; // r10d
  unsigned int v335; // r14d
  int v336; // ebx
  unsigned int v337; // r14d
  int v338; // ebx
  int v339; // r14d
  unsigned int v340; // ebx
  int v341; // r14d
  int v342; // ebx
  int v343; // r14d
  unsigned int v344; // ebx
  int v345; // r14d
  int v346; // ebx
  unsigned int v347; // r9d
  int v348; // ebx
  int v349; // r9d
  int v350; // ebx
  int v351; // r9d
  unsigned int v352; // r8d
  int v353; // r9d
  int v354; // r8d
  int v355; // r9d
  unsigned int v356; // r8d
  int v357; // r9d
  int v358; // ecx
  unsigned __int64 m; // rax
  DirectUI *v360; // rbx
  int v361; // r14d
  HANDLE v362; // rax
  int v363; // edx
  int v364; // esi
  __int64 v365; // rdx
  unsigned int v366; // r10d
  SIZE_T v367; // r15
  int v368; // edx
  __int64 v369; // r9
  void *v370; // rbx
  void *v371; // r12
  unsigned int v372; // r13d
  SIZE_T v373; // r9
  SIZE_T v374; // r11
  int *v375; // r9
  SIZE_T v376; // r11
  int v377; // eax
  unsigned __int64 v378; // r9
  unsigned int v379; // r10d
  HANDLE v380; // rax
  void *v381; // rbx
  HANDLE v382; // rax
  _QWORD *v383; // r14
  void *v384; // rbx
  HANDLE v385; // rax
  void *v386; // rbx
  HANDLE v387; // rax
  void *v388; // rbx
  HANDLE v389; // rax
  HANDLE v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  void *v393; // rbx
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
  int v405; // r9d
  int *v406; // rax
  SIZE_T v407; // rcx
  unsigned int v408; // r10d
  int v409; // r9d
  int v410; // r9d
  _QWORD *v411; // rax
  SIZE_T v412; // rcx
  unsigned int v413; // r10d
  int v414; // r9d
  int v415; // r9d
  _DWORD *v416; // rax
  SIZE_T v417; // rcx
  unsigned int v418; // r10d
  int v419; // r9d
  int v420; // r10d
  SIZE_T v421; // r11
  unsigned int *v422; // rcx
  unsigned int v423; // ebx
  int v424; // r9d
  int v425; // r9d
  unsigned int *v426; // rax
  unsigned int v427; // ebx
  unsigned int *v428; // rcx
  unsigned int v429; // r14d
  unsigned int v430; // r10d
  const void *v431; // r11
  int v432; // r9d
  int v433; // r9d
  _DWORD *v434; // rax
  int v435; // ecx
  int *v436; // r9
  unsigned __int64 v437; // r9
  int v438; // r10d
  int v439; // ebx
  _DWORD *v440; // r9
  void *v441; // rcx
  __int64 v442; // r11
  int *v443; // r9
  unsigned __int64 v444; // r9
  int v445; // r10d
  int v446; // ebx
  unsigned int *v447; // r9
  void *v448; // rcx
  int *v449; // r9
  unsigned __int64 v450; // r9
  int v451; // r10d
  int v452; // eax
  _DWORD *v453; // r9
  _QWORD *v454; // rcx
  unsigned int v455; // ecx
  unsigned int v456; // r9d
  unsigned __int8 *v457; // rbx
  unsigned int v458; // r12d
  int v459; // r13d
  int v460; // r14d
  unsigned int v461; // eax
  unsigned int v462; // ebx
  HANDLE v463; // rax
  char *v464; // rax
  char *v465; // rbx
  __int64 v466; // rdx
  SIZE_T v467; // rcx
  HANDLE v468; // rax
  int v469; // r14d
  _QWORD *v470; // r15
  int v471; // r14d
  SIZE_T v472; // r14
  _BYTE *v473; // rax
  char *v474; // r12
  unsigned __int8 v475; // dl
  SIZE_T i; // rcx
  unsigned __int8 *v477; // r11
  int v478; // ebx
  _BYTE *v479; // r10
  unsigned int v480; // r8d
  int v481; // r9d
  int v482; // ebx
  char v483; // r8
  int v484; // eax
  int v485; // ecx
  unsigned int v486; // ebx
  int v487; // eax
  int v488; // eax
  SIZE_T v489; // r13
  int v490; // r15d
  _BYTE *v491; // r14
  int v492; // r12d
  unsigned __int8 *v493; // rdi
  int v494; // r11d
  int v495; // r10d
  int v496; // eax
  int v497; // r11d
  int v498; // r10d
  int v499; // ebx
  unsigned int v500; // r9d
  int v501; // ebx
  int v502; // r9d
  int v503; // ebx
  unsigned int v504; // r9d
  int v505; // ebx
  int v506; // r9d
  int v507; // ebx
  int v508; // r9d
  int v509; // ebx
  int v510; // r9d
  unsigned int v511; // ebx
  unsigned int v512; // r9d
  int v513; // ebx
  int v514; // r9d
  int v515; // ebx
  int v516; // r9d
  int v517; // ebx
  int v518; // r9d
  int v519; // ebx
  int v520; // r9d
  unsigned int v521; // ebx
  int v522; // r9d
  unsigned int v523; // r14d
  HANDLE v524; // rax
  _DWORD *v525; // rax
  _DWORD *v526; // rbx
  HANDLE v527; // rax
  void *v528; // rax
  HANDLE v529; // rax
  _OWORD *v530; // rax
  HANDLE v531; // rax
  _QWORD *v532; // rax
  void *v533; // r12
  HANDLE v534; // rax
  void *v535; // r12
  HANDLE v536; // rax
  void *v537; // r12
  HANDLE v538; // rax
  HANDLE v539; // rax
  void *v540; // rbx
  HANDLE v541; // rax
  void *v542; // rbx
  HANDLE v543; // rax
  void *v544; // rbx
  HANDLE v545; // rax
  void *v546; // rbx
  HANDLE v547; // rax
  HANDLE v548; // rax
  const void **v549; // r15
  int v550; // r14d
  int v551; // eax
  unsigned int v552; // ebx
  HANDLE v553; // rax
  _DWORD *v554; // rax
  void *v555; // rbx
  SIZE_T v556; // rcx
  SIZE_T v557; // rcx
  HANDLE v558; // rax
  int v559; // ebx
  int v560; // eax
  int v561; // ecx
  unsigned int v562; // eax
  int v563; // eax
  unsigned int v564; // r9d
  unsigned int *v565; // rcx
  unsigned int v566; // r15d
  int v567; // r10d
  int v568; // r10d
  SIZE_T v569; // rax
  unsigned int *v570; // rcx
  unsigned int v571; // r15d
  int v572; // r9d
  int v573; // r10d
  int v574; // r10d
  SIZE_T v575; // rax
  int v576; // r11d
  unsigned int v577; // eax
  unsigned int v578; // ebx
  int v579; // r14d
  HANDLE v580; // rax
  unsigned int *v581; // rax
  unsigned int *v582; // rbx
  signed int LastError; // eax
  unsigned int v584; // edx
  FARPROC ProcAddress; // rax
  int v586; // eax
  _QWORD *v587; // r15
  int v588; // r14d
  SIZE_T v589; // r13
  unsigned int *v590; // rcx
  _DWORD *v591; // r10
  SIZE_T v592; // rcx
  _DWORD *v593; // r8
  unsigned int v594; // r10d
  unsigned int *v595; // r11
  unsigned int v596; // r9d
  SIZE_T v597; // r12
  unsigned int v598; // r8d
  HANDLE v599; // rax
  _QWORD *v600; // rbx
  HANDLE v601; // rax
  void *v602; // rax
  const void *v603; // r13
  HANDLE v604; // rax
  void *v605; // rax
  const void *v606; // r13
  HANDLE v607; // rax
  void *v608; // rax
  void *v609; // r12
  HANDLE v610; // rax
  void *v611; // r12
  HANDLE v612; // rax
  void *v613; // r12
  HANDLE v614; // rax
  HANDLE v615; // rax
  void *v616; // rbx
  HANDLE v617; // rax
  void *v618; // rbx
  HANDLE v619; // rax
  void *v620; // rbx
  HANDLE v621; // rax
  HANDLE v622; // rax
  size_t v623; // rbx
  int v624; // r14d
  SIZE_T v625; // r15
  __int64 v626; // r13
  SIZE_T v627; // r13
  DirectUI *v628; // rax
  unsigned __int64 v629; // rdx
  DirectUI *v630; // r12
  unsigned __int8 *v631; // r10
  DirectUI *v632; // r9
  int v633; // r8d
  int v634; // r15d
  int v635; // r11d
  int v636; // eax
  unsigned int v637; // r15d
  int v638; // eax
  int v639; // eax
  int v640; // r15d
  SIZE_T v641; // rax
  _BYTE *v642; // r13
  int v643; // r14d
  unsigned __int8 *v644; // rdi
  SIZE_T v645; // r12
  int v646; // r11d
  int v647; // r10d
  int v648; // eax
  unsigned int v649; // r11d
  int v650; // ebx
  int v651; // r10d
  unsigned int v652; // r15d
  int v653; // ebx
  unsigned int v654; // r15d
  int v655; // ebx
  int v656; // r15d
  unsigned int v657; // ebx
  int v658; // r15d
  int v659; // ebx
  int v660; // r15d
  unsigned int v661; // ebx
  int v662; // r15d
  int v663; // ebx
  unsigned int v664; // r9d
  int v665; // ebx
  int v666; // r9d
  int v667; // ebx
  int v668; // r9d
  unsigned int v669; // r8d
  int v670; // r9d
  int v671; // r8d
  int v672; // r9d
  unsigned int v673; // r8d
  int v674; // r9d
  unsigned int v675; // ecx
  SIZE_T j; // rax
  int v677; // r15d
  HANDLE v678; // rax
  int v679; // edx
  int v680; // r14d
  __int64 v681; // rdx
  unsigned int v682; // r10d
  SIZE_T v683; // r15
  int v684; // edx
  __int64 v685; // r9
  const void *v686; // rbx
  void *v687; // r13
  SIZE_T v688; // r9
  SIZE_T v689; // r11
  int *v690; // r9
  SIZE_T v691; // r11
  int v692; // eax
  unsigned __int64 v693; // r9
  unsigned int v694; // r10d
  HANDLE v695; // rax
  void *v696; // r15
  HANDLE v697; // rax
  _QWORD *v698; // r15
  void *v699; // rbx
  HANDLE v700; // rax
  void *v701; // rbx
  HANDLE v702; // rax
  void *v703; // rbx
  HANDLE v704; // rax
  HANDLE v705; // rax
  void *v706; // rbx
  HANDLE v707; // rax
  void *v708; // rbx
  HANDLE v709; // rax
  _QWORD *v710; // r15
  void *v711; // rbx
  HANDLE v712; // rax
  void *v713; // rbx
  HANDLE v714; // rax
  void *v715; // rbx
  HANDLE v716; // rax
  HANDLE v717; // rax
  void *v718; // rbx
  HANDLE v719; // rax
  unsigned int *v720; // rbx
  unsigned int v721; // r9d
  int v722; // r10d
  __int64 v723; // r11
  int *v724; // rax
  int v725; // r9d
  int v726; // r9d
  _QWORD *v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  HANDLE v732; // rax
  HANDLE v733; // rax
  int v734; // ebx
  void *v736; // [rsp+30h] [rbp-D0h]
  void *v737; // [rsp+30h] [rbp-D0h]
  void *v738; // [rsp+38h] [rbp-C8h]
  void *v739; // [rsp+38h] [rbp-C8h]
  unsigned int v740; // [rsp+40h] [rbp-C0h]
  unsigned int v741[3]; // [rsp+44h] [rbp-BCh] BYREF
  void *v742; // [rsp+50h] [rbp-B0h] BYREF
  int v743; // [rsp+58h] [rbp-A8h]
  int v744; // [rsp+5Ch] [rbp-A4h]
  int v745; // [rsp+60h] [rbp-A0h]
  LPVOID v746; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v747; // [rsp+70h] [rbp-90h]
  unsigned int v748; // [rsp+74h] [rbp-8Ch]
  __int128 v749; // [rsp+78h] [rbp-88h] BYREF
  int v750; // [rsp+88h] [rbp-78h]
  LPVOID v751; // [rsp+90h] [rbp-70h] BYREF
  void *v752; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v753; // [rsp+A0h] [rbp-60h]
  unsigned int v754; // [rsp+A4h] [rbp-5Ch]
  SIZE_T v755; // [rsp+A8h] [rbp-58h] BYREF
  void *v756; // [rsp+B0h] [rbp-50h] BYREF
  int v757; // [rsp+B8h] [rbp-48h]
  SIZE_T v758; // [rsp+C0h] [rbp-40h] BYREF
  SIZE_T v759; // [rsp+C8h] [rbp-38h] BYREF
  int v760; // [rsp+D0h] [rbp-30h]
  unsigned int v761; // [rsp+D4h] [rbp-2Ch] BYREF
  unsigned int v762; // [rsp+D8h] [rbp-28h] BYREF
  int v763; // [rsp+DCh] [rbp-24h]
  SIZE_T v764; // [rsp+E0h] [rbp-20h]
  unsigned int v765; // [rsp+E8h] [rbp-18h]
  int v766; // [rsp+ECh] [rbp-14h]
  unsigned int v767; // [rsp+F0h] [rbp-10h]
  __int128 v768; // [rsp+F8h] [rbp-8h]
  LPVOID v769; // [rsp+108h] [rbp+8h] BYREF
  size_t pcchLength; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v771; // [rsp+118h] [rbp+18h] BYREF
  int v772; // [rsp+11Ch] [rbp+1Ch]
  int v773; // [rsp+120h] [rbp+20h]
  int v774; // [rsp+124h] [rbp+24h]
  unsigned int v775; // [rsp+128h] [rbp+28h]
  LPVOID v776; // [rsp+130h] [rbp+30h]
  unsigned int v777; // [rsp+138h] [rbp+38h]
  int v778; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v779; // [rsp+140h] [rbp+40h]
  int v780; // [rsp+144h] [rbp+44h]
  int v781; // [rsp+148h] [rbp+48h]
  unsigned int v782; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v783; // [rsp+150h] [rbp+50h]
  DirectUI *v784; // [rsp+158h] [rbp+58h]
  DirectUI *v785; // [rsp+160h] [rbp+60h]
  __int128 v786; // [rsp+168h] [rbp+68h]
  unsigned int v787; // [rsp+178h] [rbp+78h]
  int v788; // [rsp+17Ch] [rbp+7Ch]
  int v789; // [rsp+180h] [rbp+80h] BYREF
  int v790; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v791; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v792; // [rsp+194h] [rbp+94h]
  unsigned int v793; // [rsp+198h] [rbp+98h]
  int v794; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v795; // [rsp+1A8h] [rbp+A8h]
  int v796; // [rsp+1ACh] [rbp+ACh]
  int v797; // [rsp+1B0h] [rbp+B0h]
  int v798; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v799; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v800; // [rsp+1C4h] [rbp+C4h]
  LPVOID v801; // [rsp+1C8h] [rbp+C8h]
  LPVOID v802; // [rsp+1D0h] [rbp+D0h]
  int v803; // [rsp+1D8h] [rbp+D8h]
  unsigned int v804; // [rsp+1DCh] [rbp+DCh]
  int v805; // [rsp+1E0h] [rbp+E0h]
  int v806; // [rsp+1E4h] [rbp+E4h]
  int v807; // [rsp+1E8h] [rbp+E8h]
  int v808; // [rsp+1ECh] [rbp+ECh]
  unsigned int v809; // [rsp+1F0h] [rbp+F0h]
  int v810; // [rsp+1F4h] [rbp+F4h]
  int v811; // [rsp+1F8h] [rbp+F8h]
  LPVOID lpMem; // [rsp+200h] [rbp+100h]
  int v813; // [rsp+208h] [rbp+108h]
  int v814; // [rsp+20Ch] [rbp+10Ch]
  LPVOID v815; // [rsp+210h] [rbp+110h]
  unsigned int v816; // [rsp+218h] [rbp+118h]
  int *v817; // [rsp+220h] [rbp+120h] BYREF
  int v818; // [rsp+228h] [rbp+128h]
  int v819; // [rsp+22Ch] [rbp+12Ch]
  int v820; // [rsp+230h] [rbp+130h]
  int v821; // [rsp+234h] [rbp+134h]
  int v822; // [rsp+238h] [rbp+138h]
  int v823; // [rsp+23Ch] [rbp+13Ch]
  int v824; // [rsp+240h] [rbp+140h]
  unsigned __int64 v825; // [rsp+248h] [rbp+148h]
  unsigned __int64 v826; // [rsp+250h] [rbp+150h]
  size_t v827; // [rsp+258h] [rbp+158h]
  size_t v828; // [rsp+260h] [rbp+160h]
  unsigned __int64 v829; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int64 v830; // [rsp+270h] [rbp+170h]
  SIZE_T v831; // [rsp+278h] [rbp+178h]
  void *v832; // [rsp+280h] [rbp+180h]
  size_t Size; // [rsp+288h] [rbp+188h]
  size_t v834; // [rsp+290h] [rbp+190h]
  unsigned __int64 v835; // [rsp+298h] [rbp+198h] BYREF
  unsigned __int64 v836; // [rsp+2A0h] [rbp+1A0h]
  SIZE_T v837; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v838; // [rsp+2B0h] [rbp+1B0h]
  __int64 v839; // [rsp+2B8h] [rbp+1B8h]
  _OWORD *v840; // [rsp+2C0h] [rbp+1C0h]
  __int64 v841; // [rsp+2C8h] [rbp+1C8h]
  SIZE_T v842; // [rsp+2D0h] [rbp+1D0h]
  SIZE_T v843; // [rsp+2D8h] [rbp+1D8h]
  HMODULE phModule; // [rsp+2E0h] [rbp+1E0h] BYREF
  int v845; // [rsp+2E8h] [rbp+1E8h]
  int *v846; // [rsp+2F0h] [rbp+1F0h]
  _QWORD *v847; // [rsp+2F8h] [rbp+1F8h]
  _DWORD *v848; // [rsp+300h] [rbp+200h]
  SIZE_T v849; // [rsp+308h] [rbp+208h]
  unsigned int *v850; // [rsp+310h] [rbp+210h]
  _DWORD *v851; // [rsp+318h] [rbp+218h]
  __int64 v852; // [rsp+320h] [rbp+220h]
  void *v853; // [rsp+328h] [rbp+228h]
  void *v854; // [rsp+330h] [rbp+230h]
  unsigned __int64 v855; // [rsp+338h] [rbp+238h]
  SIZE_T v856; // [rsp+340h] [rbp+240h]
  __int64 *v857; // [rsp+348h] [rbp+248h]
  __int64 v858; // [rsp+350h] [rbp+250h]
  _OWORD *v859; // [rsp+358h] [rbp+258h]
  __int64 v860; // [rsp+360h] [rbp+260h]
  SIZE_T v861; // [rsp+368h] [rbp+268h]
  SIZE_T v862; // [rsp+370h] [rbp+270h]
  HMODULE hModule; // [rsp+378h] [rbp+278h] BYREF
  void *Src; // [rsp+380h] [rbp+280h]
  void *v865; // [rsp+388h] [rbp+288h]
  int v866; // [rsp+390h] [rbp+290h]
  unsigned int v867; // [rsp+394h] [rbp+294h]
  _QWORD v868[2]; // [rsp+398h] [rbp+298h] BYREF
  int v869; // [rsp+3A8h] [rbp+2A8h]
  unsigned __int64 v870; // [rsp+3ACh] [rbp+2ACh]
  _QWORD v871[2]; // [rsp+3B8h] [rbp+2B8h] BYREF
  int v872; // [rsp+3C8h] [rbp+2C8h]
  unsigned __int64 v873; // [rsp+3CCh] [rbp+2CCh]
  _QWORD *v874; // [rsp+3D8h] [rbp+2D8h]
  int *v875; // [rsp+3E0h] [rbp+2E0h]
  __int64 v876; // [rsp+3E8h] [rbp+2E8h]
  SIZE_T dwBytes; // [rsp+440h] [rbp+340h] BYREF
  int v878; // [rsp+448h] [rbp+348h]
  int v879; // [rsp+450h] [rbp+350h]
  int v880; // [rsp+458h] [rbp+358h]

  v797 = 0;
  v817 = 0LL;
  v796 = 0;
  v769 = 0LL;
  v778 = 0;
  v795 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v769, v1);
  v832 = v769;
  if ( v769 )
  {
    memset(v741, 0, sizeof(v741));
    v4 = 0LL;
    v768 = 0uLL;
    v5 = 0LL;
    Src = &unk_18077FC90;
    v788 = 0;
    v766 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v763 = -1;
    v2 = -1073741801;
    v8 = v7;
    if ( !v7 )
    {
LABEL_106:
      v741[0] = 0;
      v67 = *(void **)&v741[1];
      if ( *(_QWORD *)&v741[1] )
      {
        v68 = GetProcessHeap();
        HeapFree(v68, 0, v67);
        *(_QWORD *)&v741[1] = 0LL;
      }
      *(_QWORD *)&v768 = 0LL;
      v69 = (void *)*((_QWORD *)&v768 + 1);
      if ( *((_QWORD *)&v768 + 1) )
      {
        v70 = GetProcessHeap();
        HeapFree(v70, 0, v69);
        *((_QWORD *)&v768 + 1) = 0LL;
      }
      if ( v4 )
      {
        v71 = GetProcessHeap();
        HeapFree(v71, 0, v4);
      }
      if ( v5 )
      {
        v72 = GetProcessHeap();
        HeapFree(v72, 0, v5);
      }
      if ( v2 < 0 )
        goto LABEL_3;
      if ( !v778 )
      {
LABEL_1004:
        v3 = v796;
        v867 = v795;
        v817 = (int *)v832;
        v769 = 0LL;
        goto LABEL_4;
      }
      v749 = 0uLL;
      v73 = 0LL;
      v74 = 0LL;
      v786 = 0uLL;
      v805 = 0;
      v853 = &unk_18077FC90;
      v827 = 160LL;
      v75 = GetProcessHeap();
      v76 = HeapAlloc(v75, 8u, 0xA0uLL);
      v77 = v76;
      if ( !v76 )
      {
LABEL_996:
        *(_QWORD *)&v749 = 0LL;
        v728 = (void *)*((_QWORD *)&v749 + 1);
        if ( *((_QWORD *)&v749 + 1) )
        {
          v729 = GetProcessHeap();
          HeapFree(v729, 0, v728);
          *((_QWORD *)&v749 + 1) = 0LL;
        }
        *(_QWORD *)&v786 = 0LL;
        v730 = (void *)*((_QWORD *)&v786 + 1);
        if ( *((_QWORD *)&v786 + 1) )
        {
          v731 = GetProcessHeap();
          HeapFree(v731, 0, v730);
          *((_QWORD *)&v786 + 1) = 0LL;
        }
        if ( v73 )
        {
          v732 = GetProcessHeap();
          HeapFree(v732, 0, v73);
        }
        if ( v74 )
        {
          v733 = GetProcessHeap();
          HeapFree(v733, 0, v74);
        }
        goto LABEL_1004;
      }
      memcpy_0(v76, v853, v827);
      v78 = (unsigned int)v827;
      v73 = v77;
      v737 = v77;
      v828 = 8LL;
      v854 = &unk_18077FC80;
      v79 = GetProcessHeap();
      v80 = HeapAlloc(v79, 8u, 8uLL);
      v81 = v80;
      if ( !v80 )
      {
        v74 = 0LL;
        goto LABEL_996;
      }
      memcpy_0(v80, v854, v828);
      v82 = v828;
      v739 = v81;
      v855 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v742) < 0 )
        goto LABEL_657;
      v780 = (int)v742;
      if ( (int)RtlUIntAdd(0, (int)v742, &dwBytes) < 0 )
        goto LABEL_657;
      if ( (int)RtlUIntAdd(v83, v78, &v742) < 0 )
        goto LABEL_657;
      v780 = (int)v742;
      v84 = RtlUIntAdd(dwBytes, (int)v742, &dwBytes);
      if ( (v86 | v84) < 0 )
        goto LABEL_657;
      if ( (int)RtlUIntAdd(v85, v82, &v742) < 0 )
        goto LABEL_657;
      v780 = (int)v742;
      v87 = RtlUIntAdd(dwBytes, (int)v742, &dwBytes);
      if ( (v89 | v87) < 0 )
        goto LABEL_657;
      if ( (int)RtlUIntAdd(v88, v88 + 4, &v742) < 0 )
        goto LABEL_657;
      v780 = (int)v742;
      v90 = RtlUIntAdd(dwBytes, (int)v742, &dwBytes);
      if ( (v91 | v90) < 0 )
        goto LABEL_657;
      DWORD1(v749) = dwBytes;
      v92 = dwBytes;
      v93 = GetProcessHeap();
      v94 = HeapAlloc(v93, 8u, v92);
      if ( !v94 )
        goto LABEL_657;
      *((_QWORD *)&v749 + 1) = v94;
      LODWORD(v749) = 0;
      v95 = 4LL;
      v789 = 4;
      if ( &v789 )
      {
        v96 = RtlULongLongAdd((unsigned __int64)v94, 4LL, &v756);
        if ( v96 < 0 || v97 + 2 > (_DWORD *)((char *)v97 + DWORD1(v749)) )
          goto LABEL_657;
        v98 = v756;
        *v97 = v95;
        *v98 = v789;
        LODWORD(v749) = v749 + 1;
      }
      else
      {
        v96 = -1073741811;
      }
      if ( v96 < 0 )
        goto LABEL_657;
      if ( (_DWORD)v78 )
      {
        if ( !*((_QWORD *)&v749 + 1) )
        {
          if ( (int)RtlUIntAdd(v95, v78, &dwBytes) < 0 )
            goto LABEL_657;
          v820 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v749), dwBytes, (_DWORD *)&v749 + 1) < 0 )
            goto LABEL_657;
          LODWORD(v749) = v749 + 1;
          goto LABEL_637;
        }
        v436 = (int *)*((_QWORD *)&v749 + 1);
        v751 = (LPVOID)*((_QWORD *)&v749 + 1);
        if ( (_DWORD)v749 )
        {
          while ( (int)RtlUIntAdd(v95, *v436, &dwBytes) >= 0 )
          {
            v820 = dwBytes;
            if ( (int)RtlULongLongAdd(v437, (unsigned int)dwBytes, &v751) < 0 )
              break;
            v436 = (int *)v751;
            if ( v438 + 1 >= (unsigned int)v749 )
              goto LABEL_632;
          }
          goto LABEL_657;
        }
LABEL_632:
        v439 = RtlULongLongAdd((unsigned __int64)v436, v95, &v756);
        if ( v439 < 0 || (unsigned __int64)v440 + v78 + 4 > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
          goto LABEL_657;
        v441 = v756;
        *v440 = v78;
        memcpy_0(v441, v77, v78);
        LODWORD(v749) = v749 + 1;
        v95 = 4LL;
      }
      else
      {
        v439 = -1073741811;
      }
      if ( v439 < 0 )
        goto LABEL_657;
LABEL_637:
      if ( v82 )
      {
        if ( !*((_QWORD *)&v749 + 1) )
        {
          if ( (int)RtlUIntAdd(v95, v82, &dwBytes) < 0 )
            goto LABEL_657;
          v821 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v749), dwBytes, (_DWORD *)&v749 + 1) < 0 )
            goto LABEL_657;
          LODWORD(v749) = v749 + 1;
LABEL_652:
          v829 = v855;
          if ( !&v829 )
          {
            v452 = -1073741811;
LABEL_666:
            if ( v452 >= 0 )
              goto LABEL_667;
            goto LABEL_657;
          }
          if ( !*((_QWORD *)&v749 + 1) )
          {
            if ( (int)RtlUIntAdd(v442, 8, &dwBytes) >= 0 )
            {
              v822 = dwBytes;
              if ( (int)RtlUIntAdd(DWORD1(v749), dwBytes, (_DWORD *)&v749 + 1) >= 0 )
              {
                LODWORD(v749) = v749 + 1;
LABEL_667:
                if ( (int)RtlUIntAdd(v442, v442, &dwBytes) >= 0 )
                {
                  v823 = dwBytes;
                  LODWORD(v742) = dwBytes;
                  if ( (int)RtlUIntAdd(v455, 8, &dwBytes) >= 0 )
                  {
                    v823 = dwBytes;
                    if ( (int)RtlUIntAdd(v456, dwBytes, &v742) >= 0 )
                    {
                      v457 = 0LL;
                      v801 = 0LL;
                      v746 = 0LL;
                      v458 = 0;
                      v751 = 0LL;
                      v459 = 0;
                      v750 = 0;
                      v769 = 0LL;
                      v754 = 0;
                      v776 = 0LL;
                      pcchLength = 0LL;
                      v767 = 0;
                      v830 = __rdtsc();
                      v762 = 8;
                      v460 = RtlUIntAdd(8u, SDWORD1(v749), &v762);
                      if ( v460 >= 0 )
                      {
                        v461 = (v762 + 7) & 0xFFFFFFF8;
                        if ( v461 >= v762 )
                        {
                          v762 = (v762 + 7) & 0xFFFFFFF8;
                          v462 = v461;
                          v463 = GetProcessHeap();
                          v464 = (char *)HeapAlloc(v463, 8u, v462);
                          v465 = v464;
                          if ( v464 )
                          {
                            dwBytes = (SIZE_T)v464;
                            *(_DWORD *)v464 = v749;
                            v460 = RtlULongLongAdd((unsigned __int64)v464, 4LL, &dwBytes);
                            if ( v460 >= 0 )
                            {
                              v467 = dwBytes;
                              *(_DWORD *)dwBytes = DWORD1(v749);
                              v460 = RtlULongLongAdd(v467, v466, &dwBytes);
                              if ( v460 >= 0 )
                              {
                                *(_QWORD *)&v465[v762 - 8] = v830;
                                memcpy_0((void *)dwBytes, *((const void **)&v749 + 1), DWORD1(v749));
                                v458 = v762;
                                v746 = v465;
                                v465 = 0LL;
                              }
                            }
                            if ( v465 )
                            {
                              v468 = GetProcessHeap();
                              HeapFree(v468, 0, v465);
                            }
                            v457 = (unsigned __int8 *)v746;
                          }
                          else
                          {
                            v460 = -1073741801;
                            v457 = 0LL;
                          }
                        }
                        else
                        {
                          v460 = -1073741675;
                        }
                      }
                      v469 = v460 | 0x10000000;
                      if ( v469 < 0 )
                        goto LABEL_951;
                      v857 = 0LL;
                      v470 = 0LL;
                      v858 = 0LL;
                      v859 = 0LL;
                      v860 = 0LL;
                      v815 = 0LL;
                      v856 = 0LL;
                      if ( v457 )
                      {
                        v472 = v458;
                        v755 = v458;
                        if ( v458
                          && (v764 = v458 + 8LL,
                              v473 = DirectUI::HAlloc((DirectUI *)v764),
                              v758 = (SIZE_T)v473,
                              (v474 = v473) != 0LL) )
                        {
                          v475 = 0;
                          for ( i = 0LL; i < v472; ++i )
                            v475 ^= v457[i];
                          v477 = v457;
                          v748 = 0;
                          v478 = -1;
                          LODWORD(v752) = 0;
                          v743 = -1;
                          LODWORD(dwBytes) = 0;
                          v479 = v473;
                          v480 = 0;
                          v481 = v472 & 7;
                          if ( (v472 & 7) != 0 )
                          {
                            LODWORD(v752) = 0;
                            LODWORD(dwBytes) = 0;
                            v482 = 0;
                            v483 = 56;
                            do
                            {
                              v484 = *v477;
                              if ( v482 >= 4 )
                              {
                                v485 = dwBytes;
                                v459 |= v484 << v483;
                              }
                              else
                              {
                                v485 = (v484 << (v483 - 32)) | dwBytes;
                                LODWORD(dwBytes) = v485;
                              }
                              ++v477;
                              ++v482;
                              v483 -= 8;
                            }
                            while ( v482 < v481 );
                            LODWORD(v752) = v459;
                            v480 = v485 ^ 0xB17A307A;
                            v486 = v459 ^ 0x42F6B18D;
                            v748 = v485 ^ 0xB17A307A;
                            v487 = 0;
                            v743 = v459 ^ 0x42F6B18D;
                            if ( (v472 & 7) != 0 )
                            {
                              do
                              {
                                if ( v487 >= 4 )
                                {
                                  v486 = __ROL4__(v486, 8);
                                  *v479 = v486;
                                }
                                else
                                {
                                  v480 = __ROL4__(v480, 8);
                                  *v479 = v480;
                                }
                                ++v479;
                                ++v487;
                              }
                              while ( v487 < v481 );
                              v480 = v748;
                              v486 = v743;
                            }
                            v488 = v481 - 4;
                            if ( v481 - 4 <= 0 )
                            {
                              v478 = 0;
                              v743 = 0;
                              if ( v488 < 0 )
                              {
                                v480 = v480 >> (-8 * v488) << (-8 * v488);
                                v748 = v480;
                              }
                            }
                            else
                            {
                              v478 = v486 >> (8 * (4 - v488)) << (8 * (4 - v488));
                              v743 = v478;
                            }
                          }
                          v489 = v472 >> 3;
                          if ( v472 >> 3 )
                          {
                            v490 = (int)v752;
                            v491 = v479 + 7;
                            v492 = dwBytes;
                            v493 = v477 + 2;
                            do
                            {
                              v494 = *(v493 - 1) | (*(v493 - 2) << 8);
                              v495 = v493[2] << 8;
                              v496 = *v493;
                              v493 += 8;
                              v497 = *(v493 - 7) | ((v496 | (v494 << 8)) << 8);
                              v498 = *(v493 - 3) | ((*(v493 - 4) | ((*(v493 - 5) | v495) << 8)) << 8);
                              v499 = v498 ^ v478;
                              v500 = v480 ^ v497 ^ (v499 - 19032) ^ 0xC81ECB17;
                              v501 = (__ROR4__(v500, 7) + 45493 * __ROR4__(v480 ^ v497 ^ (v499 - 19032), 15)) ^ v499;
                              v502 = (51991 * __ROR4__(v501 - 1313519016, 9) - __ROR4__(v501, 10)) ^ v500;
                              v503 = (__ROL4__(v502, 5) + 51230 * __ROL4__(v502 ^ 0xCB17, 4)) ^ v501;
                              v504 = (-937506025 - (v503 ^ 0xB1B54A58)) ^ v502;
                              v505 = (45493 * (v504 - 19032) - (v504 >> 6)) ^ v503;
                              v506 = (19032 * (__ROR4__(v505, 15) ^ 0xCB17)) ^ v504;
                              v507 = (51991 * (__ROR4__(~v506, 3) + 51230)) ^ v505;
                              v508 = (v507 + 937486993) ^ v506;
                              v509 = (45493 * (v508 ^ 0xC81E)) ^ __ROR4__(v508, 10) ^ v507;
                              v510 = __ROR4__(v509, 3) ^ (51991 * __ROL4__(v509 ^ 0x4A58, 6)) ^ v508;
                              v511 = (19032 * (__ROR4__(v510, 15) - 51230)) ^ v509;
                              v512 = (v511 >> 15) ^ (19032 * __ROL4__(v511 - 51991, 3)) ^ (v511 >> 1) ^ (19032 * (v511 ^ 0xC81E)) ^ v510;
                              v513 = (45493 * (v512 - 51991) - (v512 >> 13)) ^ v511;
                              v514 = __ROR4__(v513, 11) ^ (51991 * __ROR4__(-1313519016 - v513, 9)) ^ v512;
                              v515 = (v514 + 1313467786) ^ v513;
                              v516 = (19032 * (v515 ^ 0xB1B5) - __ROR4__(v515, 7)) ^ v514;
                              v517 = (45493 * __ROL4__(v516 ^ 0xC81E, 4) - __ROR4__(v516, 16)) ^ v515;
                              v518 = (__ROR4__(v517, 4) + 51991 * __ROR4__(-1313519016 - v517, 10)) ^ v516;
                              v519 = __ROR4__(v518, 9) ^ (51230 * __ROR4__(v518 + 1313519016, 4)) ^ v517;
                              v520 = (19032 * __ROL4__(v519 ^ 0xC81ECB17, 8) - __ROL4__(v519, 2)) ^ v518;
                              v521 = (45493 * __ROR4__(-937506025 - v520, 11) - __ROR4__(v520, 12)) ^ v519;
                              v522 = (v521 >> 8) ^ (51991 * (v521 ^ 0xB1B5)) ^ v520;
                              v748 = v492 ^ v522;
                              v492 = v497;
                              v743 = v490 ^ v522 ^ v521 ^ 0x79AB814F;
                              v490 = v498;
                              *(v491 - 4) = v748;
                              v748 = __ROR4__(v748, 8);
                              *v491 = v743;
                              v491 += 8;
                              v743 = __ROR4__(v743, 8);
                              *(v491 - 13) = v748;
                              v748 = __ROR4__(v748, 8);
                              *(v491 - 9) = v743;
                              v743 = __ROR4__(v743, 8);
                              *(v491 - 14) = v748;
                              v748 = __ROR4__(v748, 8);
                              *(v491 - 10) = v743;
                              v743 = __ROR4__(v743, 8);
                              *(v491 - 15) = v748;
                              *(v491 - 11) = v743;
                              v480 = __ROR4__(v748, 8);
                              v478 = __ROR4__(v743, 8);
                              v748 = v480;
                              v743 = v478;
                              --v489;
                            }
                            while ( v489 );
                            v472 = v755;
                            v474 = (char *)v758;
                            v470 = 0LL;
                          }
                          *(_QWORD *)&v474[v472] = v475;
                          v523 = v764;
                          v856 = v764;
                          v815 = v474;
                          v857 = &qword_18077FD30;
                          v858 = 8LL;
                          v860 = 160LL;
                          v859 = xmmword_18077FBE0;
                          v524 = GetProcessHeap();
                          v525 = HeapAlloc(v524, 8u, 0x30uLL);
                          v526 = v525;
                          if ( v525 )
                          {
                            *v525 = v523;
                            v527 = GetProcessHeap();
                            v528 = HeapAlloc(v527, 8u, v523);
                            if ( !v528 )
                              goto LABEL_711;
                            *((_QWORD *)v526 + 1) = v528;
                            memcpy_0(v528, v474, v523);
                            v526[4] = 160;
                            v529 = GetProcessHeap();
                            v530 = HeapAlloc(v529, 8u, 0xA0uLL);
                            if ( !v530 )
                              goto LABEL_711;
                            *((_QWORD *)v526 + 3) = v530;
                            *v530 = xmmword_18077FBE0[0];
                            v530[1] = xmmword_18077FBE0[1];
                            v530[2] = xmmword_18077FBE0[2];
                            v530[3] = xmmword_18077FBE0[3];
                            v530[4] = xmmword_18077FBE0[4];
                            v530[5] = xmmword_18077FBE0[5];
                            v530[6] = xmmword_18077FBE0[6];
                            v530[7] = xmmword_18077FBE0[7];
                            v530[8] = xmmword_18077FBE0[8];
                            v530[9] = xmmword_18077FBE0[9];
                            v526[8] = 8;
                            v531 = GetProcessHeap();
                            v532 = HeapAlloc(v531, 8u, 8uLL);
                            if ( v532 )
                            {
                              *((_QWORD *)v526 + 5) = v532;
                              v470 = v526;
                              *v532 = qword_18077FD30;
                              v471 = 0;
                              v526 = 0LL;
                            }
                            else
                            {
LABEL_711:
                              v471 = -1073741801;
                            }
                            if ( v526 )
                            {
                              v533 = (void *)*((_QWORD *)v526 + 1);
                              if ( v533 )
                              {
                                v534 = GetProcessHeap();
                                HeapFree(v534, 0, v533);
                                *((_QWORD *)v526 + 1) = 0LL;
                              }
                              v535 = (void *)*((_QWORD *)v526 + 3);
                              if ( v535 )
                              {
                                v536 = GetProcessHeap();
                                HeapFree(v536, 0, v535);
                                *((_QWORD *)v526 + 3) = 0LL;
                              }
                              v537 = (void *)*((_QWORD *)v526 + 5);
                              if ( v537 )
                              {
                                v538 = GetProcessHeap();
                                HeapFree(v538, 0, v537);
                                *((_QWORD *)v526 + 5) = 0LL;
                              }
                              v539 = GetProcessHeap();
                              HeapFree(v539, 0, v526);
                            }
                          }
                          else
                          {
                            v471 = -1073741801;
                          }
                          v459 = v750;
                          if ( v471 >= 0 )
                          {
                            v801 = v470;
                            v470 = 0LL;
                          }
                        }
                        else
                        {
                          v471 = -1073741823;
                        }
                        v540 = v815;
                        if ( v815 )
                        {
                          v541 = GetProcessHeap();
                          HeapFree(v541, 0, v540);
                          v815 = 0LL;
                        }
                        if ( v470 )
                        {
                          v542 = (void *)v470[1];
                          if ( v542 )
                          {
                            v543 = GetProcessHeap();
                            HeapFree(v543, 0, v542);
                            v470[1] = 0LL;
                          }
                          v544 = (void *)v470[3];
                          if ( v544 )
                          {
                            v545 = GetProcessHeap();
                            HeapFree(v545, 0, v544);
                            v470[3] = 0LL;
                          }
                          v546 = (void *)v470[5];
                          if ( v546 )
                          {
                            v547 = GetProcessHeap();
                            HeapFree(v547, 0, v546);
                            v470[5] = 0LL;
                          }
                          v548 = GetProcessHeap();
                          HeapFree(v548, 0, v470);
                        }
                      }
                      else
                      {
                        v471 = -1073741811;
                      }
                      v469 = v471 | 0x10000000;
                      if ( v469 < 0 )
                        goto LABEL_951;
                      v549 = (const void **)v801;
                      LODWORD(dwBytes) = 4;
                      v550 = RtlUIntAdd(4u, *(_DWORD *)v801, &dwBytes);
                      if ( v550 < 0
                        || (v550 = RtlUIntAdd(dwBytes, 4, &dwBytes), v550 < 0)
                        || (v550 = RtlUIntAdd(dwBytes, *((_DWORD *)v549 + 4), &dwBytes), v550 < 0)
                        || (v550 = RtlUIntAdd(dwBytes, 4, &dwBytes), v550 < 0) )
                      {
                        v551 = v781;
                      }
                      else
                      {
                        v550 = RtlUIntAdd(dwBytes, *((_DWORD *)v549 + 8), &dwBytes);
                        v551 = v781;
                        if ( v550 >= 0 )
                          v551 = dwBytes;
                        v781 = v551;
                      }
                      if ( v550 >= 0 )
                      {
                        v552 = v551;
                        v553 = GetProcessHeap();
                        v554 = HeapAlloc(v553, 8u, v552);
                        v555 = v554;
                        if ( v554 )
                        {
                          dwBytes = (SIZE_T)v554;
                          *v554 = *(_DWORD *)v549;
                          v550 = RtlULongLongAdd((unsigned __int64)v554, 4LL, &dwBytes);
                          if ( v550 >= 0 )
                          {
                            memcpy_0((void *)dwBytes, v549[1], *(unsigned int *)v549);
                            v550 = RtlULongLongAdd(dwBytes, *(unsigned int *)v549, &dwBytes);
                            if ( v550 >= 0 )
                            {
                              v556 = dwBytes;
                              *(_DWORD *)dwBytes = *((_DWORD *)v549 + 4);
                              v550 = RtlULongLongAdd(v556, 4LL, &dwBytes);
                              if ( v550 >= 0 )
                              {
                                memcpy_0((void *)dwBytes, v549[3], *((unsigned int *)v549 + 4));
                                v550 = RtlULongLongAdd(dwBytes, *((unsigned int *)v549 + 4), &dwBytes);
                                if ( v550 >= 0 )
                                {
                                  v557 = dwBytes;
                                  *(_DWORD *)dwBytes = *((_DWORD *)v549 + 8);
                                  v550 = RtlULongLongAdd(v557, 4LL, &dwBytes);
                                  if ( v550 >= 0 )
                                  {
                                    memcpy_0((void *)dwBytes, v549[5], *((unsigned int *)v549 + 8));
                                    v550 = RtlULongLongAdd(dwBytes, *((unsigned int *)v549 + 8), &dwBytes);
                                    if ( v550 >= 0 )
                                    {
                                      v459 = v781;
                                      v751 = v555;
                                      v555 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v555 )
                          {
                            v558 = GetProcessHeap();
                            HeapFree(v558, 0, v555);
                          }
                        }
                        else
                        {
                          v550 = -1073741801;
                        }
                      }
                      v469 = v550 | 0x10000000;
                      if ( v469 < 0 )
                        goto LABEL_951;
                      v559 = 0;
                      v861 = 0LL;
                      v803 = 0;
                      v824 = 0;
                      v862 = 0LL;
                      v782 = 8;
                      v560 = RtlUIntAdd(8u, (int)v742, &v782);
                      v469 = v560 | 0x10000000;
                      if ( v560 >= 0 )
                      {
                        v562 = (v782 + 7) & 0xFFFFFFF8;
                        if ( v562 >= v782 )
                        {
                          v791 = (v782 + 7) & 0xFFFFFFF8;
                          v563 = RtlUIntAdd(v562, v561, &v791);
                          v564 = v792;
                          v469 = v563;
                          if ( v563 >= 0 )
                            v564 = v791;
                          v792 = v564;
                        }
                        else
                        {
                          v469 = -1073741675;
                        }
                        if ( v469 < 0 )
                          goto LABEL_951;
                        if ( !*((_QWORD *)&v749 + 1) || (unsigned int)v749 <= 1 )
                          goto LABEL_766;
                        v565 = (unsigned int *)*((_QWORD *)&v749 + 1);
                        dwBytes = *((_QWORD *)&v749 + 1);
                        while ( 1 )
                        {
                          v566 = *v565;
                          v469 = RtlULongLongAdd((unsigned __int64)v565, 4LL, &dwBytes);
                          if ( v469 < 0 )
                            break;
                          v469 = RtlULongLongAdd(dwBytes, v566, &dwBytes);
                          if ( v469 < 0 )
                            break;
                          v565 = (unsigned int *)dwBytes;
                          if ( v567 != -1 )
                          {
                            v469 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v469 >= 0 )
                            {
                              v569 = dwBytes;
                              v824 = v568;
                              if ( !v568 )
                                v569 = 0LL;
                              v861 = v569;
                            }
                            break;
                          }
                        }
                        if ( v469 < 0 )
                          goto LABEL_951;
                        if ( (unsigned int)v749 > 2 )
                        {
                          v570 = (unsigned int *)*((_QWORD *)&v749 + 1);
                          dwBytes = *((_QWORD *)&v749 + 1);
                          while ( 1 )
                          {
                            v571 = *v570;
                            v469 = RtlULongLongAdd((unsigned __int64)v570, 4LL, &dwBytes);
                            if ( v469 < 0 )
                              break;
                            v469 = RtlULongLongAdd(dwBytes, v571, &dwBytes);
                            if ( v469 < 0 )
                              break;
                            v570 = (unsigned int *)dwBytes;
                            if ( (unsigned int)(v573 + 1) >= 2 )
                            {
                              v469 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                              if ( v469 >= 0 )
                              {
                                v575 = dwBytes;
                                v559 = v574;
                                if ( !v574 )
                                  v575 = 0LL;
                                v803 = v574;
                                v862 = v575;
                              }
                              break;
                            }
                          }
                          if ( v469 < 0 )
                            goto LABEL_951;
                          LODWORD(dwBytes) = 4;
                          v469 = RtlUIntAdd(4u, v572, &dwBytes);
                          if ( v469 < 0
                            || (v469 = RtlUIntAdd(dwBytes, 4, &dwBytes), v469 < 0)
                            || (v469 = RtlUIntAdd(dwBytes, v576, &dwBytes), v469 < 0)
                            || (v469 = RtlUIntAdd(dwBytes, 4, &dwBytes), v469 < 0) )
                          {
                            v577 = v793;
                          }
                          else
                          {
                            v469 = RtlUIntAdd(dwBytes, v559, &dwBytes);
                            v577 = v793;
                            if ( v469 >= 0 )
                              v577 = dwBytes;
                            v793 = v577;
                          }
                          if ( v469 < 0 )
                            goto LABEL_951;
                          if ( v577 > 0x400000 )
                          {
                            v469 = -2147418113;
LABEL_951:
                            v696 = v746;
                            if ( v746 )
                            {
                              v697 = GetProcessHeap();
                              HeapFree(v697, 0, v696);
                            }
                            v698 = v801;
                            if ( v801 )
                            {
                              v699 = (void *)*((_QWORD *)v801 + 1);
                              if ( v699 )
                              {
                                v700 = GetProcessHeap();
                                HeapFree(v700, 0, v699);
                                v698[1] = 0LL;
                              }
                              v701 = (void *)v698[3];
                              if ( v701 )
                              {
                                v702 = GetProcessHeap();
                                HeapFree(v702, 0, v701);
                                v698[3] = 0LL;
                              }
                              v703 = (void *)v698[5];
                              if ( v703 )
                              {
                                v704 = GetProcessHeap();
                                HeapFree(v704, 0, v703);
                                v698[5] = 0LL;
                              }
                              v705 = GetProcessHeap();
                              HeapFree(v705, 0, v698);
                              v801 = 0LL;
                            }
                            v706 = v751;
                            if ( v751 )
                            {
                              v707 = GetProcessHeap();
                              HeapFree(v707, 0, v706);
                            }
                            v708 = v769;
                            if ( v769 )
                            {
                              v709 = GetProcessHeap();
                              HeapFree(v709, 0, v708);
                            }
                            v710 = v776;
                            if ( v776 )
                            {
                              v711 = (void *)*((_QWORD *)v776 + 1);
                              if ( v711 )
                              {
                                v712 = GetProcessHeap();
                                HeapFree(v712, 0, v711);
                                v710[1] = 0LL;
                              }
                              v713 = (void *)v710[3];
                              if ( v713 )
                              {
                                v714 = GetProcessHeap();
                                HeapFree(v714, 0, v713);
                                v710[3] = 0LL;
                              }
                              v715 = (void *)v710[5];
                              if ( v715 )
                              {
                                v716 = GetProcessHeap();
                                HeapFree(v716, 0, v715);
                                v710[5] = 0LL;
                              }
                              v717 = GetProcessHeap();
                              HeapFree(v717, 0, v710);
                            }
                            v718 = (void *)pcchLength;
                            if ( pcchLength )
                            {
                              v719 = GetProcessHeap();
                              HeapFree(v719, 0, v718);
                            }
                            if ( v469 >= 0 )
                            {
                              if ( (_DWORD)v786 )
                              {
                                v720 = (unsigned int *)*((_QWORD *)&v786 + 1);
                                if ( *((_QWORD *)&v786 + 1) )
                                {
                                  dwBytes = *((_QWORD *)&v786 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v786 + 1), 4LL, &dwBytes) >= 0 )
                                  {
                                    v724 = (int *)dwBytes;
                                    v866 = v722;
                                    if ( !v722 )
                                      v724 = 0LL;
                                    v875 = v724;
                                    if ( v722 == (_DWORD)v723 )
                                    {
                                      v805 = *v724;
                                      if ( v805 >= 0 && v721 > 1 )
                                      {
                                        for ( dwBytes = (SIZE_T)v720;
                                              (int)RtlULongLongAdd((unsigned __int64)v720, v723, &dwBytes) >= 0
                                           && (int)RtlULongLongAdd(dwBytes, *v720, &dwBytes) >= 0;
                                              v720 = (unsigned int *)dwBytes )
                                        {
                                          if ( v725 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd(dwBytes, v723, &dwBytes) >= 0 )
                                            {
                                              v727 = (_QWORD *)dwBytes;
                                              v845 = v726;
                                              if ( !v726 )
                                                v727 = 0LL;
                                              v874 = v727;
                                              if ( v726 == 8 )
                                                v876 = *v727;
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
                            v73 = v737;
                            v74 = v739;
                            goto LABEL_996;
                          }
                          v754 = v577;
                        }
                        else
                        {
LABEL_766:
                          v469 = -1073741811;
                        }
                      }
                      if ( v469 < 0 )
                        goto LABEL_951;
                      v578 = v754;
                      v579 = 0;
                      v580 = GetProcessHeap();
                      v581 = (unsigned int *)HeapAlloc(v580, 8u, v578);
                      if ( v581 )
                      {
                        v582 = v581;
                        v769 = v581;
                      }
                      else
                      {
                        v579 = -1073741801;
                        v582 = 0LL;
                      }
                      v469 = v579 | 0x10000000;
                      if ( v469 < 0 )
                        goto LABEL_951;
                      if ( !v751 || !v582 )
                      {
                        v469 = -2147024809;
                        goto LABEL_951;
                      }
                      v868[0] = v751;
                      v870 = v754;
                      v869 = v459;
                      v868[1] = v582;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v586 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v868);
                        v584 = v754;
                        v469 = v586 | 0x10000000;
                        if ( v586 >= 0 )
                          v584 = v870;
                        v754 = v584;
                      }
                      else
                      {
                        LastError = GetLastError();
                        v469 = LastError;
                        if ( LastError > 0 )
                          v469 = (unsigned __int16)LastError | 0x80070000;
                        if ( v469 >= 0 )
                          v469 = -2147467259;
                        v584 = v754;
                      }
                      if ( v469 == -805306333 )
                      {
                        v469 = -2147024774;
                        goto LABEL_951;
                      }
                      if ( v469 < 0 )
                        goto LABEL_951;
                      v587 = 0LL;
                      if ( v584 < 4 )
                        goto LABEL_821;
                      v589 = *v582;
                      v590 = v582 + 1;
                      if ( v582 + 1 >= v582 )
                      {
                        if ( v584 - 4 < (unsigned int)v589 )
                          goto LABEL_821;
                        v591 = (unsigned int *)((char *)v590 + v589);
                        v758 = (SIZE_T)v590 + v589;
                        if ( (unsigned int *)((char *)v590 + v589) >= v590 && (unsigned int)(v589 + 4) >= 4 )
                        {
                          if ( v584 - ((_DWORD)v589 + 4) < 4 )
                            goto LABEL_821;
                          v592 = (unsigned int)*v591;
                          v593 = v591 + 1;
                          LODWORD(dwBytes) = *v591;
                          if ( v591 + 1 >= v591 )
                          {
                            v594 = v589 + 8;
                            if ( (int)v589 + 8 >= (unsigned int)(v589 + 4) )
                            {
                              if ( v584 - v594 < (unsigned int)v592 )
                                goto LABEL_821;
                              v595 = (_DWORD *)((char *)v593 + v592);
                              v759 = v592;
                              if ( (_DWORD *)((char *)v593 + v592) >= v593 )
                              {
                                v596 = v592 + v594;
                                if ( (unsigned int)v592 + v594 >= v594 )
                                {
                                  if ( v584 - v596 < 4 )
                                    goto LABEL_821;
                                  v597 = *v595;
                                  v764 = (SIZE_T)(v595 + 1);
                                  if ( v595 + 1 >= v595 )
                                  {
                                    v598 = v596 + 4;
                                    if ( v596 + 4 >= v596 )
                                    {
                                      if ( v584 - v598 < (unsigned int)v597 )
                                        goto LABEL_821;
                                      if ( (unsigned int)v597 + v598 >= v598 )
                                      {
                                        if ( v584 == (_DWORD)v597 + v598
                                          && (unsigned int)(v589 + v597 + v592) + 12LL == v584 )
                                        {
                                          v599 = GetProcessHeap();
                                          v600 = HeapAlloc(v599, 8u, 0x30uLL);
                                          if ( !v600 )
                                          {
                                            v588 = -1073741801;
LABEL_863:
                                            if ( v588 >= 0 )
                                            {
                                              v776 = v587;
                                              v587 = 0LL;
                                            }
                                            if ( v587 )
                                            {
                                              v616 = (void *)v587[1];
                                              if ( v616 )
                                              {
                                                v617 = GetProcessHeap();
                                                HeapFree(v617, 0, v616);
                                                v587[1] = 0LL;
                                              }
                                              v618 = (void *)v587[3];
                                              if ( v618 )
                                              {
                                                v619 = GetProcessHeap();
                                                HeapFree(v619, 0, v618);
                                                v587[3] = 0LL;
                                              }
                                              v620 = (void *)v587[5];
                                              if ( v620 )
                                              {
                                                v621 = GetProcessHeap();
                                                HeapFree(v621, 0, v620);
                                                v587[5] = 0LL;
                                              }
                                              v622 = GetProcessHeap();
                                              HeapFree(v622, 0, v587);
                                            }
LABEL_874:
                                            v469 = v588 | 0x10000000;
                                            if ( v469 < 0 )
                                              goto LABEL_951;
                                            v623 = 0LL;
                                            v785 = 0LL;
                                            v624 = 0;
                                            v831 = 0LL;
                                            LODWORD(v742) = 0;
                                            if ( !v776
                                              || (v625 = *((_QWORD *)v776 + 1), (v759 = v625) == 0)
                                              || !*(_DWORD *)v776 )
                                            {
                                              v624 = -1073741811;
                                              goto LABEL_916;
                                            }
                                            v626 = *(unsigned int *)v776;
                                            v750 = 0;
                                            if ( !v626 )
                                              goto LABEL_913;
                                            v627 = v626 - 8;
                                            v764 = v627;
                                            v628 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v627);
                                            v758 = (SIZE_T)v628;
                                            v630 = v628;
                                            if ( !v628 )
                                            {
                                              v623 = (size_t)v785;
                                              goto LABEL_913;
                                            }
                                            LOBYTE(v629) = 0;
                                            LOBYTE(dwBytes) = 0;
                                            v631 = (unsigned __int8 *)v625;
                                            v632 = v628;
                                            v633 = v627 & 7;
                                            if ( (v627 & 7) != 0 )
                                            {
                                              v745 = 0;
                                              v879 = -1;
                                              v634 = 0;
                                              v763 = 0;
                                              v635 = 0;
                                              LODWORD(v752) = 0;
                                              LODWORD(v629) = 56;
                                              do
                                              {
                                                v636 = *v631;
                                                if ( v635 >= 4 )
                                                  v634 |= v636 << v629;
                                                else
                                                  LODWORD(v623) = (v636 << (v629 - 32)) | v623;
                                                ++v631;
                                                ++v635;
                                                v629 = (unsigned int)(v629 - 8);
                                              }
                                              while ( v635 < v633 );
                                              v763 = v634;
                                              LOBYTE(v629) = 0;
                                              LODWORD(v752) = v623;
                                              LODWORD(v623) = v623 ^ 0x92F65A5;
                                              v637 = v634 ^ 0x699A899C;
                                              v745 = v623;
                                              v638 = 0;
                                              v879 = v637;
                                              if ( (v627 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v638 >= 4 )
                                                  {
                                                    v637 = __ROL4__(v637, 8);
                                                    *(_BYTE *)v632 = v637;
                                                  }
                                                  else
                                                  {
                                                    LODWORD(v623) = __ROL4__(v623, 8);
                                                    *(_BYTE *)v632 = v623;
                                                  }
                                                  v632 = (DirectUI *)((char *)v632 + 1);
                                                  ++v638;
                                                }
                                                while ( v638 < v633 );
                                                LODWORD(v623) = v745;
                                                v637 = v879;
                                              }
                                              v639 = v633 - 4;
                                              if ( v633 - 4 > 0 )
                                              {
                                                v640 = v637 >> (8 * (4 - v639)) << (8 * (4 - v639));
                                                v879 = v640;
                                                goto LABEL_899;
                                              }
                                              v879 = 0;
                                              v640 = 0;
                                              if ( v639 >= 0 )
                                              {
LABEL_899:
                                                v641 = v627 >> 3;
                                                if ( v627 >> 3 )
                                                {
                                                  LODWORD(v629) = (_DWORD)v752;
                                                  v642 = (char *)v632 + 7;
                                                  v643 = v763;
                                                  v644 = v631 + 2;
                                                  v645 = v641;
                                                  do
                                                  {
                                                    v646 = *(v644 - 1) | (*(v644 - 2) << 8);
                                                    v647 = v644[2] << 8;
                                                    v648 = *v644;
                                                    v644 += 8;
                                                    v649 = *(v644 - 7) | ((v648 | (v646 << 8)) << 8);
                                                    v650 = v649 ^ v623;
                                                    v651 = *(v644 - 3) | ((*(v644 - 4) | ((*(v644 - 5) | v647) << 8)) << 8);
                                                    v652 = v650 ^ v651 ^ v640 ^ 0xAC987321;
                                                    v653 = (__ROL4__(v652, 10) + 4991 * __ROL4__(v652 + 1419157410, 5)) ^ v650;
                                                    v654 = (43881 * __ROR4__(v653 + 133239679, 9) - __ROL4__(v653, 2)) ^ v652;
                                                    v655 = (24670 * (v654 - 4991) - (v654 >> 13)) ^ v653;
                                                    v656 = (2033 * __ROL4__(v655 ^ 0xAB69, 6) - __ROL4__(v655, 2)) ^ v654;
                                                    v657 = (133239679 - (v656 ^ 0xAB69605E)) ^ v655;
                                                    v658 = (43881 * (v657 ^ 0x137F)) ^ __ROR4__(v657, 6) ^ v656;
                                                    v659 = (__ROL4__(v658, 2) + 24670 * __ROR4__(v658 + 133239679, 15)) ^ v657;
                                                    v660 = (2033 * __ROR4__(v659 + 1419157410, 14) - __ROL4__(v659, 8)) ^ v658;
                                                    v661 = __ROR4__(v660, 10) ^ (4991 * __ROR4__(v660 ^ 0xAB69605E, 12)) ^ v659;
                                                    v662 = (v661 >> 10) ^ (43881 * (v661 ^ 0x7F1)) ^ v660;
                                                    v663 = (2033 * (__ROR4__(~v662, 5) + 24670)) ^ v661;
                                                    v664 = v662 ^ (v663 - 2033) ^ 0xAB69605E;
                                                    v665 = ((v664 >> 2)
                                                          + 4991 * __ROL4__(v662 ^ (v663 - 2033) ^ 0xAB6967AF, 2)) ^ v663;
                                                    v666 = (__ROL4__(v665, 7) + 43881 * __ROR4__(v665 - 133239679, 6)) ^ v664;
                                                    v667 = (24670 * (v666 ^ 0x137F) + __ROR4__(v666, 9)) ^ v665;
                                                    v668 = (__ROL4__(v667, 7) + 2033 * __ROL4__(v667 ^ 0xAB69, 5)) ^ v666;
                                                    v669 = v667 ^ v668 ^ 0xAC987321;
                                                    v670 = (4991 * (__ROR4__(v669, 3) - 43881)) ^ v668;
                                                    v671 = (24670 * __ROR4__(v670 - 133239679, 1) - __ROR4__(v670, 6)) ^ v669;
                                                    v672 = (__ROL4__(v671, 14) + 2033 * __ROL4__(v671 - 1419157410, 3)) ^ v670;
                                                    v673 = (4991 * __ROL4__(v672 - 1419157410, 15) - __ROR4__(v672, 14)) ^ v671;
                                                    v674 = (v673 >> 3) ^ (43881 * (v673 ^ 0x605E)) ^ v672;
                                                    v879 = v643 ^ v674;
                                                    v643 = v651;
                                                    v675 = v629 ^ __ROL4__(v674, 2) ^ (24670
                                                                                     * __ROL4__(v674 ^ 0x7F1137F, 4));
                                                    v629 = v649;
                                                    v745 = v675 ^ v673;
                                                    *(v642 - 4) = v675 ^ v673;
                                                    v745 = __ROR4__(v745, 8);
                                                    *v642 = v879;
                                                    v642 += 8;
                                                    v879 = __ROR4__(v879, 8);
                                                    *(v642 - 13) = v745;
                                                    v745 = __ROR4__(v745, 8);
                                                    *(v642 - 9) = v879;
                                                    v879 = __ROR4__(v879, 8);
                                                    *(v642 - 14) = v745;
                                                    v745 = __ROR4__(v745, 8);
                                                    *(v642 - 10) = v879;
                                                    v879 = __ROR4__(v879, 8);
                                                    *(v642 - 15) = v745;
                                                    *(v642 - 11) = v879;
                                                    LODWORD(v623) = __ROR4__(v745, 8);
                                                    v640 = __ROR4__(v879, 8);
                                                    v745 = v623;
                                                    v879 = v640;
                                                    --v645;
                                                  }
                                                  while ( v645 );
                                                  LOBYTE(v629) = dwBytes;
                                                  v624 = (int)v742;
                                                  v630 = (DirectUI *)v758;
                                                  v627 = v764;
                                                }
                                                for ( j = 0LL; j < v627; ++j )
                                                  LOBYTE(v629) = *((_BYTE *)v630 + j) ^ v629;
                                                if ( (unsigned __int8)v629 == *(_QWORD *)(v759 + v627) )
                                                {
                                                  v677 = v750;
                                                  v623 = (size_t)v630;
                                                  v785 = v630;
                                                  v630 = 0LL;
                                                  v831 = v627;
                                                }
                                                else
                                                {
                                                  v623 = (size_t)v785;
                                                  v677 = -1073425151;
                                                }
                                                if ( v630 )
                                                {
                                                  DirectUI::HFree(v630, (void *)v629);
                                                  v623 = (size_t)v785;
                                                }
                                                if ( v677 >= 0 )
                                                {
                                                  pcchLength = v623;
                                                  v623 = 0LL;
                                                  v785 = 0LL;
                                                  v767 = v831;
                                                  goto LABEL_914;
                                                }
LABEL_913:
                                                v624 = -1073741823;
LABEL_914:
                                                if ( v623 )
                                                {
                                                  v678 = GetProcessHeap();
                                                  HeapFree(v678, 0, (LPVOID)v623);
                                                  v785 = 0LL;
                                                }
LABEL_916:
                                                v469 = v624 | 0x10000000;
                                                if ( v469 < 0 )
                                                  goto LABEL_951;
                                                LODWORD(dwBytes) = 0;
                                                v759 = pcchLength;
                                                if ( v767 >= 4 )
                                                {
                                                  v763 = *(_DWORD *)pcchLength;
                                                  v680 = RtlULongLongAdd(pcchLength, 4LL, &v759);
                                                  if ( v680 < 0 )
                                                    goto LABEL_950;
                                                  v680 = RtlUIntAdd(0, v679, &dwBytes);
                                                  if ( v680 < 0 )
                                                    goto LABEL_950;
                                                  if ( v767 - (unsigned int)dwBytes >= v682 )
                                                  {
                                                    v683 = *(unsigned int *)v759;
                                                    v680 = RtlULongLongAdd(v759, v681, &v759);
                                                    if ( v680 < 0 )
                                                      goto LABEL_950;
                                                    v680 = RtlUIntAdd(dwBytes, v684, &dwBytes);
                                                    if ( v680 < 0 )
                                                      goto LABEL_950;
                                                    if ( v767 - (unsigned int)dwBytes >= (unsigned int)v683 )
                                                    {
                                                      v680 = RtlUIntAdd(dwBytes, v683, &dwBytes);
                                                      if ( v680 < 0 )
                                                        goto LABEL_950;
                                                      v686 = (const void *)v759;
                                                      if ( (unsigned __int64)v767 + v685 >= v683 + v759
                                                        && v685 + v767 - v683 - v759 < 8 )
                                                      {
                                                        LODWORD(dwBytes) = 0;
                                                        v687 = 0LL;
                                                        v680 = 0;
                                                        if ( !v759 )
                                                          goto LABEL_939;
                                                        v680 = RtlULongLongAdd(v759, (unsigned int)v683, &v755);
                                                        if ( v680 < 0 )
                                                          goto LABEL_947;
                                                        v689 = v755;
                                                        if ( (unsigned __int64)v686 < v755 )
                                                        {
                                                          do
                                                          {
                                                            v680 = RtlULongLongAdd(v688, 4LL, &v755);
                                                            if ( v680 < 0 )
                                                              goto LABEL_947;
                                                            if ( v755 > v691 )
                                                              goto LABEL_942;
                                                            v692 = RtlUIntAdd(4u, *v690, &v742);
                                                            v680 = v692;
                                                            if ( v692 >= 0 )
                                                              v694 = (unsigned int)v742;
                                                            v804 = v694;
                                                            if ( v692 < 0 )
                                                              goto LABEL_947;
                                                            v680 = RtlULongLongAdd(v693, v694, &v758);
                                                            if ( v680 < 0 )
                                                              goto LABEL_947;
                                                            v688 = v758;
                                                            if ( v758 > v689 )
                                                              goto LABEL_942;
                                                            LODWORD(dwBytes) = dwBytes + 1;
                                                          }
                                                          while ( v758 < v689 );
                                                        }
                                                        if ( v688 == v689 )
                                                        {
LABEL_939:
                                                          if ( (_DWORD)v683 )
                                                          {
                                                            v695 = GetProcessHeap();
                                                            v687 = HeapAlloc(v695, 8u, v683);
                                                            if ( !v687 )
                                                            {
                                                              v680 = -1073741801;
                                                              goto LABEL_947;
                                                            }
                                                            v680 = 0;
                                                          }
                                                          if ( v686 )
                                                            memcpy_0(v687, v686, v683);
                                                          *(_QWORD *)&v786 = __PAIR64__(v683, dwBytes);
                                                          *((_QWORD *)&v786 + 1) = v687;
LABEL_947:
                                                          if ( v680 < 0 || v763 == (_DWORD)v786 )
                                                            goto LABEL_950;
                                                          goto LABEL_949;
                                                        }
LABEL_942:
                                                        v680 = -1073741811;
LABEL_950:
                                                        v469 = v680 | 0x10000000;
                                                        goto LABEL_951;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_949:
                                                v680 = -1073741762;
                                                goto LABEL_950;
                                              }
                                              LODWORD(v623) = (unsigned int)v623 >> (-8 * v639) << (-8 * v639);
                                            }
                                            else
                                            {
                                              LODWORD(v752) = 0;
                                              v640 = 0;
                                              v879 = 0;
                                            }
                                            v745 = v623;
                                            goto LABEL_899;
                                          }
                                          v588 = 0;
                                          if ( v769 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)v600 = 0;
                                            v600[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v600 = v589;
                                            v601 = GetProcessHeap();
                                            v602 = HeapAlloc(v601, 8u, v589);
                                            if ( !v602 )
                                            {
LABEL_843:
                                              v588 = -1073741801;
                                              goto LABEL_855;
                                            }
                                            v600[1] = v602;
                                            memcpy_0(v602, (char *)v769 + 4, v589);
                                          }
                                          v603 = (const void *)(v758 + 4);
                                          if ( v758 == -4LL )
                                          {
                                            *((_DWORD *)v600 + 4) = 0;
                                            v600[3] = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v600 + 4) = dwBytes;
                                            v604 = GetProcessHeap();
                                            v605 = HeapAlloc(v604, 8u, v759);
                                            if ( !v605 )
                                              goto LABEL_843;
                                            v600[3] = v605;
                                            v588 = 0;
                                            memcpy_0(v605, v603, v759);
                                          }
                                          v606 = (const void *)v764;
                                          if ( v764 )
                                          {
                                            *((_DWORD *)v600 + 8) = v597;
                                            v607 = GetProcessHeap();
                                            v608 = HeapAlloc(v607, 8u, v597);
                                            if ( !v608 )
                                              goto LABEL_843;
                                            v600[5] = v608;
                                            v588 = 0;
                                            memcpy_0(v608, v606, v597);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v600 + 8) = 0;
                                            v600[5] = 0LL;
                                          }
                                          v587 = v600;
                                          v600 = 0LL;
LABEL_855:
                                          if ( v600 )
                                          {
                                            v609 = (void *)v600[1];
                                            if ( v609 )
                                            {
                                              v610 = GetProcessHeap();
                                              HeapFree(v610, 0, v609);
                                              v600[1] = 0LL;
                                            }
                                            v611 = (void *)v600[3];
                                            if ( v611 )
                                            {
                                              v612 = GetProcessHeap();
                                              HeapFree(v612, 0, v611);
                                              v600[3] = 0LL;
                                            }
                                            v613 = (void *)v600[5];
                                            if ( v613 )
                                            {
                                              v614 = GetProcessHeap();
                                              HeapFree(v614, 0, v613);
                                              v600[5] = 0LL;
                                            }
                                            v615 = GetProcessHeap();
                                            HeapFree(v615, 0, v600);
                                          }
                                          goto LABEL_863;
                                        }
LABEL_821:
                                        v588 = -1073741762;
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
                      v588 = -1073741675;
                      goto LABEL_874;
                    }
                  }
                }
                goto LABEL_657;
              }
            }
            goto LABEL_657;
          }
          v449 = (int *)*((_QWORD *)&v749 + 1);
          v751 = (LPVOID)*((_QWORD *)&v749 + 1);
          if ( (_DWORD)v749 )
          {
            while ( (int)RtlUIntAdd(v442, *v449, &dwBytes) >= 0 )
            {
              v822 = dwBytes;
              if ( (int)RtlULongLongAdd(v450, (unsigned int)dwBytes, &v751) < 0 )
                break;
              v449 = (int *)v751;
              if ( v451 + 1 >= (unsigned int)v749 )
                goto LABEL_662;
            }
            goto LABEL_657;
          }
LABEL_662:
          v452 = RtlULongLongAdd((unsigned __int64)v449, v442, &v756);
          if ( v452 >= 0 && (unsigned __int64)(v453 + 3) <= *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
          {
            v454 = v756;
            *v453 = 8;
            *v454 = v829;
            LODWORD(v749) = v749 + 1;
            goto LABEL_666;
          }
LABEL_657:
          v73 = v77;
          v74 = v81;
          goto LABEL_996;
        }
        v443 = (int *)*((_QWORD *)&v749 + 1);
        v751 = (LPVOID)*((_QWORD *)&v749 + 1);
        if ( (_DWORD)v749 )
        {
          while ( (int)RtlUIntAdd(v95, *v443, &dwBytes) >= 0 )
          {
            v821 = dwBytes;
            if ( (int)RtlULongLongAdd(v444, (unsigned int)dwBytes, &v751) < 0 )
              break;
            v443 = (int *)v751;
            if ( v445 + 1 >= (unsigned int)v749 )
              goto LABEL_646;
          }
          goto LABEL_657;
        }
LABEL_646:
        v446 = RtlULongLongAdd((unsigned __int64)v443, v95, &v756);
        if ( v446 < 0 || (unsigned __int64)v447 + v82 + 4 > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
          goto LABEL_657;
        v448 = v756;
        *v447 = v82;
        memcpy_0(v448, v81, v82);
        LODWORD(v749) = v749 + 1;
      }
      else
      {
        v446 = -1073741811;
      }
      if ( v446 < 0 )
        goto LABEL_657;
      v442 = 4LL;
      goto LABEL_652;
    }
    memcpy_0(v7, Src, Size);
    v9 = (unsigned int)Size;
    v4 = v8;
    v738 = v8;
    v834 = 8LL;
    v865 = &unk_18077FC80;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v12 = v11;
    if ( !v11 )
    {
      v5 = 0LL;
      goto LABEL_106;
    }
    memcpy_0(v11, v865, v834);
    v13 = v834;
    v736 = v12;
    v826 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v14 = RtlUIntAdd(4u, 4, &v742);
    v15 = v757;
    v2 = v14;
    if ( v14 >= 0 )
      v15 = (int)v742;
    v757 = v15;
    if ( v14 < 0 )
      goto LABEL_27;
    v16 = RtlUIntAdd(0, v15, &dwBytes);
    v2 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_27;
    v17 = RtlUIntAdd(4u, v9, &v742);
    v2 = v17;
    if ( v17 >= 0 )
      v18 = (int)v742;
    v757 = v18;
    if ( v17 < 0 )
      goto LABEL_27;
    v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
    v2 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_27;
    v20 = RtlUIntAdd(4u, v13, &v742);
    v2 = v20;
    if ( v20 >= 0 )
      v21 = (int)v742;
    v757 = v21;
    if ( v20 < 0 )
      goto LABEL_27;
    v22 = RtlUIntAdd(dwBytes, v21, &dwBytes);
    v2 = v22 | 0x10000000;
    if ( v22 < 0 )
      goto LABEL_27;
    v23 = RtlUIntAdd(4u, 8, &v742);
    v2 = v23;
    if ( v23 >= 0 )
      v24 = (int)v742;
    v757 = v24;
    if ( v23 < 0 )
      goto LABEL_27;
    v25 = RtlUIntAdd(dwBytes, v24, &dwBytes);
    v2 = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_27;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v26, &pcchLength) < 0 )
    {
      v2 = -1073741762;
LABEL_27:
      v5 = v12;
LABEL_105:
      v4 = v8;
      goto LABEL_106;
    }
    v27 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v742);
    v2 = v27;
    if ( v27 >= 0 )
      v28 = (int)v742;
    v757 = v28;
    if ( v27 < 0 )
      goto LABEL_27;
    v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
    v2 = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_27;
    v30 = RtlUIntAdd(4u, 4, &v742);
    v2 = v30;
    if ( v30 >= 0 )
      v31 = (int)v742;
    v757 = v31;
    if ( v30 < 0 )
      goto LABEL_27;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v2 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_27;
    v33 = RtlUIntAdd(4u, 4, &v742);
    v2 = v33;
    if ( v33 >= 0 )
      v34 = (int)v742;
    v757 = v34;
    if ( v33 < 0 )
      goto LABEL_27;
    v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
    v2 = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_27;
    v741[0] = dwBytes;
    v36 = dwBytes;
    v37 = GetProcessHeap();
    v38 = HeapAlloc(v37, 8u, v36);
    if ( !v38 )
    {
      v2 = -1073741801;
      goto LABEL_27;
    }
    *(_QWORD *)&v741[1] = v38;
    v740 = 0;
    v798 = 0;
    if ( &v798 )
    {
      v2 = RtlULongLongAdd((unsigned __int64)v38, 4LL, &v756);
      if ( v2 >= 0 )
      {
        if ( v40 + 2 > (_DWORD *)((char *)v40 + v741[0]) )
        {
LABEL_45:
          v2 = -1073741789;
          goto LABEL_27;
        }
        v41 = v756;
        *v40 = v39;
        *v41 = v798;
        v740 = 1;
      }
    }
    else
    {
      v2 = -1073741811;
    }
    if ( v2 < 0 )
      goto LABEL_27;
    if ( (_DWORD)v9 )
    {
      if ( *(_QWORD *)&v741[1] )
      {
        v43 = *(int **)&v741[1];
        v746 = *(LPVOID *)&v741[1];
        if ( v740 )
        {
          while ( 1 )
          {
            v44 = RtlUIntAdd(4u, *v43, &dwBytes);
            v2 = v44;
            if ( v44 >= 0 )
              v46 = dwBytes;
            v779 = v46;
            if ( v44 < 0 )
              break;
            v2 = RtlULongLongAdd(v45, v46, &v746);
            if ( v2 < 0 )
              break;
            v43 = (int *)v746;
            if ( v47 + 1 >= v740 )
              goto LABEL_62;
          }
        }
        else
        {
LABEL_62:
          v2 = RtlULongLongAdd((unsigned __int64)v43, 4LL, &v756);
          if ( v2 >= 0 )
          {
            if ( (unsigned __int64)v48 + v9 + 4 > *(_QWORD *)&v741[1] + (unsigned __int64)v741[0] )
              goto LABEL_45;
            v49 = v756;
            *v48 = v9;
            memcpy_0(v49, v8, v9);
            ++v740;
          }
        }
      }
      else
      {
        v42 = RtlUIntAdd(4u, v9, &dwBytes);
        v39 = v779;
        v2 = v42;
        if ( v42 >= 0 )
          v39 = (unsigned int)dwBytes;
        v779 = v39;
        if ( v42 >= 0 )
        {
          v2 = RtlUIntAdd(v741[0], v39, v741);
          if ( v2 >= 0 )
          {
            ++v740;
            goto LABEL_67;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
    }
    if ( v2 < 0 )
      goto LABEL_27;
LABEL_67:
    if ( v13 )
    {
      if ( !*(_QWORD *)&v741[1] )
      {
        v50 = 4LL;
        v51 = RtlUIntAdd(4u, v13, &dwBytes);
        v39 = v777;
        v2 = v51;
        if ( v51 >= 0 )
          v39 = (unsigned int)dwBytes;
        v777 = v39;
        if ( v51 >= 0 )
        {
          v2 = RtlUIntAdd(v741[0], v39, v741);
          if ( v2 >= 0 )
          {
            ++v740;
LABEL_88:
            v835 = v826;
            if ( &v835 )
            {
              if ( *(_QWORD *)&v741[1] )
              {
                v61 = *(int **)&v741[1];
                v746 = *(LPVOID *)&v741[1];
                if ( v740 )
                {
                  while ( 1 )
                  {
                    v62 = RtlUIntAdd(v50, *v61, &dwBytes);
                    v2 = v62;
                    if ( v62 >= 0 )
                      v64 = dwBytes;
                    v775 = v64;
                    if ( v62 < 0 )
                      break;
                    v2 = RtlULongLongAdd(v63, v64, &v746);
                    if ( v2 < 0 )
                      break;
                    v61 = (int *)v746;
                    if ( v65 + 1 >= v740 )
                      goto LABEL_101;
                  }
                }
                else
                {
LABEL_101:
                  v2 = RtlULongLongAdd((unsigned __int64)v61, v50, &v756);
                  if ( v2 >= 0 )
                  {
                    if ( (unsigned __int64)(v66 + 3) > *(_QWORD *)&v741[1] + (unsigned __int64)v741[0] )
                    {
                      v2 = -1073741789;
                      goto LABEL_104;
                    }
                    v99 = v756;
                    *v66 = 8;
                    *v99 = v835;
                    ++v740;
                  }
                }
              }
              else
              {
                v60 = RtlUIntAdd(v50, 8, &dwBytes);
                v39 = v775;
                v2 = v60;
                if ( v60 >= 0 )
                  v39 = (unsigned int)dwBytes;
                v775 = v39;
                if ( v60 >= 0 )
                {
                  v2 = RtlUIntAdd(v741[0], v39, v741);
                  if ( v2 >= 0 )
                  {
                    ++v740;
                    goto LABEL_134;
                  }
                }
              }
            }
            else
            {
              v2 = -1073741811;
            }
            if ( v2 >= 0 )
            {
LABEL_134:
              if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v39, &dwBytes) < 0 )
              {
                v2 = -1073741762;
                goto LABEL_104;
              }
              v2 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
              if ( v2 >= 0 )
              {
                if ( 2 * (_DWORD)dwBytes )
                {
                  if ( *(_QWORD *)&v741[1] )
                  {
                    v102 = 0;
                    v103 = *(int **)&v741[1];
                    v746 = *(LPVOID *)&v741[1];
                    if ( v740 )
                    {
                      while ( 1 )
                      {
                        v104 = RtlUIntAdd(v50, *v103, &dwBytes);
                        v2 = v104;
                        if ( v104 >= 0 )
                          v106 = dwBytes;
                        v774 = v106;
                        if ( v104 < 0 )
                          break;
                        v2 = RtlULongLongAdd(v105, v106, &v746);
                        if ( v2 < 0 )
                          break;
                        v103 = (int *)v746;
                        if ( ++v102 >= v740 )
                          goto LABEL_150;
                      }
                    }
                    else
                    {
LABEL_150:
                      v2 = RtlULongLongAdd((unsigned __int64)v103, v50, &v756);
                      if ( v2 >= 0 )
                      {
                        if ( (unsigned __int64)v107 + v108 + 4 <= *(_QWORD *)&v741[1] + (unsigned __int64)v741[0] )
                        {
                          v109 = v756;
                          *v107 = v108;
                          memcpy_0(v109, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v108);
                          ++v740;
                        }
                        else
                        {
                          v2 = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    v100 = RtlUIntAdd(v50, 2 * (int)dwBytes, &dwBytes);
                    v101 = v774;
                    v2 = v100;
                    if ( v100 >= 0 )
                      v101 = dwBytes;
                    v774 = v101;
                    if ( v100 >= 0 )
                    {
                      v2 = RtlUIntAdd(v741[0], v101, v741);
                      if ( v2 >= 0 )
                      {
                        ++v740;
                        v2 = 0;
                      }
                    }
                  }
                }
                else
                {
                  v2 = -1073741811;
                }
              }
              if ( v2 < 0 )
                goto LABEL_104;
              v790 = v778;
              if ( &v790 )
              {
                if ( *(_QWORD *)&v741[1] )
                {
                  v112 = *(int **)&v741[1];
                  v746 = *(LPVOID *)&v741[1];
                  if ( v740 )
                  {
                    while ( 1 )
                    {
                      v113 = RtlUIntAdd(v50, *v112, &dwBytes);
                      v2 = v113;
                      if ( v113 >= 0 )
                        v115 = dwBytes;
                      v783 = v115;
                      if ( v113 < 0 )
                        break;
                      v2 = RtlULongLongAdd(v114, v115, &v746);
                      if ( v2 < 0 )
                        break;
                      v112 = (int *)v746;
                      if ( v116 + 1 >= v740 )
                        goto LABEL_169;
                    }
                  }
                  else
                  {
LABEL_169:
                    v2 = RtlULongLongAdd((unsigned __int64)v112, v50, &v756);
                    if ( v2 >= 0 )
                    {
                      if ( (unsigned __int64)(v117 + 2) > *(_QWORD *)&v741[1] + (unsigned __int64)v741[0] )
                        goto LABEL_171;
                      v118 = v756;
                      *v117 = v50;
                      *v118 = v790;
                      ++v740;
                    }
                  }
                }
                else
                {
                  v110 = RtlUIntAdd(v50, v50, &dwBytes);
                  v111 = v783;
                  v2 = v110;
                  if ( v110 >= 0 )
                    v111 = dwBytes;
                  v783 = v111;
                  if ( v110 >= 0 )
                  {
                    v2 = RtlUIntAdd(v741[0], v111, v741);
                    if ( v2 >= 0 )
                    {
                      ++v740;
LABEL_175:
                      v794 = v50;
                      if ( !&v794 )
                      {
                        v2 = -1073741811;
                        goto LABEL_192;
                      }
                      if ( !*(_QWORD *)&v741[1] )
                      {
                        v119 = RtlUIntAdd(v50, v50, &dwBytes);
                        v120 = v773;
                        v2 = v119;
                        if ( v119 >= 0 )
                          v120 = dwBytes;
                        v773 = v120;
                        if ( v119 >= 0 )
                        {
                          v2 = RtlUIntAdd(v741[0], v120, v741);
                          if ( v2 >= 0 )
                          {
                            ++v740;
                            goto LABEL_193;
                          }
                        }
LABEL_192:
                        if ( v2 < 0 )
                          goto LABEL_104;
LABEL_193:
                        v128 = RtlUIntAdd(v50, v50, &dwBytes);
                        v130 = v760;
                        v2 = v128;
                        if ( v128 >= 0 )
                          v130 = dwBytes;
                        v760 = v130;
                        if ( v128 < 0 )
                          goto LABEL_218;
                        LODWORD(dwBytes) = v130;
                        v131 = RtlUIntAdd(v129, 8, &v742);
                        v133 = v132;
                        v2 = v131;
                        if ( v131 >= 0 )
                          v133 = (int)v742;
                        v760 = v133;
                        if ( v131 < 0 )
                          goto LABEL_218;
                        v2 = RtlUIntAdd(v132, v133, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_218;
                        v134 = RtlUIntAdd(v50, v50, &v742);
                        v2 = v134;
                        if ( v134 >= 0 )
                          v135 = (int)v742;
                        v760 = v135;
                        if ( v134 < 0 )
                          goto LABEL_218;
                        v2 = RtlUIntAdd(dwBytes, v135, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_218;
                        v136 = RtlUIntAdd(v50, v50, &v742);
                        v2 = v136;
                        if ( v136 >= 0 )
                          v137 = (int)v742;
                        v760 = v137;
                        if ( v136 < 0 )
                          goto LABEL_218;
                        v2 = RtlUIntAdd(dwBytes, v137, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_218;
                        v138 = RtlUIntAdd(v50, v50, &v742);
                        v2 = v138;
                        if ( v138 >= 0 )
                          v139 = (int)v742;
                        v760 = v139;
                        if ( v138 < 0 )
                          goto LABEL_218;
                        v2 = RtlUIntAdd(dwBytes, v139, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_218;
                        v140 = RtlUIntAdd(v50, v50, &v742);
                        v2 = v140;
                        if ( v140 >= 0 )
                          v141 = (int)v742;
                        v760 = v141;
                        if ( v140 < 0 )
                        {
LABEL_218:
                          v142 = dwBytes;
                        }
                        else
                        {
                          v2 = RtlUIntAdd(dwBytes, v141, &dwBytes);
                          v142 = dwBytes;
                          if ( v2 >= 0 )
                            v142 = dwBytes;
                        }
                        v750 = v142;
                        if ( v2 < 0 )
                          goto LABEL_104;
                        v143 = 0LL;
                        pcchLength = 0LL;
                        v144 = 0;
                        v802 = 0LL;
                        v746 = 0LL;
                        v145 = 0;
                        v759 = 0LL;
                        v753 = 0;
                        v776 = 0LL;
                        v751 = 0LL;
                        v765 = 0;
                        v836 = __rdtsc();
                        v761 = 8;
                        v146 = RtlUIntAdd(8u, v741[0], &v761);
                        if ( v146 >= 0 )
                        {
                          v147 = (v761 + 7) & 0xFFFFFFF8;
                          if ( v147 >= v761 )
                          {
                            v761 = (v761 + 7) & 0xFFFFFFF8;
                            v148 = v147;
                            v149 = GetProcessHeap();
                            v150 = (char *)HeapAlloc(v149, 8u, v148);
                            v151 = v150;
                            if ( v150 )
                            {
                              dwBytes = (SIZE_T)v150;
                              *(_DWORD *)v150 = v740;
                              v146 = RtlULongLongAdd((unsigned __int64)v150, 4LL, &dwBytes);
                              if ( v146 >= 0 )
                              {
                                v153 = dwBytes;
                                *(_DWORD *)dwBytes = v741[0];
                                v146 = RtlULongLongAdd(v153, v152, &dwBytes);
                                if ( v146 >= 0 )
                                {
                                  *(_QWORD *)&v151[v761 - 8] = v836;
                                  memcpy_0((void *)dwBytes, *(const void **)&v741[1], v741[0]);
                                  v144 = v761;
                                  v143 = (unsigned __int8 *)v151;
                                  pcchLength = (size_t)v151;
                                  v151 = 0LL;
                                }
                              }
                              if ( v151 )
                              {
                                v154 = GetProcessHeap();
                                HeapFree(v154, 0, v151);
                              }
                            }
                            else
                            {
                              v146 = -1073741801;
                            }
                          }
                          else
                          {
                            v146 = -1073741675;
                          }
                        }
                        v2 = v146 | 0x10000000;
                        if ( v2 >= 0 )
                        {
                          v838 = 0LL;
                          v155 = 0LL;
                          v839 = 0LL;
                          v840 = 0LL;
                          v841 = 0LL;
                          lpMem = 0LL;
                          v837 = 0LL;
                          if ( v143 )
                          {
                            v157 = v144;
                            v742 = (void *)v144;
                            if ( v144
                              && (v758 = v144 + 8LL,
                                  v158 = DirectUI::HAlloc((DirectUI *)v758),
                                  v764 = (SIZE_T)v158,
                                  (v159 = v158) != 0LL) )
                            {
                              v160 = 0;
                              for ( k = 0LL; k < v144; ++k )
                                v160 ^= v143[k];
                              v162 = -1;
                              v747 = 0;
                              v880 = -1;
                              LODWORD(dwBytes) = 0;
                              v163 = v143;
                              v164 = v158;
                              v165 = 0;
                              v166 = 0;
                              v167 = v144 & 7;
                              if ( (v144 & 7) != 0 )
                              {
                                LODWORD(dwBytes) = 0;
                                v168 = 0;
                                v169 = 0;
                                v170 = 56;
                                do
                                {
                                  v171 = *v163;
                                  if ( v169 >= 4 )
                                    v166 |= v171 << v170;
                                  else
                                    v168 |= v171 << (v170 - 32);
                                  ++v163;
                                  ++v169;
                                  v170 -= 8;
                                }
                                while ( v169 < v167 );
                                LODWORD(dwBytes) = v168;
                                v165 = v168 ^ 0xB17A307A;
                                v172 = v166 ^ 0x42F6B18D;
                                v747 = v168 ^ 0xB17A307A;
                                v173 = 0;
                                v880 = v166 ^ 0x42F6B18D;
                                if ( (v157 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v173 >= 4 )
                                    {
                                      v172 = __ROL4__(v172, 8);
                                      *v164 = v172;
                                    }
                                    else
                                    {
                                      v165 = __ROL4__(v165, 8);
                                      *v164 = v165;
                                    }
                                    ++v164;
                                    ++v173;
                                  }
                                  while ( v173 < v167 );
                                  v165 = v747;
                                  v172 = v880;
                                }
                                v174 = v167 - 4;
                                if ( v167 - 4 <= 0 )
                                {
                                  v162 = 0;
                                  v880 = 0;
                                  if ( v174 < 0 )
                                  {
                                    v165 = v165 >> (-8 * v174) << (-8 * v174);
                                    v747 = v165;
                                  }
                                }
                                else
                                {
                                  v162 = v172 >> (8 * (4 - v174)) << (8 * (4 - v174));
                                  v880 = v162;
                                }
                              }
                              v175 = v157 >> 3;
                              if ( v157 >> 3 )
                              {
                                v176 = dwBytes;
                                v177 = v164 + 7;
                                v178 = v163 + 2;
                                do
                                {
                                  v179 = *(v178 - 1) | (*(v178 - 2) << 8);
                                  v180 = v178[2] << 8;
                                  v181 = *v178;
                                  v178 += 8;
                                  v182 = *(v178 - 7) | ((v181 | (v179 << 8)) << 8);
                                  v183 = *(v178 - 3) | ((*(v178 - 4) | ((*(v178 - 5) | v180) << 8)) << 8);
                                  v184 = v183 ^ v162;
                                  v185 = v165 ^ v182 ^ (v184 - 19032) ^ 0xC81ECB17;
                                  v186 = (__ROR4__(v185, 7) + 45493 * __ROR4__(v165 ^ v182 ^ (v184 - 19032), 15)) ^ v184;
                                  v187 = (51991 * __ROR4__(v186 - 1313519016, 9) - __ROR4__(v186, 10)) ^ v185;
                                  v188 = (__ROL4__(v187, 5) + 51230 * __ROL4__(v187 ^ 0xCB17, 4)) ^ v186;
                                  v189 = (-937506025 - (v188 ^ 0xB1B54A58)) ^ v187;
                                  v190 = (45493 * (v189 - 19032) - (v189 >> 6)) ^ v188;
                                  v191 = (19032 * (__ROR4__(v190, 15) ^ 0xCB17)) ^ v189;
                                  v192 = (51991 * (__ROR4__(~v191, 3) + 51230)) ^ v190;
                                  v193 = (v192 + 937486993) ^ v191;
                                  v194 = (45493 * (v193 ^ 0xC81E)) ^ __ROR4__(v193, 10) ^ v192;
                                  v195 = __ROR4__(v194, 3) ^ (51991 * __ROL4__(v194 ^ 0x4A58, 6)) ^ v193;
                                  v196 = (19032 * (__ROR4__(v195, 15) - 51230)) ^ v194;
                                  v197 = (v196 >> 15) ^ (19032 * __ROL4__(v196 - 51991, 3)) ^ (v196 >> 1) ^ (19032 * (v196 ^ 0xC81E)) ^ v195;
                                  v198 = (45493 * (v197 - 51991) - (v197 >> 13)) ^ v196;
                                  v199 = __ROR4__(v198, 11) ^ (51991 * __ROR4__(-1313519016 - v198, 9)) ^ v197;
                                  v200 = (v199 + 1313467786) ^ v198;
                                  v201 = (19032 * (v200 ^ 0xB1B5) - __ROR4__(v200, 7)) ^ v199;
                                  v202 = (45493 * __ROL4__(v201 ^ 0xC81E, 4) - __ROR4__(v201, 16)) ^ v200;
                                  v203 = (__ROR4__(v202, 4) + 51991 * __ROR4__(-1313519016 - v202, 10)) ^ v201;
                                  v204 = __ROR4__(v203, 9) ^ (51230 * __ROR4__(v203 + 1313519016, 4)) ^ v202;
                                  v205 = (19032 * __ROL4__(v204 ^ 0xC81ECB17, 8) - __ROL4__(v204, 2)) ^ v203;
                                  v206 = (45493 * __ROR4__(-937506025 - v205, 11) - __ROR4__(v205, 12)) ^ v204;
                                  v207 = (v206 >> 8) ^ (51991 * (v206 ^ 0xB1B5)) ^ v205;
                                  v747 = v176 ^ v207;
                                  v176 = v182;
                                  v880 = v166 ^ v207 ^ v206 ^ 0x79AB814F;
                                  v166 = v183;
                                  *(v177 - 4) = v747;
                                  v747 = __ROR4__(v747, 8);
                                  *v177 = v880;
                                  v177 += 8;
                                  v880 = __ROR4__(v880, 8);
                                  *(v177 - 13) = v747;
                                  v747 = __ROR4__(v747, 8);
                                  *(v177 - 9) = v880;
                                  v880 = __ROR4__(v880, 8);
                                  *(v177 - 14) = v747;
                                  v747 = __ROR4__(v747, 8);
                                  *(v177 - 10) = v880;
                                  v880 = __ROR4__(v880, 8);
                                  *(v177 - 15) = v747;
                                  *(v177 - 11) = v880;
                                  v165 = __ROR4__(v747, 8);
                                  v162 = __ROR4__(v880, 8);
                                  v747 = v165;
                                  v880 = v162;
                                  --v175;
                                }
                                while ( v175 );
                                v157 = (unsigned __int64)v742;
                                v155 = 0LL;
                                v159 = (char *)v764;
                              }
                              *(_QWORD *)&v159[v157] = v160;
                              v208 = v758;
                              v837 = v758;
                              lpMem = v159;
                              v838 = &qword_18077FD30;
                              v839 = 8LL;
                              v841 = 160LL;
                              v840 = xmmword_18077FBE0;
                              v209 = GetProcessHeap();
                              v210 = HeapAlloc(v209, 8u, 0x30uLL);
                              v211 = v210;
                              if ( v210 )
                              {
                                *v210 = v208;
                                v212 = GetProcessHeap();
                                v213 = HeapAlloc(v212, 8u, v208);
                                if ( !v213 )
                                  goto LABEL_260;
                                *((_QWORD *)v211 + 1) = v213;
                                memcpy_0(v213, v159, v208);
                                v211[4] = 160;
                                v214 = GetProcessHeap();
                                v215 = HeapAlloc(v214, 8u, 0xA0uLL);
                                if ( !v215 )
                                  goto LABEL_260;
                                *((_QWORD *)v211 + 3) = v215;
                                *v215 = xmmword_18077FBE0[0];
                                v215[1] = xmmword_18077FBE0[1];
                                v215[2] = xmmword_18077FBE0[2];
                                v215[3] = xmmword_18077FBE0[3];
                                v215[4] = xmmword_18077FBE0[4];
                                v215[5] = xmmword_18077FBE0[5];
                                v215[6] = xmmword_18077FBE0[6];
                                v215[7] = xmmword_18077FBE0[7];
                                v215[8] = xmmword_18077FBE0[8];
                                v215[9] = xmmword_18077FBE0[9];
                                v211[8] = 8;
                                v216 = GetProcessHeap();
                                v217 = HeapAlloc(v216, 8u, 8uLL);
                                if ( v217 )
                                {
                                  *((_QWORD *)v211 + 5) = v217;
                                  v155 = v211;
                                  *v217 = qword_18077FD30;
                                  v156 = 0;
                                  v211 = 0LL;
                                }
                                else
                                {
LABEL_260:
                                  v156 = -1073741801;
                                }
                                if ( v211 )
                                {
                                  v218 = (void *)*((_QWORD *)v211 + 1);
                                  if ( v218 )
                                  {
                                    v219 = GetProcessHeap();
                                    HeapFree(v219, 0, v218);
                                    *((_QWORD *)v211 + 1) = 0LL;
                                  }
                                  v220 = (void *)*((_QWORD *)v211 + 3);
                                  if ( v220 )
                                  {
                                    v221 = GetProcessHeap();
                                    HeapFree(v221, 0, v220);
                                    *((_QWORD *)v211 + 3) = 0LL;
                                  }
                                  v222 = (void *)*((_QWORD *)v211 + 5);
                                  if ( v222 )
                                  {
                                    v223 = GetProcessHeap();
                                    HeapFree(v223, 0, v222);
                                    *((_QWORD *)v211 + 5) = 0LL;
                                  }
                                  v224 = GetProcessHeap();
                                  HeapFree(v224, 0, v211);
                                }
                              }
                              else
                              {
                                v156 = -1073741801;
                              }
                              if ( v156 >= 0 )
                              {
                                v802 = v155;
                                v155 = 0LL;
                              }
                            }
                            else
                            {
                              v156 = -1073741823;
                            }
                            v225 = lpMem;
                            if ( lpMem )
                            {
                              v226 = GetProcessHeap();
                              HeapFree(v226, 0, v225);
                              lpMem = 0LL;
                            }
                            if ( v155 )
                            {
                              v227 = (void *)v155[1];
                              if ( v227 )
                              {
                                v228 = GetProcessHeap();
                                HeapFree(v228, 0, v227);
                                v155[1] = 0LL;
                              }
                              v229 = (void *)v155[3];
                              if ( v229 )
                              {
                                v230 = GetProcessHeap();
                                HeapFree(v230, 0, v229);
                                v155[3] = 0LL;
                              }
                              v231 = (void *)v155[5];
                              if ( v231 )
                              {
                                v232 = GetProcessHeap();
                                HeapFree(v232, 0, v231);
                                v155[5] = 0LL;
                              }
                              v233 = GetProcessHeap();
                              HeapFree(v233, 0, v155);
                            }
                            v145 = 0;
                          }
                          else
                          {
                            v156 = -1073741811;
                          }
                          v2 = v156 | 0x10000000;
                          if ( v2 >= 0 )
                          {
                            v234 = (const void **)v802;
                            LODWORD(dwBytes) = 4;
                            v235 = RtlUIntAdd(4u, *(_DWORD *)v802, &dwBytes);
                            if ( v235 < 0
                              || (v235 = RtlUIntAdd(dwBytes, 4, &dwBytes), v235 < 0)
                              || (v235 = RtlUIntAdd(dwBytes, *((_DWORD *)v234 + 4), &dwBytes), v235 < 0)
                              || (v235 = RtlUIntAdd(dwBytes, 4, &dwBytes), v235 < 0) )
                            {
                              v236 = v772;
                            }
                            else
                            {
                              v235 = RtlUIntAdd(dwBytes, *((_DWORD *)v234 + 8), &dwBytes);
                              v236 = v772;
                              if ( v235 >= 0 )
                                v236 = dwBytes;
                              v772 = v236;
                            }
                            if ( v235 >= 0 )
                            {
                              v237 = v236;
                              v238 = GetProcessHeap();
                              v239 = HeapAlloc(v238, 8u, v237);
                              v240 = v239;
                              if ( v239 )
                              {
                                dwBytes = (SIZE_T)v239;
                                *v239 = *(_DWORD *)v234;
                                v235 = RtlULongLongAdd((unsigned __int64)v239, 4LL, &dwBytes);
                                if ( v235 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v234[1], *(unsigned int *)v234);
                                  v235 = RtlULongLongAdd(dwBytes, *(unsigned int *)v234, &dwBytes);
                                  if ( v235 >= 0 )
                                  {
                                    v241 = dwBytes;
                                    *(_DWORD *)dwBytes = *((_DWORD *)v234 + 4);
                                    v235 = RtlULongLongAdd(v241, 4LL, &dwBytes);
                                    if ( v235 >= 0 )
                                    {
                                      memcpy_0((void *)dwBytes, v234[3], *((unsigned int *)v234 + 4));
                                      v235 = RtlULongLongAdd(dwBytes, *((unsigned int *)v234 + 4), &dwBytes);
                                      if ( v235 >= 0 )
                                      {
                                        v242 = dwBytes;
                                        *(_DWORD *)dwBytes = *((_DWORD *)v234 + 8);
                                        v235 = RtlULongLongAdd(v242, 4LL, &dwBytes);
                                        if ( v235 >= 0 )
                                        {
                                          memcpy_0((void *)dwBytes, v234[5], *((unsigned int *)v234 + 8));
                                          v235 = RtlULongLongAdd(dwBytes, *((unsigned int *)v234 + 8), &dwBytes);
                                          if ( v235 >= 0 )
                                          {
                                            v145 = v772;
                                            v746 = v240;
                                            v240 = 0LL;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v240 )
                                {
                                  v243 = GetProcessHeap();
                                  HeapFree(v243, 0, v240);
                                }
                              }
                              else
                              {
                                v235 = -1073741801;
                              }
                            }
                            v2 = v235 | 0x10000000;
                            if ( v2 >= 0 )
                            {
                              v244 = 0;
                              v842 = 0LL;
                              v808 = 0;
                              v807 = 0;
                              v843 = 0LL;
                              v771 = 8;
                              v245 = RtlUIntAdd(8u, v750, &v771);
                              v2 = v245 | 0x10000000;
                              if ( v245 >= 0 )
                              {
                                v247 = (v771 + 7) & 0xFFFFFFF8;
                                if ( v247 >= v771 )
                                {
                                  v799 = (v771 + 7) & 0xFFFFFFF8;
                                  v248 = RtlUIntAdd(v247, v246, &v799);
                                  v249 = v800;
                                  v2 = v248;
                                  if ( v248 >= 0 )
                                    v249 = v799;
                                  v800 = v249;
                                }
                                else
                                {
                                  v2 = -1073741675;
                                }
                                if ( v2 < 0 )
                                  goto LABEL_500;
                                if ( !*(_QWORD *)&v741[1] || v740 <= 1 )
                                  goto LABEL_316;
                                v250 = *(unsigned int **)&v741[1];
                                dwBytes = *(_QWORD *)&v741[1];
                                while ( 1 )
                                {
                                  v251 = *v250;
                                  v2 = RtlULongLongAdd((unsigned __int64)v250, 4LL, &dwBytes);
                                  if ( v2 < 0 )
                                    break;
                                  v2 = RtlULongLongAdd(dwBytes, v251, &dwBytes);
                                  if ( v2 < 0 )
                                    break;
                                  v250 = (unsigned int *)dwBytes;
                                  if ( v252 != -1 )
                                  {
                                    v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                    if ( v2 >= 0 )
                                    {
                                      v254 = dwBytes;
                                      v807 = v253;
                                      if ( !v253 )
                                        v254 = 0LL;
                                      v842 = v254;
                                    }
                                    break;
                                  }
                                }
                                if ( v2 < 0 )
                                  goto LABEL_500;
                                if ( v740 > 2 )
                                {
                                  v255 = *(unsigned int **)&v741[1];
                                  dwBytes = *(_QWORD *)&v741[1];
                                  while ( 1 )
                                  {
                                    v256 = *v255;
                                    v2 = RtlULongLongAdd((unsigned __int64)v255, 4LL, &dwBytes);
                                    if ( v2 < 0 )
                                      break;
                                    v2 = RtlULongLongAdd(dwBytes, v256, &dwBytes);
                                    if ( v2 < 0 )
                                      break;
                                    v255 = (unsigned int *)dwBytes;
                                    if ( (unsigned int)(v258 + 1) >= 2 )
                                    {
                                      v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                      if ( v2 >= 0 )
                                      {
                                        v260 = dwBytes;
                                        v244 = v259;
                                        if ( !v259 )
                                          v260 = 0LL;
                                        v808 = v259;
                                        v843 = v260;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v2 < 0 )
                                    goto LABEL_500;
                                  LODWORD(dwBytes) = 4;
                                  v2 = RtlUIntAdd(4u, v257, &dwBytes);
                                  if ( v2 < 0
                                    || (v2 = RtlUIntAdd(dwBytes, 4, &dwBytes), v2 < 0)
                                    || (v2 = RtlUIntAdd(dwBytes, v261, &dwBytes), v2 < 0)
                                    || (v2 = RtlUIntAdd(dwBytes, 4, &dwBytes), v2 < 0) )
                                  {
                                    v262 = v787;
                                  }
                                  else
                                  {
                                    v2 = RtlUIntAdd(dwBytes, v244, &dwBytes);
                                    v262 = v787;
                                    if ( v2 >= 0 )
                                      v262 = dwBytes;
                                    v787 = v262;
                                  }
                                  if ( v2 < 0 )
                                    goto LABEL_500;
                                  if ( v262 > 0x400000 )
                                  {
                                    v2 = -2147418113;
                                    goto LABEL_500;
                                  }
                                  v753 = v262;
                                }
                                else
                                {
LABEL_316:
                                  v2 = -1073741811;
                                }
                              }
                              if ( v2 >= 0 )
                              {
                                v263 = v753;
                                v264 = 0;
                                v265 = GetProcessHeap();
                                v266 = (unsigned int *)HeapAlloc(v265, 8u, v263);
                                if ( v266 )
                                {
                                  v267 = v266;
                                  v759 = (SIZE_T)v266;
                                }
                                else
                                {
                                  v264 = -1073741801;
                                  v267 = 0LL;
                                }
                                v2 = v264 | 0x10000000;
                                if ( v2 >= 0 )
                                {
                                  if ( !v746 || !v267 )
                                  {
                                    v2 = -2147024809;
                                    goto LABEL_500;
                                  }
                                  v871[0] = v746;
                                  v873 = v753;
                                  v872 = v145;
                                  v871[1] = v267;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (v270 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v271 = ((__int64 (__fastcall *)(__int64, _QWORD *))v270)(134LL, v871);
                                    v269 = v753;
                                    v2 = v271 | 0x10000000;
                                    if ( v271 >= 0 )
                                      v269 = v873;
                                    v753 = v269;
                                  }
                                  else
                                  {
                                    v268 = GetLastError();
                                    v2 = v268;
                                    if ( v268 > 0 )
                                      v2 = (unsigned __int16)v268 | 0x80070000;
                                    if ( v2 >= 0 )
                                      v2 = -2147467259;
                                    v269 = v753;
                                  }
                                  if ( v2 == -805306333 )
                                  {
                                    v2 = -2147024774;
                                    goto LABEL_500;
                                  }
                                  if ( v2 >= 0 )
                                  {
                                    v272 = 0LL;
                                    if ( v269 < 4 )
                                    {
LABEL_371:
                                      v273 = -1073741762;
                                      goto LABEL_424;
                                    }
                                    v274 = *v267;
                                    v275 = v267 + 1;
                                    if ( v267 + 1 < v267 )
                                      goto LABEL_423;
                                    if ( v269 - 4 < (unsigned int)v274 )
                                      goto LABEL_371;
                                    v276 = (unsigned int *)((char *)v275 + v274);
                                    if ( (unsigned int *)((char *)v275 + v274) < v275 || (unsigned int)(v274 + 4) < 4 )
                                      goto LABEL_423;
                                    if ( v269 - ((_DWORD)v274 + 4) < 4 )
                                      goto LABEL_371;
                                    v277 = *v276;
                                    v278 = v276 + 1;
                                    v758 = (SIZE_T)(v276 + 1);
                                    if ( v276 + 1 < v276 )
                                      goto LABEL_423;
                                    v279 = v274 + 8;
                                    if ( (int)v274 + 8 < (unsigned int)(v274 + 4) )
                                      goto LABEL_423;
                                    if ( v269 - v279 < (unsigned int)v277 )
                                      goto LABEL_371;
                                    v280 = (unsigned int *)((char *)v278 + v277);
                                    if ( (unsigned int *)((char *)v278 + v277) < v278 )
                                      goto LABEL_423;
                                    v281 = v277 + v279;
                                    if ( (unsigned int)v277 + v279 < v279 )
                                      goto LABEL_423;
                                    if ( v269 - v281 < 4 )
                                      goto LABEL_371;
                                    v282 = *v280;
                                    v742 = v280 + 1;
                                    if ( v280 + 1 < v280 )
                                      goto LABEL_423;
                                    v283 = v281 + 4;
                                    if ( v281 + 4 < v281 )
                                      goto LABEL_423;
                                    if ( v269 - v283 < (unsigned int)v282 )
                                      goto LABEL_371;
                                    if ( (unsigned int)v282 + v283 < v283 )
                                    {
LABEL_423:
                                      v273 = -1073741675;
                                      goto LABEL_424;
                                    }
                                    if ( v269 != (_DWORD)v282 + v283
                                      || (unsigned int)(v274 + v282 + v277) + 12LL != v269 )
                                    {
                                      goto LABEL_371;
                                    }
                                    v284 = GetProcessHeap();
                                    v285 = HeapAlloc(v284, 8u, 0x30uLL);
                                    if ( !v285 )
                                    {
                                      v273 = -1073741801;
LABEL_413:
                                      if ( v273 >= 0 )
                                      {
                                        v776 = v272;
                                        v272 = 0LL;
                                      }
                                      if ( v272 )
                                      {
                                        v301 = (void *)v272[1];
                                        if ( v301 )
                                        {
                                          v302 = GetProcessHeap();
                                          HeapFree(v302, 0, v301);
                                          v272[1] = 0LL;
                                        }
                                        v303 = (void *)v272[3];
                                        if ( v303 )
                                        {
                                          v304 = GetProcessHeap();
                                          HeapFree(v304, 0, v303);
                                          v272[3] = 0LL;
                                        }
                                        v305 = (void *)v272[5];
                                        if ( v305 )
                                        {
                                          v306 = GetProcessHeap();
                                          HeapFree(v306, 0, v305);
                                          v272[5] = 0LL;
                                        }
                                        v307 = GetProcessHeap();
                                        HeapFree(v307, 0, v272);
                                      }
LABEL_424:
                                      v2 = v273 | 0x10000000;
                                      if ( v2 < 0 )
                                        goto LABEL_500;
                                      v308 = 0;
                                      v784 = 0LL;
                                      v309 = 0;
                                      v825 = 0LL;
                                      if ( !v776
                                        || (v310 = (unsigned __int8 *)*((_QWORD *)v776 + 1), (v755 = (SIZE_T)v310) == 0)
                                        || !*(_DWORD *)v776 )
                                      {
                                        v309 = -1073741811;
                                        goto LABEL_465;
                                      }
                                      v311 = *(unsigned int *)v776 - 8LL;
                                      v758 = v311;
                                      v312 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v311);
                                      v764 = (SIZE_T)v312;
                                      v314 = v312;
                                      if ( !v312 )
                                      {
                                        v360 = v784;
                                        goto LABEL_462;
                                      }
                                      LODWORD(v752) = 0;
                                      v315 = v310;
                                      LOBYTE(v313) = 0;
                                      v316 = v312;
                                      v317 = 0;
                                      v318 = v311 & 7;
                                      if ( (v311 & 7) != 0 )
                                      {
                                        v878 = -1;
                                        v319 = 0;
                                        v744 = 0;
                                        v750 = 0;
                                        v320 = 56;
                                        do
                                        {
                                          v321 = *v315;
                                          if ( v308 >= 4 )
                                            v317 |= v321 << v320;
                                          else
                                            v319 |= v321 << (v320 - 32);
                                          ++v315;
                                          ++v308;
                                          v320 -= 8;
                                        }
                                        while ( v308 < v318 );
                                        LODWORD(v752) = v319;
                                        v750 = v317;
                                        v322 = v317 ^ 0x699A899C;
                                        v308 = v319 ^ 0x92F65A5;
                                        v878 = v322;
                                        v744 = v319 ^ 0x92F65A5;
                                        v323 = 0;
                                        if ( (v311 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v323 >= 4 )
                                            {
                                              v322 = __ROL4__(v322, 8);
                                              *(_BYTE *)v316 = v322;
                                            }
                                            else
                                            {
                                              v308 = __ROL4__(v308, 8);
                                              *(_BYTE *)v316 = v308;
                                            }
                                            v316 = (DirectUI *)((char *)v316 + 1);
                                            ++v323;
                                          }
                                          while ( v323 < v318 );
                                          v308 = v744;
                                          v322 = v878;
                                        }
                                        v324 = v318 - 4;
                                        if ( v318 - 4 > 0 )
                                        {
                                          v317 = v322 >> (8 * (4 - v324)) << (8 * (4 - v324));
                                          v878 = v317;
                                          goto LABEL_448;
                                        }
                                        v878 = 0;
                                        v317 = 0;
                                        if ( v324 >= 0 )
                                        {
LABEL_448:
                                          v325 = v311 >> 3;
                                          if ( v311 >> 3 )
                                          {
                                            LODWORD(v313) = v750;
                                            v326 = (char *)v316 + 7;
                                            v327 = (int)v752;
                                            v328 = v315 + 2;
                                            do
                                            {
                                              v329 = *(v328 - 1) | (*(v328 - 2) << 8);
                                              v330 = v328[2] << 8;
                                              v331 = *v328;
                                              v328 += 8;
                                              v332 = *(v328 - 7) | ((v331 | (v329 << 8)) << 8);
                                              v333 = v332 ^ v308;
                                              v334 = *(v328 - 3) | ((*(v328 - 4) | ((*(v328 - 5) | v330) << 8)) << 8);
                                              v335 = v333 ^ v334 ^ v317 ^ 0xAC987321;
                                              v336 = (__ROL4__(v335, 10) + 4991 * __ROL4__(v335 + 1419157410, 5)) ^ v333;
                                              v337 = (43881 * __ROR4__(v336 + 133239679, 9) - __ROL4__(v336, 2)) ^ v335;
                                              v338 = (24670 * (v337 - 4991) - (v337 >> 13)) ^ v336;
                                              v339 = (2033 * __ROL4__(v338 ^ 0xAB69, 6) - __ROL4__(v338, 2)) ^ v337;
                                              v340 = (133239679 - (v339 ^ 0xAB69605E)) ^ v338;
                                              v341 = (43881 * (v340 ^ 0x137F)) ^ __ROR4__(v340, 6) ^ v339;
                                              v342 = (__ROL4__(v341, 2) + 24670 * __ROR4__(v341 + 133239679, 15)) ^ v340;
                                              v343 = (2033 * __ROR4__(v342 + 1419157410, 14) - __ROL4__(v342, 8)) ^ v341;
                                              v344 = __ROR4__(v343, 10) ^ (4991 * __ROR4__(v343 ^ 0xAB69605E, 12)) ^ v342;
                                              v345 = (v344 >> 10) ^ (43881 * (v344 ^ 0x7F1)) ^ v343;
                                              v346 = (2033 * (__ROR4__(~v345, 5) + 24670)) ^ v344;
                                              v347 = v345 ^ (v346 - 2033) ^ 0xAB69605E;
                                              v348 = ((v347 >> 2) + 4991
                                                                  * __ROL4__(v345 ^ (v346 - 2033) ^ 0xAB6967AF, 2)) ^ v346;
                                              v349 = (__ROL4__(v348, 7) + 43881 * __ROR4__(v348 - 133239679, 6)) ^ v347;
                                              v350 = (24670 * (v349 ^ 0x137F) + __ROR4__(v349, 9)) ^ v348;
                                              v351 = (__ROL4__(v350, 7) + 2033 * __ROL4__(v350 ^ 0xAB69, 5)) ^ v349;
                                              v352 = v350 ^ v351 ^ 0xAC987321;
                                              v353 = (4991 * (__ROR4__(v352, 3) - 43881)) ^ v351;
                                              v354 = (24670 * __ROR4__(v353 - 133239679, 1) - __ROR4__(v353, 6)) ^ v352;
                                              v355 = (__ROL4__(v354, 14) + 2033 * __ROL4__(v354 - 1419157410, 3)) ^ v353;
                                              v356 = (4991 * __ROL4__(v355 - 1419157410, 15) - __ROR4__(v355, 14)) ^ v354;
                                              v357 = (v356 >> 3) ^ (43881 * (v356 ^ 0x605E)) ^ v355;
                                              v878 = (unsigned int)v313 ^ v357;
                                              v313 = (void *)v334;
                                              v358 = v327 ^ __ROL4__(v357, 2) ^ (24670 * __ROL4__(v357 ^ 0x7F1137F, 4));
                                              v327 = v332;
                                              v744 = v358 ^ v356;
                                              *(v326 - 4) = v358 ^ v356;
                                              v744 = __ROR4__(v744, 8);
                                              *v326 = v878;
                                              v326 += 8;
                                              v878 = __ROR4__(v878, 8);
                                              *(v326 - 13) = v744;
                                              v744 = __ROR4__(v744, 8);
                                              *(v326 - 9) = v878;
                                              v878 = __ROR4__(v878, 8);
                                              *(v326 - 14) = v744;
                                              v744 = __ROR4__(v744, 8);
                                              *(v326 - 10) = v878;
                                              v878 = __ROR4__(v878, 8);
                                              *(v326 - 15) = v744;
                                              *(v326 - 11) = v878;
                                              v308 = __ROR4__(v744, 8);
                                              v317 = __ROR4__(v878, 8);
                                              v744 = v308;
                                              v878 = v317;
                                              --v325;
                                            }
                                            while ( v325 );
                                            v311 = v758;
                                            LOBYTE(v313) = 0;
                                            v314 = (DirectUI *)v764;
                                          }
                                          for ( m = 0LL; m < v311; ++m )
                                            LOBYTE(v313) = *((_BYTE *)v314 + m) ^ (unsigned __int8)v313;
                                          if ( (unsigned __int8)v313 == *(_QWORD *)(v311 + v755) )
                                          {
                                            v360 = v314;
                                            v825 = v311;
                                            v784 = v314;
                                            v314 = 0LL;
                                            v361 = 0;
                                          }
                                          else
                                          {
                                            v360 = v784;
                                            v361 = -1073425151;
                                          }
                                          if ( v314 )
                                          {
                                            DirectUI::HFree(v314, v313);
                                            v360 = v784;
                                          }
                                          if ( v361 >= 0 )
                                          {
                                            v751 = v360;
                                            v360 = 0LL;
                                            v784 = 0LL;
                                            v765 = v825;
                                            goto LABEL_463;
                                          }
LABEL_462:
                                          v309 = -1073741823;
LABEL_463:
                                          if ( v360 )
                                          {
                                            v362 = GetProcessHeap();
                                            HeapFree(v362, 0, v360);
                                            v784 = 0LL;
                                          }
LABEL_465:
                                          v2 = v309 | 0x10000000;
                                          if ( v2 < 0 )
                                            goto LABEL_500;
                                          LODWORD(dwBytes) = 0;
                                          v752 = v751;
                                          if ( v765 >= 4 )
                                          {
                                            LODWORD(v742) = *(_DWORD *)v751;
                                            v364 = RtlULongLongAdd((unsigned __int64)v751, 4LL, &v752);
                                            if ( v364 < 0 )
                                              goto LABEL_499;
                                            v364 = RtlUIntAdd(0, v363, &dwBytes);
                                            if ( v364 < 0 )
                                              goto LABEL_499;
                                            if ( v765 - (unsigned int)dwBytes >= v366 )
                                            {
                                              v367 = *(unsigned int *)v752;
                                              v364 = RtlULongLongAdd((unsigned __int64)v752, v365, &v752);
                                              if ( v364 < 0 )
                                                goto LABEL_499;
                                              v364 = RtlUIntAdd(dwBytes, v368, &dwBytes);
                                              if ( v364 < 0 )
                                                goto LABEL_499;
                                              if ( v765 - (unsigned int)dwBytes >= (unsigned int)v367 )
                                              {
                                                v364 = RtlUIntAdd(dwBytes, v367, &dwBytes);
                                                if ( v364 < 0 )
                                                  goto LABEL_499;
                                                v370 = v752;
                                                if ( (unsigned __int64)v765 + v369 >= (unsigned __int64)v752 + v367
                                                  && v369 + v765 - v367 - (unsigned __int64)v752 < 8 )
                                                {
                                                  v371 = 0LL;
                                                  v364 = 0;
                                                  v372 = 0;
                                                  if ( !v752 )
                                                    goto LABEL_488;
                                                  v364 = RtlULongLongAdd(
                                                           (unsigned __int64)v752,
                                                           (unsigned int)v367,
                                                           &dwBytes);
                                                  if ( v364 < 0 )
                                                    goto LABEL_496;
                                                  v374 = dwBytes;
                                                  if ( (unsigned __int64)v370 < dwBytes )
                                                  {
                                                    do
                                                    {
                                                      v364 = RtlULongLongAdd(v373, 4LL, &v755);
                                                      if ( v364 < 0 )
                                                        goto LABEL_496;
                                                      if ( v755 > v376 )
                                                        goto LABEL_491;
                                                      v377 = RtlUIntAdd(4u, *v375, &dwBytes);
                                                      v364 = v377;
                                                      if ( v377 >= 0 )
                                                        v379 = dwBytes;
                                                      v809 = v379;
                                                      if ( v377 < 0 )
                                                        goto LABEL_496;
                                                      v364 = RtlULongLongAdd(v378, v379, &v758);
                                                      if ( v364 < 0 )
                                                        goto LABEL_496;
                                                      v373 = v758;
                                                      if ( v758 > v374 )
                                                        goto LABEL_491;
                                                      ++v372;
                                                    }
                                                    while ( v758 < v374 );
                                                  }
                                                  if ( v373 == v374 )
                                                  {
LABEL_488:
                                                    if ( (_DWORD)v367 )
                                                    {
                                                      v380 = GetProcessHeap();
                                                      v371 = HeapAlloc(v380, 8u, v367);
                                                      if ( !v371 )
                                                      {
                                                        v364 = -1073741801;
                                                        goto LABEL_496;
                                                      }
                                                      v364 = 0;
                                                    }
                                                    if ( v370 )
                                                      memcpy_0(v371, v370, v367);
                                                    *((_QWORD *)&v768 + 1) = v371;
                                                    *(_QWORD *)&v768 = __PAIR64__(v367, v372);
LABEL_496:
                                                    if ( v364 < 0 || (_DWORD)v742 == (_DWORD)v768 )
                                                      goto LABEL_499;
                                                    goto LABEL_498;
                                                  }
LABEL_491:
                                                  v364 = -1073741811;
LABEL_499:
                                                  v2 = v364 | 0x10000000;
                                                  goto LABEL_500;
                                                }
                                              }
                                            }
                                          }
LABEL_498:
                                          v364 = -1073741762;
                                          goto LABEL_499;
                                        }
                                        v308 = (unsigned int)v308 >> (-8 * v324) << (-8 * v324);
                                      }
                                      else
                                      {
                                        v750 = -1;
                                        v878 = 0;
                                      }
                                      v744 = v308;
                                      goto LABEL_448;
                                    }
                                    v273 = 0;
                                    if ( v759 == -4LL )
                                    {
                                      *(_DWORD *)v285 = 0;
                                      v285[1] = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v285 = v274;
                                      v286 = GetProcessHeap();
                                      v287 = HeapAlloc(v286, 8u, v274);
                                      if ( !v287 )
                                      {
LABEL_393:
                                        v273 = -1073741801;
                                        goto LABEL_405;
                                      }
                                      v285[1] = v287;
                                      memcpy_0(v287, (const void *)(v759 + 4), v274);
                                    }
                                    v288 = (const void *)v758;
                                    if ( v758 )
                                    {
                                      *((_DWORD *)v285 + 4) = v277;
                                      v289 = GetProcessHeap();
                                      v290 = HeapAlloc(v289, 8u, v277);
                                      if ( !v290 )
                                        goto LABEL_393;
                                      v285[3] = v290;
                                      v273 = 0;
                                      memcpy_0(v290, v288, v277);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v285 + 4) = 0;
                                      v285[3] = 0LL;
                                    }
                                    v291 = v742;
                                    if ( v742 )
                                    {
                                      *((_DWORD *)v285 + 8) = v282;
                                      v292 = GetProcessHeap();
                                      v293 = HeapAlloc(v292, 8u, v282);
                                      if ( !v293 )
                                        goto LABEL_393;
                                      v285[5] = v293;
                                      v273 = 0;
                                      memcpy_0(v293, v291, v282);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v285 + 8) = 0;
                                      v285[5] = 0LL;
                                    }
                                    v272 = v285;
                                    v285 = 0LL;
LABEL_405:
                                    if ( v285 )
                                    {
                                      v294 = (void *)v285[1];
                                      if ( v294 )
                                      {
                                        v295 = GetProcessHeap();
                                        HeapFree(v295, 0, v294);
                                        v285[1] = 0LL;
                                      }
                                      v296 = (void *)v285[3];
                                      if ( v296 )
                                      {
                                        v297 = GetProcessHeap();
                                        HeapFree(v297, 0, v296);
                                        v285[3] = 0LL;
                                      }
                                      v298 = (void *)v285[5];
                                      if ( v298 )
                                      {
                                        v299 = GetProcessHeap();
                                        HeapFree(v299, 0, v298);
                                        v285[5] = 0LL;
                                      }
                                      v300 = GetProcessHeap();
                                      HeapFree(v300, 0, v285);
                                    }
                                    goto LABEL_413;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_500:
                        v381 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v382 = GetProcessHeap();
                          HeapFree(v382, 0, v381);
                        }
                        v383 = v802;
                        if ( v802 )
                        {
                          v384 = (void *)*((_QWORD *)v802 + 1);
                          if ( v384 )
                          {
                            v385 = GetProcessHeap();
                            HeapFree(v385, 0, v384);
                            v383[1] = 0LL;
                          }
                          v386 = (void *)v383[3];
                          if ( v386 )
                          {
                            v387 = GetProcessHeap();
                            HeapFree(v387, 0, v386);
                            v383[3] = 0LL;
                          }
                          v388 = (void *)v383[5];
                          if ( v388 )
                          {
                            v389 = GetProcessHeap();
                            HeapFree(v389, 0, v388);
                            v383[5] = 0LL;
                          }
                          v390 = GetProcessHeap();
                          HeapFree(v390, 0, v383);
                          v802 = 0LL;
                        }
                        v391 = v746;
                        if ( v746 )
                        {
                          v392 = GetProcessHeap();
                          HeapFree(v392, 0, v391);
                        }
                        v393 = (void *)v759;
                        if ( v759 )
                        {
                          v394 = GetProcessHeap();
                          HeapFree(v394, 0, v393);
                        }
                        v395 = v776;
                        if ( v776 )
                        {
                          v396 = (void *)*((_QWORD *)v776 + 1);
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
                        }
                        v403 = v751;
                        if ( v751 )
                        {
                          v404 = GetProcessHeap();
                          HeapFree(v404, 0, v403);
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        if ( !(_DWORD)v768 )
                        {
LABEL_526:
                          v2 = -1073425151;
LABEL_527:
                          v4 = v738;
                          v5 = v736;
                          goto LABEL_106;
                        }
                        if ( *((_QWORD *)&v768 + 1) )
                        {
                          dwBytes = *((_QWORD *)&v768 + 1);
                          v2 = RtlULongLongAdd(*((unsigned __int64 *)&v768 + 1), 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
                            v405 = v810;
                            v406 = v846;
                          }
                          else
                          {
                            v406 = (int *)dwBytes;
                            v810 = v405;
                            if ( !v405 )
                              v406 = 0LL;
                            v846 = v406;
                          }
                          if ( v2 < 0 )
                            goto LABEL_527;
                          if ( v405 != 4 )
                            goto LABEL_537;
                          v766 = *v406;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        v2 = v766;
                        if ( v766 == -805306333 )
                          v2 = -2147024774;
                        v766 = v2;
                        if ( v2 != -2147024774 && v2 < 0 )
                          goto LABEL_527;
                        if ( (_DWORD)v768 != 6 )
                          goto LABEL_526;
                        if ( *((_QWORD *)&v768 + 1) )
                        {
                          v407 = *((_QWORD *)&v768 + 1);
                          dwBytes = *((_QWORD *)&v768 + 1);
                          do
                          {
                            v2 = RtlULongLongAdd(v407, 4LL, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_555;
                            v2 = RtlULongLongAdd(dwBytes, v408, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_555;
                            v407 = dwBytes;
                          }
                          while ( v409 == -1 );
                          v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
LABEL_555:
                            v410 = v811;
                            v411 = v847;
                            goto LABEL_556;
                          }
                          v411 = (_QWORD *)dwBytes;
                          v811 = v410;
                          if ( !v410 )
                            v411 = 0LL;
                          v847 = v411;
LABEL_556:
                          if ( v2 < 0 )
                            goto LABEL_527;
                          if ( v410 != 8 )
                            goto LABEL_537;
                          v852 = *v411;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        if ( *((_QWORD *)&v768 + 1) )
                        {
                          v412 = *((_QWORD *)&v768 + 1);
                          dwBytes = *((_QWORD *)&v768 + 1);
                          do
                          {
                            v2 = RtlULongLongAdd(v412, 4LL, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_570;
                            v2 = RtlULongLongAdd(dwBytes, v413, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_570;
                            v412 = dwBytes;
                          }
                          while ( (unsigned int)(v414 + 1) < 2 );
                          v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
LABEL_570:
                            v415 = v813;
                            v416 = v848;
                            goto LABEL_571;
                          }
                          v416 = (_DWORD *)dwBytes;
                          v813 = v415;
                          if ( !v415 )
                            v416 = 0LL;
                          v848 = v416;
LABEL_571:
                          if ( v2 < 0 )
                            goto LABEL_527;
                          if ( v415 != 4 )
                            goto LABEL_537;
                          v819 = *v416;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        if ( !*((_QWORD *)&v768 + 1) )
                        {
                          v2 = -1073741811;
                          goto LABEL_527;
                        }
                        v417 = *((_QWORD *)&v768 + 1);
                        dwBytes = *((_QWORD *)&v768 + 1);
                        while ( 1 )
                        {
                          v2 = RtlULongLongAdd(v417, 4LL, &dwBytes);
                          if ( v2 < 0 )
                            break;
                          v2 = RtlULongLongAdd(dwBytes, v418, &dwBytes);
                          if ( v2 < 0 )
                            break;
                          v417 = dwBytes;
                          if ( (unsigned int)(v419 + 1) >= 3 )
                          {
                            v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v2 >= 0 )
                            {
                              v421 = dwBytes;
                              v806 = v420;
                              if ( !v420 )
                                v421 = 0LL;
                              v849 = v421;
                            }
                            break;
                          }
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        v422 = (unsigned int *)*((_QWORD *)&v768 + 1);
                        dwBytes = *((_QWORD *)&v768 + 1);
                        do
                        {
                          v423 = *v422;
                          v2 = RtlULongLongAdd((unsigned __int64)v422, 4LL, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_594;
                          v2 = RtlULongLongAdd(dwBytes, v423, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_594;
                          v422 = (unsigned int *)dwBytes;
                        }
                        while ( (unsigned int)(v424 + 1) < 4 );
                        v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                        if ( v2 < 0 )
                        {
LABEL_594:
                          v425 = v814;
                          v426 = v850;
                          goto LABEL_595;
                        }
                        v426 = (unsigned int *)dwBytes;
                        v814 = v425;
                        if ( !v425 )
                          v426 = 0LL;
                        v850 = v426;
LABEL_595:
                        if ( v2 < 0 )
                        {
                          v427 = v816;
                        }
                        else
                        {
                          if ( v425 != 4 )
                            goto LABEL_537;
                          v427 = *v426;
                          v816 = *v426;
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        v428 = (unsigned int *)*((_QWORD *)&v768 + 1);
                        dwBytes = *((_QWORD *)&v768 + 1);
                        do
                        {
                          v429 = *v428;
                          v2 = RtlULongLongAdd((unsigned __int64)v428, 4LL, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_608;
                          v2 = RtlULongLongAdd(dwBytes, v429, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_608;
                          v428 = (unsigned int *)dwBytes;
                        }
                        while ( (unsigned int)(v432 + 1) < 5 );
                        v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                        if ( v2 < 0 )
                        {
LABEL_608:
                          v433 = v818;
                          v434 = v851;
                          goto LABEL_609;
                        }
                        v434 = (_DWORD *)dwBytes;
                        v818 = v433;
                        if ( !v433 )
                          v434 = 0LL;
                        v851 = v434;
LABEL_609:
                        if ( v2 < 0 )
                        {
                          v435 = v788;
                          goto LABEL_613;
                        }
                        if ( v433 == 4 )
                        {
                          v435 = *v434;
                          v788 = *v434;
LABEL_613:
                          if ( v2 < 0 )
                            goto LABEL_527;
                          if ( v826 == v852 )
                          {
                            v796 = v819;
                            v795 = v427;
                            v778 = v435;
                            if ( v427 > 4 || v430 > 4 )
                            {
                              v2 = -2147024774;
                            }
                            else
                            {
                              memcpy_0(v832, v431, v430);
                              if ( v766 )
                                v2 = v766;
                            }
                            goto LABEL_527;
                          }
                          goto LABEL_526;
                        }
LABEL_537:
                        v2 = -1073741789;
                        goto LABEL_527;
                      }
                      v121 = *(int **)&v741[1];
                      v746 = *(LPVOID *)&v741[1];
                      if ( v740 )
                      {
                        do
                        {
                          v122 = RtlUIntAdd(v50, *v121, &dwBytes);
                          v2 = v122;
                          if ( v122 >= 0 )
                            v124 = dwBytes;
                          v773 = v124;
                          if ( v122 < 0 )
                            goto LABEL_192;
                          v2 = RtlULongLongAdd(v123, v124, &v746);
                          if ( v2 < 0 )
                            goto LABEL_192;
                          v121 = (int *)v746;
                        }
                        while ( v125 + 1 < v740 );
                      }
                      v2 = RtlULongLongAdd((unsigned __int64)v121, v50, &v756);
                      if ( v2 < 0 )
                        goto LABEL_192;
                      if ( (unsigned __int64)(v126 + 2) <= *(_QWORD *)&v741[1] + (unsigned __int64)v741[0] )
                      {
                        v127 = v756;
                        *v126 = v50;
                        *v127 = v794;
                        ++v740;
                        goto LABEL_192;
                      }
LABEL_171:
                      v2 = -1073741789;
                      goto LABEL_104;
                    }
                  }
                }
              }
              else
              {
                v2 = -1073741811;
              }
              if ( v2 < 0 )
                goto LABEL_104;
              goto LABEL_175;
            }
LABEL_104:
            v5 = v736;
            goto LABEL_105;
          }
        }
LABEL_87:
        if ( v2 < 0 )
          goto LABEL_104;
        goto LABEL_88;
      }
      v52 = *(int **)&v741[1];
      v746 = *(LPVOID *)&v741[1];
      if ( v740 )
      {
        while ( 1 )
        {
          v53 = RtlUIntAdd(4u, *v52, &dwBytes);
          v2 = v53;
          if ( v53 >= 0 )
            v56 = dwBytes;
          v777 = v56;
          if ( v53 < 0 )
            break;
          v2 = RtlULongLongAdd(v55, v56, &v746);
          if ( v2 < 0 )
            goto LABEL_83;
          v52 = (int *)v746;
          if ( v57 + 1 >= v740 )
            goto LABEL_80;
        }
        v50 = v54;
        goto LABEL_87;
      }
LABEL_80:
      v2 = RtlULongLongAdd((unsigned __int64)v52, 4LL, &v756);
      if ( v2 < 0 )
      {
        v50 = v39;
        goto LABEL_87;
      }
      if ( (unsigned __int64)v58 + v13 + 4 > *(_QWORD *)&v741[1] + (unsigned __int64)v741[0] )
        goto LABEL_45;
      v59 = v756;
      *v58 = v13;
      memcpy_0(v59, v12, v13);
      ++v740;
    }
    else
    {
      v2 = -1073741811;
    }
LABEL_83:
    v50 = 4LL;
    goto LABEL_87;
  }
  v2 = -2147024882;
LABEL_3:
  v3 = dwBytes;
LABEL_4:
  mslib::TokenGroup::~TokenGroup(&v769);
  if ( v2 >= 0 && v3 == 4 )
    v797 = *v817;
  mslib::TokenGroup::~TokenGroup((void **)&v817);
  v734 = v797;
  wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::__private_IsEnabledPreCheck();
  return (unsigned int)(v734 - 3) > 1;
}
