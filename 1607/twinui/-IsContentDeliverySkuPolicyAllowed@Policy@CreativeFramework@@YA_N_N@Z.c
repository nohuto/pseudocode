/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x180508CD8
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x18050DEAC (-IsSoftLandingSupported@@YA_NXZ.c)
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
 *     ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x18050DCA0 (-IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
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
  int v16; // r11d
  int v17; // eax
  int v18; // eax
  int v19; // r11d
  int v20; // eax
  int v21; // eax
  int v22; // r11d
  int v23; // eax
  int v24; // eax
  int v25; // r11d
  int v26; // eax
  size_t v27; // rdx
  int v28; // eax
  int v29; // r11d
  int v30; // eax
  int v31; // eax
  int v32; // r11d
  int v33; // eax
  int v34; // eax
  int v35; // r11d
  int v36; // eax
  unsigned int v37; // ebx
  HANDLE v38; // rax
  LPVOID v39; // rax
  size_t v40; // rdx
  _DWORD *v41; // r9
  _DWORD *v42; // rcx
  int v43; // eax
  int *v44; // r9
  int v45; // eax
  unsigned __int64 v46; // r9
  unsigned int v47; // r10d
  int v48; // r11d
  _DWORD *v49; // r9
  void *v50; // rcx
  __int64 v51; // r13
  int v52; // eax
  int *v53; // r9
  int v54; // eax
  __int64 v55; // rcx
  unsigned __int64 v56; // r9
  unsigned int v57; // r10d
  int v58; // r11d
  unsigned int *v59; // r9
  void *v60; // rcx
  int v61; // eax
  int *v62; // r9
  int v63; // eax
  unsigned __int64 v64; // r9
  unsigned int v65; // r10d
  int v66; // r11d
  _DWORD *v67; // r9
  void *v68; // rbx
  HANDLE v69; // rax
  void *v70; // rbx
  HANDLE v71; // rax
  HANDLE v72; // rax
  HANDLE v73; // rax
  void *v74; // r15
  void *v75; // r14
  HANDLE v76; // rax
  void *v77; // rax
  void *v78; // r12
  size_t v79; // r14
  HANDLE v80; // rax
  void *v81; // rax
  void *v82; // r13
  unsigned int v83; // r15d
  unsigned int v84; // r11d
  int v85; // eax
  unsigned int v86; // r11d
  int v87; // r9d
  int v88; // eax
  unsigned int v89; // r11d
  int v90; // r9d
  int v91; // eax
  int v92; // r9d
  unsigned int v93; // ebx
  HANDLE v94; // rax
  LPVOID v95; // rax
  __int64 v96; // r11
  int v97; // eax
  _DWORD *v98; // r9
  _DWORD *v99; // rdx
  _QWORD *v100; // rax
  int v101; // eax
  int v102; // edx
  int v103; // ebx
  int *v104; // r9
  int v105; // eax
  unsigned __int64 v106; // r9
  unsigned int v107; // r10d
  _DWORD *v108; // r9
  __int64 v109; // r11
  void *v110; // rcx
  int v111; // eax
  int v112; // edx
  int *v113; // r9
  int v114; // eax
  unsigned __int64 v115; // r9
  unsigned int v116; // r10d
  int v117; // r11d
  _DWORD *v118; // r9
  _DWORD *v119; // rcx
  int v120; // eax
  int v121; // edx
  int *v122; // r9
  int v123; // eax
  unsigned __int64 v124; // r9
  unsigned int v125; // r10d
  int v126; // r11d
  _DWORD *v127; // r9
  _DWORD *v128; // rcx
  int v129; // eax
  unsigned int v130; // ecx
  int v131; // r10d
  int v132; // eax
  unsigned int v133; // r10d
  int v134; // r9d
  int v135; // eax
  int v136; // r9d
  int v137; // eax
  int v138; // r9d
  int v139; // eax
  int v140; // r9d
  int v141; // eax
  int v142; // r9d
  int v143; // eax
  unsigned __int8 *v144; // r13
  unsigned int v145; // r15d
  int v146; // r12d
  int v147; // esi
  unsigned int v148; // eax
  unsigned int v149; // ebx
  HANDLE v150; // rax
  char *v151; // rax
  char *v152; // rbx
  __int64 v153; // rdx
  void *v154; // rcx
  HANDLE v155; // rax
  _QWORD *v156; // r14
  int v157; // esi
  unsigned __int64 v158; // rsi
  _BYTE *v159; // rax
  char *v160; // r12
  unsigned __int8 v161; // dl
  unsigned __int64 m; // rcx
  int v163; // ebx
  unsigned __int8 *v164; // r10
  _BYTE *v165; // r11
  unsigned int v166; // r8d
  int v167; // r13d
  int v168; // r9d
  int v169; // r15d
  int v170; // ebx
  char v171; // r8
  int v172; // eax
  unsigned int v173; // ebx
  int v174; // eax
  int v175; // eax
  unsigned __int64 v176; // r15
  int v177; // r14d
  _BYTE *v178; // r12
  unsigned __int8 *v179; // rsi
  int v180; // r11d
  int v181; // r10d
  int v182; // eax
  int v183; // r11d
  int v184; // r10d
  int v185; // ebx
  unsigned int v186; // r9d
  int v187; // ebx
  int v188; // r9d
  int v189; // ebx
  unsigned int v190; // r9d
  int v191; // ebx
  int v192; // r9d
  int v193; // ebx
  int v194; // r9d
  int v195; // ebx
  int v196; // r9d
  unsigned int v197; // ebx
  unsigned int v198; // r9d
  int v199; // ebx
  int v200; // r9d
  int v201; // ebx
  int v202; // r9d
  int v203; // ebx
  int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  unsigned int v207; // ebx
  int v208; // r9d
  unsigned int v209; // esi
  HANDLE v210; // rax
  _DWORD *v211; // rax
  _DWORD *v212; // rbx
  HANDLE v213; // rax
  void *v214; // rax
  HANDLE v215; // rax
  _OWORD *v216; // rax
  HANDLE v217; // rax
  _QWORD *v218; // rax
  void *v219; // r15
  HANDLE v220; // rax
  void *v221; // r15
  HANDLE v222; // rax
  void *v223; // r15
  HANDLE v224; // rax
  HANDLE v225; // rax
  void *v226; // rbx
  HANDLE v227; // rax
  void *v228; // rbx
  HANDLE v229; // rax
  void *v230; // rbx
  HANDLE v231; // rax
  void *v232; // rbx
  HANDLE v233; // rax
  HANDLE v234; // rax
  const void **v235; // r14
  int v236; // esi
  unsigned int v237; // eax
  unsigned int v238; // ebx
  HANDLE v239; // rax
  _DWORD *v240; // rax
  void *v241; // rbx
  void *v242; // rcx
  void *v243; // rcx
  HANDLE v244; // rax
  int v245; // ebx
  int v246; // eax
  int v247; // ecx
  unsigned int v248; // eax
  int v249; // eax
  unsigned int v250; // r9d
  unsigned int *v251; // rcx
  unsigned int v252; // r14d
  int v253; // r10d
  int v254; // r10d
  void *v255; // rax
  unsigned int *v256; // rcx
  unsigned int v257; // r14d
  int v258; // r9d
  int v259; // r10d
  int v260; // r10d
  void *v261; // rax
  int v262; // r11d
  unsigned int v263; // eax
  unsigned int v264; // ebx
  int v265; // esi
  HANDLE v266; // rax
  unsigned int *v267; // rax
  unsigned int *v268; // rbx
  signed int v269; // eax
  unsigned int v270; // edx
  FARPROC v271; // rax
  int v272; // eax
  _QWORD *v273; // r14
  int v274; // esi
  SIZE_T v275; // r13
  unsigned int *v276; // rcx
  unsigned int *v277; // r8
  SIZE_T v278; // r12
  unsigned int *v279; // r9
  unsigned int v280; // r8d
  unsigned int *v281; // rcx
  unsigned int v282; // r9d
  SIZE_T v283; // r15
  unsigned int v284; // ecx
  HANDLE v285; // rax
  _QWORD *v286; // rbx
  HANDLE v287; // rax
  void *v288; // rax
  const void *v289; // r13
  HANDLE v290; // rax
  void *v291; // rax
  void *v292; // r12
  HANDLE v293; // rax
  void *v294; // rax
  void *v295; // r15
  HANDLE v296; // rax
  void *v297; // r15
  HANDLE v298; // rax
  void *v299; // r15
  HANDLE v300; // rax
  HANDLE v301; // rax
  void *v302; // rbx
  HANDLE v303; // rax
  void *v304; // rbx
  HANDLE v305; // rax
  void *v306; // rbx
  HANDLE v307; // rax
  HANDLE v308; // rax
  int v309; // ebx
  int v310; // esi
  unsigned __int8 *v311; // r14
  unsigned __int64 v312; // r15
  DirectUI *v313; // rax
  void *v314; // rdx
  DirectUI *v315; // r12
  unsigned __int8 *v316; // r9
  DirectUI *v317; // r10
  int v318; // r14d
  int v319; // r8d
  int v320; // r13d
  char v321; // r11
  int v322; // eax
  unsigned int v323; // r14d
  int v324; // eax
  int v325; // eax
  unsigned __int64 v326; // r13
  _BYTE *v327; // r15
  int v328; // r12d
  unsigned __int8 *v329; // rdi
  int v330; // r11d
  int v331; // r10d
  int v332; // eax
  int v333; // r11d
  int v334; // ebx
  unsigned int v335; // r10d
  unsigned int v336; // r14d
  int v337; // ebx
  unsigned int v338; // r14d
  int v339; // ebx
  int v340; // r14d
  unsigned int v341; // ebx
  int v342; // r14d
  int v343; // ebx
  int v344; // r14d
  unsigned int v345; // ebx
  int v346; // r14d
  int v347; // ebx
  unsigned int v348; // r9d
  int v349; // ebx
  int v350; // r9d
  int v351; // ebx
  int v352; // r9d
  unsigned int v353; // r8d
  int v354; // r9d
  int v355; // r8d
  int v356; // r9d
  unsigned int v357; // r8d
  int v358; // r9d
  int v359; // ecx
  unsigned __int64 n; // rax
  DirectUI *v361; // rbx
  int v362; // r14d
  HANDLE v363; // rax
  int v364; // edx
  int v365; // esi
  __int64 v366; // rdx
  unsigned int v367; // r10d
  SIZE_T v368; // r15
  int v369; // edx
  __int64 v370; // r9
  void *v371; // rbx
  void *v372; // r12
  unsigned int v373; // r13d
  SIZE_T v374; // r9
  SIZE_T v375; // r11
  int *v376; // r9
  SIZE_T v377; // r11
  int v378; // eax
  unsigned __int64 v379; // r9
  unsigned int v380; // r10d
  HANDLE v381; // rax
  void *v382; // rbx
  HANDLE v383; // rax
  _QWORD *v384; // r14
  void *v385; // rbx
  HANDLE v386; // rax
  void *v387; // rbx
  HANDLE v388; // rax
  void *v389; // rbx
  HANDLE v390; // rax
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  _QWORD *v396; // r14
  void *v397; // rbx
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  int v406; // r9d
  int *v407; // rax
  void *v408; // rcx
  unsigned int v409; // r10d
  int v410; // r9d
  int v411; // r9d
  _QWORD *v412; // rax
  void *v413; // rcx
  unsigned int v414; // r10d
  int v415; // r9d
  int v416; // r9d
  _DWORD *v417; // rax
  void *v418; // rcx
  unsigned int v419; // r10d
  int v420; // r9d
  int v421; // r10d
  void *v422; // r11
  unsigned int *v423; // rcx
  unsigned int v424; // ebx
  int v425; // r9d
  int v426; // r9d
  unsigned int *v427; // rax
  unsigned int v428; // ebx
  unsigned int *v429; // rcx
  unsigned int v430; // r14d
  unsigned int v431; // r10d
  const void *v432; // r11
  int v433; // r9d
  int v434; // r9d
  _DWORD *v435; // rax
  int v436; // ecx
  int *v437; // r9
  unsigned __int64 v438; // r9
  int v439; // r10d
  int v440; // ebx
  _DWORD *v441; // r9
  void *v442; // rcx
  __int64 v443; // r11
  int *v444; // r9
  unsigned __int64 v445; // r9
  int v446; // r10d
  int v447; // ebx
  unsigned int *v448; // r9
  void *v449; // rcx
  int *v450; // r9
  unsigned __int64 v451; // r9
  int v452; // r10d
  int v453; // eax
  _DWORD *v454; // r9
  _QWORD *v455; // rcx
  unsigned int v456; // ecx
  unsigned int v457; // r9d
  size_t v458; // rbx
  unsigned int v459; // r12d
  int v460; // r13d
  int v461; // r14d
  unsigned int v462; // eax
  unsigned int v463; // ebx
  HANDLE v464; // rax
  char *v465; // rax
  char *v466; // rbx
  __int64 v467; // rdx
  SIZE_T v468; // rcx
  HANDLE v469; // rax
  int v470; // r14d
  _QWORD *v471; // r15
  int v472; // r14d
  SIZE_T v473; // r14
  _BYTE *v474; // rax
  char *v475; // r12
  unsigned __int8 v476; // dl
  SIZE_T i; // rcx
  unsigned __int8 *v478; // r11
  int v479; // ebx
  _BYTE *v480; // r10
  unsigned int v481; // r8d
  int v482; // r9d
  int v483; // ebx
  char v484; // r8
  int v485; // eax
  int v486; // ecx
  unsigned int v487; // ebx
  int v488; // eax
  int v489; // eax
  SIZE_T v490; // r13
  int v491; // r15d
  _BYTE *v492; // r14
  int v493; // r12d
  unsigned __int8 *v494; // rdi
  int v495; // r11d
  int v496; // r10d
  int v497; // eax
  int v498; // r11d
  int v499; // r10d
  int v500; // ebx
  unsigned int v501; // r9d
  int v502; // ebx
  int v503; // r9d
  int v504; // ebx
  unsigned int v505; // r9d
  int v506; // ebx
  int v507; // r9d
  int v508; // ebx
  int v509; // r9d
  int v510; // ebx
  int v511; // r9d
  unsigned int v512; // ebx
  unsigned int v513; // r9d
  int v514; // ebx
  int v515; // r9d
  int v516; // ebx
  int v517; // r9d
  int v518; // ebx
  int v519; // r9d
  int v520; // ebx
  int v521; // r9d
  unsigned int v522; // ebx
  int v523; // r9d
  unsigned int v524; // r14d
  HANDLE v525; // rax
  _DWORD *v526; // rax
  _DWORD *v527; // rbx
  HANDLE v528; // rax
  void *v529; // rax
  HANDLE v530; // rax
  _OWORD *v531; // rax
  HANDLE v532; // rax
  _QWORD *v533; // rax
  void *v534; // r12
  HANDLE v535; // rax
  void *v536; // r12
  HANDLE v537; // rax
  void *v538; // r12
  HANDLE v539; // rax
  HANDLE v540; // rax
  void *v541; // rbx
  HANDLE v542; // rax
  void *v543; // rbx
  HANDLE v544; // rax
  void *v545; // rbx
  HANDLE v546; // rax
  void *v547; // rbx
  HANDLE v548; // rax
  HANDLE v549; // rax
  const void **v550; // r15
  int v551; // r14d
  int v552; // eax
  unsigned int v553; // ebx
  HANDLE v554; // rax
  _DWORD *v555; // rax
  void *v556; // rbx
  void *v557; // rcx
  void *v558; // rcx
  HANDLE v559; // rax
  int v560; // ebx
  int v561; // eax
  int v562; // ecx
  unsigned int v563; // eax
  int v564; // eax
  unsigned int v565; // r9d
  unsigned int *v566; // rcx
  unsigned int v567; // r15d
  int v568; // r10d
  int v569; // r10d
  void *v570; // rax
  unsigned int *v571; // rcx
  unsigned int v572; // r15d
  int v573; // r9d
  int v574; // r10d
  int v575; // r10d
  void *v576; // rax
  int v577; // r11d
  unsigned int v578; // eax
  unsigned int v579; // ebx
  int v580; // r14d
  HANDLE v581; // rax
  unsigned int *v582; // rax
  unsigned int *v583; // rbx
  signed int LastError; // eax
  unsigned int v585; // edx
  FARPROC ProcAddress; // rax
  int v587; // eax
  _QWORD *v588; // r15
  int v589; // r14d
  SIZE_T v590; // r13
  unsigned int *v591; // rcx
  _DWORD *v592; // r10
  SIZE_T v593; // rcx
  _DWORD *v594; // r8
  unsigned int v595; // r10d
  unsigned int *v596; // r11
  unsigned int v597; // r9d
  SIZE_T v598; // r12
  unsigned int v599; // r8d
  HANDLE v600; // rax
  _QWORD *v601; // rbx
  HANDLE v602; // rax
  void *v603; // rax
  const void *v604; // r13
  HANDLE v605; // rax
  void *v606; // rax
  const void *v607; // r13
  HANDLE v608; // rax
  void *v609; // rax
  void *v610; // r12
  HANDLE v611; // rax
  void *v612; // r12
  HANDLE v613; // rax
  void *v614; // r12
  HANDLE v615; // rax
  HANDLE v616; // rax
  void *v617; // rbx
  HANDLE v618; // rax
  void *v619; // rbx
  HANDLE v620; // rax
  void *v621; // rbx
  HANDLE v622; // rax
  HANDLE v623; // rax
  size_t v624; // rbx
  int v625; // r14d
  SIZE_T v626; // r15
  __int64 v627; // r13
  SIZE_T v628; // r13
  DirectUI *v629; // rax
  unsigned __int64 v630; // rdx
  DirectUI *v631; // r12
  unsigned __int8 *v632; // r10
  DirectUI *v633; // r9
  int v634; // r8d
  int v635; // r15d
  int v636; // r11d
  int v637; // eax
  unsigned int v638; // r15d
  int v639; // eax
  int v640; // eax
  int v641; // r15d
  SIZE_T v642; // rax
  _BYTE *v643; // r13
  int v644; // r14d
  unsigned __int8 *v645; // rdi
  SIZE_T v646; // r12
  int v647; // r11d
  int v648; // r10d
  int v649; // eax
  unsigned int v650; // r11d
  int v651; // ebx
  int v652; // r10d
  unsigned int v653; // r15d
  int v654; // ebx
  unsigned int v655; // r15d
  int v656; // ebx
  int v657; // r15d
  unsigned int v658; // ebx
  int v659; // r15d
  int v660; // ebx
  int v661; // r15d
  unsigned int v662; // ebx
  int v663; // r15d
  int v664; // ebx
  unsigned int v665; // r9d
  int v666; // ebx
  int v667; // r9d
  int v668; // ebx
  int v669; // r9d
  unsigned int v670; // r8d
  int v671; // r9d
  int v672; // r8d
  int v673; // r9d
  unsigned int v674; // r8d
  int v675; // r9d
  unsigned int v676; // ecx
  SIZE_T k; // rax
  int v678; // r15d
  HANDLE v679; // rax
  int v680; // edx
  int v681; // r14d
  __int64 v682; // rdx
  unsigned int v683; // r10d
  SIZE_T v684; // r15
  int v685; // edx
  __int64 v686; // r9
  const void *v687; // rbx
  void *v688; // r13
  SIZE_T v689; // r9
  SIZE_T v690; // r11
  int *v691; // r9
  SIZE_T v692; // r11
  int v693; // eax
  unsigned __int64 v694; // r9
  unsigned int v695; // r10d
  HANDLE v696; // rax
  void *v697; // r15
  HANDLE v698; // rax
  _QWORD *v699; // r15
  void *v700; // rbx
  HANDLE v701; // rax
  void *v702; // rbx
  HANDLE v703; // rax
  void *v704; // rbx
  HANDLE v705; // rax
  HANDLE v706; // rax
  void *v707; // rbx
  HANDLE v708; // rax
  void *v709; // rbx
  HANDLE v710; // rax
  _QWORD *v711; // r15
  void *v712; // rbx
  HANDLE v713; // rax
  void *v714; // rbx
  HANDLE v715; // rax
  void *v716; // rbx
  HANDLE v717; // rax
  HANDLE v718; // rax
  void *v719; // rbx
  HANDLE v720; // rax
  unsigned int *v721; // rbx
  unsigned int v722; // r9d
  int v723; // r10d
  __int64 v724; // r11
  int *v725; // rax
  int v726; // r9d
  int v727; // r9d
  _QWORD *v728; // rax
  void *v729; // rbx
  HANDLE v730; // rax
  void *v731; // rbx
  HANDLE v732; // rax
  HANDLE v733; // rax
  HANDLE v734; // rax
  CreativeFramework::Policy *v735; // rcx
  void *j; // [rsp+30h] [rbp-D0h] BYREF
  void *v738; // [rsp+38h] [rbp-C8h]
  void *v739; // [rsp+40h] [rbp-C0h]
  __int128 v740; // [rsp+48h] [rbp-B8h] BYREF
  size_t v741; // [rsp+58h] [rbp-A8h] BYREF
  void *v742; // [rsp+60h] [rbp-A0h] BYREF
  int v743; // [rsp+68h] [rbp-98h]
  int v744; // [rsp+6Ch] [rbp-94h]
  int v745; // [rsp+70h] [rbp-90h]
  unsigned int v746; // [rsp+74h] [rbp-8Ch]
  unsigned int v747; // [rsp+78h] [rbp-88h]
  __int128 v748; // [rsp+80h] [rbp-80h] BYREF
  int v749; // [rsp+90h] [rbp-70h]
  LPVOID v750; // [rsp+98h] [rbp-68h] BYREF
  SIZE_T v751; // [rsp+A0h] [rbp-60h] BYREF
  SIZE_T v752; // [rsp+A8h] [rbp-58h] BYREF
  void *v753; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v754; // [rsp+B8h] [rbp-48h]
  unsigned int v755; // [rsp+BCh] [rbp-44h]
  int v756; // [rsp+C0h] [rbp-40h]
  SIZE_T v757; // [rsp+C8h] [rbp-38h] BYREF
  size_t pcchLength; // [rsp+D0h] [rbp-30h] BYREF
  int v759; // [rsp+D8h] [rbp-28h]
  unsigned int v760; // [rsp+DCh] [rbp-24h] BYREF
  unsigned int v761; // [rsp+E0h] [rbp-20h] BYREF
  SIZE_T v762; // [rsp+E8h] [rbp-18h]
  unsigned int v763; // [rsp+F0h] [rbp-10h]
  int v764; // [rsp+F4h] [rbp-Ch]
  unsigned int v765; // [rsp+F8h] [rbp-8h]
  int v766; // [rsp+FCh] [rbp-4h]
  __int128 v767; // [rsp+100h] [rbp+0h]
  LPVOID v768; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v769; // [rsp+118h] [rbp+18h] BYREF
  int v770; // [rsp+11Ch] [rbp+1Ch]
  int v771; // [rsp+120h] [rbp+20h]
  int v772; // [rsp+124h] [rbp+24h]
  unsigned int v773; // [rsp+128h] [rbp+28h]
  unsigned int v774; // [rsp+12Ch] [rbp+2Ch]
  LPVOID v775; // [rsp+130h] [rbp+30h]
  unsigned int v776; // [rsp+138h] [rbp+38h]
  int v777; // [rsp+13Ch] [rbp+3Ch]
  int v778; // [rsp+140h] [rbp+40h]
  int v779; // [rsp+144h] [rbp+44h]
  unsigned int v780; // [rsp+148h] [rbp+48h] BYREF
  int v781; // [rsp+14Ch] [rbp+4Ch]
  DirectUI *v782; // [rsp+150h] [rbp+50h]
  DirectUI *v783; // [rsp+158h] [rbp+58h]
  __int128 v784; // [rsp+160h] [rbp+60h]
  unsigned int v785; // [rsp+170h] [rbp+70h]
  int v786; // [rsp+174h] [rbp+74h]
  int v787; // [rsp+178h] [rbp+78h] BYREF
  int v788; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v789; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v790; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v791; // [rsp+190h] [rbp+90h]
  int v792; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v793; // [rsp+1A0h] [rbp+A0h]
  int v794; // [rsp+1A4h] [rbp+A4h]
  int v795; // [rsp+1A8h] [rbp+A8h]
  int v796; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v797; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v798; // [rsp+1BCh] [rbp+BCh]
  LPVOID v799; // [rsp+1C0h] [rbp+C0h]
  LPVOID v800; // [rsp+1C8h] [rbp+C8h]
  int v801; // [rsp+1D0h] [rbp+D0h]
  unsigned int v802; // [rsp+1D4h] [rbp+D4h]
  int v803; // [rsp+1D8h] [rbp+D8h]
  int v804; // [rsp+1DCh] [rbp+DCh]
  int v805; // [rsp+1E0h] [rbp+E0h]
  int v806; // [rsp+1E4h] [rbp+E4h]
  unsigned int v807; // [rsp+1E8h] [rbp+E8h]
  int v808; // [rsp+1ECh] [rbp+ECh]
  int v809; // [rsp+1F0h] [rbp+F0h]
  LPVOID lpMem; // [rsp+1F8h] [rbp+F8h]
  int v811; // [rsp+200h] [rbp+100h]
  int v812; // [rsp+204h] [rbp+104h]
  LPVOID v813; // [rsp+208h] [rbp+108h]
  unsigned int v814; // [rsp+210h] [rbp+110h]
  int *v815; // [rsp+218h] [rbp+118h] BYREF
  int v816; // [rsp+220h] [rbp+120h]
  int v817; // [rsp+224h] [rbp+124h]
  int v818; // [rsp+228h] [rbp+128h]
  int v819; // [rsp+22Ch] [rbp+12Ch]
  int v820; // [rsp+230h] [rbp+130h]
  int v821; // [rsp+234h] [rbp+134h]
  int v822; // [rsp+238h] [rbp+138h]
  unsigned __int64 v823; // [rsp+240h] [rbp+140h]
  unsigned __int64 v824; // [rsp+248h] [rbp+148h]
  size_t v825; // [rsp+250h] [rbp+150h]
  size_t v826; // [rsp+258h] [rbp+158h]
  unsigned __int64 v827; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int64 v828; // [rsp+268h] [rbp+168h]
  SIZE_T v829; // [rsp+270h] [rbp+170h]
  void *v830; // [rsp+278h] [rbp+178h]
  size_t Size; // [rsp+280h] [rbp+180h]
  size_t v832; // [rsp+288h] [rbp+188h]
  unsigned __int64 v833; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int64 v834; // [rsp+298h] [rbp+198h]
  SIZE_T v835; // [rsp+2A0h] [rbp+1A0h]
  __int64 *v836; // [rsp+2A8h] [rbp+1A8h]
  __int64 v837; // [rsp+2B0h] [rbp+1B0h]
  _OWORD *v838; // [rsp+2B8h] [rbp+1B8h]
  __int64 v839; // [rsp+2C0h] [rbp+1C0h]
  void *v840; // [rsp+2C8h] [rbp+1C8h]
  void *v841; // [rsp+2D0h] [rbp+1D0h]
  HMODULE phModule; // [rsp+2D8h] [rbp+1D8h] BYREF
  int v843; // [rsp+2E0h] [rbp+1E0h]
  int *v844; // [rsp+2E8h] [rbp+1E8h]
  _QWORD *v845; // [rsp+2F0h] [rbp+1F0h]
  _DWORD *v846; // [rsp+2F8h] [rbp+1F8h]
  void *v847; // [rsp+300h] [rbp+200h]
  unsigned int *v848; // [rsp+308h] [rbp+208h]
  _DWORD *v849; // [rsp+310h] [rbp+210h]
  __int64 v850; // [rsp+318h] [rbp+218h]
  void *v851; // [rsp+320h] [rbp+220h]
  void *v852; // [rsp+328h] [rbp+228h]
  unsigned __int64 v853; // [rsp+330h] [rbp+230h]
  SIZE_T v854; // [rsp+338h] [rbp+238h]
  __int64 *v855; // [rsp+340h] [rbp+240h]
  __int64 v856; // [rsp+348h] [rbp+248h]
  _OWORD *v857; // [rsp+350h] [rbp+250h]
  __int64 v858; // [rsp+358h] [rbp+258h]
  void *v859; // [rsp+360h] [rbp+260h]
  void *v860; // [rsp+368h] [rbp+268h]
  HMODULE hModule; // [rsp+370h] [rbp+270h] BYREF
  void *Src; // [rsp+378h] [rbp+278h]
  void *v863; // [rsp+380h] [rbp+280h]
  int v864; // [rsp+388h] [rbp+288h]
  unsigned int v865; // [rsp+38Ch] [rbp+28Ch]
  _QWORD v866[2]; // [rsp+390h] [rbp+290h] BYREF
  int v867; // [rsp+3A0h] [rbp+2A0h]
  unsigned __int64 v868; // [rsp+3A4h] [rbp+2A4h]
  _QWORD v869[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v870; // [rsp+3C0h] [rbp+2C0h]
  unsigned __int64 v871; // [rsp+3C4h] [rbp+2C4h]
  _QWORD *v872; // [rsp+3D0h] [rbp+2D0h]
  int *v873; // [rsp+3D8h] [rbp+2D8h]
  __int64 v874; // [rsp+3E0h] [rbp+2E0h]
  SIZE_T dwBytes; // [rsp+440h] [rbp+340h] BYREF
  int v876; // [rsp+448h] [rbp+348h]
  int v877; // [rsp+450h] [rbp+350h]
  int v878; // [rsp+458h] [rbp+358h]

  LOBYTE(dwBytes) = (_BYTE)this;
  v1 = 0;
  v795 = 0;
  v815 = 0LL;
  v794 = 0;
  v768 = 0LL;
  v777 = 0;
  v793 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v768, v2);
  v830 = v768;
  if ( v768 )
  {
    v740 = 0uLL;
    v5 = 0LL;
    v767 = 0uLL;
    v6 = 0LL;
    Src = &unk_18077FC90;
    v786 = 0;
    v764 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v766 = -1;
    v3 = -1073741801;
    v9 = v8;
    if ( !v8 )
    {
LABEL_106:
      *(_QWORD *)&v740 = 0LL;
      v68 = (void *)*((_QWORD *)&v740 + 1);
      if ( *((_QWORD *)&v740 + 1) )
      {
        v69 = GetProcessHeap();
        HeapFree(v69, 0, v68);
        *((_QWORD *)&v740 + 1) = 0LL;
      }
      *(_QWORD *)&v767 = 0LL;
      v70 = (void *)*((_QWORD *)&v767 + 1);
      if ( *((_QWORD *)&v767 + 1) )
      {
        v71 = GetProcessHeap();
        HeapFree(v71, 0, v70);
        *((_QWORD *)&v767 + 1) = 0LL;
      }
      if ( v5 )
      {
        v72 = GetProcessHeap();
        HeapFree(v72, 0, v5);
      }
      if ( v6 )
      {
        v73 = GetProcessHeap();
        HeapFree(v73, 0, v6);
      }
      if ( v3 < 0 )
        goto LABEL_3;
      if ( !v777 )
      {
LABEL_1004:
        v4 = v794;
        v865 = v793;
        v815 = (int *)v830;
        v768 = 0LL;
        goto LABEL_4;
      }
      v748 = 0uLL;
      v74 = 0LL;
      v75 = 0LL;
      v784 = 0uLL;
      v803 = 0;
      v851 = &unk_18077FC90;
      v825 = 160LL;
      v76 = GetProcessHeap();
      v77 = HeapAlloc(v76, 8u, 0xA0uLL);
      v78 = v77;
      if ( !v77 )
      {
LABEL_996:
        *(_QWORD *)&v748 = 0LL;
        v729 = (void *)*((_QWORD *)&v748 + 1);
        if ( *((_QWORD *)&v748 + 1) )
        {
          v730 = GetProcessHeap();
          HeapFree(v730, 0, v729);
          *((_QWORD *)&v748 + 1) = 0LL;
        }
        *(_QWORD *)&v784 = 0LL;
        v731 = (void *)*((_QWORD *)&v784 + 1);
        if ( *((_QWORD *)&v784 + 1) )
        {
          v732 = GetProcessHeap();
          HeapFree(v732, 0, v731);
          *((_QWORD *)&v784 + 1) = 0LL;
        }
        if ( v74 )
        {
          v733 = GetProcessHeap();
          HeapFree(v733, 0, v74);
        }
        if ( v75 )
        {
          v734 = GetProcessHeap();
          HeapFree(v734, 0, v75);
        }
        goto LABEL_1004;
      }
      memcpy_0(v77, v851, v825);
      v79 = (unsigned int)v825;
      v74 = v78;
      v738 = v78;
      v826 = 8LL;
      v852 = &unk_18077FC80;
      v80 = GetProcessHeap();
      v81 = HeapAlloc(v80, 8u, 8uLL);
      v82 = v81;
      if ( !v81 )
      {
        v75 = 0LL;
        goto LABEL_996;
      }
      memcpy_0(v81, v852, v826);
      v83 = v826;
      v739 = v82;
      v853 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &j) < 0 )
        goto LABEL_657;
      v778 = (int)j;
      if ( (int)RtlUIntAdd(0, (int)j, &dwBytes) < 0 )
        goto LABEL_657;
      if ( (int)RtlUIntAdd(v84, v79, &j) < 0 )
        goto LABEL_657;
      v778 = (int)j;
      v85 = RtlUIntAdd(dwBytes, (int)j, &dwBytes);
      if ( (v87 | v85) < 0 )
        goto LABEL_657;
      if ( (int)RtlUIntAdd(v86, v83, &j) < 0 )
        goto LABEL_657;
      v778 = (int)j;
      v88 = RtlUIntAdd(dwBytes, (int)j, &dwBytes);
      if ( (v90 | v88) < 0 )
        goto LABEL_657;
      if ( (int)RtlUIntAdd(v89, v89 + 4, &j) < 0 )
        goto LABEL_657;
      v778 = (int)j;
      v91 = RtlUIntAdd(dwBytes, (int)j, &dwBytes);
      if ( (v92 | v91) < 0 )
        goto LABEL_657;
      DWORD1(v748) = dwBytes;
      v93 = dwBytes;
      v94 = GetProcessHeap();
      v95 = HeapAlloc(v94, 8u, v93);
      if ( !v95 )
        goto LABEL_657;
      *((_QWORD *)&v748 + 1) = v95;
      LODWORD(v748) = 0;
      v96 = 4LL;
      v787 = 4;
      if ( &v787 )
      {
        v97 = RtlULongLongAdd((unsigned __int64)v95, 4LL, &v753);
        if ( v97 < 0 || v98 + 2 > (_DWORD *)((char *)v98 + DWORD1(v748)) )
          goto LABEL_657;
        v99 = v753;
        *v98 = v96;
        *v99 = v787;
        LODWORD(v748) = v748 + 1;
      }
      else
      {
        v97 = -1073741811;
      }
      if ( v97 < 0 )
        goto LABEL_657;
      if ( (_DWORD)v79 )
      {
        if ( !*((_QWORD *)&v748 + 1) )
        {
          if ( (int)RtlUIntAdd(v96, v79, &dwBytes) < 0 )
            goto LABEL_657;
          v818 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v748), dwBytes, (_DWORD *)&v748 + 1) < 0 )
            goto LABEL_657;
          LODWORD(v748) = v748 + 1;
          goto LABEL_637;
        }
        v437 = (int *)*((_QWORD *)&v748 + 1);
        v750 = (LPVOID)*((_QWORD *)&v748 + 1);
        if ( (_DWORD)v748 )
        {
          while ( (int)RtlUIntAdd(v96, *v437, &dwBytes) >= 0 )
          {
            v818 = dwBytes;
            if ( (int)RtlULongLongAdd(v438, (unsigned int)dwBytes, &v750) < 0 )
              break;
            v437 = (int *)v750;
            if ( v439 + 1 >= (unsigned int)v748 )
              goto LABEL_632;
          }
          goto LABEL_657;
        }
