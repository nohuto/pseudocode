/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800EF1B4
 * Callers:
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1800E22D0 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800E5CC0 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800EA620 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180047B10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180047B30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180047B50 (StringCchLengthW.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180064C70 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18007C88C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B33E4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B3408 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F17C8 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

char IsPersonalizationFeatureAvailable(void)
{
  char v0; // di
  HLOCAL v1; // rax
  void *v2; // r12
  void *v3; // r14
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  int v6; // esi
  void *v7; // r15
  size_t v8; // r14
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // r13
  unsigned int v12; // r12d
  int v13; // eax
  int v14; // r10d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  size_t v28; // rdx
  unsigned int v29; // r11d
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // eax
  int v39; // r10d
  int v40; // eax
  unsigned int v41; // ebx
  HANDLE v42; // rax
  void *v43; // rax
  unsigned int *v44; // r9
  unsigned int v45; // r11d
  _DWORD *v46; // rcx
  int *v47; // r9
  int v48; // eax
  unsigned __int64 v49; // r9
  unsigned int v50; // r10d
  int v51; // r11d
  _DWORD *v52; // r9
  void *v53; // rcx
  int *v54; // r9
  int v55; // eax
  __int64 v56; // rcx
  unsigned __int64 v57; // r9
  unsigned int v58; // r10d
  int v59; // r11d
  __int64 v60; // rdx
  unsigned int *v61; // r9
  void *v62; // rcx
  __int64 v63; // r13
  int *v64; // r9
  int v65; // eax
  size_t v66; // rdx
  unsigned __int64 v67; // r9
  unsigned int v68; // r10d
  int v69; // r11d
  _DWORD *v70; // r9
  _QWORD *v71; // rax
  int v72; // ebx
  int *v73; // r9
  int v74; // eax
  unsigned __int64 v75; // r9
  unsigned int v76; // r10d
  _DWORD *v77; // r9
  __int64 v78; // r11
  void *v79; // rcx
  int *v80; // r9
  int v81; // eax
  unsigned __int64 v82; // r9
  unsigned int v83; // r10d
  int v84; // r11d
  _DWORD *v85; // r9
  _DWORD *v86; // rcx
  int *v87; // r9
  int v88; // eax
  unsigned __int64 v89; // r9
  unsigned int v90; // r10d
  int v91; // r11d
  _DWORD *v92; // r9
  _DWORD *v93; // rcx
  int v94; // eax
  unsigned int v95; // ecx
  int v96; // r10d
  int v97; // eax
  unsigned int v98; // r10d
  int v99; // r9d
  int v100; // eax
  int v101; // r9d
  int v102; // eax
  int v103; // r9d
  int v104; // eax
  int v105; // r9d
  int v106; // eax
  int v107; // r9d
  int v108; // eax
  size_t v109; // rbx
  unsigned int v110; // r15d
  void *v111; // r13
  int v112; // r12d
  int v113; // esi
  unsigned int v114; // eax
  unsigned int v115; // ebx
  HANDLE v116; // rax
  char *v117; // rax
  char *v118; // rbx
  __int64 v119; // rdx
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
  unsigned __int8 *v134; // rsi
  int v135; // r13d
  _BYTE *v136; // r15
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
  int v165; // eax
  int v166; // eax
  unsigned int v167; // esi
  HANDLE v168; // rax
  _DWORD *v169; // rax
  _DWORD *v170; // rbx
  HANDLE v171; // rax
  void *v172; // rax
  HANDLE v173; // rax
  _OWORD *v174; // rax
  HANDLE v175; // rax
  _QWORD *v176; // rax
  int v177; // esi
  void *v178; // rbx
  HANDLE v179; // rax
  const void **v180; // r14
  int v181; // esi
  unsigned int v182; // eax
  unsigned int v183; // ebx
  HANDLE v184; // rax
  _DWORD *v185; // rax
  void *v186; // rbx
  void *v187; // rcx
  void *v188; // rcx
  int v189; // ebx
  int v190; // eax
  int v191; // ecx
  unsigned int v192; // eax
  int v193; // eax
  unsigned int v194; // r9d
  unsigned int *v195; // rcx
  unsigned int v196; // r14d
  int v197; // r10d
  int v198; // r10d
  unsigned __int64 v199; // rax
  unsigned int *v200; // rcx
  unsigned int v201; // r14d
  int v202; // r9d
  int v203; // r10d
  int v204; // r10d
  unsigned __int64 v205; // rax
  int v206; // r11d
  unsigned int v207; // eax
  unsigned int v208; // ebx
  HANDLE v209; // rax
  unsigned int *v210; // rax
  unsigned int *v211; // rbx
  FARPROC ProcAddress; // rax
  int v213; // eax
  unsigned int v214; // edx
  __int64 v215; // r13
  unsigned __int64 v216; // r14
  signed int v217; // esi
  unsigned __int64 v218; // r8
  unsigned int v219; // ecx
  unsigned int v220; // r10d
  unsigned __int64 v221; // r15
  unsigned int v222; // eax
  unsigned int v223; // r8d
  unsigned __int64 v224; // rcx
  unsigned __int64 v225; // rax
  unsigned int v226; // eax
  unsigned int v227; // r9d
  SIZE_T v228; // r12
  SIZE_T v229; // r8
  unsigned int v230; // eax
  unsigned int v231; // ecx
  unsigned int v232; // eax
  int v233; // r8d
  HANDLE v234; // rax
  _QWORD *v235; // rax
  _QWORD *v236; // rbx
  HANDLE v237; // rax
  void *v238; // rax
  HANDLE v239; // rax
  size_t v240; // rsi
  void *v241; // rax
  const void *v242; // rsi
  HANDLE v243; // rax
  void *v244; // rax
  _DWORD *v245; // r14
  _QWORD *v246; // rbx
  DirectUI *v247; // rbx
  unsigned __int8 *v248; // rsi
  __int64 v249; // r14
  SIZE_T v250; // r14
  DirectUI *v251; // rax
  void *v252; // rdx
  DirectUI *v253; // r15
  unsigned __int8 *v254; // r11
  DirectUI *v255; // rbx
  unsigned int v256; // esi
  int v257; // r9d
  int v258; // r13d
  int v259; // r8d
  SIZE_T v260; // r12
  _BYTE *v261; // r15
  unsigned __int8 *v262; // r14
  int v263; // ebx
  int v264; // r11d
  int v265; // eax
  unsigned int v266; // ebx
  int v267; // esi
  int v268; // r11d
  unsigned int v269; // r9d
  int v270; // esi
  unsigned int v271; // r9d
  int v272; // esi
  int v273; // r9d
  unsigned int v274; // esi
  int v275; // r9d
  int v276; // esi
  int v277; // r9d
  unsigned int v278; // esi
  int v279; // r9d
  int v280; // esi
  unsigned int v281; // r10d
  int v282; // esi
  int v283; // r10d
  int v284; // esi
  int v285; // r10d
  unsigned int v286; // r8d
  int v287; // r10d
  int v288; // r8d
  int v289; // r10d
  unsigned int v290; // r8d
  int v291; // r10d
  unsigned int v292; // ecx
  SIZE_T j; // rax
  int v294; // esi
  int v295; // edx
  int v296; // esi
  __int64 v297; // rdx
  unsigned int v298; // r10d
  SIZE_T v299; // r15
  int v300; // edx
  __int64 v301; // r9
  void *v302; // rbx
  void *v303; // r12
  unsigned int v304; // r13d
  SIZE_T v305; // r9
  SIZE_T v306; // r11
  int *v307; // r9
  SIZE_T v308; // r11
  int v309; // eax
  unsigned __int64 v310; // r9
  unsigned int v311; // r10d
  HANDLE v312; // rax
  void *v313; // r14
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
  void *v325; // rbx
  HANDLE v326; // rax
  _QWORD *v327; // r14
  void *v328; // rbx
  HANDLE v329; // rax
  void *v330; // rbx
  HANDLE v331; // rax
  void *v332; // rbx
  HANDLE v333; // rax
  HANDLE v334; // rax
  void *v335; // rbx
  HANDLE v336; // rax
  int v337; // r9d
  int *v338; // rax
  LPVOID v339; // rcx
  unsigned int v340; // r10d
  int v341; // r9d
  int v342; // r9d
  _QWORD *v343; // rax
  LPVOID v344; // rcx
  unsigned int v345; // r10d
  int v346; // r9d
  int v347; // r9d
  _DWORD *v348; // rax
  LPVOID v349; // rcx
  unsigned int v350; // r10d
  int v351; // r9d
  int v352; // r10d
  const void *v353; // rbx
  LPVOID v354; // rcx
  unsigned int v355; // r11d
  int v356; // r9d
  int v357; // r9d
  _DWORD *v358; // rax
  unsigned int *v359; // rcx
  unsigned int v360; // r14d
  unsigned int v361; // r10d
  unsigned int v362; // r11d
  int v363; // r9d
  int v364; // r9d
  _DWORD *v365; // rax
  int v366; // ecx
  void *v367; // rbx
  HANDLE v368; // rax
  void *v369; // rbx
  HANDLE v370; // rax
  HANDLE v371; // rax
  HANDLE v372; // rax
  int v373; // ebx
  int v375; // eax
  int v376; // edx
  int v377; // eax
  int v378; // edx
  int v379; // eax
  int v380; // eax
  int v381; // edx
  int v382; // eax
  int v383; // edx
  int v384; // eax
  int v385; // edx
  HANDLE v386; // rax
  int v387; // ebx
  int v388; // r10d
  char v389; // r8
  int v390; // eax
  unsigned int v391; // ebx
  int v392; // eax
  int v393; // eax
  void *v394; // r15
  HANDLE v395; // rax
  void *v396; // r15
  HANDLE v397; // rax
  void *v398; // r15
  HANDLE v399; // rax
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  void *v403; // rbx
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  HANDLE v407; // rax
  HANDLE v408; // rax
  signed int LastError; // eax
  void *v410; // r14
  HANDLE v411; // rax
  void *v412; // r14
  HANDLE v413; // rax
  void *v414; // r14
  HANDLE v415; // rax
  HANDLE v416; // rax
  void *v417; // r14
  HANDLE v418; // rax
  void *v419; // r14
  HANDLE v420; // rax
  void *v421; // r14
  HANDLE v422; // rax
  HANDLE v423; // rax
  int v424; // r10d
  char v425; // r8
  int v426; // eax
  unsigned int v427; // r8d
  int v428; // eax
  int v429; // eax
  HANDLE v430; // rax
  void *v431; // r15
  void *v432; // r14
  HANDLE v433; // rax
  void *v434; // rax
  void *v435; // r12
  size_t v436; // r14
  HANDLE v437; // rax
  void *v438; // rax
  void *v439; // r13
  unsigned int v440; // r15d
  unsigned int v441; // r11d
  int v442; // eax
  unsigned int v443; // r11d
  int v444; // r9d
  int v445; // eax
  unsigned int v446; // r11d
  int v447; // r9d
  int v448; // eax
  int v449; // r9d
  unsigned int v450; // ebx
  HANDLE v451; // rax
  void *v452; // rax
  unsigned int *v453; // r9
  unsigned int v454; // r11d
  _DWORD *v455; // rcx
  int v456; // r9d
  int *v457; // r10
  unsigned __int64 v458; // r10
  unsigned int v459; // r9d
  int v460; // r11d
  int v461; // ebx
  _DWORD *v462; // r10
  void *v463; // rcx
  unsigned int v464; // r11d
  int *v465; // r10
  unsigned __int64 v466; // r10
  unsigned int v467; // r9d
  int v468; // r11d
  int v469; // ebx
  unsigned int *v470; // r10
  void *v471; // rcx
  unsigned int v472; // r11d
  int *v473; // r10
  unsigned __int64 v474; // r10
  unsigned int v475; // r9d
  int v476; // r11d
  _DWORD *v477; // r10
  _QWORD *v478; // rax
  unsigned int v479; // ecx
  unsigned int v480; // r9d
  unsigned int v481; // r12d
  unsigned int *v482; // r13
  _QWORD *v483; // r15
  int v484; // ebx
  void *v485; // r9
  unsigned int v486; // eax
  unsigned int v487; // ebx
  HANDLE v488; // rax
  _DWORD *v489; // r14
  __int64 v490; // rdx
  size_t v491; // rcx
  HANDLE v492; // rax
  int v493; // ebx
  int v494; // ebx
  SIZE_T v495; // r14
  _BYTE *v496; // rax
  unsigned __int8 *v497; // r13
  unsigned __int8 v498; // dl
  unsigned __int64 k; // rcx
  int v500; // ebx
  _BYTE *v501; // r11
  unsigned int v502; // r8d
  int v503; // r9d
  int v504; // ebx
  int v505; // r12d
  int v506; // r10d
  char v507; // r8
  int v508; // eax
  unsigned int v509; // ebx
  int v510; // eax
  int v511; // eax
  SIZE_T v512; // r12
  int v513; // r15d
  _BYTE *v514; // rdi
  int v515; // r14d
  unsigned __int8 *v516; // r13
  int v517; // r11d
  int v518; // r10d
  int v519; // eax
  int v520; // r11d
  int v521; // r10d
  int v522; // ebx
  unsigned int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  unsigned int v527; // r9d
  int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  int v532; // ebx
  int v533; // r9d
  unsigned int v534; // ebx
  unsigned int v535; // r9d
  int v536; // ebx
  int v537; // r9d
  int v538; // ebx
  int v539; // r9d
  int v540; // ebx
  int v541; // r9d
  int v542; // ebx
  int v543; // r9d
  unsigned int v544; // ebx
  int v545; // eax
  int v546; // eax
  void *v547; // rbx
  unsigned int v548; // r12d
  HANDLE v549; // rax
  _DWORD *v550; // rax
  _DWORD *v551; // r14
  HANDLE v552; // rax
  void *v553; // rax
  HANDLE v554; // rax
  _OWORD *v555; // rax
  HANDLE v556; // rax
  _QWORD *v557; // rax
  void *v558; // r12
  HANDLE v559; // rax
  void *v560; // r12
  HANDLE v561; // rax
  void *v562; // r12
  HANDLE v563; // rax
  HANDLE v564; // rax
  void *v565; // r14
  HANDLE v566; // rax
  void *v567; // r14
  HANDLE v568; // rax
  void *v569; // r14
  HANDLE v570; // rax
  void *v571; // r14
  HANDLE v572; // rax
  HANDLE v573; // rax
  const void **v574; // r14
  int v575; // ebx
  unsigned int v576; // eax
  unsigned int v577; // ebx
  HANDLE v578; // rax
  _DWORD *v579; // r15
  void *v580; // rcx
  void *v581; // rcx
  HANDLE v582; // rax
  int v583; // r14d
  int v584; // eax
  int v585; // ecx
  unsigned int v586; // eax
  int v587; // eax
  unsigned int v588; // r9d
  unsigned int *v589; // rcx
  unsigned int v590; // r15d
  int v591; // r10d
  int v592; // r10d
  unsigned __int64 v593; // rax
  unsigned int *v594; // rcx
  unsigned int v595; // r15d
  int v596; // r9d
  int v597; // r10d
  int v598; // r10d
  unsigned __int64 v599; // rax
  int v600; // r11d
  unsigned int v601; // eax
  void *v602; // r14
  HANDLE v603; // rax
  _QWORD *v604; // r14
  void *v605; // r12
  HANDLE v606; // rax
  void *v607; // r12
  HANDLE v608; // rax
  void *v609; // r12
  HANDLE v610; // rax
  HANDLE v611; // rax
  void *v612; // r14
  HANDLE v613; // rax
  void *v614; // r14
  HANDLE v615; // rax
  void *v616; // r14
  HANDLE v617; // rax
  void *v618; // r14
  HANDLE v619; // rax
  void *v620; // r14
  HANDLE v621; // rax
  HANDLE v622; // rax
  void *v623; // r14
  HANDLE v624; // rax
  unsigned int *v625; // rbx
  unsigned int v626; // r9d
  int v627; // r10d
  __int64 v628; // r11
  int *v629; // rax
  int v630; // r9d
  unsigned int v631; // ebx
  HANDLE v632; // rax
  unsigned int *v633; // rax
  FARPROC v634; // rax
  int v635; // eax
  unsigned int v636; // edx
  signed int v637; // eax
  unsigned int v638; // r10d
  unsigned __int64 v639; // r15
  signed int v640; // ebx
  unsigned __int64 v641; // r8
  unsigned __int64 v642; // rax
  unsigned int v643; // ecx
  unsigned int v644; // r11d
  unsigned __int64 v645; // r12
  unsigned int v646; // eax
  unsigned int v647; // r8d
  unsigned __int64 v648; // rcx
  unsigned __int64 v649; // rax
  unsigned int v650; // eax
  unsigned int v651; // r9d
  SIZE_T v652; // r13
  size_t v653; // r8
  unsigned int v654; // eax
  unsigned int v655; // ecx
  unsigned int v656; // eax
  int v657; // r8d
  HANDLE v658; // rax
  _QWORD *v659; // rax
  size_t v660; // r14
  unsigned int v661; // r14d
  size_t v662; // rbx
  unsigned int v663; // eax
  unsigned __int64 v664; // r12
  DirectUI *v665; // rax
  unsigned __int64 v666; // rdx
  DirectUI *v667; // r15
  unsigned __int8 *v668; // r11
  DirectUI *v669; // r10
  int v670; // r13d
  int v671; // r8d
  int v672; // r9d
  int v673; // r14d
  int v674; // eax
  HANDLE v675; // rax
  size_t v676; // rbx
  void *v677; // rax
  HANDLE v678; // rax
  size_t v679; // rbx
  void *v680; // rax
  const void *v681; // r15
  HANDLE v682; // rax
  void *v683; // rax
  void *v684; // r15
  HANDLE v685; // rax
  void *v686; // r15
  HANDLE v687; // rax
  void *v688; // r15
  HANDLE v689; // rax
  HANDLE v690; // rax
  _QWORD *v691; // r14
  void *v692; // r12
  HANDLE v693; // rax
  void *v694; // r12
  HANDLE v695; // rax
  void *v696; // r12
  HANDLE v697; // rax
  HANDLE v698; // rax
  unsigned int v699; // r8d
  int v700; // eax
  int v701; // eax
  unsigned __int64 v702; // rax
  int v703; // edi
  _BYTE *v704; // r15
  unsigned __int8 *v705; // r12
  unsigned __int64 v706; // rdx
  int v707; // ebx
  int v708; // r11d
  int v709; // eax
  int v710; // ebx
  int v711; // r14d
  int v712; // r11d
  unsigned int v713; // r9d
  int v714; // r14d
  unsigned int v715; // r9d
  int v716; // r14d
  int v717; // r9d
  unsigned int v718; // r14d
  int v719; // r9d
  int v720; // r14d
  int v721; // r9d
  unsigned int v722; // r14d
  int v723; // r9d
  int v724; // r14d
  unsigned int v725; // r10d
  int v726; // r14d
  int v727; // r10d
  int v728; // r14d
  int v729; // r10d
  unsigned int v730; // r14d
  int v731; // r10d
  int v732; // r14d
  int v733; // r10d
  unsigned int v734; // r14d
  int v735; // r10d
  int v736; // ecx
  unsigned __int64 m; // rax
  DirectUI *v738; // r14
  int v739; // ebx
  HANDLE v740; // rax
  int v741; // edx
  int v742; // ebx
  __int64 v743; // rdx
  unsigned int v744; // r10d
  SIZE_T v745; // r12
  int v746; // edx
  __int64 v747; // r9
  const void *v748; // r14
  void *v749; // r13
  SIZE_T v750; // r9
  SIZE_T v751; // r11
  int *v752; // r9
  SIZE_T v753; // r11
  int v754; // eax
  unsigned __int64 v755; // r9
  unsigned int v756; // r10d
  HANDLE v757; // rax
  int v758; // r9d
  _QWORD *v759; // rax
  void *v760; // rbx
  HANDLE v761; // rax
  void *v762; // rbx
  HANDLE v763; // rax
  HANDLE v764; // rax
  HANDLE v765; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  int v767[2]; // [rsp+40h] [rbp-C8h] BYREF
  void *v768; // [rsp+48h] [rbp-C0h]
  void *v769; // [rsp+50h] [rbp-B8h]
  size_t v770; // [rsp+58h] [rbp-B0h] BYREF
  size_t v771; // [rsp+60h] [rbp-A8h] BYREF
  void *v772; // [rsp+68h] [rbp-A0h]
  int v773; // [rsp+70h] [rbp-98h]
  int v774; // [rsp+74h] [rbp-94h]
  int v775; // [rsp+78h] [rbp-90h]
  int v776; // [rsp+7Ch] [rbp-8Ch]
  int v777; // [rsp+80h] [rbp-88h]
  int v778; // [rsp+84h] [rbp-84h]
  int v779; // [rsp+88h] [rbp-80h]
  unsigned int v780; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v781; // [rsp+90h] [rbp-78h]
  void *v782; // [rsp+98h] [rbp-70h] BYREF
  void *v783; // [rsp+A0h] [rbp-68h] BYREF
  size_t v784; // [rsp+A8h] [rbp-60h] BYREF
  void *v785; // [rsp+B0h] [rbp-58h]
  void *v786; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v787; // [rsp+C0h] [rbp-48h] BYREF
  void *v788; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v789; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v790; // [rsp+D8h] [rbp-30h]
  unsigned int v791; // [rsp+DCh] [rbp-2Ch]
  int v792; // [rsp+E0h] [rbp-28h]
  SIZE_T v793; // [rsp+E8h] [rbp-20h] BYREF
  size_t pcchLength; // [rsp+F0h] [rbp-18h] BYREF
  int v795; // [rsp+F8h] [rbp-10h]
  unsigned int v796; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v797; // [rsp+100h] [rbp-8h] BYREF
  int v798; // [rsp+104h] [rbp-4h]
  unsigned int v799; // [rsp+108h] [rbp+0h]
  unsigned int v800; // [rsp+10Ch] [rbp+4h]
  unsigned __int64 v801; // [rsp+110h] [rbp+8h]
  LPVOID v802; // [rsp+118h] [rbp+10h]
  void *v803; // [rsp+120h] [rbp+18h] BYREF
  int v804; // [rsp+128h] [rbp+20h]
  int v805; // [rsp+12Ch] [rbp+24h]
  int v806; // [rsp+130h] [rbp+28h]
  int v807; // [rsp+134h] [rbp+2Ch]
  int v808; // [rsp+138h] [rbp+30h]
  int v809; // [rsp+13Ch] [rbp+34h]
  unsigned int v810; // [rsp+140h] [rbp+38h] BYREF
  int v811; // [rsp+144h] [rbp+3Ch]
  int v812; // [rsp+148h] [rbp+40h]
  unsigned int v813; // [rsp+14Ch] [rbp+44h]
  unsigned int v814; // [rsp+150h] [rbp+48h] BYREF
  LPVOID v815; // [rsp+158h] [rbp+50h]
  int v816; // [rsp+160h] [rbp+58h]
  int v817; // [rsp+168h] [rbp+60h]
  int v818; // [rsp+16Ch] [rbp+64h]
  int v819; // [rsp+170h] [rbp+68h]
  unsigned int v820; // [rsp+174h] [rbp+6Ch]
  DirectUI *v821; // [rsp+178h] [rbp+70h]
  DirectUI *v822; // [rsp+180h] [rbp+78h]
  LPVOID v823; // [rsp+188h] [rbp+80h]
  unsigned int v824; // [rsp+190h] [rbp+88h]
  unsigned int v825; // [rsp+194h] [rbp+8Ch]
  unsigned int v826; // [rsp+198h] [rbp+90h] BYREF
  int v827; // [rsp+19Ch] [rbp+94h]
  unsigned int v828; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v829; // [rsp+1A8h] [rbp+A0h]
  LPVOID v830; // [rsp+1B0h] [rbp+A8h]
  unsigned int v831; // [rsp+1B8h] [rbp+B0h]
  unsigned int v832; // [rsp+1BCh] [rbp+B4h]
  unsigned int v833; // [rsp+1C0h] [rbp+B8h] BYREF
  int v834; // [rsp+1C4h] [rbp+BCh]
  LPVOID v835; // [rsp+1C8h] [rbp+C0h]
  LPVOID v836; // [rsp+1D0h] [rbp+C8h]
  int v837; // [rsp+1D8h] [rbp+D0h]
  int v838; // [rsp+1DCh] [rbp+D4h]
  int v839; // [rsp+1E0h] [rbp+D8h]
  int v840; // [rsp+1E4h] [rbp+DCh]
  int v841; // [rsp+1E8h] [rbp+E0h]
  int v842; // [rsp+1ECh] [rbp+E4h]
  int v843; // [rsp+1F0h] [rbp+E8h]
  int v844; // [rsp+1F8h] [rbp+F0h]
  int v845; // [rsp+200h] [rbp+F8h]
  int v846; // [rsp+204h] [rbp+FCh]
  int v847; // [rsp+208h] [rbp+100h]
  int v848; // [rsp+20Ch] [rbp+104h]
  int v849; // [rsp+210h] [rbp+108h]
  int v850; // [rsp+214h] [rbp+10Ch]
  unsigned int v851; // [rsp+218h] [rbp+110h]
  LPVOID v852; // [rsp+220h] [rbp+118h]
  int *v853; // [rsp+228h] [rbp+120h] BYREF
  int v854; // [rsp+230h] [rbp+128h]
  LPVOID lpMem; // [rsp+238h] [rbp+130h]
  int v856; // [rsp+240h] [rbp+138h]
  int v857; // [rsp+248h] [rbp+140h]
  int v858; // [rsp+24Ch] [rbp+144h]
  unsigned int v859; // [rsp+250h] [rbp+148h]
  int v860; // [rsp+254h] [rbp+14Ch]
  size_t v861; // [rsp+258h] [rbp+150h]
  unsigned __int64 v862; // [rsp+260h] [rbp+158h]
  unsigned __int64 v863; // [rsp+268h] [rbp+160h]
  void *v864; // [rsp+270h] [rbp+168h]
  unsigned __int64 v865; // [rsp+278h] [rbp+170h]
  SIZE_T v866; // [rsp+280h] [rbp+178h]
  size_t Size; // [rsp+288h] [rbp+180h]
  size_t v868; // [rsp+290h] [rbp+188h]
  unsigned __int64 v869; // [rsp+298h] [rbp+190h]
  size_t v870; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v871; // [rsp+2A8h] [rbp+1A0h]
  int v872; // [rsp+2B0h] [rbp+1A8h]
  unsigned int v873; // [rsp+2B4h] [rbp+1ACh]
  SIZE_T v874; // [rsp+2B8h] [rbp+1B0h]
  __int64 *v875; // [rsp+2C0h] [rbp+1B8h]
  __int64 v876; // [rsp+2C8h] [rbp+1C0h]
  _OWORD *v877; // [rsp+2D0h] [rbp+1C8h]
  __int64 v878; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v879; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v880; // [rsp+2E8h] [rbp+1E0h]
  HMODULE phModule; // [rsp+2F0h] [rbp+1E8h] BYREF
  int *v882; // [rsp+2F8h] [rbp+1F0h]
  _QWORD *v883; // [rsp+300h] [rbp+1F8h]
  _DWORD *v884; // [rsp+308h] [rbp+200h]
  const void *v885; // [rsp+310h] [rbp+208h]
  _DWORD *v886; // [rsp+318h] [rbp+210h]
  _DWORD *v887; // [rsp+320h] [rbp+218h]
  __int64 v888; // [rsp+328h] [rbp+220h]
  void *v889; // [rsp+330h] [rbp+228h]
  void *v890; // [rsp+338h] [rbp+230h]
  unsigned __int64 v891; // [rsp+340h] [rbp+238h]
  unsigned __int64 v892; // [rsp+348h] [rbp+240h]
  SIZE_T v893; // [rsp+350h] [rbp+248h]
  __int64 *v894; // [rsp+358h] [rbp+250h]
  __int64 v895; // [rsp+360h] [rbp+258h]
  _OWORD *v896; // [rsp+368h] [rbp+260h]
  __int64 v897; // [rsp+370h] [rbp+268h]
  unsigned __int64 v898; // [rsp+378h] [rbp+270h]
  unsigned __int64 v899; // [rsp+380h] [rbp+278h]
  HMODULE hModule; // [rsp+388h] [rbp+280h] BYREF
  int v901; // [rsp+390h] [rbp+288h]
  void *Src; // [rsp+398h] [rbp+290h]
  void *v903; // [rsp+3A0h] [rbp+298h]
  _QWORD v904[2]; // [rsp+3A8h] [rbp+2A0h] BYREF
  int v905; // [rsp+3B8h] [rbp+2B0h]
  unsigned int v906; // [rsp+3BCh] [rbp+2B4h]
  int v907; // [rsp+3C0h] [rbp+2B8h]
  _QWORD v908[2]; // [rsp+3C8h] [rbp+2C0h] BYREF
  int v909; // [rsp+3D8h] [rbp+2D0h]
  unsigned int v910; // [rsp+3DCh] [rbp+2D4h]
  int v911; // [rsp+3E0h] [rbp+2D8h]
  int *v912; // [rsp+3E8h] [rbp+2E0h]
  _QWORD *v913; // [rsp+3F0h] [rbp+2E8h]
  __int64 v914; // [rsp+3F8h] [rbp+2F0h]
  int v915; // [rsp+400h] [rbp+2F8h]

  v0 = 0;
  v853 = 0LL;
  v805 = 0;
  v827 = 0;
  v803 = 0LL;
  v811 = 0;
  v828 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v803, (__int64)v1);
  v864 = v803;
  if ( !v803 )
  {
    v6 = -2147024882;
    goto LABEL_1039;
  }
  v834 = 0;
  v771 = 0LL;
  v772 = 0LL;
  v2 = 0LL;
  v801 = 0LL;
  v3 = 0LL;
  v802 = 0LL;
  Src = &unk_1805EF7B0;
  v798 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v804 = -1;
  v6 = -1073741801;
  v7 = v5;
  if ( v5 )
  {
    memcpy_0(v5, Src, Size);
    v8 = (unsigned int)Size;
    v2 = v7;
    v768 = v7;
    v868 = 8LL;
    v903 = &unk_1805EF7A0;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      v3 = 0LL;
      goto LABEL_452;
    }
    memcpy_0(v10, v903, v868);
    v12 = v868;
    v769 = v11;
    v869 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = RtlUIntAdd(4u, 4, v767);
    v14 = v792;
    v6 = v13;
    if ( v13 >= 0 )
      v14 = v767[0];
    v792 = v14;
    if ( v13 < 0 )
      goto LABEL_476;
    v15 = RtlUIntAdd(0, v14, &dwBytes);
    v6 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_476;
    v17 = RtlUIntAdd(v16, v8, v767);
    v6 = v17;
    if ( v17 >= 0 )
      v18 = v767[0];
    v792 = v18;
    if ( v17 < 0 )
      goto LABEL_476;
    v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
    v6 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_476;
    v21 = RtlUIntAdd(v20, v12, v767);
    v6 = v21;
    if ( v21 >= 0 )
      v22 = v767[0];
    v792 = v22;
    if ( v21 < 0 )
      goto LABEL_476;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v6 = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_476;
    v25 = RtlUIntAdd(v24, 8, v767);
    v6 = v25;
    if ( v25 >= 0 )
      v26 = v767[0];
    v792 = v26;
    if ( v25 < 0 )
      goto LABEL_476;
    v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
    v6 = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_476;
    if ( StringCchLengthW(L"Personalization-Enabled", v28, &pcchLength) < 0 )
    {
      v6 = -1073741762;
      goto LABEL_476;
    }
    v30 = RtlUIntAdd(v29, 2 * ((int)pcchLength + 1), v767);
    v6 = v30;
    if ( v30 >= 0 )
      v31 = v767[0];
    v792 = v31;
    if ( v30 < 0 )
      goto LABEL_476;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v6 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_476;
    v34 = RtlUIntAdd(v33, v33, v767);
    v6 = v34;
    if ( v34 >= 0 )
      v35 = v767[0];
    v792 = v35;
    if ( v34 < 0 )
      goto LABEL_476;
    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
    v6 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_476;
    v38 = RtlUIntAdd(v37, v37, v767);
    v6 = v38;
    if ( v38 >= 0 )
      v39 = v767[0];
    v792 = v39;
    if ( v38 < 0 )
      goto LABEL_476;
    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
    v6 = v40 | 0x10000000;
    if ( v40 < 0 )
      goto LABEL_476;
    HIDWORD(v771) = dwBytes;
    v41 = dwBytes;
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, v41);
    if ( !v43 )
    {
      v6 = -1073741801;
      goto LABEL_476;
    }
    v772 = v43;
    LODWORD(v771) = 0;
    v856 = 0;
    v6 = RtlULongLongAdd((unsigned __int64)v43, 4LL, &v788);
    if ( v6 >= 0 )
    {
      if ( v44 + 2 > (unsigned int *)((char *)v44 + HIDWORD(v771)) )
        goto LABEL_475;
      v46 = v788;
      *v44 = v45;
      *v46 = v856;
      LODWORD(v771) = v771 + 1;
    }
    if ( v6 < 0 )
      goto LABEL_476;
    if ( !(_DWORD)v8 )
    {
      v6 = -1073741811;
      goto LABEL_49;
    }
    if ( !v772 )
    {
      v375 = RtlUIntAdd(v45, v8, v767);
      v376 = v818;
      v6 = v375;
      if ( v375 >= 0 )
        v376 = v767[0];
      v818 = v376;
      if ( v375 >= 0 )
      {
        v6 = RtlUIntAdd(HIDWORD(v771), v376, (_DWORD *)&v771 + 1);
        if ( v6 >= 0 )
        {
          LODWORD(v771) = v771 + 1;
          goto LABEL_50;
        }
      }
      goto LABEL_49;
    }
    v47 = (int *)v772;
    v770 = (size_t)v772;
    if ( (_DWORD)v771 )
    {
      while ( 1 )
      {
        v48 = RtlUIntAdd(4u, *v47, v767);
        v6 = v48;
        if ( v48 >= 0 )
          v50 = v767[0];
        v818 = v50;
        if ( v48 < 0 )
          break;
        v6 = RtlULongLongAdd(v49, v50, &v770);
        if ( v6 < 0 )
          break;
        v47 = (int *)v770;
        if ( v51 + 1 >= (unsigned int)v771 )
          goto LABEL_46;
      }
LABEL_49:
      if ( v6 >= 0 )
      {
LABEL_50:
        if ( !v12 )
        {
          v6 = -1073741811;
          goto LABEL_61;
        }
        if ( !v772 )
        {
          v63 = 4LL;
          v377 = RtlUIntAdd(4u, v12, v767);
          v378 = v819;
          v6 = v377;
          if ( v377 >= 0 )
            v378 = v767[0];
          v819 = v378;
          if ( v377 >= 0 )
          {
            v6 = RtlUIntAdd(HIDWORD(v771), v378, (_DWORD *)&v771 + 1);
            if ( v6 >= 0 )
            {
              LODWORD(v771) = v771 + 1;
              goto LABEL_63;
            }
          }
LABEL_62:
          if ( v6 < 0 )
            goto LABEL_498;
LABEL_63:
          v871 = v869;
          if ( v772 )
          {
            v64 = (int *)v772;
            v770 = (size_t)v772;
            if ( (_DWORD)v771 )
            {
              while ( 1 )
              {
                v65 = RtlUIntAdd(v63, *v64, v767);
                v6 = v65;
                if ( v65 >= 0 )
                  v68 = v767[0];
                v820 = v68;
                if ( v65 < 0 )
                  break;
                v6 = RtlULongLongAdd(v67, v68, &v770);
                if ( v6 < 0 )
                  break;
                v64 = (int *)v770;
                if ( v69 + 1 >= (unsigned int)v771 )
                  goto LABEL_70;
              }
            }
            else
            {
LABEL_70:
              v6 = RtlULongLongAdd((unsigned __int64)v64, v63, &v788);
              if ( v6 >= 0 )
              {
                if ( v70 + 3 > (_DWORD *)((char *)v772 + HIDWORD(v771)) )
                {
                  v6 = -1073741789;
                  goto LABEL_498;
                }
                v71 = v788;
                *v70 = 8;
                *v71 = v871;
                LODWORD(v771) = v771 + 1;
              }
            }
          }
          else
          {
            v379 = RtlUIntAdd(v63, 8, v767);
            v66 = v820;
            v6 = v379;
            if ( v379 >= 0 )
              v66 = (unsigned int)v767[0];
            v820 = v66;
            if ( v379 >= 0 )
            {
              v6 = RtlUIntAdd(HIDWORD(v771), v66, (_DWORD *)&v771 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v771) = v771 + 1;
                goto LABEL_74;
              }
            }
          }
          if ( v6 < 0 )
            goto LABEL_498;
LABEL_74:
          if ( StringCchLengthW(L"Personalization-Enabled", v66, &v770) < 0 )
          {
            v6 = -1073741762;
            goto LABEL_498;
          }
          v6 = RtlULongLongAdd(v770, 1LL, &v770);
          if ( v6 >= 0 )
          {
            if ( 2 * (_DWORD)v770 )
            {
              if ( v772 )
              {
                v72 = 0;
                v73 = (int *)v772;
                v770 = (size_t)v772;
                if ( (_DWORD)v771 )
                {
                  while ( 1 )
                  {
                    v74 = RtlUIntAdd(v63, *v73, v767);
                    v6 = v74;
                    if ( v74 >= 0 )
                      v76 = v767[0];
                    v806 = v76;
                    if ( v74 < 0 )
                      break;
                    v6 = RtlULongLongAdd(v75, v76, &v770);
                    if ( v6 < 0 )
                      break;
                    v73 = (int *)v770;
                    if ( ++v72 >= (unsigned int)v771 )
                      goto LABEL_84;
                  }
                }
                else
                {
LABEL_84:
                  v6 = RtlULongLongAdd((unsigned __int64)v73, v63, &v788);
                  if ( v6 >= 0 )
                  {
                    if ( (char *)v77 + v78 + 4 > (char *)v772 + HIDWORD(v771) )
                    {
                      v6 = -1073741789;
                    }
                    else
                    {
                      v79 = v788;
                      *v77 = v78;
                      memcpy_0(v79, L"Personalization-Enabled", (unsigned int)v78);
                      LODWORD(v771) = v771 + 1;
                    }
                  }
                }
              }
              else
              {
                v380 = RtlUIntAdd(v63, 2 * (int)v770, v767);
                v381 = v806;
                v6 = v380;
                if ( v380 >= 0 )
                  v381 = v767[0];
                v806 = v381;
                if ( v380 >= 0 )
                {
                  v6 = RtlUIntAdd(HIDWORD(v771), v381, (_DWORD *)&v771 + 1);
                  if ( v6 >= 0 )
                  {
                    LODWORD(v771) = v771 + 1;
                    v6 = 0;
                  }
                }
              }
            }
            else
            {
              v6 = -1073741811;
            }
          }
          if ( v6 < 0 )
            goto LABEL_498;
          v854 = v811;
          if ( v772 )
          {
            v80 = (int *)v772;
            v770 = (size_t)v772;
            if ( (_DWORD)v771 )
            {
              while ( 1 )
              {
                v81 = RtlUIntAdd(v63, *v80, v767);
                v6 = v81;
                if ( v81 >= 0 )
                  v83 = v767[0];
                v807 = v83;
                if ( v81 < 0 )
                  break;
                v6 = RtlULongLongAdd(v82, v83, &v770);
                if ( v6 < 0 )
                  break;
                v80 = (int *)v770;
                if ( v84 + 1 >= (unsigned int)v771 )
                  goto LABEL_95;
              }
            }
            else
            {
LABEL_95:
              v6 = RtlULongLongAdd((unsigned __int64)v80, v63, &v788);
              if ( v6 >= 0 )
              {
                if ( v85 + 2 > (_DWORD *)((char *)v772 + HIDWORD(v771)) )
                  goto LABEL_513;
                v86 = v788;
                *v85 = v63;
                *v86 = v854;
                LODWORD(v771) = v771 + 1;
              }
            }
          }
          else
          {
            v382 = RtlUIntAdd(v63, v63, v767);
            v383 = v807;
            v6 = v382;
            if ( v382 >= 0 )
              v383 = v767[0];
            v807 = v383;
            if ( v382 >= 0 )
            {
              v6 = RtlUIntAdd(HIDWORD(v771), v383, (_DWORD *)&v771 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v771) = v771 + 1;
LABEL_99:
                v816 = v63;
                if ( !v772 )
                {
                  v384 = RtlUIntAdd(v63, v63, v767);
                  v385 = v808;
                  v6 = v384;
                  if ( v384 >= 0 )
                    v385 = v767[0];
                  v808 = v385;
                  if ( v384 >= 0 )
                  {
                    v6 = RtlUIntAdd(HIDWORD(v771), v385, (_DWORD *)&v771 + 1);
                    if ( v6 >= 0 )
                    {
                      LODWORD(v771) = v771 + 1;
LABEL_110:
                      v94 = RtlUIntAdd(v63, v63, v767);
                      v96 = v795;
                      v6 = v94;
                      if ( v94 >= 0 )
                        v96 = v767[0];
                      v795 = v96;
                      if ( v94 < 0 )
                        goto LABEL_519;
                      LODWORD(dwBytes) = v96;
                      v97 = RtlUIntAdd(v95, 8, v767);
                      v99 = v98;
                      v6 = v97;
                      if ( v97 >= 0 )
                        v99 = v767[0];
                      v795 = v99;
                      if ( v97 < 0 )
                        goto LABEL_519;
                      v6 = RtlUIntAdd(v98, v99, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_519;
                      v100 = RtlUIntAdd(v63, v63, v767);
                      v6 = v100;
                      if ( v100 >= 0 )
                        v101 = v767[0];
                      v795 = v101;
                      if ( v100 < 0 )
                        goto LABEL_519;
                      v6 = RtlUIntAdd(dwBytes, v101, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_519;
                      v102 = RtlUIntAdd(v63, v63, v767);
                      v6 = v102;
                      if ( v102 >= 0 )
                        v103 = v767[0];
                      v795 = v103;
                      if ( v102 < 0 )
                        goto LABEL_519;
                      v6 = RtlUIntAdd(dwBytes, v103, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_519;
                      v104 = RtlUIntAdd(v63, v63, v767);
                      v6 = v104;
                      if ( v104 >= 0 )
                        v105 = v767[0];
                      v795 = v105;
                      if ( v104 < 0 )
                        goto LABEL_519;
                      v6 = RtlUIntAdd(dwBytes, v105, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_519;
                      v106 = RtlUIntAdd(v63, v63, v767);
                      v6 = v106;
                      if ( v106 >= 0 )
                        v107 = v767[0];
                      v795 = v107;
                      if ( v106 < 0 )
                      {
LABEL_519:
                        v108 = v816;
                      }
                      else
                      {
                        v6 = RtlUIntAdd(dwBytes, v107, &dwBytes);
                        v108 = v816;
                        if ( v6 >= 0 )
                          v108 = dwBytes;
                      }
                      v767[0] = v108;
                      if ( v6 >= 0 )
                      {
                        v109 = 0LL;
                        v835 = 0LL;
                        v770 = 0LL;
                        v110 = 0;
                        v111 = 0LL;
                        v823 = 0LL;
                        v112 = 0;
                        pcchLength = 0LL;
                        v790 = 0;
                        v815 = 0LL;
                        v789 = 0LL;
                        v800 = 0;
                        v865 = __rdtsc();
                        v796 = 8;
                        v113 = RtlUIntAdd(8u, SHIDWORD(v771), &v796);
                        if ( v113 >= 0 )
                        {
                          v114 = (v796 + 7) & 0xFFFFFFF8;
                          if ( v114 < v796 )
                          {
                            v113 = -1073741675;
                          }
                          else
                          {
                            v796 = (v796 + 7) & 0xFFFFFFF8;
                            v115 = v114;
                            v116 = GetProcessHeap();
                            v117 = (char *)HeapAlloc(v116, 8u, v115);
                            v118 = v117;
                            if ( v117 )
                            {
                              v786 = v117;
                              *(_DWORD *)v117 = v771;
                              v113 = RtlULongLongAdd((unsigned __int64)v117, 4LL, &v786);
                              if ( v113 >= 0 )
                              {
                                v120 = v786;
                                *(_DWORD *)v786 = HIDWORD(v771);
                                v113 = RtlULongLongAdd((unsigned __int64)v120, v119, &v786);
                                if ( v113 >= 0 )
                                {
                                  *(_QWORD *)&v118[v796 - 8] = v865;
                                  memcpy_0(v786, v772, HIDWORD(v771));
                                  v110 = v796;
                                  v770 = (size_t)v118;
                                  v118 = 0LL;
                                }
                              }
                              if ( v118 )
                              {
                                v386 = GetProcessHeap();
                                HeapFree(v386, 0, v118);
                              }
                              v109 = v770;
                            }
                            else
                            {
                              v113 = -1073741801;
                              v109 = 0LL;
                            }
                          }
                        }
                        v6 = v113 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_346;
                        v875 = 0LL;
                        v121 = 0LL;
                        v876 = 0LL;
                        v877 = 0LL;
                        v878 = 0LL;
                        lpMem = 0LL;
                        v874 = 0LL;
                        if ( v109 )
                        {
                          v122 = v110;
                          v786 = (void *)v110;
                          if ( v110
                            && (v787 = v110 + 8LL,
                                v123 = DirectUI::HAlloc((DirectUI *)v787),
                                v793 = (SIZE_T)v123,
                                (v124 = v123) != 0LL) )
                          {
                            v125 = 0;
                            for ( i = 0LL; i < v110; ++i )
                              v125 ^= *(_BYTE *)(i + v109);
                            v127 = (unsigned __int8 *)v109;
                            v780 = 0;
                            v128 = -1;
                            LODWORD(dwBytes) = 0;
                            v776 = -1;
                            LODWORD(v782) = 0;
                            v129 = v123;
                            v130 = 0;
                            v131 = v122 & 7;
                            if ( (v122 & 7) != 0 )
                            {
                              LODWORD(v782) = 0;
                              v387 = 0;
                              LODWORD(dwBytes) = 0;
                              v388 = 0;
                              v389 = 56;
                              do
                              {
                                v390 = *v127;
                                if ( v388 >= 4 )
                                  v387 |= v390 << v389;
                                else
                                  v112 |= v390 << (v389 - 32);
                                ++v388;
                                v389 -= 8;
                                ++v127;
                              }
                              while ( v388 < v131 );
                              LODWORD(v782) = v112;
                              LODWORD(dwBytes) = v387;
                              v391 = v387 ^ 0x42F6B18D;
                              v130 = v112 ^ 0xB17A307A;
                              v776 = v391;
                              v780 = v112 ^ 0xB17A307A;
                              v392 = 0;
                              if ( (v122 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v392 >= 4 )
                                  {
                                    v391 = __ROL4__(v391, 8);
                                    *v129 = v391;
                                  }
                                  else
                                  {
                                    v130 = __ROL4__(v130, 8);
                                    *v129 = v130;
                                  }
                                  ++v392;
                                  ++v129;
                                }
                                while ( v392 < v131 );
                                v130 = v780;
                                v391 = v776;
                              }
                              v393 = v131 - 4;
                              if ( v131 - 4 <= 0 )
                              {
                                v128 = 0;
                                v776 = 0;
                                if ( v393 < 0 )
                                {
                                  v130 = v130 >> (-8 * v393) << (-8 * v393);
                                  v780 = v130;
                                }
                              }
                              else
                              {
                                v128 = v391 >> (8 * (4 - v393)) << (8 * (4 - v393));
                                v776 = v128;
                              }
                            }
                            v132 = v122 >> 3;
                            if ( v122 >> 3 )
                            {
                              v133 = dwBytes;
                              v134 = v127 + 2;
                              v135 = (int)v782;
                              v136 = v129 + 7;
                              do
                              {
                                v137 = *(v134 - 1) | (*(v134 - 2) << 8);
                                v138 = v134[2] << 8;
                                v139 = *v134;
                                v134 += 8;
                                v140 = *(v134 - 7) | ((v139 | (v137 << 8)) << 8);
                                v141 = *(v134 - 3) | ((*(v134 - 4) | ((*(v134 - 5) | v138) << 8)) << 8);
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
                                v780 = v135 ^ v165;
                                v135 = v140;
                                v166 = v164 ^ v133 ^ v165 ^ 0x79AB814F;
                                v133 = v141;
                                v776 = v166;
                                *(v136 - 4) = v780;
                                v780 = __ROR4__(v780, 8);
                                *v136 = v776;
                                v136 += 8;
                                v776 = __ROR4__(v776, 8);
                                *(v136 - 13) = v780;
                                v780 = __ROR4__(v780, 8);
                                *(v136 - 9) = v776;
                                v776 = __ROR4__(v776, 8);
                                *(v136 - 14) = v780;
                                v780 = __ROR4__(v780, 8);
                                *(v136 - 10) = v776;
                                v776 = __ROR4__(v776, 8);
                                *(v136 - 15) = v780;
                                *(v136 - 11) = v776;
                                v130 = __ROR4__(v780, 8);
                                v128 = __ROR4__(v776, 8);
                                v780 = v130;
                                v776 = v128;
                                --v132;
                              }
                              while ( v132 );
                              v122 = (unsigned __int64)v786;
                              v121 = 0LL;
                              v124 = (char *)v793;
                            }
                            *(_QWORD *)&v124[v122] = v125;
                            v167 = v787;
                            v874 = v787;
                            lpMem = v124;
                            v875 = &qword_1805EF7A8;
                            v876 = 8LL;
                            v878 = 160LL;
                            v877 = xmmword_1805EF700;
                            v168 = GetProcessHeap();
                            v169 = HeapAlloc(v168, 8u, 0x30uLL);
                            v170 = v169;
                            if ( v169 )
                            {
                              *v169 = v167;
                              v171 = GetProcessHeap();
                              v172 = HeapAlloc(v171, 8u, v167);
                              if ( !v172 )
                                goto LABEL_539;
                              *((_QWORD *)v170 + 1) = v172;
                              memcpy_0(v172, v124, v167);
                              v170[4] = 160;
                              v173 = GetProcessHeap();
                              v174 = HeapAlloc(v173, 8u, 0xA0uLL);
                              if ( !v174 )
                                goto LABEL_539;
                              *((_QWORD *)v170 + 3) = v174;
                              *v174 = xmmword_1805EF700[0];
                              v174[1] = xmmword_1805EF700[1];
                              v174[2] = xmmword_1805EF700[2];
                              v174[3] = xmmword_1805EF700[3];
                              v174[4] = xmmword_1805EF700[4];
                              v174[5] = xmmword_1805EF700[5];
                              v174[6] = xmmword_1805EF700[6];
                              v174[7] = xmmword_1805EF700[7];
                              v174[8] = xmmword_1805EF700[8];
                              v174[9] = xmmword_1805EF700[9];
                              v170[8] = 8;
                              v175 = GetProcessHeap();
                              v176 = HeapAlloc(v175, 8u, 8uLL);
                              if ( v176 )
                              {
                                *((_QWORD *)v170 + 5) = v176;
                                v121 = v170;
                                *v176 = qword_1805EF7A8;
                                v177 = 0;
                                v170 = 0LL;
                              }
                              else
                              {
LABEL_539:
                                v177 = -1073741801;
                              }
                              if ( v170 )
                              {
                                v394 = (void *)*((_QWORD *)v170 + 1);
                                if ( v394 )
                                {
                                  v395 = GetProcessHeap();
                                  HeapFree(v395, 0, v394);
                                  *((_QWORD *)v170 + 1) = 0LL;
                                }
                                v396 = (void *)*((_QWORD *)v170 + 3);
                                if ( v396 )
                                {
                                  v397 = GetProcessHeap();
                                  HeapFree(v397, 0, v396);
                                  *((_QWORD *)v170 + 3) = 0LL;
                                }
                                v398 = (void *)*((_QWORD *)v170 + 5);
                                if ( v398 )
                                {
                                  v399 = GetProcessHeap();
                                  HeapFree(v399, 0, v398);
                                  *((_QWORD *)v170 + 5) = 0LL;
                                }
                                v400 = GetProcessHeap();
                                HeapFree(v400, 0, v170);
                              }
                            }
                            else
                            {
                              v177 = -1073741801;
                            }
                            v112 = 0;
                            if ( v177 >= 0 )
                            {
                              v835 = v121;
                              v121 = 0LL;
                            }
                          }
                          else
                          {
                            v177 = -1073741823;
                          }
                          v178 = lpMem;
                          if ( lpMem )
                          {
                            v179 = GetProcessHeap();
                            HeapFree(v179, 0, v178);
                            lpMem = 0LL;
                          }
                          if ( v121 )
                          {
                            v401 = (void *)v121[1];
                            if ( v401 )
                            {
                              v402 = GetProcessHeap();
                              HeapFree(v402, 0, v401);
                              v121[1] = 0LL;
                            }
                            v403 = (void *)v121[3];
                            if ( v403 )
                            {
                              v404 = GetProcessHeap();
                              HeapFree(v404, 0, v403);
                              v121[3] = 0LL;
                            }
                            v405 = (void *)v121[5];
                            if ( v405 )
                            {
                              v406 = GetProcessHeap();
                              HeapFree(v406, 0, v405);
                              v121[5] = 0LL;
                            }
                            v407 = GetProcessHeap();
                            HeapFree(v407, 0, v121);
                          }
                          v111 = 0LL;
                        }
                        else
                        {
                          v177 = -1073741811;
                        }
                        v6 = v177 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_346;
                        v180 = (const void **)v835;
                        LODWORD(dwBytes) = 4;
                        v181 = RtlUIntAdd(4u, *(_DWORD *)v835, &dwBytes);
                        if ( v181 < 0
                          || (v181 = RtlUIntAdd(dwBytes, 4, &dwBytes), v181 < 0)
                          || (v181 = RtlUIntAdd(dwBytes, *((_DWORD *)v180 + 4), &dwBytes), v181 < 0)
                          || (v181 = RtlUIntAdd(dwBytes, 4, &dwBytes), v181 < 0) )
                        {
                          v182 = v809;
                        }
                        else
                        {
                          v181 = RtlUIntAdd(dwBytes, *((_DWORD *)v180 + 8), &dwBytes);
                          v182 = v809;
                          if ( v181 >= 0 )
                            v182 = dwBytes;
                          v809 = v182;
                        }
                        if ( v181 >= 0 )
                        {
                          v183 = v182;
                          v184 = GetProcessHeap();
                          v185 = HeapAlloc(v184, 8u, v183);
                          v186 = v185;
                          if ( v185 )
                          {
                            v783 = v185;
                            *v185 = *(_DWORD *)v180;
                            v181 = RtlULongLongAdd((unsigned __int64)v185, 4LL, &v783);
                            if ( v181 >= 0 )
                            {
                              memcpy_0(v783, v180[1], *(unsigned int *)v180);
                              v181 = RtlULongLongAdd((unsigned __int64)v783, *(unsigned int *)v180, &v783);
                              if ( v181 >= 0 )
                              {
                                v187 = v783;
                                *(_DWORD *)v783 = *((_DWORD *)v180 + 4);
                                v181 = RtlULongLongAdd((unsigned __int64)v187, 4LL, &v783);
                                if ( v181 >= 0 )
                                {
                                  memcpy_0(v783, v180[3], *((unsigned int *)v180 + 4));
                                  v181 = RtlULongLongAdd((unsigned __int64)v783, *((unsigned int *)v180 + 4), &v783);
                                  if ( v181 >= 0 )
                                  {
                                    v188 = v783;
                                    *(_DWORD *)v783 = *((_DWORD *)v180 + 8);
                                    v181 = RtlULongLongAdd((unsigned __int64)v188, 4LL, &v783);
                                    if ( v181 >= 0 )
                                    {
                                      memcpy_0(v783, v180[5], *((unsigned int *)v180 + 8));
                                      v181 = RtlULongLongAdd((unsigned __int64)v783, *((unsigned int *)v180 + 8), &v783);
                                      if ( v181 >= 0 )
                                      {
                                        v112 = v809;
                                        v111 = v186;
                                        v823 = v186;
                                        v186 = 0LL;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v186 )
                            {
                              v408 = GetProcessHeap();
                              HeapFree(v408, 0, v186);
                            }
                          }
                          else
                          {
                            v181 = -1073741801;
                          }
                        }
                        v6 = v181 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_346;
                        v189 = 0;
                        v879 = 0LL;
                        v858 = 0;
                        v857 = 0;
                        v880 = 0LL;
                        v810 = 8;
                        v190 = RtlUIntAdd(8u, v767[0], &v810);
                        v6 = v190 | 0x10000000;
                        if ( v190 >= 0 )
                        {
                          v192 = (v810 + 7) & 0xFFFFFFF8;
                          if ( v192 < v810 )
                          {
                            v6 = -1073741675;
                          }
                          else
                          {
                            v826 = (v810 + 7) & 0xFFFFFFF8;
                            v193 = RtlUIntAdd(v192, v191, &v826);
                            v194 = v825;
                            v6 = v193;
                            if ( v193 >= 0 )
                              v194 = v826;
                            v825 = v194;
                          }
                          if ( v6 < 0 )
                            goto LABEL_346;
                          if ( !v772 || (unsigned int)v771 <= 1 )
                            goto LABEL_558;
                          v195 = (unsigned int *)v772;
                          *(_QWORD *)v767 = v772;
                          while ( 1 )
                          {
                            v196 = *v195;
                            v6 = RtlULongLongAdd((unsigned __int64)v195, 4LL, v767);
                            if ( v6 < 0 )
                              break;
                            v6 = RtlULongLongAdd(*(unsigned __int64 *)v767, v196, v767);
                            if ( v6 < 0 )
                              break;
                            v195 = *(unsigned int **)v767;
                            if ( v197 != -1 )
                            {
                              v6 = RtlULongLongAdd(*(unsigned __int64 *)v767, 4LL, v767);
                              if ( v6 >= 0 )
                              {
                                v199 = *(_QWORD *)v767;
                                v857 = v198;
                                if ( !v198 )
                                  v199 = 0LL;
                                v879 = v199;
                              }
                              break;
                            }
                          }
                          if ( v6 < 0 )
                            goto LABEL_346;
                          if ( (unsigned int)v771 > 2 )
                          {
                            v200 = (unsigned int *)v772;
                            *(_QWORD *)v767 = v772;
                            while ( 1 )
                            {
                              v201 = *v200;
                              v6 = RtlULongLongAdd((unsigned __int64)v200, 4LL, v767);
                              if ( v6 < 0 )
                                break;
                              v6 = RtlULongLongAdd(*(unsigned __int64 *)v767, v201, v767);
                              if ( v6 < 0 )
                                break;
                              v200 = *(unsigned int **)v767;
                              if ( (unsigned int)(v203 + 1) >= 2 )
                              {
                                v6 = RtlULongLongAdd(*(unsigned __int64 *)v767, 4LL, v767);
                                if ( v6 >= 0 )
                                {
                                  v205 = *(_QWORD *)v767;
                                  v189 = v204;
                                  if ( !v204 )
                                    v205 = 0LL;
                                  v858 = v204;
                                  v880 = v205;
                                }
                                break;
                              }
                            }
                            if ( v6 < 0 )
                              goto LABEL_346;
                            LODWORD(dwBytes) = 4;
                            v6 = RtlUIntAdd(4u, v202, &dwBytes);
                            if ( v6 < 0
                              || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0)
                              || (v6 = RtlUIntAdd(dwBytes, v206, &dwBytes), v6 < 0)
                              || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0) )
                            {
                              v207 = v824;
                            }
                            else
                            {
                              v6 = RtlUIntAdd(dwBytes, v189, &dwBytes);
                              v207 = v824;
                              if ( v6 >= 0 )
                                v207 = dwBytes;
                              v824 = v207;
                            }
                            if ( v6 < 0 )
                              goto LABEL_346;
                            if ( v207 > 0x400000 )
                            {
                              v6 = -2147418113;
                              goto LABEL_346;
                            }
                            v790 = v207;
                          }
                          else
                          {
LABEL_558:
                            v6 = -1073741811;
                          }
                        }
                        if ( v6 < 0 )
                          goto LABEL_346;
                        v208 = v790;
                        v209 = GetProcessHeap();
                        v210 = (unsigned int *)HeapAlloc(v209, 8u, v208);
                        if ( v210 )
                        {
                          v211 = v210;
                          pcchLength = (size_t)v210;
                          v6 = 0x10000000;
                        }
                        else
                        {
                          v6 = -805306345;
                          v211 = 0LL;
                        }
                        if ( v6 < 0 )
                          goto LABEL_346;
                        if ( !v111 || !v211 )
                        {
                          v6 = -2147024809;
                          goto LABEL_346;
                        }
                        v906 = v790;
                        v904[0] = v111;
                        v905 = v112;
                        v904[1] = v211;
                        v907 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v213 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v904);
                          v214 = v790;
                          v6 = v213 | 0x10000000;
                          if ( v213 >= 0 )
                            v214 = v906;
                          v790 = v214;
                        }
                        else
                        {
                          LastError = GetLastError();
                          v6 = LastError;
                          if ( LastError > 0 )
                            v6 = (unsigned __int16)LastError | 0x80070000;
                          if ( v6 >= 0 )
                            v6 = -2147467259;
                          v214 = v790;
                        }
                        if ( v6 == -805306333 )
                        {
                          v6 = -2147024774;
                          goto LABEL_346;
                        }
                        if ( v6 < 0 )
                          goto LABEL_346;
                        v786 = 0LL;
                        if ( v214 >= 4 )
                        {
                          v215 = *v211;
                          v216 = -1LL;
                          if ( v211 + 1 >= v211 )
                            v216 = (unsigned __int64)(v211 + 1);
                          v217 = v211 + 1 < v211 ? 0xC0000095 : 0;
                          if ( v211 + 1 < v211 )
                            goto LABEL_570;
                          if ( v214 - 4 >= (unsigned int)v215 )
                          {
                            v218 = -1LL;
                            if ( v216 + v215 >= v216 )
                              v218 = v216 + v215;
                            v217 = v216 + v215 < v216 ? 0xC0000095 : 0;
                            if ( v216 + v215 < v216 )
                              goto LABEL_570;
                            v219 = -1;
                            if ( (unsigned int)(v215 + 4) >= 4 )
                              v219 = v215 + 4;
                            v217 = (unsigned int)v215 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                            if ( (unsigned int)(v215 + 4) < 4 )
                              goto LABEL_570;
                            if ( v214 - v219 >= 4 )
                            {
                              v220 = *(_DWORD *)v218;
                              v767[0] = *(_DWORD *)v218;
                              v221 = -1LL;
                              if ( v218 + 4 >= v218 )
                                v221 = v218 + 4;
                              v217 = v218 + 4 < v218 ? 0xC0000095 : 0;
                              if ( v218 + 4 < v218 )
                                goto LABEL_570;
                              v222 = v219 + 4;
                              v223 = -1;
                              if ( v219 + 4 >= v219 )
                                v223 = v219 + 4;
                              v217 = v222 < v219 ? 0xC0000095 : 0;
                              if ( v222 < v219 )
                                goto LABEL_570;
                              if ( v214 - v223 >= v220 )
                              {
                                v224 = -1LL;
                                v787 = v220;
                                v225 = v221 + v220;
                                if ( v225 >= v221 )
                                  v224 = v221 + v220;
                                v217 = v225 < v221 ? 0xC0000095 : 0;
                                if ( v225 < v221 )
                                  goto LABEL_570;
                                v226 = v220 + v223;
                                v227 = -1;
                                if ( v220 + v223 >= v223 )
                                  v227 = v220 + v223;
                                v217 = v226 < v223 ? 0xC0000095 : 0;
                                if ( v226 < v223 )
                                  goto LABEL_570;
                                if ( v214 - v227 >= 4 )
                                {
                                  v228 = *(unsigned int *)v224;
                                  v229 = -1LL;
                                  if ( v224 + 4 >= v224 )
                                    v229 = v224 + 4;
                                  v217 = v224 + 4 < v224 ? 0xC0000095 : 0;
                                  v793 = v229;
                                  if ( v224 + 4 < v224 )
                                    goto LABEL_570;
                                  v230 = v227 + 4;
                                  v231 = -1;
                                  if ( v227 + 4 >= v227 )
                                    v231 = v227 + 4;
                                  v217 = v230 < v227 ? 0xC0000095 : 0;
                                  if ( v230 < v227 )
                                    goto LABEL_570;
                                  if ( v214 - v231 >= (unsigned int)v228 )
                                  {
                                    v232 = v228 + v231;
                                    v233 = -1;
                                    if ( (unsigned int)v228 + v231 >= v231 )
                                      v233 = v228 + v231;
                                    v217 = v232 < v231 ? 0xC0000095 : 0;
                                    if ( v232 < v231 )
                                      goto LABEL_570;
                                    if ( v214 == v233 && (unsigned int)v215 + (_DWORD)v228 + v220 + 12LL == v214 )
                                    {
                                      v234 = GetProcessHeap();
                                      v235 = HeapAlloc(v234, 8u, 0x30uLL);
                                      v236 = v235;
                                      if ( !v235 )
                                      {
                                        v217 = -1073741801;
LABEL_287:
                                        v245 = 0LL;
                                        if ( v217 >= 0 )
                                          v245 = v786;
                                        v815 = v245;
                                        v246 = 0LL;
                                        if ( v217 < 0 )
                                          v246 = v786;
                                        if ( v246 )
                                        {
                                          v417 = (void *)v246[1];
                                          if ( v417 )
                                          {
                                            v418 = GetProcessHeap();
                                            HeapFree(v418, 0, v417);
                                            v246[1] = 0LL;
                                          }
                                          v419 = (void *)v246[3];
                                          if ( v419 )
                                          {
                                            v420 = GetProcessHeap();
                                            HeapFree(v420, 0, v419);
                                            v246[3] = 0LL;
                                          }
                                          v421 = (void *)v246[5];
                                          if ( v421 )
                                          {
                                            v422 = GetProcessHeap();
                                            HeapFree(v422, 0, v421);
                                            v246[5] = 0LL;
                                          }
                                          v423 = GetProcessHeap();
                                          HeapFree(v423, 0, v246);
                                          v245 = v815;
                                        }
LABEL_292:
                                        v6 = v217 | 0x10000000;
                                        if ( v6 < 0 )
                                          goto LABEL_346;
                                        v866 = 0LL;
                                        v247 = 0LL;
                                        v821 = 0LL;
                                        if ( !v245
                                          || (v248 = (unsigned __int8 *)*((_QWORD *)v245 + 1), (v786 = v248) == 0LL)
                                          || !*v245 )
                                        {
                                          v6 = -805306355;
                                          goto LABEL_314;
                                        }
                                        v249 = (unsigned int)*v245;
                                        if ( v249 )
                                        {
                                          v250 = v249 - 8;
                                          v787 = v250;
                                          v251 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v250);
                                          v793 = (SIZE_T)v251;
                                          v253 = v251;
                                          if ( v251 )
                                          {
                                            v778 = 0;
                                            v254 = v248;
                                            LOBYTE(v252) = 0;
                                            v255 = v251;
                                            v256 = 0;
                                            v257 = v250 & 7;
                                            if ( (v250 & 7) != 0 )
                                            {
                                              v774 = -1;
                                              v258 = 0;
                                              LODWORD(v782) = 0;
                                              v424 = 0;
                                              v425 = 56;
                                              do
                                              {
                                                v426 = *v254;
                                                if ( v424 >= 4 )
                                                  v258 |= v426 << v425;
                                                else
                                                  v256 |= v426 << (v425 - 32);
                                                ++v424;
                                                v425 -= 8;
                                                ++v254;
                                              }
                                              while ( v424 < v257 );
                                              LODWORD(v782) = v256;
                                              v256 ^= 0x92F65A5u;
                                              v427 = v258 ^ 0x699A899C;
                                              v778 = v256;
                                              v774 = v258 ^ 0x699A899C;
                                              v428 = 0;
                                              if ( (v250 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v428 >= 4 )
                                                  {
                                                    v427 = __ROL4__(v427, 8);
                                                    *(_BYTE *)v255 = v427;
                                                  }
                                                  else
                                                  {
                                                    v256 = __ROL4__(v256, 8);
                                                    *(_BYTE *)v255 = v256;
                                                  }
                                                  ++v428;
                                                  v255 = (DirectUI *)((char *)v255 + 1);
                                                }
                                                while ( v428 < v257 );
                                                v256 = v778;
                                                v427 = v774;
                                              }
                                              v429 = v257 - 4;
                                              if ( v257 - 4 <= 0 )
                                              {
                                                v774 = 0;
                                                v259 = 0;
                                                if ( v429 < 0 )
                                                {
                                                  v256 = v256 >> (-8 * v429) << (-8 * v429);
                                                  v778 = v256;
                                                }
                                              }
                                              else
                                              {
                                                v259 = v427 >> (8 * (4 - v429)) << (8 * (4 - v429));
                                                v774 = v259;
                                              }
                                            }
                                            else
                                            {
                                              LODWORD(v782) = 0;
                                              v258 = -1;
                                              v259 = 0;
                                              v774 = 0;
                                            }
                                            v260 = v250 >> 3;
                                            if ( v250 >> 3 )
                                            {
                                              LODWORD(v252) = (_DWORD)v782;
                                              v261 = (char *)v255 + 7;
                                              v262 = v254 + 2;
                                              do
                                              {
                                                v263 = *(v262 - 1) | (*(v262 - 2) << 8);
                                                v264 = v262[2] << 8;
                                                v265 = *v262;
                                                v262 += 8;
                                                v266 = *(v262 - 7) | ((v265 | (v263 << 8)) << 8);
                                                v267 = v266 ^ v256;
                                                v268 = *(v262 - 3) | ((*(v262 - 4) | ((*(v262 - 5) | v264) << 8)) << 8);
                                                v269 = v259 ^ v268 ^ v267 ^ 0xAC987321;
                                                v270 = (__ROL4__(v269, 10) + 4991 * __ROL4__(v269 + 1419157410, 5)) ^ v267;
                                                v271 = (43881 * __ROR4__(v270 + 133239679, 9) - __ROL4__(v270, 2)) ^ v269;
                                                v272 = (24670 * v271 - (v271 >> 13) - 123127970) ^ v270;
                                                v273 = (2033 * __ROL4__(v272 ^ 0xAB69, 6) - __ROL4__(v272, 2)) ^ v271;
                                                v274 = (133239679 - (v273 ^ 0xAB69605E)) ^ v272;
                                                v275 = (43881 * (v274 ^ 0x137F)) ^ __ROR4__(v274, 6) ^ v273;
                                                v276 = (__ROL4__(v275, 2) + 24670 * __ROR4__(v275 + 133239679, 15)) ^ v274;
                                                v277 = (2033 * __ROR4__(v276 + 1419157410, 14) - __ROL4__(v276, 8)) ^ v275;
                                                v278 = __ROR4__(v277, 10) ^ (4991 * __ROR4__(v277 ^ 0xAB69605E, 12)) ^ v276;
                                                v279 = (v278 >> 10) ^ (43881 * (v278 ^ 0x7F1)) ^ v277;
                                                v280 = (2033 * (__ROR4__(~v279, 5) + 24670)) ^ v278;
                                                v281 = v279 ^ (v280 - 2033) ^ 0xAB69605E;
                                                v282 = ((v281 >> 2)
                                                      + 4991 * __ROL4__(v279 ^ (v280 - 2033) ^ 0xAB6967AF, 2)) ^ v280;
                                                v283 = (__ROL4__(v282, 7) + 43881 * __ROR4__(v282 - 133239679, 6)) ^ v281;
                                                v284 = (24670 * (v283 ^ 0x137F) + __ROR4__(v283, 9)) ^ v282;
                                                v285 = (__ROL4__(v284, 7) + 2033 * __ROL4__(v284 ^ 0xAB69, 5)) ^ v283;
                                                v286 = v284 ^ v285 ^ 0xAC987321;
                                                v287 = (4991 * (__ROR4__(v286, 3) - 43881)) ^ v285;
                                                v288 = (24670 * __ROR4__(v287 - 133239679, 1) - __ROR4__(v287, 6)) ^ v286;
                                                v289 = (__ROL4__(v288, 14) + 2033 * __ROL4__(v288 - 1419157410, 3)) ^ v287;
                                                v290 = (4991 * __ROL4__(v289 - 1419157410, 15) - __ROR4__(v289, 14)) ^ v288;
                                                v291 = (v290 >> 3) ^ (43881 * (v290 ^ 0x605E)) ^ v289;
                                                v774 = v258 ^ v291;
                                                v258 = v268;
                                                v292 = (unsigned int)v252 ^ __ROL4__(v291, 2) ^ (24670
                                                                                               * __ROL4__(
                                                                                                   v291 ^ 0x7F1137F,
                                                                                                   4));
                                                v252 = (void *)v266;
                                                v778 = v292 ^ v290;
                                                *(v261 - 4) = v292 ^ v290;
                                                v778 = __ROR4__(v778, 8);
                                                *v261 = v774;
                                                v261 += 8;
                                                v774 = __ROR4__(v774, 8);
                                                *(v261 - 13) = v778;
                                                v778 = __ROR4__(v778, 8);
                                                *(v261 - 9) = v774;
                                                v774 = __ROR4__(v774, 8);
                                                *(v261 - 14) = v778;
                                                v778 = __ROR4__(v778, 8);
                                                *(v261 - 10) = v774;
                                                v774 = __ROR4__(v774, 8);
                                                *(v261 - 15) = v778;
                                                *(v261 - 11) = v774;
                                                v256 = __ROR4__(v778, 8);
                                                v259 = __ROR4__(v774, 8);
                                                v778 = v256;
                                                v774 = v259;
                                                --v260;
                                              }
                                              while ( v260 );
                                              v250 = v787;
                                              LOBYTE(v252) = 0;
                                              v253 = (DirectUI *)v793;
                                            }
                                            for ( j = 0LL; j < v250; ++j )
                                              LOBYTE(v252) = *((_BYTE *)v253 + j) ^ (unsigned __int8)v252;
                                            if ( (unsigned __int8)v252 == *(_QWORD *)((char *)v786 + v250) )
                                            {
                                              v247 = v253;
                                              v866 = v250;
                                              v821 = v253;
                                              v253 = 0LL;
                                              v294 = 0;
                                            }
                                            else
                                            {
                                              v247 = v821;
                                              v294 = -1073425151;
                                            }
                                            if ( v253 )
                                            {
                                              DirectUI::HFree(v253, v252);
                                              v247 = v821;
                                            }
                                            if ( v294 >= 0 )
                                            {
                                              v6 = 0x10000000;
                                              v789 = v247;
                                              v247 = 0LL;
                                              v821 = 0LL;
                                              v800 = v866;
                                              goto LABEL_312;
                                            }
                                          }
                                          else
                                          {
                                            v247 = v821;
                                          }
                                        }
                                        v6 = -805306367;
LABEL_312:
                                        if ( v247 )
                                        {
                                          v430 = GetProcessHeap();
                                          HeapFree(v430, 0, v247);
                                          v821 = 0LL;
                                        }
LABEL_314:
                                        if ( v6 >= 0 )
                                        {
                                          LODWORD(dwBytes) = 0;
                                          v786 = v789;
                                          if ( v800 >= 4 )
                                          {
                                            LODWORD(v783) = *(_DWORD *)v789;
                                            v296 = RtlULongLongAdd((unsigned __int64)v789, 4LL, &v786);
                                            if ( v296 < 0 )
                                              goto LABEL_345;
                                            v296 = RtlUIntAdd(0, v295, &dwBytes);
                                            if ( v296 < 0 )
                                              goto LABEL_345;
                                            if ( v800 - (unsigned int)dwBytes >= v298 )
                                            {
                                              v299 = *(unsigned int *)v786;
                                              v296 = RtlULongLongAdd((unsigned __int64)v786, v297, &v786);
                                              if ( v296 < 0 )
                                                goto LABEL_345;
                                              v296 = RtlUIntAdd(dwBytes, v300, &dwBytes);
                                              if ( v296 < 0 )
                                                goto LABEL_345;
                                              if ( v800 - (unsigned int)dwBytes >= (unsigned int)v299 )
                                              {
                                                v296 = RtlUIntAdd(dwBytes, v299, &dwBytes);
                                                if ( v296 < 0 )
                                                  goto LABEL_345;
                                                v302 = v786;
                                                if ( v301 + (unsigned __int64)v800 >= (unsigned __int64)v786 + v299
                                                  && v800 + v301 - v299 - (unsigned __int64)v786 < 8 )
                                                {
                                                  v303 = 0LL;
                                                  v296 = 0;
                                                  v304 = 0;
                                                  if ( !v786 )
                                                    goto LABEL_337;
                                                  v296 = RtlULongLongAdd(
                                                           (unsigned __int64)v786,
                                                           (unsigned int)v299,
                                                           &v787);
                                                  if ( v296 < 0 )
                                                    goto LABEL_343;
                                                  v306 = v787;
                                                  if ( (unsigned __int64)v302 < v787 )
                                                  {
                                                    do
                                                    {
                                                      v296 = RtlULongLongAdd(v305, 4LL, &v787);
                                                      if ( v296 < 0 )
                                                        goto LABEL_343;
                                                      if ( v787 > v308 )
                                                        goto LABEL_609;
                                                      v309 = RtlUIntAdd(4u, *v307, v767);
                                                      v296 = v309;
                                                      if ( v309 >= 0 )
                                                        v311 = v767[0];
                                                      v859 = v311;
                                                      if ( v309 < 0 )
                                                        goto LABEL_343;
                                                      v296 = RtlULongLongAdd(v310, v311, &v793);
                                                      if ( v296 < 0 )
                                                        goto LABEL_343;
                                                      v305 = v793;
                                                      if ( v793 > v306 )
                                                        goto LABEL_609;
                                                      ++v304;
                                                    }
                                                    while ( v793 < v306 );
                                                  }
                                                  if ( v305 == v306 )
                                                  {
LABEL_337:
                                                    if ( (_DWORD)v299 )
                                                    {
                                                      v312 = GetProcessHeap();
                                                      v303 = HeapAlloc(v312, 8u, v299);
                                                      if ( !v303 )
                                                      {
                                                        v296 = -1073741801;
                                                        goto LABEL_343;
                                                      }
                                                      v296 = 0;
                                                    }
                                                    if ( v302 )
                                                      memcpy_0(v303, v302, v299);
                                                    v802 = v303;
                                                    v801 = __PAIR64__(v299, v304);
LABEL_343:
                                                    if ( v296 < 0 || (_DWORD)v783 == (_DWORD)v801 )
                                                      goto LABEL_345;
                                                    goto LABEL_611;
                                                  }
LABEL_609:
                                                  v296 = -1073741811;
LABEL_345:
                                                  v6 = v296 | 0x10000000;
                                                  goto LABEL_346;
                                                }
                                              }
                                            }
                                          }
LABEL_611:
                                          v296 = -1073741762;
                                          goto LABEL_345;
                                        }
LABEL_346:
                                        v313 = (void *)v770;
                                        if ( v770 )
                                        {
                                          v314 = GetProcessHeap();
                                          HeapFree(v314, 0, v313);
                                        }
                                        v315 = v835;
                                        if ( v835 )
                                        {
                                          v316 = (void *)*((_QWORD *)v835 + 1);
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
                                          v835 = 0LL;
                                        }
                                        v323 = v823;
                                        if ( v823 )
                                        {
                                          v324 = GetProcessHeap();
                                          HeapFree(v324, 0, v323);
                                        }
                                        v325 = (void *)pcchLength;
                                        if ( pcchLength )
                                        {
                                          v326 = GetProcessHeap();
                                          HeapFree(v326, 0, v325);
                                        }
                                        v327 = v815;
                                        if ( v815 )
                                        {
                                          v328 = (void *)*((_QWORD *)v815 + 1);
                                          if ( v328 )
                                          {
                                            v329 = GetProcessHeap();
                                            HeapFree(v329, 0, v328);
                                            v327[1] = 0LL;
                                          }
                                          v330 = (void *)v327[3];
                                          if ( v330 )
                                          {
                                            v331 = GetProcessHeap();
                                            HeapFree(v331, 0, v330);
                                            v327[3] = 0LL;
                                          }
                                          v332 = (void *)v327[5];
                                          if ( v332 )
                                          {
                                            v333 = GetProcessHeap();
                                            HeapFree(v333, 0, v332);
                                            v327[5] = 0LL;
                                          }
                                          v334 = GetProcessHeap();
                                          HeapFree(v334, 0, v327);
                                        }
                                        v335 = v789;
                                        if ( v789 )
                                        {
                                          v336 = GetProcessHeap();
                                          HeapFree(v336, 0, v335);
                                        }
                                        if ( v6 < 0 )
                                          goto LABEL_451;
                                        if ( !(_DWORD)v801 )
                                          goto LABEL_612;
                                        if ( v802 )
                                        {
                                          pcchLength = (size_t)v802;
                                          v6 = RtlULongLongAdd((unsigned __int64)v802, 4LL, &pcchLength);
                                          if ( v6 < 0 )
                                          {
                                            v337 = v860;
                                            v338 = v882;
                                          }
                                          else
                                          {
                                            v338 = (int *)pcchLength;
                                            v860 = v337;
                                            if ( !v337 )
                                              v338 = 0LL;
                                            v882 = v338;
                                          }
                                          if ( v6 < 0 )
                                            goto LABEL_451;
                                          if ( v337 != 4 )
                                            goto LABEL_615;
                                          v798 = *v338;
                                        }
                                        else
                                        {
                                          v6 = -1073741811;
                                        }
                                        if ( v6 < 0 )
                                          goto LABEL_451;
                                        v6 = v798;
                                        if ( v798 == -805306333 )
                                          v6 = -2147024774;
                                        v798 = v6;
                                        if ( v6 != -2147024774 && v6 < 0 )
                                          goto LABEL_451;
                                        if ( (_DWORD)v801 != 6 )
                                        {
LABEL_612:
                                          v6 = -1073425151;
                                          goto LABEL_451;
                                        }
                                        if ( v802 )
                                        {
                                          v339 = v802;
                                          *(_QWORD *)v767 = v802;
                                          do
                                          {
                                            v6 = RtlULongLongAdd((unsigned __int64)v339, 4LL, v767);
                                            if ( v6 < 0 )
                                              goto LABEL_617;
                                            v6 = RtlULongLongAdd(*(unsigned __int64 *)v767, v340, v767);
                                            if ( v6 < 0 )
                                              goto LABEL_617;
                                            v339 = *(LPVOID *)v767;
                                          }
                                          while ( v341 == -1 );
                                          v6 = RtlULongLongAdd(*(unsigned __int64 *)v767, 4LL, v767);
                                          if ( v6 < 0 )
                                          {
LABEL_617:
                                            v342 = v837;
                                            v343 = v883;
                                            goto LABEL_395;
                                          }
                                          v343 = *(_QWORD **)v767;
                                          v837 = v342;
                                          if ( !v342 )
                                            v343 = 0LL;
                                          v883 = v343;
LABEL_395:
                                          if ( v6 < 0 )
                                            goto LABEL_451;
                                          if ( v342 != 8 )
                                            goto LABEL_615;
                                          v888 = *v343;
                                        }
                                        else
                                        {
                                          v6 = -1073741811;
                                        }
                                        if ( v6 < 0 )
                                          goto LABEL_451;
                                        if ( v802 )
                                        {
                                          v344 = v802;
                                          *(_QWORD *)v767 = v802;
                                          do
                                          {
                                            v6 = RtlULongLongAdd((unsigned __int64)v344, 4LL, v767);
                                            if ( v6 < 0 )
                                              goto LABEL_619;
                                            v6 = RtlULongLongAdd(*(unsigned __int64 *)v767, v345, v767);
                                            if ( v6 < 0 )
                                              goto LABEL_619;
                                            v344 = *(LPVOID *)v767;
                                          }
                                          while ( (unsigned int)(v346 + 1) < 2 );
                                          v6 = RtlULongLongAdd(*(unsigned __int64 *)v767, 4LL, v767);
                                          if ( v6 < 0 )
                                          {
LABEL_619:
                                            v347 = v838;
                                            v348 = v884;
                                            goto LABEL_408;
                                          }
                                          v348 = *(_DWORD **)v767;
                                          v838 = v347;
                                          if ( !v347 )
                                            v348 = 0LL;
                                          v884 = v348;
LABEL_408:
                                          if ( v6 < 0 )
                                            goto LABEL_451;
                                          if ( v347 != 4 )
                                            goto LABEL_615;
                                          v843 = *v348;
                                        }
                                        else
                                        {
                                          v6 = -1073741811;
                                        }
                                        if ( v6 < 0 )
                                          goto LABEL_451;
                                        if ( !v802 )
                                        {
                                          v6 = -1073741811;
                                          goto LABEL_451;
                                        }
                                        v349 = v802;
                                        *(_QWORD *)v767 = v802;
                                        do
                                        {
                                          v6 = RtlULongLongAdd((unsigned __int64)v349, 4LL, v767);
                                          if ( v6 < 0 )
                                            goto LABEL_621;
                                          v6 = RtlULongLongAdd(*(unsigned __int64 *)v767, v350, v767);
                                          if ( v6 < 0 )
                                            goto LABEL_621;
                                          v349 = *(LPVOID *)v767;
                                        }
                                        while ( (unsigned int)(v351 + 1) < 3 );
                                        v6 = RtlULongLongAdd(*(unsigned __int64 *)v767, 4LL, v767);
                                        if ( v6 < 0 )
                                        {
LABEL_621:
                                          v353 = v885;
                                          goto LABEL_421;
                                        }
                                        v353 = *(const void **)v767;
                                        v839 = v352;
                                        if ( !v352 )
                                          v353 = 0LL;
                                        v885 = v353;
LABEL_421:
                                        if ( v6 < 0 )
                                          goto LABEL_451;
                                        v354 = v802;
                                        *(_QWORD *)v767 = v802;
                                        do
                                        {
                                          v6 = RtlULongLongAdd((unsigned __int64)v354, 4LL, v767);
                                          if ( v6 < 0 )
                                            goto LABEL_622;
                                          v6 = RtlULongLongAdd(*(unsigned __int64 *)v767, v355, v767);
                                          if ( v6 < 0 )
                                            goto LABEL_622;
                                          v354 = *(LPVOID *)v767;
                                        }
                                        while ( (unsigned int)(v356 + 1) < 4 );
                                        v6 = RtlULongLongAdd(*(unsigned __int64 *)v767, 4LL, v767);
                                        if ( v6 < 0 )
                                        {
LABEL_622:
                                          v357 = v840;
                                          v358 = v886;
                                          goto LABEL_430;
                                        }
                                        v358 = *(_DWORD **)v767;
                                        v840 = v357;
                                        if ( !v357 )
                                          v358 = 0LL;
                                        v886 = v358;
LABEL_430:
                                        if ( v6 >= 0 )
                                        {
                                          if ( v357 != 4 )
                                            goto LABEL_615;
                                          v841 = *v358;
                                        }
                                        if ( v6 < 0 )
                                          goto LABEL_451;
                                        v359 = (unsigned int *)v802;
                                        *(_QWORD *)v767 = v802;
                                        do
                                        {
                                          v360 = *v359;
                                          v6 = RtlULongLongAdd((unsigned __int64)v359, 4LL, v767);
                                          if ( v6 < 0 )
                                            goto LABEL_624;
                                          v6 = RtlULongLongAdd(*(unsigned __int64 *)v767, v360, v767);
                                          if ( v6 < 0 )
                                            goto LABEL_624;
                                          v359 = *(unsigned int **)v767;
                                        }
                                        while ( (unsigned int)(v363 + 1) < 5 );
                                        v6 = RtlULongLongAdd(*(unsigned __int64 *)v767, 4LL, v767);
                                        if ( v6 < 0 )
                                        {
LABEL_624:
                                          v364 = v842;
                                          v365 = v887;
                                          goto LABEL_442;
                                        }
                                        v365 = *(_DWORD **)v767;
                                        v842 = v364;
                                        if ( !v364 )
                                          v365 = 0LL;
                                        v887 = v365;
LABEL_442:
                                        if ( v6 < 0 )
                                        {
                                          v366 = v834;
LABEL_445:
                                          if ( v6 >= 0 )
                                          {
                                            if ( v869 == v888 )
                                            {
                                              v827 = v843;
                                              v828 = v362;
                                              v811 = v366;
                                              if ( v362 > 4 || v361 > 4 )
                                              {
                                                v6 = -2147024774;
                                              }
                                              else
                                              {
                                                memcpy_0(v864, v353, v361);
                                                if ( v798 )
                                                  v6 = v798;
                                              }
                                              goto LABEL_451;
                                            }
                                            goto LABEL_612;
                                          }
LABEL_451:
                                          v2 = v768;
                                          v3 = v769;
                                          goto LABEL_452;
                                        }
                                        if ( v364 == 4 )
                                        {
                                          v366 = *v365;
                                          v834 = *v365;
                                          goto LABEL_445;
                                        }
LABEL_615:
                                        v6 = -1073741789;
                                        goto LABEL_451;
                                      }
                                      if ( v216 )
                                      {
                                        *(_DWORD *)v235 = v215;
                                        v237 = GetProcessHeap();
                                        v238 = HeapAlloc(v237, 8u, (unsigned int)v215);
                                        if ( !v238 )
                                          goto LABEL_572;
                                        v236[1] = v238;
                                        memcpy_0(v238, (const void *)v216, (unsigned int)v215);
                                      }
                                      else
                                      {
                                        *(_DWORD *)v235 = 0;
                                        v235[1] = 0LL;
                                      }
                                      if ( v221 )
                                      {
                                        *((_DWORD *)v236 + 4) = v767[0];
                                        v239 = GetProcessHeap();
                                        v240 = v787;
                                        v241 = HeapAlloc(v239, 8u, v787);
                                        if ( !v241 )
                                          goto LABEL_572;
                                        v236[3] = v241;
                                        memcpy_0(v241, (const void *)v221, v240);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v236 + 4) = 0;
                                        v236[3] = 0LL;
                                      }
                                      v242 = (const void *)v793;
                                      if ( !v793 )
                                      {
                                        *((_DWORD *)v236 + 8) = 0;
                                        v236[5] = 0LL;
                                        goto LABEL_285;
                                      }
                                      *((_DWORD *)v236 + 8) = v228;
                                      v243 = GetProcessHeap();
                                      v244 = HeapAlloc(v243, 8u, v228);
                                      if ( v244 )
                                      {
                                        v236[5] = v244;
                                        memcpy_0(v244, v242, v228);
LABEL_285:
                                        v786 = v236;
                                        v217 = 0;
                                        v236 = 0LL;
                                        goto LABEL_286;
                                      }
LABEL_572:
                                      v217 = -1073741801;
LABEL_286:
                                      if ( v236 )
                                      {
                                        v410 = (void *)v236[1];
                                        if ( v410 )
                                        {
                                          v411 = GetProcessHeap();
                                          HeapFree(v411, 0, v410);
                                          v236[1] = 0LL;
                                        }
                                        v412 = (void *)v236[3];
                                        if ( v412 )
                                        {
                                          v413 = GetProcessHeap();
                                          HeapFree(v413, 0, v412);
                                          v236[3] = 0LL;
                                        }
                                        v414 = (void *)v236[5];
                                        if ( v414 )
                                        {
                                          v415 = GetProcessHeap();
                                          HeapFree(v415, 0, v414);
                                          v236[5] = 0LL;
                                        }
                                        v416 = GetProcessHeap();
                                        HeapFree(v416, 0, v236);
                                      }
                                      goto LABEL_287;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        v217 = -1073741762;
LABEL_570:
                        v245 = 0LL;
                        goto LABEL_292;
                      }
                      goto LABEL_498;
                    }
                  }
                  goto LABEL_109;
                }
                v87 = (int *)v772;
                v770 = (size_t)v772;
                if ( (_DWORD)v771 )
                {
                  while ( 1 )
                  {
                    v88 = RtlUIntAdd(v63, *v87, v767);
                    v6 = v88;
                    if ( v88 >= 0 )
                      v90 = v767[0];
                    v808 = v90;
                    if ( v88 < 0 )
                      break;
                    v6 = RtlULongLongAdd(v89, v90, &v770);
                    if ( v6 < 0 )
                      break;
                    v87 = (int *)v770;
                    if ( v91 + 1 >= (unsigned int)v771 )
                      goto LABEL_106;
                  }
LABEL_109:
                  if ( v6 >= 0 )
                    goto LABEL_110;
LABEL_498:
                  v3 = v769;
                  goto LABEL_499;
                }
LABEL_106:
                v6 = RtlULongLongAdd((unsigned __int64)v87, v63, &v788);
                if ( v6 < 0 )
                  goto LABEL_109;
                if ( v92 + 2 <= (_DWORD *)((char *)v772 + HIDWORD(v771)) )
                {
                  v93 = v788;
                  *v92 = v63;
                  *v93 = v816;
                  LODWORD(v771) = v771 + 1;
                  goto LABEL_109;
                }
LABEL_513:
                v6 = -1073741789;
                goto LABEL_498;
              }
            }
          }
          if ( v6 < 0 )
            goto LABEL_498;
          goto LABEL_99;
        }
        v54 = (int *)v772;
        v770 = (size_t)v772;
        if ( (_DWORD)v771 )
        {
          while ( 1 )
          {
            v55 = RtlUIntAdd(4u, *v54, v767);
            v6 = v55;
            if ( v55 >= 0 )
              v58 = v767[0];
            v819 = v58;
            if ( v55 < 0 )
              break;
            v6 = RtlULongLongAdd(v57, v58, &v770);
            if ( v6 < 0 )
              goto LABEL_61;
            v54 = (int *)v770;
            if ( v59 + 1 >= (unsigned int)v771 )
              goto LABEL_58;
          }
          v63 = v56;
          goto LABEL_62;
        }
LABEL_58:
        v6 = RtlULongLongAdd((unsigned __int64)v54, 4LL, &v788);
        if ( v6 < 0 )
        {
          v63 = v60;
          goto LABEL_62;
        }
        if ( (char *)v61 + v12 + 4 <= (char *)v772 + HIDWORD(v771) )
        {
          v62 = v788;
          *v61 = v12;
          memcpy_0(v62, v11, v12);
          LODWORD(v771) = v771 + 1;
LABEL_61:
          v63 = 4LL;
          goto LABEL_62;
        }
        goto LABEL_475;
      }
LABEL_476:
      v3 = v11;
LABEL_499:
      v2 = v7;
      goto LABEL_452;
    }
LABEL_46:
    v6 = RtlULongLongAdd((unsigned __int64)v47, 4LL, &v788);
    if ( v6 < 0 )
      goto LABEL_49;
    if ( (char *)v52 + v8 + 4 <= (char *)v772 + HIDWORD(v771) )
    {
      v53 = v788;
      *v52 = v8;
      memcpy_0(v53, v7, v8);
      LODWORD(v771) = v771 + 1;
      goto LABEL_49;
    }
LABEL_475:
    v6 = -1073741789;
    goto LABEL_476;
  }
LABEL_452:
  v367 = v772;
  v771 = 0LL;
  if ( v772 )
  {
    v368 = GetProcessHeap();
    HeapFree(v368, 0, v367);
    v772 = 0LL;
  }
  v369 = v802;
  v801 = 0LL;
  if ( v802 )
  {
    v370 = GetProcessHeap();
    HeapFree(v370, 0, v369);
    v802 = 0LL;
  }
  if ( v2 )
  {
    v371 = GetProcessHeap();
    HeapFree(v371, 0, v2);
  }
  if ( v3 )
  {
    v372 = GetProcessHeap();
    HeapFree(v372, 0, v3);
  }
  if ( v6 >= 0 )
  {
    if ( !v811 )
    {
LABEL_462:
      v373 = v827;
      v873 = v828;
      v853 = (int *)v864;
      v803 = 0LL;
      goto LABEL_463;
    }
    v817 = 0;
    v784 = 0LL;
    v431 = 0LL;
    v785 = 0LL;
    v432 = 0LL;
    v829 = 0LL;
    v830 = 0LL;
    v889 = &unk_1805EF7B0;
    v870 = 160LL;
    v433 = GetProcessHeap();
    v434 = HeapAlloc(v433, 8u, 0xA0uLL);
    v435 = v434;
    if ( !v434 )
    {
LABEL_1031:
      v784 = 0LL;
      v760 = v785;
      if ( v785 )
      {
        v761 = GetProcessHeap();
        HeapFree(v761, 0, v760);
        v785 = 0LL;
      }
      v829 = 0LL;
      v762 = v830;
      if ( v830 )
      {
        v763 = GetProcessHeap();
        HeapFree(v763, 0, v762);
        v830 = 0LL;
      }
      if ( v431 )
      {
        v764 = GetProcessHeap();
        HeapFree(v764, 0, v431);
      }
      if ( v432 )
      {
        v765 = GetProcessHeap();
        HeapFree(v765, 0, v432);
      }
      goto LABEL_462;
    }
    memcpy_0(v434, v889, v870);
    v436 = (unsigned int)v870;
    v431 = v435;
    v769 = v435;
    v861 = 8LL;
    v890 = &unk_1805EF7A0;
    v437 = GetProcessHeap();
    v438 = HeapAlloc(v437, 8u, 8uLL);
    v439 = v438;
    if ( !v438 )
    {
      v432 = 0LL;
      goto LABEL_1031;
    }
    memcpy_0(v438, v890, v861);
    v440 = v861;
    v768 = v439;
    v891 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, v767) < 0 )
      goto LABEL_672;
    v812 = v767[0];
    if ( (int)RtlUIntAdd(0, v767[0], &dwBytes) < 0 )
      goto LABEL_672;
    if ( (int)RtlUIntAdd(v441, v436, v767) < 0 )
      goto LABEL_672;
    v812 = v767[0];
    v442 = RtlUIntAdd(dwBytes, v767[0], &dwBytes);
    if ( (v444 | v442) < 0 )
      goto LABEL_672;
    if ( (int)RtlUIntAdd(v443, v440, v767) < 0 )
      goto LABEL_672;
    v812 = v767[0];
    v445 = RtlUIntAdd(dwBytes, v767[0], &dwBytes);
    if ( (v447 | v445) < 0 )
      goto LABEL_672;
    if ( (int)RtlUIntAdd(v446, v446 + 4, v767) < 0 )
      goto LABEL_672;
    v812 = v767[0];
    v448 = RtlUIntAdd(dwBytes, v767[0], &dwBytes);
    if ( (v449 | v448) < 0 )
      goto LABEL_672;
    HIDWORD(v784) = dwBytes;
    v450 = dwBytes;
    v451 = GetProcessHeap();
    v452 = HeapAlloc(v451, 8u, v450);
    if ( !v452 )
      goto LABEL_672;
    v785 = v452;
    LODWORD(v784) = 0;
    v844 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v452, 4LL, &v788) < 0
      || v453 + 2 > (unsigned int *)((char *)v453 + HIDWORD(v784)) )
    {
      goto LABEL_672;
    }
    v455 = v788;
    *v453 = v454;
    *v455 = v844;
    v456 = v784 + 1;
    LODWORD(v784) = v784 + 1;
    if ( (_DWORD)v436 )
    {
      if ( !v785 )
      {
        if ( (int)RtlUIntAdd(v454, v436, v767) < 0 )
          goto LABEL_672;
        v845 = v767[0];
        if ( (int)RtlUIntAdd(HIDWORD(v784), v767[0], (_DWORD *)&v784 + 1) < 0 )
          goto LABEL_672;
        v456 = v784 + 1;
        LODWORD(v784) = v784 + 1;
        goto LABEL_654;
      }
      v457 = (int *)v785;
      v789 = v785;
      if ( v456 )
      {
        while ( (int)RtlUIntAdd(4u, *v457, v767) >= 0 )
        {
          v845 = v767[0];
          if ( (int)RtlULongLongAdd(v458, (unsigned int)v767[0], &v789) < 0 )
            break;
          v457 = (int *)v789;
          if ( v460 + 1 >= v459 )
            goto LABEL_649;
        }
        goto LABEL_672;
      }
LABEL_649:
      v461 = RtlULongLongAdd((unsigned __int64)v457, 4LL, &v788);
      if ( v461 < 0 || (char *)v462 + v436 + 4 > (char *)v785 + HIDWORD(v784) )
        goto LABEL_672;
      v463 = v788;
      *v462 = v436;
      memcpy_0(v463, v435, v436);
      v454 = 4;
      v456 = v784 + 1;
      LODWORD(v784) = v784 + 1;
    }
    else
    {
      v461 = -1073741811;
    }
    if ( v461 < 0 )
      goto LABEL_672;
LABEL_654:
    if ( v440 )
    {
      if ( !v785 )
      {
        if ( (int)RtlUIntAdd(v454, v440, v767) < 0 )
          goto LABEL_672;
        v846 = v767[0];
        if ( (int)RtlUIntAdd(HIDWORD(v784), v767[0], (_DWORD *)&v784 + 1) < 0 )
          goto LABEL_672;
        v456 = v784 + 1;
        LODWORD(v784) = v784 + 1;
        goto LABEL_669;
      }
      v465 = (int *)v785;
      v789 = v785;
      if ( v456 )
      {
        while ( (int)RtlUIntAdd(4u, *v465, v767) >= 0 )
        {
          v846 = v767[0];
          if ( (int)RtlULongLongAdd(v466, (unsigned int)v767[0], &v789) < 0 )
            break;
          v465 = (int *)v789;
          if ( v468 + 1 >= v467 )
            goto LABEL_663;
        }
        goto LABEL_672;
      }
LABEL_663:
      v469 = RtlULongLongAdd((unsigned __int64)v465, 4LL, &v788);
      if ( v469 < 0 || (char *)v470 + v440 + 4 > (char *)v785 + HIDWORD(v784) )
        goto LABEL_672;
      v471 = v788;
      *v470 = v440;
      memcpy_0(v471, v439, v440);
      v456 = v784 + 1;
      LODWORD(v784) = v784 + 1;
    }
    else
    {
      v469 = -1073741811;
    }
    if ( v469 < 0 )
      goto LABEL_672;
    v464 = 4;
LABEL_669:
    v892 = v891;
    if ( v785 )
    {
      v473 = (int *)v785;
      v789 = v785;
      if ( v456 )
      {
        while ( (int)RtlUIntAdd(4u, *v473, v767) >= 0 )
        {
          v847 = v767[0];
          if ( (int)RtlULongLongAdd(v474, (unsigned int)v767[0], &v789) < 0 )
            break;
          v473 = (int *)v789;
          if ( v476 + 1 >= v475 )
            goto LABEL_677;
        }
        goto LABEL_672;
      }
LABEL_677:
      if ( (int)RtlULongLongAdd((unsigned __int64)v473, 4LL, &v788) < 0
        || v477 + 3 > (_DWORD *)((char *)v785 + HIDWORD(v784)) )
      {
        goto LABEL_672;
      }
      v478 = v788;
      *v477 = 8;
      *v478 = v892;
    }
    else
    {
      if ( (int)RtlUIntAdd(v464, 8, v767) < 0 )
        goto LABEL_672;
      v847 = v767[0];
      if ( (int)RtlUIntAdd(HIDWORD(v784), v767[0], (_DWORD *)&v784 + 1) < 0 )
        goto LABEL_672;
    }
    LODWORD(v784) = v784 + 1;
    if ( (int)RtlUIntAdd(v472, v472, v767) >= 0 )
    {
      v848 = v767[0];
      if ( (int)RtlUIntAdd(v479, 8, &v783) >= 0 )
      {
        v848 = (int)v783;
        if ( (int)RtlUIntAdd(v480, (int)v783, v767) >= 0 )
        {
          v786 = 0LL;
          v481 = 0;
          v836 = 0LL;
          v789 = 0LL;
          v482 = 0LL;
          LODWORD(v783) = 0;
          v483 = 0LL;
          v823 = 0LL;
          v791 = 0;
          v803 = 0LL;
          v815 = 0LL;
          v799 = 0;
          v862 = __rdtsc();
          v797 = 8;
          v484 = RtlUIntAdd(8u, SHIDWORD(v784), &v797);
          if ( v484 >= 0 )
          {
            v486 = (v797 + 7) & 0xFFFFFFF8;
            if ( v486 >= v797 )
            {
              v797 = (v797 + 7) & 0xFFFFFFF8;
              v487 = v486;
              v488 = GetProcessHeap();
              v489 = HeapAlloc(v488, 8u, v487);
              if ( v489 )
              {
                v770 = (size_t)v489;
                *v489 = v784;
                v484 = RtlULongLongAdd((unsigned __int64)v489, 4LL, &v770);
                if ( v484 < 0
                  || (v491 = v770, *(_DWORD *)v770 = HIDWORD(v784), v484 = RtlULongLongAdd(v491, v490, &v770), v484 < 0) )
                {
                  v485 = 0LL;
                }
                else
                {
                  *(_QWORD *)((char *)v489 + v797 - 8) = v862;
                  memcpy_0((void *)v770, v785, HIDWORD(v784));
                  v481 = v797;
                  v485 = v489;
                  v786 = v489;
                  v489 = 0LL;
                }
                if ( v489 )
                {
                  v492 = GetProcessHeap();
                  HeapFree(v492, 0, v489);
                  v485 = v786;
                }
              }
              else
              {
                v484 = -1073741801;
                v485 = 0LL;
              }
            }
            else
            {
              v484 = -1073741675;
            }
          }
          v493 = v484 | 0x10000000;
          if ( v493 < 0 )
            goto LABEL_812;
          v894 = 0LL;
          v895 = 0LL;
          v896 = 0LL;
          v897 = 0LL;
          v852 = 0LL;
          v893 = 0LL;
          if ( v485 )
          {
            v495 = v481;
            v787 = v481;
            if ( v481 && (v496 = DirectUI::HAlloc((DirectUI *)(v481 + 8LL)), (v793 = (SIZE_T)v496) != 0) )
            {
              v497 = (unsigned __int8 *)v786;
              v498 = 0;
              for ( k = 0LL; k < v481; ++k )
                v498 ^= *((_BYTE *)v786 + k);
              v500 = -1;
              v781 = 0;
              v777 = -1;
              LODWORD(v782) = 0;
              v501 = v496;
              LODWORD(dwBytes) = 0;
              v502 = 0;
              v503 = v481 & 7;
              if ( (v481 & 7) != 0 )
              {
                LODWORD(dwBytes) = 0;
                v504 = 0;
                LODWORD(v782) = 0;
                v505 = 0;
                v506 = 0;
                v507 = 56;
                do
                {
                  v508 = *v497;
                  if ( v506 >= 4 )
                    v504 |= v508 << v507;
                  else
                    v505 |= v508 << (v507 - 32);
                  ++v506;
                  v507 -= 8;
                  ++v497;
                }
                while ( v506 < v503 );
                LODWORD(dwBytes) = v505;
                LODWORD(v782) = v504;
                v509 = v504 ^ 0x42F6B18D;
                v502 = v505 ^ 0xB17A307A;
                v777 = v509;
                v781 = v505 ^ 0xB17A307A;
                v510 = 0;
                if ( (v495 & 7) != 0 )
                {
                  do
                  {
                    if ( v510 >= 4 )
                    {
                      v509 = __ROL4__(v509, 8);
                      *v501 = v509;
                    }
                    else
                    {
                      v502 = __ROL4__(v502, 8);
                      *v501 = v502;
                    }
                    ++v510;
                    ++v501;
                  }
                  while ( v510 < v503 );
                  v502 = v781;
                  v509 = v777;
                }
                v511 = v503 - 4;
                if ( v503 - 4 <= 0 )
                {
                  v500 = 0;
                  v777 = 0;
                  if ( v511 < 0 )
                  {
                    v502 = v502 >> (-8 * v511) << (-8 * v511);
                    v781 = v502;
                  }
                }
                else
                {
                  v500 = v509 >> (8 * (4 - v511)) << (8 * (4 - v511));
                  v777 = v500;
                }
              }
              v512 = v495 >> 3;
              if ( v495 >> 3 )
              {
                v513 = (int)v782;
                v514 = v501 + 7;
                v515 = dwBytes;
                v516 = v497 + 2;
                do
                {
                  v517 = *(v516 - 1) | (*(v516 - 2) << 8);
                  v518 = v516[2] << 8;
                  v519 = *v516;
                  v516 += 8;
                  v520 = *(v516 - 7) | ((v519 | (v517 << 8)) << 8);
                  v521 = *(v516 - 3) | ((*(v516 - 4) | ((*(v516 - 5) | v518) << 8)) << 8);
                  v522 = v521 ^ v500;
                  v523 = v502 ^ v520 ^ (v522 - 19032) ^ 0xC81ECB17;
                  v524 = (__ROR4__(v523, 7) + 45493 * __ROR4__(v502 ^ v520 ^ (v522 - 19032), 15)) ^ v522;
                  v525 = (51991 * __ROR4__(v524 - 1313519016, 9) - __ROR4__(v524, 10)) ^ v523;
                  v526 = (__ROL4__(v525, 5) + 51230 * __ROL4__(v525 ^ 0xCB17, 4)) ^ v524;
                  v527 = (-937506025 - (v526 ^ 0xB1B54A58)) ^ v525;
                  v528 = (45493 * v527 - (v527 >> 6) - 865822776) ^ v526;
                  v529 = (19032 * (__ROR4__(v528, 15) ^ 0xCB17)) ^ v527;
                  v530 = (51991 * (__ROR4__(~v529, 3) + 51230)) ^ v528;
                  v531 = (v530 + 937486993) ^ v529;
                  v532 = (45493 * (v531 ^ 0xC81E)) ^ __ROR4__(v531, 10) ^ v530;
                  v533 = __ROR4__(v532, 3) ^ (51991 * __ROL4__(v532 ^ 0x4A58, 6)) ^ v531;
                  v534 = (19032 * (__ROR4__(v533, 15) - 51230)) ^ v532;
                  v535 = (v534 >> 15) ^ (19032 * __ROL4__(v534 - 51991, 3)) ^ (v534 >> 1) ^ (19032 * (v534 ^ 0xC81E)) ^ v533;
                  v536 = (45493 * v535 - (v535 >> 13) + 1929740733) ^ v534;
                  v537 = __ROR4__(v536, 11) ^ (51991 * __ROR4__(-1313519016 - v536, 9)) ^ v535;
                  v538 = (v537 + 1313467786) ^ v536;
                  v539 = (19032 * (v538 ^ 0xB1B5) - __ROR4__(v538, 7)) ^ v537;
                  v540 = (45493 * __ROL4__(v539 ^ 0xC81E, 4) - __ROR4__(v539, 16)) ^ v538;
                  v541 = (__ROR4__(v540, 4) + 51991 * __ROR4__(-1313519016 - v540, 10)) ^ v539;
                  v542 = __ROR4__(v541, 9) ^ (51230 * __ROR4__(v541 + 1313519016, 4)) ^ v540;
                  v543 = (19032 * __ROL4__(v542 ^ 0xC81ECB17, 8) - __ROL4__(v542, 2)) ^ v541;
                  v544 = (45493 * __ROR4__(-937506025 - v543, 11) - __ROR4__(v543, 12)) ^ v542;
                  v545 = (v544 >> 8) ^ (51991 * (v544 ^ 0xB1B5)) ^ v543;
                  v781 = v515 ^ v545;
                  v515 = v520;
                  v546 = v513 ^ v544 ^ v545 ^ 0x79AB814F;
                  v513 = v521;
                  v777 = v546;
                  *(v514 - 4) = v781;
                  v781 = __ROR4__(v781, 8);
                  *v514 = v777;
                  v514 += 8;
                  v777 = __ROR4__(v777, 8);
                  *(v514 - 13) = v781;
                  v781 = __ROR4__(v781, 8);
                  *(v514 - 9) = v777;
                  v777 = __ROR4__(v777, 8);
                  *(v514 - 14) = v781;
                  v781 = __ROR4__(v781, 8);
                  *(v514 - 10) = v777;
                  v777 = __ROR4__(v777, 8);
                  *(v514 - 15) = v781;
                  *(v514 - 11) = v777;
                  v502 = __ROR4__(v781, 8);
                  v500 = __ROR4__(v777, 8);
                  v781 = v502;
                  v777 = v500;
                  --v512;
                }
                while ( v512 );
                v495 = v787;
                v0 = 0;
                v483 = 0LL;
              }
              v547 = (void *)v793;
              v548 = v495 + 8;
              *(_QWORD *)(v793 + v495) = v498;
              v852 = v547;
              v893 = v495 + 8;
              v894 = &qword_1805EF7A8;
              v895 = 8LL;
              v897 = 160LL;
              v896 = xmmword_1805EF700;
              v549 = GetProcessHeap();
              v550 = HeapAlloc(v549, 8u, 0x30uLL);
              v551 = v550;
              if ( v550 )
              {
                *v550 = v548;
                v552 = GetProcessHeap();
                v553 = HeapAlloc(v552, 8u, v548);
                if ( !v553 )
                  goto LABEL_727;
                *((_QWORD *)v551 + 1) = v553;
                memcpy_0(v553, v547, v548);
                v551[4] = 160;
                v554 = GetProcessHeap();
                v555 = HeapAlloc(v554, 8u, 0xA0uLL);
                if ( !v555 )
                  goto LABEL_727;
                *((_QWORD *)v551 + 3) = v555;
                *v555 = xmmword_1805EF700[0];
                v555[1] = xmmword_1805EF700[1];
                v555[2] = xmmword_1805EF700[2];
                v555[3] = xmmword_1805EF700[3];
                v555[4] = xmmword_1805EF700[4];
                v555[5] = xmmword_1805EF700[5];
                v555[6] = xmmword_1805EF700[6];
                v555[7] = xmmword_1805EF700[7];
                v555[8] = xmmword_1805EF700[8];
                v555[9] = xmmword_1805EF700[9];
                v551[8] = 8;
                v556 = GetProcessHeap();
                v557 = HeapAlloc(v556, 8u, 8uLL);
                if ( v557 )
                {
                  *((_QWORD *)v551 + 5) = v557;
                  v483 = v551;
                  *v557 = qword_1805EF7A8;
                  v494 = 0;
                  v551 = 0LL;
                }
                else
                {
LABEL_727:
                  v494 = -1073741801;
                }
                if ( v551 )
                {
                  v558 = (void *)*((_QWORD *)v551 + 1);
                  if ( v558 )
                  {
                    v559 = GetProcessHeap();
                    HeapFree(v559, 0, v558);
                    *((_QWORD *)v551 + 1) = 0LL;
                  }
                  v560 = (void *)*((_QWORD *)v551 + 3);
                  if ( v560 )
                  {
                    v561 = GetProcessHeap();
                    HeapFree(v561, 0, v560);
                    *((_QWORD *)v551 + 3) = 0LL;
                  }
                  v562 = (void *)*((_QWORD *)v551 + 5);
                  if ( v562 )
                  {
                    v563 = GetProcessHeap();
                    HeapFree(v563, 0, v562);
                    *((_QWORD *)v551 + 5) = 0LL;
                  }
                  v564 = GetProcessHeap();
                  HeapFree(v564, 0, v551);
                }
              }
              else
              {
                v494 = -1073741801;
              }
              v482 = 0LL;
              if ( v494 >= 0 )
              {
                v836 = v483;
                v483 = 0LL;
              }
            }
            else
            {
              v494 = -1073741823;
            }
            v565 = v852;
            if ( v852 )
            {
              v566 = GetProcessHeap();
              HeapFree(v566, 0, v565);
              v852 = 0LL;
            }
            if ( v483 )
            {
              v567 = (void *)v483[1];
              if ( v567 )
              {
                v568 = GetProcessHeap();
                HeapFree(v568, 0, v567);
                v483[1] = 0LL;
              }
              v569 = (void *)v483[3];
              if ( v569 )
              {
                v570 = GetProcessHeap();
                HeapFree(v570, 0, v569);
                v483[3] = 0LL;
              }
              v571 = (void *)v483[5];
              if ( v571 )
              {
                v572 = GetProcessHeap();
                HeapFree(v572, 0, v571);
                v483[5] = 0LL;
              }
              v573 = GetProcessHeap();
              HeapFree(v573, 0, v483);
            }
          }
          else
          {
            v494 = -1073741811;
          }
          v493 = v494 | 0x10000000;
          if ( v493 < 0 )
            goto LABEL_811;
          v574 = (const void **)v836;
          LODWORD(dwBytes) = 4;
          v575 = RtlUIntAdd(4u, *(_DWORD *)v836, &dwBytes);
          if ( v575 < 0
            || (v575 = RtlUIntAdd(dwBytes, 4, &dwBytes), v575 < 0)
            || (v575 = RtlUIntAdd(dwBytes, *((_DWORD *)v574 + 4), &dwBytes), v575 < 0)
            || (v575 = RtlUIntAdd(dwBytes, 4, &dwBytes), v575 < 0) )
          {
            v576 = v813;
          }
          else
          {
            v575 = RtlUIntAdd(dwBytes, *((_DWORD *)v574 + 8), &dwBytes);
            v576 = v813;
            if ( v575 >= 0 )
              v576 = dwBytes;
            v813 = v576;
          }
          if ( v575 >= 0 )
          {
            v577 = v576;
            v578 = GetProcessHeap();
            v579 = HeapAlloc(v578, 8u, v577);
            if ( v579 )
            {
              *v579 = *(_DWORD *)v574;
              v782 = v579;
              v575 = RtlULongLongAdd((unsigned __int64)v579, 4LL, &v782);
              if ( v575 >= 0 )
              {
                memcpy_0(v782, v574[1], *(unsigned int *)v574);
                v575 = RtlULongLongAdd((unsigned __int64)v782, *(unsigned int *)v574, &v782);
                if ( v575 >= 0 )
                {
                  v580 = v782;
                  *(_DWORD *)v782 = *((_DWORD *)v574 + 4);
                  v575 = RtlULongLongAdd((unsigned __int64)v580, 4LL, &v782);
                  if ( v575 >= 0 )
                  {
                    memcpy_0(v782, v574[3], *((unsigned int *)v574 + 4));
                    v575 = RtlULongLongAdd((unsigned __int64)v782, *((unsigned int *)v574 + 4), &v782);
                    if ( v575 >= 0 )
                    {
                      v581 = v782;
                      *(_DWORD *)v782 = *((_DWORD *)v574 + 8);
                      v575 = RtlULongLongAdd((unsigned __int64)v581, 4LL, &v782);
                      if ( v575 >= 0 )
                      {
                        memcpy_0(v782, v574[5], *((unsigned int *)v574 + 8));
                        v575 = RtlULongLongAdd((unsigned __int64)v782, *((unsigned int *)v574 + 8), &v782);
                        if ( v575 >= 0 )
                        {
                          v789 = v579;
                          v579 = 0LL;
                          LODWORD(v783) = v813;
                        }
                      }
                    }
                  }
                }
              }
              if ( v579 )
              {
                v582 = GetProcessHeap();
                HeapFree(v582, 0, v579);
              }
            }
            else
            {
              v575 = -1073741801;
            }
          }
          v493 = v575 | 0x10000000;
          if ( v493 < 0 )
            goto LABEL_811;
          v898 = 0LL;
          v849 = 0;
          v583 = 0;
          v899 = 0LL;
          v850 = 0;
          v814 = 8;
          v584 = RtlUIntAdd(8u, v767[0], &v814);
          v493 = v584 | 0x10000000;
          if ( v584 >= 0 )
          {
            v586 = (v814 + 7) & 0xFFFFFFF8;
            if ( v586 >= v814 )
            {
              v833 = (v814 + 7) & 0xFFFFFFF8;
              v587 = RtlUIntAdd(v586, v585, &v833);
              v588 = v832;
              v493 = v587;
              if ( v587 >= 0 )
                v588 = v833;
              v832 = v588;
            }
            else
            {
              v493 = -1073741675;
            }
            if ( v493 < 0 )
              goto LABEL_811;
            if ( !v785 || (unsigned int)v784 <= 1 )
              goto LABEL_806;
            v589 = (unsigned int *)v785;
            *(_QWORD *)v767 = v785;
            while ( 1 )
            {
              v590 = *v589;
              v493 = RtlULongLongAdd((unsigned __int64)v589, 4LL, v767);
              if ( v493 < 0 )
                break;
              v493 = RtlULongLongAdd(*(unsigned __int64 *)v767, v590, v767);
              if ( v493 < 0 )
                break;
              v589 = *(unsigned int **)v767;
              if ( v591 != -1 )
              {
                v493 = RtlULongLongAdd(*(unsigned __int64 *)v767, 4LL, v767);
                if ( v493 >= 0 )
                {
                  v593 = *(_QWORD *)v767;
                  v849 = v592;
                  if ( !v592 )
                    v593 = 0LL;
                  v898 = v593;
                }
                break;
              }
            }
            if ( v493 < 0 )
              goto LABEL_811;
            if ( (unsigned int)v784 > 2 )
            {
              v594 = (unsigned int *)v785;
              *(_QWORD *)v767 = v785;
              while ( 1 )
              {
                v595 = *v594;
                v493 = RtlULongLongAdd((unsigned __int64)v594, 4LL, v767);
                if ( v493 < 0 )
                  break;
                v493 = RtlULongLongAdd(*(unsigned __int64 *)v767, v595, v767);
                if ( v493 < 0 )
                  break;
                v594 = *(unsigned int **)v767;
                if ( (unsigned int)(v597 + 1) >= 2 )
                {
                  v493 = RtlULongLongAdd(*(unsigned __int64 *)v767, 4LL, v767);
                  if ( v493 >= 0 )
                  {
                    v599 = *(_QWORD *)v767;
                    v583 = v598;
                    v850 = v598;
                    if ( !v598 )
                      v599 = 0LL;
                    v899 = v599;
                  }
                  break;
                }
              }
              if ( v493 < 0 )
                goto LABEL_811;
              LODWORD(dwBytes) = 4;
              v493 = RtlUIntAdd(4u, v596, &dwBytes);
              if ( v493 < 0
                || (v493 = RtlUIntAdd(dwBytes, 4, &dwBytes), v493 < 0)
                || (v493 = RtlUIntAdd(dwBytes, v600, &dwBytes), v493 < 0)
                || (v493 = RtlUIntAdd(dwBytes, 4, &dwBytes), v493 < 0) )
              {
                v601 = v831;
              }
              else
              {
                v493 = RtlUIntAdd(dwBytes, v583, &dwBytes);
                v601 = v831;
                if ( v493 >= 0 )
                  v601 = dwBytes;
                v831 = v601;
              }
              if ( v493 < 0 )
                goto LABEL_811;
              if ( v601 > 0x400000 )
              {
                v493 = -2147418113;
LABEL_811:
                v483 = 0LL;
LABEL_812:
                v602 = v786;
                if ( v786 )
                {
                  v603 = GetProcessHeap();
                  HeapFree(v603, 0, v602);
                }
                v604 = v836;
                if ( v836 )
                {
                  v605 = (void *)*((_QWORD *)v836 + 1);
                  if ( v605 )
                  {
                    v606 = GetProcessHeap();
                    HeapFree(v606, 0, v605);
                    v604[1] = 0LL;
                  }
                  v607 = (void *)v604[3];
                  if ( v607 )
                  {
                    v608 = GetProcessHeap();
                    HeapFree(v608, 0, v607);
                    v604[3] = 0LL;
                  }
                  v609 = (void *)v604[5];
                  if ( v609 )
                  {
                    v610 = GetProcessHeap();
                    HeapFree(v610, 0, v609);
                    v604[5] = 0LL;
                  }
                  v611 = GetProcessHeap();
                  HeapFree(v611, 0, v604);
                  v836 = 0LL;
                }
                v612 = v789;
                if ( v789 )
                {
                  v613 = GetProcessHeap();
                  HeapFree(v613, 0, v612);
                }
                v614 = v823;
                if ( v823 )
                {
                  v615 = GetProcessHeap();
                  HeapFree(v615, 0, v614);
                }
                if ( v483 )
                {
                  v616 = (void *)v483[1];
                  if ( v616 )
                  {
                    v617 = GetProcessHeap();
                    HeapFree(v617, 0, v616);
                    v483[1] = 0LL;
                  }
                  v618 = (void *)v483[3];
                  if ( v618 )
                  {
                    v619 = GetProcessHeap();
                    HeapFree(v619, 0, v618);
                    v483[3] = 0LL;
                  }
                  v620 = (void *)v483[5];
                  if ( v620 )
                  {
                    v621 = GetProcessHeap();
                    HeapFree(v621, 0, v620);
                    v483[5] = 0LL;
                  }
                  v622 = GetProcessHeap();
                  HeapFree(v622, 0, v483);
                }
                v623 = v815;
                if ( v815 )
                {
                  v624 = GetProcessHeap();
                  HeapFree(v624, 0, v623);
                }
                if ( v493 >= 0 )
                {
                  if ( (_DWORD)v829 )
                  {
                    v625 = (unsigned int *)v830;
                    if ( v830 )
                    {
                      pcchLength = (size_t)v830;
                      if ( (int)RtlULongLongAdd((unsigned __int64)v830, 4LL, &pcchLength) >= 0 )
                      {
                        v629 = (int *)pcchLength;
                        v872 = v627;
                        if ( !v627 )
                          v629 = 0LL;
                        v912 = v629;
                        if ( v627 == (_DWORD)v628 )
                        {
                          v817 = *v629;
                          if ( v817 >= 0 && v626 > 1 )
                          {
                            *(_QWORD *)v767 = v625;
                            while ( (int)RtlULongLongAdd((unsigned __int64)v625, v628, v767) >= 0
                                 && (int)RtlULongLongAdd(*(unsigned __int64 *)v767, *v625, v767) >= 0 )
                            {
                              if ( v630 != -1 )
                              {
                                if ( (int)RtlULongLongAdd(*(unsigned __int64 *)v767, v628, v767) >= 0 )
                                {
                                  v759 = *(_QWORD **)v767;
                                  v901 = v758;
                                  if ( !v758 )
                                    v759 = 0LL;
                                  v913 = v759;
                                  if ( v758 == 8 )
                                    v914 = *v759;
                                }
                                break;
                              }
                              v625 = *(unsigned int **)v767;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v431 = v769;
                v432 = v768;
                goto LABEL_1031;
              }
              v791 = v601;
            }
            else
            {
LABEL_806:
              v493 = -1073741811;
            }
          }
          if ( v493 < 0 )
            goto LABEL_811;
          v631 = v791;
          v632 = GetProcessHeap();
          v633 = (unsigned int *)HeapAlloc(v632, 8u, v631);
          if ( v633 )
          {
            v482 = v633;
            v823 = v633;
            v493 = 0x10000000;
          }
          else
          {
            v493 = -805306345;
          }
          if ( v493 < 0 )
            goto LABEL_811;
          if ( !v789 || !v482 )
          {
            v493 = -2147024809;
            goto LABEL_811;
          }
          v908[0] = v789;
          v909 = (int)v783;
          v910 = v791;
          v908[1] = v482;
          v911 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v634 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v635 = ((__int64 (__fastcall *)(__int64, _QWORD *))v634)(134LL, v908);
            v636 = v791;
            v493 = v635 | 0x10000000;
            if ( v635 >= 0 )
              v636 = v910;
            v791 = v636;
          }
          else
          {
            v637 = GetLastError();
            v493 = v637;
            if ( v637 > 0 )
              v493 = (unsigned __int16)v637 | 0x80070000;
            if ( v493 >= 0 )
              v493 = -2147467259;
            v636 = v791;
          }
          if ( v493 == -805306333 )
          {
            v493 = -2147024774;
            goto LABEL_811;
          }
          if ( v493 < 0 )
            goto LABEL_811;
          pcchLength = 0LL;
          if ( v636 >= 4 )
          {
            v638 = *v482;
            v767[0] = *v482;
            v639 = -1LL;
            if ( v482 + 1 >= v482 )
              v639 = (unsigned __int64)(v482 + 1);
            v640 = v482 + 1 < v482 ? 0xC0000095 : 0;
            if ( v482 + 1 < v482 )
              goto LABEL_913;
            if ( v636 - 4 >= v638 )
            {
              v641 = -1LL;
              v787 = v638;
              v642 = v639 + v638;
              if ( v642 >= v639 )
                v641 = v639 + v638;
              v640 = v642 < v639 ? 0xC0000095 : 0;
              if ( v642 < v639 )
                goto LABEL_913;
              v643 = -1;
              if ( v638 + 4 >= 4 )
                v643 = v638 + 4;
              v640 = v638 >= 0xFFFFFFFC ? 0xC0000095 : 0;
              if ( v638 + 4 < 4 )
                goto LABEL_913;
              if ( v636 - v643 >= 4 )
              {
                v644 = *(_DWORD *)v641;
                LODWORD(v783) = *(_DWORD *)v641;
                v645 = -1LL;
                if ( v641 + 4 >= v641 )
                  v645 = v641 + 4;
                v640 = v641 + 4 < v641 ? 0xC0000095 : 0;
                if ( v641 + 4 < v641 )
                  goto LABEL_913;
                v646 = v643 + 4;
                v647 = -1;
                if ( v643 + 4 >= v643 )
                  v647 = v643 + 4;
                v640 = v646 < v643 ? 0xC0000095 : 0;
                if ( v646 < v643 )
                  goto LABEL_913;
                if ( v636 - v647 >= v644 )
                {
                  v648 = -1LL;
                  v793 = v644;
                  v649 = v645 + v644;
                  if ( v649 >= v645 )
                    v648 = v645 + v644;
                  v640 = v649 < v645 ? 0xC0000095 : 0;
                  if ( v649 < v645 )
                    goto LABEL_913;
                  v650 = v644 + v647;
                  v651 = -1;
                  if ( v644 + v647 >= v647 )
                    v651 = v644 + v647;
                  v640 = v650 < v647 ? 0xC0000095 : 0;
                  if ( v650 < v647 )
                    goto LABEL_913;
                  if ( v636 - v651 >= 4 )
                  {
                    v652 = *(unsigned int *)v648;
                    v653 = -1LL;
                    if ( v648 + 4 >= v648 )
                      v653 = v648 + 4;
                    v770 = v653;
                    v640 = v648 + 4 < v648 ? 0xC0000095 : 0;
                    if ( v648 + 4 < v648 )
                      goto LABEL_913;
                    v654 = v651 + 4;
                    v655 = -1;
                    if ( v651 + 4 >= v651 )
                      v655 = v651 + 4;
                    v640 = v654 < v651 ? 0xC0000095 : 0;
                    if ( v654 < v651 )
                      goto LABEL_913;
                    if ( v636 - v655 >= (unsigned int)v652 )
                    {
                      v656 = v655 + v652;
                      v657 = -1;
                      if ( v655 + (unsigned int)v652 >= v655 )
                        v657 = v655 + v652;
                      v640 = v656 < v655 ? 0xC0000095 : 0;
                      if ( v656 < v655 )
                        goto LABEL_913;
                      if ( v636 == v657 && v638 + v644 + (_DWORD)v652 + 12LL == v636 )
                      {
                        v658 = GetProcessHeap();
                        v659 = HeapAlloc(v658, 8u, 0x30uLL);
                        v660 = (size_t)v659;
                        if ( !v659 )
                        {
                          v640 = -1073741801;
LABEL_945:
                          v483 = 0LL;
                          if ( v640 >= 0 )
                            v483 = (_QWORD *)pcchLength;
                          v803 = v483;
                          v691 = 0LL;
                          if ( v640 < 0 )
                            v691 = (_QWORD *)pcchLength;
                          if ( v691 )
                          {
                            v692 = (void *)v691[1];
                            if ( v692 )
                            {
                              v693 = GetProcessHeap();
                              HeapFree(v693, 0, v692);
                              v691[1] = 0LL;
                            }
                            v694 = (void *)v691[3];
                            if ( v694 )
                            {
                              v695 = GetProcessHeap();
                              HeapFree(v695, 0, v694);
                              v691[3] = 0LL;
                            }
                            v696 = (void *)v691[5];
                            if ( v696 )
                            {
                              v697 = GetProcessHeap();
                              HeapFree(v697, 0, v696);
                              v691[5] = 0LL;
                            }
                            v698 = GetProcessHeap();
                            HeapFree(v698, 0, v691);
                          }
LABEL_914:
                          v493 = v640 | 0x10000000;
                          if ( v493 < 0 )
                            goto LABEL_812;
                          v822 = 0LL;
                          v661 = 0;
                          v863 = 0LL;
                          if ( !v483 || (v662 = v483[1], (v770 = v662) == 0) || (v663 = *(_DWORD *)v483) == 0 )
                          {
                            v493 = -805306355;
                            goto LABEL_989;
                          }
                          v767[0] = 0;
                          v664 = v663 - 8LL;
                          pcchLength = v664;
                          v665 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v664);
                          v793 = (SIZE_T)v665;
                          v667 = v665;
                          if ( v665 )
                          {
                            v779 = 0;
                            LOBYTE(v666) = 0;
                            v668 = (unsigned __int8 *)v662;
                            LOBYTE(v773) = 0;
                            v669 = v665;
                            v670 = 0;
                            v671 = 0;
                            v672 = v664 & 7;
                            if ( (v664 & 7) != 0 )
                            {
                              v804 = 0;
                              v775 = -1;
                              v673 = 0;
                              LODWORD(v666) = 56;
                              do
                              {
                                v674 = *v668;
                                if ( v671 >= 4 )
                                  v673 |= v674 << v666;
                                else
                                  v670 |= v674 << (v666 - 32);
                                ++v671;
                                v666 = (unsigned int)(v666 - 8);
                                ++v668;
                              }
                              while ( v671 < v672 );
                              v804 = v673;
                              LOBYTE(v666) = 0;
                              v661 = v670 ^ 0x92F65A5;
                              v699 = v804 ^ 0x699A899C;
                              v779 = v670 ^ 0x92F65A5;
                              v700 = 0;
                              v775 = v804 ^ 0x699A899C;
                              if ( (v664 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v700 >= 4 )
                                  {
                                    v699 = __ROL4__(v699, 8);
                                    *(_BYTE *)v669 = v699;
                                  }
                                  else
                                  {
                                    v661 = __ROL4__(v661, 8);
                                    *(_BYTE *)v669 = v661;
                                  }
                                  ++v700;
                                  v669 = (DirectUI *)((char *)v669 + 1);
                                }
                                while ( v700 < v672 );
                                v661 = v779;
                                v699 = v775;
                              }
                              v701 = v672 - 4;
                              if ( v672 - 4 <= 0 )
                              {
                                v775 = 0;
                                v671 = 0;
                                if ( v701 < 0 )
                                {
                                  v661 = v661 >> (-8 * v701) << (-8 * v701);
                                  v779 = v661;
                                }
                              }
                              else
                              {
                                v671 = v699 >> (8 * (4 - v701)) << (8 * (4 - v701));
                                v775 = v671;
                              }
                            }
                            else
                            {
                              v775 = 0;
                            }
                            v702 = v664 >> 3;
                            if ( v664 >> 3 )
                            {
                              v703 = v804;
                              v704 = (char *)v669 + 7;
                              v705 = v668 + 2;
                              v706 = v702;
                              do
                              {
                                v707 = *(v705 - 1) | (*(v705 - 2) << 8);
                                v708 = v705[2] << 8;
                                v709 = *v705;
                                v705 += 8;
                                v710 = *(v705 - 7) | ((v709 | (v707 << 8)) << 8);
                                v711 = v710 ^ v661;
                                v712 = *(v705 - 3) | ((*(v705 - 4) | ((*(v705 - 5) | v708) << 8)) << 8);
                                v713 = v671 ^ v712 ^ v711 ^ 0xAC987321;
                                v714 = (__ROL4__(v713, 10) + 4991 * __ROL4__(v713 + 1419157410, 5)) ^ v711;
                                v715 = (43881 * __ROR4__(v714 + 133239679, 9) - __ROL4__(v714, 2)) ^ v713;
                                v716 = (24670 * v715 - (v715 >> 13) - 123127970) ^ v714;
                                v717 = (2033 * __ROL4__(v716 ^ 0xAB69, 6) - __ROL4__(v716, 2)) ^ v715;
                                v718 = (133239679 - (v717 ^ 0xAB69605E)) ^ v716;
                                v719 = (43881 * (v718 ^ 0x137F)) ^ __ROR4__(v718, 6) ^ v717;
                                v720 = (__ROL4__(v719, 2) + 24670 * __ROR4__(v719 + 133239679, 15)) ^ v718;
                                v721 = (2033 * __ROR4__(v720 + 1419157410, 14) - __ROL4__(v720, 8)) ^ v719;
                                v722 = __ROR4__(v721, 10) ^ (4991 * __ROR4__(v721 ^ 0xAB69605E, 12)) ^ v720;
                                v723 = (v722 >> 10) ^ (43881 * (v722 ^ 0x7F1)) ^ v721;
                                v724 = (2033 * (__ROR4__(~v723, 5) + 24670)) ^ v722;
                                v725 = v723 ^ (v724 - 2033) ^ 0xAB69605E;
                                v726 = ((v725 >> 2) + 4991 * __ROL4__(v723 ^ (v724 - 2033) ^ 0xAB6967AF, 2)) ^ v724;
                                v727 = (__ROL4__(v726, 7) + 43881 * __ROR4__(v726 - 133239679, 6)) ^ v725;
                                v728 = (24670 * (v727 ^ 0x137F) + __ROR4__(v727, 9)) ^ v726;
                                v729 = (__ROL4__(v728, 7) + 2033 * __ROL4__(v728 ^ 0xAB69, 5)) ^ v727;
                                v730 = v729 ^ v728 ^ 0xAC987321;
                                v731 = (4991 * (__ROR4__(v730, 3) - 43881)) ^ v729;
                                v732 = (24670 * __ROR4__(v731 - 133239679, 1) - __ROR4__(v731, 6)) ^ v730;
                                v733 = (__ROL4__(v732, 14) + 2033 * __ROL4__(v732 - 1419157410, 3)) ^ v731;
                                v734 = (4991 * __ROL4__(v733 - 1419157410, 15) - __ROR4__(v733, 14)) ^ v732;
                                v735 = (v734 >> 3) ^ (43881 * (v734 ^ 0x605E)) ^ v733;
                                v775 = v703 ^ v735;
                                v703 = v712;
                                v736 = v670 ^ __ROL4__(v735, 2) ^ (24670 * __ROL4__(v735 ^ 0x7F1137F, 4));
                                v670 = v710;
                                v779 = v736 ^ v734;
                                *(v704 - 4) = v736 ^ v734;
                                v779 = __ROR4__(v779, 8);
                                *v704 = v775;
                                v704 += 8;
                                v775 = __ROR4__(v775, 8);
                                *(v704 - 13) = v779;
                                v779 = __ROR4__(v779, 8);
                                *(v704 - 9) = v775;
                                v775 = __ROR4__(v775, 8);
                                *(v704 - 14) = v779;
                                v779 = __ROR4__(v779, 8);
                                *(v704 - 10) = v775;
                                v775 = __ROR4__(v775, 8);
                                *(v704 - 15) = v779;
                                *(v704 - 11) = v775;
                                v661 = __ROR4__(v779, 8);
                                v671 = __ROR4__(v775, 8);
                                v779 = v661;
                                v775 = v671;
                                --v706;
                              }
                              while ( v706 );
                              v666 = (unsigned __int8)v773;
                              v0 = 0;
                              v667 = (DirectUI *)v793;
                              v664 = pcchLength;
                              v662 = v770;
                            }
                            for ( m = 0LL; m < v664; ++m )
                              LOBYTE(v666) = *((_BYTE *)v667 + m) ^ v666;
                            if ( (unsigned __int8)v666 == *(_QWORD *)(v664 + v662) )
                            {
                              v739 = v767[0];
                              v738 = v667;
                              v822 = v667;
                              v667 = 0LL;
                              v863 = v664;
                            }
                            else
                            {
                              v738 = v822;
                              v739 = -1073425151;
                            }
                            if ( v667 )
                            {
                              DirectUI::HFree(v667, (void *)v666);
                              v738 = v822;
                            }
                            if ( v739 >= 0 )
                            {
                              v493 = 0x10000000;
                              v815 = v738;
                              v738 = 0LL;
                              v799 = v863;
                              v822 = 0LL;
LABEL_986:
                              if ( v738 )
                              {
                                v740 = GetProcessHeap();
                                HeapFree(v740, 0, v738);
                                v822 = 0LL;
                              }
                              v483 = v803;
LABEL_989:
                              if ( v493 < 0 )
                                goto LABEL_812;
                              LODWORD(dwBytes) = 0;
                              v770 = (size_t)v815;
                              if ( v799 >= 4 )
                              {
                                LODWORD(v783) = *(_DWORD *)v815;
                                v742 = RtlULongLongAdd((unsigned __int64)v815, 4LL, &v770);
                                if ( v742 < 0 )
                                  goto LABEL_1023;
                                v742 = RtlUIntAdd(0, v741, &dwBytes);
                                if ( v742 < 0 )
                                  goto LABEL_1023;
                                if ( v799 - (unsigned int)dwBytes >= v744 )
                                {
                                  v745 = *(unsigned int *)v770;
                                  v742 = RtlULongLongAdd(v770, v743, &v770);
                                  if ( v742 < 0 )
                                    goto LABEL_1023;
                                  v742 = RtlUIntAdd(dwBytes, v746, &dwBytes);
                                  if ( v742 < 0 )
                                    goto LABEL_1023;
                                  if ( v799 - (unsigned int)dwBytes >= (unsigned int)v745 )
                                  {
                                    v742 = RtlUIntAdd(dwBytes, v745, &dwBytes);
                                    if ( v742 < 0 )
                                      goto LABEL_1023;
                                    v748 = (const void *)v770;
                                    if ( (unsigned __int64)v799 + v747 >= v745 + v770 && v747 + v799 - v745 - v770 < 8 )
                                    {
                                      LODWORD(v782) = 0;
                                      v749 = 0LL;
                                      v742 = 0;
                                      if ( !v770 )
                                        goto LABEL_1012;
                                      v742 = RtlULongLongAdd(v770, (unsigned int)v745, &v787);
                                      if ( v742 < 0 )
                                        goto LABEL_1020;
                                      v751 = v787;
                                      if ( (unsigned __int64)v748 < v787 )
                                      {
                                        do
                                        {
                                          v742 = RtlULongLongAdd(v750, 4LL, &v787);
                                          if ( v742 < 0 )
                                            goto LABEL_1020;
                                          if ( v787 > v753 )
                                            goto LABEL_1015;
                                          v754 = RtlUIntAdd(4u, *v752, v767);
                                          v742 = v754;
                                          if ( v754 >= 0 )
                                            v756 = v767[0];
                                          v851 = v756;
                                          if ( v754 < 0 )
                                            goto LABEL_1020;
                                          v742 = RtlULongLongAdd(v755, v756, &v793);
                                          if ( v742 < 0 )
                                            goto LABEL_1020;
                                          v750 = v793;
                                          if ( v793 > v751 )
                                            goto LABEL_1015;
                                          LODWORD(v782) = (_DWORD)v782 + 1;
                                        }
                                        while ( v793 < v751 );
                                      }
                                      if ( v750 == v751 )
                                      {
LABEL_1012:
                                        if ( (_DWORD)v745 )
                                        {
                                          v757 = GetProcessHeap();
                                          v749 = HeapAlloc(v757, 8u, v745);
                                          if ( !v749 )
                                          {
                                            v742 = -1073741801;
                                            goto LABEL_1020;
                                          }
                                          v742 = 0;
                                        }
                                        if ( v748 )
                                          memcpy_0(v749, v748, v745);
                                        v829 = __PAIR64__(v745, (unsigned int)v782);
                                        v830 = v749;
LABEL_1020:
                                        if ( v742 < 0 || (_DWORD)v783 == (_DWORD)v829 )
                                          goto LABEL_1023;
                                        goto LABEL_1022;
                                      }
LABEL_1015:
                                      v742 = -1073741811;
LABEL_1023:
                                      v483 = v803;
                                      v493 = v742 | 0x10000000;
                                      goto LABEL_812;
                                    }
                                  }
                                }
                              }
LABEL_1022:
                              v742 = -1073741762;
                              goto LABEL_1023;
                            }
                          }
                          else
                          {
                            v738 = v822;
                          }
                          v493 = -805306367;
                          goto LABEL_986;
                        }
                        if ( v639 )
                        {
                          *(_DWORD *)v659 = v767[0];
                          v675 = GetProcessHeap();
                          v676 = v787;
                          v677 = HeapAlloc(v675, 8u, v787);
                          if ( !v677 )
                            goto LABEL_926;
                          *(_QWORD *)(v660 + 8) = v677;
                          memcpy_0(v677, (const void *)v639, v676);
                        }
                        else
                        {
                          *(_DWORD *)v659 = 0;
                          v659[1] = 0LL;
                        }
                        if ( v645 )
                        {
                          *(_DWORD *)(v660 + 16) = (_DWORD)v783;
                          v678 = GetProcessHeap();
                          v679 = v793;
                          v680 = HeapAlloc(v678, 8u, v793);
                          if ( !v680 )
                            goto LABEL_926;
                          *(_QWORD *)(v660 + 24) = v680;
                          memcpy_0(v680, (const void *)v645, v679);
                        }
                        else
                        {
                          *(_DWORD *)(v660 + 16) = 0;
                          *(_QWORD *)(v660 + 24) = 0LL;
                        }
                        v681 = (const void *)v770;
                        if ( !v770 )
                        {
                          *(_DWORD *)(v660 + 32) = 0;
                          *(_QWORD *)(v660 + 40) = 0LL;
                          goto LABEL_936;
                        }
                        *(_DWORD *)(v660 + 32) = v652;
                        v682 = GetProcessHeap();
                        v683 = HeapAlloc(v682, 8u, v652);
                        if ( v683 )
                        {
                          *(_QWORD *)(v660 + 40) = v683;
                          memcpy_0(v683, v681, v652);
LABEL_936:
                          pcchLength = v660;
                          v640 = 0;
                          v660 = 0LL;
LABEL_937:
                          if ( v660 )
                          {
                            v684 = *(void **)(v660 + 8);
                            if ( v684 )
                            {
                              v685 = GetProcessHeap();
                              HeapFree(v685, 0, v684);
                              *(_QWORD *)(v660 + 8) = 0LL;
                            }
                            v686 = *(void **)(v660 + 24);
                            if ( v686 )
                            {
                              v687 = GetProcessHeap();
                              HeapFree(v687, 0, v686);
                              *(_QWORD *)(v660 + 24) = 0LL;
                            }
                            v688 = *(void **)(v660 + 40);
                            if ( v688 )
                            {
                              v689 = GetProcessHeap();
                              HeapFree(v689, 0, v688);
                              *(_QWORD *)(v660 + 40) = 0LL;
                            }
                            v690 = GetProcessHeap();
                            HeapFree(v690, 0, (LPVOID)v660);
                          }
                          goto LABEL_945;
                        }
LABEL_926:
                        v640 = -1073741801;
                        goto LABEL_937;
                      }
                    }
                  }
                }
              }
            }
          }
          v640 = -1073741762;
LABEL_913:
          v483 = 0LL;
          goto LABEL_914;
        }
      }
    }
LABEL_672:
    v431 = v435;
    v432 = v439;
    goto LABEL_1031;
  }
LABEL_1039:
  v373 = v817;
LABEL_463:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v803);
  if ( v6 < 0 )
  {
    switch ( v6 )
    {
      case -805306316:
        v6 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v6 = -1073418201;
        break;
      case -805306306:
        v6 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_471;
    }
    v805 = v6;
    goto LABEL_466;
  }
  if ( v373 != 4 )
  {
LABEL_471:
    v805 = -1073418210;
    goto LABEL_466;
  }
  v915 = *v853;
LABEL_466:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v853);
  if ( v805 >= 0
    && v915
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               v767) >= 0
     && v767[0]) )
  {
    return 1;
  }
  return v0;
}
