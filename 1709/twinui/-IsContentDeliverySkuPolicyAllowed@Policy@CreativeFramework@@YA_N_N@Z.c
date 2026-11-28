/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800E7BBC
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800E7A80 (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180066CDC (RtlULongLongAdd.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800E7B00 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800E7B24 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1800E7B48 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E7B64 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800ED9D8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1803F6B04 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 */

char __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(bool checkForMicrosoftDomain)
{
  char v1; // di
  unsigned __int8 *v2; // rax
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
  int v15; // esi
  int v16; // eax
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
  unsigned __int64 v28; // rdx
  int v29; // r10d
  int v30; // eax
  unsigned int v31; // r11d
  int v32; // eax
  int v33; // eax
  unsigned int v34; // r11d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // eax
  int v40; // r10d
  unsigned int v41; // ebx
  HANDLE v42; // rax
  LPVOID v43; // rax
  int v44; // edx
  _DWORD *v45; // r10
  _DWORD *v46; // rcx
  int v47; // ebx
  unsigned int *v48; // r10
  int v49; // eax
  unsigned __int64 v50; // r10
  unsigned int v51; // r11d
  _DWORD *v52; // r10
  void *v53; // rcx
  int v54; // ebx
  unsigned int *v55; // r10
  int v56; // eax
  __int64 v57; // rcx
  unsigned __int64 v58; // r10
  unsigned int v59; // r11d
  __int64 v60; // rdx
  unsigned int *v61; // r10
  void *v62; // rcx
  __int64 v63; // r13
  int v64; // ebx
  unsigned int *v65; // r10
  int v66; // eax
  unsigned __int64 v67; // rdx
  unsigned __int64 v68; // r10
  unsigned int v69; // r11d
  _DWORD *v70; // r10
  _QWORD *v71; // rax
  __int64 v72; // rbx
  int v73; // r14d
  unsigned int *v74; // r10
  int v75; // eax
  unsigned __int64 v76; // r10
  unsigned int v77; // r11d
  _DWORD *v78; // r10
  void *v79; // rcx
  int v80; // ebx
  unsigned int *v81; // r10
  int v82; // eax
  unsigned __int64 v83; // r10
  unsigned int v84; // r11d
  _DWORD *v85; // r10
  _DWORD *v86; // rcx
  int v87; // ebx
  unsigned int *v88; // r10
  int v89; // eax
  unsigned __int64 v90; // r10
  unsigned int v91; // r11d
  _DWORD *v92; // r10
  _DWORD *v93; // rcx
  int v94; // eax
  unsigned int v95; // ecx
  unsigned int v96; // r11d
  int v97; // eax
  unsigned int v98; // r11d
  unsigned int v99; // r10d
  int v100; // eax
  unsigned int v101; // r10d
  int v102; // eax
  unsigned int v103; // r10d
  int v104; // eax
  unsigned int v105; // r10d
  int v106; // eax
  unsigned int v107; // r10d
  unsigned int v108; // eax
  unsigned __int8 *v109; // rbx
  unsigned int v110; // r15d
  void *v111; // r13
  unsigned int v112; // r12d
  int v113; // esi
  unsigned int v114; // eax
  unsigned int v115; // ebx
  HANDLE v116; // rax
  char *v117; // rax
  char *v118; // rbx
  unsigned __int64 v119; // rdx
  void *v120; // rcx
  _QWORD *v121; // r14
  unsigned __int64 v122; // rsi
  _BYTE *v123; // rax
  char *v124; // r13
  unsigned __int8 v125; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v127; // r11
  int v128; // ebx
  _BYTE *v129; // r15
  unsigned int v130; // r8d
  int v131; // r9d
  unsigned __int64 v132; // r12
  int v133; // r14d
  _BYTE *v134; // r13
  unsigned int v135; // r15d
  unsigned __int8 *v136; // rsi
  int v137; // r11d
  int v138; // r10d
  int v139; // eax
  int v140; // r11d
  int v141; // r10d
  int v142; // ebx
  unsigned int v143; // r9d
  int v144; // ebx
  int v145; // r9d
  int v146; // ebx
  unsigned int v147; // r9d
  int v148; // ebx
  int v149; // r9d
  int v150; // ebx
  int v151; // r9d
  int v152; // ebx
  int v153; // r9d
  unsigned int v154; // ebx
  unsigned int v155; // r9d
  int v156; // ebx
  int v157; // r9d
  int v158; // ebx
  int v159; // r9d
  int v160; // ebx
  int v161; // r9d
  int v162; // ebx
  int v163; // r9d
  unsigned int v164; // ebx
  int v165; // r9d
  unsigned int v166; // esi
  HANDLE v167; // rax
  _DWORD *v168; // rax
  _DWORD *v169; // rbx
  HANDLE v170; // rax
  void *v171; // rax
  HANDLE v172; // rax
  _OWORD *v173; // rax
  HANDLE v174; // rax
  _QWORD *v175; // rax
  int v176; // esi
  void *v177; // rbx
  HANDLE v178; // rax
  const void **v179; // r14
  int v180; // esi
  unsigned int v181; // eax
  unsigned int v182; // ebx
  HANDLE v183; // rax
  _DWORD *v184; // rax
  void *v185; // rbx
  void *v186; // rcx
  void *v187; // rcx
  unsigned int v188; // ebx
  unsigned int v189; // r14d
  int v190; // eax
  unsigned int v191; // ecx
  unsigned int v192; // eax
  int v193; // eax
  unsigned int v194; // r10d
  unsigned int *v195; // rcx
  unsigned int v196; // r15d
  int v197; // r11d
  unsigned int v198; // r11d
  unsigned __int64 v199; // rax
  unsigned int *v200; // rcx
  unsigned int v201; // r15d
  unsigned int v202; // r10d
  int v203; // r11d
  unsigned int v204; // r11d
  unsigned __int64 v205; // rax
  unsigned int v206; // eax
  unsigned int v207; // ebx
  HANDLE v208; // rax
  unsigned int *v209; // rax
  unsigned int *v210; // r14
  FARPROC ProcAddress; // rax
  int v212; // eax
  unsigned int v213; // r10d
  unsigned int v214; // r12d
  unsigned int v215; // edx
  int v216; // esi
  int v217; // r10d
  unsigned int v218; // edx
  int v219; // r10d
  SIZE_T v220; // r15
  unsigned int v221; // edx
  int v222; // r10d
  const void *v223; // r13
  unsigned int v224; // edx
  int v225; // r10d
  unsigned int v226; // r11d
  SIZE_T v227; // r14
  unsigned int v228; // edx
  int v229; // r10d
  int v230; // r10d
  HANDLE v231; // rax
  _QWORD *v232; // rax
  _QWORD *v233; // rbx
  const void *v234; // rsi
  HANDLE v235; // rax
  void *v236; // rax
  HANDLE v237; // rax
  void *v238; // rax
  HANDLE v239; // rax
  void *v240; // rax
  unsigned __int64 *v241; // r14
  _QWORD *v242; // rbx
  void *v243; // rbx
  unsigned __int64 v244; // rsi
  __int64 v245; // r14
  SIZE_T v246; // r14
  void *v247; // rax
  _BYTE *v248; // r15
  unsigned __int8 *v249; // r11
  unsigned __int8 v250; // dl
  _BYTE *v251; // rbx
  unsigned int v252; // esi
  int v253; // r9d
  int v254; // r13d
  int v255; // r8d
  SIZE_T v256; // r12
  int v257; // edx
  _BYTE *v258; // r15
  unsigned __int8 *v259; // r14
  int v260; // ebx
  int v261; // r11d
  int v262; // eax
  int v263; // ebx
  int v264; // esi
  int v265; // r11d
  unsigned int v266; // r9d
  int v267; // esi
  unsigned int v268; // r9d
  int v269; // esi
  int v270; // r9d
  unsigned int v271; // esi
  int v272; // r9d
  int v273; // esi
  int v274; // r9d
  unsigned int v275; // esi
  int v276; // r9d
  int v277; // esi
  unsigned int v278; // r10d
  int v279; // esi
  int v280; // r10d
  int v281; // esi
  int v282; // r10d
  unsigned int v283; // esi
  int v284; // r10d
  int v285; // esi
  int v286; // r10d
  unsigned int v287; // esi
  int v288; // r10d
  int v289; // ecx
  SIZE_T j; // rax
  int v291; // esi
  char *v292; // r14
  unsigned int v293; // edx
  int v294; // esi
  unsigned __int64 v295; // rdx
  unsigned int v296; // r10d
  SIZE_T v297; // r12
  unsigned int v298; // edx
  void *v299; // rbx
  void *v300; // r13
  unsigned int v301; // r14d
  void *v302; // r10
  unsigned __int64 v303; // r14
  unsigned int *v304; // r10
  int v305; // eax
  unsigned __int64 v306; // r10
  unsigned int v307; // r11d
  HANDLE v308; // rax
  void *v309; // r14
  HANDLE v310; // rax
  _QWORD *v311; // r14
  void *v312; // rbx
  HANDLE v313; // rax
  void *v314; // rbx
  HANDLE v315; // rax
  void *v316; // rbx
  HANDLE v317; // rax
  HANDLE v318; // rax
  void *v319; // rbx
  HANDLE v320; // rax
  void *v321; // rbx
  HANDLE v322; // rax
  _QWORD *v323; // r14
  void *v324; // rbx
  HANDLE v325; // rax
  void *v326; // rbx
  HANDLE v327; // rax
  void *v328; // rbx
  HANDLE v329; // rax
  HANDLE v330; // rax
  void *v331; // rbx
  HANDLE v332; // rax
  int v333; // r10d
  int *v334; // rax
  unsigned __int64 v335; // rcx
  unsigned int v336; // r11d
  int v337; // r10d
  int v338; // r10d
  _QWORD *v339; // rax
  unsigned __int64 v340; // rcx
  unsigned int v341; // r11d
  int v342; // r10d
  int v343; // r10d
  _DWORD *v344; // rax
  unsigned __int64 v345; // rcx
  unsigned int v346; // r11d
  int v347; // r10d
  int v348; // r11d
  const void *v349; // r14
  unsigned int *v350; // rcx
  unsigned int v351; // ebx
  int v352; // r10d
  int v353; // r10d
  unsigned int *v354; // rax
  unsigned int v355; // ebx
  unsigned int *v356; // rcx
  unsigned int v357; // r15d
  unsigned int v358; // r11d
  int v359; // r10d
  int v360; // r10d
  _DWORD *v361; // rax
  int v362; // ecx
  void *v363; // rbx
  HANDLE v364; // rax
  void *v365; // rbx
  HANDLE v366; // rax
  HANDLE v367; // rax
  HANDLE v368; // rax
  unsigned int v369; // ebx
  int v371; // eax
  unsigned int v372; // edx
  int v373; // eax
  unsigned int v374; // edx
  int v375; // eax
  int v376; // eax
  unsigned int v377; // edx
  int v378; // eax
  unsigned int v379; // edx
  int v380; // eax
  unsigned int v381; // edx
  HANDLE v382; // rax
  int v383; // ebx
  int v384; // r10d
  char v385; // r8
  int v386; // eax
  int v387; // eax
  unsigned int v388; // ebx
  int v389; // eax
  void *v390; // r15
  HANDLE v391; // rax
  void *v392; // r15
  HANDLE v393; // rax
  void *v394; // r15
  HANDLE v395; // rax
  HANDLE v396; // rax
  void *v397; // rbx
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  HANDLE v403; // rax
  HANDLE v404; // rax
  signed int LastError; // eax
  void *v406; // r14
  HANDLE v407; // rax
  void *v408; // r14
  HANDLE v409; // rax
  void *v410; // r14
  HANDLE v411; // rax
  HANDLE v412; // rax
  void *v413; // r14
  HANDLE v414; // rax
  void *v415; // r14
  HANDLE v416; // rax
  void *v417; // r14
  HANDLE v418; // rax
  HANDLE v419; // rax
  int v420; // r10d
  char v421; // r8
  int v422; // eax
  unsigned int v423; // r8d
  int v424; // eax
  int v425; // eax
  HANDLE v426; // rax
  void *v427; // r15
  void *v428; // r14
  HANDLE v429; // rax
  void *v430; // rax
  void *v431; // r12
  size_t v432; // r14
  HANDLE v433; // rax
  void *v434; // rax
  void *v435; // r13
  unsigned int v436; // r15d
  unsigned int v437; // r11d
  int v438; // eax
  unsigned int v439; // r11d
  int v440; // r10d
  int v441; // eax
  unsigned int v442; // r11d
  int v443; // r10d
  int v444; // eax
  int v445; // r10d
  unsigned int v446; // ebx
  HANDLE v447; // rax
  void *v448; // rax
  unsigned int *v449; // r10
  unsigned int v450; // r11d
  _DWORD *v451; // rcx
  int v452; // r10d
  unsigned int *v453; // r11
  int v454; // ebx
  unsigned __int64 v455; // r11
  unsigned int v456; // r10d
  int v457; // ebx
  _DWORD *v458; // r11
  void *v459; // rcx
  unsigned int *v460; // r11
  int v461; // ebx
  unsigned __int64 v462; // r11
  unsigned int v463; // r10d
  int v464; // ebx
  unsigned int *v465; // r11
  void *v466; // rcx
  unsigned int *v467; // r11
  int v468; // ebx
  unsigned __int64 v469; // r11
  unsigned int v470; // r10d
  _DWORD *v471; // r11
  _QWORD *v472; // rax
  unsigned int v473; // ecx
  unsigned int v474; // r10d
  unsigned int v475; // r12d
  _QWORD *v476; // r13
  int v477; // ebx
  void *v478; // r10
  unsigned int v479; // eax
  unsigned int v480; // ebx
  HANDLE v481; // rax
  _DWORD *v482; // r14
  unsigned __int64 v483; // rdx
  LPVOID v484; // rcx
  HANDLE v485; // rax
  int v486; // ebx
  _QWORD *v487; // r15
  int v488; // ebx
  unsigned __int64 v489; // r14
  _BYTE *v490; // rax
  bool v491; // zf
  unsigned __int8 v492; // dl
  unsigned __int8 *v493; // r12
  unsigned __int64 v494; // rcx
  int v495; // ebx
  _BYTE *v496; // r11
  unsigned int v497; // r8d
  int v498; // r9d
  int v499; // ebx
  int v500; // r10d
  char v501; // r8
  int v502; // eax
  unsigned int v503; // ecx
  unsigned int v504; // ebx
  int v505; // eax
  int v506; // eax
  unsigned __int64 v507; // rax
  int v508; // r13d
  unsigned __int8 *v509; // rdi
  unsigned int v510; // r15d
  _BYTE *v511; // r14
  unsigned __int64 v512; // r12
  int v513; // r11d
  int v514; // r10d
  int v515; // eax
  int v516; // r11d
  int v517; // r10d
  int v518; // ebx
  unsigned int v519; // r9d
  int v520; // ebx
  int v521; // r9d
  int v522; // ebx
  unsigned int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  int v529; // r9d
  unsigned int v530; // ebx
  unsigned int v531; // r9d
  int v532; // ebx
  int v533; // r9d
  int v534; // ebx
  int v535; // r9d
  int v536; // ebx
  int v537; // r9d
  int v538; // ebx
  int v539; // r9d
  unsigned int v540; // ebx
  int v541; // ecx
  unsigned int v542; // eax
  int v543; // ebx
  int v544; // eax
  void *v545; // rbx
  unsigned int v546; // r12d
  HANDLE v547; // rax
  _DWORD *v548; // rax
  _DWORD *v549; // r14
  HANDLE v550; // rax
  void *v551; // rax
  HANDLE v552; // rax
  _OWORD *v553; // rax
  HANDLE v554; // rax
  _QWORD *v555; // rax
  void *v556; // r12
  HANDLE v557; // rax
  void *v558; // r12
  HANDLE v559; // rax
  void *v560; // r12
  HANDLE v561; // rax
  HANDLE v562; // rax
  void *v563; // r14
  HANDLE v564; // rax
  void *v565; // r14
  HANDLE v566; // rax
  void *v567; // r14
  HANDLE v568; // rax
  void *v569; // r14
  HANDLE v570; // rax
  HANDLE v571; // rax
  const void **v572; // r14
  int v573; // ebx
  unsigned int v574; // eax
  unsigned int v575; // ebx
  HANDLE v576; // rax
  _DWORD *v577; // r15
  int v578; // eax
  void *v579; // rcx
  void *v580; // rcx
  HANDLE v581; // rax
  unsigned int v582; // r14d
  unsigned int v583; // r15d
  int v584; // eax
  unsigned int v585; // ecx
  unsigned int v586; // eax
  int v587; // eax
  unsigned int v588; // r10d
  unsigned int *v589; // rcx
  unsigned int v590; // r12d
  int v591; // r11d
  unsigned int v592; // r11d
  SIZE_T v593; // rax
  unsigned int *v594; // rcx
  unsigned int v595; // r12d
  unsigned int v596; // r10d
  int v597; // r11d
  unsigned int v598; // r11d
  SIZE_T v599; // rax
  unsigned int v600; // ecx
  unsigned int v601; // eax
  unsigned int v602; // ebx
  HANDLE v603; // rax
  unsigned __int8 *v604; // rax
  unsigned int *v605; // r15
  FARPROC v606; // rax
  int v607; // eax
  unsigned int v608; // r10d
  signed int v609; // eax
  unsigned int v610; // edx
  int v611; // ebx
  unsigned int v612; // r15d
  int v613; // r10d
  unsigned __int64 v614; // r11
  unsigned int v615; // edx
  int v616; // r10d
  SIZE_T v617; // r12
  unsigned int v618; // edx
  int v619; // r10d
  unsigned int v620; // edx
  int v621; // r10d
  SIZE_T v622; // r15
  unsigned int v623; // edx
  int v624; // r10d
  int v625; // r10d
  int v626; // r11d
  HANDLE v627; // rax
  _QWORD *v628; // rax
  _QWORD *v629; // r14
  const void *v630; // rbx
  HANDLE v631; // rax
  void *v632; // rax
  const void *v633; // rbx
  HANDLE v634; // rax
  void *v635; // rax
  HANDLE v636; // rax
  void *v637; // rax
  void *v638; // r15
  HANDLE v639; // rax
  void *v640; // r15
  HANDLE v641; // rax
  void *v642; // r15
  HANDLE v643; // rax
  HANDLE v644; // rax
  _QWORD *v645; // r14
  void *v646; // r15
  HANDLE v647; // rax
  void *v648; // r15
  HANDLE v649; // rax
  void *v650; // r15
  HANDLE v651; // rax
  HANDLE v652; // rax
  void *v653; // r14
  unsigned __int8 *v654; // rbx
  __int64 v655; // r12
  unsigned __int64 v656; // r12
  _BYTE *v657; // rax
  _BYTE *v658; // r15
  unsigned __int8 v659; // dl
  unsigned __int8 *v660; // r11
  _BYTE *v661; // r10
  int v662; // r8d
  int v663; // r9d
  int v664; // ebx
  int v665; // r14d
  char v666; // r13
  int v667; // eax
  unsigned int v668; // r8d
  int v669; // eax
  int v670; // eax
  unsigned __int64 v671; // rax
  int v672; // r13d
  _BYTE *v673; // r15
  int v674; // edi
  unsigned __int8 *v675; // r12
  unsigned __int64 v676; // rdx
  int v677; // ebx
  int v678; // r11d
  int v679; // eax
  int v680; // ebx
  unsigned int v681; // r14d
  int v682; // r11d
  unsigned int v683; // r9d
  int v684; // r14d
  unsigned int v685; // r9d
  int v686; // r14d
  int v687; // r9d
  unsigned int v688; // r14d
  int v689; // r9d
  int v690; // r14d
  int v691; // r9d
  unsigned int v692; // r14d
  int v693; // r9d
  int v694; // r14d
  unsigned int v695; // r10d
  int v696; // r14d
  int v697; // r10d
  int v698; // r14d
  int v699; // r10d
  unsigned int v700; // r8d
  int v701; // r10d
  int v702; // r8d
  int v703; // r10d
  unsigned int v704; // r8d
  int v705; // r10d
  int v706; // ecx
  unsigned __int64 m; // rax
  int v708; // ebx
  HANDLE v709; // rax
  _BYTE *v710; // r15
  unsigned int v711; // edx
  int v712; // ebx
  unsigned __int64 v713; // rdx
  SIZE_T v714; // r12
  unsigned int v715; // edx
  const void *v716; // r14
  void *v717; // r15
  unsigned __int64 v718; // r10
  SIZE_T v719; // r15
  unsigned int *v720; // r10
  int v721; // eax
  unsigned __int64 v722; // r10
  unsigned int v723; // r11d
  HANDLE v724; // rax
  void *v725; // r14
  HANDLE v726; // rax
  _QWORD *v727; // r14
  void *v728; // r15
  HANDLE v729; // rax
  void *v730; // r15
  HANDLE v731; // rax
  void *v732; // r15
  HANDLE v733; // rax
  HANDLE v734; // rax
  void *v735; // r14
  HANDLE v736; // rax
  unsigned __int8 *v737; // r14
  HANDLE v738; // rax
  void *v739; // r14
  HANDLE v740; // rax
  void *v741; // r14
  HANDLE v742; // rax
  void *v743; // r14
  HANDLE v744; // rax
  HANDLE v745; // rax
  void *v746; // r14
  HANDLE v747; // rax
  unsigned int *v748; // rbx
  int v749; // edx
  unsigned int v750; // r10d
  int v751; // r11d
  int *v752; // rax
  int v753; // r10d
  int v754; // r10d
  _QWORD *v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  HANDLE v760; // rax
  HANDLE v761; // rax
  LPVOID v762; // [rsp+30h] [rbp-D0h]
  LPVOID v763; // [rsp+30h] [rbp-D0h]
  LPVOID v764; // [rsp+38h] [rbp-C8h]
  LPVOID v765; // [rsp+38h] [rbp-C8h]
  unsigned __int64 k; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int puResult[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v768; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int uAddend[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 ullAugend; // [rsp+60h] [rbp-A0h]
  void *v771; // [rsp+68h] [rbp-98h] BYREF
  int v772; // [rsp+70h] [rbp-90h]
  int v773; // [rsp+74h] [rbp-8Ch]
  int v774; // [rsp+78h] [rbp-88h]
  void *v775; // [rsp+80h] [rbp-80h] BYREF
  int v776; // [rsp+88h] [rbp-78h]
  unsigned int v777; // [rsp+8Ch] [rbp-74h]
  size_t v778; // [rsp+90h] [rbp-70h] BYREF
  void *v779; // [rsp+98h] [rbp-68h]
  void *v780; // [rsp+A0h] [rbp-60h] BYREF
  SIZE_T dwBytes; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 pullResult; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v783; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 psz; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v785; // [rsp+C8h] [rbp-38h]
  unsigned int v786; // [rsp+CCh] [rbp-34h]
  unsigned int v787; // [rsp+D0h] [rbp-30h]
  unsigned int v788; // [rsp+D4h] [rbp-2Ch]
  unsigned int v789; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v790; // [rsp+DCh] [rbp-24h] BYREF
  unsigned int v791; // [rsp+E0h] [rbp-20h]
  int v792; // [rsp+E4h] [rbp-1Ch]
  unsigned int v793; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v794; // [rsp+F0h] [rbp-10h]
  LPVOID v795; // [rsp+F8h] [rbp-8h]
  int v796; // [rsp+100h] [rbp+0h]
  LPVOID v797; // [rsp+108h] [rbp+8h]
  unsigned int v798; // [rsp+110h] [rbp+10h]
  unsigned int v799; // [rsp+114h] [rbp+14h]
  unsigned int v800; // [rsp+118h] [rbp+18h]
  unsigned int v801; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v802; // [rsp+120h] [rbp+20h]
  unsigned int v803; // [rsp+124h] [rbp+24h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v804; // [rsp+128h] [rbp+28h] BYREF
  LPVOID v805; // [rsp+130h] [rbp+30h]
  unsigned int v806; // [rsp+138h] [rbp+38h] BYREF
  int v807; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v808; // [rsp+140h] [rbp+40h]
  unsigned int v809; // [rsp+144h] [rbp+44h]
  unsigned int v810; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v811; // [rsp+14Ch] [rbp+4Ch]
  void *v812; // [rsp+150h] [rbp+50h]
  void *v813; // [rsp+158h] [rbp+58h]
  int v814; // [rsp+160h] [rbp+60h]
  unsigned int v815; // [rsp+164h] [rbp+64h] BYREF
  unsigned int v816; // [rsp+168h] [rbp+68h]
  unsigned int v817; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v818; // [rsp+170h] [rbp+70h]
  unsigned int v819; // [rsp+174h] [rbp+74h]
  int v820; // [rsp+178h] [rbp+78h]
  unsigned int v821; // [rsp+17Ch] [rbp+7Ch] BYREF
  unsigned int v822; // [rsp+180h] [rbp+80h]
  unsigned int v823; // [rsp+184h] [rbp+84h]
  unsigned __int64 v824; // [rsp+188h] [rbp+88h]
  LPVOID v825; // [rsp+190h] [rbp+90h]
  LPVOID v826; // [rsp+198h] [rbp+98h]
  LPVOID v827; // [rsp+1A0h] [rbp+A0h]
  unsigned int v828; // [rsp+1A8h] [rbp+A8h]
  unsigned int v829; // [rsp+1ACh] [rbp+ACh]
  unsigned int v830; // [rsp+1B0h] [rbp+B0h]
  unsigned int v831; // [rsp+1B4h] [rbp+B4h]
  unsigned int v832; // [rsp+1B8h] [rbp+B8h]
  unsigned int v833; // [rsp+1BCh] [rbp+BCh]
  int v834; // [rsp+1C0h] [rbp+C0h]
  int v835; // [rsp+1C4h] [rbp+C4h]
  int v836; // [rsp+1C8h] [rbp+C8h]
  int v837; // [rsp+1D0h] [rbp+D0h]
  int v838; // [rsp+1D8h] [rbp+D8h]
  unsigned int v839; // [rsp+1E0h] [rbp+E0h]
  unsigned int v840; // [rsp+1E4h] [rbp+E4h]
  unsigned int v841; // [rsp+1E8h] [rbp+E8h]
  LPVOID lpMem; // [rsp+1F0h] [rbp+F0h]
  int v843; // [rsp+1F8h] [rbp+F8h]
  int v844; // [rsp+1FCh] [rbp+FCh]
  LPVOID v845; // [rsp+200h] [rbp+100h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v846; // [rsp+208h] [rbp+108h] BYREF
  int v847; // [rsp+210h] [rbp+110h]
  int v848; // [rsp+214h] [rbp+114h]
  unsigned int v849; // [rsp+218h] [rbp+118h]
  int v850; // [rsp+21Ch] [rbp+11Ch]
  unsigned int v851; // [rsp+220h] [rbp+120h]
  int v852; // [rsp+228h] [rbp+128h]
  unsigned int v853; // [rsp+230h] [rbp+130h]
  unsigned __int64 v854; // [rsp+238h] [rbp+138h]
  void *m_p; // [rsp+240h] [rbp+140h]
  unsigned __int64 v856; // [rsp+248h] [rbp+148h]
  size_t v857; // [rsp+250h] [rbp+150h]
  size_t v858; // [rsp+258h] [rbp+158h]
  unsigned __int64 v859; // [rsp+260h] [rbp+160h]
  size_t Size; // [rsp+268h] [rbp+168h]
  size_t v861; // [rsp+270h] [rbp+170h]
  unsigned __int64 v862; // [rsp+278h] [rbp+178h]
  SIZE_T v863; // [rsp+280h] [rbp+180h]
  unsigned __int64 v864; // [rsp+288h] [rbp+188h]
  int v865; // [rsp+290h] [rbp+190h]
  SIZE_T v866; // [rsp+298h] [rbp+198h]
  __int64 *v867; // [rsp+2A0h] [rbp+1A0h]
  __int64 v868; // [rsp+2A8h] [rbp+1A8h]
  _OWORD *v869; // [rsp+2B0h] [rbp+1B0h]
  __int64 v870; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int64 v871; // [rsp+2C0h] [rbp+1C0h]
  unsigned __int64 v872; // [rsp+2C8h] [rbp+1C8h]
  HMODULE phModule; // [rsp+2D0h] [rbp+1D0h] BYREF
  int *v874; // [rsp+2D8h] [rbp+1D8h]
  _QWORD *v875; // [rsp+2E0h] [rbp+1E0h]
  _DWORD *v876; // [rsp+2E8h] [rbp+1E8h]
  const void *v877; // [rsp+2F0h] [rbp+1F0h]
  unsigned int *v878; // [rsp+2F8h] [rbp+1F8h]
  _DWORD *v879; // [rsp+300h] [rbp+200h]
  __int64 v880; // [rsp+308h] [rbp+208h]
  void *v881; // [rsp+310h] [rbp+210h]
  void *v882; // [rsp+318h] [rbp+218h]
  unsigned __int64 v883; // [rsp+320h] [rbp+220h]
  unsigned __int64 v884; // [rsp+328h] [rbp+228h]
  unsigned __int64 v885; // [rsp+330h] [rbp+230h]
  __int64 *v886; // [rsp+338h] [rbp+238h]
  __int64 v887; // [rsp+340h] [rbp+240h]
  _OWORD *v888; // [rsp+348h] [rbp+248h]
  __int64 v889; // [rsp+350h] [rbp+250h]
  SIZE_T v890; // [rsp+358h] [rbp+258h]
  SIZE_T v891; // [rsp+360h] [rbp+260h]
  HMODULE hModule; // [rsp+368h] [rbp+268h] BYREF
  unsigned int v893; // [rsp+370h] [rbp+270h]
  int v894; // [rsp+374h] [rbp+274h]
  void *Src; // [rsp+378h] [rbp+278h]
  void *v896; // [rsp+380h] [rbp+280h]
  _QWORD v897[2]; // [rsp+388h] [rbp+288h] BYREF
  int v898; // [rsp+398h] [rbp+298h]
  unsigned int v899; // [rsp+39Ch] [rbp+29Ch]
  int v900; // [rsp+3A0h] [rbp+2A0h]
  _QWORD v901[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  unsigned int v902; // [rsp+3B8h] [rbp+2B8h]
  unsigned int v903; // [rsp+3BCh] [rbp+2BCh]
  int v904; // [rsp+3C0h] [rbp+2C0h]
  _QWORD *v905; // [rsp+3C8h] [rbp+2C8h]
  int *v906; // [rsp+3D0h] [rbp+2D0h]
  __int64 v907; // [rsp+3D8h] [rbp+2D8h]
  unsigned int uAugend; // [rsp+430h] [rbp+330h] BYREF
  int v909; // [rsp+438h] [rbp+338h]
  int v910; // [rsp+440h] [rbp+340h]
  int v911; // [rsp+448h] [rbp+348h]

  LOBYTE(uAugend) = checkForMicrosoftDomain;
  v1 = 0;
  v820 = 0;
  v846.m_p = 0LL;
  v819 = 0;
  v804.m_p = 0LL;
  v807 = 0;
  v818 = 0;
  v2 = (unsigned __int8 *)LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v804, v2);
  m_p = v804.m_p;
  if ( !v804.m_p )
  {
    v15 = -2147024882;
LABEL_451:
    v369 = uAugend;
    goto LABEL_445;
  }
  v814 = 0;
  *(_QWORD *)uAddend = 0LL;
  ullAugend = 0LL;
  v3 = 0LL;
  v794 = 0LL;
  v4 = 0LL;
  v795 = 0LL;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v792 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v796 = -1;
  v7 = v6;
  if ( !v6 )
  {
    v15 = -1073741801;
    goto LABEL_434;
  }
  memcpy_0(v6, Src, Size);
  v8 = (unsigned int)Size;
  v3 = v7;
  v764 = v7;
  v896 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v861 = 8LL;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v11 = v10;
  if ( !v10 )
  {
    v15 = -1073741801;
    v4 = 0LL;
    goto LABEL_434;
  }
  memcpy_0(v10, v896, v861);
  v12 = v861;
  v762 = v11;
  v856 = __rdtsc();
  uAugend = 0;
  v13 = RtlUIntAdd(4u, 4u, puResult);
  v14 = v787;
  v15 = v13;
  if ( v13 >= 0 )
    v14 = puResult[0];
  v787 = v14;
  if ( v13 < 0 )
    goto LABEL_457;
  v16 = RtlUIntAdd(0, v14, &uAugend);
  v15 = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_457;
  v17 = RtlUIntAdd(4u, v8, puResult);
  v15 = v17;
  if ( v17 >= 0 )
    v18 = puResult[0];
  v787 = v18;
  if ( v17 < 0 )
    goto LABEL_457;
  v19 = RtlUIntAdd(uAugend, v18, &uAugend);
  v15 = v20 | v19;
  if ( (v20 | v19) < 0 )
    goto LABEL_457;
  v21 = RtlUIntAdd(4u, v12, puResult);
  v15 = v21;
  if ( v21 >= 0 )
    v22 = puResult[0];
  v787 = v22;
  if ( v21 < 0 )
    goto LABEL_457;
  v23 = RtlUIntAdd(uAugend, v22, &uAugend);
  v15 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_457;
  v25 = RtlUIntAdd(4u, 8u, puResult);
  v15 = v25;
  if ( v25 >= 0 )
    v26 = puResult[0];
  v787 = v26;
  if ( v25 < 0 )
    goto LABEL_457;
  v27 = RtlUIntAdd(uAugend, v26, &uAugend);
  v15 = v29 | v27;
  if ( (v29 | v27) < 0 )
    goto LABEL_457;
  if ( (int)StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v28, &psz) < 0 )
  {
    v15 = -1073741762;
    goto LABEL_457;
  }
  v30 = RtlUIntAdd(4u, 2 * ((int)psz + 1), puResult);
  v15 = v30;
  if ( v30 >= 0 )
    v31 = puResult[0];
  v787 = v31;
  if ( v30 < 0 )
    goto LABEL_457;
  v32 = RtlUIntAdd(uAugend, v31, &uAugend);
  v15 = v32 | 0x10000000;
  if ( v32 < 0 )
    goto LABEL_457;
  v33 = RtlUIntAdd(4u, 4u, puResult);
  v15 = v33;
  if ( v33 >= 0 )
    v34 = puResult[0];
  v787 = v34;
  if ( v33 < 0 )
    goto LABEL_457;
  v35 = RtlUIntAdd(uAugend, v34, &uAugend);
  v15 = v36 | v35;
  if ( (v36 | v35) < 0 )
    goto LABEL_457;
  v37 = RtlUIntAdd(4u, 4u, puResult);
  v15 = v37;
  if ( v37 >= 0 )
    v38 = puResult[0];
  v787 = v38;
  if ( v37 < 0 )
    goto LABEL_457;
  v39 = RtlUIntAdd(uAugend, v38, &uAugend);
  v15 = v40 | v39;
  if ( (v40 | v39) < 0 )
    goto LABEL_457;
  uAddend[1] = uAugend;
  v41 = uAugend;
  v42 = GetProcessHeap();
  v43 = HeapAlloc(v42, 8u, v41);
  if ( !v43 )
  {
    v15 = -1073741801;
    goto LABEL_457;
  }
  ullAugend = (unsigned __int64)v43;
  uAddend[0] = 0;
  v836 = 0;
  v15 = RtlULongLongAdd((unsigned __int64)v43, 4uLL, &pullResult);
  if ( v15 >= 0 )
  {
    if ( v45 + 2 > (_DWORD *)((char *)v45 + uAddend[1]) )
      goto LABEL_456;
    v46 = (_DWORD *)pullResult;
    *v45 = v44;
    *v46 = v836;
    ++uAddend[0];
  }
  if ( v15 < 0 )
    goto LABEL_457;
  if ( !(_DWORD)v8 )
  {
    v15 = -1073741811;
    goto LABEL_49;
  }
  if ( !ullAugend )
  {
    v371 = RtlUIntAdd(4u, v8, &uAugend);
    v372 = v798;
    v15 = v371;
    if ( v371 >= 0 )
      v372 = uAugend;
    v798 = v372;
    if ( v371 >= 0 )
    {
      v15 = RtlUIntAdd(uAddend[1], v372, &uAddend[1]);
      if ( v15 >= 0 )
      {
        ++uAddend[0];
        goto LABEL_50;
      }
    }
    goto LABEL_49;
  }
  v47 = 0;
  v48 = (unsigned int *)ullAugend;
  v768 = (LPVOID)ullAugend;
  if ( !uAddend[0] )
  {
LABEL_46:
    v15 = RtlULongLongAdd((unsigned __int64)v48, 4uLL, &pullResult);
    if ( v15 < 0 )
      goto LABEL_49;
    if ( (unsigned __int64)v52 + v8 + 4 <= ullAugend + uAddend[1] )
    {
      v53 = (void *)pullResult;
      *v52 = v8;
      memcpy_0(v53, v7, v8);
      ++uAddend[0];
      goto LABEL_49;
    }
LABEL_456:
    v15 = -1073741789;
    goto LABEL_457;
  }
  while ( 1 )
  {
    v49 = RtlUIntAdd(4u, *v48, &uAugend);
    v15 = v49;
    if ( v49 >= 0 )
      v51 = uAugend;
    v798 = v51;
    if ( v49 < 0 )
      break;
    v15 = RtlULongLongAdd(v50, v51, (unsigned __int64 *)&v768);
    if ( v15 < 0 )
      break;
    v48 = (unsigned int *)v768;
    if ( ++v47 >= uAddend[0] )
      goto LABEL_46;
  }
LABEL_49:
  if ( v15 >= 0 )
  {
LABEL_50:
    if ( !v12 )
    {
      v15 = -1073741811;
      goto LABEL_61;
    }
    if ( !ullAugend )
    {
      v63 = 4LL;
      v373 = RtlUIntAdd(4u, v12, &uAugend);
      v374 = v799;
      v15 = v373;
      if ( v373 >= 0 )
        v374 = uAugend;
      v799 = v374;
      if ( v373 >= 0 )
      {
        v15 = RtlUIntAdd(uAddend[1], v374, &uAddend[1]);
        if ( v15 >= 0 )
        {
          ++uAddend[0];
          goto LABEL_63;
        }
      }
LABEL_62:
      if ( v15 < 0 )
        goto LABEL_479;
LABEL_63:
      v864 = v856;
      if ( ullAugend )
      {
        v64 = 0;
        v65 = (unsigned int *)ullAugend;
        v768 = (LPVOID)ullAugend;
        if ( uAddend[0] )
        {
          while ( 1 )
          {
            v66 = RtlUIntAdd(v63, *v65, &uAugend);
            v15 = v66;
            if ( v66 >= 0 )
              v69 = uAugend;
            v800 = v69;
            if ( v66 < 0 )
              break;
            v15 = RtlULongLongAdd(v68, v69, (unsigned __int64 *)&v768);
            if ( v15 < 0 )
              break;
            v65 = (unsigned int *)v768;
            if ( ++v64 >= uAddend[0] )
              goto LABEL_70;
          }
        }
        else
        {
LABEL_70:
          v15 = RtlULongLongAdd((unsigned __int64)v65, v63, &pullResult);
          if ( v15 >= 0 )
          {
            if ( (unsigned __int64)(v70 + 3) > ullAugend + uAddend[1] )
            {
              v15 = -1073741789;
              goto LABEL_479;
            }
            v71 = (_QWORD *)pullResult;
            *v70 = 8;
            *v71 = v864;
            ++uAddend[0];
          }
        }
      }
      else
      {
        v375 = RtlUIntAdd(v63, 8u, &uAugend);
        v67 = v800;
        v15 = v375;
        if ( v375 >= 0 )
          v67 = uAugend;
        v800 = v67;
        if ( v375 >= 0 )
        {
          v15 = RtlUIntAdd(uAddend[1], v67, &uAddend[1]);
          if ( v15 >= 0 )
          {
            ++uAddend[0];
            goto LABEL_74;
          }
        }
      }
      if ( v15 < 0 )
        goto LABEL_479;
LABEL_74:
      if ( (int)StringCchLengthW(
                  L"ContentDeliveryManager-License-ContentDeliveryAllowed",
                  v67,
                  (unsigned __int64 *)&v768) < 0 )
      {
        v15 = -1073741762;
        goto LABEL_479;
      }
      v15 = RtlULongLongAdd((unsigned __int64)v768, 1uLL, (unsigned __int64 *)&v768);
      if ( v15 >= 0 )
      {
        v72 = (unsigned int)(2 * (_DWORD)v768);
        if ( (_DWORD)v72 )
        {
          if ( ullAugend )
          {
            v73 = 0;
            v74 = (unsigned int *)ullAugend;
            v768 = (LPVOID)ullAugend;
            if ( uAddend[0] )
            {
              while ( 1 )
              {
                v75 = RtlUIntAdd(v63, *v74, &uAugend);
                v15 = v75;
                if ( v75 >= 0 )
                  v77 = uAugend;
                v801 = v77;
                if ( v75 < 0 )
                  break;
                v15 = RtlULongLongAdd(v76, v77, (unsigned __int64 *)&v768);
                if ( v15 < 0 )
                  break;
                v74 = (unsigned int *)v768;
                if ( ++v73 >= uAddend[0] )
                  goto LABEL_84;
              }
            }
            else
            {
LABEL_84:
              v15 = RtlULongLongAdd((unsigned __int64)v74, v63, &pullResult);
              if ( v15 >= 0 )
              {
                if ( (unsigned __int64)v78 + v72 + 4 > ullAugend + uAddend[1] )
                {
                  v15 = -1073741789;
                }
                else
                {
                  v79 = (void *)pullResult;
                  *v78 = v72;
                  memcpy_0(v79, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v72);
                  ++uAddend[0];
                }
              }
            }
          }
          else
          {
            v376 = RtlUIntAdd(v63, v72, &uAugend);
            v377 = v801;
            v15 = v376;
            if ( v376 >= 0 )
              v377 = uAugend;
            v801 = v377;
            if ( v376 >= 0 )
            {
              v15 = RtlUIntAdd(uAddend[1], v377, &uAddend[1]);
              if ( v15 >= 0 )
              {
                ++uAddend[0];
                v15 = 0;
              }
            }
          }
        }
        else
        {
          v15 = -1073741811;
        }
      }
      if ( v15 < 0 )
        goto LABEL_479;
      v837 = v807;
      if ( ullAugend )
      {
        v80 = 0;
        v81 = (unsigned int *)ullAugend;
        v768 = (LPVOID)ullAugend;
        if ( uAddend[0] )
        {
          while ( 1 )
          {
            v82 = RtlUIntAdd(v63, *v81, &uAugend);
            v15 = v82;
            if ( v82 >= 0 )
              v84 = uAugend;
            v802 = v84;
            if ( v82 < 0 )
              break;
            v15 = RtlULongLongAdd(v83, v84, (unsigned __int64 *)&v768);
            if ( v15 < 0 )
              break;
            v81 = (unsigned int *)v768;
            if ( ++v80 >= uAddend[0] )
              goto LABEL_95;
          }
        }
        else
        {
LABEL_95:
          v15 = RtlULongLongAdd((unsigned __int64)v81, v63, &pullResult);
          if ( v15 >= 0 )
          {
            if ( (unsigned __int64)(v85 + 2) > ullAugend + uAddend[1] )
              goto LABEL_494;
            v86 = (_DWORD *)pullResult;
            *v85 = v63;
            *v86 = v837;
            ++uAddend[0];
          }
        }
      }
      else
      {
        v378 = RtlUIntAdd(v63, v63, &uAugend);
        v379 = v802;
        v15 = v378;
        if ( v378 >= 0 )
          v379 = uAugend;
        v802 = v379;
        if ( v378 >= 0 )
        {
          v15 = RtlUIntAdd(uAddend[1], v379, &uAddend[1]);
          if ( v15 >= 0 )
          {
            ++uAddend[0];
LABEL_99:
            v838 = v63;
            if ( !ullAugend )
            {
              v380 = RtlUIntAdd(v63, v63, &uAugend);
              v381 = v803;
              v15 = v380;
              if ( v380 >= 0 )
                v381 = uAugend;
              v803 = v381;
              if ( v380 >= 0 )
              {
                v15 = RtlUIntAdd(uAddend[1], v381, &uAddend[1]);
                if ( v15 >= 0 )
                {
                  ++uAddend[0];
LABEL_110:
                  v94 = RtlUIntAdd(v63, v63, &uAugend);
                  v96 = v788;
                  v15 = v94;
                  if ( v94 >= 0 )
                    v96 = uAugend;
                  v788 = v96;
                  if ( v94 < 0 )
                    goto LABEL_500;
                  uAugend = v96;
                  v97 = RtlUIntAdd(v95, 8u, puResult);
                  v99 = v98;
                  v15 = v97;
                  if ( v97 >= 0 )
                    v99 = puResult[0];
                  v788 = v99;
                  if ( v97 < 0 )
                    goto LABEL_500;
                  v15 = RtlUIntAdd(v98, v99, &uAugend);
                  if ( v15 < 0 )
                    goto LABEL_500;
                  v100 = RtlUIntAdd(v63, v63, puResult);
                  v15 = v100;
                  if ( v100 >= 0 )
                    v101 = puResult[0];
                  v788 = v101;
                  if ( v100 < 0 )
                    goto LABEL_500;
                  v15 = RtlUIntAdd(uAugend, v101, &uAugend);
                  if ( v15 < 0 )
                    goto LABEL_500;
                  v102 = RtlUIntAdd(v63, v63, puResult);
                  v15 = v102;
                  if ( v102 >= 0 )
                    v103 = puResult[0];
                  v788 = v103;
                  if ( v102 < 0 )
                    goto LABEL_500;
                  v15 = RtlUIntAdd(uAugend, v103, &uAugend);
                  if ( v15 < 0 )
                    goto LABEL_500;
                  v104 = RtlUIntAdd(v63, v63, puResult);
                  v15 = v104;
                  if ( v104 >= 0 )
                    v105 = puResult[0];
                  v788 = v105;
                  if ( v104 < 0 )
                    goto LABEL_500;
                  v15 = RtlUIntAdd(uAugend, v105, &uAugend);
                  if ( v15 < 0 )
                    goto LABEL_500;
                  v106 = RtlUIntAdd(v63, v63, puResult);
                  v15 = v106;
                  if ( v106 >= 0 )
                    v107 = puResult[0];
                  v788 = v107;
                  if ( v106 < 0 )
                  {
LABEL_500:
                    v108 = uAugend;
                  }
                  else
                  {
                    v15 = RtlUIntAdd(uAugend, v107, &uAugend);
                    v108 = uAugend;
                    if ( v15 >= 0 )
                      v108 = uAugend;
                  }
                  puResult[0] = v108;
                  if ( v15 >= 0 )
                  {
                    v109 = 0LL;
                    v826 = 0LL;
                    v768 = 0LL;
                    v110 = 0;
                    v111 = 0LL;
                    v797 = 0LL;
                    v112 = 0;
                    psz = 0LL;
                    v785 = 0;
                    v805 = 0LL;
                    v783 = 0LL;
                    v791 = 0;
                    v862 = __rdtsc();
                    v789 = 8;
                    v113 = RtlUIntAdd(8u, uAddend[1], &v789);
                    if ( v113 >= 0 )
                    {
                      v114 = (v789 + 7) & 0xFFFFFFF8;
                      if ( v114 < v789 )
                      {
                        v113 = -1073741675;
                      }
                      else
                      {
                        v789 = (v789 + 7) & 0xFFFFFFF8;
                        v115 = v114;
                        v116 = GetProcessHeap();
                        v117 = (char *)HeapAlloc(v116, 8u, v115);
                        v118 = v117;
                        if ( v117 )
                        {
                          v780 = v117;
                          *(_DWORD *)v117 = uAddend[0];
                          v113 = RtlULongLongAdd((unsigned __int64)v117, 4uLL, (unsigned __int64 *)&v780);
                          if ( v113 >= 0 )
                          {
                            v120 = v780;
                            *(_DWORD *)v780 = uAddend[1];
                            v113 = RtlULongLongAdd((unsigned __int64)v120, v119, (unsigned __int64 *)&v780);
                            if ( v113 >= 0 )
                            {
                              *(_QWORD *)&v118[v789 - 8] = v862;
                              memcpy_0(v780, (const void *)ullAugend, uAddend[1]);
                              v110 = v789;
                              v768 = v118;
                              v118 = 0LL;
                            }
                          }
                          if ( v118 )
                          {
                            v382 = GetProcessHeap();
                            HeapFree(v382, 0, v118);
                          }
                          v109 = (unsigned __int8 *)v768;
                        }
                        else
                        {
                          v113 = -1073741801;
                          v109 = 0LL;
                        }
                      }
                    }
                    v15 = v113 | 0x10000000;
                    if ( v15 < 0 )
                      goto LABEL_328;
                    v867 = 0LL;
                    v121 = 0LL;
                    v868 = 0LL;
                    v869 = 0LL;
                    v870 = 0LL;
                    lpMem = 0LL;
                    v866 = 0LL;
                    if ( v109 )
                    {
                      v122 = v110;
                      v780 = (void *)v110;
                      if ( v110
                        && (dwBytes = v110 + 8LL,
                            v123 = DirectUI::HAlloc(dwBytes),
                            k = (unsigned __int64)v123,
                            (v124 = v123) != 0LL) )
                      {
                        v125 = 0;
                        for ( i = 0LL; i < v110; ++i )
                          v125 ^= v109[i];
                        v127 = v109;
                        v776 = 0;
                        v128 = -1;
                        uAugend = 0;
                        v911 = -1;
                        LODWORD(v775) = 0;
                        v129 = v123;
                        v130 = 0;
                        v131 = v122 & 7;
                        if ( (v122 & 7) != 0 )
                        {
                          uAugend = 0;
                          v383 = 0;
                          LODWORD(v775) = 0;
                          v384 = 0;
                          v385 = 56;
                          do
                          {
                            v386 = *v127;
                            if ( v384 >= 4 )
                              v112 |= v386 << v385;
                            else
                              v383 |= v386 << (v385 - 32);
                            ++v384;
                            v385 -= 8;
                            ++v127;
                          }
                          while ( v384 < v131 );
                          LODWORD(v775) = v383;
                          uAugend = v112;
                          v387 = 0;
                          v130 = v383 ^ 0xB17A307A;
                          v388 = v112 ^ 0x42F6B18D;
                          v776 = v130;
                          v911 = v112 ^ 0x42F6B18D;
                          if ( (v122 & 7) != 0 )
                          {
                            do
                            {
                              if ( v387 >= 4 )
                              {
                                v388 = __ROL4__(v388, 8);
                                *v129 = v388;
                              }
                              else
                              {
                                v130 = __ROL4__(v130, 8);
                                *v129 = v130;
                              }
                              ++v387;
                              ++v129;
                            }
                            while ( v387 < v131 );
                            v130 = v776;
                            v388 = v911;
                          }
                          v389 = v131 - 4;
                          if ( v131 - 4 <= 0 )
                          {
                            v128 = 0;
                            v911 = 0;
                            if ( v389 < 0 )
                            {
                              v130 = v130 >> (-8 * v389) << (-8 * v389);
                              v776 = v130;
                            }
                          }
                          else
                          {
                            v128 = v388 >> (8 * (4 - v389)) << (8 * (4 - v389));
                            v911 = v128;
                          }
                        }
                        v132 = v122 >> 3;
                        if ( v122 >> 3 )
                        {
                          v133 = (int)v775;
                          v134 = v129 + 7;
                          v135 = uAugend;
                          v136 = v127 + 2;
                          do
                          {
                            v137 = *(v136 - 1) | (*(v136 - 2) << 8);
                            v138 = v136[2] << 8;
                            v139 = *v136;
                            v136 += 8;
                            v140 = *(v136 - 7) | ((v139 | (v137 << 8)) << 8);
                            v141 = *(v136 - 3) | ((*(v136 - 4) | ((*(v136 - 5) | v138) << 8)) << 8);
                            v142 = v141 ^ v128;
                            v143 = v130 ^ v140 ^ (v142 - 19032) ^ 0xC81ECB17;
                            v144 = (__ROR4__(v143, 7) + 45493 * __ROR4__(v130 ^ v140 ^ (v142 - 19032), 15)) ^ v142;
                            v145 = (51991 * __ROR4__(v144 - 1313519016, 9) - __ROR4__(v144, 10)) ^ v143;
                            v146 = (__ROL4__(v145, 5) + 51230 * __ROL4__(v145 ^ 0xCB17, 4)) ^ v144;
                            v147 = (-937506025 - (v146 ^ 0xB1B54A58)) ^ v145;
                            v148 = (45493 * v147 - (v147 >> 6) - 865822776) ^ v146;
                            v149 = (19032 * (__ROR4__(v148, 15) ^ 0xCB17)) ^ v147;
                            v150 = (51991 * (__ROR4__(~v149, 3) + 51230)) ^ v148;
                            v151 = (v150 + 937486993) ^ v149;
                            v152 = (45493 * (v151 ^ 0xC81E)) ^ __ROR4__(v151, 10) ^ v150;
                            v153 = __ROR4__(v152, 3) ^ (51991 * __ROL4__(v152 ^ 0x4A58, 6)) ^ v151;
                            v154 = (19032 * (__ROR4__(v153, 15) - 51230)) ^ v152;
                            v155 = (v154 >> 15) ^ (19032 * __ROL4__(v154 - 51991, 3)) ^ (v154 >> 1) ^ (19032 * (v154 ^ 0xC81E)) ^ v153;
                            v156 = (45493 * v155 - (v155 >> 13) + 1929740733) ^ v154;
                            v157 = __ROR4__(v156, 11) ^ (51991 * __ROR4__(-1313519016 - v156, 9)) ^ v155;
                            v158 = (v157 + 1313467786) ^ v156;
                            v159 = (19032 * (v158 ^ 0xB1B5) - __ROR4__(v158, 7)) ^ v157;
                            v160 = (45493 * __ROL4__(v159 ^ 0xC81E, 4) - __ROR4__(v159, 16)) ^ v158;
                            v161 = (__ROR4__(v160, 4) + 51991 * __ROR4__(-1313519016 - v160, 10)) ^ v159;
                            v162 = __ROR4__(v161, 9) ^ (51230 * __ROR4__(v161 + 1313519016, 4)) ^ v160;
                            v163 = (19032 * __ROL4__(v162 ^ 0xC81ECB17, 8) - __ROL4__(v162, 2)) ^ v161;
                            v164 = (45493 * __ROR4__(-937506025 - v163, 11) - __ROR4__(v163, 12)) ^ v162;
                            v165 = (v164 >> 8) ^ (51991 * (v164 ^ 0xB1B5)) ^ v163;
                            v776 = v133 ^ v165;
                            v133 = v140;
                            v911 = v165 ^ v164 ^ v135 ^ 0x79AB814F;
                            v135 = v141;
                            *(v134 - 4) = v776;
                            v776 = __ROR4__(v776, 8);
                            *v134 = v911;
                            v134 += 8;
                            v911 = __ROR4__(v911, 8);
                            *(v134 - 13) = v776;
                            v776 = __ROR4__(v776, 8);
                            *(v134 - 9) = v911;
                            v911 = __ROR4__(v911, 8);
                            *(v134 - 14) = v776;
                            v776 = __ROR4__(v776, 8);
                            *(v134 - 10) = v911;
                            v911 = __ROR4__(v911, 8);
                            *(v134 - 15) = v776;
                            *(v134 - 11) = v911;
                            v130 = __ROR4__(v776, 8);
                            v128 = __ROR4__(v911, 8);
                            v776 = v130;
                            v911 = v128;
                            --v132;
                          }
                          while ( v132 );
                          v122 = (unsigned __int64)v780;
                          v121 = 0LL;
                          v124 = (char *)k;
                        }
                        *(_QWORD *)&v124[v122] = v125;
                        v166 = dwBytes;
                        v866 = dwBytes;
                        lpMem = v124;
                        v867 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                        v868 = 8LL;
                        v870 = 160LL;
                        v869 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                        v167 = GetProcessHeap();
                        v168 = HeapAlloc(v167, 8u, 0x30uLL);
                        v169 = v168;
                        if ( v168 )
                        {
                          *v168 = v166;
                          v170 = GetProcessHeap();
                          v171 = HeapAlloc(v170, 8u, v166);
                          if ( !v171 )
                            goto LABEL_520;
                          *((_QWORD *)v169 + 1) = v171;
                          memcpy_0(v171, v124, v166);
                          v169[4] = 160;
                          v172 = GetProcessHeap();
                          v173 = HeapAlloc(v172, 8u, 0xA0uLL);
                          if ( !v173 )
                            goto LABEL_520;
                          *((_QWORD *)v169 + 3) = v173;
                          *v173 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                          v173[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                          v173[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                          v173[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                          v173[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                          v173[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                          v173[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                          v173[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                          v173[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                          v173[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                          v169[8] = 8;
                          v174 = GetProcessHeap();
                          v175 = HeapAlloc(v174, 8u, 8uLL);
                          if ( v175 )
                          {
                            *((_QWORD *)v169 + 5) = v175;
                            v121 = v169;
                            *v175 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                            v176 = 0;
                            v169 = 0LL;
                          }
                          else
                          {
LABEL_520:
                            v176 = -1073741801;
                          }
                          if ( v169 )
                          {
                            v390 = (void *)*((_QWORD *)v169 + 1);
                            if ( v390 )
                            {
                              v391 = GetProcessHeap();
                              HeapFree(v391, 0, v390);
                              *((_QWORD *)v169 + 1) = 0LL;
                            }
                            v392 = (void *)*((_QWORD *)v169 + 3);
                            if ( v392 )
                            {
                              v393 = GetProcessHeap();
                              HeapFree(v393, 0, v392);
                              *((_QWORD *)v169 + 3) = 0LL;
                            }
                            v394 = (void *)*((_QWORD *)v169 + 5);
                            if ( v394 )
                            {
                              v395 = GetProcessHeap();
                              HeapFree(v395, 0, v394);
                              *((_QWORD *)v169 + 5) = 0LL;
                            }
                            v396 = GetProcessHeap();
                            HeapFree(v396, 0, v169);
                          }
                        }
                        else
                        {
                          v176 = -1073741801;
                        }
                        v112 = 0;
                        if ( v176 >= 0 )
                        {
                          v826 = v121;
                          v121 = 0LL;
                        }
                      }
                      else
                      {
                        v176 = -1073741823;
                      }
                      v177 = lpMem;
                      if ( lpMem )
                      {
                        v178 = GetProcessHeap();
                        HeapFree(v178, 0, v177);
                        lpMem = 0LL;
                      }
                      if ( v121 )
                      {
                        v397 = (void *)v121[1];
                        if ( v397 )
                        {
                          v398 = GetProcessHeap();
                          HeapFree(v398, 0, v397);
                          v121[1] = 0LL;
                        }
                        v399 = (void *)v121[3];
                        if ( v399 )
                        {
                          v400 = GetProcessHeap();
                          HeapFree(v400, 0, v399);
                          v121[3] = 0LL;
                        }
                        v401 = (void *)v121[5];
                        if ( v401 )
                        {
                          v402 = GetProcessHeap();
                          HeapFree(v402, 0, v401);
                          v121[5] = 0LL;
                        }
                        v403 = GetProcessHeap();
                        HeapFree(v403, 0, v121);
                      }
                      v111 = 0LL;
                    }
                    else
                    {
                      v176 = -1073741811;
                    }
                    v15 = v176 | 0x10000000;
                    if ( v15 < 0 )
                      goto LABEL_328;
                    v179 = (const void **)v826;
                    uAugend = 4;
                    v180 = RtlUIntAdd(4u, *(_DWORD *)v826, &uAugend);
                    if ( v180 < 0
                      || (v180 = RtlUIntAdd(uAugend, 4u, &uAugend), v180 < 0)
                      || (v180 = RtlUIntAdd(uAugend, *((_DWORD *)v179 + 4), &uAugend), v180 < 0)
                      || (v180 = RtlUIntAdd(uAugend, 4u, &uAugend), v180 < 0) )
                    {
                      v181 = v811;
                    }
                    else
                    {
                      v180 = RtlUIntAdd(uAugend, *((_DWORD *)v179 + 8), &uAugend);
                      v181 = v811;
                      if ( v180 >= 0 )
                        v181 = uAugend;
                      v811 = v181;
                    }
                    if ( v180 >= 0 )
                    {
                      v182 = v181;
                      v183 = GetProcessHeap();
                      v184 = HeapAlloc(v183, 8u, v182);
                      v185 = v184;
                      if ( v184 )
                      {
                        v771 = v184;
                        *v184 = *(_DWORD *)v179;
                        v180 = RtlULongLongAdd((unsigned __int64)v184, 4uLL, (unsigned __int64 *)&v771);
                        if ( v180 >= 0 )
                        {
                          memcpy_0(v771, v179[1], *(unsigned int *)v179);
                          v180 = RtlULongLongAdd(
                                   (unsigned __int64)v771,
                                   *(unsigned int *)v179,
                                   (unsigned __int64 *)&v771);
                          if ( v180 >= 0 )
                          {
                            v186 = v771;
                            *(_DWORD *)v771 = *((_DWORD *)v179 + 4);
                            v180 = RtlULongLongAdd((unsigned __int64)v186, 4uLL, (unsigned __int64 *)&v771);
                            if ( v180 >= 0 )
                            {
                              memcpy_0(v771, v179[3], *((unsigned int *)v179 + 4));
                              v180 = RtlULongLongAdd(
                                       (unsigned __int64)v771,
                                       *((unsigned int *)v179 + 4),
                                       (unsigned __int64 *)&v771);
                              if ( v180 >= 0 )
                              {
                                v187 = v771;
                                *(_DWORD *)v771 = *((_DWORD *)v179 + 8);
                                v180 = RtlULongLongAdd((unsigned __int64)v187, 4uLL, (unsigned __int64 *)&v771);
                                if ( v180 >= 0 )
                                {
                                  memcpy_0(v771, v179[5], *((unsigned int *)v179 + 8));
                                  v180 = RtlULongLongAdd(
                                           (unsigned __int64)v771,
                                           *((unsigned int *)v179 + 8),
                                           (unsigned __int64 *)&v771);
                                  if ( v180 >= 0 )
                                  {
                                    v112 = v811;
                                    v111 = v185;
                                    v797 = v185;
                                    v185 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v185 )
                        {
                          v404 = GetProcessHeap();
                          HeapFree(v404, 0, v185);
                        }
                      }
                      else
                      {
                        v180 = -1073741801;
                      }
                    }
                    v15 = v180 | 0x10000000;
                    if ( v15 < 0 )
                      goto LABEL_328;
                    v188 = 0;
                    v871 = 0LL;
                    v839 = 0;
                    v189 = 0;
                    v872 = 0LL;
                    v840 = 0;
                    v806 = 8;
                    v190 = RtlUIntAdd(8u, puResult[0], &v806);
                    v15 = v190 | 0x10000000;
                    if ( v190 >= 0 )
                    {
                      v192 = (v806 + 7) & 0xFFFFFFF8;
                      if ( v192 < v806 )
                      {
                        v15 = -1073741675;
                      }
                      else
                      {
                        v821 = (v806 + 7) & 0xFFFFFFF8;
                        v193 = RtlUIntAdd(v192, v191, &v821);
                        v194 = v822;
                        v15 = v193;
                        if ( v193 >= 0 )
                          v194 = v821;
                        v822 = v194;
                      }
                      if ( v15 < 0 )
                        goto LABEL_328;
                      if ( !ullAugend || uAddend[0] <= 1 )
                        goto LABEL_539;
                      v195 = (unsigned int *)ullAugend;
                      k = ullAugend;
                      while ( 1 )
                      {
                        v196 = *v195;
                        v15 = RtlULongLongAdd((unsigned __int64)v195, 4uLL, &k);
                        if ( v15 < 0 )
                          break;
                        v15 = RtlULongLongAdd(k, v196, &k);
                        if ( v15 < 0 )
                          break;
                        v195 = (unsigned int *)k;
                        if ( v197 != -1 )
                        {
                          v15 = RtlULongLongAdd(k, 4uLL, &k);
                          if ( v15 >= 0 )
                          {
                            v199 = k;
                            v188 = v198;
                            if ( !v198 )
                              v199 = 0LL;
                            v839 = v198;
                            v871 = v199;
                          }
                          break;
                        }
                      }
                      if ( v15 < 0 )
                        goto LABEL_328;
                      if ( uAddend[0] > 2 )
                      {
                        v200 = (unsigned int *)ullAugend;
                        k = ullAugend;
                        while ( 1 )
                        {
                          v201 = *v200;
                          v15 = RtlULongLongAdd((unsigned __int64)v200, 4uLL, &k);
                          if ( v15 < 0 )
                            break;
                          v15 = RtlULongLongAdd(k, v201, &k);
                          if ( v15 < 0 )
                            break;
                          v200 = (unsigned int *)k;
                          if ( (unsigned int)(v203 + 1) >= 2 )
                          {
                            v15 = RtlULongLongAdd(k, 4uLL, &k);
                            if ( v15 >= 0 )
                            {
                              v205 = k;
                              v189 = v204;
                              v840 = v204;
                              if ( !v204 )
                                v205 = 0LL;
                              v872 = v205;
                            }
                            break;
                          }
                        }
                        if ( v15 < 0 )
                          goto LABEL_328;
                        uAugend = 4;
                        v15 = RtlUIntAdd(4u, v202, &uAugend);
                        if ( v15 < 0
                          || (v15 = RtlUIntAdd(uAugend, 4u, &uAugend), v15 < 0)
                          || (v15 = RtlUIntAdd(uAugend, v188, &uAugend), v15 < 0)
                          || (v15 = RtlUIntAdd(uAugend, 4u, &uAugend), v15 < 0) )
                        {
                          v206 = v823;
                        }
                        else
                        {
                          v15 = RtlUIntAdd(uAugend, v189, &uAugend);
                          v206 = v823;
                          if ( v15 >= 0 )
                            v206 = uAugend;
                          v823 = v206;
                        }
                        if ( v15 < 0 )
                          goto LABEL_328;
                        if ( v206 > 0x400000 )
                        {
                          v15 = -2147418113;
                          goto LABEL_328;
                        }
                        v785 = v206;
                      }
                      else
                      {
LABEL_539:
                        v15 = -1073741811;
                      }
                    }
                    if ( v15 < 0 )
                      goto LABEL_328;
                    v207 = v785;
                    v208 = GetProcessHeap();
                    v209 = (unsigned int *)HeapAlloc(v208, 8u, v207);
                    if ( v209 )
                    {
                      v210 = v209;
                      psz = (unsigned __int64)v209;
                      v15 = 0x10000000;
                    }
                    else
                    {
                      v15 = -805306345;
                      v210 = 0LL;
                    }
                    if ( v15 < 0 )
                      goto LABEL_328;
                    if ( !v111 || !v210 )
                    {
                      v15 = -2147024809;
                      goto LABEL_328;
                    }
                    v903 = v785;
                    v901[0] = v111;
                    v902 = v112;
                    v901[1] = v210;
                    v904 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v212 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v901);
                      v213 = v785;
                      v15 = v212 | 0x10000000;
                      if ( v212 >= 0 )
                        v213 = v903;
                      v785 = v213;
                    }
                    else
                    {
                      LastError = GetLastError();
                      v15 = LastError;
                      if ( LastError > 0 )
                        v15 = (unsigned __int16)LastError | 0x80070000;
                      if ( v15 >= 0 )
                        v15 = -2147467259;
                      v213 = v785;
                    }
                    if ( v15 == -805306333 )
                    {
                      v15 = -2147024774;
                      goto LABEL_328;
                    }
                    if ( v15 < 0 )
                      goto LABEL_328;
                    v780 = 0LL;
                    uAugend = 0;
                    *(_QWORD *)puResult = v210;
                    if ( v213 >= 4 )
                    {
                      v214 = *v210;
                      v216 = RtlULongLongAdd((unsigned __int64)v210, 4uLL, (unsigned __int64 *)puResult);
                      if ( v216 < 0 )
                        goto LABEL_553;
                      v216 = RtlUIntAdd(0, v215, &uAugend);
                      if ( v216 < 0 )
                        goto LABEL_553;
                      if ( v217 - uAugend >= v214 )
                      {
                        dwBytes = *(_QWORD *)puResult;
                        v216 = RtlULongLongAdd(*(unsigned __int64 *)puResult, v214, (unsigned __int64 *)puResult);
                        if ( v216 < 0 )
                          goto LABEL_553;
                        v216 = RtlUIntAdd(uAugend, v218, &uAugend);
                        if ( v216 < 0 )
                          goto LABEL_553;
                        if ( v219 - uAugend >= 4 )
                        {
                          v220 = (unsigned int)**(_DWORD **)puResult;
                          v216 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
                          if ( v216 < 0 )
                            goto LABEL_553;
                          v216 = RtlUIntAdd(uAugend, v221, &uAugend);
                          if ( v216 < 0 )
                            goto LABEL_553;
                          if ( v222 - uAugend >= (unsigned int)v220 )
                          {
                            v223 = *(const void **)puResult;
                            v216 = RtlULongLongAdd(
                                     *(unsigned __int64 *)puResult,
                                     (unsigned int)v220,
                                     (unsigned __int64 *)puResult);
                            if ( v216 < 0 )
                              goto LABEL_553;
                            v216 = RtlUIntAdd(uAugend, v224, &uAugend);
                            if ( v216 < 0 )
                              goto LABEL_553;
                            if ( v225 - uAugend >= v226 )
                            {
                              v227 = (unsigned int)**(_DWORD **)puResult;
                              v216 = RtlULongLongAdd(*(unsigned __int64 *)puResult, v226, (unsigned __int64 *)puResult);
                              if ( v216 < 0 )
                                goto LABEL_553;
                              v216 = RtlUIntAdd(uAugend, v228, &uAugend);
                              if ( v216 < 0 )
                                goto LABEL_553;
                              if ( v229 - uAugend >= (unsigned int)v227 )
                              {
                                v216 = RtlUIntAdd(uAugend, v227, &uAugend);
                                if ( v216 < 0 )
                                {
LABEL_553:
                                  v241 = 0LL;
                                  goto LABEL_273;
                                }
                                if ( v230 == uAugend && v214 + (_DWORD)v227 + (_DWORD)v220 + 12LL == v230 )
                                {
                                  v231 = GetProcessHeap();
                                  v232 = HeapAlloc(v231, 8u, 0x30uLL);
                                  v233 = v232;
                                  if ( !v232 )
                                  {
                                    v216 = -1073741801;
LABEL_268:
                                    v241 = 0LL;
                                    if ( v216 >= 0 )
                                      v241 = (unsigned __int64 *)v780;
                                    v805 = v241;
                                    v242 = 0LL;
                                    if ( v216 < 0 )
                                      v242 = v780;
                                    if ( v242 )
                                    {
                                      v413 = (void *)v242[1];
                                      if ( v413 )
                                      {
                                        v414 = GetProcessHeap();
                                        HeapFree(v414, 0, v413);
                                        v242[1] = 0LL;
                                      }
                                      v415 = (void *)v242[3];
                                      if ( v415 )
                                      {
                                        v416 = GetProcessHeap();
                                        HeapFree(v416, 0, v415);
                                        v242[3] = 0LL;
                                      }
                                      v417 = (void *)v242[5];
                                      if ( v417 )
                                      {
                                        v418 = GetProcessHeap();
                                        HeapFree(v418, 0, v417);
                                        v242[5] = 0LL;
                                      }
                                      v419 = GetProcessHeap();
                                      HeapFree(v419, 0, v242);
                                      v241 = (unsigned __int64 *)v805;
                                    }
LABEL_273:
                                    v15 = v216 | 0x10000000;
                                    if ( v15 < 0 )
                                      goto LABEL_328;
                                    v863 = 0LL;
                                    v243 = 0LL;
                                    v813 = 0LL;
                                    if ( !v241 || (v244 = v241[1], (k = v244) == 0) || !*(_DWORD *)v241 )
                                    {
                                      v15 = -805306355;
                                      goto LABEL_295;
                                    }
                                    v245 = *(unsigned int *)v241;
                                    if ( v245 )
                                    {
                                      v246 = v245 - 8;
                                      dwBytes = v246;
                                      v247 = DirectUI::HAlloc(v246);
                                      v780 = v247;
                                      v248 = v247;
                                      if ( v247 )
                                      {
                                        v773 = 0;
                                        v249 = (unsigned __int8 *)v244;
                                        v250 = 0;
                                        v251 = v247;
                                        v252 = 0;
                                        v253 = v246 & 7;
                                        if ( (v246 & 7) != 0 )
                                        {
                                          v909 = -1;
                                          v254 = 0;
                                          LODWORD(v775) = 0;
                                          v420 = 0;
                                          v421 = 56;
                                          do
                                          {
                                            v422 = *v249;
                                            if ( v420 >= 4 )
                                              v254 |= v422 << v421;
                                            else
                                              v252 |= v422 << (v421 - 32);
                                            ++v420;
                                            v421 -= 8;
                                            ++v249;
                                          }
                                          while ( v420 < v253 );
                                          LODWORD(v775) = v252;
                                          v252 ^= 0x92F65A5u;
                                          v423 = v254 ^ 0x699A899C;
                                          v773 = v252;
                                          v909 = v254 ^ 0x699A899C;
                                          v424 = 0;
                                          if ( (v246 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v424 >= 4 )
                                              {
                                                v423 = __ROL4__(v423, 8);
                                                *v251 = v423;
                                              }
                                              else
                                              {
                                                v252 = __ROL4__(v252, 8);
                                                *v251 = v252;
                                              }
                                              ++v424;
                                              ++v251;
                                            }
                                            while ( v424 < v253 );
                                            v252 = v773;
                                            v423 = v909;
                                          }
                                          v425 = v253 - 4;
                                          if ( v253 - 4 <= 0 )
                                          {
                                            v909 = 0;
                                            v255 = 0;
                                            if ( v425 < 0 )
                                            {
                                              v252 = v252 >> (-8 * v425) << (-8 * v425);
                                              v773 = v252;
                                            }
                                          }
                                          else
                                          {
                                            v255 = v423 >> (8 * (4 - v425)) << (8 * (4 - v425));
                                            v909 = v255;
                                          }
                                        }
                                        else
                                        {
                                          LODWORD(v775) = 0;
                                          v254 = -1;
                                          v255 = 0;
                                          v909 = 0;
                                        }
                                        v256 = v246 >> 3;
                                        if ( v246 >> 3 )
                                        {
                                          v257 = (int)v775;
                                          v258 = v251 + 7;
                                          v259 = v249 + 2;
                                          do
                                          {
                                            v260 = *(v259 - 1) | (*(v259 - 2) << 8);
                                            v261 = v259[2] << 8;
                                            v262 = *v259;
                                            v259 += 8;
                                            v263 = *(v259 - 7) | ((v262 | (v260 << 8)) << 8);
                                            v264 = v263 ^ v252;
                                            v265 = *(v259 - 3) | ((*(v259 - 4) | ((*(v259 - 5) | v261) << 8)) << 8);
                                            v266 = v255 ^ v264 ^ v265 ^ 0xAC987321;
                                            v267 = (__ROL4__(v266, 10) + 4991 * __ROL4__(v266 + 1419157410, 5)) ^ v264;
                                            v268 = (43881 * __ROR4__(v267 + 133239679, 9) - __ROL4__(v267, 2)) ^ v266;
                                            v269 = (24670 * v268 - (v268 >> 13) - 123127970) ^ v267;
                                            v270 = (2033 * __ROL4__(v269 ^ 0xAB69, 6) - __ROL4__(v269, 2)) ^ v268;
                                            v271 = (133239679 - (v270 ^ 0xAB69605E)) ^ v269;
                                            v272 = (43881 * (v271 ^ 0x137F)) ^ __ROR4__(v271, 6) ^ v270;
                                            v273 = (__ROL4__(v272, 2) + 24670 * __ROR4__(v272 + 133239679, 15)) ^ v271;
                                            v274 = (2033 * __ROR4__(v273 + 1419157410, 14) - __ROL4__(v273, 8)) ^ v272;
                                            v275 = __ROR4__(v274, 10) ^ (4991 * __ROR4__(v274 ^ 0xAB69605E, 12)) ^ v273;
                                            v276 = (v275 >> 10) ^ (43881 * (v275 ^ 0x7F1)) ^ v274;
                                            v277 = (2033 * (__ROR4__(~v276, 5) + 24670)) ^ v275;
                                            v278 = v276 ^ (v277 - 2033) ^ 0xAB69605E;
                                            v279 = ((v278 >> 2) + 4991 * __ROL4__(v276 ^ (v277 - 2033) ^ 0xAB6967AF, 2)) ^ v277;
                                            v280 = (__ROL4__(v279, 7) + 43881 * __ROR4__(v279 - 133239679, 6)) ^ v278;
                                            v281 = (24670 * (v280 ^ 0x137F) + __ROR4__(v280, 9)) ^ v279;
                                            v282 = (__ROL4__(v281, 7) + 2033 * __ROL4__(v281 ^ 0xAB69, 5)) ^ v280;
                                            v283 = v282 ^ v281 ^ 0xAC987321;
                                            v284 = (4991 * (__ROR4__(v283, 3) - 43881)) ^ v282;
                                            v285 = (24670 * __ROR4__(v284 - 133239679, 1) - __ROR4__(v284, 6)) ^ v283;
                                            v286 = (__ROL4__(v285, 14) + 2033 * __ROL4__(v285 - 1419157410, 3)) ^ v284;
                                            v287 = (4991 * __ROL4__(v286 - 1419157410, 15) - __ROR4__(v286, 14)) ^ v285;
                                            v288 = (v287 >> 3) ^ (43881 * (v287 ^ 0x605E)) ^ v286;
                                            v909 = v254 ^ v288;
                                            v254 = v265;
                                            v289 = v257 ^ __ROL4__(v288, 2) ^ (24670 * __ROL4__(v288 ^ 0x7F1137F, 4));
                                            v257 = v263;
                                            v773 = v289 ^ v287;
                                            *(v258 - 4) = v289 ^ v287;
                                            v773 = __ROR4__(v773, 8);
                                            *v258 = v909;
                                            v258 += 8;
                                            v909 = __ROR4__(v909, 8);
                                            *(v258 - 13) = v773;
                                            v773 = __ROR4__(v773, 8);
                                            *(v258 - 9) = v909;
                                            v909 = __ROR4__(v909, 8);
                                            *(v258 - 14) = v773;
                                            v773 = __ROR4__(v773, 8);
                                            *(v258 - 10) = v909;
                                            v909 = __ROR4__(v909, 8);
                                            *(v258 - 15) = v773;
                                            *(v258 - 11) = v909;
                                            v252 = __ROR4__(v773, 8);
                                            v255 = __ROR4__(v909, 8);
                                            v773 = v252;
                                            v909 = v255;
                                            --v256;
                                          }
                                          while ( v256 );
                                          v246 = dwBytes;
                                          v250 = 0;
                                          v248 = v780;
                                        }
                                        for ( j = 0LL; j < v246; ++j )
                                          v250 ^= v248[j];
                                        if ( v250 == *(_QWORD *)(v246 + k) )
                                        {
                                          v243 = v248;
                                          v863 = v246;
                                          v813 = v248;
                                          v248 = 0LL;
                                          v291 = 0;
                                        }
                                        else
                                        {
                                          v243 = v813;
                                          v291 = -1073425151;
                                        }
                                        if ( v248 )
                                        {
                                          DirectUI::HFree(v248);
                                          v243 = v813;
                                        }
                                        if ( v291 >= 0 )
                                        {
                                          v15 = 0x10000000;
                                          v783 = v243;
                                          v243 = 0LL;
                                          v813 = 0LL;
                                          v791 = v863;
                                          goto LABEL_293;
                                        }
                                      }
                                      else
                                      {
                                        v243 = v813;
                                      }
                                    }
                                    v15 = -805306367;
LABEL_293:
                                    if ( v243 )
                                    {
                                      v426 = GetProcessHeap();
                                      HeapFree(v426, 0, v243);
                                      v813 = 0LL;
                                    }
LABEL_295:
                                    if ( v15 >= 0 )
                                    {
                                      v292 = (char *)v783;
                                      uAugend = 0;
                                      v780 = v783;
                                      if ( v791 >= 4 )
                                      {
                                        LODWORD(v771) = *(_DWORD *)v783;
                                        v294 = RtlULongLongAdd((unsigned __int64)v783, 4uLL, (unsigned __int64 *)&v780);
                                        if ( v294 < 0 )
                                          goto LABEL_327;
                                        v294 = RtlUIntAdd(0, v293, &uAugend);
                                        if ( v294 < 0 )
                                          goto LABEL_327;
                                        if ( v791 - uAugend >= v296 )
                                        {
                                          v297 = *(unsigned int *)v780;
                                          v294 = RtlULongLongAdd(
                                                   (unsigned __int64)v780,
                                                   v295,
                                                   (unsigned __int64 *)&v780);
                                          if ( v294 < 0 )
                                            goto LABEL_327;
                                          v294 = RtlUIntAdd(uAugend, v298, &uAugend);
                                          if ( v294 < 0 )
                                            goto LABEL_327;
                                          if ( v791 - uAugend >= (unsigned int)v297 )
                                          {
                                            v294 = RtlUIntAdd(uAugend, v297, &uAugend);
                                            if ( v294 < 0 )
                                              goto LABEL_327;
                                            v299 = v780;
                                            if ( &v292[v791] >= (char *)v780 + v297
                                              && (unsigned __int64)&v292[v791 - v297 - (_QWORD)v780] < 8 )
                                            {
                                              uAugend = 0;
                                              v300 = 0LL;
                                              v294 = 0;
                                              v301 = 0;
                                              if ( !v780 )
                                              {
LABEL_319:
                                                if ( (_DWORD)v297 )
                                                {
                                                  v308 = GetProcessHeap();
                                                  v300 = HeapAlloc(v308, 8u, v297);
                                                  if ( !v300 )
                                                  {
                                                    v294 = -1073741801;
                                                    goto LABEL_325;
                                                  }
                                                  v294 = 0;
                                                }
                                                if ( v299 )
                                                  memcpy_0(v300, v299, v297);
                                                v795 = v300;
                                                v794 = __PAIR64__(v297, v301);
LABEL_325:
                                                if ( v294 < 0 || (_DWORD)v771 == (_DWORD)v794 )
                                                  goto LABEL_327;
                                                goto LABEL_594;
                                              }
                                              v294 = RtlULongLongAdd(
                                                       (unsigned __int64)v780,
                                                       (unsigned int)v297,
                                                       &dwBytes);
                                              if ( v294 < 0 )
                                                goto LABEL_325;
                                              v303 = dwBytes;
                                              if ( (unsigned __int64)v299 < dwBytes )
                                              {
                                                do
                                                {
                                                  v294 = RtlULongLongAdd((unsigned __int64)v302, 4uLL, &dwBytes);
                                                  if ( v294 < 0 )
                                                    goto LABEL_325;
                                                  if ( dwBytes > v303 )
                                                    goto LABEL_592;
                                                  v305 = RtlUIntAdd(4u, *v304, puResult);
                                                  v294 = v305;
                                                  if ( v305 >= 0 )
                                                    v307 = puResult[0];
                                                  v841 = v307;
                                                  if ( v305 < 0 )
                                                    goto LABEL_325;
                                                  v294 = RtlULongLongAdd(v306, v307, (unsigned __int64 *)&v780);
                                                  if ( v294 < 0 )
                                                    goto LABEL_325;
                                                  v302 = v780;
                                                  if ( (unsigned __int64)v780 > v303 )
                                                    goto LABEL_592;
                                                  ++uAugend;
                                                }
                                                while ( (unsigned __int64)v780 < v303 );
                                              }
                                              if ( v302 == (void *)v303 )
                                              {
                                                v301 = uAugend;
                                                goto LABEL_319;
                                              }
LABEL_592:
                                              v294 = -1073741811;
LABEL_327:
                                              v15 = v294 | 0x10000000;
                                              goto LABEL_328;
                                            }
                                          }
                                        }
                                      }
LABEL_594:
                                      v294 = -1073741762;
                                      goto LABEL_327;
                                    }
LABEL_328:
                                    v309 = v768;
                                    if ( v768 )
                                    {
                                      v310 = GetProcessHeap();
                                      HeapFree(v310, 0, v309);
                                    }
                                    v311 = v826;
                                    if ( v826 )
                                    {
                                      v312 = (void *)*((_QWORD *)v826 + 1);
                                      if ( v312 )
                                      {
                                        v313 = GetProcessHeap();
                                        HeapFree(v313, 0, v312);
                                        v311[1] = 0LL;
                                      }
                                      v314 = (void *)v311[3];
                                      if ( v314 )
                                      {
                                        v315 = GetProcessHeap();
                                        HeapFree(v315, 0, v314);
                                        v311[3] = 0LL;
                                      }
                                      v316 = (void *)v311[5];
                                      if ( v316 )
                                      {
                                        v317 = GetProcessHeap();
                                        HeapFree(v317, 0, v316);
                                        v311[5] = 0LL;
                                      }
                                      v318 = GetProcessHeap();
                                      HeapFree(v318, 0, v311);
                                      v826 = 0LL;
                                    }
                                    v319 = v797;
                                    if ( v797 )
                                    {
                                      v320 = GetProcessHeap();
                                      HeapFree(v320, 0, v319);
                                    }
                                    v321 = (void *)psz;
                                    if ( psz )
                                    {
                                      v322 = GetProcessHeap();
                                      HeapFree(v322, 0, v321);
                                    }
                                    v323 = v805;
                                    if ( v805 )
                                    {
                                      v324 = (void *)*((_QWORD *)v805 + 1);
                                      if ( v324 )
                                      {
                                        v325 = GetProcessHeap();
                                        HeapFree(v325, 0, v324);
                                        v323[1] = 0LL;
                                      }
                                      v326 = (void *)v323[3];
                                      if ( v326 )
                                      {
                                        v327 = GetProcessHeap();
                                        HeapFree(v327, 0, v326);
                                        v323[3] = 0LL;
                                      }
                                      v328 = (void *)v323[5];
                                      if ( v328 )
                                      {
                                        v329 = GetProcessHeap();
                                        HeapFree(v329, 0, v328);
                                        v323[5] = 0LL;
                                      }
                                      v330 = GetProcessHeap();
                                      HeapFree(v330, 0, v323);
                                    }
                                    v331 = v783;
                                    if ( v783 )
                                    {
                                      v332 = GetProcessHeap();
                                      HeapFree(v332, 0, v331);
                                    }
                                    if ( v15 < 0 )
                                      goto LABEL_433;
                                    if ( !(_DWORD)v794 )
                                      goto LABEL_595;
                                    if ( v795 )
                                    {
                                      psz = (unsigned __int64)v795;
                                      v15 = RtlULongLongAdd((unsigned __int64)v795, 4uLL, &psz);
                                      if ( v15 < 0 )
                                      {
                                        v333 = v843;
                                        v334 = v874;
                                      }
                                      else
                                      {
                                        v334 = (int *)psz;
                                        v843 = v333;
                                        if ( !v333 )
                                          v334 = 0LL;
                                        v874 = v334;
                                      }
                                      if ( v15 < 0 )
                                        goto LABEL_433;
                                      if ( v333 != 4 )
                                        goto LABEL_598;
                                      v792 = *v334;
                                    }
                                    else
                                    {
                                      v15 = -1073741811;
                                    }
                                    if ( v15 < 0 )
                                      goto LABEL_433;
                                    v15 = v792;
                                    if ( v792 == -805306333 )
                                      v15 = -2147024774;
                                    v792 = v15;
                                    if ( v15 != -2147024774 && v15 < 0 )
                                      goto LABEL_433;
                                    if ( (_DWORD)v794 != 6 )
                                    {
LABEL_595:
                                      v15 = -1073425151;
                                      goto LABEL_433;
                                    }
                                    if ( v795 )
                                    {
                                      v335 = (unsigned __int64)v795;
                                      k = (unsigned __int64)v795;
                                      do
                                      {
                                        v15 = RtlULongLongAdd(v335, 4uLL, &k);
                                        if ( v15 < 0 )
                                          goto LABEL_600;
                                        v15 = RtlULongLongAdd(k, v336, &k);
                                        if ( v15 < 0 )
                                          goto LABEL_600;
                                        v335 = k;
                                      }
                                      while ( v337 == -1 );
                                      v15 = RtlULongLongAdd(k, 4uLL, &k);
                                      if ( v15 < 0 )
                                      {
LABEL_600:
                                        v338 = v844;
                                        v339 = v875;
                                        goto LABEL_377;
                                      }
                                      v339 = (_QWORD *)k;
                                      v844 = v338;
                                      if ( !v338 )
                                        v339 = 0LL;
                                      v875 = v339;
LABEL_377:
                                      if ( v15 < 0 )
                                        goto LABEL_433;
                                      if ( v338 != 8 )
                                        goto LABEL_598;
                                      v880 = *v339;
                                    }
                                    else
                                    {
                                      v15 = -1073741811;
                                    }
                                    if ( v15 < 0 )
                                      goto LABEL_433;
                                    if ( v795 )
                                    {
                                      v340 = (unsigned __int64)v795;
                                      k = (unsigned __int64)v795;
                                      do
                                      {
                                        v15 = RtlULongLongAdd(v340, 4uLL, &k);
                                        if ( v15 < 0 )
                                          goto LABEL_602;
                                        v15 = RtlULongLongAdd(k, v341, &k);
                                        if ( v15 < 0 )
                                          goto LABEL_602;
                                        v340 = k;
                                      }
                                      while ( (unsigned int)(v342 + 1) < 2 );
                                      v15 = RtlULongLongAdd(k, 4uLL, &k);
                                      if ( v15 < 0 )
                                      {
LABEL_602:
                                        v343 = v847;
                                        v344 = v876;
                                        goto LABEL_390;
                                      }
                                      v344 = (_DWORD *)k;
                                      v847 = v343;
                                      if ( !v343 )
                                        v344 = 0LL;
                                      v876 = v344;
LABEL_390:
                                      if ( v15 < 0 )
                                        goto LABEL_433;
                                      if ( v343 != 4 )
                                        goto LABEL_598;
                                      v851 = *v344;
                                    }
                                    else
                                    {
                                      v15 = -1073741811;
                                    }
                                    if ( v15 < 0 )
                                      goto LABEL_433;
                                    if ( !v795 )
                                    {
                                      v15 = -1073741811;
                                      goto LABEL_433;
                                    }
                                    v345 = (unsigned __int64)v795;
                                    k = (unsigned __int64)v795;
                                    do
                                    {
                                      v15 = RtlULongLongAdd(v345, 4uLL, &k);
                                      if ( v15 < 0 )
                                        goto LABEL_604;
                                      v15 = RtlULongLongAdd(k, v346, &k);
                                      if ( v15 < 0 )
                                        goto LABEL_604;
                                      v345 = k;
                                    }
                                    while ( (unsigned int)(v347 + 1) < 3 );
                                    v15 = RtlULongLongAdd(k, 4uLL, &k);
                                    if ( v15 < 0 )
                                    {
LABEL_604:
                                      v349 = v877;
                                      goto LABEL_403;
                                    }
                                    v349 = (const void *)k;
                                    v848 = v348;
                                    if ( !v348 )
                                      v349 = 0LL;
                                    v877 = v349;
LABEL_403:
                                    if ( v15 < 0 )
                                      goto LABEL_433;
                                    v350 = (unsigned int *)v795;
                                    k = (unsigned __int64)v795;
                                    do
                                    {
                                      v351 = *v350;
                                      v15 = RtlULongLongAdd((unsigned __int64)v350, 4uLL, &k);
                                      if ( v15 < 0 )
                                        goto LABEL_605;
                                      v15 = RtlULongLongAdd(k, v351, &k);
                                      if ( v15 < 0 )
                                        goto LABEL_605;
                                      v350 = (unsigned int *)k;
                                    }
                                    while ( (unsigned int)(v352 + 1) < 4 );
                                    v15 = RtlULongLongAdd(k, 4uLL, &k);
                                    if ( v15 < 0 )
                                    {
LABEL_605:
                                      v353 = v835;
                                      v354 = v878;
                                      goto LABEL_412;
                                    }
                                    v354 = (unsigned int *)k;
                                    v835 = v353;
                                    if ( !v353 )
                                      v354 = 0LL;
                                    v878 = v354;
LABEL_412:
                                    if ( v15 < 0 )
                                    {
                                      v355 = v849;
                                    }
                                    else
                                    {
                                      if ( v353 != 4 )
                                        goto LABEL_598;
                                      v355 = *v354;
                                      v849 = *v354;
                                    }
                                    if ( v15 < 0 )
                                      goto LABEL_433;
                                    v356 = (unsigned int *)v795;
                                    k = (unsigned __int64)v795;
                                    do
                                    {
                                      v357 = *v356;
                                      v15 = RtlULongLongAdd((unsigned __int64)v356, 4uLL, &k);
                                      if ( v15 < 0 )
                                        goto LABEL_607;
                                      v15 = RtlULongLongAdd(k, v357, &k);
                                      if ( v15 < 0 )
                                        goto LABEL_607;
                                      v356 = (unsigned int *)k;
                                    }
                                    while ( (unsigned int)(v359 + 1) < 5 );
                                    v15 = RtlULongLongAdd(k, 4uLL, &k);
                                    if ( v15 < 0 )
                                    {
LABEL_607:
                                      v360 = v850;
                                      v361 = v879;
                                      goto LABEL_424;
                                    }
                                    v361 = (_DWORD *)k;
                                    v850 = v360;
                                    if ( !v360 )
                                      v361 = 0LL;
                                    v879 = v361;
LABEL_424:
                                    if ( v15 < 0 )
                                    {
                                      v362 = v814;
LABEL_427:
                                      if ( v15 >= 0 )
                                      {
                                        if ( v856 == v880 )
                                        {
                                          v819 = v851;
                                          v818 = v355;
                                          v807 = v362;
                                          if ( v355 > 4 || v358 > 4 )
                                          {
                                            v15 = -2147024774;
                                          }
                                          else
                                          {
                                            memcpy_0(m_p, v349, v358);
                                            if ( v792 )
                                              v15 = v792;
                                          }
                                          goto LABEL_433;
                                        }
                                        goto LABEL_595;
                                      }
LABEL_433:
                                      v3 = v764;
                                      v4 = v762;
                                      goto LABEL_434;
                                    }
                                    if ( v360 == 4 )
                                    {
                                      v362 = *v361;
                                      v814 = *v361;
                                      goto LABEL_427;
                                    }
LABEL_598:
                                    v15 = -1073741789;
                                    goto LABEL_433;
                                  }
                                  v234 = (const void *)dwBytes;
                                  if ( dwBytes )
                                  {
                                    *(_DWORD *)v232 = v214;
                                    v235 = GetProcessHeap();
                                    v236 = HeapAlloc(v235, 8u, v214);
                                    if ( !v236 )
                                      goto LABEL_555;
                                    v233[1] = v236;
                                    memcpy_0(v236, v234, v214);
                                  }
                                  else
                                  {
                                    *(_DWORD *)v232 = 0;
                                    v232[1] = 0LL;
                                  }
                                  if ( v223 )
                                  {
                                    *((_DWORD *)v233 + 4) = v220;
                                    v237 = GetProcessHeap();
                                    v238 = HeapAlloc(v237, 8u, v220);
                                    if ( !v238 )
                                      goto LABEL_555;
                                    v233[3] = v238;
                                    memcpy_0(v238, v223, v220);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v233 + 4) = 0;
                                    v233[3] = 0LL;
                                  }
                                  if ( !*(_QWORD *)puResult )
                                  {
                                    *((_DWORD *)v233 + 8) = 0;
                                    v233[5] = 0LL;
                                    goto LABEL_266;
                                  }
                                  *((_DWORD *)v233 + 8) = v227;
                                  v239 = GetProcessHeap();
                                  v240 = HeapAlloc(v239, 8u, v227);
                                  if ( v240 )
                                  {
                                    v233[5] = v240;
                                    memcpy_0(v240, *(const void **)puResult, v227);
LABEL_266:
                                    v780 = v233;
                                    v216 = 0;
                                    v233 = 0LL;
                                    goto LABEL_267;
                                  }
LABEL_555:
                                  v216 = -1073741801;
LABEL_267:
                                  if ( v233 )
                                  {
                                    v406 = (void *)v233[1];
                                    if ( v406 )
                                    {
                                      v407 = GetProcessHeap();
                                      HeapFree(v407, 0, v406);
                                      v233[1] = 0LL;
                                    }
                                    v408 = (void *)v233[3];
                                    if ( v408 )
                                    {
                                      v409 = GetProcessHeap();
                                      HeapFree(v409, 0, v408);
                                      v233[3] = 0LL;
                                    }
                                    v410 = (void *)v233[5];
                                    if ( v410 )
                                    {
                                      v411 = GetProcessHeap();
                                      HeapFree(v411, 0, v410);
                                      v233[5] = 0LL;
                                    }
                                    v412 = GetProcessHeap();
                                    HeapFree(v412, 0, v233);
                                  }
                                  goto LABEL_268;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v216 = -1073741762;
                    goto LABEL_553;
                  }
                  goto LABEL_479;
                }
              }
              goto LABEL_109;
            }
            v87 = 0;
            v88 = (unsigned int *)ullAugend;
            v768 = (LPVOID)ullAugend;
            if ( uAddend[0] )
            {
              while ( 1 )
              {
                v89 = RtlUIntAdd(v63, *v88, &uAugend);
                v15 = v89;
                if ( v89 >= 0 )
                  v91 = uAugend;
                v803 = v91;
                if ( v89 < 0 )
                  break;
                v15 = RtlULongLongAdd(v90, v91, (unsigned __int64 *)&v768);
                if ( v15 < 0 )
                  break;
                v88 = (unsigned int *)v768;
                if ( ++v87 >= uAddend[0] )
                  goto LABEL_106;
              }
LABEL_109:
              if ( v15 >= 0 )
                goto LABEL_110;
LABEL_479:
              v4 = v762;
              goto LABEL_480;
            }
LABEL_106:
            v15 = RtlULongLongAdd((unsigned __int64)v88, v63, &pullResult);
            if ( v15 < 0 )
              goto LABEL_109;
            if ( (unsigned __int64)(v92 + 2) <= ullAugend + uAddend[1] )
            {
              v93 = (_DWORD *)pullResult;
              *v92 = v63;
              *v93 = v838;
              ++uAddend[0];
              goto LABEL_109;
            }
LABEL_494:
            v15 = -1073741789;
            goto LABEL_479;
          }
        }
      }
      if ( v15 < 0 )
        goto LABEL_479;
      goto LABEL_99;
    }
    v54 = 0;
    v55 = (unsigned int *)ullAugend;
    v768 = (LPVOID)ullAugend;
    if ( uAddend[0] )
    {
      while ( 1 )
      {
        v56 = RtlUIntAdd(4u, *v55, &uAugend);
        v15 = v56;
        if ( v56 >= 0 )
          v59 = uAugend;
        v799 = v59;
        if ( v56 < 0 )
          break;
        v15 = RtlULongLongAdd(v58, v59, (unsigned __int64 *)&v768);
        if ( v15 < 0 )
          goto LABEL_61;
        v55 = (unsigned int *)v768;
        if ( ++v54 >= uAddend[0] )
          goto LABEL_58;
      }
      v63 = v57;
      goto LABEL_62;
    }
LABEL_58:
    v15 = RtlULongLongAdd((unsigned __int64)v55, 4uLL, &pullResult);
    if ( v15 < 0 )
    {
      v63 = v60;
      goto LABEL_62;
    }
    if ( (unsigned __int64)v61 + v12 + 4 <= ullAugend + uAddend[1] )
    {
      v62 = (void *)pullResult;
      *v61 = v12;
      memcpy_0(v62, v11, v12);
      ++uAddend[0];
LABEL_61:
      v63 = 4LL;
      goto LABEL_62;
    }
    goto LABEL_456;
  }
LABEL_457:
  v4 = v11;
LABEL_480:
  v3 = v7;
LABEL_434:
  v363 = (void *)ullAugend;
  *(_QWORD *)uAddend = 0LL;
  if ( ullAugend )
  {
    v364 = GetProcessHeap();
    HeapFree(v364, 0, v363);
    ullAugend = 0LL;
  }
  v365 = v795;
  v794 = 0LL;
  if ( v795 )
  {
    v366 = GetProcessHeap();
    HeapFree(v366, 0, v365);
    v795 = 0LL;
  }
  if ( v3 )
  {
    v367 = GetProcessHeap();
    HeapFree(v367, 0, v3);
  }
  if ( v4 )
  {
    v368 = GetProcessHeap();
    HeapFree(v368, 0, v4);
  }
  if ( v15 < 0 )
    goto LABEL_451;
  if ( v807 )
  {
    v834 = 0;
    v778 = 0LL;
    v427 = 0LL;
    v779 = 0LL;
    v428 = 0LL;
    v824 = 0LL;
    v825 = 0LL;
    v881 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v857 = 160LL;
    v429 = GetProcessHeap();
    v430 = HeapAlloc(v429, 8u, 0xA0uLL);
    v431 = v430;
    if ( !v430 )
    {
LABEL_995:
      v778 = 0LL;
      v756 = v779;
      if ( v779 )
      {
        v757 = GetProcessHeap();
        HeapFree(v757, 0, v756);
        v779 = 0LL;
      }
      v824 = 0LL;
      v758 = v825;
      if ( v825 )
      {
        v759 = GetProcessHeap();
        HeapFree(v759, 0, v758);
        v825 = 0LL;
      }
      if ( v427 )
      {
        v760 = GetProcessHeap();
        HeapFree(v760, 0, v427);
      }
      if ( v428 )
      {
        v761 = GetProcessHeap();
        HeapFree(v761, 0, v428);
      }
      goto LABEL_444;
    }
    memcpy_0(v430, v881, v857);
    v432 = (unsigned int)v857;
    v427 = v431;
    v763 = v431;
    v858 = 8LL;
    v882 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v433 = GetProcessHeap();
    v434 = HeapAlloc(v433, 8u, 8uLL);
    v435 = v434;
    if ( !v434 )
    {
      v428 = 0LL;
      goto LABEL_995;
    }
    memcpy_0(v434, v882, v858);
    v436 = v858;
    v765 = v435;
    v883 = __rdtsc();
    uAugend = 0;
    if ( (int)RtlUIntAdd(4u, 4u, puResult) < 0 )
      goto LABEL_654;
    v808 = puResult[0];
    if ( (int)RtlUIntAdd(0, puResult[0], &uAugend) < 0 )
      goto LABEL_654;
    if ( (int)RtlUIntAdd(v437, v432, puResult) < 0 )
      goto LABEL_654;
    v808 = puResult[0];
    v438 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
    if ( (v440 | v438) < 0 )
      goto LABEL_654;
    if ( (int)RtlUIntAdd(v439, v436, puResult) < 0 )
      goto LABEL_654;
    v808 = puResult[0];
    v441 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
    if ( (v443 | v441) < 0 )
      goto LABEL_654;
    if ( (int)RtlUIntAdd(v442, v442 + 4, puResult) < 0 )
      goto LABEL_654;
    v808 = puResult[0];
    v444 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
    if ( (v445 | v444) < 0 )
      goto LABEL_654;
    HIDWORD(v778) = uAugend;
    v446 = uAugend;
    v447 = GetProcessHeap();
    v448 = HeapAlloc(v447, 8u, v446);
    if ( !v448 )
      goto LABEL_654;
    v779 = v448;
    LODWORD(v778) = 0;
    v852 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v448, 4uLL, &pullResult) < 0
      || v449 + 2 > (unsigned int *)((char *)v449 + HIDWORD(v778)) )
    {
      goto LABEL_654;
    }
    v451 = (_DWORD *)pullResult;
    *v449 = v450;
    *v451 = v852;
    v452 = v778 + 1;
    LODWORD(v778) = v778 + 1;
    if ( (_DWORD)v432 )
    {
      if ( !v779 )
      {
        if ( (int)RtlUIntAdd(v450, v432, &uAugend) < 0 )
          goto LABEL_654;
        v853 = uAugend;
        if ( (int)RtlUIntAdd(HIDWORD(v778), uAugend, (unsigned int *)&v778 + 1) < 0 )
          goto LABEL_654;
        v452 = v778 + 1;
        LODWORD(v778) = v778 + 1;
        goto LABEL_637;
      }
      v453 = (unsigned int *)v779;
      v454 = 0;
      v783 = v779;
      if ( v452 )
      {
        while ( (int)RtlUIntAdd(4u, *v453, &uAugend) >= 0 )
        {
          v853 = uAugend;
          if ( (int)RtlULongLongAdd(v455, uAugend, (unsigned __int64 *)&v783) < 0 )
            break;
          v453 = (unsigned int *)v783;
          if ( ++v454 >= v456 )
            goto LABEL_632;
        }
        goto LABEL_654;
      }
LABEL_632:
      v457 = RtlULongLongAdd((unsigned __int64)v453, 4uLL, &pullResult);
      if ( v457 < 0 || (char *)v458 + v432 + 4 > (char *)v779 + HIDWORD(v778) )
        goto LABEL_654;
      v459 = (void *)pullResult;
      *v458 = v432;
      memcpy_0(v459, v431, v432);
      v452 = v778 + 1;
      LODWORD(v778) = v778 + 1;
    }
    else
    {
      v457 = -1073741811;
    }
    if ( v457 < 0 )
      goto LABEL_654;
LABEL_637:
    if ( v436 )
    {
      if ( !v779 )
      {
        if ( (int)RtlUIntAdd(4u, v436, &uAugend) < 0 )
          goto LABEL_654;
        v828 = uAugend;
        if ( (int)RtlUIntAdd(HIDWORD(v778), uAugend, (unsigned int *)&v778 + 1) < 0 )
          goto LABEL_654;
        v452 = v778 + 1;
        LODWORD(v778) = v778 + 1;
        goto LABEL_651;
      }
      v460 = (unsigned int *)v779;
      v461 = 0;
      v783 = v779;
      if ( v452 )
      {
        while ( (int)RtlUIntAdd(4u, *v460, &uAugend) >= 0 )
        {
          v828 = uAugend;
          if ( (int)RtlULongLongAdd(v462, uAugend, (unsigned __int64 *)&v783) < 0 )
            break;
          v460 = (unsigned int *)v783;
          if ( ++v461 >= v463 )
            goto LABEL_646;
        }
        goto LABEL_654;
      }
LABEL_646:
      v464 = RtlULongLongAdd((unsigned __int64)v460, 4uLL, &pullResult);
      if ( v464 < 0 || (char *)v465 + v436 + 4 > (char *)v779 + HIDWORD(v778) )
        goto LABEL_654;
      v466 = (void *)pullResult;
      *v465 = v436;
      memcpy_0(v466, v435, v436);
      v452 = v778 + 1;
      LODWORD(v778) = v778 + 1;
    }
    else
    {
      v464 = -1073741811;
    }
    if ( v464 < 0 )
      goto LABEL_654;
LABEL_651:
    v884 = v883;
    if ( v779 )
    {
      v467 = (unsigned int *)v779;
      v468 = 0;
      v783 = v779;
      if ( v452 )
      {
        while ( (int)RtlUIntAdd(4u, *v467, &uAugend) >= 0 )
        {
          v829 = uAugend;
          if ( (int)RtlULongLongAdd(v469, uAugend, (unsigned __int64 *)&v783) < 0 )
            break;
          v467 = (unsigned int *)v783;
          if ( ++v468 >= v470 )
            goto LABEL_659;
        }
        goto LABEL_654;
      }
LABEL_659:
      if ( (int)RtlULongLongAdd((unsigned __int64)v467, 4uLL, &pullResult) < 0
        || v471 + 3 > (_DWORD *)((char *)v779 + HIDWORD(v778)) )
      {
        goto LABEL_654;
      }
      v472 = (_QWORD *)pullResult;
      *v471 = 8;
      *v472 = v884;
    }
    else
    {
      if ( (int)RtlUIntAdd(4u, 8u, &uAugend) < 0 )
        goto LABEL_654;
      v829 = uAugend;
      if ( (int)RtlUIntAdd(HIDWORD(v778), uAugend, (unsigned int *)&v778 + 1) < 0 )
        goto LABEL_654;
    }
    LODWORD(v778) = v778 + 1;
    if ( (int)RtlUIntAdd(4u, 4u, &uAugend) >= 0 )
    {
      v830 = uAugend;
      puResult[0] = uAugend;
      if ( (int)RtlUIntAdd(v473, 8u, &uAugend) >= 0 )
      {
        v830 = uAugend;
        if ( (int)RtlUIntAdd(v474, uAugend, puResult) >= 0 )
        {
          v780 = 0LL;
          v475 = 0;
          v827 = 0LL;
          v783 = 0LL;
          v476 = 0LL;
          LODWORD(v771) = 0;
          v804.m_p = 0LL;
          v786 = 0;
          k = 0LL;
          v805 = 0LL;
          v793 = 0;
          v859 = __rdtsc();
          v790 = 8;
          v477 = RtlUIntAdd(8u, HIDWORD(v778), &v790);
          if ( v477 >= 0 )
          {
            v479 = (v790 + 7) & 0xFFFFFFF8;
            if ( v479 >= v790 )
            {
              v790 = (v790 + 7) & 0xFFFFFFF8;
              v480 = v479;
              v481 = GetProcessHeap();
              v482 = HeapAlloc(v481, 8u, v480);
              if ( v482 )
              {
                *v482 = v778;
                v768 = v482;
                v477 = RtlULongLongAdd((unsigned __int64)v482, 4uLL, (unsigned __int64 *)&v768);
                if ( v477 < 0
                  || (v484 = v768,
                      *(_DWORD *)v768 = HIDWORD(v778),
                      v477 = RtlULongLongAdd((unsigned __int64)v484, v483, (unsigned __int64 *)&v768),
                      v477 < 0) )
                {
                  v478 = 0LL;
                }
                else
                {
                  *(_QWORD *)((char *)v482 + v790 - 8) = v859;
                  memcpy_0(v768, v779, HIDWORD(v778));
                  v475 = v790;
                  v478 = v482;
                  v780 = v482;
                  v482 = 0LL;
                }
                if ( v482 )
                {
                  v485 = GetProcessHeap();
                  HeapFree(v485, 0, v482);
                  v478 = v780;
                }
              }
              else
              {
                v477 = -1073741801;
                v478 = 0LL;
              }
            }
            else
            {
              v477 = -1073741675;
            }
          }
          v486 = v477 | 0x10000000;
          if ( v486 < 0 )
            goto LABEL_950;
          v886 = 0LL;
          v487 = 0LL;
          v887 = 0LL;
          v888 = 0LL;
          v889 = 0LL;
          v845 = 0LL;
          v885 = 0LL;
          if ( v478 )
          {
            v489 = v475;
            psz = v475;
            if ( v475 && (v490 = DirectUI::HAlloc(v475 + 8LL), (v797 = v490) != 0LL) )
            {
              v491 = v475 == 0;
              v492 = 0;
              v493 = (unsigned __int8 *)v780;
              v494 = 0LL;
              if ( !v491 )
              {
                do
                  v492 ^= *((_BYTE *)v780 + v494++);
                while ( v494 < v489 );
              }
              v495 = -1;
              v777 = 0;
              v772 = -1;
              LODWORD(v775) = 0;
              v496 = v490;
              uAugend = 0;
              v497 = 0;
              v498 = v489 & 7;
              if ( (v489 & 7) != 0 )
              {
                v499 = 0;
                LODWORD(v775) = 0;
                v500 = 0;
                uAugend = 0;
                v501 = 56;
                do
                {
                  v502 = *v493;
                  if ( v500 >= 4 )
                  {
                    v503 = uAugend;
                    v499 |= v502 << v501;
                  }
                  else
                  {
                    v503 = (v502 << (v501 - 32)) | uAugend;
                    uAugend = v503;
                  }
                  ++v500;
                  v501 -= 8;
                  ++v493;
                }
                while ( v500 < v498 );
                LODWORD(v775) = v499;
                v504 = v499 ^ 0x42F6B18D;
                v497 = v503 ^ 0xB17A307A;
                v772 = v504;
                v777 = v503 ^ 0xB17A307A;
                v505 = 0;
                if ( (v489 & 7) != 0 )
                {
                  do
                  {
                    if ( v505 >= 4 )
                    {
                      v504 = __ROL4__(v504, 8);
                      *v496 = v504;
                    }
                    else
                    {
                      v497 = __ROL4__(v497, 8);
                      *v496 = v497;
                    }
                    ++v505;
                    ++v496;
                  }
                  while ( v505 < v498 );
                  v497 = v777;
                  v504 = v772;
                }
                v506 = v498 - 4;
                if ( v498 - 4 <= 0 )
                {
                  v495 = 0;
                  v772 = 0;
                  if ( v506 < 0 )
                  {
                    v497 = v497 >> (-8 * v506) << (-8 * v506);
                    v777 = v497;
                  }
                }
                else
                {
                  v495 = v504 >> (8 * (4 - v506)) << (8 * (4 - v506));
                  v772 = v495;
                }
              }
              v507 = v489 >> 3;
              if ( v489 >> 3 )
              {
                v508 = (int)v775;
                v509 = v493 + 2;
                v510 = uAugend;
                v511 = v496 + 7;
                v512 = v507;
                do
                {
                  v513 = *(v509 - 1) | (*(v509 - 2) << 8);
                  v514 = v509[2] << 8;
                  v515 = *v509;
                  v509 += 8;
                  v516 = *(v509 - 7) | ((v515 | (v513 << 8)) << 8);
                  v517 = *(v509 - 3) | ((*(v509 - 4) | ((*(v509 - 5) | v514) << 8)) << 8);
                  v518 = v517 ^ v495;
                  v519 = v516 ^ v497 ^ (v518 - 19032) ^ 0xC81ECB17;
                  v520 = (__ROR4__(v519, 7) + 45493 * __ROR4__(v516 ^ v497 ^ (v518 - 19032), 15)) ^ v518;
                  v521 = (51991 * __ROR4__(v520 - 1313519016, 9) - __ROR4__(v520, 10)) ^ v519;
                  v522 = (__ROL4__(v521, 5) + 51230 * __ROL4__(v521 ^ 0xCB17, 4)) ^ v520;
                  v523 = (-937506025 - (v522 ^ 0xB1B54A58)) ^ v521;
                  v524 = (45493 * v523 - (v523 >> 6) - 865822776) ^ v522;
                  v525 = (19032 * (__ROR4__(v524, 15) ^ 0xCB17)) ^ v523;
                  v526 = (51991 * (__ROR4__(~v525, 3) + 51230)) ^ v524;
                  v527 = (v526 + 937486993) ^ v525;
                  v528 = (45493 * (v527 ^ 0xC81E)) ^ __ROR4__(v527, 10) ^ v526;
                  v529 = __ROR4__(v528, 3) ^ (51991 * __ROL4__(v528 ^ 0x4A58, 6)) ^ v527;
                  v530 = (19032 * (__ROR4__(v529, 15) - 51230)) ^ v528;
                  v531 = (v530 >> 15) ^ (19032 * __ROL4__(v530 - 51991, 3)) ^ (v530 >> 1) ^ (19032 * (v530 ^ 0xC81E)) ^ v529;
                  v532 = (45493 * v531 - (v531 >> 13) + 1929740733) ^ v530;
                  v533 = __ROR4__(v532, 11) ^ (51991 * __ROR4__(-1313519016 - v532, 9)) ^ v531;
                  v534 = (v533 + 1313467786) ^ v532;
                  v535 = (19032 * (v534 ^ 0xB1B5) - __ROR4__(v534, 7)) ^ v533;
                  v536 = (45493 * __ROL4__(v535 ^ 0xC81E, 4) - __ROR4__(v535, 16)) ^ v534;
                  v537 = (__ROR4__(v536, 4) + 51991 * __ROR4__(-1313519016 - v536, 10)) ^ v535;
                  v538 = __ROR4__(v537, 9) ^ (51230 * __ROR4__(v537 + 1313519016, 4)) ^ v536;
                  v539 = (19032 * __ROL4__(v538 ^ 0xC81ECB17, 8) - __ROL4__(v538, 2)) ^ v537;
                  v540 = (45493 * __ROR4__(-937506025 - v539, 11) - __ROR4__(v539, 12)) ^ v538;
                  v541 = 51991 * (v540 ^ 0xB1B5);
                  v542 = v540 >> 8;
                  v543 = v508 ^ v540;
                  v508 = v517;
                  v544 = v542 ^ v541 ^ v539;
                  v777 = v510 ^ v544;
                  v510 = v516;
                  v772 = v544 ^ v543 ^ 0x79AB814F;
                  *(v511 - 4) = v777;
                  v777 = __ROR4__(v777, 8);
                  *v511 = v772;
                  v511 += 8;
                  v772 = __ROR4__(v772, 8);
                  *(v511 - 13) = v777;
                  v777 = __ROR4__(v777, 8);
                  *(v511 - 9) = v772;
                  v772 = __ROR4__(v772, 8);
                  *(v511 - 14) = v777;
                  v777 = __ROR4__(v777, 8);
                  *(v511 - 10) = v772;
                  v772 = __ROR4__(v772, 8);
                  *(v511 - 15) = v777;
                  *(v511 - 11) = v772;
                  v497 = __ROR4__(v777, 8);
                  v495 = __ROR4__(v772, 8);
                  v777 = v497;
                  v772 = v495;
                  --v512;
                }
                while ( v512 );
                v489 = psz;
                v1 = 0;
                v487 = 0LL;
                v476 = 0LL;
              }
              v545 = v797;
              v546 = v489 + 8;
              *(_QWORD *)((char *)v797 + v489) = v492;
              v845 = v545;
              v885 = v489 + 8;
              v886 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
              v887 = 8LL;
              v889 = 160LL;
              v888 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
              v547 = GetProcessHeap();
              v548 = HeapAlloc(v547, 8u, 0x30uLL);
              v549 = v548;
              if ( v548 )
              {
                *v548 = v546;
                v550 = GetProcessHeap();
                v551 = HeapAlloc(v550, 8u, v546);
                if ( !v551 )
                  goto LABEL_709;
                *((_QWORD *)v549 + 1) = v551;
                memcpy_0(v551, v545, v546);
                v549[4] = 160;
                v552 = GetProcessHeap();
                v553 = HeapAlloc(v552, 8u, 0xA0uLL);
                if ( !v553 )
                  goto LABEL_709;
                *((_QWORD *)v549 + 3) = v553;
                *v553 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                v553[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                v553[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                v553[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                v553[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                v553[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                v553[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                v553[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                v553[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                v553[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                v549[8] = 8;
                v554 = GetProcessHeap();
                v555 = HeapAlloc(v554, 8u, 8uLL);
                if ( v555 )
                {
                  *((_QWORD *)v549 + 5) = v555;
                  v487 = v549;
                  *v555 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                  v488 = 0;
                  v549 = 0LL;
                }
                else
                {
LABEL_709:
                  v488 = -1073741801;
                }
                if ( v549 )
                {
                  v556 = (void *)*((_QWORD *)v549 + 1);
                  if ( v556 )
                  {
                    v557 = GetProcessHeap();
                    HeapFree(v557, 0, v556);
                    *((_QWORD *)v549 + 1) = 0LL;
                  }
                  v558 = (void *)*((_QWORD *)v549 + 3);
                  if ( v558 )
                  {
                    v559 = GetProcessHeap();
                    HeapFree(v559, 0, v558);
                    *((_QWORD *)v549 + 3) = 0LL;
                  }
                  v560 = (void *)*((_QWORD *)v549 + 5);
                  if ( v560 )
                  {
                    v561 = GetProcessHeap();
                    HeapFree(v561, 0, v560);
                    *((_QWORD *)v549 + 5) = 0LL;
                  }
                  v562 = GetProcessHeap();
                  HeapFree(v562, 0, v549);
                }
              }
              else
              {
                v488 = -1073741801;
              }
              if ( v488 >= 0 )
              {
                v827 = v487;
                v487 = 0LL;
              }
            }
            else
            {
              v488 = -1073741823;
            }
            v563 = v845;
            if ( v845 )
            {
              v564 = GetProcessHeap();
              HeapFree(v564, 0, v563);
              v845 = 0LL;
            }
            if ( v487 )
            {
              v565 = (void *)v487[1];
              if ( v565 )
              {
                v566 = GetProcessHeap();
                HeapFree(v566, 0, v565);
                v487[1] = 0LL;
              }
              v567 = (void *)v487[3];
              if ( v567 )
              {
                v568 = GetProcessHeap();
                HeapFree(v568, 0, v567);
                v487[3] = 0LL;
              }
              v569 = (void *)v487[5];
              if ( v569 )
              {
                v570 = GetProcessHeap();
                HeapFree(v570, 0, v569);
                v487[5] = 0LL;
              }
              v571 = GetProcessHeap();
              HeapFree(v571, 0, v487);
            }
          }
          else
          {
            v488 = -1073741811;
          }
          v486 = v488 | 0x10000000;
          if ( v486 < 0 )
            goto LABEL_950;
          v572 = (const void **)v827;
          uAugend = 4;
          v573 = RtlUIntAdd(4u, *(_DWORD *)v827, &uAugend);
          if ( v573 < 0
            || (v573 = RtlUIntAdd(uAugend, 4u, &uAugend), v573 < 0)
            || (v573 = RtlUIntAdd(uAugend, *((_DWORD *)v572 + 4), &uAugend), v573 < 0)
            || (v573 = RtlUIntAdd(uAugend, 4u, &uAugend), v573 < 0) )
          {
            v574 = v809;
          }
          else
          {
            v573 = RtlUIntAdd(uAugend, *((_DWORD *)v572 + 8), &uAugend);
            v574 = v809;
            if ( v573 >= 0 )
              v574 = uAugend;
            v809 = v574;
          }
          if ( v573 >= 0 )
          {
            v575 = v574;
            v576 = GetProcessHeap();
            v577 = HeapAlloc(v576, 8u, v575);
            if ( v577 )
            {
              v578 = *(_DWORD *)v572;
              v775 = v577;
              *v577 = v578;
              v573 = RtlULongLongAdd((unsigned __int64)v577, 4uLL, (unsigned __int64 *)&v775);
              if ( v573 >= 0 )
              {
                memcpy_0(v775, v572[1], *(unsigned int *)v572);
                v573 = RtlULongLongAdd((unsigned __int64)v775, *(unsigned int *)v572, (unsigned __int64 *)&v775);
                if ( v573 >= 0 )
                {
                  v579 = v775;
                  *(_DWORD *)v775 = *((_DWORD *)v572 + 4);
                  v573 = RtlULongLongAdd((unsigned __int64)v579, 4uLL, (unsigned __int64 *)&v775);
                  if ( v573 >= 0 )
                  {
                    memcpy_0(v775, v572[3], *((unsigned int *)v572 + 4));
                    v573 = RtlULongLongAdd(
                             (unsigned __int64)v775,
                             *((unsigned int *)v572 + 4),
                             (unsigned __int64 *)&v775);
                    if ( v573 >= 0 )
                    {
                      v580 = v775;
                      *(_DWORD *)v775 = *((_DWORD *)v572 + 8);
                      v573 = RtlULongLongAdd((unsigned __int64)v580, 4uLL, (unsigned __int64 *)&v775);
                      if ( v573 >= 0 )
                      {
                        memcpy_0(v775, v572[5], *((unsigned int *)v572 + 8));
                        v573 = RtlULongLongAdd(
                                 (unsigned __int64)v775,
                                 *((unsigned int *)v572 + 8),
                                 (unsigned __int64 *)&v775);
                        if ( v573 >= 0 )
                        {
                          v783 = v577;
                          v577 = 0LL;
                          LODWORD(v771) = v809;
                        }
                      }
                    }
                  }
                }
              }
              if ( v577 )
              {
                v581 = GetProcessHeap();
                HeapFree(v581, 0, v577);
              }
            }
            else
            {
              v573 = -1073741801;
            }
          }
          v486 = v573 | 0x10000000;
          if ( v486 < 0 )
            goto LABEL_950;
          v890 = 0LL;
          v582 = 0;
          v831 = 0;
          v583 = 0;
          v891 = 0LL;
          v832 = 0;
          v810 = 8;
          v584 = RtlUIntAdd(8u, puResult[0], &v810);
          v486 = v584 | 0x10000000;
          if ( v584 >= 0 )
          {
            v586 = (v810 + 7) & 0xFFFFFFF8;
            if ( v586 >= v810 )
            {
              v815 = (v810 + 7) & 0xFFFFFFF8;
              v587 = RtlUIntAdd(v586, v585, &v815);
              v588 = v816;
              v486 = v587;
              if ( v587 >= 0 )
                v588 = v815;
              v816 = v588;
            }
            else
            {
              v486 = -1073741675;
            }
            if ( v486 < 0 )
              goto LABEL_950;
            if ( !v779 || (unsigned int)v778 <= 1 )
              goto LABEL_788;
            v589 = (unsigned int *)v779;
            *(_QWORD *)puResult = v779;
            while ( 1 )
            {
              v590 = *v589;
              v486 = RtlULongLongAdd((unsigned __int64)v589, 4uLL, (unsigned __int64 *)puResult);
              if ( v486 < 0 )
                break;
              v486 = RtlULongLongAdd(*(unsigned __int64 *)puResult, v590, (unsigned __int64 *)puResult);
              if ( v486 < 0 )
                break;
              v589 = *(unsigned int **)puResult;
              if ( v591 != -1 )
              {
                v486 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
                if ( v486 >= 0 )
                {
                  v593 = *(_QWORD *)puResult;
                  v582 = v592;
                  v831 = v592;
                  if ( !v592 )
                    v593 = 0LL;
                  v890 = v593;
                }
                break;
              }
            }
            if ( v486 < 0 )
              goto LABEL_950;
            if ( (unsigned int)v778 > 2 )
            {
              v594 = (unsigned int *)v779;
              *(_QWORD *)puResult = v779;
              while ( 1 )
              {
                v595 = *v594;
                v486 = RtlULongLongAdd((unsigned __int64)v594, 4uLL, (unsigned __int64 *)puResult);
                if ( v486 < 0 )
                  break;
                v486 = RtlULongLongAdd(*(unsigned __int64 *)puResult, v595, (unsigned __int64 *)puResult);
                if ( v486 < 0 )
                  break;
                v594 = *(unsigned int **)puResult;
                if ( (unsigned int)(v597 + 1) >= 2 )
                {
                  v486 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
                  if ( v486 >= 0 )
                  {
                    v599 = *(_QWORD *)puResult;
                    v583 = v598;
                    v832 = v598;
                    if ( !v598 )
                      v599 = 0LL;
                    v891 = v599;
                  }
                  break;
                }
              }
              if ( v486 < 0 )
                goto LABEL_950;
              uAugend = 4;
              v486 = RtlUIntAdd(4u, v596, &uAugend);
              if ( v486 < 0
                || (v486 = RtlUIntAdd(uAugend, v600, &uAugend), v486 < 0)
                || (v486 = RtlUIntAdd(uAugend, v582, &uAugend), v486 < 0)
                || (v486 = RtlUIntAdd(uAugend, 4u, &uAugend), v486 < 0) )
              {
                v601 = v817;
              }
              else
              {
                v486 = RtlUIntAdd(uAugend, v583, &uAugend);
                v601 = v817;
                if ( v486 >= 0 )
                  v601 = uAugend;
                v817 = v601;
              }
              if ( v486 < 0 )
                goto LABEL_950;
              if ( v601 > 0x400000 )
              {
                v486 = -2147418113;
LABEL_950:
                v725 = v780;
                if ( v780 )
                {
                  v726 = GetProcessHeap();
                  HeapFree(v726, 0, v725);
                }
                v727 = v827;
                if ( v827 )
                {
                  v728 = (void *)*((_QWORD *)v827 + 1);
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
                  v827 = 0LL;
                }
                v735 = v783;
                if ( v783 )
                {
                  v736 = GetProcessHeap();
                  HeapFree(v736, 0, v735);
                }
                v737 = v804.m_p;
                if ( v804.m_p )
                {
                  v738 = GetProcessHeap();
                  HeapFree(v738, 0, v737);
                }
                if ( v476 )
                {
                  v739 = (void *)v476[1];
                  if ( v739 )
                  {
                    v740 = GetProcessHeap();
                    HeapFree(v740, 0, v739);
                    v476[1] = 0LL;
                  }
                  v741 = (void *)v476[3];
                  if ( v741 )
                  {
                    v742 = GetProcessHeap();
                    HeapFree(v742, 0, v741);
                    v476[3] = 0LL;
                  }
                  v743 = (void *)v476[5];
                  if ( v743 )
                  {
                    v744 = GetProcessHeap();
                    HeapFree(v744, 0, v743);
                    v476[5] = 0LL;
                  }
                  v745 = GetProcessHeap();
                  HeapFree(v745, 0, v476);
                }
                v746 = v805;
                if ( v805 )
                {
                  v747 = GetProcessHeap();
                  HeapFree(v747, 0, v746);
                }
                if ( v486 >= 0 )
                {
                  if ( (_DWORD)v824 )
                  {
                    v748 = (unsigned int *)v825;
                    if ( v825 )
                    {
                      psz = (unsigned __int64)v825;
                      if ( (int)RtlULongLongAdd((unsigned __int64)v825, 4uLL, &psz) >= 0 )
                      {
                        v752 = (int *)psz;
                        v894 = v751;
                        if ( !v751 )
                          v752 = 0LL;
                        v906 = v752;
                        if ( v751 == v749 )
                        {
                          v834 = *v752;
                          if ( v834 >= 0 && v750 > 1 )
                          {
                            for ( k = (unsigned __int64)v748;
                                  (int)RtlULongLongAdd((unsigned __int64)v748, 4uLL, &k) >= 0
                               && (int)RtlULongLongAdd(k, *v748, &k) >= 0;
                                  v748 = (unsigned int *)k )
                            {
                              if ( v753 != -1 )
                              {
                                if ( (int)RtlULongLongAdd(k, 4uLL, &k) >= 0 )
                                {
                                  v755 = (_QWORD *)k;
                                  v865 = v754;
                                  if ( !v754 )
                                    v755 = 0LL;
                                  v905 = v755;
                                  if ( v754 == 8 )
                                    v907 = *v755;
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
                v427 = v763;
                v428 = v765;
                goto LABEL_995;
              }
              v786 = v601;
            }
            else
            {
LABEL_788:
              v486 = -1073741811;
            }
          }
          if ( v486 < 0 )
            goto LABEL_950;
          v602 = v786;
          v603 = GetProcessHeap();
          v604 = (unsigned __int8 *)HeapAlloc(v603, 8u, v602);
          if ( v604 )
          {
            v605 = (unsigned int *)v604;
            v804.m_p = v604;
            v486 = 0x10000000;
          }
          else
          {
            v486 = -805306345;
            v605 = 0LL;
          }
          if ( v486 < 0 )
            goto LABEL_950;
          if ( !v783 || !v605 )
          {
            v486 = -2147024809;
            goto LABEL_950;
          }
          v897[0] = v783;
          v898 = (int)v771;
          v899 = v786;
          v897[1] = v605;
          v900 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v606 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v607 = ((__int64 (__fastcall *)(__int64, _QWORD *))v606)(134LL, v897);
            v608 = v786;
            v486 = v607 | 0x10000000;
            if ( v607 >= 0 )
              v608 = v899;
            v786 = v608;
          }
          else
          {
            v609 = GetLastError();
            v486 = v609;
            if ( v609 > 0 )
              v486 = (unsigned __int16)v609 | 0x80070000;
            if ( v486 >= 0 )
              v486 = -2147467259;
            v608 = v786;
          }
          if ( v486 == -805306333 )
          {
            v486 = -2147024774;
            goto LABEL_950;
          }
          if ( v486 < 0 )
            goto LABEL_950;
          v797 = 0LL;
          uAugend = 0;
          v771 = v605;
          if ( v608 < 4 )
            goto LABEL_836;
          puResult[0] = *v605;
          v611 = RtlULongLongAdd((unsigned __int64)v605, 4uLL, (unsigned __int64 *)&v771);
          if ( v611 < 0 )
            goto LABEL_871;
          v612 = v610;
          v611 = RtlUIntAdd(0, v610, &uAugend);
          if ( v611 < 0 )
            goto LABEL_871;
          if ( v613 - uAugend < (unsigned int)v614 )
            goto LABEL_836;
          dwBytes = (SIZE_T)v771;
          psz = v614;
          v611 = RtlULongLongAdd((unsigned __int64)v771, (unsigned int)v614, (unsigned __int64 *)&v771);
          if ( v611 < 0 )
            goto LABEL_871;
          v611 = RtlUIntAdd(uAugend, v615, &uAugend);
          if ( v611 < 0 )
            goto LABEL_871;
          if ( v616 - uAugend < v612 )
            goto LABEL_836;
          v617 = *(unsigned int *)v771;
          v611 = RtlULongLongAdd((unsigned __int64)v771, v612, (unsigned __int64 *)&v771);
          if ( v611 < 0 )
            goto LABEL_871;
          v611 = RtlUIntAdd(uAugend, v618, &uAugend);
          if ( v611 < 0 )
            goto LABEL_871;
          if ( v619 - uAugend < (unsigned int)v617 )
            goto LABEL_836;
          v768 = v771;
          v611 = RtlULongLongAdd((unsigned __int64)v771, (unsigned int)v617, (unsigned __int64 *)&v771);
          if ( v611 < 0 )
            goto LABEL_871;
          v611 = RtlUIntAdd(uAugend, v620, &uAugend);
          if ( v611 < 0 )
            goto LABEL_871;
          if ( v621 - uAugend < v612 )
            goto LABEL_836;
          v622 = *(unsigned int *)v771;
          v611 = RtlULongLongAdd((unsigned __int64)v771, 4uLL, (unsigned __int64 *)&v771);
          if ( v611 < 0 )
            goto LABEL_871;
          v611 = RtlUIntAdd(uAugend, v623, &uAugend);
          if ( v611 < 0 )
            goto LABEL_871;
          if ( v624 - uAugend < (unsigned int)v622 )
            goto LABEL_836;
          v611 = RtlUIntAdd(uAugend, v622, &uAugend);
          if ( v611 < 0 )
            goto LABEL_871;
          if ( v625 != uAugend || (unsigned int)(v626 + v622 + v617) + 12LL != v625 )
          {
LABEL_836:
            v611 = -1073741762;
            goto LABEL_871;
          }
          v627 = GetProcessHeap();
          v628 = HeapAlloc(v627, 8u, 0x30uLL);
          v629 = v628;
          if ( !v628 )
          {
            v611 = -1073741801;
LABEL_859:
            if ( v611 >= 0 )
              v476 = v797;
            k = (unsigned __int64)v476;
            v645 = 0LL;
            if ( v611 < 0 )
              v645 = v797;
            if ( v645 )
            {
              v646 = (void *)v645[1];
              if ( v646 )
              {
                v647 = GetProcessHeap();
                HeapFree(v647, 0, v646);
                v645[1] = 0LL;
              }
              v648 = (void *)v645[3];
              if ( v648 )
              {
                v649 = GetProcessHeap();
                HeapFree(v649, 0, v648);
                v645[3] = 0LL;
              }
              v650 = (void *)v645[5];
              if ( v650 )
              {
                v651 = GetProcessHeap();
                HeapFree(v651, 0, v650);
                v645[5] = 0LL;
              }
              v652 = GetProcessHeap();
              HeapFree(v652, 0, v645);
            }
LABEL_871:
            v486 = v611 | 0x10000000;
            if ( v486 < 0 )
              goto LABEL_950;
            v812 = 0LL;
            v653 = 0LL;
            v854 = 0LL;
            if ( !v476 || (v654 = (unsigned __int8 *)v476[1], (v768 = v654) == 0LL) || !*(_DWORD *)v476 )
            {
              v486 = -805306355;
              goto LABEL_912;
            }
            v655 = *(unsigned int *)v476;
            puResult[0] = 0;
            if ( v655 )
            {
              v656 = v655 - 8;
              v797 = (LPVOID)v656;
              v657 = DirectUI::HAlloc(v656);
              psz = (unsigned __int64)v657;
              v658 = v657;
              if ( v657 )
              {
                v774 = 0;
                v659 = 0;
                v660 = v654;
                LOBYTE(uAugend) = 0;
                v661 = v657;
                v662 = 0;
                v663 = v656 & 7;
                if ( (v656 & 7) != 0 )
                {
                  v796 = 0;
                  v910 = -1;
                  v664 = 0;
                  LODWORD(v775) = 0;
                  v665 = 0;
                  v666 = 56;
                  do
                  {
                    v667 = *v660;
                    if ( v662 >= 4 )
                      v665 |= v667 << v666;
                    else
                      v664 |= v667 << (v666 - 32);
                    ++v662;
                    v666 -= 8;
                    ++v660;
                  }
                  while ( v662 < v663 );
                  v476 = (_QWORD *)k;
                  v796 = v665;
                  LODWORD(v775) = v664;
                  LODWORD(v653) = v664 ^ 0x92F65A5;
                  v668 = v796 ^ 0x699A899C;
                  v774 = v664 ^ 0x92F65A5;
                  v669 = 0;
                  v910 = v796 ^ 0x699A899C;
                  if ( (v656 & 7) != 0 )
                  {
                    do
                    {
                      if ( v669 >= 4 )
                      {
                        v668 = __ROL4__(v668, 8);
                        *v661 = v668;
                      }
                      else
                      {
                        LODWORD(v653) = __ROL4__((_DWORD)v653, 8);
                        *v661 = (_BYTE)v653;
                      }
                      ++v669;
                      ++v661;
                    }
                    while ( v669 < v663 );
                    LODWORD(v653) = v774;
                    v668 = v910;
                  }
                  v670 = v663 - 4;
                  if ( v663 - 4 <= 0 )
                  {
                    v910 = 0;
                    v662 = 0;
                    if ( v670 < 0 )
                    {
                      LODWORD(v653) = (unsigned int)v653 >> (-8 * v670) << (-8 * v670);
                      v774 = (int)v653;
                    }
                  }
                  else
                  {
                    v662 = v668 >> (8 * (4 - v670)) << (8 * (4 - v670));
                    v910 = v662;
                  }
                }
                else
                {
                  LODWORD(v775) = 0;
                  v910 = 0;
                }
                v671 = v656 >> 3;
                if ( v656 >> 3 )
                {
                  v672 = (int)v775;
                  v673 = v661 + 7;
                  v674 = v796;
                  v675 = v660 + 2;
                  v676 = v671;
                  do
                  {
                    v677 = *(v675 - 1) | (*(v675 - 2) << 8);
                    v678 = v675[2] << 8;
                    v679 = *v675;
                    v675 += 8;
                    v680 = *(v675 - 7) | ((v679 | (v677 << 8)) << 8);
                    v681 = v680 ^ (unsigned int)v653;
                    v682 = *(v675 - 3) | ((*(v675 - 4) | ((*(v675 - 5) | v678) << 8)) << 8);
                    v683 = v662 ^ v682 ^ v681 ^ 0xAC987321;
                    v684 = (__ROL4__(v683, 10) + 4991 * __ROL4__(v683 + 1419157410, 5)) ^ v681;
                    v685 = (43881 * __ROR4__(v684 + 133239679, 9) - __ROL4__(v684, 2)) ^ v683;
                    v686 = (24670 * v685 - (v685 >> 13) - 123127970) ^ v684;
                    v687 = (2033 * __ROL4__(v686 ^ 0xAB69, 6) - __ROL4__(v686, 2)) ^ v685;
                    v688 = (133239679 - (v687 ^ 0xAB69605E)) ^ v686;
                    v689 = (43881 * (v688 ^ 0x137F)) ^ __ROR4__(v688, 6) ^ v687;
                    v690 = (__ROL4__(v689, 2) + 24670 * __ROR4__(v689 + 133239679, 15)) ^ v688;
                    v691 = (2033 * __ROR4__(v690 + 1419157410, 14) - __ROL4__(v690, 8)) ^ v689;
                    v692 = __ROR4__(v691, 10) ^ (4991 * __ROR4__(v691 ^ 0xAB69605E, 12)) ^ v690;
                    v693 = (v692 >> 10) ^ (43881 * (v692 ^ 0x7F1)) ^ v691;
                    v694 = (2033 * (__ROR4__(~v693, 5) + 24670)) ^ v692;
                    v695 = v693 ^ (v694 - 2033) ^ 0xAB69605E;
                    v696 = ((v695 >> 2) + 4991 * __ROL4__(v693 ^ (v694 - 2033) ^ 0xAB6967AF, 2)) ^ v694;
                    v697 = (__ROL4__(v696, 7) + 43881 * __ROR4__(v696 - 133239679, 6)) ^ v695;
                    v698 = (24670 * (v697 ^ 0x137F) + __ROR4__(v697, 9)) ^ v696;
                    v699 = (__ROL4__(v698, 7) + 2033 * __ROL4__(v698 ^ 0xAB69, 5)) ^ v697;
                    v700 = v698 ^ v699 ^ 0xAC987321;
                    v701 = (4991 * (__ROR4__(v700, 3) - 43881)) ^ v699;
                    v702 = (24670 * __ROR4__(v701 - 133239679, 1) - __ROR4__(v701, 6)) ^ v700;
                    v703 = (__ROL4__(v702, 14) + 2033 * __ROL4__(v702 - 1419157410, 3)) ^ v701;
                    v704 = (4991 * __ROL4__(v703 - 1419157410, 15) - __ROR4__(v703, 14)) ^ v702;
                    v705 = (v704 >> 3) ^ (43881 * (v704 ^ 0x605E)) ^ v703;
                    v910 = v674 ^ v705;
                    v674 = v682;
                    v706 = v672 ^ __ROL4__(v705, 2) ^ (24670 * __ROL4__(v705 ^ 0x7F1137F, 4));
                    v672 = v680;
                    v774 = v706 ^ v704;
                    *(v673 - 4) = v706 ^ v704;
                    v774 = __ROR4__(v774, 8);
                    *v673 = v910;
                    v673 += 8;
                    v910 = __ROR4__(v910, 8);
                    *(v673 - 13) = v774;
                    v774 = __ROR4__(v774, 8);
                    *(v673 - 9) = v910;
                    v910 = __ROR4__(v910, 8);
                    *(v673 - 14) = v774;
                    v774 = __ROR4__(v774, 8);
                    *(v673 - 10) = v910;
                    v910 = __ROR4__(v910, 8);
                    *(v673 - 15) = v774;
                    *(v673 - 11) = v910;
                    LODWORD(v653) = __ROR4__(v774, 8);
                    v662 = __ROR4__(v910, 8);
                    v774 = (int)v653;
                    v910 = v662;
                    --v676;
                  }
                  while ( v676 );
                  v659 = uAugend;
                  v1 = 0;
                  v658 = (_BYTE *)psz;
                  v656 = (unsigned __int64)v797;
                  v476 = (_QWORD *)k;
                }
                for ( m = 0LL; m < v656; ++m )
                  v659 ^= v658[m];
                if ( v659 == *(_QWORD *)((char *)v768 + v656) )
                {
                  v708 = puResult[0];
                  v653 = v658;
                  v812 = v658;
                  v658 = 0LL;
                  v854 = v656;
                }
                else
                {
                  v653 = v812;
                  v708 = -1073425151;
                }
                if ( v658 )
                {
                  DirectUI::HFree(v658);
                  v653 = v812;
                }
                if ( v708 >= 0 )
                {
                  v486 = 0x10000000;
                  v805 = v653;
                  v653 = 0LL;
                  v793 = v854;
                  v812 = 0LL;
                  goto LABEL_910;
                }
              }
              else
              {
                v653 = v812;
              }
            }
            v486 = -805306367;
LABEL_910:
            if ( v653 )
            {
              v709 = GetProcessHeap();
              HeapFree(v709, 0, v653);
              v812 = 0LL;
            }
LABEL_912:
            if ( v486 < 0 )
              goto LABEL_950;
            v710 = v805;
            v768 = v805;
            uAugend = 0;
            if ( v793 < 4 )
              goto LABEL_939;
            LODWORD(v771) = *(_DWORD *)v805;
            v712 = RtlULongLongAdd((unsigned __int64)v805, 4uLL, (unsigned __int64 *)&v768);
            if ( v712 < 0 )
              goto LABEL_949;
            v712 = RtlUIntAdd(0, v711, &uAugend);
            if ( v712 < 0 )
              goto LABEL_949;
            if ( v793 - uAugend < (unsigned int)v713 )
              goto LABEL_939;
            v714 = *(unsigned int *)v768;
            v712 = RtlULongLongAdd((unsigned __int64)v768, v713, (unsigned __int64 *)&v768);
            if ( v712 < 0 )
              goto LABEL_949;
            v712 = RtlUIntAdd(uAugend, v715, &uAugend);
            if ( v712 < 0 )
              goto LABEL_949;
            if ( v793 - uAugend < (unsigned int)v714 )
            {
LABEL_939:
              v712 = -1073741762;
            }
            else
            {
              v712 = RtlUIntAdd(uAugend, v714, &uAugend);
              if ( v712 >= 0 )
              {
                v716 = v768;
                if ( &v710[v793] < (char *)v768 + v714 || v793 + v710 - (_BYTE *)v768 - v714 >= 8 )
                {
LABEL_947:
                  v712 = -1073741762;
                  goto LABEL_948;
                }
                uAugend = 0;
                v717 = 0LL;
                v712 = 0;
                if ( v768 )
                {
                  v712 = RtlULongLongAdd((unsigned __int64)v768, (unsigned int)v714, &dwBytes);
                  if ( v712 < 0 )
                    goto LABEL_945;
                  v719 = dwBytes;
                  if ( (unsigned __int64)v716 < dwBytes )
                  {
                    do
                    {
                      v712 = RtlULongLongAdd(v718, 4uLL, &dwBytes);
                      if ( v712 < 0 )
                        goto LABEL_945;
                      if ( dwBytes > v719 )
                        goto LABEL_940;
                      v721 = RtlUIntAdd(4u, *v720, puResult);
                      v712 = v721;
                      if ( v721 >= 0 )
                        v723 = puResult[0];
                      v833 = v723;
                      if ( v721 < 0 )
                        goto LABEL_945;
                      v712 = RtlULongLongAdd(v722, v723, &psz);
                      if ( v712 < 0 )
                        goto LABEL_945;
                      v718 = psz;
                      if ( psz > v719 )
                        goto LABEL_940;
                      ++uAugend;
                    }
                    while ( psz < v719 );
                  }
                  if ( v718 != v719 )
                  {
LABEL_940:
                    v712 = -1073741811;
LABEL_948:
                    v476 = (_QWORD *)k;
                    goto LABEL_949;
                  }
                  v717 = 0LL;
                }
                if ( (_DWORD)v714 )
                {
                  v724 = GetProcessHeap();
                  v717 = HeapAlloc(v724, 8u, v714);
                  if ( !v717 )
                  {
                    v712 = -1073741801;
                    goto LABEL_945;
                  }
                  v712 = 0;
                }
                if ( v716 )
                  memcpy_0(v717, v716, v714);
                v824 = __PAIR64__(v714, uAugend);
                v825 = v717;
LABEL_945:
                if ( v712 < 0 || (_DWORD)v771 == (_DWORD)v824 )
                  goto LABEL_948;
                goto LABEL_947;
              }
            }
LABEL_949:
            v486 = v712 | 0x10000000;
            goto LABEL_950;
          }
          v630 = (const void *)dwBytes;
          if ( dwBytes )
          {
            *(_DWORD *)v628 = puResult[0];
            v631 = GetProcessHeap();
            v632 = HeapAlloc(v631, 8u, psz);
            if ( !v632 )
              goto LABEL_840;
            v629[1] = v632;
            memcpy_0(v632, v630, psz);
          }
          else
          {
            *(_DWORD *)v628 = 0;
            v628[1] = 0LL;
          }
          v633 = v768;
          if ( v768 )
          {
            *((_DWORD *)v629 + 4) = v617;
            v634 = GetProcessHeap();
            v635 = HeapAlloc(v634, 8u, v617);
            if ( !v635 )
              goto LABEL_840;
            v629[3] = v635;
            memcpy_0(v635, v633, v617);
          }
          else
          {
            *((_DWORD *)v629 + 4) = 0;
            v629[3] = 0LL;
          }
          if ( !v771 )
          {
            *((_DWORD *)v629 + 8) = 0;
            v629[5] = 0LL;
            goto LABEL_850;
          }
          *((_DWORD *)v629 + 8) = v622;
          v636 = GetProcessHeap();
          v637 = HeapAlloc(v636, 8u, v622);
          if ( v637 )
          {
            v629[5] = v637;
            memcpy_0(v637, v771, v622);
LABEL_850:
            v797 = v629;
            v611 = 0;
            v629 = 0LL;
LABEL_851:
            if ( v629 )
            {
              v638 = (void *)v629[1];
              if ( v638 )
              {
                v639 = GetProcessHeap();
                HeapFree(v639, 0, v638);
                v629[1] = 0LL;
              }
              v640 = (void *)v629[3];
              if ( v640 )
              {
                v641 = GetProcessHeap();
                HeapFree(v641, 0, v640);
                v629[3] = 0LL;
              }
              v642 = (void *)v629[5];
              if ( v642 )
              {
                v643 = GetProcessHeap();
                HeapFree(v643, 0, v642);
                v629[5] = 0LL;
              }
              v644 = GetProcessHeap();
              HeapFree(v644, 0, v629);
            }
            goto LABEL_859;
          }
LABEL_840:
          v611 = -1073741801;
          goto LABEL_851;
        }
      }
    }
LABEL_654:
    v427 = v431;
    v428 = v435;
    goto LABEL_995;
  }
LABEL_444:
  v369 = v819;
  v893 = v818;
  v846.m_p = (unsigned __int8 *)m_p;
  v804.m_p = 0LL;
LABEL_445:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v804);
  if ( v15 >= 0 && v369 == 4 )
    v820 = *(_DWORD *)v846.m_p;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v846);
  if ( v820 || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount() )
    return 1;
  return v1;
}