LABEL_632:
        v440 = RtlULongLongAdd((unsigned __int64)v437, v96, &v753);
        if ( v440 < 0 || (unsigned __int64)v441 + v79 + 4 > *((_QWORD *)&v748 + 1) + (unsigned __int64)DWORD1(v748) )
          goto LABEL_657;
        v442 = v753;
        *v441 = v79;
        memcpy_0(v442, v78, v79);
        LODWORD(v748) = v748 + 1;
        v96 = 4LL;
      }
      else
      {
        v440 = -1073741811;
      }
      if ( v440 < 0 )
        goto LABEL_657;
LABEL_637:
      if ( v83 )
      {
        if ( !*((_QWORD *)&v748 + 1) )
        {
          if ( (int)RtlUIntAdd(v96, v83, &dwBytes) < 0 )
            goto LABEL_657;
          v819 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v748), dwBytes, (_DWORD *)&v748 + 1) < 0 )
            goto LABEL_657;
          LODWORD(v748) = v748 + 1;
LABEL_652:
          v827 = v853;
          if ( !&v827 )
          {
            v453 = -1073741811;
LABEL_666:
            if ( v453 >= 0 )
              goto LABEL_667;
            goto LABEL_657;
          }
          if ( !*((_QWORD *)&v748 + 1) )
          {
            if ( (int)RtlUIntAdd(v443, 8, &dwBytes) >= 0 )
            {
              v820 = dwBytes;
              if ( (int)RtlUIntAdd(DWORD1(v748), dwBytes, (_DWORD *)&v748 + 1) >= 0 )
              {
                LODWORD(v748) = v748 + 1;
LABEL_667:
                if ( (int)RtlUIntAdd(v443, v443, &dwBytes) >= 0 )
                {
                  v821 = dwBytes;
                  LODWORD(j) = dwBytes;
                  if ( (int)RtlUIntAdd(v456, 8, &dwBytes) >= 0 )
                  {
                    v821 = dwBytes;
                    if ( (int)RtlUIntAdd(v457, dwBytes, &j) >= 0 )
                    {
                      v458 = 0LL;
                      v799 = 0LL;
                      v741 = 0LL;
                      v459 = 0;
                      v750 = 0LL;
                      v460 = 0;
                      v749 = 0;
                      v768 = 0LL;
                      v755 = 0;
                      v775 = 0LL;
                      pcchLength = 0LL;
                      v765 = 0;
                      v828 = __rdtsc();
                      v761 = 8;
                      v461 = RtlUIntAdd(8u, SDWORD1(v748), &v761);
                      if ( v461 >= 0 )
                      {
                        v462 = (v761 + 7) & 0xFFFFFFF8;
                        if ( v462 >= v761 )
                        {
                          v761 = (v761 + 7) & 0xFFFFFFF8;
                          v463 = v462;
                          v464 = GetProcessHeap();
                          v465 = (char *)HeapAlloc(v464, 8u, v463);
                          v466 = v465;
                          if ( v465 )
                          {
                            v751 = (SIZE_T)v465;
                            *(_DWORD *)v465 = v748;
                            v461 = RtlULongLongAdd((unsigned __int64)v465, 4LL, &v751);
                            if ( v461 >= 0 )
                            {
                              v468 = v751;
                              *(_DWORD *)v751 = DWORD1(v748);
                              v461 = RtlULongLongAdd(v468, v467, &v751);
                              if ( v461 >= 0 )
                              {
                                *(_QWORD *)&v466[v761 - 8] = v828;
                                memcpy_0((void *)v751, *((const void **)&v748 + 1), DWORD1(v748));
                                v459 = v761;
                                v741 = (size_t)v466;
                                v466 = 0LL;
                              }
                            }
                            if ( v466 )
                            {
                              v469 = GetProcessHeap();
                              HeapFree(v469, 0, v466);
                            }
                            v458 = v741;
                          }
                          else
                          {
                            v461 = -1073741801;
                            v458 = 0LL;
                          }
                        }
                        else
                        {
                          v461 = -1073741675;
                        }
                      }
                      v470 = v461 | 0x10000000;
                      if ( v470 < 0 )
                        goto LABEL_951;
                      v855 = 0LL;
                      v471 = 0LL;
                      v856 = 0LL;
                      v857 = 0LL;
                      v858 = 0LL;
                      v813 = 0LL;
                      v854 = 0LL;
                      if ( v458 )
                      {
                        v473 = v459;
                        v752 = v459;
                        if ( v459
                          && (v762 = v459 + 8LL,
                              v474 = DirectUI::HAlloc((DirectUI *)v762),
                              v757 = (SIZE_T)v474,
                              (v475 = v474) != 0LL) )
                        {
                          v476 = 0;
                          for ( i = 0LL; i < v473; ++i )
                            v476 ^= *(_BYTE *)(i + v458);
                          v478 = (unsigned __int8 *)v458;
                          v747 = 0;
                          v479 = -1;
                          LODWORD(v742) = 0;
                          v743 = -1;
                          LODWORD(dwBytes) = 0;
                          v480 = v474;
                          v481 = 0;
                          v482 = v473 & 7;
                          if ( (v473 & 7) != 0 )
                          {
                            LODWORD(v742) = 0;
                            LODWORD(dwBytes) = 0;
                            v483 = 0;
                            v484 = 56;
                            do
                            {
                              v485 = *v478;
                              if ( v483 >= 4 )
                              {
                                v486 = dwBytes;
                                v460 |= v485 << v484;
                              }
                              else
                              {
                                v486 = (v485 << (v484 - 32)) | dwBytes;
                                LODWORD(dwBytes) = v486;
                              }
                              ++v478;
                              ++v483;
                              v484 -= 8;
                            }
                            while ( v483 < v482 );
                            LODWORD(v742) = v460;
                            v481 = v486 ^ 0xB17A307A;
                            v487 = v460 ^ 0x42F6B18D;
                            v747 = v486 ^ 0xB17A307A;
                            v488 = 0;
                            v743 = v460 ^ 0x42F6B18D;
                            if ( (v473 & 7) != 0 )
                            {
                              do
                              {
                                if ( v488 >= 4 )
                                {
                                  v487 = __ROL4__(v487, 8);
                                  *v480 = v487;
                                }
                                else
                                {
                                  v481 = __ROL4__(v481, 8);
                                  *v480 = v481;
                                }
                                ++v480;
                                ++v488;
                              }
                              while ( v488 < v482 );
                              v481 = v747;
                              v487 = v743;
                            }
                            v489 = v482 - 4;
                            if ( v482 - 4 <= 0 )
                            {
                              v479 = 0;
                              v743 = 0;
                              if ( v489 < 0 )
                              {
                                v481 = v481 >> (-8 * v489) << (-8 * v489);
                                v747 = v481;
                              }
                            }
                            else
                            {
                              v479 = v487 >> (8 * (4 - v489)) << (8 * (4 - v489));
                              v743 = v479;
                            }
                          }
                          v490 = v473 >> 3;
                          if ( v473 >> 3 )
                          {
                            v491 = (int)v742;
                            v492 = v480 + 7;
                            v493 = dwBytes;
                            v494 = v478 + 2;
                            do
                            {
                              v495 = *(v494 - 1) | (*(v494 - 2) << 8);
                              v496 = v494[2] << 8;
                              v497 = *v494;
                              v494 += 8;
                              v498 = *(v494 - 7) | ((v497 | (v495 << 8)) << 8);
                              v499 = *(v494 - 3) | ((*(v494 - 4) | ((*(v494 - 5) | v496) << 8)) << 8);
                              v500 = v499 ^ v479;
                              v501 = v481 ^ v498 ^ (v500 - 19032) ^ 0xC81ECB17;
                              v502 = (__ROR4__(v501, 7) + 45493 * __ROR4__(v481 ^ v498 ^ (v500 - 19032), 15)) ^ v500;
                              v503 = (51991 * __ROR4__(v502 - 1313519016, 9) - __ROR4__(v502, 10)) ^ v501;
                              v504 = (__ROL4__(v503, 5) + 51230 * __ROL4__(v503 ^ 0xCB17, 4)) ^ v502;
                              v505 = (-937506025 - (v504 ^ 0xB1B54A58)) ^ v503;
                              v506 = (45493 * (v505 - 19032) - (v505 >> 6)) ^ v504;
                              v507 = (19032 * (__ROR4__(v506, 15) ^ 0xCB17)) ^ v505;
                              v508 = (51991 * (__ROR4__(~v507, 3) + 51230)) ^ v506;
                              v509 = (v508 + 937486993) ^ v507;
                              v510 = (45493 * (v509 ^ 0xC81E)) ^ __ROR4__(v509, 10) ^ v508;
                              v511 = __ROR4__(v510, 3) ^ (51991 * __ROL4__(v510 ^ 0x4A58, 6)) ^ v509;
                              v512 = (19032 * (__ROR4__(v511, 15) - 51230)) ^ v510;
                              v513 = (v512 >> 15) ^ (19032 * __ROL4__(v512 - 51991, 3)) ^ (v512 >> 1) ^ (19032 * (v512 ^ 0xC81E)) ^ v511;
                              v514 = (45493 * (v513 - 51991) - (v513 >> 13)) ^ v512;
                              v515 = __ROR4__(v514, 11) ^ (51991 * __ROR4__(-1313519016 - v514, 9)) ^ v513;
                              v516 = (v515 + 1313467786) ^ v514;
                              v517 = (19032 * (v516 ^ 0xB1B5) - __ROR4__(v516, 7)) ^ v515;
                              v518 = (45493 * __ROL4__(v517 ^ 0xC81E, 4) - __ROR4__(v517, 16)) ^ v516;
                              v519 = (__ROR4__(v518, 4) + 51991 * __ROR4__(-1313519016 - v518, 10)) ^ v517;
                              v520 = __ROR4__(v519, 9) ^ (51230 * __ROR4__(v519 + 1313519016, 4)) ^ v518;
                              v521 = (19032 * __ROL4__(v520 ^ 0xC81ECB17, 8) - __ROL4__(v520, 2)) ^ v519;
                              v522 = (45493 * __ROR4__(-937506025 - v521, 11) - __ROR4__(v521, 12)) ^ v520;
                              v523 = (v522 >> 8) ^ (51991 * (v522 ^ 0xB1B5)) ^ v521;
                              v747 = v493 ^ v523;
                              v493 = v498;
                              v743 = v491 ^ v523 ^ v522 ^ 0x79AB814F;
                              v491 = v499;
                              *(v492 - 4) = v747;
                              v747 = __ROR4__(v747, 8);
                              *v492 = v743;
                              v492 += 8;
                              v743 = __ROR4__(v743, 8);
                              *(v492 - 13) = v747;
                              v747 = __ROR4__(v747, 8);
                              *(v492 - 9) = v743;
                              v743 = __ROR4__(v743, 8);
                              *(v492 - 14) = v747;
                              v747 = __ROR4__(v747, 8);
                              *(v492 - 10) = v743;
                              v743 = __ROR4__(v743, 8);
                              *(v492 - 15) = v747;
                              *(v492 - 11) = v743;
                              v481 = __ROR4__(v747, 8);
                              v479 = __ROR4__(v743, 8);
                              v747 = v481;
                              v743 = v479;
                              --v490;
                            }
                            while ( v490 );
                            v473 = v752;
                            v1 = 0;
                            v475 = (char *)v757;
                            v471 = 0LL;
                          }
                          *(_QWORD *)&v475[v473] = v476;
                          v524 = v762;
                          v854 = v762;
                          v813 = v475;
                          v855 = &qword_18077FD30;
                          v856 = 8LL;
                          v858 = 160LL;
                          v857 = xmmword_18077FBE0;
                          v525 = GetProcessHeap();
                          v526 = HeapAlloc(v525, 8u, 0x30uLL);
                          v527 = v526;
                          if ( v526 )
                          {
                            *v526 = v524;
                            v528 = GetProcessHeap();
                            v529 = HeapAlloc(v528, 8u, v524);
                            if ( !v529 )
                              goto LABEL_711;
                            *((_QWORD *)v527 + 1) = v529;
                            memcpy_0(v529, v475, v524);
                            v527[4] = 160;
                            v530 = GetProcessHeap();
                            v531 = HeapAlloc(v530, 8u, 0xA0uLL);
                            if ( !v531 )
                              goto LABEL_711;
                            *((_QWORD *)v527 + 3) = v531;
                            *v531 = xmmword_18077FBE0[0];
                            v531[1] = xmmword_18077FBE0[1];
                            v531[2] = xmmword_18077FBE0[2];
                            v531[3] = xmmword_18077FBE0[3];
                            v531[4] = xmmword_18077FBE0[4];
                            v531[5] = xmmword_18077FBE0[5];
                            v531[6] = xmmword_18077FBE0[6];
                            v531[7] = xmmword_18077FBE0[7];
                            v531[8] = xmmword_18077FBE0[8];
                            v531[9] = xmmword_18077FBE0[9];
                            v527[8] = 8;
                            v532 = GetProcessHeap();
                            v533 = HeapAlloc(v532, 8u, 8uLL);
                            if ( v533 )
                            {
                              *((_QWORD *)v527 + 5) = v533;
                              v471 = v527;
                              *v533 = qword_18077FD30;
                              v472 = 0;
                              v527 = 0LL;
                            }
                            else
                            {
LABEL_711:
                              v472 = -1073741801;
                            }
                            if ( v527 )
                            {
                              v534 = (void *)*((_QWORD *)v527 + 1);
                              if ( v534 )
                              {
                                v535 = GetProcessHeap();
                                HeapFree(v535, 0, v534);
                                *((_QWORD *)v527 + 1) = 0LL;
                              }
                              v536 = (void *)*((_QWORD *)v527 + 3);
                              if ( v536 )
                              {
                                v537 = GetProcessHeap();
                                HeapFree(v537, 0, v536);
                                *((_QWORD *)v527 + 3) = 0LL;
                              }
                              v538 = (void *)*((_QWORD *)v527 + 5);
                              if ( v538 )
                              {
                                v539 = GetProcessHeap();
                                HeapFree(v539, 0, v538);
                                *((_QWORD *)v527 + 5) = 0LL;
                              }
                              v540 = GetProcessHeap();
                              HeapFree(v540, 0, v527);
                            }
                          }
                          else
                          {
                            v472 = -1073741801;
                          }
                          v460 = v749;
                          if ( v472 >= 0 )
                          {
                            v799 = v471;
                            v471 = 0LL;
                          }
                        }
                        else
                        {
                          v472 = -1073741823;
                        }
                        v541 = v813;
                        if ( v813 )
                        {
                          v542 = GetProcessHeap();
                          HeapFree(v542, 0, v541);
                          v813 = 0LL;
                        }
                        if ( v471 )
                        {
                          v543 = (void *)v471[1];
                          if ( v543 )
                          {
                            v544 = GetProcessHeap();
                            HeapFree(v544, 0, v543);
                            v471[1] = 0LL;
                          }
                          v545 = (void *)v471[3];
                          if ( v545 )
                          {
                            v546 = GetProcessHeap();
                            HeapFree(v546, 0, v545);
                            v471[3] = 0LL;
                          }
                          v547 = (void *)v471[5];
                          if ( v547 )
                          {
                            v548 = GetProcessHeap();
                            HeapFree(v548, 0, v547);
                            v471[5] = 0LL;
                          }
                          v549 = GetProcessHeap();
                          HeapFree(v549, 0, v471);
                        }
                      }
                      else
                      {
                        v472 = -1073741811;
                      }
                      v470 = v472 | 0x10000000;
                      if ( v470 < 0 )
                        goto LABEL_951;
                      v550 = (const void **)v799;
                      LODWORD(dwBytes) = 4;
                      v551 = RtlUIntAdd(4u, *(_DWORD *)v799, &dwBytes);
                      if ( v551 < 0
                        || (v551 = RtlUIntAdd(dwBytes, 4, &dwBytes), v551 < 0)
                        || (v551 = RtlUIntAdd(dwBytes, *((_DWORD *)v550 + 4), &dwBytes), v551 < 0)
                        || (v551 = RtlUIntAdd(dwBytes, 4, &dwBytes), v551 < 0) )
                      {
                        v552 = v779;
                      }
                      else
                      {
                        v551 = RtlUIntAdd(dwBytes, *((_DWORD *)v550 + 8), &dwBytes);
                        v552 = v779;
                        if ( v551 >= 0 )
                          v552 = dwBytes;
                        v779 = v552;
                      }
                      if ( v551 >= 0 )
                      {
                        v553 = v552;
                        v554 = GetProcessHeap();
                        v555 = HeapAlloc(v554, 8u, v553);
                        v556 = v555;
                        if ( v555 )
                        {
                          v742 = v555;
                          *v555 = *(_DWORD *)v550;
                          v551 = RtlULongLongAdd((unsigned __int64)v555, 4LL, &v742);
                          if ( v551 >= 0 )
                          {
                            memcpy_0(v742, v550[1], *(unsigned int *)v550);
                            v551 = RtlULongLongAdd((unsigned __int64)v742, *(unsigned int *)v550, &v742);
                            if ( v551 >= 0 )
                            {
                              v557 = v742;
                              *(_DWORD *)v742 = *((_DWORD *)v550 + 4);
                              v551 = RtlULongLongAdd((unsigned __int64)v557, 4LL, &v742);
                              if ( v551 >= 0 )
                              {
                                memcpy_0(v742, v550[3], *((unsigned int *)v550 + 4));
                                v551 = RtlULongLongAdd((unsigned __int64)v742, *((unsigned int *)v550 + 4), &v742);
                                if ( v551 >= 0 )
                                {
                                  v558 = v742;
                                  *(_DWORD *)v742 = *((_DWORD *)v550 + 8);
                                  v551 = RtlULongLongAdd((unsigned __int64)v558, 4LL, &v742);
                                  if ( v551 >= 0 )
                                  {
                                    memcpy_0(v742, v550[5], *((unsigned int *)v550 + 8));
                                    v551 = RtlULongLongAdd((unsigned __int64)v742, *((unsigned int *)v550 + 8), &v742);
                                    if ( v551 >= 0 )
                                    {
                                      v460 = v779;
                                      v750 = v556;
                                      v556 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v556 )
                          {
                            v559 = GetProcessHeap();
                            HeapFree(v559, 0, v556);
                          }
                        }
                        else
                        {
                          v551 = -1073741801;
                        }
                      }
                      v470 = v551 | 0x10000000;
                      if ( v470 < 0 )
                        goto LABEL_951;
                      v560 = 0;
                      v859 = 0LL;
                      v801 = 0;
                      v822 = 0;
                      v860 = 0LL;
                      v780 = 8;
                      v561 = RtlUIntAdd(8u, (int)j, &v780);
                      v470 = v561 | 0x10000000;
                      if ( v561 >= 0 )
                      {
                        v563 = (v780 + 7) & 0xFFFFFFF8;
                        if ( v563 >= v780 )
                        {
                          v789 = (v780 + 7) & 0xFFFFFFF8;
                          v564 = RtlUIntAdd(v563, v562, &v789);
                          v565 = v790;
                          v470 = v564;
                          if ( v564 >= 0 )
                            v565 = v789;
                          v790 = v565;
                        }
                        else
                        {
                          v470 = -1073741675;
                        }
                        if ( v470 < 0 )
                          goto LABEL_951;
                        if ( !*((_QWORD *)&v748 + 1) || (unsigned int)v748 <= 1 )
                          goto LABEL_766;
                        v566 = (unsigned int *)*((_QWORD *)&v748 + 1);
                        j = (void *)*((_QWORD *)&v748 + 1);
                        while ( 1 )
                        {
                          v567 = *v566;
                          v470 = RtlULongLongAdd((unsigned __int64)v566, 4LL, &j);
                          if ( v470 < 0 )
                            break;
                          v470 = RtlULongLongAdd((unsigned __int64)j, v567, &j);
                          if ( v470 < 0 )
                            break;
                          v566 = (unsigned int *)j;
                          if ( v568 != -1 )
                          {
                            v470 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                            if ( v470 >= 0 )
                            {
                              v570 = j;
                              v822 = v569;
                              if ( !v569 )
                                v570 = 0LL;
                              v859 = v570;
                            }
                            break;
                          }
                        }
                        if ( v470 < 0 )
                          goto LABEL_951;
                        if ( (unsigned int)v748 > 2 )
                        {
                          v571 = (unsigned int *)*((_QWORD *)&v748 + 1);
                          j = (void *)*((_QWORD *)&v748 + 1);
                          while ( 1 )
                          {
                            v572 = *v571;
                            v470 = RtlULongLongAdd((unsigned __int64)v571, 4LL, &j);
                            if ( v470 < 0 )
                              break;
                            v470 = RtlULongLongAdd((unsigned __int64)j, v572, &j);
                            if ( v470 < 0 )
                              break;
                            v571 = (unsigned int *)j;
                            if ( (unsigned int)(v574 + 1) >= 2 )
                            {
                              v470 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                              if ( v470 >= 0 )
                              {
                                v576 = j;
                                v560 = v575;
                                if ( !v575 )
                                  v576 = 0LL;
                                v801 = v575;
                                v860 = v576;
                              }
                              break;
                            }
                          }
                          if ( v470 < 0 )
                            goto LABEL_951;
                          LODWORD(dwBytes) = 4;
                          v470 = RtlUIntAdd(4u, v573, &dwBytes);
                          if ( v470 < 0
                            || (v470 = RtlUIntAdd(dwBytes, 4, &dwBytes), v470 < 0)
                            || (v470 = RtlUIntAdd(dwBytes, v577, &dwBytes), v470 < 0)
                            || (v470 = RtlUIntAdd(dwBytes, 4, &dwBytes), v470 < 0) )
                          {
                            v578 = v791;
                          }
                          else
                          {
                            v470 = RtlUIntAdd(dwBytes, v560, &dwBytes);
                            v578 = v791;
                            if ( v470 >= 0 )
                              v578 = dwBytes;
                            v791 = v578;
                          }
                          if ( v470 < 0 )
                            goto LABEL_951;
                          if ( v578 > 0x400000 )
                          {
                            v470 = -2147418113;
LABEL_951:
                            v697 = (void *)v741;
                            if ( v741 )
                            {
                              v698 = GetProcessHeap();
                              HeapFree(v698, 0, v697);
                            }
                            v699 = v799;
                            if ( v799 )
                            {
                              v700 = (void *)*((_QWORD *)v799 + 1);
                              if ( v700 )
                              {
                                v701 = GetProcessHeap();
                                HeapFree(v701, 0, v700);
                                v699[1] = 0LL;
                              }
                              v702 = (void *)v699[3];
                              if ( v702 )
                              {
                                v703 = GetProcessHeap();
                                HeapFree(v703, 0, v702);
                                v699[3] = 0LL;
                              }
                              v704 = (void *)v699[5];
                              if ( v704 )
                              {
                                v705 = GetProcessHeap();
                                HeapFree(v705, 0, v704);
                                v699[5] = 0LL;
                              }
                              v706 = GetProcessHeap();
                              HeapFree(v706, 0, v699);
                              v799 = 0LL;
                            }
                            v707 = v750;
                            if ( v750 )
                            {
                              v708 = GetProcessHeap();
                              HeapFree(v708, 0, v707);
                            }
                            v709 = v768;
                            if ( v768 )
                            {
                              v710 = GetProcessHeap();
                              HeapFree(v710, 0, v709);
                            }
                            v711 = v775;
                            if ( v775 )
                            {
                              v712 = (void *)*((_QWORD *)v775 + 1);
                              if ( v712 )
                              {
                                v713 = GetProcessHeap();
                                HeapFree(v713, 0, v712);
                                v711[1] = 0LL;
                              }
                              v714 = (void *)v711[3];
                              if ( v714 )
                              {
                                v715 = GetProcessHeap();
                                HeapFree(v715, 0, v714);
                                v711[3] = 0LL;
                              }
                              v716 = (void *)v711[5];
                              if ( v716 )
                              {
                                v717 = GetProcessHeap();
                                HeapFree(v717, 0, v716);
                                v711[5] = 0LL;
                              }
                              v718 = GetProcessHeap();
                              HeapFree(v718, 0, v711);
                            }
                            v719 = (void *)pcchLength;
                            if ( pcchLength )
                            {
                              v720 = GetProcessHeap();
                              HeapFree(v720, 0, v719);
                            }
                            if ( v470 >= 0 )
                            {
                              if ( (_DWORD)v784 )
                              {
                                v721 = (unsigned int *)*((_QWORD *)&v784 + 1);
                                if ( *((_QWORD *)&v784 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v784 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v784 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v725 = (int *)pcchLength;
                                    v864 = v723;
                                    if ( !v723 )
                                      v725 = 0LL;
                                    v873 = v725;
                                    if ( v723 == (_DWORD)v724 )
                                    {
                                      v803 = *v725;
                                      if ( v803 >= 0 && v722 > 1 )
                                      {
                                        for ( j = v721;
                                              (int)RtlULongLongAdd((unsigned __int64)v721, v724, &j) >= 0
                                           && (int)RtlULongLongAdd((unsigned __int64)j, *v721, &j) >= 0;
                                              v721 = (unsigned int *)j )
                                        {
                                          if ( v726 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd((unsigned __int64)j, v724, &j) >= 0 )
                                            {
                                              v728 = j;
                                              v843 = v727;
                                              if ( !v727 )
                                                v728 = 0LL;
                                              v872 = v728;
                                              if ( v727 == 8 )
                                                v874 = *v728;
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
                            v74 = v738;
                            v75 = v739;
                            goto LABEL_996;
                          }
                          v755 = v578;
                        }
                        else
                        {
LABEL_766:
                          v470 = -1073741811;
                        }
                      }
                      if ( v470 < 0 )
                        goto LABEL_951;
                      v579 = v755;
                      v580 = 0;
                      v581 = GetProcessHeap();
                      v582 = (unsigned int *)HeapAlloc(v581, 8u, v579);
                      if ( v582 )
                      {
                        v583 = v582;
                        v768 = v582;
                      }
                      else
                      {
                        v580 = -1073741801;
                        v583 = 0LL;
                      }
                      v470 = v580 | 0x10000000;
                      if ( v470 < 0 )
                        goto LABEL_951;
                      if ( !v750 || !v583 )
                      {
                        v470 = -2147024809;
                        goto LABEL_951;
                      }
                      v866[0] = v750;
                      v868 = v755;
                      v867 = v460;
                      v866[1] = v583;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v587 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v866);
                        v585 = v755;
                        v470 = v587 | 0x10000000;
                        if ( v587 >= 0 )
                          v585 = v868;
                        v755 = v585;
                      }
                      else
                      {
                        LastError = GetLastError();
                        v470 = LastError;
                        if ( LastError > 0 )
                          v470 = (unsigned __int16)LastError | 0x80070000;
                        if ( v470 >= 0 )
                          v470 = -2147467259;
                        v585 = v755;
                      }
                      if ( v470 == -805306333 )
                      {
                        v470 = -2147024774;
                        goto LABEL_951;
                      }
                      if ( v470 < 0 )
                        goto LABEL_951;
                      v588 = 0LL;
                      if ( v585 < 4 )
                        goto LABEL_821;
                      v590 = *v583;
                      v591 = v583 + 1;
                      if ( v583 + 1 >= v583 )
                      {
                        if ( v585 - 4 < (unsigned int)v590 )
                          goto LABEL_821;
                        v592 = (unsigned int *)((char *)v591 + v590);
                        v757 = (SIZE_T)v591 + v590;
                        if ( (unsigned int *)((char *)v591 + v590) >= v591 && (unsigned int)(v590 + 4) >= 4 )
                        {
                          if ( v585 - ((_DWORD)v590 + 4) < 4 )
                            goto LABEL_821;
                          v593 = (unsigned int)*v592;
                          v594 = v592 + 1;
                          LODWORD(dwBytes) = *v592;
                          if ( v592 + 1 >= v592 )
                          {
                            v595 = v590 + 8;
                            if ( (int)v590 + 8 >= (unsigned int)(v590 + 4) )
                            {
                              if ( v585 - v595 < (unsigned int)v593 )
                                goto LABEL_821;
                              v596 = (_DWORD *)((char *)v594 + v593);
                              v751 = v593;
                              if ( (_DWORD *)((char *)v594 + v593) >= v594 )
                              {
                                v597 = v593 + v595;
                                if ( (unsigned int)v593 + v595 >= v595 )
                                {
                                  if ( v585 - v597 < 4 )
                                    goto LABEL_821;
                                  v598 = *v596;
                                  v762 = (SIZE_T)(v596 + 1);
                                  if ( v596 + 1 >= v596 )
                                  {
                                    v599 = v597 + 4;
                                    if ( v597 + 4 >= v597 )
                                    {
                                      if ( v585 - v599 < (unsigned int)v598 )
                                        goto LABEL_821;
                                      if ( (unsigned int)v598 + v599 >= v599 )
                                      {
                                        if ( v585 == (_DWORD)v598 + v599
                                          && (unsigned int)(v590 + v598 + v593) + 12LL == v585 )
                                        {
                                          v600 = GetProcessHeap();
                                          v601 = HeapAlloc(v600, 8u, 0x30uLL);
                                          if ( !v601 )
                                          {
                                            v589 = -1073741801;
LABEL_863:
                                            if ( v589 >= 0 )
                                            {
                                              v775 = v588;
                                              v588 = 0LL;
                                            }
                                            if ( v588 )
                                            {
                                              v617 = (void *)v588[1];
                                              if ( v617 )
                                              {
                                                v618 = GetProcessHeap();
                                                HeapFree(v618, 0, v617);
                                                v588[1] = 0LL;
                                              }
                                              v619 = (void *)v588[3];
                                              if ( v619 )
                                              {
                                                v620 = GetProcessHeap();
                                                HeapFree(v620, 0, v619);
                                                v588[3] = 0LL;
                                              }
                                              v621 = (void *)v588[5];
                                              if ( v621 )
                                              {
                                                v622 = GetProcessHeap();
                                                HeapFree(v622, 0, v621);
                                                v588[5] = 0LL;
                                              }
                                              v623 = GetProcessHeap();
                                              HeapFree(v623, 0, v588);
                                            }
LABEL_874:
                                            v470 = v589 | 0x10000000;
                                            if ( v470 < 0 )
                                              goto LABEL_951;
                                            v624 = 0LL;
                                            v782 = 0LL;
                                            v625 = 0;
                                            v829 = 0LL;
                                            LODWORD(j) = 0;
                                            if ( !v775
                                              || (v626 = *((_QWORD *)v775 + 1), (v751 = v626) == 0)
                                              || !*(_DWORD *)v775 )
                                            {
                                              v625 = -1073741811;
                                              goto LABEL_916;
                                            }
                                            v627 = *(unsigned int *)v775;
                                            v749 = 0;
                                            if ( !v627 )
                                              goto LABEL_913;
                                            v628 = v627 - 8;
                                            v762 = v628;
                                            v629 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v628);
                                            v757 = (SIZE_T)v629;
                                            v631 = v629;
                                            if ( !v629 )
                                            {
                                              v624 = (size_t)v782;
                                              goto LABEL_913;
                                            }
                                            LOBYTE(v630) = 0;
                                            LOBYTE(dwBytes) = 0;
                                            v632 = (unsigned __int8 *)v626;
                                            v633 = v629;
                                            v634 = v628 & 7;
                                            if ( (v628 & 7) != 0 )
                                            {
                                              v745 = 0;
                                              v877 = -1;
                                              v635 = 0;
                                              v766 = 0;
                                              v636 = 0;
                                              LODWORD(v742) = 0;
                                              LODWORD(v630) = 56;
                                              do
                                              {
                                                v637 = *v632;
                                                if ( v636 >= 4 )
                                                  v635 |= v637 << v630;
                                                else
                                                  LODWORD(v624) = (v637 << (v630 - 32)) | v624;
                                                ++v632;
                                                ++v636;
                                                v630 = (unsigned int)(v630 - 8);
                                              }
                                              while ( v636 < v634 );
                                              v766 = v635;
                                              LOBYTE(v630) = 0;
                                              LODWORD(v742) = v624;
                                              LODWORD(v624) = v624 ^ 0x92F65A5;
                                              v638 = v635 ^ 0x699A899C;
                                              v745 = v624;
                                              v639 = 0;
                                              v877 = v638;
                                              if ( (v628 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v639 >= 4 )
                                                  {
                                                    v638 = __ROL4__(v638, 8);
                                                    *(_BYTE *)v633 = v638;
                                                  }
                                                  else
                                                  {
                                                    LODWORD(v624) = __ROL4__(v624, 8);
                                                    *(_BYTE *)v633 = v624;
                                                  }
                                                  v633 = (DirectUI *)((char *)v633 + 1);
                                                  ++v639;
                                                }
                                                while ( v639 < v634 );
                                                LODWORD(v624) = v745;
                                                v638 = v877;
                                              }
                                              v640 = v634 - 4;
                                              if ( v634 - 4 > 0 )
                                              {
                                                v641 = v638 >> (8 * (4 - v640)) << (8 * (4 - v640));
                                                v877 = v641;
                                                goto LABEL_899;
                                              }
                                              v877 = 0;
                                              v641 = 0;
                                              if ( v640 >= 0 )
                                              {
LABEL_899:
                                                v642 = v628 >> 3;
                                                if ( v628 >> 3 )
                                                {
                                                  LODWORD(v630) = (_DWORD)v742;
                                                  v643 = (char *)v633 + 7;
                                                  v644 = v766;
                                                  v645 = v632 + 2;
                                                  v646 = v642;
                                                  do
                                                  {
                                                    v647 = *(v645 - 1) | (*(v645 - 2) << 8);
                                                    v648 = v645[2] << 8;
                                                    v649 = *v645;
                                                    v645 += 8;
                                                    v650 = *(v645 - 7) | ((v649 | (v647 << 8)) << 8);
                                                    v651 = v650 ^ v624;
                                                    v652 = *(v645 - 3) | ((*(v645 - 4) | ((*(v645 - 5) | v648) << 8)) << 8);
                                                    v653 = v651 ^ v652 ^ v641 ^ 0xAC987321;
                                                    v654 = (__ROL4__(v653, 10) + 4991 * __ROL4__(v653 + 1419157410, 5)) ^ v651;
                                                    v655 = (43881 * __ROR4__(v654 + 133239679, 9) - __ROL4__(v654, 2)) ^ v653;
                                                    v656 = (24670 * (v655 - 4991) - (v655 >> 13)) ^ v654;
                                                    v657 = (2033 * __ROL4__(v656 ^ 0xAB69, 6) - __ROL4__(v656, 2)) ^ v655;
                                                    v658 = (133239679 - (v657 ^ 0xAB69605E)) ^ v656;
                                                    v659 = (43881 * (v658 ^ 0x137F)) ^ __ROR4__(v658, 6) ^ v657;
                                                    v660 = (__ROL4__(v659, 2) + 24670 * __ROR4__(v659 + 133239679, 15)) ^ v658;
                                                    v661 = (2033 * __ROR4__(v660 + 1419157410, 14) - __ROL4__(v660, 8)) ^ v659;
                                                    v662 = __ROR4__(v661, 10) ^ (4991 * __ROR4__(v661 ^ 0xAB69605E, 12)) ^ v660;
                                                    v663 = (v662 >> 10) ^ (43881 * (v662 ^ 0x7F1)) ^ v661;
                                                    v664 = (2033 * (__ROR4__(~v663, 5) + 24670)) ^ v662;
                                                    v665 = v663 ^ (v664 - 2033) ^ 0xAB69605E;
                                                    v666 = ((v665 >> 2)
                                                          + 4991 * __ROL4__(v663 ^ (v664 - 2033) ^ 0xAB6967AF, 2)) ^ v664;
                                                    v667 = (__ROL4__(v666, 7) + 43881 * __ROR4__(v666 - 133239679, 6)) ^ v665;
                                                    v668 = (24670 * (v667 ^ 0x137F) + __ROR4__(v667, 9)) ^ v666;
                                                    v669 = (__ROL4__(v668, 7) + 2033 * __ROL4__(v668 ^ 0xAB69, 5)) ^ v667;
                                                    v670 = v668 ^ v669 ^ 0xAC987321;
                                                    v671 = (4991 * (__ROR4__(v670, 3) - 43881)) ^ v669;
                                                    v672 = (24670 * __ROR4__(v671 - 133239679, 1) - __ROR4__(v671, 6)) ^ v670;
                                                    v673 = (__ROL4__(v672, 14) + 2033 * __ROL4__(v672 - 1419157410, 3)) ^ v671;
                                                    v674 = (4991 * __ROL4__(v673 - 1419157410, 15) - __ROR4__(v673, 14)) ^ v672;
                                                    v675 = (v674 >> 3) ^ (43881 * (v674 ^ 0x605E)) ^ v673;
                                                    v877 = v644 ^ v675;
                                                    v644 = v652;
                                                    v676 = v630 ^ __ROL4__(v675, 2) ^ (24670
                                                                                     * __ROL4__(v675 ^ 0x7F1137F, 4));
                                                    v630 = v650;
                                                    v745 = v676 ^ v674;
                                                    *(v643 - 4) = v676 ^ v674;
                                                    v745 = __ROR4__(v745, 8);
                                                    *v643 = v877;
                                                    v643 += 8;
                                                    v877 = __ROR4__(v877, 8);
                                                    *(v643 - 13) = v745;
                                                    v745 = __ROR4__(v745, 8);
                                                    *(v643 - 9) = v877;
                                                    v877 = __ROR4__(v877, 8);
                                                    *(v643 - 14) = v745;
                                                    v745 = __ROR4__(v745, 8);
                                                    *(v643 - 10) = v877;
                                                    v877 = __ROR4__(v877, 8);
                                                    *(v643 - 15) = v745;
                                                    *(v643 - 11) = v877;
                                                    LODWORD(v624) = __ROR4__(v745, 8);
                                                    v641 = __ROR4__(v877, 8);
                                                    v745 = v624;
                                                    v877 = v641;
                                                    --v646;
                                                  }
                                                  while ( v646 );
                                                  LOBYTE(v630) = dwBytes;
                                                  v1 = 0;
                                                  v625 = (int)j;
                                                  v631 = (DirectUI *)v757;
                                                  v628 = v762;
                                                }
                                                for ( k = 0LL; k < v628; ++k )
                                                  LOBYTE(v630) = *((_BYTE *)v631 + k) ^ v630;
                                                if ( (unsigned __int8)v630 == *(_QWORD *)(v751 + v628) )
                                                {
                                                  v678 = v749;
                                                  v624 = (size_t)v631;
                                                  v782 = v631;
                                                  v631 = 0LL;
                                                  v829 = v628;
                                                }
                                                else
                                                {
                                                  v624 = (size_t)v782;
                                                  v678 = -1073425151;
                                                }
                                                if ( v631 )
                                                {
                                                  DirectUI::HFree(v631, (void *)v630);
                                                  v624 = (size_t)v782;
                                                }
                                                if ( v678 >= 0 )
                                                {
                                                  pcchLength = v624;
                                                  v624 = 0LL;
                                                  v782 = 0LL;
                                                  v765 = v829;
                                                  goto LABEL_914;
                                                }
LABEL_913:
                                                v625 = -1073741823;
LABEL_914:
                                                if ( v624 )
                                                {
                                                  v679 = GetProcessHeap();
                                                  HeapFree(v679, 0, (LPVOID)v624);
                                                  v782 = 0LL;
                                                }
LABEL_916:
                                                v470 = v625 | 0x10000000;
                                                if ( v470 < 0 )
                                                  goto LABEL_951;
                                                LODWORD(dwBytes) = 0;
                                                v751 = pcchLength;
                                                if ( v765 >= 4 )
                                                {
                                                  v766 = *(_DWORD *)pcchLength;
                                                  v681 = RtlULongLongAdd(pcchLength, 4LL, &v751);
                                                  if ( v681 < 0 )
                                                    goto LABEL_950;
                                                  v681 = RtlUIntAdd(0, v680, &dwBytes);
                                                  if ( v681 < 0 )
                                                    goto LABEL_950;
                                                  if ( v765 - (unsigned int)dwBytes >= v683 )
                                                  {
                                                    v684 = *(unsigned int *)v751;
                                                    v681 = RtlULongLongAdd(v751, v682, &v751);
                                                    if ( v681 < 0 )
                                                      goto LABEL_950;
                                                    v681 = RtlUIntAdd(dwBytes, v685, &dwBytes);
                                                    if ( v681 < 0 )
                                                      goto LABEL_950;
                                                    if ( v765 - (unsigned int)dwBytes >= (unsigned int)v684 )
                                                    {
                                                      v681 = RtlUIntAdd(dwBytes, v684, &dwBytes);
                                                      if ( v681 < 0 )
                                                        goto LABEL_950;
                                                      v687 = (const void *)v751;
                                                      if ( (unsigned __int64)v765 + v686 >= v684 + v751
                                                        && v686 + v765 - v684 - v751 < 8 )
                                                      {
                                                        LODWORD(dwBytes) = 0;
                                                        v688 = 0LL;
                                                        v681 = 0;
                                                        if ( !v751 )
                                                          goto LABEL_939;
                                                        v681 = RtlULongLongAdd(v751, (unsigned int)v684, &v752);
                                                        if ( v681 < 0 )
                                                          goto LABEL_947;
                                                        v690 = v752;
                                                        if ( (unsigned __int64)v687 < v752 )
                                                        {
                                                          do
                                                          {
                                                            v681 = RtlULongLongAdd(v689, 4LL, &v752);
                                                            if ( v681 < 0 )
                                                              goto LABEL_947;
                                                            if ( v752 > v692 )
                                                              goto LABEL_942;
                                                            v693 = RtlUIntAdd(4u, *v691, &j);
                                                            v681 = v693;
                                                            if ( v693 >= 0 )
                                                              v695 = (unsigned int)j;
                                                            v802 = v695;
                                                            if ( v693 < 0 )
                                                              goto LABEL_947;
                                                            v681 = RtlULongLongAdd(v694, v695, &v757);
                                                            if ( v681 < 0 )
                                                              goto LABEL_947;
                                                            v689 = v757;
                                                            if ( v757 > v690 )
                                                              goto LABEL_942;
                                                            LODWORD(dwBytes) = dwBytes + 1;
                                                          }
                                                          while ( v757 < v690 );
                                                        }
                                                        if ( v689 == v690 )
                                                        {
LABEL_939:
                                                          if ( (_DWORD)v684 )
                                                          {
                                                            v696 = GetProcessHeap();
                                                            v688 = HeapAlloc(v696, 8u, v684);
                                                            if ( !v688 )
                                                            {
                                                              v681 = -1073741801;
                                                              goto LABEL_947;
                                                            }
                                                            v681 = 0;
                                                          }
                                                          if ( v687 )
                                                            memcpy_0(v688, v687, v684);
                                                          *(_QWORD *)&v784 = __PAIR64__(v684, dwBytes);
                                                          *((_QWORD *)&v784 + 1) = v688;
LABEL_947:
                                                          if ( v681 < 0 || v766 == (_DWORD)v784 )
                                                            goto LABEL_950;
                                                          goto LABEL_949;
                                                        }
LABEL_942:
                                                        v681 = -1073741811;
LABEL_950:
                                                        v470 = v681 | 0x10000000;
                                                        goto LABEL_951;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_949:
                                                v681 = -1073741762;
                                                goto LABEL_950;
                                              }
                                              LODWORD(v624) = (unsigned int)v624 >> (-8 * v640) << (-8 * v640);
                                            }
                                            else
                                            {
                                              LODWORD(v742) = 0;
                                              v641 = 0;
                                              v877 = 0;
                                            }
                                            v745 = v624;
                                            goto LABEL_899;
                                          }
                                          v589 = 0;
                                          if ( v768 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)v601 = 0;
                                            v601[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v601 = v590;
                                            v602 = GetProcessHeap();
                                            v603 = HeapAlloc(v602, 8u, v590);
                                            if ( !v603 )
                                            {
LABEL_843:
                                              v589 = -1073741801;
                                              goto LABEL_855;
                                            }
                                            v601[1] = v603;
                                            memcpy_0(v603, (char *)v768 + 4, v590);
                                          }
                                          v604 = (const void *)(v757 + 4);
                                          if ( v757 == -4LL )
                                          {
                                            *((_DWORD *)v601 + 4) = 0;
                                            v601[3] = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v601 + 4) = dwBytes;
                                            v605 = GetProcessHeap();
                                            v606 = HeapAlloc(v605, 8u, v751);
                                            if ( !v606 )
                                              goto LABEL_843;
                                            v601[3] = v606;
                                            v589 = 0;
                                            memcpy_0(v606, v604, v751);
                                          }
                                          v607 = (const void *)v762;
                                          if ( v762 )
                                          {
                                            *((_DWORD *)v601 + 8) = v598;
                                            v608 = GetProcessHeap();
                                            v609 = HeapAlloc(v608, 8u, v598);
                                            if ( !v609 )
                                              goto LABEL_843;
                                            v601[5] = v609;
                                            v589 = 0;
                                            memcpy_0(v609, v607, v598);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v601 + 8) = 0;
                                            v601[5] = 0LL;
                                          }
                                          v588 = v601;
                                          v601 = 0LL;
LABEL_855:
                                          if ( v601 )
                                          {
                                            v610 = (void *)v601[1];
                                            if ( v610 )
                                            {
                                              v611 = GetProcessHeap();
                                              HeapFree(v611, 0, v610);
                                              v601[1] = 0LL;
                                            }
                                            v612 = (void *)v601[3];
                                            if ( v612 )
                                            {
                                              v613 = GetProcessHeap();
                                              HeapFree(v613, 0, v612);
                                              v601[3] = 0LL;
                                            }
                                            v614 = (void *)v601[5];
                                            if ( v614 )
                                            {
                                              v615 = GetProcessHeap();
                                              HeapFree(v615, 0, v614);
                                              v601[5] = 0LL;
                                            }
                                            v616 = GetProcessHeap();
                                            HeapFree(v616, 0, v601);
                                          }
                                          goto LABEL_863;
                                        }
LABEL_821:
                                        v589 = -1073741762;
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
                      v589 = -1073741675;
                      goto LABEL_874;
                    }
                  }
                }
                goto LABEL_657;
              }
            }
            goto LABEL_657;
          }
          v450 = (int *)*((_QWORD *)&v748 + 1);
          v750 = (LPVOID)*((_QWORD *)&v748 + 1);
          if ( (_DWORD)v748 )
          {
            while ( (int)RtlUIntAdd(v443, *v450, &dwBytes) >= 0 )
            {
              v820 = dwBytes;
              if ( (int)RtlULongLongAdd(v451, (unsigned int)dwBytes, &v750) < 0 )
                break;
              v450 = (int *)v750;
              if ( v452 + 1 >= (unsigned int)v748 )
                goto LABEL_662;
            }
            goto LABEL_657;
          }
LABEL_662:
          v453 = RtlULongLongAdd((unsigned __int64)v450, v443, &v753);
          if ( v453 >= 0 && (unsigned __int64)(v454 + 3) <= *((_QWORD *)&v748 + 1) + (unsigned __int64)DWORD1(v748) )
          {
            v455 = v753;
            *v454 = 8;
            *v455 = v827;
            LODWORD(v748) = v748 + 1;
            goto LABEL_666;
          }
LABEL_657:
          v74 = v78;
          v75 = v82;
          goto LABEL_996;
        }
        v444 = (int *)*((_QWORD *)&v748 + 1);
        v750 = (LPVOID)*((_QWORD *)&v748 + 1);
        if ( (_DWORD)v748 )
        {
          while ( (int)RtlUIntAdd(v96, *v444, &dwBytes) >= 0 )
          {
            v819 = dwBytes;
            if ( (int)RtlULongLongAdd(v445, (unsigned int)dwBytes, &v750) < 0 )
              break;
            v444 = (int *)v750;
            if ( v446 + 1 >= (unsigned int)v748 )
              goto LABEL_646;
          }
          goto LABEL_657;
        }
LABEL_646:
        v447 = RtlULongLongAdd((unsigned __int64)v444, v96, &v753);
        if ( v447 < 0 || (unsigned __int64)v448 + v83 + 4 > *((_QWORD *)&v748 + 1) + (unsigned __int64)DWORD1(v748) )
          goto LABEL_657;
        v449 = v753;
        *v448 = v83;
        memcpy_0(v449, v82, v83);
        LODWORD(v748) = v748 + 1;
      }
      else
      {
        v447 = -1073741811;
      }
      if ( v447 < 0 )
        goto LABEL_657;
      v443 = 4LL;
      goto LABEL_652;
    }
    memcpy_0(v8, Src, Size);
    v10 = (unsigned int)Size;
    v5 = v9;
    v739 = v9;
    v832 = 8LL;
    v863 = &unk_18077FC80;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( !v12 )
    {
      v6 = 0LL;
      goto LABEL_106;
    }
    memcpy_0(v12, v863, v832);
    v14 = v832;
    v738 = v13;
    v824 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v15 = RtlUIntAdd(4u, 4, &j);
    v16 = v756;
    v3 = v15;
    if ( v15 >= 0 )
      v16 = (int)j;
    v756 = v16;
    if ( v15 < 0 )
      goto LABEL_27;
    v17 = RtlUIntAdd(0, v16, &dwBytes);
    v3 = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_27;
    v18 = RtlUIntAdd(4u, v10, &j);
    v3 = v18;
    if ( v18 >= 0 )
      v19 = (int)j;
    v756 = v19;
    if ( v18 < 0 )
      goto LABEL_27;
    v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
    v3 = v20 | 0x10000000;
    if ( v20 < 0 )
      goto LABEL_27;
    v21 = RtlUIntAdd(4u, v14, &j);
    v3 = v21;
    if ( v21 >= 0 )
      v22 = (int)j;
    v756 = v22;
    if ( v21 < 0 )
      goto LABEL_27;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v3 = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_27;
    v24 = RtlUIntAdd(4u, 8, &j);
    v3 = v24;
    if ( v24 >= 0 )
      v25 = (int)j;
    v756 = v25;
    if ( v24 < 0 )
      goto LABEL_27;
    v26 = RtlUIntAdd(dwBytes, v25, &dwBytes);
    v3 = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_27;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v27, &pcchLength) < 0 )
    {
      v3 = -1073741762;
LABEL_27:
      v6 = v13;
LABEL_105:
      v5 = v9;
      goto LABEL_106;
    }
    v28 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &j);
    v3 = v28;
    if ( v28 >= 0 )
      v29 = (int)j;
    v756 = v29;
    if ( v28 < 0 )
      goto LABEL_27;
    v30 = RtlUIntAdd(dwBytes, v29, &dwBytes);
    v3 = v30 | 0x10000000;
    if ( v30 < 0 )
      goto LABEL_27;
    v31 = RtlUIntAdd(4u, 4, &j);
    v3 = v31;
    if ( v31 >= 0 )
      v32 = (int)j;
    v756 = v32;
    if ( v31 < 0 )
      goto LABEL_27;
    v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
    v3 = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_27;
    v34 = RtlUIntAdd(4u, 4, &j);
    v3 = v34;
    if ( v34 >= 0 )
      v35 = (int)j;
    v756 = v35;
    if ( v34 < 0 )
      goto LABEL_27;
    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
    v3 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_27;
    DWORD1(v740) = dwBytes;
    v37 = dwBytes;
    v38 = GetProcessHeap();
    v39 = HeapAlloc(v38, 8u, v37);
    if ( !v39 )
    {
      v3 = -1073741801;
      goto LABEL_27;
    }
    *((_QWORD *)&v740 + 1) = v39;
    LODWORD(v740) = 0;
    v796 = 0;
    if ( &v796 )
    {
      v3 = RtlULongLongAdd((unsigned __int64)v39, 4LL, &v753);
      if ( v3 >= 0 )
      {
        if ( v41 + 2 > (_DWORD *)((char *)v41 + DWORD1(v740)) )
        {
LABEL_45:
          v3 = -1073741789;
          goto LABEL_27;
        }
        v42 = v753;
        *v41 = v40;
        *v42 = v796;
        LODWORD(v740) = v740 + 1;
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
      if ( *((_QWORD *)&v740 + 1) )
      {
        v44 = (int *)*((_QWORD *)&v740 + 1);
        v741 = *((_QWORD *)&v740 + 1);
        if ( (_DWORD)v740 )
        {
          while ( 1 )
          {
            v45 = RtlUIntAdd(4u, *v44, &dwBytes);
            v3 = v45;
            if ( v45 >= 0 )
              v47 = dwBytes;
            v776 = v47;
            if ( v45 < 0 )
              break;
            v3 = RtlULongLongAdd(v46, v47, &v741);
            if ( v3 < 0 )
              break;
            v44 = (int *)v741;
            if ( v48 + 1 >= (unsigned int)v740 )
              goto LABEL_62;
          }
        }
        else
        {
LABEL_62:
          v3 = RtlULongLongAdd((unsigned __int64)v44, 4LL, &v753);
          if ( v3 >= 0 )
          {
            if ( (unsigned __int64)v49 + v10 + 4 > *((_QWORD *)&v740 + 1) + (unsigned __int64)DWORD1(v740) )
              goto LABEL_45;
            v50 = v753;
            *v49 = v10;
            memcpy_0(v50, v9, v10);
            LODWORD(v740) = v740 + 1;
          }
        }
      }
      else
      {
        v43 = RtlUIntAdd(4u, v10, &dwBytes);
        v40 = v776;
        v3 = v43;
        if ( v43 >= 0 )
          v40 = (unsigned int)dwBytes;
        v776 = v40;
        if ( v43 >= 0 )
        {
          v3 = RtlUIntAdd(DWORD1(v740), v40, (_DWORD *)&v740 + 1);
          if ( v3 >= 0 )
          {
            LODWORD(v740) = v740 + 1;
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
      if ( !*((_QWORD *)&v740 + 1) )
      {
        v51 = 4LL;
        v52 = RtlUIntAdd(4u, v14, &dwBytes);
        v40 = v774;
        v3 = v52;
        if ( v52 >= 0 )
          v40 = (unsigned int)dwBytes;
        v774 = v40;
        if ( v52 >= 0 )
        {
          v3 = RtlUIntAdd(DWORD1(v740), v40, (_DWORD *)&v740 + 1);
          if ( v3 >= 0 )
          {
            LODWORD(v740) = v740 + 1;
LABEL_88:
            v833 = v824;
            if ( &v833 )
            {
              if ( *((_QWORD *)&v740 + 1) )
              {
                v62 = (int *)*((_QWORD *)&v740 + 1);
                v741 = *((_QWORD *)&v740 + 1);
                if ( (_DWORD)v740 )
                {
                  while ( 1 )
                  {
                    v63 = RtlUIntAdd(v51, *v62, &dwBytes);
                    v3 = v63;
                    if ( v63 >= 0 )
                      v65 = dwBytes;
                    v773 = v65;
                    if ( v63 < 0 )
                      break;
                    v3 = RtlULongLongAdd(v64, v65, &v741);
                    if ( v3 < 0 )
                      break;
                    v62 = (int *)v741;
                    if ( v66 + 1 >= (unsigned int)v740 )
                      goto LABEL_101;
                  }
                }
                else
                {
LABEL_101:
                  v3 = RtlULongLongAdd((unsigned __int64)v62, v51, &v753);
                  if ( v3 >= 0 )
                  {
                    if ( (unsigned __int64)(v67 + 3) > *((_QWORD *)&v740 + 1) + (unsigned __int64)DWORD1(v740) )
                    {
                      v3 = -1073741789;
                      goto LABEL_104;
                    }
                    v100 = v753;
                    *v67 = 8;
                    *v100 = v833;
                    LODWORD(v740) = v740 + 1;
                  }
                }
              }
              else
              {
                v61 = RtlUIntAdd(v51, 8, &dwBytes);
                v40 = v773;
                v3 = v61;
                if ( v61 >= 0 )
                  v40 = (unsigned int)dwBytes;
                v773 = v40;
                if ( v61 >= 0 )
                {
                  v3 = RtlUIntAdd(DWORD1(v740), v40, (_DWORD *)&v740 + 1);
                  if ( v3 >= 0 )
                  {
                    LODWORD(v740) = v740 + 1;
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
              if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v40, &v741) < 0 )
              {
                v3 = -1073741762;
                goto LABEL_104;
              }
              v3 = RtlULongLongAdd(v741, 1LL, &v741);
              if ( v3 >= 0 )
              {
                if ( 2 * (_DWORD)v741 )
                {
                  if ( *((_QWORD *)&v740 + 1) )
                  {
                    v103 = 0;
                    v104 = (int *)*((_QWORD *)&v740 + 1);
                    v741 = *((_QWORD *)&v740 + 1);
                    if ( (_DWORD)v740 )
                    {
                      while ( 1 )
                      {
                        v105 = RtlUIntAdd(v51, *v104, &dwBytes);
                        v3 = v105;
                        if ( v105 >= 0 )
                          v107 = dwBytes;
                        v772 = v107;
                        if ( v105 < 0 )
                          break;
                        v3 = RtlULongLongAdd(v106, v107, &v741);
                        if ( v3 < 0 )
                          break;
                        v104 = (int *)v741;
                        if ( ++v103 >= (unsigned int)v740 )
                          goto LABEL_150;
                      }
                    }
                    else
                    {
LABEL_150:
                      v3 = RtlULongLongAdd((unsigned __int64)v104, v51, &v753);
                      if ( v3 >= 0 )
                      {
                        if ( (unsigned __int64)v108 + v109 + 4 <= *((_QWORD *)&v740 + 1)
                                                                + (unsigned __int64)DWORD1(v740) )
                        {
                          v110 = v753;
                          *v108 = v109;
                          memcpy_0(v110, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v109);
                          LODWORD(v740) = v740 + 1;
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
                    v101 = RtlUIntAdd(v51, 2 * (int)v741, &dwBytes);
                    v102 = v772;
                    v3 = v101;
                    if ( v101 >= 0 )
                      v102 = dwBytes;
                    v772 = v102;
                    if ( v101 >= 0 )
                    {
                      v3 = RtlUIntAdd(DWORD1(v740), v102, (_DWORD *)&v740 + 1);
                      if ( v3 >= 0 )
                      {
                        LODWORD(v740) = v740 + 1;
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
              v788 = v777;
              if ( &v788 )
              {
                if ( *((_QWORD *)&v740 + 1) )
                {
                  v113 = (int *)*((_QWORD *)&v740 + 1);
                  v741 = *((_QWORD *)&v740 + 1);
                  if ( (_DWORD)v740 )
                  {
                    while ( 1 )
                    {
                      v114 = RtlUIntAdd(v51, *v113, &dwBytes);
                      v3 = v114;
                      if ( v114 >= 0 )
                        v116 = dwBytes;
                      v781 = v116;
                      if ( v114 < 0 )
                        break;
                      v3 = RtlULongLongAdd(v115, v116, &v741);
                      if ( v3 < 0 )
                        break;
                      v113 = (int *)v741;
                      if ( v117 + 1 >= (unsigned int)v740 )
                        goto LABEL_169;
                    }
                  }
                  else
                  {
LABEL_169:
                    v3 = RtlULongLongAdd((unsigned __int64)v113, v51, &v753);
                    if ( v3 >= 0 )
                    {
                      if ( (unsigned __int64)(v118 + 2) > *((_QWORD *)&v740 + 1) + (unsigned __int64)DWORD1(v740) )
                        goto LABEL_171;
                      v119 = v753;
                      *v118 = v51;
                      *v119 = v788;
                      LODWORD(v740) = v740 + 1;
                    }
                  }
                }
                else
                {
                  v111 = RtlUIntAdd(v51, v51, &dwBytes);
                  v112 = v781;
                  v3 = v111;
                  if ( v111 >= 0 )
                    v112 = dwBytes;
                  v781 = v112;
                  if ( v111 >= 0 )
                  {
                    v3 = RtlUIntAdd(DWORD1(v740), v112, (_DWORD *)&v740 + 1);
                    if ( v3 >= 0 )
                    {
                      LODWORD(v740) = v740 + 1;
LABEL_175:
                      v792 = v51;
                      if ( !&v792 )
                      {
                        v3 = -1073741811;
                        goto LABEL_192;
                      }
                      if ( !*((_QWORD *)&v740 + 1) )
                      {
                        v120 = RtlUIntAdd(v51, v51, &dwBytes);
                        v121 = v771;
                        v3 = v120;
                        if ( v120 >= 0 )
                          v121 = dwBytes;
                        v771 = v121;
                        if ( v120 >= 0 )
                        {
                          v3 = RtlUIntAdd(DWORD1(v740), v121, (_DWORD *)&v740 + 1);
                          if ( v3 >= 0 )
                          {
                            LODWORD(v740) = v740 + 1;
                            goto LABEL_193;
                          }
                        }
LABEL_192:
                        if ( v3 < 0 )
                          goto LABEL_104;
LABEL_193:
                        v129 = RtlUIntAdd(v51, v51, &dwBytes);
                        v131 = v759;
                        v3 = v129;
                        if ( v129 >= 0 )
                          v131 = dwBytes;
                        v759 = v131;
                        if ( v129 < 0 )
                          goto LABEL_218;
                        LODWORD(dwBytes) = v131;
                        v132 = RtlUIntAdd(v130, 8, &j);
                        v134 = v133;
                        v3 = v132;
                        if ( v132 >= 0 )
                          v134 = (int)j;
                        v759 = v134;
                        if ( v132 < 0 )
                          goto LABEL_218;
                        v3 = RtlUIntAdd(v133, v134, &dwBytes);
                        if ( v3 < 0 )
                          goto LABEL_218;
                        v135 = RtlUIntAdd(v51, v51, &j);
                        v3 = v135;
                        if ( v135 >= 0 )
                          v136 = (int)j;
                        v759 = v136;
                        if ( v135 < 0 )
                          goto LABEL_218;
                        v3 = RtlUIntAdd(dwBytes, v136, &dwBytes);
                        if ( v3 < 0 )
                          goto LABEL_218;
                        v137 = RtlUIntAdd(v51, v51, &j);
                        v3 = v137;
                        if ( v137 >= 0 )
                          v138 = (int)j;
                        v759 = v138;
                        if ( v137 < 0 )
                          goto LABEL_218;
                        v3 = RtlUIntAdd(dwBytes, v138, &dwBytes);
                        if ( v3 < 0 )
                          goto LABEL_218;
                        v139 = RtlUIntAdd(v51, v51, &j);
                        v3 = v139;
                        if ( v139 >= 0 )
                          v140 = (int)j;
                        v759 = v140;
                        if ( v139 < 0 )
                          goto LABEL_218;
                        v3 = RtlUIntAdd(dwBytes, v140, &dwBytes);
                        if ( v3 < 0 )
                          goto LABEL_218;
                        v141 = RtlUIntAdd(v51, v51, &j);
                        v3 = v141;
                        if ( v141 >= 0 )
                          v142 = (int)j;
                        v759 = v142;
                        if ( v141 < 0 )
                        {
LABEL_218:
                          v143 = dwBytes;
                        }
                        else
                        {
                          v3 = RtlUIntAdd(dwBytes, v142, &dwBytes);
                          v143 = dwBytes;
                          if ( v3 >= 0 )
                            v143 = dwBytes;
                        }
                        v749 = v143;
                        if ( v3 < 0 )
                          goto LABEL_104;
                        v144 = 0LL;
                        pcchLength = 0LL;
                        v145 = 0;
                        v800 = 0LL;
                        v741 = 0LL;
                        v146 = 0;
                        v751 = 0LL;
                        v754 = 0;
                        v775 = 0LL;
                        v750 = 0LL;
                        v763 = 0;
                        v834 = __rdtsc();
                        v760 = 8;
                        v147 = RtlUIntAdd(8u, SDWORD1(v740), &v760);
                        if ( v147 >= 0 )
                        {
                          v148 = (v760 + 7) & 0xFFFFFFF8;
                          if ( v148 >= v760 )
                          {
                            v760 = (v760 + 7) & 0xFFFFFFF8;
                            v149 = v148;
                            v150 = GetProcessHeap();
                            v151 = (char *)HeapAlloc(v150, 8u, v149);
                            v152 = v151;
                            if ( v151 )
                            {
                              j = v151;
                              *(_DWORD *)v151 = v740;
                              v147 = RtlULongLongAdd((unsigned __int64)v151, 4LL, &j);
                              if ( v147 >= 0 )
                              {
                                v154 = j;
                                *(_DWORD *)j = DWORD1(v740);
                                v147 = RtlULongLongAdd((unsigned __int64)v154, v153, &j);
                                if ( v147 >= 0 )
                                {
                                  *(_QWORD *)&v152[v760 - 8] = v834;
                                  memcpy_0(j, *((const void **)&v740 + 1), DWORD1(v740));
                                  v145 = v760;
                                  v144 = (unsigned __int8 *)v152;
                                  pcchLength = (size_t)v152;
                                  v152 = 0LL;
                                }
                              }
                              if ( v152 )
                              {
                                v155 = GetProcessHeap();
                                HeapFree(v155, 0, v152);
                              }
                            }
                            else
                            {
                              v147 = -1073741801;
                            }
                          }
                          else
                          {
                            v147 = -1073741675;
                          }
                        }
                        v3 = v147 | 0x10000000;
                        if ( v3 >= 0 )
                        {
                          v836 = 0LL;
                          v156 = 0LL;
                          v837 = 0LL;
                          v838 = 0LL;
                          v839 = 0LL;
                          lpMem = 0LL;
                          v835 = 0LL;
                          if ( v144 )
                          {
                            v158 = v145;
                            j = (void *)v145;
                            if ( v145
                              && (v757 = v145 + 8LL,
                                  v159 = DirectUI::HAlloc((DirectUI *)v757),
                                  v762 = (SIZE_T)v159,
                                  (v160 = v159) != 0LL) )
                            {
                              v161 = 0;
                              for ( m = 0LL; m < v145; ++m )
                                v161 ^= v144[m];
                              v163 = -1;
                              v746 = 0;
                              v878 = -1;
                              LODWORD(dwBytes) = 0;
                              v164 = v144;
                              v165 = v159;
                              v166 = 0;
                              v167 = 0;
                              v168 = v145 & 7;
                              if ( (v145 & 7) != 0 )
                              {
                                LODWORD(dwBytes) = 0;
                                v169 = 0;
                                v170 = 0;
                                v171 = 56;
                                do
                                {
                                  v172 = *v164;
                                  if ( v170 >= 4 )
                                    v167 |= v172 << v171;
                                  else
                                    v169 |= v172 << (v171 - 32);
                                  ++v164;
                                  ++v170;
                                  v171 -= 8;
                                }
                                while ( v170 < v168 );
                                LODWORD(dwBytes) = v169;
                                v166 = v169 ^ 0xB17A307A;
                                v173 = v167 ^ 0x42F6B18D;
                                v746 = v169 ^ 0xB17A307A;
                                v174 = 0;
                                v878 = v167 ^ 0x42F6B18D;
                                if ( (v158 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v174 >= 4 )
                                    {
                                      v173 = __ROL4__(v173, 8);
                                      *v165 = v173;
                                    }
                                    else
                                    {
                                      v166 = __ROL4__(v166, 8);
                                      *v165 = v166;
                                    }
                                    ++v165;
                                    ++v174;
                                  }
                                  while ( v174 < v168 );
                                  v166 = v746;
                                  v173 = v878;
                                }
                                v175 = v168 - 4;
                                if ( v168 - 4 <= 0 )
                                {
                                  v163 = 0;
                                  v878 = 0;
                                  if ( v175 < 0 )
                                  {
                                    v166 = v166 >> (-8 * v175) << (-8 * v175);
                                    v746 = v166;
                                  }
                                }
                                else
                                {
                                  v163 = v173 >> (8 * (4 - v175)) << (8 * (4 - v175));
                                  v878 = v163;
                                }
                              }
                              v176 = v158 >> 3;
                              if ( v158 >> 3 )
                              {
                                v177 = dwBytes;
                                v178 = v165 + 7;
                                v179 = v164 + 2;
                                do
                                {
                                  v180 = *(v179 - 1) | (*(v179 - 2) << 8);
                                  v181 = v179[2] << 8;
                                  v182 = *v179;
                                  v179 += 8;
                                  v183 = *(v179 - 7) | ((v182 | (v180 << 8)) << 8);
                                  v184 = *(v179 - 3) | ((*(v179 - 4) | ((*(v179 - 5) | v181) << 8)) << 8);
                                  v185 = v184 ^ v163;
                                  v186 = v166 ^ v183 ^ (v185 - 19032) ^ 0xC81ECB17;
                                  v187 = (__ROR4__(v186, 7) + 45493 * __ROR4__(v166 ^ v183 ^ (v185 - 19032), 15)) ^ v185;
                                  v188 = (51991 * __ROR4__(v187 - 1313519016, 9) - __ROR4__(v187, 10)) ^ v186;
                                  v189 = (__ROL4__(v188, 5) + 51230 * __ROL4__(v188 ^ 0xCB17, 4)) ^ v187;
                                  v190 = (-937506025 - (v189 ^ 0xB1B54A58)) ^ v188;
                                  v191 = (45493 * (v190 - 19032) - (v190 >> 6)) ^ v189;
                                  v192 = (19032 * (__ROR4__(v191, 15) ^ 0xCB17)) ^ v190;
                                  v193 = (51991 * (__ROR4__(~v192, 3) + 51230)) ^ v191;
                                  v194 = (v193 + 937486993) ^ v192;
                                  v195 = (45493 * (v194 ^ 0xC81E)) ^ __ROR4__(v194, 10) ^ v193;
                                  v196 = __ROR4__(v195, 3) ^ (51991 * __ROL4__(v195 ^ 0x4A58, 6)) ^ v194;
                                  v197 = (19032 * (__ROR4__(v196, 15) - 51230)) ^ v195;
                                  v198 = (v197 >> 15) ^ (19032 * __ROL4__(v197 - 51991, 3)) ^ (v197 >> 1) ^ (19032 * (v197 ^ 0xC81E)) ^ v196;
                                  v199 = (45493 * (v198 - 51991) - (v198 >> 13)) ^ v197;
                                  v200 = __ROR4__(v199, 11) ^ (51991 * __ROR4__(-1313519016 - v199, 9)) ^ v198;
                                  v201 = (v200 + 1313467786) ^ v199;
                                  v202 = (19032 * (v201 ^ 0xB1B5) - __ROR4__(v201, 7)) ^ v200;
                                  v203 = (45493 * __ROL4__(v202 ^ 0xC81E, 4) - __ROR4__(v202, 16)) ^ v201;
                                  v204 = (__ROR4__(v203, 4) + 51991 * __ROR4__(-1313519016 - v203, 10)) ^ v202;
                                  v205 = __ROR4__(v204, 9) ^ (51230 * __ROR4__(v204 + 1313519016, 4)) ^ v203;
                                  v206 = (19032 * __ROL4__(v205 ^ 0xC81ECB17, 8) - __ROL4__(v205, 2)) ^ v204;
                                  v207 = (45493 * __ROR4__(-937506025 - v206, 11) - __ROR4__(v206, 12)) ^ v205;
                                  v208 = (v207 >> 8) ^ (51991 * (v207 ^ 0xB1B5)) ^ v206;
                                  v746 = v177 ^ v208;
                                  v177 = v183;
                                  v878 = v167 ^ v208 ^ v207 ^ 0x79AB814F;
                                  v167 = v184;
                                  *(v178 - 4) = v746;
                                  v746 = __ROR4__(v746, 8);
                                  *v178 = v878;
                                  v178 += 8;
                                  v878 = __ROR4__(v878, 8);
                                  *(v178 - 13) = v746;
                                  v746 = __ROR4__(v746, 8);
                                  *(v178 - 9) = v878;
                                  v878 = __ROR4__(v878, 8);
                                  *(v178 - 14) = v746;
                                  v746 = __ROR4__(v746, 8);
                                  *(v178 - 10) = v878;
                                  v878 = __ROR4__(v878, 8);
                                  *(v178 - 15) = v746;
                                  *(v178 - 11) = v878;
                                  v166 = __ROR4__(v746, 8);
                                  v163 = __ROR4__(v878, 8);
                                  v746 = v166;
                                  v878 = v163;
                                  --v176;
                                }
                                while ( v176 );
                                v158 = (unsigned __int64)j;
                                v156 = 0LL;
                                v160 = (char *)v762;
                              }
                              *(_QWORD *)&v160[v158] = v161;
                              v209 = v757;
                              v835 = v757;
                              lpMem = v160;
                              v836 = &qword_18077FD30;
                              v837 = 8LL;
                              v839 = 160LL;
                              v838 = xmmword_18077FBE0;
                              v210 = GetProcessHeap();
                              v211 = HeapAlloc(v210, 8u, 0x30uLL);
                              v212 = v211;
                              if ( v211 )
                              {
                                *v211 = v209;
                                v213 = GetProcessHeap();
                                v214 = HeapAlloc(v213, 8u, v209);
                                if ( !v214 )
                                  goto LABEL_260;
                                *((_QWORD *)v212 + 1) = v214;
                                memcpy_0(v214, v160, v209);
                                v212[4] = 160;
                                v215 = GetProcessHeap();
                                v216 = HeapAlloc(v215, 8u, 0xA0uLL);
                                if ( !v216 )
                                  goto LABEL_260;
                                *((_QWORD *)v212 + 3) = v216;
                                *v216 = xmmword_18077FBE0[0];
                                v216[1] = xmmword_18077FBE0[1];
                                v216[2] = xmmword_18077FBE0[2];
                                v216[3] = xmmword_18077FBE0[3];
                                v216[4] = xmmword_18077FBE0[4];
                                v216[5] = xmmword_18077FBE0[5];
                                v216[6] = xmmword_18077FBE0[6];
                                v216[7] = xmmword_18077FBE0[7];
                                v216[8] = xmmword_18077FBE0[8];
                                v216[9] = xmmword_18077FBE0[9];
                                v212[8] = 8;
                                v217 = GetProcessHeap();
                                v218 = HeapAlloc(v217, 8u, 8uLL);
                                if ( v218 )
                                {
                                  *((_QWORD *)v212 + 5) = v218;
                                  v156 = v212;
                                  *v218 = qword_18077FD30;
                                  v157 = 0;
                                  v212 = 0LL;
                                }
                                else
                                {
LABEL_260:
                                  v157 = -1073741801;
                                }
                                if ( v212 )
                                {
                                  v219 = (void *)*((_QWORD *)v212 + 1);
                                  if ( v219 )
                                  {
                                    v220 = GetProcessHeap();
                                    HeapFree(v220, 0, v219);
                                    *((_QWORD *)v212 + 1) = 0LL;
                                  }
                                  v221 = (void *)*((_QWORD *)v212 + 3);
                                  if ( v221 )
                                  {
                                    v222 = GetProcessHeap();
                                    HeapFree(v222, 0, v221);
                                    *((_QWORD *)v212 + 3) = 0LL;
                                  }
                                  v223 = (void *)*((_QWORD *)v212 + 5);
                                  if ( v223 )
                                  {
                                    v224 = GetProcessHeap();
                                    HeapFree(v224, 0, v223);
                                    *((_QWORD *)v212 + 5) = 0LL;
                                  }
                                  v225 = GetProcessHeap();
                                  HeapFree(v225, 0, v212);
                                }
                              }
                              else
                              {
                                v157 = -1073741801;
                              }
                              if ( v157 >= 0 )
                              {
                                v800 = v156;
                                v156 = 0LL;
                              }
                            }
                            else
                            {
                              v157 = -1073741823;
                            }
                            v226 = lpMem;
                            if ( lpMem )
                            {
                              v227 = GetProcessHeap();
                              HeapFree(v227, 0, v226);
                              lpMem = 0LL;
                            }
                            if ( v156 )
                            {
                              v228 = (void *)v156[1];
                              if ( v228 )
                              {
                                v229 = GetProcessHeap();
                                HeapFree(v229, 0, v228);
                                v156[1] = 0LL;
                              }
                              v230 = (void *)v156[3];
                              if ( v230 )
                              {
                                v231 = GetProcessHeap();
                                HeapFree(v231, 0, v230);
                                v156[3] = 0LL;
                              }
                              v232 = (void *)v156[5];
                              if ( v232 )
                              {
                                v233 = GetProcessHeap();
                                HeapFree(v233, 0, v232);
                                v156[5] = 0LL;
                              }
                              v234 = GetProcessHeap();
                              HeapFree(v234, 0, v156);
                            }
                            v146 = 0;
                          }
                          else
                          {
                            v157 = -1073741811;
                          }
                          v3 = v157 | 0x10000000;
                          if ( v3 >= 0 )
                          {
                            v235 = (const void **)v800;
                            LODWORD(dwBytes) = 4;
                            v236 = RtlUIntAdd(4u, *(_DWORD *)v800, &dwBytes);
                            if ( v236 < 0
                              || (v236 = RtlUIntAdd(dwBytes, 4, &dwBytes), v236 < 0)
                              || (v236 = RtlUIntAdd(dwBytes, *((_DWORD *)v235 + 4), &dwBytes), v236 < 0)
                              || (v236 = RtlUIntAdd(dwBytes, 4, &dwBytes), v236 < 0) )
                            {
                              v237 = v770;
                            }
                            else
                            {
                              v236 = RtlUIntAdd(dwBytes, *((_DWORD *)v235 + 8), &dwBytes);
                              v237 = v770;
                              if ( v236 >= 0 )
                                v237 = dwBytes;
                              v770 = v237;
                            }
                            if ( v236 >= 0 )
                            {
                              v238 = v237;
                              v239 = GetProcessHeap();
                              v240 = HeapAlloc(v239, 8u, v238);
                              v241 = v240;
                              if ( v240 )
                              {
                                j = v240;
                                *v240 = *(_DWORD *)v235;
                                v236 = RtlULongLongAdd((unsigned __int64)v240, 4LL, &j);
                                if ( v236 >= 0 )
                                {
                                  memcpy_0(j, v235[1], *(unsigned int *)v235);
                                  v236 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v235, &j);
                                  if ( v236 >= 0 )
                                  {
                                    v242 = j;
                                    *(_DWORD *)j = *((_DWORD *)v235 + 4);
                                    v236 = RtlULongLongAdd((unsigned __int64)v242, 4LL, &j);
                                    if ( v236 >= 0 )
                                    {
                                      memcpy_0(j, v235[3], *((unsigned int *)v235 + 4));
                                      v236 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v235 + 4), &j);
                                      if ( v236 >= 0 )
                                      {
                                        v243 = j;
                                        *(_DWORD *)j = *((_DWORD *)v235 + 8);
                                        v236 = RtlULongLongAdd((unsigned __int64)v243, 4LL, &j);
                                        if ( v236 >= 0 )
                                        {
                                          memcpy_0(j, v235[5], *((unsigned int *)v235 + 8));
                                          v236 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v235 + 8), &j);
                                          if ( v236 >= 0 )
                                          {
                                            v146 = v770;
                                            v741 = (size_t)v241;
                                            v241 = 0LL;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v241 )
                                {
                                  v244 = GetProcessHeap();
                                  HeapFree(v244, 0, v241);
                                }
                              }
                              else
                              {
                                v236 = -1073741801;
                              }
                            }
                            v3 = v236 | 0x10000000;
                            if ( v3 >= 0 )
                            {
                              v245 = 0;
                              v840 = 0LL;
                              v806 = 0;
                              v805 = 0;
                              v841 = 0LL;
                              v769 = 8;
                              v246 = RtlUIntAdd(8u, v749, &v769);
                              v3 = v246 | 0x10000000;
                              if ( v246 >= 0 )
                              {
                                v248 = (v769 + 7) & 0xFFFFFFF8;
                                if ( v248 >= v769 )
                                {
                                  v797 = (v769 + 7) & 0xFFFFFFF8;
                                  v249 = RtlUIntAdd(v248, v247, &v797);
                                  v250 = v798;
                                  v3 = v249;
                                  if ( v249 >= 0 )
                                    v250 = v797;
                                  v798 = v250;
                                }
                                else
                                {
                                  v3 = -1073741675;
                                }
                                if ( v3 < 0 )
                                  goto LABEL_500;
                                if ( !*((_QWORD *)&v740 + 1) || (unsigned int)v740 <= 1 )
                                  goto LABEL_316;
                                v251 = (unsigned int *)*((_QWORD *)&v740 + 1);
                                j = (void *)*((_QWORD *)&v740 + 1);
                                while ( 1 )
                                {
                                  v252 = *v251;
                                  v3 = RtlULongLongAdd((unsigned __int64)v251, 4LL, &j);
                                  if ( v3 < 0 )
                                    break;
                                  v3 = RtlULongLongAdd((unsigned __int64)j, v252, &j);
                                  if ( v3 < 0 )
                                    break;
                                  v251 = (unsigned int *)j;
                                  if ( v253 != -1 )
                                  {
                                    v3 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                                    if ( v3 >= 0 )
                                    {
                                      v255 = j;
                                      v805 = v254;
                                      if ( !v254 )
                                        v255 = 0LL;
                                      v840 = v255;
                                    }
                                    break;
                                  }
                                }
                                if ( v3 < 0 )
                                  goto LABEL_500;
                                if ( (unsigned int)v740 > 2 )
                                {
                                  v256 = (unsigned int *)*((_QWORD *)&v740 + 1);
                                  j = (void *)*((_QWORD *)&v740 + 1);
                                  while ( 1 )
                                  {
                                    v257 = *v256;
                                    v3 = RtlULongLongAdd((unsigned __int64)v256, 4LL, &j);
                                    if ( v3 < 0 )
                                      break;
                                    v3 = RtlULongLongAdd((unsigned __int64)j, v257, &j);
                                    if ( v3 < 0 )
                                      break;
                                    v256 = (unsigned int *)j;
                                    if ( (unsigned int)(v259 + 1) >= 2 )
                                    {
                                      v3 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                                      if ( v3 >= 0 )
                                      {
                                        v261 = j;
                                        v245 = v260;
                                        if ( !v260 )
                                          v261 = 0LL;
                                        v806 = v260;
                                        v841 = v261;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_500;
                                  LODWORD(dwBytes) = 4;
                                  v3 = RtlUIntAdd(4u, v258, &dwBytes);
                                  if ( v3 < 0
                                    || (v3 = RtlUIntAdd(dwBytes, 4, &dwBytes), v3 < 0)
                                    || (v3 = RtlUIntAdd(dwBytes, v262, &dwBytes), v3 < 0)
                                    || (v3 = RtlUIntAdd(dwBytes, 4, &dwBytes), v3 < 0) )
                                  {
                                    v263 = v785;
                                  }
                                  else
                                  {
                                    v3 = RtlUIntAdd(dwBytes, v245, &dwBytes);
                                    v263 = v785;
                                    if ( v3 >= 0 )
                                      v263 = dwBytes;
                                    v785 = v263;
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_500;
                                  if ( v263 > 0x400000 )
                                  {
                                    v3 = -2147418113;
                                    goto LABEL_500;
                                  }
                                  v754 = v263;
                                }
                                else
                                {
LABEL_316:
                                  v3 = -1073741811;
                                }
                              }
                              if ( v3 >= 0 )
                              {
                                v264 = v754;
                                v265 = 0;
                                v266 = GetProcessHeap();
                                v267 = (unsigned int *)HeapAlloc(v266, 8u, v264);
                                if ( v267 )
                                {
                                  v268 = v267;
                                  v751 = (SIZE_T)v267;
                                }
                                else
                                {
                                  v265 = -1073741801;
                                  v268 = 0LL;
                                }
                                v3 = v265 | 0x10000000;
                                if ( v3 >= 0 )
                                {
                                  if ( !v741 || !v268 )
                                  {
                                    v3 = -2147024809;
                                    goto LABEL_500;
                                  }
                                  v869[0] = v741;
                                  v871 = v754;
                                  v870 = v146;
                                  v869[1] = v268;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (v271 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v272 = ((__int64 (__fastcall *)(__int64, _QWORD *))v271)(134LL, v869);
                                    v270 = v754;
                                    v3 = v272 | 0x10000000;
                                    if ( v272 >= 0 )
                                      v270 = v871;
                                    v754 = v270;
                                  }
                                  else
                                  {
                                    v269 = GetLastError();
                                    v3 = v269;
                                    if ( v269 > 0 )
                                      v3 = (unsigned __int16)v269 | 0x80070000;
                                    if ( v3 >= 0 )
                                      v3 = -2147467259;
                                    v270 = v754;
                                  }
                                  if ( v3 == -805306333 )
                                  {
                                    v3 = -2147024774;
                                    goto LABEL_500;
                                  }
                                  if ( v3 >= 0 )
                                  {
                                    v273 = 0LL;
                                    if ( v270 < 4 )
                                    {
LABEL_371:
                                      v274 = -1073741762;
                                      goto LABEL_424;
                                    }
                                    v275 = *v268;
                                    v276 = v268 + 1;
                                    if ( v268 + 1 < v268 )
                                      goto LABEL_423;
                                    if ( v270 - 4 < (unsigned int)v275 )
                                      goto LABEL_371;
                                    v277 = (unsigned int *)((char *)v276 + v275);
                                    if ( (unsigned int *)((char *)v276 + v275) < v276 || (unsigned int)(v275 + 4) < 4 )
                                      goto LABEL_423;
                                    if ( v270 - ((_DWORD)v275 + 4) < 4 )
                                      goto LABEL_371;
                                    v278 = *v277;
                                    v279 = v277 + 1;
                                    v762 = (SIZE_T)(v277 + 1);
                                    if ( v277 + 1 < v277 )
                                      goto LABEL_423;
                                    v280 = v275 + 8;
                                    if ( (int)v275 + 8 < (unsigned int)(v275 + 4) )
                                      goto LABEL_423;
                                    if ( v270 - v280 < (unsigned int)v278 )
                                      goto LABEL_371;
                                    v281 = (unsigned int *)((char *)v279 + v278);
                                    if ( (unsigned int *)((char *)v279 + v278) < v279 )
                                      goto LABEL_423;
                                    v282 = v278 + v280;
                                    if ( (unsigned int)v278 + v280 < v280 )
                                      goto LABEL_423;
                                    if ( v270 - v282 < 4 )
                                      goto LABEL_371;
                                    v283 = *v281;
                                    v742 = v281 + 1;
                                    if ( v281 + 1 < v281 )
                                      goto LABEL_423;
                                    v284 = v282 + 4;
                                    if ( v282 + 4 < v282 )
                                      goto LABEL_423;
                                    if ( v270 - v284 < (unsigned int)v283 )
                                      goto LABEL_371;
                                    if ( (unsigned int)v283 + v284 < v284 )
                                    {
LABEL_423:
                                      v274 = -1073741675;
                                      goto LABEL_424;
                                    }
                                    if ( v270 != (_DWORD)v283 + v284
                                      || (unsigned int)(v275 + v283 + v278) + 12LL != v270 )
                                    {
                                      goto LABEL_371;
                                    }
                                    v285 = GetProcessHeap();
                                    v286 = HeapAlloc(v285, 8u, 0x30uLL);
                                    if ( !v286 )
                                    {
                                      v274 = -1073741801;
LABEL_413:
                                      if ( v274 >= 0 )
                                      {
                                        v775 = v273;
                                        v273 = 0LL;
                                      }
                                      if ( v273 )
                                      {
                                        v302 = (void *)v273[1];
                                        if ( v302 )
                                        {
                                          v303 = GetProcessHeap();
                                          HeapFree(v303, 0, v302);
                                          v273[1] = 0LL;
                                        }
                                        v304 = (void *)v273[3];
                                        if ( v304 )
                                        {
                                          v305 = GetProcessHeap();
                                          HeapFree(v305, 0, v304);
                                          v273[3] = 0LL;
                                        }
                                        v306 = (void *)v273[5];
                                        if ( v306 )
                                        {
                                          v307 = GetProcessHeap();
                                          HeapFree(v307, 0, v306);
                                          v273[5] = 0LL;
                                        }
                                        v308 = GetProcessHeap();
                                        HeapFree(v308, 0, v273);
                                      }
LABEL_424:
                                      v3 = v274 | 0x10000000;
                                      if ( v3 < 0 )
                                        goto LABEL_500;
                                      v309 = 0;
                                      v783 = 0LL;
                                      v310 = 0;
                                      v823 = 0LL;
                                      if ( !v775
                                        || (v311 = (unsigned __int8 *)*((_QWORD *)v775 + 1), (v752 = (SIZE_T)v311) == 0)
                                        || !*(_DWORD *)v775 )
                                      {
                                        v310 = -1073741811;
                                        goto LABEL_465;
                                      }
                                      v312 = *(unsigned int *)v775 - 8LL;
                                      v757 = v312;
                                      v313 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v312);
                                      v762 = (SIZE_T)v313;
                                      v315 = v313;
                                      if ( !v313 )
                                      {
                                        v361 = v783;
                                        goto LABEL_462;
                                      }
                                      LODWORD(v742) = 0;
                                      v316 = v311;
                                      LOBYTE(v314) = 0;
                                      v317 = v313;
                                      v318 = 0;
                                      v319 = v312 & 7;
                                      if ( (v312 & 7) != 0 )
                                      {
                                        v876 = -1;
                                        v320 = 0;
                                        v744 = 0;
                                        v749 = 0;
                                        v321 = 56;
                                        do
                                        {
                                          v322 = *v316;
                                          if ( v309 >= 4 )
                                            v318 |= v322 << v321;
                                          else
                                            v320 |= v322 << (v321 - 32);
                                          ++v316;
                                          ++v309;
                                          v321 -= 8;
                                        }
                                        while ( v309 < v319 );
                                        LODWORD(v742) = v320;
                                        v749 = v318;
                                        v323 = v318 ^ 0x699A899C;
                                        v309 = v320 ^ 0x92F65A5;
                                        v876 = v323;
                                        v744 = v320 ^ 0x92F65A5;
                                        v324 = 0;
                                        if ( (v312 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v324 >= 4 )
                                            {
                                              v323 = __ROL4__(v323, 8);
                                              *(_BYTE *)v317 = v323;
                                            }
                                            else
                                            {
                                              v309 = __ROL4__(v309, 8);
                                              *(_BYTE *)v317 = v309;
                                            }
                                            v317 = (DirectUI *)((char *)v317 + 1);
                                            ++v324;
                                          }
                                          while ( v324 < v319 );
                                          v309 = v744;
                                          v323 = v876;
                                        }
                                        v325 = v319 - 4;
                                        if ( v319 - 4 > 0 )
                                        {
                                          v318 = v323 >> (8 * (4 - v325)) << (8 * (4 - v325));
                                          v876 = v318;
                                          goto LABEL_448;
                                        }
                                        v876 = 0;
                                        v318 = 0;
                                        if ( v325 >= 0 )
                                        {
LABEL_448:
                                          v326 = v312 >> 3;
                                          if ( v312 >> 3 )
                                          {
                                            LODWORD(v314) = v749;
                                            v327 = (char *)v317 + 7;
                                            v328 = (int)v742;
                                            v329 = v316 + 2;
                                            do
                                            {
                                              v330 = *(v329 - 1) | (*(v329 - 2) << 8);
                                              v331 = v329[2] << 8;
                                              v332 = *v329;
                                              v329 += 8;
                                              v333 = *(v329 - 7) | ((v332 | (v330 << 8)) << 8);
                                              v334 = v333 ^ v309;
                                              v335 = *(v329 - 3) | ((*(v329 - 4) | ((*(v329 - 5) | v331) << 8)) << 8);
                                              v336 = v334 ^ v335 ^ v318 ^ 0xAC987321;
                                              v337 = (__ROL4__(v336, 10) + 4991 * __ROL4__(v336 + 1419157410, 5)) ^ v334;
                                              v338 = (43881 * __ROR4__(v337 + 133239679, 9) - __ROL4__(v337, 2)) ^ v336;
                                              v339 = (24670 * (v338 - 4991) - (v338 >> 13)) ^ v337;
                                              v340 = (2033 * __ROL4__(v339 ^ 0xAB69, 6) - __ROL4__(v339, 2)) ^ v338;
                                              v341 = (133239679 - (v340 ^ 0xAB69605E)) ^ v339;
                                              v342 = (43881 * (v341 ^ 0x137F)) ^ __ROR4__(v341, 6) ^ v340;
                                              v343 = (__ROL4__(v342, 2) + 24670 * __ROR4__(v342 + 133239679, 15)) ^ v341;
                                              v344 = (2033 * __ROR4__(v343 + 1419157410, 14) - __ROL4__(v343, 8)) ^ v342;
                                              v345 = __ROR4__(v344, 10) ^ (4991 * __ROR4__(v344 ^ 0xAB69605E, 12)) ^ v343;
                                              v346 = (v345 >> 10) ^ (43881 * (v345 ^ 0x7F1)) ^ v344;
                                              v347 = (2033 * (__ROR4__(~v346, 5) + 24670)) ^ v345;
                                              v348 = v346 ^ (v347 - 2033) ^ 0xAB69605E;
                                              v349 = ((v348 >> 2) + 4991
                                                                  * __ROL4__(v346 ^ (v347 - 2033) ^ 0xAB6967AF, 2)) ^ v347;
                                              v350 = (__ROL4__(v349, 7) + 43881 * __ROR4__(v349 - 133239679, 6)) ^ v348;
                                              v351 = (24670 * (v350 ^ 0x137F) + __ROR4__(v350, 9)) ^ v349;
                                              v352 = (__ROL4__(v351, 7) + 2033 * __ROL4__(v351 ^ 0xAB69, 5)) ^ v350;
                                              v353 = v351 ^ v352 ^ 0xAC987321;
                                              v354 = (4991 * (__ROR4__(v353, 3) - 43881)) ^ v352;
                                              v355 = (24670 * __ROR4__(v354 - 133239679, 1) - __ROR4__(v354, 6)) ^ v353;
                                              v356 = (__ROL4__(v355, 14) + 2033 * __ROL4__(v355 - 1419157410, 3)) ^ v354;
                                              v357 = (4991 * __ROL4__(v356 - 1419157410, 15) - __ROR4__(v356, 14)) ^ v355;
                                              v358 = (v357 >> 3) ^ (43881 * (v357 ^ 0x605E)) ^ v356;
                                              v876 = (unsigned int)v314 ^ v358;
                                              v314 = (void *)v335;
                                              v359 = v328 ^ __ROL4__(v358, 2) ^ (24670 * __ROL4__(v358 ^ 0x7F1137F, 4));
                                              v328 = v333;
                                              v744 = v359 ^ v357;
                                              *(v327 - 4) = v359 ^ v357;
                                              v744 = __ROR4__(v744, 8);
                                              *v327 = v876;
                                              v327 += 8;
                                              v876 = __ROR4__(v876, 8);
                                              *(v327 - 13) = v744;
                                              v744 = __ROR4__(v744, 8);
                                              *(v327 - 9) = v876;
                                              v876 = __ROR4__(v876, 8);
                                              *(v327 - 14) = v744;
                                              v744 = __ROR4__(v744, 8);
                                              *(v327 - 10) = v876;
                                              v876 = __ROR4__(v876, 8);
                                              *(v327 - 15) = v744;
                                              *(v327 - 11) = v876;
                                              v309 = __ROR4__(v744, 8);
                                              v318 = __ROR4__(v876, 8);
                                              v744 = v309;
                                              v876 = v318;
                                              --v326;
                                            }
                                            while ( v326 );
                                            v312 = v757;
                                            LOBYTE(v314) = 0;
                                            v315 = (DirectUI *)v762;
                                            v1 = 0;
                                          }
                                          for ( n = 0LL; n < v312; ++n )
                                            LOBYTE(v314) = *((_BYTE *)v315 + n) ^ (unsigned __int8)v314;
                                          if ( (unsigned __int8)v314 == *(_QWORD *)(v312 + v752) )
                                          {
                                            v361 = v315;
                                            v823 = v312;
                                            v783 = v315;
                                            v315 = 0LL;
                                            v362 = 0;
                                          }
                                          else
                                          {
                                            v361 = v783;
                                            v362 = -1073425151;
                                          }
                                          if ( v315 )
                                          {
                                            DirectUI::HFree(v315, v314);
                                            v361 = v783;
                                          }
                                          if ( v362 >= 0 )
                                          {
                                            v750 = v361;
                                            v361 = 0LL;
                                            v783 = 0LL;
                                            v763 = v823;
                                            goto LABEL_463;
                                          }
LABEL_462:
                                          v310 = -1073741823;
LABEL_463:
                                          if ( v361 )
                                          {
                                            v363 = GetProcessHeap();
                                            HeapFree(v363, 0, v361);
                                            v783 = 0LL;
                                          }
LABEL_465:
                                          v3 = v310 | 0x10000000;
                                          if ( v3 < 0 )
                                            goto LABEL_500;
                                          LODWORD(dwBytes) = 0;
                                          v742 = v750;
                                          if ( v763 >= 4 )
                                          {
                                            LODWORD(j) = *(_DWORD *)v750;
                                            v365 = RtlULongLongAdd((unsigned __int64)v750, 4LL, &v742);
                                            if ( v365 < 0 )
                                              goto LABEL_499;
                                            v365 = RtlUIntAdd(0, v364, &dwBytes);
                                            if ( v365 < 0 )
                                              goto LABEL_499;
                                            if ( v763 - (unsigned int)dwBytes >= v367 )
                                            {
                                              v368 = *(unsigned int *)v742;
                                              v365 = RtlULongLongAdd((unsigned __int64)v742, v366, &v742);
                                              if ( v365 < 0 )
                                                goto LABEL_499;
                                              v365 = RtlUIntAdd(dwBytes, v369, &dwBytes);
                                              if ( v365 < 0 )
                                                goto LABEL_499;
                                              if ( v763 - (unsigned int)dwBytes >= (unsigned int)v368 )
                                              {
                                                v365 = RtlUIntAdd(dwBytes, v368, &dwBytes);
                                                if ( v365 < 0 )
                                                  goto LABEL_499;
                                                v371 = v742;
                                                if ( (unsigned __int64)v763 + v370 >= (unsigned __int64)v742 + v368
                                                  && v370 + v763 - v368 - (unsigned __int64)v742 < 8 )
                                                {
                                                  v372 = 0LL;
                                                  v365 = 0;
                                                  v373 = 0;
                                                  if ( !v742 )
                                                    goto LABEL_488;
                                                  v365 = RtlULongLongAdd(
                                                           (unsigned __int64)v742,
                                                           (unsigned int)v368,
                                                           &v752);
                                                  if ( v365 < 0 )
                                                    goto LABEL_496;
                                                  v375 = v752;
                                                  if ( (unsigned __int64)v371 < v752 )
                                                  {
                                                    do
                                                    {
                                                      v365 = RtlULongLongAdd(v374, 4LL, &v752);
                                                      if ( v365 < 0 )
                                                        goto LABEL_496;
                                                      if ( v752 > v377 )
                                                        goto LABEL_491;
                                                      v378 = RtlUIntAdd(4u, *v376, &dwBytes);
                                                      v365 = v378;
                                                      if ( v378 >= 0 )
                                                        v380 = dwBytes;
                                                      v807 = v380;
                                                      if ( v378 < 0 )
                                                        goto LABEL_496;
                                                      v365 = RtlULongLongAdd(v379, v380, &v757);
                                                      if ( v365 < 0 )
                                                        goto LABEL_496;
                                                      v374 = v757;
                                                      if ( v757 > v375 )
                                                        goto LABEL_491;
                                                      ++v373;
                                                    }
                                                    while ( v757 < v375 );
                                                  }
                                                  if ( v374 == v375 )
                                                  {
LABEL_488:
                                                    if ( (_DWORD)v368 )
                                                    {
                                                      v381 = GetProcessHeap();
                                                      v372 = HeapAlloc(v381, 8u, v368);
                                                      if ( !v372 )
                                                      {
                                                        v365 = -1073741801;
                                                        goto LABEL_496;
                                                      }
                                                      v365 = 0;
                                                    }
                                                    if ( v371 )
                                                      memcpy_0(v372, v371, v368);
                                                    *((_QWORD *)&v767 + 1) = v372;
                                                    *(_QWORD *)&v767 = __PAIR64__(v368, v373);
LABEL_496:
                                                    if ( v365 < 0 || (_DWORD)j == (_DWORD)v767 )
                                                      goto LABEL_499;
                                                    goto LABEL_498;
                                                  }
LABEL_491:
                                                  v365 = -1073741811;
LABEL_499:
                                                  v3 = v365 | 0x10000000;
                                                  goto LABEL_500;
                                                }
                                              }
                                            }
                                          }
LABEL_498:
                                          v365 = -1073741762;
                                          goto LABEL_499;
                                        }
                                        v309 = (unsigned int)v309 >> (-8 * v325) << (-8 * v325);
                                      }
                                      else
                                      {
                                        v749 = -1;
                                        v876 = 0;
                                      }
                                      v744 = v309;
                                      goto LABEL_448;
                                    }
                                    v274 = 0;
                                    if ( v751 == -4LL )
                                    {
                                      *(_DWORD *)v286 = 0;
                                      v286[1] = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v286 = v275;
                                      v287 = GetProcessHeap();
                                      v288 = HeapAlloc(v287, 8u, v275);
                                      if ( !v288 )
                                      {
LABEL_393:
                                        v274 = -1073741801;
                                        goto LABEL_405;
                                      }
                                      v286[1] = v288;
                                      memcpy_0(v288, (const void *)(v751 + 4), v275);
                                    }
                                    v289 = (const void *)v762;
                                    if ( v762 )
                                    {
                                      *((_DWORD *)v286 + 4) = v278;
                                      v290 = GetProcessHeap();
                                      v291 = HeapAlloc(v290, 8u, v278);
                                      if ( !v291 )
                                        goto LABEL_393;
                                      v286[3] = v291;
                                      v274 = 0;
                                      memcpy_0(v291, v289, v278);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v286 + 4) = 0;
                                      v286[3] = 0LL;
                                    }
                                    v292 = v742;
                                    if ( v742 )
                                    {
                                      *((_DWORD *)v286 + 8) = v283;
                                      v293 = GetProcessHeap();
                                      v294 = HeapAlloc(v293, 8u, v283);
                                      if ( !v294 )
                                        goto LABEL_393;
                                      v286[5] = v294;
                                      v274 = 0;
                                      memcpy_0(v294, v292, v283);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v286 + 8) = 0;
                                      v286[5] = 0LL;
                                    }
                                    v273 = v286;
                                    v286 = 0LL;
LABEL_405:
                                    if ( v286 )
                                    {
                                      v295 = (void *)v286[1];
                                      if ( v295 )
                                      {
                                        v296 = GetProcessHeap();
                                        HeapFree(v296, 0, v295);
                                        v286[1] = 0LL;
                                      }
                                      v297 = (void *)v286[3];
                                      if ( v297 )
                                      {
                                        v298 = GetProcessHeap();
                                        HeapFree(v298, 0, v297);
                                        v286[3] = 0LL;
                                      }
                                      v299 = (void *)v286[5];
                                      if ( v299 )
                                      {
                                        v300 = GetProcessHeap();
                                        HeapFree(v300, 0, v299);
                                        v286[5] = 0LL;
                                      }
                                      v301 = GetProcessHeap();
                                      HeapFree(v301, 0, v286);
                                    }
                                    goto LABEL_413;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_500:
                        v382 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v383 = GetProcessHeap();
                          HeapFree(v383, 0, v382);
                        }
                        v384 = v800;
                        if ( v800 )
                        {
                          v385 = (void *)*((_QWORD *)v800 + 1);
                          if ( v385 )
                          {
                            v386 = GetProcessHeap();
                            HeapFree(v386, 0, v385);
                            v384[1] = 0LL;
                          }
                          v387 = (void *)v384[3];
                          if ( v387 )
                          {
                            v388 = GetProcessHeap();
                            HeapFree(v388, 0, v387);
                            v384[3] = 0LL;
                          }
                          v389 = (void *)v384[5];
                          if ( v389 )
                          {
                            v390 = GetProcessHeap();
                            HeapFree(v390, 0, v389);
                            v384[5] = 0LL;
                          }
                          v391 = GetProcessHeap();
                          HeapFree(v391, 0, v384);
                          v800 = 0LL;
                        }
                        v392 = (void *)v741;
                        if ( v741 )
                        {
                          v393 = GetProcessHeap();
                          HeapFree(v393, 0, v392);
                        }
                        v394 = (void *)v751;
                        if ( v751 )
                        {
                          v395 = GetProcessHeap();
                          HeapFree(v395, 0, v394);
                        }
                        v396 = v775;
                        if ( v775 )
                        {
                          v397 = (void *)*((_QWORD *)v775 + 1);
                          if ( v397 )
                          {
                            v398 = GetProcessHeap();
                            HeapFree(v398, 0, v397);
                            v396[1] = 0LL;
                          }
                          v399 = (void *)v396[3];
                          if ( v399 )
                          {
                            v400 = GetProcessHeap();
                            HeapFree(v400, 0, v399);
                            v396[3] = 0LL;
                          }
                          v401 = (void *)v396[5];
                          if ( v401 )
                          {
                            v402 = GetProcessHeap();
                            HeapFree(v402, 0, v401);
                            v396[5] = 0LL;
                          }
                          v403 = GetProcessHeap();
                          HeapFree(v403, 0, v396);
                        }
                        v404 = v750;
                        if ( v750 )
                        {
                          v405 = GetProcessHeap();
                          HeapFree(v405, 0, v404);
                        }
                        if ( v3 < 0 )
                          goto LABEL_527;
                        if ( !(_DWORD)v767 )
                        {
LABEL_526:
                          v3 = -1073425151;
LABEL_527:
                          v5 = v739;
                          v6 = v738;
                          goto LABEL_106;
                        }
                        if ( *((_QWORD *)&v767 + 1) )
                        {
                          pcchLength = *((_QWORD *)&v767 + 1);
                          v3 = RtlULongLongAdd(*((unsigned __int64 *)&v767 + 1), 4LL, &pcchLength);
                          if ( v3 < 0 )
                          {
                            v406 = v808;
                            v407 = v844;
                          }
                          else
                          {
                            v407 = (int *)pcchLength;
                            v808 = v406;
                            if ( !v406 )
                              v407 = 0LL;
                            v844 = v407;
                          }
                          if ( v3 < 0 )
                            goto LABEL_527;
                          if ( v406 != 4 )
                            goto LABEL_537;
                          v764 = *v407;
                        }
                        else
                        {
                          v3 = -1073741811;
                        }
                        if ( v3 < 0 )
                          goto LABEL_527;
                        v3 = v764;
                        if ( v764 == -805306333 )
                          v3 = -2147024774;
                        v764 = v3;
                        if ( v3 != -2147024774 && v3 < 0 )
                          goto LABEL_527;
                        if ( (_DWORD)v767 != 6 )
                          goto LABEL_526;
                        if ( *((_QWORD *)&v767 + 1) )
                        {
                          v408 = (void *)*((_QWORD *)&v767 + 1);
                          j = (void *)*((_QWORD *)&v767 + 1);
                          do
                          {
                            v3 = RtlULongLongAdd((unsigned __int64)v408, 4LL, &j);
                            if ( v3 < 0 )
                              goto LABEL_555;
                            v3 = RtlULongLongAdd((unsigned __int64)j, v409, &j);
                            if ( v3 < 0 )
                              goto LABEL_555;
                            v408 = j;
                          }
                          while ( v410 == -1 );
                          v3 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                          if ( v3 < 0 )
                          {
LABEL_555:
                            v411 = v809;
                            v412 = v845;
                            goto LABEL_556;
                          }
                          v412 = j;
                          v809 = v411;
                          if ( !v411 )
                            v412 = 0LL;
                          v845 = v412;
LABEL_556:
                          if ( v3 < 0 )
                            goto LABEL_527;
                          if ( v411 != 8 )
                            goto LABEL_537;
                          v850 = *v412;
                        }
                        else
                        {
                          v3 = -1073741811;
                        }
                        if ( v3 < 0 )
                          goto LABEL_527;
                        if ( *((_QWORD *)&v767 + 1) )
                        {
                          v413 = (void *)*((_QWORD *)&v767 + 1);
                          j = (void *)*((_QWORD *)&v767 + 1);
                          do
                          {
                            v3 = RtlULongLongAdd((unsigned __int64)v413, 4LL, &j);
                            if ( v3 < 0 )
                              goto LABEL_570;
                            v3 = RtlULongLongAdd((unsigned __int64)j, v414, &j);
                            if ( v3 < 0 )
                              goto LABEL_570;
                            v413 = j;
                          }
                          while ( (unsigned int)(v415 + 1) < 2 );
                          v3 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                          if ( v3 < 0 )
                          {
LABEL_570:
                            v416 = v811;
                            v417 = v846;
                            goto LABEL_571;
                          }
                          v417 = j;
                          v811 = v416;
                          if ( !v416 )
                            v417 = 0LL;
                          v846 = v417;
LABEL_571:
                          if ( v3 < 0 )
                            goto LABEL_527;
                          if ( v416 != 4 )
                            goto LABEL_537;
                          v817 = *v417;
                        }
                        else
                        {
                          v3 = -1073741811;
                        }
                        if ( v3 < 0 )
                          goto LABEL_527;
                        if ( !*((_QWORD *)&v767 + 1) )
                        {
                          v3 = -1073741811;
                          goto LABEL_527;
                        }
                        v418 = (void *)*((_QWORD *)&v767 + 1);
                        j = (void *)*((_QWORD *)&v767 + 1);
                        while ( 1 )
                        {
                          v3 = RtlULongLongAdd((unsigned __int64)v418, 4LL, &j);
                          if ( v3 < 0 )
                            break;
                          v3 = RtlULongLongAdd((unsigned __int64)j, v419, &j);
                          if ( v3 < 0 )
                            break;
                          v418 = j;
                          if ( (unsigned int)(v420 + 1) >= 3 )
                          {
                            v3 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                            if ( v3 >= 0 )
                            {
                              v422 = j;
                              v804 = v421;
                              if ( !v421 )
                                v422 = 0LL;
                              v847 = v422;
                            }
                            break;
                          }
                        }
                        if ( v3 < 0 )
                          goto LABEL_527;
                        v423 = (unsigned int *)*((_QWORD *)&v767 + 1);
                        j = (void *)*((_QWORD *)&v767 + 1);
                        do
                        {
                          v424 = *v423;
                          v3 = RtlULongLongAdd((unsigned __int64)v423, 4LL, &j);
                          if ( v3 < 0 )
                            goto LABEL_594;
                          v3 = RtlULongLongAdd((unsigned __int64)j, v424, &j);
                          if ( v3 < 0 )
                            goto LABEL_594;
                          v423 = (unsigned int *)j;
                        }
                        while ( (unsigned int)(v425 + 1) < 4 );
                        v3 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                        if ( v3 < 0 )
                        {
LABEL_594:
                          v426 = v812;
                          v427 = v848;
                          goto LABEL_595;
                        }
                        v427 = (unsigned int *)j;
                        v812 = v426;
                        if ( !v426 )
                          v427 = 0LL;
                        v848 = v427;
LABEL_595:
                        if ( v3 < 0 )
                        {
                          v428 = v814;
                        }
                        else
                        {
                          if ( v426 != 4 )
                            goto LABEL_537;
                          v428 = *v427;
                          v814 = *v427;
                        }
                        if ( v3 < 0 )
                          goto LABEL_527;
                        v429 = (unsigned int *)*((_QWORD *)&v767 + 1);
                        j = (void *)*((_QWORD *)&v767 + 1);
                        do
                        {
                          v430 = *v429;
                          v3 = RtlULongLongAdd((unsigned __int64)v429, 4LL, &j);
                          if ( v3 < 0 )
                            goto LABEL_608;
                          v3 = RtlULongLongAdd((unsigned __int64)j, v430, &j);
                          if ( v3 < 0 )
                            goto LABEL_608;
                          v429 = (unsigned int *)j;
                        }
                        while ( (unsigned int)(v433 + 1) < 5 );
                        v3 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                        if ( v3 < 0 )
                        {
LABEL_608:
                          v434 = v816;
                          v435 = v849;
                          goto LABEL_609;
                        }
                        v435 = j;
                        v816 = v434;
                        if ( !v434 )
                          v435 = 0LL;
                        v849 = v435;
LABEL_609:
                        if ( v3 < 0 )
                        {
                          v436 = v786;
                          goto LABEL_613;
                        }
                        if ( v434 == 4 )
                        {
                          v436 = *v435;
                          v786 = *v435;
LABEL_613:
                          if ( v3 < 0 )
                            goto LABEL_527;
                          if ( v824 == v850 )
                          {
                            v794 = v817;
                            v793 = v428;
                            v777 = v436;
                            if ( v428 > 4 || v431 > 4 )
                            {
                              v3 = -2147024774;
                            }
                            else
                            {
                              memcpy_0(v830, v432, v431);
                              if ( v764 )
                                v3 = v764;
                            }
                            goto LABEL_527;
                          }
                          goto LABEL_526;
                        }
LABEL_537:
                        v3 = -1073741789;
                        goto LABEL_527;
                      }
                      v122 = (int *)*((_QWORD *)&v740 + 1);
                      v741 = *((_QWORD *)&v740 + 1);
                      if ( (_DWORD)v740 )
                      {
                        do
                        {
                          v123 = RtlUIntAdd(v51, *v122, &dwBytes);
                          v3 = v123;
                          if ( v123 >= 0 )
                            v125 = dwBytes;
                          v771 = v125;
                          if ( v123 < 0 )
                            goto LABEL_192;
                          v3 = RtlULongLongAdd(v124, v125, &v741);
                          if ( v3 < 0 )
                            goto LABEL_192;
                          v122 = (int *)v741;
                        }
                        while ( v126 + 1 < (unsigned int)v740 );
                      }
                      v3 = RtlULongLongAdd((unsigned __int64)v122, v51, &v753);
                      if ( v3 < 0 )
                        goto LABEL_192;
                      if ( (unsigned __int64)(v127 + 2) <= *((_QWORD *)&v740 + 1) + (unsigned __int64)DWORD1(v740) )
                      {
                        v128 = v753;
                        *v127 = v51;
                        *v128 = v792;
                        LODWORD(v740) = v740 + 1;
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
            v6 = v738;
            goto LABEL_105;
          }
        }
LABEL_87:
        if ( v3 < 0 )
          goto LABEL_104;
        goto LABEL_88;
      }
      v53 = (int *)*((_QWORD *)&v740 + 1);
      v741 = *((_QWORD *)&v740 + 1);
      if ( (_DWORD)v740 )
      {
        while ( 1 )
        {
          v54 = RtlUIntAdd(4u, *v53, &dwBytes);
          v3 = v54;
          if ( v54 >= 0 )
            v57 = dwBytes;
          v774 = v57;
          if ( v54 < 0 )
            break;
          v3 = RtlULongLongAdd(v56, v57, &v741);
          if ( v3 < 0 )
            goto LABEL_83;
          v53 = (int *)v741;
          if ( v58 + 1 >= (unsigned int)v740 )
            goto LABEL_80;
        }
        v51 = v55;
        goto LABEL_87;
      }
LABEL_80:
      v3 = RtlULongLongAdd((unsigned __int64)v53, 4LL, &v753);
      if ( v3 < 0 )
      {
        v51 = v40;
        goto LABEL_87;
      }
      if ( (unsigned __int64)v59 + v14 + 4 > *((_QWORD *)&v740 + 1) + (unsigned __int64)DWORD1(v740) )
        goto LABEL_45;
      v60 = v753;
      *v59 = v14;
      memcpy_0(v60, v13, v14);
      LODWORD(v740) = v740 + 1;
    }
    else
    {
      v3 = -1073741811;
    }
LABEL_83:
    v51 = 4LL;
    goto LABEL_87;
  }
  v3 = -2147024882;
LABEL_3:
  v4 = dwBytes;
LABEL_4:
  mslib::TokenGroup::~TokenGroup(&v768);
  if ( v3 >= 0 && v4 == 4 )
    v795 = *v815;
  mslib::TokenGroup::~TokenGroup((void **)&v815);
  if ( v795 || CreativeFramework::Policy::IsMicrosoftDomainAccount(v735) )
    return 1;
  return v1;
}
