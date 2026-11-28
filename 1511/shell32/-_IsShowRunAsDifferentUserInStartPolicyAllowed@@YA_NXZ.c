/*
 * XREFs of ?_IsShowRunAsDifferentUserInStartPolicyAllowed@@YA_NXZ @ 0x1800358A0
 * Callers:
 *     ?GetRunFlagsForAppPath@@YAKPEBG@Z @ 0x180035804 (-GetRunFlagsForAppPath@@YAKPEBG@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

char _IsShowRunAsDifferentUserInStartPolicyAllowed(void)
{
  char v0; // di
  HLOCAL v1; // rax
  void *v2; // r12
  void *v3; // r14
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  void *v6; // r13
  int v7; // esi
  size_t v8; // r14
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // rbx
  unsigned int v12; // r12d
  int v13; // eax
  unsigned int v14; // r10d
  int v15; // eax
  int v16; // eax
  unsigned int v17; // r10d
  int v18; // eax
  int v19; // r11d
  int v20; // eax
  unsigned int v21; // r10d
  int v22; // eax
  int v23; // r11d
  int v24; // eax
  unsigned int v25; // r10d
  int v26; // eax
  size_t v27; // rdx
  int v28; // r11d
  int v29; // eax
  unsigned int v30; // r10d
  int v31; // eax
  int v32; // r11d
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  int v36; // r11d
  int v37; // eax
  unsigned int v38; // r10d
  int v39; // eax
  int v40; // r11d
  unsigned int v41; // ebx
  HANDLE v42; // rax
  LPVOID v43; // rax
  size_t v44; // rdx
  _DWORD *v45; // r9
  _DWORD *v46; // rcx
  unsigned int *v47; // r9
  int v48; // eax
  __int64 v49; // r9
  unsigned int v50; // r10d
  int v51; // r11d
  _DWORD *v52; // r9
  void *v53; // rcx
  unsigned int *v54; // r9
  int v55; // eax
  __int64 v56; // r9
  unsigned int v57; // r10d
  int v58; // r11d
  unsigned int *v59; // r9
  void *v60; // rdx
  void *v61; // rcx
  unsigned int *v62; // r9
  int v63; // eax
  __int64 v64; // r9
  unsigned int v65; // r10d
  int v66; // r11d
  _DWORD *v67; // r9
  _QWORD *v68; // rax
  unsigned int v69; // r11d
  int v70; // ebx
  unsigned int *v71; // r9
  int v72; // eax
  __int64 v73; // r9
  unsigned int v74; // r10d
  _DWORD *v75; // r9
  __int64 v76; // r11
  void *v77; // rcx
  unsigned int *v78; // r9
  int v79; // eax
  __int64 v80; // r9
  unsigned int v81; // r10d
  int v82; // r11d
  int v83; // edx
  _DWORD *v84; // r9
  _DWORD *v85; // rcx
  unsigned int *v86; // r9
  int v87; // eax
  __int64 v88; // r9
  unsigned int v89; // r10d
  int v90; // r11d
  int v91; // edx
  _DWORD *v92; // r9
  _DWORD *v93; // rcx
  int v94; // eax
  __int64 v95; // rcx
  unsigned int v96; // r10d
  int v97; // eax
  unsigned int v98; // r10d
  unsigned int v99; // r9d
  int v100; // eax
  unsigned int v101; // r9d
  int v102; // eax
  unsigned int v103; // r9d
  int v104; // eax
  unsigned int v105; // r9d
  int v106; // eax
  unsigned int v107; // r9d
  int v108; // eax
  unsigned __int8 *v109; // rbx
  unsigned int v110; // r12d
  int v111; // r13d
  unsigned __int64 v112; // rdx
  int v113; // esi
  unsigned int v114; // eax
  unsigned int v115; // ebx
  HANDLE v116; // rax
  char *v117; // rax
  char *v118; // rbx
  SIZE_T v119; // rcx
  _QWORD *v120; // r14
  SIZE_T v121; // r13
  _BYTE *v122; // rax
  unsigned __int8 v123; // dl
  unsigned __int64 v124; // rcx
  int v125; // esi
  unsigned __int8 *v126; // r9
  signed int v127; // ebx
  _BYTE *v128; // r10
  int v129; // r8d
  SIZE_T v130; // r12
  int v131; // r14d
  _BYTE *v132; // rdi
  int v133; // r13d
  unsigned __int8 *v134; // rdx
  int v135; // r11d
  int v136; // eax
  int v137; // r10d
  int v138; // r10d
  int v139; // esi
  int v140; // ebx
  int v141; // esi
  unsigned int v142; // ebx
  unsigned int v143; // esi
  unsigned int v144; // ebx
  int v145; // esi
  int v146; // ebx
  unsigned int v147; // r9d
  int v148; // ebx
  int v149; // r9d
  unsigned int v150; // ebx
  unsigned int v151; // r9d
  unsigned int v152; // ebx
  int v153; // r9d
  int v154; // ebx
  int v155; // r9d
  int v156; // ebx
  int v157; // r9d
  int v158; // ebx
  int v159; // r9d
  int v160; // ebx
  unsigned int v161; // r9d
  int v162; // ebx
  void *v163; // rsi
  unsigned int v164; // r12d
  HANDLE v165; // rax
  _DWORD *v166; // rax
  _DWORD *v167; // rbx
  HANDLE v168; // rax
  void *v169; // rax
  HANDLE v170; // rax
  _OWORD *v171; // rax
  HANDLE v172; // rax
  _QWORD *v173; // rax
  int v174; // esi
  void *v175; // rbx
  HANDLE v176; // rax
  const void **v177; // r14
  int v178; // esi
  unsigned int v179; // eax
  unsigned int v180; // ebx
  HANDLE v181; // rax
  _DWORD *v182; // rax
  void *v183; // rbx
  void *v184; // rcx
  void *v185; // rcx
  unsigned int v186; // ebx
  int v187; // eax
  unsigned int v188; // ecx
  unsigned int v189; // eax
  int v190; // eax
  unsigned int v191; // r9d
  unsigned int *v192; // rcx
  unsigned int v193; // r14d
  int v194; // r10d
  int v195; // r10d
  SIZE_T v196; // rax
  unsigned int *v197; // rcx
  unsigned int v198; // r14d
  unsigned int v199; // r9d
  int v200; // r10d
  unsigned int v201; // r10d
  SIZE_T v202; // rax
  unsigned int v203; // r11d
  unsigned int v204; // eax
  unsigned int v205; // ebx
  int v206; // esi
  HANDLE v207; // rax
  unsigned int *v208; // rax
  unsigned int *v209; // r12
  FARPROC ProcAddress; // rax
  int v211; // eax
  unsigned __int64 v212; // rdx
  _QWORD *v213; // r14
  __int64 v214; // r13
  unsigned int *v215; // rcx
  unsigned int *v216; // r9
  SIZE_T v217; // rcx
  unsigned int *v218; // r10
  unsigned int v219; // r9d
  unsigned int *v220; // r8
  unsigned int v221; // r10d
  SIZE_T v222; // r12
  unsigned int v223; // r8d
  HANDLE v224; // rax
  _QWORD *v225; // rbx
  int v226; // esi
  HANDLE v227; // rax
  void *v228; // rax
  void *v229; // r13
  HANDLE v230; // rax
  void *v231; // rax
  const void *v232; // r13
  HANDLE v233; // rax
  void *v234; // rax
  size_t v235; // rbx
  int v236; // esi
  unsigned __int8 *v237; // r14
  __int64 v238; // r12
  DirectUI *v239; // r12
  DirectUI *v240; // rax
  unsigned __int64 v241; // rdx
  DirectUI *v242; // r13
  unsigned __int8 *v243; // r9
  DirectUI *v244; // r10
  unsigned int v245; // r14d
  int v246; // r8d
  unsigned __int64 v247; // rax
  int v248; // r13d
  _BYTE *v249; // rsi
  int v250; // r12d
  unsigned __int8 *v251; // rdi
  unsigned __int64 v252; // rdx
  int v253; // r11d
  int v254; // r10d
  int v255; // eax
  int v256; // r11d
  int v257; // r14d
  int v258; // r10d
  int v259; // ebx
  int v260; // r14d
  unsigned int v261; // ebx
  int v262; // r14d
  int v263; // ebx
  unsigned int v264; // r14d
  int v265; // ebx
  int v266; // r14d
  int v267; // ebx
  unsigned int v268; // r14d
  int v269; // ebx
  int v270; // r14d
  unsigned int v271; // ebx
  int v272; // r14d
  int v273; // ebx
  int v274; // r14d
  int v275; // ebx
  unsigned int v276; // r9d
  unsigned int v277; // ebx
  int v278; // r9d
  int v279; // ebx
  unsigned int v280; // r9d
  unsigned int v281; // ebx
  int v282; // ecx
  unsigned __int64 v283; // rax
  int v284; // r14d
  __int64 v285; // rdx
  int v286; // esi
  __int64 v287; // rdx
  SIZE_T v288; // r12
  __int64 v289; // rdx
  __int64 v290; // r9
  void *v291; // rbx
  void *v292; // r13
  DirectUI *v293; // r9
  DirectUI *v294; // r11
  unsigned int *v295; // r9
  unsigned __int64 v296; // r11
  int v297; // eax
  __int64 v298; // r9
  unsigned int v299; // r10d
  HANDLE v300; // rax
  void *v301; // r14
  HANDLE v302; // rax
  _QWORD *v303; // r14
  void *v304; // rbx
  HANDLE v305; // rax
  void *v306; // rbx
  HANDLE v307; // rax
  void *v308; // rbx
  HANDLE v309; // rax
  HANDLE v310; // rax
  void *v311; // rbx
  HANDLE v312; // rax
  void *v313; // rbx
  HANDLE v314; // rax
  _QWORD *v315; // r14
  void *v316; // rbx
  HANDLE v317; // rax
  void *v318; // rbx
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  HANDLE v322; // rax
  void *v323; // rbx
  HANDLE v324; // rax
  int v325; // edx
  int v326; // r9d
  BOOL *v327; // rax
  SIZE_T v328; // rcx
  unsigned int v329; // r10d
  int v330; // r9d
  int v331; // r9d
  _QWORD *v332; // rax
  SIZE_T v333; // rcx
  unsigned int v334; // r10d
  int v335; // r9d
  int v336; // r9d
  _DWORD *v337; // rax
  SIZE_T v338; // rcx
  unsigned int v339; // r10d
  int v340; // r9d
  int v341; // r10d
  SIZE_T v342; // r11
  unsigned int *v343; // rcx
  unsigned int v344; // ebx
  int v345; // r9d
  int v346; // r9d
  unsigned int *v347; // rax
  unsigned int v348; // ebx
  unsigned int *v349; // rcx
  unsigned int v350; // r14d
  unsigned int v351; // r10d
  const void *v352; // r11
  int v353; // r9d
  int v354; // r9d
  _DWORD *v355; // rax
  int v356; // ecx
  void *v357; // rbx
  HANDLE v358; // rax
  void *v359; // rbx
  HANDLE v360; // rax
  HANDLE v361; // rax
  HANDLE v362; // rax
  int v363; // ebx
  int v365; // eax
  int v366; // eax
  int v367; // eax
  int v368; // eax
  __int64 v369; // rdx
  int v370; // eax
  __int64 v371; // rdx
  int v372; // eax
  __int64 v373; // rdx
  HANDLE v374; // rax
  int v375; // esi
  int v376; // r12d
  char v377; // r11
  int v378; // eax
  unsigned int v379; // esi
  int v380; // eax
  int v381; // eax
  void *v382; // r12
  HANDLE v383; // rax
  void *v384; // r12
  HANDLE v385; // rax
  void *v386; // r12
  HANDLE v387; // rax
  HANDLE v388; // rax
  void *v389; // rbx
  HANDLE v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  void *v393; // rbx
  HANDLE v394; // rax
  HANDLE v395; // rax
  HANDLE v396; // rax
  signed int LastError; // eax
  void *v398; // r12
  HANDLE v399; // rax
  void *v400; // r12
  HANDLE v401; // rax
  void *v402; // r12
  HANDLE v403; // rax
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  HANDLE v411; // rax
  char v412; // r11
  int v413; // eax
  int v414; // ecx
  unsigned int v415; // ebx
  int v416; // eax
  int v417; // eax
  HANDLE v418; // rax
  void *v419; // r12
  void *v420; // r14
  HANDLE v421; // rax
  void *v422; // rax
  void *v423; // r13
  size_t v424; // r14
  HANDLE v425; // rax
  void *v426; // rax
  void *v427; // rbx
  unsigned int v428; // r12d
  unsigned int v429; // r11d
  int v430; // eax
  unsigned int v431; // r11d
  int v432; // r9d
  int v433; // eax
  unsigned int v434; // r11d
  int v435; // r9d
  int v436; // eax
  int v437; // r9d
  unsigned int v438; // ebx
  HANDLE v439; // rax
  LPVOID v440; // rax
  __int64 v441; // r11
  int v442; // eax
  _DWORD *v443; // r9
  _DWORD *v444; // rdx
  unsigned int *v445; // r9
  __int64 v446; // r9
  int v447; // r10d
  int v448; // ebx
  _DWORD *v449; // r9
  void *v450; // rcx
  __int64 v451; // r11
  unsigned int *v452; // r9
  __int64 v453; // r9
  int v454; // r10d
  int v455; // ebx
  unsigned int *v456; // r9
  void *v457; // rdx
  void *v458; // rcx
  unsigned int *v459; // r9
  __int64 v460; // r9
  int v461; // r10d
  int v462; // eax
  _DWORD *v463; // r9
  _QWORD *v464; // rcx
  __int64 v465; // rcx
  unsigned int v466; // r9d
  unsigned __int8 *v467; // rbx
  DirectUI *v468; // r12
  _QWORD *v469; // r13
  unsigned __int64 v470; // rdx
  int v471; // r14d
  unsigned int v472; // eax
  unsigned int v473; // ebx
  HANDLE v474; // rax
  char *v475; // rax
  char *v476; // rbx
  size_t v477; // rcx
  HANDLE v478; // rax
  int v479; // r14d
  int v480; // r14d
  _BYTE *v481; // rax
  unsigned __int8 v482; // dl
  unsigned __int64 v483; // rcx
  int v484; // r14d
  unsigned __int8 *v485; // r10
  signed int v486; // ebx
  _BYTE *v487; // r9
  signed int v488; // r8d
  int v489; // r14d
  char v490; // r11
  int v491; // eax
  int v492; // ecx
  unsigned int v493; // r14d
  int v494; // eax
  int v495; // eax
  unsigned __int64 v496; // rax
  int v497; // r12d
  _BYTE *v498; // rdx
  int v499; // edi
  unsigned __int8 *v500; // rsi
  unsigned __int64 v501; // r13
  int v502; // r11d
  int v503; // r10d
  int v504; // eax
  int v505; // r11d
  int v506; // r10d
  int v507; // r14d
  int v508; // ebx
  int v509; // r14d
  unsigned int v510; // ebx
  unsigned int v511; // r14d
  unsigned int v512; // ebx
  int v513; // r14d
  int v514; // ebx
  unsigned int v515; // r9d
  int v516; // ebx
  int v517; // r9d
  unsigned int v518; // ebx
  unsigned int v519; // r9d
  unsigned int v520; // ebx
  int v521; // r9d
  int v522; // ebx
  int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  unsigned int v529; // r9d
  int v530; // ebx
  void *v531; // r14
  unsigned int v532; // r12d
  HANDLE v533; // rax
  _DWORD *v534; // rax
  _DWORD *v535; // rbx
  HANDLE v536; // rax
  void *v537; // rax
  HANDLE v538; // rax
  _OWORD *v539; // rax
  HANDLE v540; // rax
  _QWORD *v541; // rax
  void *v542; // r12
  HANDLE v543; // rax
  void *v544; // r12
  HANDLE v545; // rax
  void *v546; // r12
  HANDLE v547; // rax
  HANDLE v548; // rax
  void *v549; // rbx
  HANDLE v550; // rax
  void *v551; // rbx
  HANDLE v552; // rax
  void *v553; // rbx
  HANDLE v554; // rax
  void *v555; // rbx
  HANDLE v556; // rax
  HANDLE v557; // rax
  const void **v558; // r12
  int v559; // r14d
  unsigned int v560; // eax
  unsigned int v561; // ebx
  HANDLE v562; // rax
  _DWORD *v563; // rax
  void *v564; // rbx
  void *v565; // rcx
  void *v566; // rcx
  HANDLE v567; // rax
  unsigned int v568; // ebx
  int v569; // eax
  unsigned int v570; // ecx
  unsigned int v571; // eax
  int v572; // eax
  unsigned int v573; // r9d
  DirectUI *v574; // rcx
  unsigned int v575; // r12d
  int v576; // r10d
  int v577; // r10d
  DirectUI *v578; // rax
  DirectUI *v579; // rcx
  unsigned int v580; // r12d
  unsigned int v581; // r9d
  int v582; // r10d
  unsigned int v583; // r10d
  DirectUI *v584; // rax
  unsigned int v585; // r11d
  unsigned int v586; // eax
  void *v587; // r12
  HANDLE v588; // rax
  _QWORD *v589; // r12
  void *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  void *v594; // rbx
  HANDLE v595; // rax
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  void *v603; // rbx
  HANDLE v604; // rax
  void *v605; // rbx
  HANDLE v606; // rax
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  unsigned int *v610; // rbx
  unsigned int v611; // r9d
  int v612; // r10d
  __int64 v613; // r11
  int *v614; // rax
  int v615; // r9d
  unsigned int v616; // ebx
  int v617; // r14d
  HANDLE v618; // rax
  _DWORD *v619; // rax
  _DWORD *v620; // r12
  FARPROC v621; // rax
  int v622; // eax
  unsigned __int64 v623; // rdx
  signed int v624; // eax
  SIZE_T v625; // rcx
  _DWORD *v626; // r8
  _DWORD *v627; // r11
  size_t v628; // r8
  _DWORD *v629; // r9
  unsigned int v630; // r11d
  unsigned int *v631; // rbx
  unsigned int v632; // r10d
  SIZE_T v633; // r12
  unsigned int v634; // r9d
  HANDLE v635; // rax
  _QWORD *v636; // rbx
  int v637; // r14d
  HANDLE v638; // rax
  void *v639; // rax
  HANDLE v640; // rax
  void *v641; // rax
  HANDLE v642; // rax
  void *v643; // rax
  void *v644; // r12
  HANDLE v645; // rax
  void *v646; // r12
  HANDLE v647; // rax
  void *v648; // r12
  HANDLE v649; // rax
  HANDLE v650; // rax
  void *v651; // rbx
  HANDLE v652; // rax
  void *v653; // rbx
  HANDLE v654; // rax
  void *v655; // rbx
  HANDLE v656; // rax
  HANDLE v657; // rax
  DirectUI *v658; // rbx
  int v659; // r14d
  size_t v660; // r13
  __int64 v661; // rcx
  DirectUI *v662; // rax
  void *v663; // rdx
  DirectUI *v664; // r12
  SIZE_T v665; // r9
  unsigned __int8 *v666; // r11
  DirectUI *v667; // r10
  unsigned int v668; // r13d
  int v669; // r8d
  char v670; // si
  int v671; // eax
  int v672; // ecx
  unsigned int v673; // ebx
  int v674; // eax
  int v675; // eax
  _BYTE *v676; // rdi
  int v677; // esi
  unsigned __int8 *v678; // r14
  SIZE_T v679; // r12
  int v680; // r11d
  int v681; // r10d
  int v682; // eax
  unsigned int v683; // r11d
  int v684; // r13d
  int v685; // r10d
  unsigned int v686; // ebx
  int v687; // r13d
  unsigned int v688; // ebx
  int v689; // r13d
  int v690; // ebx
  unsigned int v691; // r13d
  int v692; // ebx
  int v693; // r13d
  int v694; // ebx
  unsigned int v695; // r13d
  int v696; // ebx
  int v697; // r13d
  unsigned int v698; // ebx
  int v699; // r13d
  int v700; // ebx
  int v701; // r13d
  int v702; // ebx
  unsigned int v703; // r9d
  unsigned int v704; // ebx
  int v705; // r9d
  int v706; // ebx
  unsigned int v707; // r9d
  unsigned int v708; // ebx
  unsigned int v709; // ecx
  SIZE_T j; // rax
  int v711; // r13d
  HANDLE v712; // rax
  __int64 v713; // rdx
  int v714; // r14d
  __int64 v715; // rdx
  unsigned int v716; // r10d
  SIZE_T v717; // r13
  __int64 v718; // rdx
  __int64 v719; // r9
  void *v720; // rbx
  void *v721; // rax
  DirectUI *v722; // r9
  DirectUI *v723; // r11
  unsigned int *v724; // r9
  unsigned __int64 v725; // r11
  int v726; // eax
  __int64 v727; // r9
  unsigned int v728; // r10d
  HANDLE v729; // rax
  int v730; // r9d
  _QWORD *v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  HANDLE v736; // rax
  HANDLE v737; // rax
  int SecuritySet; // [rsp+28h] [rbp-E0h]
  int SecuritySeta; // [rsp+28h] [rbp-E0h]
  SIZE_T dwBytes; // [rsp+30h] [rbp-D8h] BYREF
  void *v741; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v742; // [rsp+40h] [rbp-C8h]
  LPVOID v743; // [rsp+48h] [rbp-C0h]
  SIZE_T i; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v745; // [rsp+58h] [rbp-B0h]
  size_t v746; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v747; // [rsp+68h] [rbp-A0h] BYREF
  void *v748; // [rsp+78h] [rbp-90h] BYREF
  int v749; // [rsp+80h] [rbp-88h]
  int v750; // [rsp+84h] [rbp-84h]
  int v751; // [rsp+88h] [rbp-80h]
  int v752; // [rsp+8Ch] [rbp-7Ch]
  DirectUI *v753; // [rsp+90h] [rbp-78h] BYREF
  int v754; // [rsp+98h] [rbp-70h]
  int v755; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v756; // [rsp+A0h] [rbp-68h]
  unsigned int v757; // [rsp+A4h] [rbp-64h]
  __int128 v758; // [rsp+A8h] [rbp-60h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v760; // [rsp+C0h] [rbp-48h]
  unsigned int v761; // [rsp+C4h] [rbp-44h]
  unsigned int v762; // [rsp+C8h] [rbp-40h]
  void *v763; // [rsp+D0h] [rbp-38h] BYREF
  void *v764; // [rsp+D8h] [rbp-30h] BYREF
  SIZE_T v765; // [rsp+E0h] [rbp-28h]
  unsigned int v766; // [rsp+E8h] [rbp-20h]
  unsigned int v767; // [rsp+ECh] [rbp-1Ch] BYREF
  unsigned int v768; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v769; // [rsp+F8h] [rbp-10h]
  BOOL v770; // [rsp+108h] [rbp+0h]
  int v771; // [rsp+10Ch] [rbp+4h]
  unsigned int v772; // [rsp+110h] [rbp+8h]
  unsigned int v773; // [rsp+114h] [rbp+Ch]
  int v774; // [rsp+118h] [rbp+10h]
  void *v775; // [rsp+120h] [rbp+18h]
  LPVOID v776; // [rsp+128h] [rbp+20h]
  int v777; // [rsp+130h] [rbp+28h]
  LPVOID v778; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v779; // [rsp+140h] [rbp+38h]
  unsigned int v780; // [rsp+144h] [rbp+3Ch]
  unsigned int v781; // [rsp+148h] [rbp+40h]
  int v782; // [rsp+14Ch] [rbp+44h]
  unsigned int v783; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v784; // [rsp+154h] [rbp+4Ch]
  unsigned int v785; // [rsp+158h] [rbp+50h]
  unsigned int v786; // [rsp+15Ch] [rbp+54h]
  unsigned int v787; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v788; // [rsp+164h] [rbp+5Ch]
  int v789; // [rsp+168h] [rbp+60h]
  DirectUI *v790; // [rsp+170h] [rbp+68h] BYREF
  void *v791; // [rsp+178h] [rbp+70h] BYREF
  int v792; // [rsp+180h] [rbp+78h]
  int v793; // [rsp+184h] [rbp+7Ch]
  DirectUI *v794; // [rsp+188h] [rbp+80h]
  DirectUI *v795; // [rsp+190h] [rbp+88h]
  __int128 v796; // [rsp+198h] [rbp+90h]
  int v797; // [rsp+1A8h] [rbp+A0h]
  unsigned int v798; // [rsp+1ACh] [rbp+A4h] BYREF
  unsigned int v799; // [rsp+1B0h] [rbp+A8h]
  unsigned int v800; // [rsp+1B4h] [rbp+ACh]
  unsigned int v801; // [rsp+1B8h] [rbp+B0h]
  unsigned int v802; // [rsp+1BCh] [rbp+B4h]
  int v803; // [rsp+1C0h] [rbp+B8h] BYREF
  int v804; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v805; // [rsp+1D0h] [rbp+C8h]
  int v806; // [rsp+1D8h] [rbp+D0h] BYREF
  int v807; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned int v808; // [rsp+1E8h] [rbp+E0h] BYREF
  LPVOID v809; // [rsp+1F0h] [rbp+E8h]
  LPVOID v810; // [rsp+1F8h] [rbp+F0h]
  int v811; // [rsp+200h] [rbp+F8h]
  LPVOID lpMem; // [rsp+208h] [rbp+100h]
  int v813; // [rsp+210h] [rbp+108h]
  int v814; // [rsp+214h] [rbp+10Ch]
  int v815; // [rsp+218h] [rbp+110h]
  int v816; // [rsp+21Ch] [rbp+114h]
  int v817; // [rsp+220h] [rbp+118h]
  int v818; // [rsp+224h] [rbp+11Ch]
  LPVOID v819; // [rsp+228h] [rbp+120h]
  int v820; // [rsp+230h] [rbp+128h]
  int *v821; // [rsp+238h] [rbp+130h] BYREF
  int v822; // [rsp+240h] [rbp+138h]
  int v823; // [rsp+244h] [rbp+13Ch]
  unsigned int v824; // [rsp+248h] [rbp+140h]
  unsigned int v825; // [rsp+24Ch] [rbp+144h]
  int v826; // [rsp+250h] [rbp+148h]
  unsigned int v827; // [rsp+254h] [rbp+14Ch]
  int v828; // [rsp+258h] [rbp+150h]
  unsigned int v829; // [rsp+25Ch] [rbp+154h]
  int v830; // [rsp+260h] [rbp+158h]
  unsigned int v831; // [rsp+264h] [rbp+15Ch]
  size_t Size; // [rsp+268h] [rbp+160h]
  void *v833; // [rsp+270h] [rbp+168h]
  size_t v834; // [rsp+278h] [rbp+170h]
  size_t v835; // [rsp+280h] [rbp+178h]
  unsigned __int64 v836; // [rsp+288h] [rbp+180h] BYREF
  unsigned __int64 v837; // [rsp+290h] [rbp+188h] BYREF
  SIZE_T v838; // [rsp+298h] [rbp+190h]
  unsigned __int64 v839; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v840; // [rsp+2A8h] [rbp+1A0h]
  DirectUI *v841; // [rsp+2B0h] [rbp+1A8h]
  size_t v842; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v843; // [rsp+2C0h] [rbp+1B8h]
  unsigned int v844; // [rsp+2C8h] [rbp+1C0h]
  void *v845; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v846; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v847; // [rsp+2E0h] [rbp+1D8h]
  _OWORD *v848; // [rsp+2E8h] [rbp+1E0h]
  size_t v849; // [rsp+2F0h] [rbp+1E8h]
  SIZE_T v850; // [rsp+2F8h] [rbp+1F0h]
  __int64 *v851; // [rsp+300h] [rbp+1F8h]
  HMODULE phModule; // [rsp+308h] [rbp+200h] BYREF
  __int64 v853; // [rsp+310h] [rbp+208h]
  SIZE_T v854; // [rsp+318h] [rbp+210h]
  SIZE_T v855; // [rsp+320h] [rbp+218h]
  int v856; // [rsp+328h] [rbp+220h]
  _DWORD *v857; // [rsp+330h] [rbp+228h]
  BOOL *v858; // [rsp+338h] [rbp+230h]
  unsigned int *v859; // [rsp+340h] [rbp+238h]
  _OWORD *v860; // [rsp+348h] [rbp+240h]
  __int64 v861; // [rsp+350h] [rbp+248h]
  __int64 v862; // [rsp+358h] [rbp+250h]
  __int64 v863; // [rsp+360h] [rbp+258h]
  DirectUI *v864; // [rsp+368h] [rbp+260h]
  _QWORD *v865; // [rsp+370h] [rbp+268h]
  DirectUI *v866; // [rsp+378h] [rbp+270h]
  _DWORD *v867; // [rsp+380h] [rbp+278h]
  HMODULE hModule; // [rsp+388h] [rbp+280h] BYREF
  __int64 v869; // [rsp+390h] [rbp+288h]
  int v870; // [rsp+398h] [rbp+290h]
  void *v871; // [rsp+3A0h] [rbp+298h]
  void *Src; // [rsp+3A8h] [rbp+2A0h]
  SIZE_T v873; // [rsp+3B0h] [rbp+2A8h]
  void *v874; // [rsp+3B8h] [rbp+2B0h]
  _QWORD v875[2]; // [rsp+3C0h] [rbp+2B8h] BYREF
  int v876; // [rsp+3D0h] [rbp+2C8h]
  unsigned int v877; // [rsp+3D4h] [rbp+2CCh]
  int v878; // [rsp+3D8h] [rbp+2D0h]
  _QWORD v879[2]; // [rsp+3E0h] [rbp+2D8h] BYREF
  int v880; // [rsp+3F0h] [rbp+2E8h]
  unsigned int v881; // [rsp+3F4h] [rbp+2ECh]
  int v882; // [rsp+3F8h] [rbp+2F0h]
  __int64 v883; // [rsp+400h] [rbp+2F8h]
  int *v884; // [rsp+408h] [rbp+300h]
  _QWORD *v885; // [rsp+410h] [rbp+308h]
  int v886; // [rsp+418h] [rbp+310h]

  v0 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_ShowRunAsDifferentUserInStart) )
    return 1;
  v821 = 0LL;
  v777 = 0;
  v774 = 0;
  v778 = 0LL;
  v782 = 0;
  v801 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v778, v1);
  v833 = v778;
  if ( !v778 )
  {
    v7 = -2147024882;
    goto LABEL_1023;
  }
  v747 = 0uLL;
  v2 = 0LL;
  v769 = 0uLL;
  v3 = 0LL;
  Src = &unk_180708820;
  v797 = 0;
  v770 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v771 = -1;
  v6 = v5;
  v7 = -1073741801;
  if ( !v5 )
  {
    SecuritySet = -1073741801;
    goto LABEL_440;
  }
  memcpy_0(v5, Src, Size);
  v8 = (unsigned int)Size;
  v2 = v6;
  v742 = v6;
  v835 = 8LL;
  v874 = &unk_180708960;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v775 = v10;
  v11 = v10;
  if ( !v10 )
  {
    SecuritySet = -1073741801;
    v3 = 0LL;
    goto LABEL_440;
  }
  memcpy_0(v10, v874, v835);
  v12 = v835;
  v743 = v11;
  v843 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v13 = RtlUIntAdd(4LL, 4LL, &v741);
  v14 = v762;
  v7 = v13;
  SecuritySet = v13;
  if ( v13 >= 0 )
    v14 = (unsigned int)v741;
  v762 = v14;
  if ( v13 >= 0 )
  {
    v15 = RtlUIntAdd(0LL, v14, &dwBytes);
    v7 = v15 | 0x10000000;
    SecuritySet = v15 | 0x10000000;
    if ( v15 >= 0 )
    {
      v16 = RtlUIntAdd(4LL, (unsigned int)v8, &v741);
      SecuritySet = v16;
      v7 = v16;
      if ( v16 >= 0 )
        v17 = (unsigned int)v741;
      v762 = v17;
      if ( v16 >= 0 )
      {
        v18 = RtlUIntAdd((unsigned int)dwBytes, v17, &dwBytes);
        v7 = v19 | v18;
        SecuritySet = v19 | v18;
        if ( (v19 | v18) >= 0 )
        {
          v20 = RtlUIntAdd(4LL, v12, &v741);
          SecuritySet = v20;
          v7 = v20;
          if ( v20 >= 0 )
            v21 = (unsigned int)v741;
          v762 = v21;
          if ( v20 >= 0 )
          {
            v22 = RtlUIntAdd((unsigned int)dwBytes, v21, &dwBytes);
            v7 = v23 | v22;
            SecuritySet = v23 | v22;
            if ( (v23 | v22) >= 0 )
            {
              v24 = RtlUIntAdd(4LL, 8LL, &v741);
              SecuritySet = v24;
              v7 = v24;
              if ( v24 >= 0 )
                v25 = (unsigned int)v741;
              v762 = v25;
              if ( v24 >= 0 )
              {
                v26 = RtlUIntAdd((unsigned int)dwBytes, v25, &dwBytes);
                v7 = v28 | v26;
                SecuritySet = v28 | v26;
                if ( (v28 | v26) >= 0 )
                {
                  if ( StringCchLengthW(L"explorer-AlwaysShowRunAsDifferentUser", v27, &pcchLength) < 0 )
                  {
                    v7 = -1073741762;
                    SecuritySet = -1073741762;
                  }
                  else
                  {
                    v29 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v741);
                    SecuritySet = v29;
                    v7 = v29;
                    if ( v29 >= 0 )
                      v30 = (unsigned int)v741;
                    v762 = v30;
                    if ( v29 >= 0 )
                    {
                      v31 = RtlUIntAdd((unsigned int)dwBytes, v30, &dwBytes);
                      v7 = v32 | v31;
                      SecuritySet = v32 | v31;
                      if ( (v32 | v31) >= 0 )
                      {
                        v33 = RtlUIntAdd(4LL, 4LL, &v741);
                        SecuritySet = v33;
                        v7 = v33;
                        if ( v33 >= 0 )
                          v34 = (unsigned int)v741;
                        v762 = v34;
                        if ( v33 >= 0 )
                        {
                          v35 = RtlUIntAdd((unsigned int)dwBytes, v34, &dwBytes);
                          v7 = v36 | v35;
                          SecuritySet = v36 | v35;
                          if ( (v36 | v35) >= 0 )
                          {
                            v37 = RtlUIntAdd(4LL, 4LL, &v741);
                            SecuritySet = v37;
                            v7 = v37;
                            if ( v37 >= 0 )
                              v38 = (unsigned int)v741;
                            v762 = v38;
                            if ( v37 >= 0 )
                            {
                              v39 = RtlUIntAdd((unsigned int)dwBytes, v38, &dwBytes);
                              v7 = v40 | v39;
                              SecuritySet = v40 | v39;
                              if ( (v40 | v39) >= 0 )
                              {
                                DWORD1(v747) = dwBytes;
                                v41 = dwBytes;
                                v42 = GetProcessHeap();
                                v43 = HeapAlloc(v42, 8u, v41);
                                if ( !v43 )
                                {
                                  v7 = -1073741801;
                                  goto LABEL_466;
                                }
                                *((_QWORD *)&v747 + 1) = v43;
                                LODWORD(v747) = 0;
                                v803 = 0;
                                if ( &v803 )
                                {
                                  SecuritySet = RtlULongLongAdd(v43, 4LL, &v764);
                                  v7 = SecuritySet;
                                  if ( SecuritySet >= 0 )
                                  {
                                    if ( v45 + 2 > (_DWORD *)((char *)v45 + DWORD1(v747)) )
                                      goto LABEL_469;
                                    v46 = v764;
                                    *v45 = v44;
                                    *v46 = v803;
                                    LODWORD(v747) = v747 + 1;
                                  }
                                }
                                else
                                {
                                  v7 = -1073741811;
                                  SecuritySet = -1073741811;
                                }
                                if ( v7 < 0 )
                                  goto LABEL_467;
                                if ( (_DWORD)v8 )
                                {
                                  if ( *((_QWORD *)&v747 + 1) )
                                  {
                                    v47 = (unsigned int *)*((_QWORD *)&v747 + 1);
                                    v746 = *((_QWORD *)&v747 + 1);
                                    if ( (_DWORD)v747 )
                                    {
                                      while ( 1 )
                                      {
                                        v48 = RtlUIntAdd(4LL, *v47, &v741);
                                        SecuritySet = v48;
                                        v7 = v48;
                                        if ( v48 >= 0 )
                                          v50 = (unsigned int)v741;
                                        v779 = v50;
                                        if ( v48 < 0 )
                                          break;
                                        SecuritySet = RtlULongLongAdd(v49, v50, &v746);
                                        v7 = SecuritySet;
                                        if ( SecuritySet < 0 )
                                          break;
                                        v47 = (unsigned int *)v746;
                                        if ( v51 + 1 >= (unsigned int)v747 )
                                          goto LABEL_48;
                                      }
                                    }
                                    else
                                    {
LABEL_48:
                                      SecuritySet = RtlULongLongAdd(v47, 4LL, &v764);
                                      v7 = SecuritySet;
                                      if ( SecuritySet >= 0 )
                                      {
                                        if ( (unsigned __int64)v52 + v8 + 4 > *((_QWORD *)&v747 + 1)
                                                                            + (unsigned __int64)DWORD1(v747) )
                                          goto LABEL_469;
                                        v53 = v764;
                                        *v52 = v8;
                                        memcpy_0(v53, v6, v8);
                                        LODWORD(v747) = v747 + 1;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v365 = RtlUIntAdd(4LL, (unsigned int)v8, &v741);
                                    v44 = v779;
                                    v7 = v365;
                                    SecuritySet = v365;
                                    if ( v365 >= 0 )
                                      v44 = (unsigned int)v741;
                                    v779 = v44;
                                    if ( v365 >= 0 )
                                    {
                                      SecuritySet = RtlUIntAdd(DWORD1(v747), v44, (char *)&v747 + 4);
                                      v7 = SecuritySet;
                                      if ( SecuritySet >= 0 )
                                      {
                                        LODWORD(v747) = v747 + 1;
                                        goto LABEL_52;
                                      }
                                    }
                                  }
                                }
                                else
                                {
                                  v7 = -1073741811;
                                  SecuritySet = -1073741811;
                                }
                                if ( v7 < 0 )
                                  goto LABEL_467;
LABEL_52:
                                if ( v12 )
                                {
                                  if ( *((_QWORD *)&v747 + 1) )
                                  {
                                    v54 = (unsigned int *)*((_QWORD *)&v747 + 1);
                                    v746 = *((_QWORD *)&v747 + 1);
                                    if ( (_DWORD)v747 )
                                    {
                                      while ( 1 )
                                      {
                                        v55 = RtlUIntAdd(4LL, *v54, &v741);
                                        SecuritySet = v55;
                                        v7 = v55;
                                        if ( v55 >= 0 )
                                          v57 = (unsigned int)v741;
                                        v784 = v57;
                                        if ( v55 < 0 )
                                          break;
                                        SecuritySet = RtlULongLongAdd(v56, v57, &v746);
                                        v7 = SecuritySet;
                                        if ( SecuritySet < 0 )
                                          break;
                                        v54 = (unsigned int *)v746;
                                        if ( v58 + 1 >= (unsigned int)v747 )
                                          goto LABEL_60;
                                      }
                                    }
                                    else
                                    {
LABEL_60:
                                      SecuritySet = RtlULongLongAdd(v54, 4LL, &v764);
                                      v7 = SecuritySet;
                                      if ( SecuritySet >= 0 )
                                      {
                                        if ( (unsigned __int64)v59 + v12 + 4 > *((_QWORD *)&v747 + 1)
                                                                             + (unsigned __int64)DWORD1(v747) )
                                          goto LABEL_469;
                                        v60 = v775;
                                        v61 = v764;
                                        *v59 = v12;
                                        memcpy_0(v61, v60, v12);
                                        LODWORD(v747) = v747 + 1;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v366 = RtlUIntAdd(4LL, v12, &v741);
                                    v44 = v784;
                                    v7 = v366;
                                    SecuritySet = v366;
                                    if ( v366 >= 0 )
                                      v44 = (unsigned int)v741;
                                    v784 = v44;
                                    if ( v366 >= 0 )
                                    {
                                      SecuritySet = RtlUIntAdd(DWORD1(v747), v44, (char *)&v747 + 4);
                                      v7 = SecuritySet;
                                      if ( SecuritySet >= 0 )
                                      {
                                        LODWORD(v747) = v747 + 1;
LABEL_64:
                                        v837 = v843;
                                        if ( !&v837 )
                                        {
                                          v7 = -1073741811;
                                          SecuritySet = -1073741811;
                                          goto LABEL_75;
                                        }
                                        if ( !*((_QWORD *)&v747 + 1) )
                                        {
                                          v367 = RtlUIntAdd(4LL, 8LL, &v741);
                                          v44 = v786;
                                          v7 = v367;
                                          SecuritySet = v367;
                                          if ( v367 >= 0 )
                                            v44 = (unsigned int)v741;
                                          v786 = v44;
                                          if ( v367 >= 0 )
                                          {
                                            SecuritySet = RtlUIntAdd(DWORD1(v747), v44, (char *)&v747 + 4);
                                            v7 = SecuritySet;
                                            if ( SecuritySet >= 0 )
                                            {
                                              LODWORD(v747) = v747 + 1;
LABEL_76:
                                              if ( StringCchLengthW(
                                                     L"explorer-AlwaysShowRunAsDifferentUser",
                                                     v44,
                                                     &v746) >= 0 )
                                              {
                                                SecuritySet = RtlULongLongAdd(v746, 1LL, &v746);
                                                v7 = SecuritySet;
                                                if ( SecuritySet < 0 )
                                                  goto LABEL_90;
                                                v69 = 2 * v746;
                                                if ( L"explorer-AlwaysShowRunAsDifferentUser" )
                                                {
                                                  if ( v69 )
                                                    goto LABEL_80;
                                                }
                                                else if ( !v69 )
                                                {
LABEL_80:
                                                  if ( *((_QWORD *)&v747 + 1) )
                                                  {
                                                    v70 = 0;
                                                    v71 = (unsigned int *)*((_QWORD *)&v747 + 1);
                                                    v746 = *((_QWORD *)&v747 + 1);
                                                    if ( (_DWORD)v747 )
                                                    {
                                                      while ( 1 )
                                                      {
                                                        v72 = RtlUIntAdd(4LL, *v71, &v741);
                                                        SecuritySet = v72;
                                                        v7 = v72;
                                                        if ( v72 >= 0 )
                                                          v74 = (unsigned int)v741;
                                                        v781 = v74;
                                                        if ( v72 < 0 )
                                                          break;
                                                        SecuritySet = RtlULongLongAdd(v73, v74, &v746);
                                                        v7 = SecuritySet;
                                                        if ( SecuritySet < 0 )
                                                          break;
                                                        v71 = (unsigned int *)v746;
                                                        if ( ++v70 >= (unsigned int)v747 )
                                                          goto LABEL_87;
                                                      }
                                                    }
                                                    else
                                                    {
LABEL_87:
                                                      SecuritySet = RtlULongLongAdd(v71, 4LL, &v764);
                                                      v7 = SecuritySet;
                                                      if ( SecuritySet >= 0 )
                                                      {
                                                        if ( (unsigned __int64)v75 + v76 + 4 > *((_QWORD *)&v747 + 1)
                                                                                             + (unsigned __int64)DWORD1(v747) )
                                                        {
                                                          v7 = -1073741789;
                                                          SecuritySet = -1073741789;
                                                        }
                                                        else
                                                        {
                                                          v77 = v764;
                                                          *v75 = v76;
                                                          memcpy_0(
                                                            v77,
                                                            L"explorer-AlwaysShowRunAsDifferentUser",
                                                            (unsigned int)v76);
                                                          LODWORD(v747) = v747 + 1;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v368 = RtlUIntAdd(4LL, v69, &v741);
                                                    v369 = v781;
                                                    v7 = v368;
                                                    SecuritySet = v368;
                                                    if ( v368 >= 0 )
                                                      v369 = (unsigned int)v741;
                                                    v781 = v369;
                                                    if ( v368 >= 0 )
                                                    {
                                                      SecuritySet = RtlUIntAdd(DWORD1(v747), v369, (char *)&v747 + 4);
                                                      v7 = SecuritySet;
                                                      if ( SecuritySet >= 0 )
                                                      {
                                                        LODWORD(v747) = v747 + 1;
                                                        v7 = 0;
                                                        SecuritySet = 0;
                                                      }
                                                    }
                                                  }
LABEL_90:
                                                  if ( v7 >= 0 )
                                                  {
                                                    v804 = v782;
                                                    if ( &v804 )
                                                    {
                                                      if ( *((_QWORD *)&v747 + 1) )
                                                      {
                                                        v78 = (unsigned int *)*((_QWORD *)&v747 + 1);
                                                        v746 = *((_QWORD *)&v747 + 1);
                                                        if ( (_DWORD)v747 )
                                                        {
                                                          while ( 1 )
                                                          {
                                                            v79 = RtlUIntAdd(4LL, *v78, &v741);
                                                            SecuritySet = v79;
                                                            v7 = v79;
                                                            if ( v79 >= 0 )
                                                              v81 = (unsigned int)v741;
                                                            v785 = v81;
                                                            if ( v79 < 0 )
                                                              break;
                                                            SecuritySet = RtlULongLongAdd(v80, v81, &v746);
                                                            v7 = SecuritySet;
                                                            if ( SecuritySet < 0 )
                                                              break;
                                                            v78 = (unsigned int *)v746;
                                                            if ( v82 + 1 >= (unsigned int)v747 )
                                                              goto LABEL_99;
                                                          }
                                                        }
                                                        else
                                                        {
LABEL_99:
                                                          SecuritySet = RtlULongLongAdd(v78, 4LL, &v764);
                                                          v7 = SecuritySet;
                                                          if ( SecuritySet >= 0 )
                                                          {
                                                            if ( (unsigned __int64)(v84 + 2) > *((_QWORD *)&v747 + 1)
                                                                                             + (unsigned __int64)DWORD1(v747) )
                                                            {
LABEL_502:
                                                              v7 = -1073741789;
                                                              SecuritySet = -1073741789;
                                                              goto LABEL_467;
                                                            }
                                                            v85 = v764;
                                                            *v84 = v83;
                                                            *v85 = v804;
                                                            LODWORD(v747) = v747 + 1;
                                                          }
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v370 = RtlUIntAdd(4LL, 4LL, &v741);
                                                        v371 = v785;
                                                        v7 = v370;
                                                        SecuritySet = v370;
                                                        if ( v370 >= 0 )
                                                          v371 = (unsigned int)v741;
                                                        v785 = v371;
                                                        if ( v370 >= 0 )
                                                        {
                                                          SecuritySet = RtlUIntAdd(
                                                                          DWORD1(v747),
                                                                          v371,
                                                                          (char *)&v747 + 4);
                                                          v7 = SecuritySet;
                                                          if ( SecuritySet >= 0 )
                                                          {
                                                            LODWORD(v747) = v747 + 1;
                                                            goto LABEL_103;
                                                          }
                                                        }
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v7 = -1073741811;
                                                      SecuritySet = -1073741811;
                                                    }
                                                    if ( v7 >= 0 )
                                                    {
LABEL_103:
                                                      v807 = 4;
                                                      if ( !&v807 )
                                                      {
                                                        v7 = -1073741811;
                                                        SecuritySet = -1073741811;
                                                        goto LABEL_114;
                                                      }
                                                      if ( !*((_QWORD *)&v747 + 1) )
                                                      {
                                                        v372 = RtlUIntAdd(4LL, 4LL, &v741);
                                                        v373 = v788;
                                                        v7 = v372;
                                                        SecuritySet = v372;
                                                        if ( v372 >= 0 )
                                                          v373 = (unsigned int)v741;
                                                        v788 = v373;
                                                        if ( v372 >= 0 )
                                                        {
                                                          SecuritySet = RtlUIntAdd(
                                                                          DWORD1(v747),
                                                                          v373,
                                                                          (char *)&v747 + 4);
                                                          v7 = SecuritySet;
                                                          if ( SecuritySet >= 0 )
                                                          {
                                                            LODWORD(v747) = v747 + 1;
                                                            goto LABEL_115;
                                                          }
                                                        }
LABEL_114:
                                                        if ( v7 < 0 )
                                                        {
                                                          v2 = v6;
                                                          goto LABEL_439;
                                                        }
LABEL_115:
                                                        v94 = RtlUIntAdd(4LL, 4LL, &v741);
                                                        v96 = v766;
                                                        v7 = v94;
                                                        SecuritySet = v94;
                                                        if ( v94 >= 0 )
                                                          v96 = (unsigned int)v741;
                                                        v766 = v96;
                                                        if ( v94 < 0 )
                                                          goto LABEL_510;
                                                        LODWORD(dwBytes) = v96;
                                                        v97 = RtlUIntAdd(v95, (unsigned int)(v95 + 4), &v741);
                                                        SecuritySet = v97;
                                                        v99 = v98;
                                                        v7 = v97;
                                                        if ( v97 >= 0 )
                                                          v99 = (unsigned int)v741;
                                                        v766 = v99;
                                                        if ( v97 < 0 )
                                                          goto LABEL_510;
                                                        SecuritySet = RtlUIntAdd(v98, v99, &dwBytes);
                                                        v7 = SecuritySet;
                                                        if ( SecuritySet < 0 )
                                                          goto LABEL_510;
                                                        v100 = RtlUIntAdd(4LL, 4LL, &v741);
                                                        SecuritySet = v100;
                                                        v7 = v100;
                                                        if ( v100 >= 0 )
                                                          v101 = (unsigned int)v741;
                                                        v766 = v101;
                                                        if ( v100 < 0 )
                                                          goto LABEL_510;
                                                        SecuritySet = RtlUIntAdd((unsigned int)dwBytes, v101, &dwBytes);
                                                        v7 = SecuritySet;
                                                        if ( SecuritySet < 0 )
                                                          goto LABEL_510;
                                                        v102 = RtlUIntAdd(4LL, 4LL, &v741);
                                                        SecuritySet = v102;
                                                        v7 = v102;
                                                        if ( v102 >= 0 )
                                                          v103 = (unsigned int)v741;
                                                        v766 = v103;
                                                        if ( v102 < 0 )
                                                          goto LABEL_510;
                                                        SecuritySet = RtlUIntAdd((unsigned int)dwBytes, v103, &dwBytes);
                                                        v7 = SecuritySet;
                                                        if ( SecuritySet < 0 )
                                                          goto LABEL_510;
                                                        v104 = RtlUIntAdd(4LL, 4LL, &v741);
                                                        SecuritySet = v104;
                                                        v7 = v104;
                                                        if ( v104 >= 0 )
                                                          v105 = (unsigned int)v741;
                                                        v766 = v105;
                                                        if ( v104 < 0 )
                                                          goto LABEL_510;
                                                        SecuritySet = RtlUIntAdd((unsigned int)dwBytes, v105, &dwBytes);
                                                        v7 = SecuritySet;
                                                        if ( SecuritySet < 0 )
                                                          goto LABEL_510;
                                                        v106 = RtlUIntAdd(4LL, 4LL, &v741);
                                                        SecuritySet = v106;
                                                        v7 = v106;
                                                        if ( v106 >= 0 )
                                                          v107 = (unsigned int)v741;
                                                        v766 = v107;
                                                        if ( v106 < 0 )
                                                        {
LABEL_510:
                                                          v108 = v774;
                                                        }
                                                        else
                                                        {
                                                          v7 = RtlUIntAdd((unsigned int)dwBytes, v107, &dwBytes);
                                                          SecuritySet = v7;
                                                          v108 = v774;
                                                          if ( v7 >= 0 )
                                                            v108 = dwBytes;
                                                        }
                                                        LODWORD(v753) = v108;
                                                        if ( v7 >= 0 )
                                                        {
                                                          v109 = 0LL;
                                                          v809 = 0LL;
                                                          v776 = 0LL;
                                                          v110 = 0;
                                                          v765 = 0LL;
                                                          v111 = 0;
                                                          LODWORD(v748) = 0;
                                                          v746 = 0LL;
                                                          v760 = 0;
                                                          v775 = 0LL;
                                                          pcchLength = 0LL;
                                                          v772 = 0;
                                                          v839 = __rdtsc();
                                                          v767 = 8;
                                                          v113 = RtlUIntAdd(8LL, DWORD1(v747), &v767);
                                                          if ( v113 >= 0 )
                                                          {
                                                            v114 = (v767 + 7) & 0xFFFFFFF8;
                                                            if ( v114 < v767 )
                                                            {
                                                              v113 = -1073741675;
                                                            }
                                                            else
                                                            {
                                                              v767 = (v767 + 7) & 0xFFFFFFF8;
                                                              v115 = v114;
                                                              v116 = GetProcessHeap();
                                                              v117 = (char *)HeapAlloc(v116, 8u, v115);
                                                              v118 = v117;
                                                              if ( v117 )
                                                              {
                                                                i = (SIZE_T)v117;
                                                                *(_DWORD *)v117 = v747;
                                                                v113 = RtlULongLongAdd(v117, 4LL, &i);
                                                                if ( v113 >= 0 )
                                                                {
                                                                  v119 = i;
                                                                  *(_DWORD *)i = DWORD1(v747);
                                                                  v113 = RtlULongLongAdd(v119, v112, &i);
                                                                  if ( v113 >= 0 )
                                                                  {
                                                                    *(_QWORD *)&v118[v767 - 8] = v839;
                                                                    memcpy_0(
                                                                      (void *)i,
                                                                      *((const void **)&v747 + 1),
                                                                      DWORD1(v747));
                                                                    v110 = v767;
                                                                    v776 = v118;
                                                                    v118 = 0LL;
                                                                  }
                                                                }
                                                                if ( v118 )
                                                                {
                                                                  v374 = GetProcessHeap();
                                                                  HeapFree(v374, 0, v118);
                                                                }
                                                                v109 = (unsigned __int8 *)v776;
                                                              }
                                                              else
                                                              {
                                                                v113 = -1073741801;
                                                                v109 = 0LL;
                                                              }
                                                            }
                                                          }
                                                          v7 = v113 | 0x10000000;
                                                          SecuritySet = v7;
                                                          if ( v7 < 0 )
                                                            goto LABEL_332;
                                                          v846 = 0LL;
                                                          v120 = 0LL;
                                                          v863 = 0LL;
                                                          v848 = 0LL;
                                                          v869 = 0LL;
                                                          lpMem = 0LL;
                                                          v855 = 0LL;
                                                          if ( v109 )
                                                          {
                                                            v121 = v110;
                                                            i = v110;
                                                            if ( v110
                                                              && (v122 = DirectUI::HAlloc(
                                                                           (DirectUI *)(v110 + 8LL),
                                                                           v112),
                                                                  (v741 = v122) != 0LL) )
                                                            {
                                                              v123 = 0;
                                                              v124 = 0LL;
                                                              LOBYTE(v745) = 0;
                                                              do
                                                                v123 ^= v109[v124++];
                                                              while ( v124 < v110 );
                                                              LOBYTE(v745) = v123;
                                                              v125 = -1;
                                                              LODWORD(dwBytes) = 0;
                                                              v126 = v109;
                                                              v752 = -1;
                                                              SecuritySeta = 0;
                                                              v127 = 0;
                                                              v128 = v122;
                                                              v757 = 0;
                                                              v129 = v110 & 7;
                                                              if ( (v110 & 7) != 0 )
                                                              {
                                                                LODWORD(dwBytes) = 0;
                                                                v375 = 0;
                                                                v376 = 0;
                                                                v377 = 56;
                                                                do
                                                                {
                                                                  v378 = *v126;
                                                                  if ( v127 >= 4 )
                                                                    v375 |= v378 << v377;
                                                                  else
                                                                    v376 |= v378 << (v377 - 32);
                                                                  ++v126;
                                                                  ++v127;
                                                                  v377 -= 8;
                                                                }
                                                                while ( v127 < v129 );
                                                                SecuritySeta = v376;
                                                                LODWORD(dwBytes) = v375;
                                                                v379 = v375 ^ 0x90DDC3B0;
                                                                v127 = v376 ^ 0xE0E72D5C;
                                                                v752 = v379;
                                                                v757 = v376 ^ 0xE0E72D5C;
                                                                v380 = 0;
                                                                if ( (v121 & 7) != 0 )
                                                                {
                                                                  do
                                                                  {
                                                                    if ( v380 >= 4 )
                                                                    {
                                                                      v379 = __ROL4__(v379, 8);
                                                                      *v128 = v379;
                                                                    }
                                                                    else
                                                                    {
                                                                      v127 = __ROL4__(v127, 8);
                                                                      *v128 = v127;
                                                                    }
                                                                    ++v128;
                                                                    ++v380;
                                                                  }
                                                                  while ( v380 < v129 );
                                                                  v127 = v757;
                                                                  v379 = v752;
                                                                }
                                                                v381 = v129 - 4;
                                                                if ( v129 - 4 <= 0 )
                                                                {
                                                                  v752 = 0;
                                                                  v125 = 0;
                                                                  if ( v381 < 0 )
                                                                  {
                                                                    v127 = (unsigned int)v127 >> (-8 * v381) << (-8 * v381);
                                                                    v757 = v127;
                                                                  }
                                                                }
                                                                else
                                                                {
                                                                  v125 = v379 >> (8 * (4 - v381)) << (8 * (4 - v381));
                                                                  v752 = v125;
                                                                }
                                                              }
                                                              v130 = v121 >> 3;
                                                              if ( v121 >> 3 )
                                                              {
                                                                v131 = dwBytes;
                                                                v132 = v128 + 7;
                                                                v133 = SecuritySeta;
                                                                v134 = v126 + 2;
                                                                do
                                                                {
                                                                  v135 = v134[1] | ((*v134 | ((*(v134 - 1) | (*(v134 - 2) << 8)) << 8)) << 8);
                                                                  v136 = v134[5];
                                                                  v137 = (v134[4] | ((v134[3] | (v134[2] << 8)) << 8)) << 8;
                                                                  v134 += 8;
                                                                  v138 = v136 | v137;
                                                                  v139 = v138 ^ v125;
                                                                  v140 = v135 ^ (__ROR4__(v139, 5)
                                                                               + 18333
                                                                               * __ROL4__(-1972736996 - v139, 11)) ^ v127;
                                                                  v141 = (47098 * (v140 ^ 0x479D)) ^ __ROR4__(v140, 1) ^ v139;
                                                                  v142 = __ROR4__(v141, 1) ^ (27676
                                                                                            * __ROL4__(v141 ^ 0x8A6A, 2)) ^ v140;
                                                                  v143 = (35434 * __ROL4__(v142 ^ 0xB7FA479D, 5)
                                                                        - (v142 >> 8)) ^ v141;
                                                                  v144 = (v143 >> 1) ^ (18333 * (v143 ^ 0x8A6A)) ^ v142;
                                                                  v145 = (v144 >> 2) ^ (47098 * __ROL4__(
                                                                                                  v144 - 18333,
                                                                                                  5)) ^ v143;
                                                                  v146 = (__ROL4__(v145, 14)
                                                                        + 27676 * __ROL4__(v145 ^ 0xB7FA, 1)) ^ v144;
                                                                  v147 = v145 ^ (v146 - 35434) ^ 0xB7FA479D;
                                                                  v148 = (47098 * (__ROR4__(v147, 8) - 18333)) ^ v146;
                                                                  v149 = v148 ^ v147 ^ 0x3D902B81;
                                                                  v150 = __ROR4__(v149, 9) ^ (27676
                                                                                            * __ROR4__(
                                                                                                -1208334435 - v149,
                                                                                                4)) ^ v148;
                                                                  v151 = ((v150 >> 13)
                                                                        + 35434 * __ROL4__(v150 ^ 0x479D, 6)) ^ v149;
                                                                  v152 = (v151 >> 15) ^ (18333
                                                                                       * __ROL4__(v151 - 27676, 3)) ^ (v151 + 1972718663) ^ v150;
                                                                  v153 = (47098 * (v152 - 27676) - (v152 >> 13)) ^ v151;
                                                                  v154 = __ROR4__(v153, 11) ^ (27676
                                                                                             * __ROR4__(
                                                                                                 -1208334435 - v153,
                                                                                                 9)) ^ v152;
                                                                  v155 = (v154 + 1208299001) ^ v153;
                                                                  v156 = (18333 * (v155 ^ 0xB7FA) - __ROR4__(v155, 7)) ^ v154;
                                                                  v157 = (47098 * __ROL4__(v156 ^ 0x8A6A, 4)
                                                                        - __ROR4__(v156, 16)) ^ v155;
                                                                  v158 = (__ROR4__(v157, 4)
                                                                        + 27676 * __ROR4__(-1208334435 - v157, 10)) ^ v156;
                                                                  v159 = __ROR4__(v158, 9) ^ (35434
                                                                                            * __ROR4__(
                                                                                                v158 + 1208334435,
                                                                                                4)) ^ v157;
                                                                  v160 = (18333 * __ROL4__(v159 ^ 0x8A6A6C1C, 8)
                                                                        - __ROL4__(v159, 2)) ^ v158;
                                                                  v161 = (47098 * __ROR4__(-1972736996 - v160, 11)
                                                                        - __ROR4__(v160, 12)) ^ v159;
                                                                  v162 = (v161 >> 8) ^ (27676 * (v161 ^ 0xB7FA)) ^ v160;
                                                                  v757 = v133 ^ v162;
                                                                  v133 = v135;
                                                                  v752 = v131 ^ v162 ^ v161 ^ 0x3D902B81;
                                                                  v131 = v138;
                                                                  *(v132 - 4) = v757;
                                                                  v757 = __ROR4__(v757, 8);
                                                                  *v132 = v752;
                                                                  v132 += 8;
                                                                  v752 = __ROR4__(v752, 8);
                                                                  *(v132 - 13) = v757;
                                                                  v757 = __ROR4__(v757, 8);
                                                                  *(v132 - 9) = v752;
                                                                  v752 = __ROR4__(v752, 8);
                                                                  *(v132 - 14) = v757;
                                                                  v757 = __ROR4__(v757, 8);
                                                                  *(v132 - 10) = v752;
                                                                  v752 = __ROR4__(v752, 8);
                                                                  *(v132 - 15) = v757;
                                                                  *(v132 - 11) = v752;
                                                                  v127 = __ROR4__(v757, 8);
                                                                  v125 = __ROR4__(v752, 8);
                                                                  v757 = v127;
                                                                  v752 = v125;
                                                                  --v130;
                                                                }
                                                                while ( v130 );
                                                                v123 = v745;
                                                                v0 = 0;
                                                                v121 = i;
                                                                v120 = 0LL;
                                                              }
                                                              v163 = v741;
                                                              v164 = v121 + 8;
                                                              *(_QWORD *)((char *)v741 + v121) = v123;
                                                              lpMem = v163;
                                                              v855 = v121 + 8;
                                                              v846 = &qword_180708968;
                                                              v863 = 8LL;
                                                              v869 = 160LL;
                                                              v848 = xmmword_1807088C0;
                                                              v165 = GetProcessHeap();
                                                              v166 = HeapAlloc(v165, 8u, 0x30uLL);
                                                              v167 = v166;
                                                              if ( v166 )
                                                              {
                                                                *v166 = v164;
                                                                v168 = GetProcessHeap();
                                                                v169 = HeapAlloc(v168, 8u, v164);
                                                                if ( !v169 )
                                                                  goto LABEL_530;
                                                                *((_QWORD *)v167 + 1) = v169;
                                                                memcpy_0(v169, v163, v164);
                                                                v167[4] = 160;
                                                                v170 = GetProcessHeap();
                                                                v171 = HeapAlloc(v170, 8u, 0xA0uLL);
                                                                if ( !v171 )
                                                                  goto LABEL_530;
                                                                *((_QWORD *)v167 + 3) = v171;
                                                                *v171 = xmmword_1807088C0[0];
                                                                v171[1] = xmmword_1807088C0[1];
                                                                v171[2] = xmmword_1807088C0[2];
                                                                v171[3] = xmmword_1807088C0[3];
                                                                v171[4] = xmmword_1807088C0[4];
                                                                v171[5] = xmmword_1807088C0[5];
                                                                v171[6] = xmmword_1807088C0[6];
                                                                v171[7] = xmmword_1807088C0[7];
                                                                v171[8] = xmmword_1807088C0[8];
                                                                v171[9] = xmmword_1807088C0[9];
                                                                v167[8] = 8;
                                                                v172 = GetProcessHeap();
                                                                v173 = HeapAlloc(v172, 8u, 8uLL);
                                                                if ( v173 )
                                                                {
                                                                  *((_QWORD *)v167 + 5) = v173;
                                                                  v120 = v167;
                                                                  *v173 = qword_180708968;
                                                                  v174 = 0;
                                                                  v167 = 0LL;
                                                                }
                                                                else
                                                                {
LABEL_530:
                                                                  v174 = -1073741801;
                                                                }
                                                                if ( v167 )
                                                                {
                                                                  v382 = (void *)*((_QWORD *)v167 + 1);
                                                                  if ( v382 )
                                                                  {
                                                                    v383 = GetProcessHeap();
                                                                    HeapFree(v383, 0, v382);
                                                                    *((_QWORD *)v167 + 1) = 0LL;
                                                                  }
                                                                  v384 = (void *)*((_QWORD *)v167 + 3);
                                                                  if ( v384 )
                                                                  {
                                                                    v385 = GetProcessHeap();
                                                                    HeapFree(v385, 0, v384);
                                                                    *((_QWORD *)v167 + 3) = 0LL;
                                                                  }
                                                                  v386 = (void *)*((_QWORD *)v167 + 5);
                                                                  if ( v386 )
                                                                  {
                                                                    v387 = GetProcessHeap();
                                                                    HeapFree(v387, 0, v386);
                                                                    *((_QWORD *)v167 + 5) = 0LL;
                                                                  }
                                                                  v388 = GetProcessHeap();
                                                                  HeapFree(v388, 0, v167);
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v174 = -1073741801;
                                                              }
                                                              if ( v174 >= 0 )
                                                              {
                                                                v809 = v120;
                                                                v120 = 0LL;
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v174 = -1073741823;
                                                            }
                                                            v175 = lpMem;
                                                            if ( lpMem )
                                                            {
                                                              v176 = GetProcessHeap();
                                                              HeapFree(v176, 0, v175);
                                                              lpMem = 0LL;
                                                            }
                                                            if ( v120 )
                                                            {
                                                              v389 = (void *)v120[1];
                                                              if ( v389 )
                                                              {
                                                                v390 = GetProcessHeap();
                                                                HeapFree(v390, 0, v389);
                                                                v120[1] = 0LL;
                                                              }
                                                              v391 = (void *)v120[3];
                                                              if ( v391 )
                                                              {
                                                                v392 = GetProcessHeap();
                                                                HeapFree(v392, 0, v391);
                                                                v120[3] = 0LL;
                                                              }
                                                              v393 = (void *)v120[5];
                                                              if ( v393 )
                                                              {
                                                                v394 = GetProcessHeap();
                                                                HeapFree(v394, 0, v393);
                                                                v120[5] = 0LL;
                                                              }
                                                              v395 = GetProcessHeap();
                                                              HeapFree(v395, 0, v120);
                                                            }
                                                            v111 = (int)v748;
                                                          }
                                                          else
                                                          {
                                                            v174 = -1073741811;
                                                          }
                                                          v7 = v174 | 0x10000000;
                                                          SecuritySet = v7;
                                                          if ( v7 < 0 )
                                                            goto LABEL_332;
                                                          v177 = (const void **)v809;
                                                          LODWORD(dwBytes) = 4;
                                                          v178 = RtlUIntAdd(4LL, *(unsigned int *)v809, &dwBytes);
                                                          if ( v178 < 0
                                                            || (v178 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes),
                                                                v178 < 0)
                                                            || (v178 = RtlUIntAdd(
                                                                         (unsigned int)dwBytes,
                                                                         *((unsigned int *)v177 + 4),
                                                                         &dwBytes),
                                                                v178 < 0)
                                                            || (v178 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes),
                                                                v178 < 0) )
                                                          {
                                                            v179 = v793;
                                                          }
                                                          else
                                                          {
                                                            v178 = RtlUIntAdd(
                                                                     (unsigned int)dwBytes,
                                                                     *((unsigned int *)v177 + 8),
                                                                     &dwBytes);
                                                            v179 = v793;
                                                            if ( v178 >= 0 )
                                                              v179 = dwBytes;
                                                            v793 = v179;
                                                          }
                                                          if ( v178 >= 0 )
                                                          {
                                                            v180 = v179;
                                                            v181 = GetProcessHeap();
                                                            v182 = HeapAlloc(v181, 8u, v180);
                                                            v183 = v182;
                                                            if ( v182 )
                                                            {
                                                              v741 = v182;
                                                              *v182 = *(_DWORD *)v177;
                                                              v178 = RtlULongLongAdd(v182, 4LL, &v741);
                                                              if ( v178 >= 0 )
                                                              {
                                                                memcpy_0(v741, v177[1], *(unsigned int *)v177);
                                                                v178 = RtlULongLongAdd(
                                                                         v741,
                                                                         *(unsigned int *)v177,
                                                                         &v741);
                                                                if ( v178 >= 0 )
                                                                {
                                                                  v184 = v741;
                                                                  *(_DWORD *)v741 = *((_DWORD *)v177 + 4);
                                                                  v178 = RtlULongLongAdd(v184, 4LL, &v741);
                                                                  if ( v178 >= 0 )
                                                                  {
                                                                    memcpy_0(v741, v177[3], *((unsigned int *)v177 + 4));
                                                                    v178 = RtlULongLongAdd(
                                                                             v741,
                                                                             *((unsigned int *)v177 + 4),
                                                                             &v741);
                                                                    if ( v178 >= 0 )
                                                                    {
                                                                      v185 = v741;
                                                                      *(_DWORD *)v741 = *((_DWORD *)v177 + 8);
                                                                      v178 = RtlULongLongAdd(v185, 4LL, &v741);
                                                                      if ( v178 >= 0 )
                                                                      {
                                                                        memcpy_0(
                                                                          v741,
                                                                          v177[5],
                                                                          *((unsigned int *)v177 + 8));
                                                                        v178 = RtlULongLongAdd(
                                                                                 v741,
                                                                                 *((unsigned int *)v177 + 8),
                                                                                 &v741);
                                                                        if ( v178 >= 0 )
                                                                        {
                                                                          v111 = v793;
                                                                          v765 = (SIZE_T)v183;
                                                                          v183 = 0LL;
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                              if ( v183 )
                                                              {
                                                                v396 = GetProcessHeap();
                                                                HeapFree(v396, 0, v183);
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v178 = -1073741801;
                                                            }
                                                          }
                                                          v7 = v178 | 0x10000000;
                                                          SecuritySet = v7;
                                                          if ( v7 < 0 )
                                                            goto LABEL_332;
                                                          v186 = 0;
                                                          v850 = 0LL;
                                                          v829 = 0;
                                                          v823 = 0;
                                                          v854 = 0LL;
                                                          v787 = 8;
                                                          v187 = RtlUIntAdd(8LL, (unsigned int)v753, &v787);
                                                          v7 = v187 | 0x10000000;
                                                          SecuritySet = v187 | 0x10000000;
                                                          if ( v187 >= 0 )
                                                          {
                                                            v189 = (v787 + 7) & 0xFFFFFFF8;
                                                            if ( v189 < v787 )
                                                            {
                                                              v7 = -1073741675;
                                                              SecuritySet = -1073741675;
                                                            }
                                                            else
                                                            {
                                                              v798 = (v787 + 7) & 0xFFFFFFF8;
                                                              v190 = RtlUIntAdd(v189, v188, &v798);
                                                              v191 = v800;
                                                              v7 = v190;
                                                              SecuritySet = v190;
                                                              if ( v190 >= 0 )
                                                                v191 = v798;
                                                              v800 = v191;
                                                            }
                                                            if ( v7 < 0 )
                                                              goto LABEL_332;
                                                            if ( !*((_QWORD *)&v747 + 1) || (unsigned int)v747 <= 1 )
                                                              goto LABEL_549;
                                                            v192 = (unsigned int *)*((_QWORD *)&v747 + 1);
                                                            i = *((_QWORD *)&v747 + 1);
                                                            while ( 1 )
                                                            {
                                                              v193 = *v192;
                                                              SecuritySet = RtlULongLongAdd(v192, 4LL, &i);
                                                              v7 = SecuritySet;
                                                              if ( SecuritySet < 0 )
                                                                break;
                                                              SecuritySet = RtlULongLongAdd(i, v193, &i);
                                                              v7 = SecuritySet;
                                                              if ( SecuritySet < 0 )
                                                                break;
                                                              v192 = (unsigned int *)i;
                                                              if ( v194 != -1 )
                                                              {
                                                                SecuritySet = RtlULongLongAdd(i, 4LL, &i);
                                                                v7 = SecuritySet;
                                                                if ( SecuritySet >= 0 )
                                                                {
                                                                  v196 = i;
                                                                  v823 = v195;
                                                                  if ( !v195 )
                                                                    v196 = 0LL;
                                                                  v850 = v196;
                                                                }
                                                                break;
                                                              }
                                                            }
                                                            if ( v7 < 0 )
                                                              goto LABEL_332;
                                                            if ( (unsigned int)v747 > 2 )
                                                            {
                                                              v197 = (unsigned int *)*((_QWORD *)&v747 + 1);
                                                              i = *((_QWORD *)&v747 + 1);
                                                              while ( 1 )
                                                              {
                                                                v198 = *v197;
                                                                SecuritySet = RtlULongLongAdd(v197, 4LL, &i);
                                                                v7 = SecuritySet;
                                                                if ( SecuritySet < 0 )
                                                                  break;
                                                                SecuritySet = RtlULongLongAdd(i, v198, &i);
                                                                v7 = SecuritySet;
                                                                if ( SecuritySet < 0 )
                                                                  break;
                                                                v197 = (unsigned int *)i;
                                                                if ( (unsigned int)(v200 + 1) >= 2 )
                                                                {
                                                                  SecuritySet = RtlULongLongAdd(i, 4LL, &i);
                                                                  v7 = SecuritySet;
                                                                  if ( SecuritySet >= 0 )
                                                                  {
                                                                    v202 = i;
                                                                    v186 = v201;
                                                                    if ( !v201 )
                                                                      v202 = 0LL;
                                                                    v829 = v201;
                                                                    v854 = v202;
                                                                  }
                                                                  break;
                                                                }
                                                              }
                                                              if ( v7 < 0 )
                                                                goto LABEL_332;
                                                              LODWORD(dwBytes) = 4;
                                                              SecuritySet = RtlUIntAdd(4LL, v199, &dwBytes);
                                                              v7 = SecuritySet;
                                                              if ( SecuritySet < 0
                                                                || (SecuritySet = RtlUIntAdd(
                                                                                    (unsigned int)dwBytes,
                                                                                    4LL,
                                                                                    &dwBytes),
                                                                    v7 = SecuritySet,
                                                                    SecuritySet < 0)
                                                                || (SecuritySet = RtlUIntAdd(
                                                                                    (unsigned int)dwBytes,
                                                                                    v203,
                                                                                    &dwBytes),
                                                                    v7 = SecuritySet,
                                                                    SecuritySet < 0)
                                                                || (SecuritySet = RtlUIntAdd(
                                                                                    (unsigned int)dwBytes,
                                                                                    4LL,
                                                                                    &dwBytes),
                                                                    v7 = SecuritySet,
                                                                    SecuritySet < 0) )
                                                              {
                                                                v204 = v802;
                                                              }
                                                              else
                                                              {
                                                                v7 = RtlUIntAdd((unsigned int)dwBytes, v186, &dwBytes);
                                                                SecuritySet = v7;
                                                                v204 = v802;
                                                                if ( v7 >= 0 )
                                                                  v204 = dwBytes;
                                                                v802 = v204;
                                                              }
                                                              if ( v7 < 0 )
                                                                goto LABEL_332;
                                                              if ( v204 > 0x400000 )
                                                              {
                                                                v7 = -2147418113;
                                                                goto LABEL_331;
                                                              }
                                                              v760 = v204;
                                                            }
                                                            else
                                                            {
LABEL_549:
                                                              v7 = -1073741811;
                                                              SecuritySet = -1073741811;
                                                            }
                                                          }
                                                          if ( v7 < 0 )
                                                            goto LABEL_332;
                                                          v205 = v760;
                                                          v206 = 0;
                                                          v207 = GetProcessHeap();
                                                          v208 = (unsigned int *)HeapAlloc(v207, 8u, v205);
                                                          if ( v208 )
                                                          {
                                                            v209 = v208;
                                                            v746 = (size_t)v208;
                                                          }
                                                          else
                                                          {
                                                            v206 = -1073741801;
                                                            v209 = 0LL;
                                                          }
                                                          v7 = v206 | 0x10000000;
                                                          SecuritySet = v7;
                                                          if ( v7 < 0 )
                                                            goto LABEL_332;
                                                          if ( !v765 || !v209 )
                                                          {
                                                            v7 = -2147024809;
                                                            goto LABEL_331;
                                                          }
                                                          v879[0] = v765;
                                                          v881 = v760;
                                                          v880 = v111;
                                                          v879[1] = v209;
                                                          v882 = 0;
                                                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                            && (ProcAddress = GetProcAddress(
                                                                                phModule,
                                                                                "NtQuerySystemInformation")) != 0LL )
                                                          {
                                                            v211 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                                     134LL,
                                                                     v879);
                                                            v212 = v760;
                                                            v7 = v211 | 0x10000000;
                                                            if ( v211 >= 0 )
                                                              v212 = v881;
                                                            v760 = v212;
                                                          }
                                                          else
                                                          {
                                                            LastError = GetLastError();
                                                            SecuritySet = LastError;
                                                            v7 = LastError;
                                                            if ( LastError > 0 )
                                                            {
                                                              v7 = (unsigned __int16)LastError | 0x80070000;
                                                              SecuritySet = v7;
                                                            }
                                                            v212 = v760;
                                                            if ( v7 < 0 )
                                                            {
LABEL_241:
                                                              if ( v7 == -805306333 )
                                                              {
                                                                v7 = -2147024774;
                                                                SecuritySet = -2147024774;
                                                                goto LABEL_332;
                                                              }
                                                              if ( v7 < 0 )
                                                                goto LABEL_332;
                                                              v213 = 0LL;
                                                              if ( (unsigned int)v212 < 4 )
                                                                goto LABEL_559;
                                                              v214 = *v209;
                                                              v215 = v209 + 1;
                                                              if ( v209 + 1 >= v209 )
                                                              {
                                                                if ( (int)v212 - 4 < (unsigned int)v214 )
                                                                  goto LABEL_559;
                                                                v216 = (unsigned int *)((char *)v215 + v214);
                                                                if ( (unsigned int *)((char *)v215 + v214) >= v215
                                                                  && (unsigned int)v214 < 0xFFFFFFFC )
                                                                {
                                                                  if ( (unsigned int)(v212 - (v214 + 4)) < 4 )
                                                                    goto LABEL_559;
                                                                  v217 = *v216;
                                                                  v218 = v216 + 1;
                                                                  LODWORD(v741) = *v216;
                                                                  v748 = v216 + 1;
                                                                  if ( v216 + 1 >= v216 )
                                                                  {
                                                                    v219 = v214 + 8;
                                                                    if ( (int)v214 + 8 >= (unsigned int)(v214 + 4) )
                                                                    {
                                                                      if ( (unsigned int)v212 - v219 < (unsigned int)v217 )
                                                                        goto LABEL_559;
                                                                      v220 = (unsigned int *)((char *)v218 + v217);
                                                                      i = v217;
                                                                      if ( (unsigned int *)((char *)v218 + v217) >= v218 )
                                                                      {
                                                                        v221 = v217 + v219;
                                                                        if ( (unsigned int)v217 + v219 >= v219 )
                                                                        {
                                                                          if ( (unsigned int)v212 - v221 < 4 )
                                                                            goto LABEL_559;
                                                                          v222 = *v220;
                                                                          dwBytes = (SIZE_T)(v220 + 1);
                                                                          if ( v220 + 1 >= v220 )
                                                                          {
                                                                            v223 = v221 + 4;
                                                                            if ( v221 + 4 >= v221 )
                                                                            {
                                                                              if ( (unsigned int)v212 - v223 < (unsigned int)v222 )
                                                                                goto LABEL_559;
                                                                              if ( (unsigned int)v222 + v223 >= v223 )
                                                                              {
                                                                                if ( (_DWORD)v212 == (_DWORD)v222 + v223
                                                                                  && (unsigned int)(v214 + v222 + v217)
                                                                                   + 12LL == (unsigned int)v212 )
                                                                                {
                                                                                  v224 = GetProcessHeap();
                                                                                  v225 = HeapAlloc(v224, 8u, 0x30uLL);
                                                                                  if ( !v225 )
                                                                                  {
                                                                                    v226 = -1073741801;
LABEL_273:
                                                                                    if ( v226 >= 0 )
                                                                                    {
                                                                                      v775 = v213;
                                                                                      v213 = 0LL;
                                                                                    }
                                                                                    if ( v213 )
                                                                                    {
                                                                                      v405 = (void *)v213[1];
                                                                                      if ( v405 )
                                                                                      {
                                                                                        v406 = GetProcessHeap();
                                                                                        HeapFree(v406, 0, v405);
                                                                                        v213[1] = 0LL;
                                                                                      }
                                                                                      v407 = (void *)v213[3];
                                                                                      if ( v407 )
                                                                                      {
                                                                                        v408 = GetProcessHeap();
                                                                                        HeapFree(v408, 0, v407);
                                                                                        v213[3] = 0LL;
                                                                                      }
                                                                                      v409 = (void *)v213[5];
                                                                                      if ( v409 )
                                                                                      {
                                                                                        v410 = GetProcessHeap();
                                                                                        HeapFree(v410, 0, v409);
                                                                                        v213[5] = 0LL;
                                                                                      }
                                                                                      v411 = GetProcessHeap();
                                                                                      HeapFree(v411, 0, v213);
                                                                                    }
LABEL_276:
                                                                                    v7 = v226 | 0x10000000;
                                                                                    SecuritySet = v7;
                                                                                    if ( v7 < 0 )
                                                                                      goto LABEL_332;
                                                                                    v235 = 0LL;
                                                                                    v794 = 0LL;
                                                                                    v236 = 0;
                                                                                    v841 = 0LL;
                                                                                    if ( !v775
                                                                                      || (v237 = (unsigned __int8 *)*((_QWORD *)v775 + 1),
                                                                                          (v763 = v237) == 0LL)
                                                                                      || !*(_DWORD *)v775 )
                                                                                    {
                                                                                      v236 = -1073741811;
                                                                                      goto LABEL_299;
                                                                                    }
                                                                                    v238 = *(unsigned int *)v775;
                                                                                    LODWORD(v741) = 0;
                                                                                    if ( !v238 )
                                                                                      goto LABEL_598;
                                                                                    v239 = (DirectUI *)(v238 - 8);
                                                                                    v753 = v239;
                                                                                    v240 = (DirectUI *)DirectUI::HAlloc(v239, v212);
                                                                                    v790 = v240;
                                                                                    v242 = v240;
                                                                                    if ( !v240 )
                                                                                    {
                                                                                      v235 = (size_t)v794;
                                                                                      goto LABEL_598;
                                                                                    }
                                                                                    v755 = 0;
                                                                                    LOBYTE(v241) = 0;
                                                                                    v243 = v237;
                                                                                    LOBYTE(v745) = 0;
                                                                                    v244 = v240;
                                                                                    v245 = 0;
                                                                                    v246 = (unsigned __int8)v239 & 7;
                                                                                    if ( ((unsigned __int8)v239 & 7) != 0 )
                                                                                    {
                                                                                      v750 = -1;
                                                                                      LODWORD(dwBytes) = 0;
                                                                                      LODWORD(v748) = 0;
                                                                                      v412 = 56;
                                                                                      do
                                                                                      {
                                                                                        v413 = *v243;
                                                                                        if ( (int)v235 >= 4 )
                                                                                        {
                                                                                          v414 = (v413 << v412) | dwBytes;
                                                                                          LODWORD(dwBytes) = v414;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v414 = dwBytes;
                                                                                          v245 |= v413 << (v412 - 32);
                                                                                        }
                                                                                        ++v243;
                                                                                        LODWORD(v235) = v235 + 1;
                                                                                        v412 -= 8;
                                                                                      }
                                                                                      while ( (int)v235 < v246 );
                                                                                      LODWORD(v748) = v245;
                                                                                      v245 ^= 0x9612A092;
                                                                                      v415 = v414 ^ 0xEDC2E29B;
                                                                                      v755 = v245;
                                                                                      v750 = v414 ^ 0xEDC2E29B;
                                                                                      v416 = 0;
                                                                                      if ( ((unsigned __int8)v239 & 7) != 0 )
                                                                                      {
                                                                                        do
                                                                                        {
                                                                                          if ( v416 >= 4 )
                                                                                          {
                                                                                            v415 = __ROL4__(v415, 8);
                                                                                            *(_BYTE *)v244 = v415;
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v245 = __ROL4__(v245, 8);
                                                                                            *(_BYTE *)v244 = v245;
                                                                                          }
                                                                                          v244 = (DirectUI *)((char *)v244 + 1);
                                                                                          ++v416;
                                                                                        }
                                                                                        while ( v416 < v246 );
                                                                                        v245 = v755;
                                                                                        v415 = v750;
                                                                                      }
                                                                                      v417 = v246 - 4;
                                                                                      if ( v246 - 4 <= 0 )
                                                                                      {
                                                                                        LODWORD(v235) = 0;
                                                                                        v750 = 0;
                                                                                        if ( v417 < 0 )
                                                                                        {
                                                                                          v245 = v245 >> (-8 * v417) << (-8 * v417);
                                                                                          v755 = v245;
                                                                                        }
LABEL_285:
                                                                                        v247 = (unsigned __int64)v239 >> 3;
                                                                                        if ( (unsigned __int64)v239 >> 3 )
                                                                                        {
                                                                                          v248 = dwBytes;
                                                                                          v249 = (char *)v244 + 7;
                                                                                          v250 = (int)v748;
                                                                                          v251 = v243 + 2;
                                                                                          v252 = v247;
                                                                                          do
                                                                                          {
                                                                                            v253 = *(v251 - 1) | (*(v251 - 2) << 8);
                                                                                            v254 = v251[2] << 8;
                                                                                            v255 = *v251;
                                                                                            v251 += 8;
                                                                                            v256 = *(v251 - 7) | ((v255 | (v253 << 8)) << 8);
                                                                                            v257 = v256 ^ v245;
                                                                                            v258 = *(v251 - 3) | ((*(v251 - 4) | ((*(v251 - 5) | v254) << 8)) << 8);
                                                                                            v259 = v257 ^ v258 ^ v235 ^ 0xA1FA10AF;
                                                                                            v260 = (__ROL4__(v259, 10)
                                                                                                  + 3869 * __ROL4__(v259 + 1510006862, 5)) ^ v257;
                                                                                            v261 = (42495 * __ROR4__(v260 + 67440413, 9)
                                                                                                  - __ROL4__(v260, 2)) ^ v259;
                                                                                            v262 = (8114 * (v261 - 3869)
                                                                                                  - (v261 >> 13)) ^ v260;
                                                                                            v263 = (1029 * __ROL4__(v262 ^ 0xA5FF, 6)
                                                                                                  - __ROL4__(v262, 2)) ^ v261;
                                                                                            v264 = (67440413
                                                                                                  - (v263 ^ 0xA5FF1FB2)) ^ v262;
                                                                                            v265 = (42495
                                                                                                  * (v264 ^ 0xF1D)) ^ __ROR4__(v264, 6) ^ v263;
                                                                                            v266 = (__ROL4__(v265, 2)
                                                                                                  + 8114 * __ROR4__(v265 + 67440413, 15)) ^ v264;
                                                                                            v267 = (1029 * __ROR4__(v266 + 1510006862, 14)
                                                                                                  - __ROL4__(v266, 8)) ^ v265;
                                                                                            v268 = __ROR4__(v267, 10) ^ (3869 * __ROR4__(v267 ^ 0xA5FF1FB2, 12)) ^ v266;
                                                                                            v269 = (v268 >> 10) ^ (42495 * (v268 ^ 0x405)) ^ v267;
                                                                                            v270 = (1029
                                                                                                  * (__ROR4__(~v269, 5) + 8114)) ^ v268;
                                                                                            v271 = v270 ^ v269 ^ 0xA1FA10AF;
                                                                                            v272 = (__ROR4__(v271, 16)
                                                                                                  + 3869 * __ROL4__(v271 - 1510006862, 13)) ^ v270;
                                                                                            v273 = (42495 * __ROR4__(v272 - 67440413, 6)
                                                                                                  - __ROR4__(v272, 4)) ^ v271;
                                                                                            v274 = (8114 * __ROR4__(67440413 - v273, 8)
                                                                                                  - __ROR4__(v273, 10)) ^ v272;
                                                                                            v275 = (1029 * (v274 ^ 0x1FB2)
                                                                                                  + __ROR4__(v274, 11)) ^ v273;
                                                                                            v276 = v274 ^ (v275 - 3869) ^ 0xA5FF1FB2;
                                                                                            v277 = (42495
                                                                                                  * (v274 ^ (v275 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v276, 7) ^ v275;
                                                                                            v278 = ((v277 >> 5)
                                                                                                  + 8114 * (v277 ^ 0xA5FF)) ^ v276;
                                                                                            v279 = (1029 * (v278 ^ 0xF1D)
                                                                                                  - __ROR4__(v278, 11)) ^ v277;
                                                                                            v280 = (__ROL4__(v279, 2)
                                                                                                  + 3869 * __ROR4__(v279 + 1510006862, 9)) ^ v278;
                                                                                            v281 = (v280 >> 14) ^ (42495 * (v280 ^ 0xF1D)) ^ v279;
                                                                                            v750 = v248 ^ v281;
                                                                                            v248 = v258;
                                                                                            v282 = v250 ^ (8114 * __ROL4__(v281 ^ 0x4050F1D, 5) - (v281 >> 2));
                                                                                            v250 = v256;
                                                                                            v755 = v282 ^ v280;
                                                                                            *(v249 - 4) = v282 ^ v280;
                                                                                            v755 = __ROR4__(v755, 8);
                                                                                            *v249 = v750;
                                                                                            v249 += 8;
                                                                                            v750 = __ROR4__(v750, 8);
                                                                                            *(v249 - 13) = v755;
                                                                                            v755 = __ROR4__(v755, 8);
                                                                                            *(v249 - 9) = v750;
                                                                                            v750 = __ROR4__(v750, 8);
                                                                                            *(v249 - 14) = v755;
                                                                                            v755 = __ROR4__(v755, 8);
                                                                                            *(v249 - 10) = v750;
                                                                                            v750 = __ROR4__(v750, 8);
                                                                                            *(v249 - 15) = v755;
                                                                                            *(v249 - 11) = v750;
                                                                                            v245 = __ROR4__(v755, 8);
                                                                                            LODWORD(v235) = __ROR4__(v750, 8);
                                                                                            v755 = v245;
                                                                                            v750 = v235;
                                                                                            --v252;
                                                                                          }
                                                                                          while ( v252 );
                                                                                          v241 = (unsigned __int8)v745;
                                                                                          v0 = 0;
                                                                                          v236 = 0;
                                                                                          v239 = v753;
                                                                                          v242 = v790;
                                                                                        }
                                                                                        v283 = 0LL;
                                                                                        if ( v239 )
                                                                                        {
                                                                                          do
                                                                                            LOBYTE(v241) = *((_BYTE *)v242 + v283++) ^ v241;
                                                                                          while ( v283 < (unsigned __int64)v239 );
                                                                                        }
                                                                                        if ( (unsigned __int8)v241 == *(_QWORD *)((char *)v763 + (_QWORD)v239) )
                                                                                        {
                                                                                          v284 = (int)v741;
                                                                                          v235 = (size_t)v242;
                                                                                          v794 = v242;
                                                                                          v242 = 0LL;
                                                                                          v841 = v239;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v235 = (size_t)v794;
                                                                                          v284 = -1073425151;
                                                                                        }
                                                                                        if ( v242 )
                                                                                        {
                                                                                          DirectUI::HFree(
                                                                                            v242,
                                                                                            (void *)v241);
                                                                                          v235 = (size_t)v794;
                                                                                        }
                                                                                        if ( v284 >= 0 )
                                                                                        {
                                                                                          pcchLength = v235;
                                                                                          v235 = 0LL;
                                                                                          v794 = 0LL;
                                                                                          v772 = (unsigned int)v841;
                                                                                          goto LABEL_297;
                                                                                        }
LABEL_598:
                                                                                        v236 = -1073741823;
LABEL_297:
                                                                                        if ( v235 )
                                                                                        {
                                                                                          v418 = GetProcessHeap();
                                                                                          HeapFree(
                                                                                            v418,
                                                                                            0,
                                                                                            (LPVOID)v235);
                                                                                          v794 = 0LL;
                                                                                        }
LABEL_299:
                                                                                        v7 = v236 | 0x10000000;
                                                                                        SecuritySet = v7;
                                                                                        if ( v7 >= 0 )
                                                                                        {
                                                                                          LODWORD(dwBytes) = 0;
                                                                                          i = pcchLength;
                                                                                          if ( v772 >= 4 )
                                                                                          {
                                                                                            LODWORD(v753) = *(_DWORD *)pcchLength;
                                                                                            v286 = RtlULongLongAdd(
                                                                                                     pcchLength,
                                                                                                     4LL,
                                                                                                     &i);
                                                                                            if ( v286 < 0 )
                                                                                              goto LABEL_330;
                                                                                            v286 = RtlUIntAdd(
                                                                                                     0LL,
                                                                                                     v285,
                                                                                                     &dwBytes);
                                                                                            if ( v286 < 0 )
                                                                                              goto LABEL_330;
                                                                                            if ( v772
                                                                                               - (unsigned int)dwBytes >= 4 )
                                                                                            {
                                                                                              v288 = *(unsigned int *)i;
                                                                                              v286 = RtlULongLongAdd(i, v287, &i);
                                                                                              if ( v286 < 0 )
                                                                                                goto LABEL_330;
                                                                                              v286 = RtlUIntAdd((unsigned int)dwBytes, v289, &dwBytes);
                                                                                              if ( v286 < 0 )
                                                                                                goto LABEL_330;
                                                                                              if ( v772
                                                                                                 - (unsigned int)dwBytes >= (unsigned int)v288 )
                                                                                              {
                                                                                                v286 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v288, &dwBytes);
                                                                                                if ( v286 < 0 )
                                                                                                  goto LABEL_330;
                                                                                                v291 = (void *)i;
                                                                                                if ( v290 + (unsigned __int64)v772 >= v288 + i && v772 + v290 - v288 - i < 8 )
                                                                                                {
                                                                                                  LODWORD(v748) = 0;
                                                                                                  v292 = 0LL;
                                                                                                  v286 = 0;
                                                                                                  if ( !i )
                                                                                                    goto LABEL_322;
                                                                                                  v286 = RtlULongLongAdd(i, (unsigned int)v288, &v763);
                                                                                                  if ( v286 < 0 )
                                                                                                    goto LABEL_328;
                                                                                                  v294 = (DirectUI *)v763;
                                                                                                  if ( v291 < v763 )
                                                                                                  {
                                                                                                    do
                                                                                                    {
                                                                                                      v286 = RtlULongLongAdd(v293, 4LL, &v763);
                                                                                                      if ( v286 < 0 )
                                                                                                        goto LABEL_328;
                                                                                                      if ( (unsigned __int64)v763 > v296 )
                                                                                                        goto LABEL_599;
                                                                                                      v297 = RtlUIntAdd(4LL, *v295, &v741);
                                                                                                      v286 = v297;
                                                                                                      if ( v297 >= 0 )
                                                                                                        v299 = (unsigned int)v741;
                                                                                                      v831 = v299;
                                                                                                      if ( v297 < 0 )
                                                                                                        goto LABEL_328;
                                                                                                      v286 = RtlULongLongAdd(v298, v299, &v790);
                                                                                                      if ( v286 < 0 )
                                                                                                        goto LABEL_328;
                                                                                                      v293 = v790;
                                                                                                      if ( v790 > v294 )
                                                                                                        goto LABEL_599;
                                                                                                      LODWORD(v748) = (_DWORD)v748 + 1;
                                                                                                    }
                                                                                                    while ( v790 < v294 );
                                                                                                  }
                                                                                                  if ( v293 == v294 )
                                                                                                  {
LABEL_322:
                                                                                                    if ( (_DWORD)v288 )
                                                                                                    {
                                                                                                      v300 = GetProcessHeap();
                                                                                                      v292 = HeapAlloc(v300, 8u, v288);
                                                                                                      if ( !v292 )
                                                                                                      {
                                                                                                        v286 = -1073741801;
                                                                                                        goto LABEL_328;
                                                                                                      }
                                                                                                      v286 = 0;
                                                                                                    }
                                                                                                    if ( v291 )
                                                                                                      memcpy_0(v292, v291, v288);
                                                                                                    *(_QWORD *)&v769 = __PAIR64__(v288, (unsigned int)v748);
                                                                                                    *((_QWORD *)&v769 + 1) = v292;
LABEL_328:
                                                                                                    if ( v286 < 0 || (_DWORD)v753 == (_DWORD)v769 )
                                                                                                      goto LABEL_330;
                                                                                                    goto LABEL_601;
                                                                                                  }
LABEL_599:
                                                                                                  v286 = -1073741811;
LABEL_330:
                                                                                                  v7 = v286 | 0x10000000;
LABEL_331:
                                                                                                  SecuritySet = v7;
                                                                                                  goto LABEL_332;
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
LABEL_601:
                                                                                          v286 = -1073741762;
                                                                                          goto LABEL_330;
                                                                                        }
LABEL_332:
                                                                                        v301 = v776;
                                                                                        if ( v776 )
                                                                                        {
                                                                                          v302 = GetProcessHeap();
                                                                                          HeapFree(v302, 0, v301);
                                                                                        }
                                                                                        v303 = v809;
                                                                                        if ( v809 )
                                                                                        {
                                                                                          v304 = (void *)*((_QWORD *)v809 + 1);
                                                                                          if ( v304 )
                                                                                          {
                                                                                            v305 = GetProcessHeap();
                                                                                            HeapFree(v305, 0, v304);
                                                                                            v303[1] = 0LL;
                                                                                          }
                                                                                          v306 = (void *)v303[3];
                                                                                          if ( v306 )
                                                                                          {
                                                                                            v307 = GetProcessHeap();
                                                                                            HeapFree(v307, 0, v306);
                                                                                            v303[3] = 0LL;
                                                                                          }
                                                                                          v308 = (void *)v303[5];
                                                                                          if ( v308 )
                                                                                          {
                                                                                            v309 = GetProcessHeap();
                                                                                            HeapFree(v309, 0, v308);
                                                                                            v303[5] = 0LL;
                                                                                          }
                                                                                          v310 = GetProcessHeap();
                                                                                          HeapFree(v310, 0, v303);
                                                                                          v809 = 0LL;
                                                                                        }
                                                                                        v311 = (void *)v765;
                                                                                        if ( v765 )
                                                                                        {
                                                                                          v312 = GetProcessHeap();
                                                                                          HeapFree(v312, 0, v311);
                                                                                        }
                                                                                        v313 = (void *)v746;
                                                                                        if ( v746 )
                                                                                        {
                                                                                          v314 = GetProcessHeap();
                                                                                          HeapFree(v314, 0, v313);
                                                                                        }
                                                                                        v315 = v775;
                                                                                        if ( v775 )
                                                                                        {
                                                                                          v316 = (void *)*((_QWORD *)v775 + 1);
                                                                                          if ( v316 )
                                                                                          {
                                                                                            v317 = GetProcessHeap();
                                                                                            HeapFree(v317, 0, v316);
                                                                                            v315[1] = 0LL;
                                                                                          }
                                                                                          v318 = (void *)v315[3];
                                                                                          if ( v318 )
                                                                                          {
                                                                                            v319 = GetProcessHeap();
                                                                                            HeapFree(v319, 0, v318);
                                                                                            v315[3] = 0LL;
                                                                                          }
                                                                                          v320 = (void *)v315[5];
                                                                                          if ( v320 )
                                                                                          {
                                                                                            v321 = GetProcessHeap();
                                                                                            HeapFree(v321, 0, v320);
                                                                                            v315[5] = 0LL;
                                                                                          }
                                                                                          v322 = GetProcessHeap();
                                                                                          HeapFree(v322, 0, v315);
                                                                                        }
                                                                                        v323 = (void *)pcchLength;
                                                                                        if ( pcchLength )
                                                                                        {
                                                                                          v324 = GetProcessHeap();
                                                                                          HeapFree(v324, 0, v323);
                                                                                        }
                                                                                        if ( v7 < 0 )
                                                                                          goto LABEL_438;
                                                                                        if ( !(_DWORD)v769 )
                                                                                          goto LABEL_615;
                                                                                        if ( *((_QWORD *)&v769 + 1) )
                                                                                        {
                                                                                          pcchLength = *((_QWORD *)&v769 + 1);
                                                                                          SecuritySet = RtlULongLongAdd(*((_QWORD *)&v769 + 1), 4LL, &pcchLength);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                          {
                                                                                            v326 = v822;
                                                                                            v327 = v858;
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v327 = (BOOL *)pcchLength;
                                                                                            v822 = v326;
                                                                                            if ( !v326 )
                                                                                              v327 = 0LL;
                                                                                            v858 = v327;
                                                                                          }
                                                                                          if ( SecuritySet < 0 )
                                                                                            goto LABEL_438;
                                                                                          if ( v326 != v325 )
                                                                                            goto LABEL_613;
                                                                                          v770 = *v327;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v7 = -1073741811;
                                                                                          SecuritySet = -1073741811;
                                                                                        }
                                                                                        if ( v7 < 0 )
                                                                                          goto LABEL_438;
                                                                                        v7 = v770;
                                                                                        if ( v770 == -805306333 )
                                                                                          v7 = -2147024774;
                                                                                        SecuritySet = v7;
                                                                                        v770 = v7;
                                                                                        if ( v7 != -2147024774 && v7 < 0 )
                                                                                          goto LABEL_438;
                                                                                        if ( (_DWORD)v769 != 6 )
                                                                                        {
LABEL_615:
                                                                                          v7 = -1073425151;
                                                                                          goto LABEL_437;
                                                                                        }
                                                                                        if ( *((_QWORD *)&v769 + 1) )
                                                                                        {
                                                                                          v328 = *((_QWORD *)&v769 + 1);
                                                                                          i = *((_QWORD *)&v769 + 1);
                                                                                          do
                                                                                          {
                                                                                            SecuritySet = RtlULongLongAdd(v328, 4LL, &i);
                                                                                            v7 = SecuritySet;
                                                                                            if ( SecuritySet < 0 )
                                                                                              goto LABEL_605;
                                                                                            SecuritySet = RtlULongLongAdd(i, v329, &i);
                                                                                            v7 = SecuritySet;
                                                                                            if ( SecuritySet < 0 )
                                                                                              goto LABEL_605;
                                                                                            v328 = i;
                                                                                          }
                                                                                          while ( v330 == -1 );
                                                                                          SecuritySet = RtlULongLongAdd(i, 4LL, &i);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                          {
LABEL_605:
                                                                                            v331 = v811;
                                                                                            v332 = v865;
                                                                                            goto LABEL_381;
                                                                                          }
                                                                                          v332 = (_QWORD *)i;
                                                                                          v811 = v331;
                                                                                          if ( !v331 )
                                                                                            v332 = 0LL;
                                                                                          v865 = v332;
LABEL_381:
                                                                                          if ( v7 < 0 )
                                                                                            goto LABEL_438;
                                                                                          if ( v331 != 8 )
                                                                                            goto LABEL_613;
                                                                                          v861 = *v332;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v7 = -1073741811;
                                                                                          SecuritySet = -1073741811;
                                                                                        }
                                                                                        if ( v7 < 0 )
                                                                                          goto LABEL_438;
                                                                                        if ( *((_QWORD *)&v769 + 1) )
                                                                                        {
                                                                                          v333 = *((_QWORD *)&v769 + 1);
                                                                                          i = *((_QWORD *)&v769 + 1);
                                                                                          do
                                                                                          {
                                                                                            SecuritySet = RtlULongLongAdd(v333, 4LL, &i);
                                                                                            v7 = SecuritySet;
                                                                                            if ( SecuritySet < 0 )
                                                                                              goto LABEL_607;
                                                                                            SecuritySet = RtlULongLongAdd(i, v334, &i);
                                                                                            v7 = SecuritySet;
                                                                                            if ( SecuritySet < 0 )
                                                                                              goto LABEL_607;
                                                                                            v333 = i;
                                                                                          }
                                                                                          while ( (unsigned int)(v335 + 1) < 2 );
                                                                                          SecuritySet = RtlULongLongAdd(i, 4LL, &i);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                          {
LABEL_607:
                                                                                            v336 = v814;
                                                                                            v337 = v857;
                                                                                            goto LABEL_394;
                                                                                          }
                                                                                          v337 = (_DWORD *)i;
                                                                                          v814 = v336;
                                                                                          if ( !v336 )
                                                                                            v337 = 0LL;
                                                                                          v857 = v337;
LABEL_394:
                                                                                          if ( v7 < 0 )
                                                                                            goto LABEL_438;
                                                                                          if ( v336 != 4 )
                                                                                            goto LABEL_613;
                                                                                          v828 = *v337;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v7 = -1073741811;
                                                                                          SecuritySet = -1073741811;
                                                                                        }
                                                                                        if ( v7 < 0 )
                                                                                          goto LABEL_438;
                                                                                        if ( !*((_QWORD *)&v769 + 1) )
                                                                                        {
                                                                                          v7 = -1073741811;
LABEL_437:
                                                                                          SecuritySet = v7;
                                                                                          goto LABEL_438;
                                                                                        }
                                                                                        v338 = *((_QWORD *)&v769 + 1);
                                                                                        i = *((_QWORD *)&v769 + 1);
                                                                                        while ( 1 )
                                                                                        {
                                                                                          SecuritySet = RtlULongLongAdd(v338, 4LL, &i);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                            break;
                                                                                          SecuritySet = RtlULongLongAdd(i, v339, &i);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                            break;
                                                                                          v338 = i;
                                                                                          if ( (unsigned int)(v340 + 1) >= 3 )
                                                                                          {
                                                                                            SecuritySet = RtlULongLongAdd(i, 4LL, &i);
                                                                                            v7 = SecuritySet;
                                                                                            if ( SecuritySet >= 0 )
                                                                                            {
                                                                                              v342 = i;
                                                                                              v830 = v341;
                                                                                              if ( !v341 )
                                                                                                v342 = 0LL;
                                                                                              v873 = v342;
                                                                                            }
                                                                                            break;
                                                                                          }
                                                                                        }
                                                                                        if ( v7 < 0 )
                                                                                          goto LABEL_438;
                                                                                        v343 = (unsigned int *)*((_QWORD *)&v769 + 1);
                                                                                        i = *((_QWORD *)&v769 + 1);
                                                                                        do
                                                                                        {
                                                                                          v344 = *v343;
                                                                                          SecuritySet = RtlULongLongAdd(v343, 4LL, &i);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                            goto LABEL_610;
                                                                                          SecuritySet = RtlULongLongAdd(i, v344, &i);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                            goto LABEL_610;
                                                                                          v343 = (unsigned int *)i;
                                                                                        }
                                                                                        while ( (unsigned int)(v345 + 1) < 4 );
                                                                                        SecuritySet = RtlULongLongAdd(i, 4LL, &i);
                                                                                        v7 = SecuritySet;
                                                                                        if ( SecuritySet < 0 )
                                                                                        {
LABEL_610:
                                                                                          v346 = v816;
                                                                                          v347 = v859;
                                                                                          goto LABEL_416;
                                                                                        }
                                                                                        v347 = (unsigned int *)i;
                                                                                        v816 = v346;
                                                                                        if ( !v346 )
                                                                                          v347 = 0LL;
                                                                                        v859 = v347;
LABEL_416:
                                                                                        if ( v7 < 0 )
                                                                                        {
                                                                                          v348 = v824;
                                                                                          goto LABEL_419;
                                                                                        }
                                                                                        if ( v346 == 4 )
                                                                                        {
                                                                                          v348 = *v347;
                                                                                          v824 = *v347;
LABEL_419:
                                                                                          if ( v7 < 0 )
                                                                                            goto LABEL_438;
                                                                                          v349 = (unsigned int *)*((_QWORD *)&v769 + 1);
                                                                                          i = *((_QWORD *)&v769 + 1);
                                                                                          do
                                                                                          {
                                                                                            v350 = *v349;
                                                                                            SecuritySet = RtlULongLongAdd(v349, 4LL, &i);
                                                                                            v7 = SecuritySet;
                                                                                            if ( SecuritySet < 0 )
                                                                                              goto LABEL_612;
                                                                                            SecuritySet = RtlULongLongAdd(i, v350, &i);
                                                                                            v7 = SecuritySet;
                                                                                            if ( SecuritySet < 0 )
                                                                                              goto LABEL_612;
                                                                                            v349 = (unsigned int *)i;
                                                                                          }
                                                                                          while ( (unsigned int)(v353 + 1) < 5 );
                                                                                          SecuritySet = RtlULongLongAdd(i, 4LL, &i);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                          {
LABEL_612:
                                                                                            v354 = v818;
                                                                                            v355 = v867;
                                                                                            goto LABEL_428;
                                                                                          }
                                                                                          v355 = (_DWORD *)i;
                                                                                          v818 = v354;
                                                                                          if ( !v354 )
                                                                                            v355 = 0LL;
                                                                                          v867 = v355;
LABEL_428:
                                                                                          if ( v7 < 0 )
                                                                                          {
                                                                                            v356 = v797;
LABEL_431:
                                                                                            if ( v7 >= 0 )
                                                                                            {
                                                                                              if ( v843 == v861 )
                                                                                              {
                                                                                                v774 = v828;
                                                                                                v801 = v348;
                                                                                                v782 = v356;
                                                                                                if ( v348 > 4 || v351 > 4 )
                                                                                                {
                                                                                                  v7 = -2147024774;
                                                                                                  SecuritySet = -2147024774;
                                                                                                  goto LABEL_438;
                                                                                                }
                                                                                                memcpy_0(
                                                                                                  v833,
                                                                                                  v352,
                                                                                                  v351);
                                                                                                if ( v770 )
                                                                                                  v7 = v770;
                                                                                                goto LABEL_437;
                                                                                              }
                                                                                              goto LABEL_615;
                                                                                            }
LABEL_438:
                                                                                            v2 = v742;
LABEL_439:
                                                                                            v3 = v743;
                                                                                            goto LABEL_440;
                                                                                          }
                                                                                          if ( v354 == 4 )
                                                                                          {
                                                                                            v356 = *v355;
                                                                                            v797 = *v355;
                                                                                            goto LABEL_431;
                                                                                          }
                                                                                        }
LABEL_613:
                                                                                        v7 = -1073741789;
                                                                                        goto LABEL_437;
                                                                                      }
                                                                                      LODWORD(v235) = v415 >> (8 * (4 - v417)) << (8 * (4 - v417));
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      LODWORD(dwBytes) = -1;
                                                                                      LODWORD(v748) = 0;
                                                                                    }
                                                                                    v750 = v235;
                                                                                    goto LABEL_285;
                                                                                  }
                                                                                  v226 = 0;
                                                                                  if ( v746 == -4LL )
                                                                                  {
                                                                                    *(_DWORD *)v225 = 0;
                                                                                    v225[1] = 0LL;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *(_DWORD *)v225 = v214;
                                                                                    v227 = GetProcessHeap();
                                                                                    v228 = HeapAlloc(
                                                                                             v227,
                                                                                             8u,
                                                                                             (unsigned int)v214);
                                                                                    if ( !v228 )
                                                                                      goto LABEL_561;
                                                                                    v225[1] = v228;
                                                                                    memcpy_0(
                                                                                      v228,
                                                                                      (const void *)(v746 + 4),
                                                                                      (unsigned int)v214);
                                                                                  }
                                                                                  v229 = v748;
                                                                                  if ( v748 )
                                                                                  {
                                                                                    *((_DWORD *)v225 + 4) = (_DWORD)v741;
                                                                                    v230 = GetProcessHeap();
                                                                                    v231 = HeapAlloc(v230, 8u, i);
                                                                                    if ( !v231 )
                                                                                      goto LABEL_561;
                                                                                    v225[3] = v231;
                                                                                    v226 = 0;
                                                                                    memcpy_0(v231, v229, i);
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *((_DWORD *)v225 + 4) = 0;
                                                                                    v225[3] = 0LL;
                                                                                  }
                                                                                  v232 = (const void *)dwBytes;
                                                                                  if ( !dwBytes )
                                                                                  {
                                                                                    *((_DWORD *)v225 + 8) = 0;
                                                                                    v225[5] = 0LL;
                                                                                    goto LABEL_271;
                                                                                  }
                                                                                  *((_DWORD *)v225 + 8) = v222;
                                                                                  v233 = GetProcessHeap();
                                                                                  v234 = HeapAlloc(v233, 8u, v222);
                                                                                  if ( v234 )
                                                                                  {
                                                                                    v225[5] = v234;
                                                                                    v226 = 0;
                                                                                    memcpy_0(v234, v232, v222);
LABEL_271:
                                                                                    v213 = v225;
                                                                                    v225 = 0LL;
                                                                                    goto LABEL_272;
                                                                                  }
LABEL_561:
                                                                                  v226 = -1073741801;
LABEL_272:
                                                                                  if ( v225 )
                                                                                  {
                                                                                    v398 = (void *)v225[1];
                                                                                    if ( v398 )
                                                                                    {
                                                                                      v399 = GetProcessHeap();
                                                                                      HeapFree(v399, 0, v398);
                                                                                      v225[1] = 0LL;
                                                                                    }
                                                                                    v400 = (void *)v225[3];
                                                                                    if ( v400 )
                                                                                    {
                                                                                      v401 = GetProcessHeap();
                                                                                      HeapFree(v401, 0, v400);
                                                                                      v225[3] = 0LL;
                                                                                    }
                                                                                    v402 = (void *)v225[5];
                                                                                    if ( v402 )
                                                                                    {
                                                                                      v403 = GetProcessHeap();
                                                                                      HeapFree(v403, 0, v402);
                                                                                      v225[5] = 0LL;
                                                                                    }
                                                                                    v404 = GetProcessHeap();
                                                                                    HeapFree(v404, 0, v225);
                                                                                  }
                                                                                  goto LABEL_273;
                                                                                }
LABEL_559:
                                                                                v226 = -1073741762;
                                                                                goto LABEL_276;
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                              v226 = -1073741675;
                                                              goto LABEL_276;
                                                            }
                                                            v7 = -2147467259;
                                                          }
                                                          SecuritySet = v7;
                                                          goto LABEL_241;
                                                        }
                                                        goto LABEL_467;
                                                      }
                                                      v86 = (unsigned int *)*((_QWORD *)&v747 + 1);
                                                      v746 = *((_QWORD *)&v747 + 1);
                                                      if ( (_DWORD)v747 )
                                                      {
                                                        do
                                                        {
                                                          v87 = RtlUIntAdd(4LL, *v86, &v741);
                                                          SecuritySet = v87;
                                                          v7 = v87;
                                                          if ( v87 >= 0 )
                                                            v89 = (unsigned int)v741;
                                                          v788 = v89;
                                                          if ( v87 < 0 )
                                                            goto LABEL_114;
                                                          SecuritySet = RtlULongLongAdd(v88, v89, &v746);
                                                          v7 = SecuritySet;
                                                          if ( SecuritySet < 0 )
                                                            goto LABEL_114;
                                                          v86 = (unsigned int *)v746;
                                                        }
                                                        while ( v90 + 1 < (unsigned int)v747 );
                                                      }
                                                      SecuritySet = RtlULongLongAdd(v86, 4LL, &v764);
                                                      v7 = SecuritySet;
                                                      if ( SecuritySet < 0 )
                                                        goto LABEL_114;
                                                      if ( (unsigned __int64)(v92 + 2) <= *((_QWORD *)&v747 + 1)
                                                                                        + (unsigned __int64)DWORD1(v747) )
                                                      {
                                                        v93 = v764;
                                                        *v92 = v91;
                                                        *v93 = v807;
                                                        LODWORD(v747) = v747 + 1;
                                                        goto LABEL_114;
                                                      }
                                                      goto LABEL_502;
                                                    }
                                                  }
LABEL_467:
                                                  v3 = v743;
                                                  goto LABEL_468;
                                                }
                                                v7 = -1073741811;
                                                SecuritySet = -1073741811;
                                                goto LABEL_90;
                                              }
                                              v7 = -1073741762;
LABEL_466:
                                              SecuritySet = v7;
                                              goto LABEL_467;
                                            }
                                          }
LABEL_75:
                                          if ( v7 < 0 )
                                            goto LABEL_467;
                                          goto LABEL_76;
                                        }
                                        v62 = (unsigned int *)*((_QWORD *)&v747 + 1);
                                        v746 = *((_QWORD *)&v747 + 1);
                                        if ( (_DWORD)v747 )
                                        {
                                          do
                                          {
                                            v63 = RtlUIntAdd(4LL, *v62, &v741);
                                            SecuritySet = v63;
                                            v7 = v63;
                                            if ( v63 >= 0 )
                                              v65 = (unsigned int)v741;
                                            v786 = v65;
                                            if ( v63 < 0 )
                                              goto LABEL_75;
                                            SecuritySet = RtlULongLongAdd(v64, v65, &v746);
                                            v7 = SecuritySet;
                                            if ( SecuritySet < 0 )
                                              goto LABEL_75;
                                            v62 = (unsigned int *)v746;
                                          }
                                          while ( v66 + 1 < (unsigned int)v747 );
                                        }
                                        SecuritySet = RtlULongLongAdd(v62, 4LL, &v764);
                                        v7 = SecuritySet;
                                        if ( SecuritySet < 0 )
                                          goto LABEL_75;
                                        if ( (unsigned __int64)(v67 + 3) <= *((_QWORD *)&v747 + 1)
                                                                          + (unsigned __int64)DWORD1(v747) )
                                        {
                                          v68 = v764;
                                          *v67 = 8;
                                          *v68 = v837;
                                          LODWORD(v747) = v747 + 1;
                                          goto LABEL_75;
                                        }
LABEL_469:
                                        v7 = -1073741789;
                                        goto LABEL_466;
                                      }
                                    }
                                  }
                                }
                                else
                                {
                                  v7 = -1073741811;
                                  SecuritySet = -1073741811;
                                }
                                if ( v7 < 0 )
                                  goto LABEL_467;
                                goto LABEL_64;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v3 = v11;
LABEL_468:
  v2 = v6;
LABEL_440:
  v357 = (void *)*((_QWORD *)&v747 + 1);
  *(_QWORD *)&v747 = 0LL;
  if ( *((_QWORD *)&v747 + 1) )
  {
    v358 = GetProcessHeap();
    HeapFree(v358, 0, v357);
    *((_QWORD *)&v747 + 1) = 0LL;
  }
  v359 = (void *)*((_QWORD *)&v769 + 1);
  *(_QWORD *)&v769 = 0LL;
  if ( *((_QWORD *)&v769 + 1) )
  {
    v360 = GetProcessHeap();
    HeapFree(v360, 0, v359);
    *((_QWORD *)&v769 + 1) = 0LL;
  }
  if ( v2 )
  {
    v361 = GetProcessHeap();
    HeapFree(v361, 0, v2);
  }
  if ( v3 )
  {
    v362 = GetProcessHeap();
    HeapFree(v362, 0, v3);
  }
  if ( v7 >= 0 )
  {
    if ( !v782 )
    {
LABEL_450:
      v363 = v774;
      v844 = v801;
      v821 = (int *)v833;
      v778 = 0LL;
      goto LABEL_451;
    }
    v758 = 0uLL;
    v419 = 0LL;
    v796 = 0uLL;
    v420 = 0LL;
    v871 = &unk_180708820;
    v792 = 0;
    v834 = 160LL;
    v421 = GetProcessHeap();
    v422 = HeapAlloc(v421, 8u, 0xA0uLL);
    v423 = v422;
    if ( !v422 )
    {
LABEL_1015:
      v732 = (void *)*((_QWORD *)&v758 + 1);
      *(_QWORD *)&v758 = 0LL;
      if ( *((_QWORD *)&v758 + 1) )
      {
        v733 = GetProcessHeap();
        HeapFree(v733, 0, v732);
        *((_QWORD *)&v758 + 1) = 0LL;
      }
      v734 = (void *)*((_QWORD *)&v796 + 1);
      *(_QWORD *)&v796 = 0LL;
      if ( *((_QWORD *)&v796 + 1) )
      {
        v735 = GetProcessHeap();
        HeapFree(v735, 0, v734);
        *((_QWORD *)&v796 + 1) = 0LL;
      }
      if ( v419 )
      {
        v736 = GetProcessHeap();
        HeapFree(v736, 0, v419);
      }
      if ( v420 )
      {
        v737 = GetProcessHeap();
        HeapFree(v737, 0, v420);
      }
      goto LABEL_450;
    }
    memcpy_0(v422, v871, v834);
    v424 = (unsigned int)v834;
    v419 = v423;
    v743 = v423;
    v842 = 8LL;
    v845 = &unk_180708960;
    v425 = GetProcessHeap();
    v426 = HeapAlloc(v425, 8u, 8uLL);
    v763 = v426;
    v427 = v426;
    if ( !v426 )
    {
      v420 = 0LL;
      goto LABEL_1015;
    }
    memcpy_0(v426, v845, v842);
    v428 = v842;
    v742 = v427;
    v847 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v741) < 0
      || (v789 = (int)v741, (int)RtlUIntAdd(0LL, (unsigned int)v741, &dwBytes) < 0)
      || (int)RtlUIntAdd(v429, (unsigned int)v424, &v741) < 0
      || (v789 = (int)v741, v430 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v741, &dwBytes), (v432 | v430) < 0)
      || (int)RtlUIntAdd(v431, v428, &v741) < 0
      || (v789 = (int)v741, v433 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v741, &dwBytes), (v435 | v433) < 0)
      || (int)RtlUIntAdd(v434, v434 + 4, &v741) < 0
      || (v789 = (int)v741, v436 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v741, &dwBytes), (v437 | v436) < 0) )
    {
      v419 = v423;
      v420 = v427;
      goto LABEL_1015;
    }
    DWORD1(v758) = dwBytes;
    v438 = dwBytes;
    v439 = GetProcessHeap();
    v440 = HeapAlloc(v439, 8u, v438);
    if ( !v440 )
      goto LABEL_669;
    *((_QWORD *)&v758 + 1) = v440;
    LODWORD(v758) = 0;
    v441 = 4LL;
    v806 = 4;
    if ( &v806 )
    {
      v442 = RtlULongLongAdd(v440, 4LL, &v791);
      if ( v442 < 0 || v443 + 2 > (_DWORD *)((char *)v443 + DWORD1(v758)) )
        goto LABEL_669;
      v444 = v791;
      *v443 = v441;
      *v444 = v806;
      LODWORD(v758) = v758 + 1;
    }
    else
    {
      v442 = -1073741811;
    }
    if ( v442 < 0 )
      goto LABEL_669;
    if ( (_DWORD)v424 )
    {
      if ( !*((_QWORD *)&v758 + 1) )
      {
        if ( (int)RtlUIntAdd((unsigned int)v441, (unsigned int)v424, &v741) < 0 )
          goto LABEL_669;
        v820 = (int)v741;
        if ( (int)RtlUIntAdd(DWORD1(v758), (unsigned int)v741, (char *)&v758 + 4) < 0 )
          goto LABEL_669;
        LODWORD(v758) = v758 + 1;
        goto LABEL_649;
      }
      v445 = (unsigned int *)*((_QWORD *)&v758 + 1);
      pcchLength = *((_QWORD *)&v758 + 1);
      if ( (_DWORD)v758 )
      {
        while ( (int)RtlUIntAdd((unsigned int)v441, *v445, &v741) >= 0 )
        {
          v820 = (int)v741;
          if ( (int)RtlULongLongAdd(v446, (unsigned int)v741, &pcchLength) < 0 )
            break;
          v445 = (unsigned int *)pcchLength;
          if ( v447 + 1 >= (unsigned int)v758 )
            goto LABEL_644;
        }
        goto LABEL_669;
      }
LABEL_644:
      v448 = RtlULongLongAdd(v445, v441, &v791);
      if ( v448 < 0 || (unsigned __int64)v449 + v424 + 4 > *((_QWORD *)&v758 + 1) + (unsigned __int64)DWORD1(v758) )
        goto LABEL_669;
      v450 = v791;
      *v449 = v424;
      memcpy_0(v450, v423, v424);
      LODWORD(v758) = v758 + 1;
      v441 = 4LL;
    }
    else
    {
      v448 = -1073741811;
    }
    if ( v448 < 0 )
      goto LABEL_669;
LABEL_649:
    if ( v428 )
    {
      if ( !*((_QWORD *)&v758 + 1) )
      {
        if ( (int)RtlUIntAdd((unsigned int)v441, v428, &v741) < 0 )
          goto LABEL_669;
        v826 = (int)v741;
        if ( (int)RtlUIntAdd(DWORD1(v758), (unsigned int)v741, (char *)&v758 + 4) < 0 )
          goto LABEL_669;
        LODWORD(v758) = v758 + 1;
LABEL_664:
        v836 = v847;
        if ( !&v836 )
        {
          v462 = -1073741811;
LABEL_680:
          if ( v462 < 0 )
            goto LABEL_669;
          goto LABEL_681;
        }
        if ( !*((_QWORD *)&v758 + 1) )
        {
          if ( (int)RtlUIntAdd((unsigned int)v451, 8LL, &v741) < 0 )
            goto LABEL_669;
          v813 = (int)v741;
          if ( (int)RtlUIntAdd(DWORD1(v758), (unsigned int)v741, (char *)&v758 + 4) < 0 )
            goto LABEL_669;
          LODWORD(v758) = v758 + 1;
LABEL_681:
          if ( (int)RtlUIntAdd((unsigned int)v451, (unsigned int)v451, &v741) >= 0 )
          {
            v815 = (int)v741;
            LODWORD(v753) = (_DWORD)v741;
            if ( (int)RtlUIntAdd(v465, 8LL, &v741) >= 0 )
            {
              v815 = (int)v741;
              if ( (int)RtlUIntAdd(v466, (unsigned int)v741, &v753) >= 0 )
              {
                v467 = 0LL;
                v468 = 0LL;
                v776 = 0LL;
                v469 = 0LL;
                v810 = 0LL;
                pcchLength = 0LL;
                LODWORD(v741) = 0;
                v778 = 0LL;
                v761 = 0;
                i = 0LL;
                v775 = 0LL;
                v773 = 0;
                v840 = __rdtsc();
                v768 = 8;
                v471 = RtlUIntAdd(8LL, DWORD1(v758), &v768);
                if ( v471 >= 0 )
                {
                  v472 = (v768 + 7) & 0xFFFFFFF8;
                  if ( v472 >= v768 )
                  {
                    v768 = (v768 + 7) & 0xFFFFFFF8;
                    v473 = v472;
                    v474 = GetProcessHeap();
                    v475 = (char *)HeapAlloc(v474, 8u, v473);
                    v476 = v475;
                    if ( v475 )
                    {
                      v746 = (size_t)v475;
                      *(_DWORD *)v475 = v758;
                      v471 = RtlULongLongAdd(v475, 4LL, &v746);
                      if ( v471 >= 0 )
                      {
                        v477 = v746;
                        *(_DWORD *)v746 = DWORD1(v758);
                        v471 = RtlULongLongAdd(v477, v470, &v746);
                        if ( v471 >= 0 )
                        {
                          *(_QWORD *)&v476[v768 - 8] = v840;
                          memcpy_0((void *)v746, *((const void **)&v758 + 1), DWORD1(v758));
                          v468 = (DirectUI *)v768;
                          v776 = v476;
                          v476 = 0LL;
                        }
                      }
                      if ( v476 )
                      {
                        v478 = GetProcessHeap();
                        HeapFree(v478, 0, v476);
                      }
                      v467 = (unsigned __int8 *)v776;
                    }
                    else
                    {
                      v471 = -1073741801;
                      v467 = 0LL;
                    }
                  }
                  else
                  {
                    v471 = -1073741675;
                  }
                }
                v479 = v471 | 0x10000000;
                if ( v479 < 0 )
                  goto LABEL_813;
                v851 = 0LL;
                v853 = 0LL;
                v860 = 0LL;
                v862 = 0LL;
                v819 = 0LL;
                v849 = 0LL;
                if ( v467 )
                {
                  v790 = v468;
                  if ( v468
                    && (v746 = (size_t)v468 + 8,
                        v481 = DirectUI::HAlloc((DirectUI *)((char *)v468 + 8), v470),
                        (v765 = (SIZE_T)v481) != 0) )
                  {
                    v482 = 0;
                    v483 = 0LL;
                    LOBYTE(v745) = 0;
                    do
                      v482 ^= v467[v483++];
                    while ( v483 < (unsigned __int64)v468 );
                    LOBYTE(v745) = v482;
                    v484 = -1;
                    LODWORD(v748) = 0;
                    v485 = v467;
                    v751 = -1;
                    LODWORD(dwBytes) = 0;
                    v486 = 0;
                    v487 = v481;
                    v756 = 0;
                    v488 = (unsigned __int8)v468 & 7;
                    if ( ((unsigned __int8)v468 & 7) != 0 )
                    {
                      LODWORD(v748) = 0;
                      LODWORD(dwBytes) = 0;
                      v489 = 0;
                      v490 = 56;
                      do
                      {
                        v491 = *v485;
                        if ( v486 >= 4 )
                        {
                          v492 = dwBytes;
                          v489 |= v491 << v490;
                        }
                        else
                        {
                          v492 = (v491 << (v490 - 32)) | dwBytes;
                          LODWORD(dwBytes) = v492;
                        }
                        ++v485;
                        ++v486;
                        v490 -= 8;
                      }
                      while ( v486 < v488 );
                      LODWORD(v748) = v489;
                      v493 = v489 ^ 0x90DDC3B0;
                      v486 = v492 ^ 0xE0E72D5C;
                      v751 = v493;
                      v756 = v492 ^ 0xE0E72D5C;
                      v494 = 0;
                      if ( ((unsigned __int8)v468 & 7) != 0 )
                      {
                        do
                        {
                          if ( v494 >= 4 )
                          {
                            v493 = __ROL4__(v493, 8);
                            *v487 = v493;
                          }
                          else
                          {
                            v486 = __ROL4__(v486, 8);
                            *v487 = v486;
                          }
                          ++v487;
                          ++v494;
                        }
                        while ( v494 < v488 );
                        v486 = v756;
                        v493 = v751;
                      }
                      v495 = v488 - 4;
                      if ( v488 - 4 <= 0 )
                      {
                        v751 = 0;
                        v484 = 0;
                        if ( v495 < 0 )
                        {
                          v486 = (unsigned int)v486 >> (-8 * v495) << (-8 * v495);
                          v756 = v486;
                        }
                      }
                      else
                      {
                        v484 = v493 >> (8 * (4 - v495)) << (8 * (4 - v495));
                        v751 = v484;
                      }
                    }
                    v496 = (unsigned __int64)v468 >> 3;
                    if ( (unsigned __int64)v468 >> 3 )
                    {
                      v497 = (int)v748;
                      v498 = v487 + 7;
                      v499 = dwBytes;
                      v500 = v485 + 2;
                      v501 = v496;
                      do
                      {
                        v502 = *(v500 - 1) | (*(v500 - 2) << 8);
                        v503 = v500[2] << 8;
                        v504 = *v500;
                        v500 += 8;
                        v505 = *(v500 - 7) | ((v504 | (v502 << 8)) << 8);
                        v506 = *(v500 - 3) | ((*(v500 - 4) | ((*(v500 - 5) | v503) << 8)) << 8);
                        v507 = v506 ^ v484;
                        v508 = v505 ^ (__ROR4__(v507, 5) + 18333 * __ROL4__(-1972736996 - v507, 11)) ^ v486;
                        v509 = (47098 * (v508 ^ 0x479D)) ^ __ROR4__(v508, 1) ^ v507;
                        v510 = __ROR4__(v509, 1) ^ (27676 * __ROL4__(v509 ^ 0x8A6A, 2)) ^ v508;
                        v511 = (35434 * __ROL4__(v510 ^ 0xB7FA479D, 5) - (v510 >> 8)) ^ v509;
                        v512 = (v511 >> 1) ^ (18333 * (v511 ^ 0x8A6A)) ^ v510;
                        v513 = (v512 >> 2) ^ (47098 * __ROL4__(v512 - 18333, 5)) ^ v511;
                        v514 = (__ROL4__(v513, 14) + 27676 * __ROL4__(v513 ^ 0xB7FA, 1)) ^ v512;
                        v515 = v513 ^ (v514 - 35434) ^ 0xB7FA479D;
                        v516 = (47098 * (__ROR4__(v515, 8) - 18333)) ^ v514;
                        v517 = v516 ^ v515 ^ 0x3D902B81;
                        v518 = __ROR4__(v517, 9) ^ (27676 * __ROR4__(-1208334435 - v517, 4)) ^ v516;
                        v519 = ((v518 >> 13) + 35434 * __ROL4__(v518 ^ 0x479D, 6)) ^ v517;
                        v520 = (v519 >> 15) ^ (18333 * __ROL4__(v519 - 27676, 3)) ^ (v519 + 1972718663) ^ v518;
                        v521 = (47098 * (v520 - 27676) - (v520 >> 13)) ^ v519;
                        v522 = __ROR4__(v521, 11) ^ (27676 * __ROR4__(-1208334435 - v521, 9)) ^ v520;
                        v523 = (v522 + 1208299001) ^ v521;
                        v524 = (18333 * (v523 ^ 0xB7FA) - __ROR4__(v523, 7)) ^ v522;
                        v525 = (47098 * __ROL4__(v524 ^ 0x8A6A, 4) - __ROR4__(v524, 16)) ^ v523;
                        v526 = (__ROR4__(v525, 4) + 27676 * __ROR4__(-1208334435 - v525, 10)) ^ v524;
                        v527 = __ROR4__(v526, 9) ^ (35434 * __ROR4__(v526 + 1208334435, 4)) ^ v525;
                        v528 = (18333 * __ROL4__(v527 ^ 0x8A6A6C1C, 8) - __ROL4__(v527, 2)) ^ v526;
                        v529 = (47098 * __ROR4__(-1972736996 - v528, 11) - __ROR4__(v528, 12)) ^ v527;
                        v530 = (v529 >> 8) ^ (27676 * (v529 ^ 0xB7FA)) ^ v528;
                        v756 = v499 ^ v530;
                        v499 = v505;
                        v751 = v497 ^ v530 ^ v529 ^ 0x3D902B81;
                        v497 = v506;
                        *(v498 - 4) = v756;
                        v756 = __ROR4__(v756, 8);
                        *v498 = v751;
                        v751 = __ROR4__(v751, 8);
                        *(v498 - 5) = v756;
                        v756 = __ROR4__(v756, 8);
                        *(v498 - 1) = v751;
                        v751 = __ROR4__(v751, 8);
                        *(v498 - 6) = v756;
                        v756 = __ROR4__(v756, 8);
                        *(v498 - 2) = v751;
                        v751 = __ROR4__(v751, 8);
                        *(v498 - 7) = v756;
                        *(v498 - 3) = v751;
                        v498 += 8;
                        v486 = __ROR4__(v756, 8);
                        v484 = __ROR4__(v751, 8);
                        v756 = v486;
                        v751 = v484;
                        --v501;
                      }
                      while ( v501 );
                      v482 = v745;
                      v0 = 0;
                      v7 = SecuritySet;
                      v469 = 0LL;
                      v468 = v790;
                    }
                    v531 = (void *)v765;
                    *(_QWORD *)((char *)v468 + v765) = v482;
                    v532 = v746;
                    v849 = v746;
                    v819 = v531;
                    v851 = &qword_180708968;
                    v853 = 8LL;
                    v862 = 160LL;
                    v860 = xmmword_1807088C0;
                    v533 = GetProcessHeap();
                    v534 = HeapAlloc(v533, 8u, 0x30uLL);
                    v535 = v534;
                    if ( v534 )
                    {
                      *v534 = v532;
                      v536 = GetProcessHeap();
                      v537 = HeapAlloc(v536, 8u, v532);
                      if ( !v537 )
                        goto LABEL_728;
                      *((_QWORD *)v535 + 1) = v537;
                      memcpy_0(v537, v531, v532);
                      v535[4] = 160;
                      v538 = GetProcessHeap();
                      v539 = HeapAlloc(v538, 8u, 0xA0uLL);
                      if ( !v539 )
                        goto LABEL_728;
                      *((_QWORD *)v535 + 3) = v539;
                      *v539 = xmmword_1807088C0[0];
                      v539[1] = xmmword_1807088C0[1];
                      v539[2] = xmmword_1807088C0[2];
                      v539[3] = xmmword_1807088C0[3];
                      v539[4] = xmmword_1807088C0[4];
                      v539[5] = xmmword_1807088C0[5];
                      v539[6] = xmmword_1807088C0[6];
                      v539[7] = xmmword_1807088C0[7];
                      v539[8] = xmmword_1807088C0[8];
                      v539[9] = xmmword_1807088C0[9];
                      v535[8] = 8;
                      v540 = GetProcessHeap();
                      v541 = HeapAlloc(v540, 8u, 8uLL);
                      if ( v541 )
                      {
                        *((_QWORD *)v535 + 5) = v541;
                        v469 = v535;
                        *v541 = qword_180708968;
                        v480 = 0;
                        v535 = 0LL;
                      }
                      else
                      {
LABEL_728:
                        v480 = -1073741801;
                      }
                      if ( v535 )
                      {
                        v542 = (void *)*((_QWORD *)v535 + 1);
                        if ( v542 )
                        {
                          v543 = GetProcessHeap();
                          HeapFree(v543, 0, v542);
                          *((_QWORD *)v535 + 1) = 0LL;
                        }
                        v544 = (void *)*((_QWORD *)v535 + 3);
                        if ( v544 )
                        {
                          v545 = GetProcessHeap();
                          HeapFree(v545, 0, v544);
                          *((_QWORD *)v535 + 3) = 0LL;
                        }
                        v546 = (void *)*((_QWORD *)v535 + 5);
                        if ( v546 )
                        {
                          v547 = GetProcessHeap();
                          HeapFree(v547, 0, v546);
                          *((_QWORD *)v535 + 5) = 0LL;
                        }
                        v548 = GetProcessHeap();
                        HeapFree(v548, 0, v535);
                      }
                    }
                    else
                    {
                      v480 = -1073741801;
                    }
                    if ( v480 >= 0 )
                    {
                      v810 = v469;
                      v469 = 0LL;
                    }
                  }
                  else
                  {
                    v480 = -1073741823;
                  }
                  v549 = v819;
                  if ( v819 )
                  {
                    v550 = GetProcessHeap();
                    HeapFree(v550, 0, v549);
                    v819 = 0LL;
                  }
                  if ( v469 )
                  {
                    v551 = (void *)v469[1];
                    if ( v551 )
                    {
                      v552 = GetProcessHeap();
                      HeapFree(v552, 0, v551);
                      v469[1] = 0LL;
                    }
                    v553 = (void *)v469[3];
                    if ( v553 )
                    {
                      v554 = GetProcessHeap();
                      HeapFree(v554, 0, v553);
                      v469[3] = 0LL;
                    }
                    v555 = (void *)v469[5];
                    if ( v555 )
                    {
                      v556 = GetProcessHeap();
                      HeapFree(v556, 0, v555);
                      v469[5] = 0LL;
                    }
                    v557 = GetProcessHeap();
                    HeapFree(v557, 0, v469);
                  }
                }
                else
                {
                  v480 = -1073741811;
                }
                v479 = v480 | 0x10000000;
                if ( v479 < 0 )
                  goto LABEL_812;
                v558 = (const void **)v810;
                LODWORD(dwBytes) = 4;
                v559 = RtlUIntAdd(4LL, *(unsigned int *)v810, &dwBytes);
                if ( v559 < 0
                  || (v559 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v559 < 0)
                  || (v559 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v558 + 4), &dwBytes), v559 < 0)
                  || (v559 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v559 < 0) )
                {
                  v560 = v780;
                }
                else
                {
                  v559 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v558 + 8), &dwBytes);
                  v560 = v780;
                  if ( v559 >= 0 )
                    v560 = dwBytes;
                  v780 = v560;
                }
                if ( v559 >= 0 )
                {
                  v561 = v560;
                  v562 = GetProcessHeap();
                  v563 = HeapAlloc(v562, 8u, v561);
                  v564 = v563;
                  if ( v563 )
                  {
                    v748 = v563;
                    *v563 = *(_DWORD *)v558;
                    v559 = RtlULongLongAdd(v563, 4LL, &v748);
                    if ( v559 >= 0 )
                    {
                      memcpy_0(v748, v558[1], *(unsigned int *)v558);
                      v559 = RtlULongLongAdd(v748, *(unsigned int *)v558, &v748);
                      if ( v559 >= 0 )
                      {
                        v565 = v748;
                        *(_DWORD *)v748 = *((_DWORD *)v558 + 4);
                        v559 = RtlULongLongAdd(v565, 4LL, &v748);
                        if ( v559 >= 0 )
                        {
                          memcpy_0(v748, v558[3], *((unsigned int *)v558 + 4));
                          v559 = RtlULongLongAdd(v748, *((unsigned int *)v558 + 4), &v748);
                          if ( v559 >= 0 )
                          {
                            v566 = v748;
                            *(_DWORD *)v748 = *((_DWORD *)v558 + 8);
                            v559 = RtlULongLongAdd(v566, 4LL, &v748);
                            if ( v559 >= 0 )
                            {
                              memcpy_0(v748, v558[5], *((unsigned int *)v558 + 8));
                              v559 = RtlULongLongAdd(v748, *((unsigned int *)v558 + 8), &v748);
                              if ( v559 >= 0 )
                              {
                                pcchLength = (size_t)v564;
                                v564 = 0LL;
                                LODWORD(v741) = v780;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v564 )
                    {
                      v567 = GetProcessHeap();
                      HeapFree(v567, 0, v564);
                    }
                  }
                  else
                  {
                    v559 = -1073741801;
                  }
                }
                v479 = v559 | 0x10000000;
                if ( v479 < 0 )
                  goto LABEL_812;
                v568 = 0;
                v864 = 0LL;
                v825 = 0;
                v817 = 0;
                v866 = 0LL;
                v783 = 8;
                v569 = RtlUIntAdd(8LL, (unsigned int)v753, &v783);
                v479 = v569 | 0x10000000;
                if ( v569 >= 0 )
                {
                  v571 = (v783 + 7) & 0xFFFFFFF8;
                  if ( v571 >= v783 )
                  {
                    v808 = (v783 + 7) & 0xFFFFFFF8;
                    v572 = RtlUIntAdd(v571, v570, &v808);
                    v573 = v805;
                    v479 = v572;
                    if ( v572 >= 0 )
                      v573 = v808;
                    v805 = v573;
                  }
                  else
                  {
                    v479 = -1073741675;
                  }
                  if ( v479 < 0 )
                    goto LABEL_812;
                  if ( !*((_QWORD *)&v758 + 1) || (unsigned int)v758 <= 1 )
                    goto LABEL_807;
                  v574 = (DirectUI *)*((_QWORD *)&v758 + 1);
                  v753 = (DirectUI *)*((_QWORD *)&v758 + 1);
                  while ( 1 )
                  {
                    v575 = *(_DWORD *)v574;
                    v479 = RtlULongLongAdd(v574, 4LL, &v753);
                    if ( v479 < 0 )
                      break;
                    v479 = RtlULongLongAdd(v753, v575, &v753);
                    if ( v479 < 0 )
                      break;
                    v574 = v753;
                    if ( v576 != -1 )
                    {
                      v479 = RtlULongLongAdd(v753, 4LL, &v753);
                      if ( v479 >= 0 )
                      {
                        v578 = v753;
                        v817 = v577;
                        if ( !v577 )
                          v578 = 0LL;
                        v864 = v578;
                      }
                      break;
                    }
                  }
                  if ( v479 < 0 )
                    goto LABEL_812;
                  if ( (unsigned int)v758 > 2 )
                  {
                    v579 = (DirectUI *)*((_QWORD *)&v758 + 1);
                    v753 = (DirectUI *)*((_QWORD *)&v758 + 1);
                    while ( 1 )
                    {
                      v580 = *(_DWORD *)v579;
                      v479 = RtlULongLongAdd(v579, 4LL, &v753);
                      if ( v479 < 0 )
                        break;
                      v479 = RtlULongLongAdd(v753, v580, &v753);
                      if ( v479 < 0 )
                        break;
                      v579 = v753;
                      if ( (unsigned int)(v582 + 1) >= 2 )
                      {
                        v479 = RtlULongLongAdd(v753, 4LL, &v753);
                        if ( v479 >= 0 )
                        {
                          v584 = v753;
                          v568 = v583;
                          if ( !v583 )
                            v584 = 0LL;
                          v825 = v583;
                          v866 = v584;
                        }
                        break;
                      }
                    }
                    if ( v479 < 0 )
                      goto LABEL_812;
                    LODWORD(dwBytes) = 4;
                    v479 = RtlUIntAdd(4LL, v581, &dwBytes);
                    if ( v479 < 0
                      || (v479 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v479 < 0)
                      || (v479 = RtlUIntAdd((unsigned int)dwBytes, v585, &dwBytes), v479 < 0)
                      || (v479 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v479 < 0) )
                    {
                      v586 = v799;
                    }
                    else
                    {
                      v479 = RtlUIntAdd((unsigned int)dwBytes, v568, &dwBytes);
                      v586 = v799;
                      if ( v479 >= 0 )
                        v586 = dwBytes;
                      v799 = v586;
                    }
                    if ( v479 < 0 )
                      goto LABEL_812;
                    if ( v586 > 0x400000 )
                    {
                      v479 = -2147418113;
LABEL_812:
                      v469 = 0LL;
LABEL_813:
                      v587 = v776;
                      if ( v776 )
                      {
                        v588 = GetProcessHeap();
                        HeapFree(v588, 0, v587);
                      }
                      v589 = v810;
                      if ( v810 )
                      {
                        v590 = (void *)*((_QWORD *)v810 + 1);
                        if ( v590 )
                        {
                          v591 = GetProcessHeap();
                          HeapFree(v591, 0, v590);
                          v589[1] = 0LL;
                        }
                        v592 = (void *)v589[3];
                        if ( v592 )
                        {
                          v593 = GetProcessHeap();
                          HeapFree(v593, 0, v592);
                          v589[3] = 0LL;
                        }
                        v594 = (void *)v589[5];
                        if ( v594 )
                        {
                          v595 = GetProcessHeap();
                          HeapFree(v595, 0, v594);
                          v589[5] = 0LL;
                        }
                        v596 = GetProcessHeap();
                        HeapFree(v596, 0, v589);
                        v810 = 0LL;
                      }
                      v597 = (void *)pcchLength;
                      if ( pcchLength )
                      {
                        v598 = GetProcessHeap();
                        HeapFree(v598, 0, v597);
                      }
                      v599 = v778;
                      if ( v778 )
                      {
                        v600 = GetProcessHeap();
                        HeapFree(v600, 0, v599);
                      }
                      if ( v469 )
                      {
                        v601 = (void *)v469[1];
                        if ( v601 )
                        {
                          v602 = GetProcessHeap();
                          HeapFree(v602, 0, v601);
                          v469[1] = 0LL;
                        }
                        v603 = (void *)v469[3];
                        if ( v603 )
                        {
                          v604 = GetProcessHeap();
                          HeapFree(v604, 0, v603);
                          v469[3] = 0LL;
                        }
                        v605 = (void *)v469[5];
                        if ( v605 )
                        {
                          v606 = GetProcessHeap();
                          HeapFree(v606, 0, v605);
                          v469[5] = 0LL;
                        }
                        v607 = GetProcessHeap();
                        HeapFree(v607, 0, v469);
                      }
                      v608 = v775;
                      if ( v775 )
                      {
                        v609 = GetProcessHeap();
                        HeapFree(v609, 0, v608);
                      }
                      if ( v479 >= 0 )
                      {
                        if ( (_DWORD)v796 )
                        {
                          v610 = (unsigned int *)*((_QWORD *)&v796 + 1);
                          if ( *((_QWORD *)&v796 + 1) )
                          {
                            pcchLength = *((_QWORD *)&v796 + 1);
                            if ( (int)RtlULongLongAdd(*((_QWORD *)&v796 + 1), 4LL, &pcchLength) >= 0 )
                            {
                              v614 = (int *)pcchLength;
                              v870 = v612;
                              if ( !v612 )
                                v614 = 0LL;
                              v884 = v614;
                              if ( v612 == (_DWORD)v613 )
                              {
                                v792 = *v614;
                                if ( v792 >= 0 && v611 > 1 )
                                {
                                  for ( i = (SIZE_T)v610;
                                        (int)RtlULongLongAdd(v610, v613, &i) >= 0
                                     && (int)RtlULongLongAdd(i, *v610, &i) >= 0;
                                        v610 = (unsigned int *)i )
                                  {
                                    if ( v615 != -1 )
                                    {
                                      if ( (int)RtlULongLongAdd(i, v613, &i) >= 0 )
                                      {
                                        v731 = (_QWORD *)i;
                                        v856 = v730;
                                        if ( !v730 )
                                          v731 = 0LL;
                                        v885 = v731;
                                        if ( v730 == 8 )
                                          v883 = *v731;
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
                      v419 = v743;
                      goto LABEL_671;
                    }
                    v761 = v586;
                  }
                  else
                  {
LABEL_807:
                    v479 = -1073741811;
                  }
                }
                if ( v479 < 0 )
                  goto LABEL_812;
                v616 = v761;
                v617 = 0;
                v618 = GetProcessHeap();
                v619 = HeapAlloc(v618, 8u, v616);
                if ( v619 )
                {
                  v620 = v619;
                  v778 = v619;
                }
                else
                {
                  v617 = -1073741801;
                  v620 = 0LL;
                }
                v479 = v617 | 0x10000000;
                if ( v479 < 0 )
                  goto LABEL_812;
                if ( !pcchLength || !v620 )
                {
                  v479 = -2147024809;
                  goto LABEL_812;
                }
                v875[0] = pcchLength;
                v876 = (int)v741;
                v877 = v761;
                v875[1] = v620;
                v878 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v621 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v622 = ((__int64 (__fastcall *)(__int64, _QWORD *))v621)(134LL, v875);
                  v623 = v761;
                  v479 = v622 | 0x10000000;
                  if ( v622 >= 0 )
                    v623 = v877;
                  v761 = v623;
                }
                else
                {
                  v624 = GetLastError();
                  v479 = v624;
                  if ( v624 > 0 )
                    v479 = (unsigned __int16)v624 | 0x80070000;
                  if ( v479 >= 0 )
                    v479 = -2147467259;
                  v623 = v761;
                }
                if ( v479 == -805306333 )
                {
                  v479 = -2147024774;
                  goto LABEL_812;
                }
                v469 = 0LL;
                if ( v479 < 0 )
                  goto LABEL_813;
                if ( (unsigned int)v623 < 4 )
                  goto LABEL_893;
                v625 = (unsigned int)*v620;
                v626 = v620 + 1;
                LODWORD(v741) = *v620;
                if ( v620 + 1 >= v620 )
                {
                  if ( (int)v623 - 4 < (unsigned int)v625 )
                    goto LABEL_893;
                  v627 = (_DWORD *)((char *)v626 + v625);
                  v765 = v625;
                  v748 = (char *)v626 + v625;
                  if ( (_DWORD *)((char *)v626 + v625) >= v626 && (unsigned int)v625 < 0xFFFFFFFC )
                  {
                    if ( (unsigned int)(v623 - (v625 + 4)) < 4 )
                      goto LABEL_893;
                    v628 = (unsigned int)*v627;
                    v629 = v627 + 1;
                    LODWORD(v753) = *v627;
                    if ( v627 + 1 >= v627 )
                    {
                      v630 = v625 + 8;
                      if ( (int)v625 + 8 >= (unsigned int)(v625 + 4) )
                      {
                        if ( (unsigned int)v623 - v630 < (unsigned int)v628 )
                          goto LABEL_893;
                        v631 = (_DWORD *)((char *)v629 + v628);
                        v746 = v628;
                        if ( (_DWORD *)((char *)v629 + v628) >= v629 )
                        {
                          v632 = v628 + v630;
                          if ( (unsigned int)v628 + v630 >= v630 )
                          {
                            if ( (unsigned int)v623 - v632 < 4 )
                              goto LABEL_893;
                            v633 = *v631;
                            dwBytes = (SIZE_T)(v631 + 1);
                            if ( v631 + 1 >= v631 )
                            {
                              v634 = v632 + 4;
                              if ( v632 + 4 >= v632 )
                              {
                                if ( (unsigned int)v623 - v634 < (unsigned int)v633 )
                                  goto LABEL_893;
                                if ( (unsigned int)v633 + v634 >= v634 )
                                {
                                  if ( (_DWORD)v623 == (_DWORD)v633 + v634
                                    && (unsigned int)(v633 + v628 + v625) + 12LL == (unsigned int)v623 )
                                  {
                                    v635 = GetProcessHeap();
                                    v636 = HeapAlloc(v635, 8u, 0x30uLL);
                                    if ( !v636 )
                                    {
                                      v637 = -1073741801;
LABEL_916:
                                      if ( v637 >= 0 )
                                      {
                                        i = (SIZE_T)v469;
                                        v469 = 0LL;
                                      }
                                      if ( v469 )
                                      {
                                        v651 = (void *)v469[1];
                                        if ( v651 )
                                        {
                                          v652 = GetProcessHeap();
                                          HeapFree(v652, 0, v651);
                                          v469[1] = 0LL;
                                        }
                                        v653 = (void *)v469[3];
                                        if ( v653 )
                                        {
                                          v654 = GetProcessHeap();
                                          HeapFree(v654, 0, v653);
                                          v469[3] = 0LL;
                                        }
                                        v655 = (void *)v469[5];
                                        if ( v655 )
                                        {
                                          v656 = GetProcessHeap();
                                          HeapFree(v656, 0, v655);
                                          v469[5] = 0LL;
                                        }
                                        v657 = GetProcessHeap();
                                        HeapFree(v657, 0, v469);
                                      }
LABEL_927:
                                      v479 = v637 | 0x10000000;
                                      v469 = (_QWORD *)i;
                                      if ( v479 < 0 )
                                        goto LABEL_813;
                                      v838 = 0LL;
                                      v658 = 0LL;
                                      v795 = 0LL;
                                      v659 = 0;
                                      LODWORD(v741) = 0;
                                      if ( !i )
                                      {
                                        v659 = -1073741811;
                                        goto LABEL_972;
                                      }
                                      v660 = *(_QWORD *)(i + 8);
                                      v746 = v660;
                                      if ( !v660 )
                                      {
                                        v659 = -1073741811;
LABEL_971:
                                        v469 = (_QWORD *)i;
LABEL_972:
                                        v479 = v659 | 0x10000000;
                                        if ( v479 < 0 )
                                          goto LABEL_813;
                                        LODWORD(dwBytes) = 0;
                                        v746 = (size_t)v775;
                                        if ( v773 >= 4 )
                                        {
                                          LODWORD(v753) = *(_DWORD *)v775;
                                          v714 = RtlULongLongAdd(v775, 4LL, &v746);
                                          if ( v714 < 0 )
                                            goto LABEL_1007;
                                          v714 = RtlUIntAdd(0LL, v713, &dwBytes);
                                          if ( v714 < 0 )
                                            goto LABEL_1007;
                                          if ( v773 - (unsigned int)dwBytes >= v716 )
                                          {
                                            v717 = *(unsigned int *)v746;
                                            v714 = RtlULongLongAdd(v746, v715, &v746);
                                            if ( v714 < 0 )
                                              goto LABEL_1007;
                                            v714 = RtlUIntAdd((unsigned int)dwBytes, v718, &dwBytes);
                                            if ( v714 < 0 )
                                              goto LABEL_1007;
                                            if ( v773 - (unsigned int)dwBytes >= (unsigned int)v717 )
                                            {
                                              v714 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v717, &dwBytes);
                                              if ( v714 < 0 )
                                                goto LABEL_1007;
                                              v720 = (void *)v746;
                                              if ( v719 + (unsigned __int64)v773 >= v746 + v717
                                                && v773 + v719 - v717 - v746 < 8 )
                                              {
                                                LODWORD(v748) = 0;
                                                v721 = 0LL;
                                                v765 = 0LL;
                                                v714 = 0;
                                                if ( !v746 )
                                                {
LABEL_996:
                                                  if ( (_DWORD)v717 )
                                                  {
                                                    v729 = GetProcessHeap();
                                                    v721 = HeapAlloc(v729, 8u, v717);
                                                    v765 = (SIZE_T)v721;
                                                    if ( !v721 )
                                                    {
                                                      v714 = -1073741801;
                                                      goto LABEL_1004;
                                                    }
                                                    v714 = 0;
                                                  }
                                                  if ( v720 )
                                                  {
                                                    memcpy_0(v721, v720, v717);
                                                    v721 = (void *)v765;
                                                  }
                                                  *((_QWORD *)&v796 + 1) = v721;
                                                  *(_QWORD *)&v796 = __PAIR64__(v717, (unsigned int)v748);
LABEL_1004:
                                                  if ( v714 < 0 || (_DWORD)v753 == (_DWORD)v796 )
                                                    goto LABEL_1007;
                                                  goto LABEL_1006;
                                                }
                                                v714 = RtlULongLongAdd(v746, (unsigned int)v717, &v763);
                                                if ( v714 < 0 )
                                                  goto LABEL_1004;
                                                v723 = (DirectUI *)v763;
                                                if ( v720 < v763 )
                                                {
                                                  do
                                                  {
                                                    v714 = RtlULongLongAdd(v722, 4LL, &v763);
                                                    if ( v714 < 0 )
                                                      goto LABEL_1004;
                                                    if ( (unsigned __int64)v763 > v725 )
                                                      goto LABEL_999;
                                                    v726 = RtlUIntAdd(4LL, *v724, &v741);
                                                    v714 = v726;
                                                    if ( v726 >= 0 )
                                                      v728 = (unsigned int)v741;
                                                    v827 = v728;
                                                    if ( v726 < 0 )
                                                      goto LABEL_1004;
                                                    v714 = RtlULongLongAdd(v727, v728, &v790);
                                                    if ( v714 < 0 )
                                                      goto LABEL_1004;
                                                    v722 = v790;
                                                    if ( v790 > v723 )
                                                      goto LABEL_999;
                                                    LODWORD(v748) = (_DWORD)v748 + 1;
                                                  }
                                                  while ( v790 < v723 );
                                                }
                                                if ( v722 == v723 )
                                                {
                                                  v721 = 0LL;
                                                  goto LABEL_996;
                                                }
LABEL_999:
                                                v714 = -1073741811;
LABEL_1007:
                                                v469 = (_QWORD *)i;
                                                v479 = v714 | 0x10000000;
                                                goto LABEL_813;
                                              }
                                            }
                                          }
                                        }
LABEL_1006:
                                        v714 = -1073741762;
                                        goto LABEL_1007;
                                      }
                                      if ( !*(_DWORD *)i )
                                      {
                                        v659 = -1073741811;
                                        v469 = (_QWORD *)i;
                                        goto LABEL_972;
                                      }
                                      v661 = *(unsigned int *)i;
                                      LODWORD(v753) = 0;
                                      if ( !v661 )
                                        goto LABEL_968;
                                      v765 = v661 - 8;
                                      v662 = (DirectUI *)DirectUI::HAlloc((DirectUI *)(v661 - 8), v623);
                                      v790 = v662;
                                      v664 = v662;
                                      if ( !v662 )
                                      {
                                        v658 = v795;
                                        goto LABEL_968;
                                      }
                                      v665 = v765;
                                      LOBYTE(v663) = 0;
                                      LOBYTE(v745) = 0;
                                      v754 = 0;
                                      v666 = (unsigned __int8 *)v660;
                                      v667 = v662;
                                      v668 = 0;
                                      v669 = v765 & 7;
                                      if ( (v765 & 7) != 0 )
                                      {
                                        LODWORD(v748) = 0;
                                        v749 = -1;
                                        v771 = 0;
                                        v670 = 56;
                                        do
                                        {
                                          v671 = *v666;
                                          if ( (int)v658 >= 4 )
                                          {
                                            v672 = (v671 << v670) | v771;
                                            v771 = v672;
                                          }
                                          else
                                          {
                                            v672 = v771;
                                            v668 |= v671 << (v670 - 32);
                                          }
                                          ++v666;
                                          LODWORD(v658) = (_DWORD)v658 + 1;
                                          v670 -= 8;
                                        }
                                        while ( (int)v658 < v669 );
                                        v7 = SecuritySet;
                                        LODWORD(v748) = v668;
                                        v668 ^= 0x9612A092;
                                        v673 = v672 ^ 0xEDC2E29B;
                                        v754 = v668;
                                        v749 = v672 ^ 0xEDC2E29B;
                                        v674 = 0;
                                        if ( (v765 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v674 >= 4 )
                                            {
                                              v673 = __ROL4__(v673, 8);
                                              *(_BYTE *)v667 = v673;
                                            }
                                            else
                                            {
                                              v668 = __ROL4__(v668, 8);
                                              *(_BYTE *)v667 = v668;
                                            }
                                            v667 = (DirectUI *)((char *)v667 + 1);
                                            ++v674;
                                          }
                                          while ( v674 < v669 );
                                          v668 = v754;
                                          v673 = v749;
                                        }
                                        v675 = v669 - 4;
                                        if ( v669 - 4 <= 0 )
                                        {
                                          LODWORD(v658) = 0;
                                          v749 = 0;
                                          if ( v675 < 0 )
                                          {
                                            v668 = v668 >> (-8 * v675) << (-8 * v675);
                                            v754 = v668;
                                          }
LABEL_954:
                                          if ( v665 >> 3 )
                                          {
                                            LODWORD(v663) = (_DWORD)v748;
                                            v676 = (char *)v667 + 7;
                                            v677 = v771;
                                            v678 = v666 + 2;
                                            v679 = v665 >> 3;
                                            do
                                            {
                                              v680 = *(v678 - 1) | (*(v678 - 2) << 8);
                                              v681 = v678[2] << 8;
                                              v682 = *v678;
                                              v678 += 8;
                                              v683 = *(v678 - 7) | ((v682 | (v680 << 8)) << 8);
                                              v684 = v683 ^ v668;
                                              v685 = *(v678 - 3) | ((*(v678 - 4) | ((*(v678 - 5) | v681) << 8)) << 8);
                                              v686 = v684 ^ v685 ^ (unsigned int)v658 ^ 0xA1FA10AF;
                                              v687 = (__ROL4__(v686, 10) + 3869 * __ROL4__(v686 + 1510006862, 5)) ^ v684;
                                              v688 = (42495 * __ROR4__(v687 + 67440413, 9) - __ROL4__(v687, 2)) ^ v686;
                                              v689 = (8114 * (v688 - 3869) - (v688 >> 13)) ^ v687;
                                              v690 = (1029 * __ROL4__(v689 ^ 0xA5FF, 6) - __ROL4__(v689, 2)) ^ v688;
                                              v691 = (67440413 - (v690 ^ 0xA5FF1FB2)) ^ v689;
                                              v692 = (42495 * (v691 ^ 0xF1D)) ^ __ROR4__(v691, 6) ^ v690;
                                              v693 = (__ROL4__(v692, 2) + 8114 * __ROR4__(v692 + 67440413, 15)) ^ v691;
                                              v694 = (1029 * __ROR4__(v693 + 1510006862, 14) - __ROL4__(v693, 8)) ^ v692;
                                              v695 = __ROR4__(v694, 10) ^ (3869 * __ROR4__(v694 ^ 0xA5FF1FB2, 12)) ^ v693;
                                              v696 = (v695 >> 10) ^ (42495 * (v695 ^ 0x405)) ^ v694;
                                              v697 = (1029 * (__ROR4__(~v696, 5) + 8114)) ^ v695;
                                              v698 = v697 ^ v696 ^ 0xA1FA10AF;
                                              v699 = (__ROR4__(v698, 16) + 3869 * __ROL4__(v698 - 1510006862, 13)) ^ v697;
                                              v700 = (42495 * __ROR4__(v699 - 67440413, 6) - __ROR4__(v699, 4)) ^ v698;
                                              v701 = (8114 * __ROR4__(67440413 - v700, 8) - __ROR4__(v700, 10)) ^ v699;
                                              v702 = (1029 * (v701 ^ 0x1FB2) + __ROR4__(v701, 11)) ^ v700;
                                              v703 = v701 ^ (v702 - 3869) ^ 0xA5FF1FB2;
                                              v704 = (42495 * (v701 ^ (v702 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v703, 7) ^ v702;
                                              v705 = ((v704 >> 5) + 8114 * (v704 ^ 0xA5FF)) ^ v703;
                                              v706 = (1029 * (v705 ^ 0xF1D) - __ROR4__(v705, 11)) ^ v704;
                                              v707 = (__ROL4__(v706, 2) + 3869 * __ROR4__(v706 + 1510006862, 9)) ^ v705;
                                              v708 = (v707 >> 14) ^ (42495 * (v707 ^ 0xF1D)) ^ v706;
                                              v749 = v677 ^ v708;
                                              v677 = v685;
                                              v709 = (unsigned int)v663 ^ (8114 * __ROL4__(v708 ^ 0x4050F1D, 5)
                                                                         - (v708 >> 2));
                                              v663 = (void *)v683;
                                              v754 = v709 ^ v707;
                                              *(v676 - 4) = v709 ^ v707;
                                              v754 = __ROR4__(v754, 8);
                                              *v676 = v749;
                                              v676 += 8;
                                              v749 = __ROR4__(v749, 8);
                                              *(v676 - 13) = v754;
                                              v754 = __ROR4__(v754, 8);
                                              *(v676 - 9) = v749;
                                              v749 = __ROR4__(v749, 8);
                                              *(v676 - 14) = v754;
                                              v754 = __ROR4__(v754, 8);
                                              *(v676 - 10) = v749;
                                              v749 = __ROR4__(v749, 8);
                                              *(v676 - 15) = v754;
                                              *(v676 - 11) = v749;
                                              v668 = __ROR4__(v754, 8);
                                              LODWORD(v658) = __ROR4__(v749, 8);
                                              v754 = v668;
                                              v749 = (int)v658;
                                              --v679;
                                            }
                                            while ( v679 );
                                            LOBYTE(v663) = v745;
                                            v0 = 0;
                                            v7 = SecuritySet;
                                            v659 = (int)v741;
                                            v664 = v790;
                                            v665 = v765;
                                          }
                                          for ( j = 0LL; j < v665; ++j )
                                            LOBYTE(v663) = *((_BYTE *)v664 + j) ^ (unsigned __int8)v663;
                                          if ( (unsigned __int8)v663 == *(_QWORD *)(v665 + v746) )
                                          {
                                            v711 = (int)v753;
                                            v658 = v664;
                                            v795 = v664;
                                            v664 = 0LL;
                                            v838 = v665;
                                          }
                                          else
                                          {
                                            v658 = v795;
                                            v711 = -1073425151;
                                          }
                                          if ( v664 )
                                          {
                                            DirectUI::HFree(v664, v663);
                                            v658 = v795;
                                          }
                                          if ( v711 >= 0 )
                                          {
                                            v775 = v658;
                                            v658 = 0LL;
                                            v795 = 0LL;
                                            v773 = v838;
                                            goto LABEL_969;
                                          }
LABEL_968:
                                          v659 = -1073741823;
LABEL_969:
                                          if ( v658 )
                                          {
                                            v712 = GetProcessHeap();
                                            HeapFree(v712, 0, v658);
                                            v795 = 0LL;
                                          }
                                          goto LABEL_971;
                                        }
                                        LODWORD(v658) = v673 >> (8 * (4 - v675)) << (8 * (4 - v675));
                                      }
                                      else
                                      {
                                        LODWORD(v748) = 0;
                                      }
                                      v749 = (int)v658;
                                      goto LABEL_954;
                                    }
                                    v637 = 0;
                                    if ( v778 == (LPVOID)-4LL )
                                    {
                                      *(_DWORD *)v636 = 0;
                                      v636[1] = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v636 = (_DWORD)v741;
                                      v638 = GetProcessHeap();
                                      v639 = HeapAlloc(v638, 8u, v765);
                                      if ( !v639 )
                                        goto LABEL_897;
                                      v636[1] = v639;
                                      memcpy_0(v639, (char *)v778 + 4, v765);
                                    }
                                    if ( v748 == (void *)-4LL )
                                    {
                                      *((_DWORD *)v636 + 4) = 0;
                                      v636[3] = 0LL;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v636 + 4) = (_DWORD)v753;
                                      v640 = GetProcessHeap();
                                      v641 = HeapAlloc(v640, 8u, v746);
                                      if ( !v641 )
                                        goto LABEL_897;
                                      v636[3] = v641;
                                      v637 = 0;
                                      memcpy_0(v641, (char *)v748 + 4, v746);
                                    }
                                    if ( !dwBytes )
                                    {
                                      *((_DWORD *)v636 + 8) = 0;
                                      v636[5] = 0LL;
                                      goto LABEL_907;
                                    }
                                    *((_DWORD *)v636 + 8) = v633;
                                    v642 = GetProcessHeap();
                                    v643 = HeapAlloc(v642, 8u, v633);
                                    if ( v643 )
                                    {
                                      v636[5] = v643;
                                      v637 = 0;
                                      memcpy_0(v643, (const void *)dwBytes, v633);
LABEL_907:
                                      v469 = v636;
                                      v636 = 0LL;
LABEL_908:
                                      if ( v636 )
                                      {
                                        v644 = (void *)v636[1];
                                        if ( v644 )
                                        {
                                          v645 = GetProcessHeap();
                                          HeapFree(v645, 0, v644);
                                          v636[1] = 0LL;
                                        }
                                        v646 = (void *)v636[3];
                                        if ( v646 )
                                        {
                                          v647 = GetProcessHeap();
                                          HeapFree(v647, 0, v646);
                                          v636[3] = 0LL;
                                        }
                                        v648 = (void *)v636[5];
                                        if ( v648 )
                                        {
                                          v649 = GetProcessHeap();
                                          HeapFree(v649, 0, v648);
                                          v636[5] = 0LL;
                                        }
                                        v650 = GetProcessHeap();
                                        HeapFree(v650, 0, v636);
                                      }
                                      goto LABEL_916;
                                    }
LABEL_897:
                                    v637 = -1073741801;
                                    goto LABEL_908;
                                  }
LABEL_893:
                                  v637 = -1073741762;
                                  goto LABEL_927;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v637 = -1073741675;
                goto LABEL_927;
              }
            }
          }
          goto LABEL_669;
        }
        v459 = (unsigned int *)*((_QWORD *)&v758 + 1);
        pcchLength = *((_QWORD *)&v758 + 1);
        if ( (_DWORD)v758 )
        {
          while ( (int)RtlUIntAdd((unsigned int)v451, *v459, &v741) >= 0 )
          {
            v813 = (int)v741;
            if ( (int)RtlULongLongAdd(v460, (unsigned int)v741, &pcchLength) < 0 )
              break;
            v459 = (unsigned int *)pcchLength;
            if ( v461 + 1 >= (unsigned int)v758 )
              goto LABEL_676;
          }
          goto LABEL_669;
        }
LABEL_676:
        v462 = RtlULongLongAdd(v459, v451, &v764);
        if ( v462 >= 0 && (unsigned __int64)(v463 + 3) <= *((_QWORD *)&v758 + 1) + (unsigned __int64)DWORD1(v758) )
        {
          v464 = v764;
          *v463 = 8;
          *v464 = v836;
          LODWORD(v758) = v758 + 1;
          goto LABEL_680;
        }
LABEL_669:
        v419 = v423;
LABEL_671:
        v420 = v742;
        goto LABEL_1015;
      }
      v452 = (unsigned int *)*((_QWORD *)&v758 + 1);
      pcchLength = *((_QWORD *)&v758 + 1);
      if ( (_DWORD)v758 )
      {
        while ( (int)RtlUIntAdd((unsigned int)v441, *v452, &v741) >= 0 )
        {
          v826 = (int)v741;
          if ( (int)RtlULongLongAdd(v453, (unsigned int)v741, &pcchLength) < 0 )
            break;
          v452 = (unsigned int *)pcchLength;
          if ( v454 + 1 >= (unsigned int)v758 )
            goto LABEL_658;
        }
        goto LABEL_669;
      }
LABEL_658:
      v455 = RtlULongLongAdd(v452, v441, &v791);
      if ( v455 < 0 || (unsigned __int64)v456 + v428 + 4 > *((_QWORD *)&v758 + 1) + (unsigned __int64)DWORD1(v758) )
        goto LABEL_669;
      v457 = v763;
      v458 = v791;
      *v456 = v428;
      memcpy_0(v458, v457, v428);
      LODWORD(v758) = v758 + 1;
    }
    else
    {
      v455 = -1073741811;
    }
    if ( v455 < 0 )
      goto LABEL_669;
    v451 = 4LL;
    goto LABEL_664;
  }
LABEL_1023:
  v363 = v792;
LABEL_451:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v778);
  if ( v7 >= 0 )
  {
    if ( v363 == 4 )
    {
      v886 = *v821;
      goto LABEL_454;
    }
    goto LABEL_457;
  }
  switch ( v7 )
  {
    case -805306316:
      v7 = -1073418222;
      break;
    case -805306139:
    case -1073425151:
      v7 = -1073418201;
      break;
    case -805306306:
      v7 = -1073418200;
      break;
    case -2147024774:
LABEL_457:
      v777 = -1073418210;
      goto LABEL_454;
  }
  v777 = v7;
LABEL_454:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v821);
  if ( v777 >= 0 )
    return v886 != 0;
  return v0;
}
