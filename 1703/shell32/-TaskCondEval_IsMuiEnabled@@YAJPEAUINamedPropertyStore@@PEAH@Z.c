/*
 * XREFs of ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18027F160
 * Callers:
 *     <none>
 * Callees:
 *     RtlULongLongAdd @ 0x18006FD10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006FD30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006FD50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B08F4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B0918 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B5198 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskCondEval_IsMuiEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int v2; // edi
  int *v3; // rbx
  unsigned int v4; // eax
  void *v5; // r14
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // rbx
  signed int v10; // esi
  size_t v11; // r13
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // rbx
  unsigned int v15; // r14d
  int v16; // ecx
  size_t v17; // rdx
  int v18; // esi
  unsigned int v19; // r15d
  unsigned int v20; // eax
  int v21; // esi
  int v22; // esi
  unsigned int v23; // r10d
  unsigned int v24; // r11d
  void *v25; // rbx
  HANDLE v26; // rax
  void *v27; // rbx
  HANDLE v28; // rax
  HANDLE v29; // rax
  HANDLE v30; // rax
  void *v31; // r14
  void *v32; // r13
  HANDLE v33; // rax
  void *v34; // rax
  void *v35; // r15
  size_t v36; // rsi
  HANDLE v37; // rax
  void *v38; // rax
  void *v39; // r12
  unsigned int v40; // r14d
  unsigned int v41; // r11d
  int v42; // eax
  unsigned int v43; // r11d
  int v44; // r9d
  int v45; // eax
  unsigned int v46; // r11d
  int v47; // r9d
  int v48; // eax
  int v49; // r9d
  unsigned int v50; // ebx
  HANDLE v51; // rax
  void *v52; // rax
  unsigned int *v53; // r9
  unsigned int v54; // r11d
  _DWORD *v55; // rcx
  int v56; // r9d
  int v57; // edx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  int v60; // esi
  unsigned int v61; // eax
  int v62; // esi
  unsigned int v63; // ecx
  int v64; // esi
  unsigned int v65; // ebx
  HANDLE v66; // rax
  char *v67; // rax
  size_t v68; // rdx
  unsigned int v69; // r10d
  char *v70; // rax
  __int64 v71; // r8
  unsigned int v72; // ecx
  unsigned int v73; // r11d
  unsigned int v74; // eax
  _DWORD *v75; // r8
  int v76; // r11d
  unsigned int v77; // r9d
  int v78; // ecx
  int v79; // esi
  _DWORD *v80; // rcx
  __int64 v81; // rax
  __int64 v82; // r9
  const void *v83; // rdx
  unsigned int v84; // edx
  unsigned int v85; // ecx
  int v86; // eax
  _DWORD *v87; // r8
  int v88; // ebx
  unsigned int v89; // r9d
  int v90; // ecx
  int v91; // esi
  __int64 v92; // rax
  _DWORD *v93; // rcx
  __int64 v94; // r9
  unsigned int v95; // edx
  int v96; // eax
  _DWORD *v97; // r8
  int v98; // ebx
  unsigned int v99; // r9d
  int v100; // ecx
  int v101; // esi
  _DWORD *v102; // rcx
  __int64 v103; // rax
  unsigned int v104; // r10d
  unsigned int v105; // r11d
  int v106; // edx
  __int64 v107; // rbx
  int v108; // edx
  int v109; // ecx
  unsigned int v110; // edx
  unsigned int v111; // ecx
  int v112; // eax
  char *v113; // r8
  int v114; // r14d
  unsigned int v115; // r9d
  int v116; // ecx
  int v117; // esi
  char *v118; // rcx
  char *v119; // rdx
  __int64 v120; // rax
  __int64 v121; // r9
  unsigned int v122; // edx
  unsigned int v123; // ecx
  int v124; // eax
  char *v125; // r8
  int v126; // ebx
  unsigned int v127; // r9d
  int v128; // ecx
  int v129; // esi
  char *v130; // rcx
  char *v131; // rdx
  __int64 v132; // rax
  __int64 v133; // rdx
  unsigned int v134; // edx
  unsigned int v135; // ecx
  int v136; // eax
  char *v137; // r8
  int v138; // ebx
  unsigned int v139; // r9d
  int v140; // ecx
  int v141; // esi
  char *v142; // rcx
  char *v143; // rdx
  __int64 v144; // rax
  __int64 v145; // rdx
  SIZE_T v146; // r8
  unsigned int v147; // r15d
  int v148; // r12d
  unsigned int *v149; // r13
  unsigned int v150; // ecx
  unsigned int v151; // esi
  unsigned int v152; // ebx
  HANDLE v153; // rax
  char *v154; // rax
  char *v155; // rbx
  unsigned __int64 v156; // rcx
  char *v157; // rax
  __int64 v158; // r9
  HANDLE v159; // rax
  _QWORD *v160; // r14
  int v161; // esi
  size_t v162; // rsi
  HANDLE v163; // rax
  _BYTE *v164; // rax
  char *v165; // r13
  unsigned __int8 *v166; // r11
  unsigned __int8 v167; // dl
  unsigned __int64 i; // rcx
  int v169; // ebx
  _BYTE *v170; // r15
  unsigned int v171; // r8d
  int v172; // r9d
  int v173; // ebx
  int v174; // r10d
  char v175; // r8
  int v176; // eax
  unsigned int v177; // ebx
  int v178; // eax
  int v179; // eax
  size_t v180; // r12
  int v181; // r14d
  unsigned __int8 *v182; // rsi
  int v183; // r13d
  _BYTE *v184; // r15
  int v185; // r11d
  int v186; // r10d
  int v187; // eax
  int v188; // r11d
  int v189; // r10d
  int v190; // ebx
  unsigned int v191; // r9d
  int v192; // ebx
  int v193; // r9d
  int v194; // ebx
  unsigned int v195; // r9d
  int v196; // ebx
  int v197; // r9d
  int v198; // ebx
  int v199; // r9d
  int v200; // ebx
  int v201; // r9d
  unsigned int v202; // ebx
  unsigned int v203; // r9d
  int v204; // ebx
  int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  int v210; // ebx
  int v211; // r9d
  unsigned int v212; // ebx
  int v213; // r9d
  unsigned int v214; // esi
  HANDLE v215; // rax
  _DWORD *v216; // rax
  _DWORD *v217; // rbx
  HANDLE v218; // rax
  void *v219; // rax
  HANDLE v220; // rax
  _OWORD *v221; // rax
  HANDLE v222; // rax
  _QWORD *v223; // rax
  void *v224; // r15
  HANDLE v225; // rax
  void *v226; // r15
  HANDLE v227; // rax
  void *v228; // r15
  HANDLE v229; // rax
  HANDLE v230; // rax
  void *v231; // rbx
  HANDLE v232; // rax
  void *v233; // rbx
  HANDLE v234; // rax
  void *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  HANDLE v239; // rax
  const void **v240; // r14
  int v241; // esi
  int v242; // eax
  unsigned int v243; // ebx
  HANDLE v244; // rax
  _DWORD *v245; // rbx
  void *v246; // rcx
  void *v247; // rcx
  HANDLE v248; // rax
  int v249; // ebx
  int v250; // r14d
  int v251; // eax
  int v252; // ecx
  unsigned int v253; // r10d
  unsigned int v254; // eax
  int v255; // eax
  unsigned int v256; // r9d
  unsigned int *v257; // rcx
  unsigned int v258; // r15d
  unsigned int v259; // r10d
  int v260; // r11d
  int v261; // r11d
  SIZE_T v262; // rax
  unsigned __int64 v263; // rcx
  int v264; // r9d
  unsigned int v265; // r11d
  int v266; // r10d
  int v267; // r10d
  unsigned int v268; // r11d
  SIZE_T v269; // rax
  int v270; // r11d
  int v271; // r11d
  unsigned int v272; // eax
  unsigned int v273; // ebx
  int v274; // esi
  HANDLE v275; // rax
  unsigned int *v276; // rax
  signed int LastError; // eax
  unsigned int v278; // edx
  FARPROC ProcAddress; // rax
  int v280; // eax
  _QWORD *v281; // r14
  signed int v282; // esi
  unsigned int v283; // r10d
  unsigned __int64 v284; // r15
  unsigned __int64 v285; // r8
  unsigned __int64 v286; // rax
  unsigned int v287; // ecx
  unsigned int v288; // r11d
  unsigned __int64 v289; // r12
  unsigned int v290; // eax
  unsigned int v291; // r8d
  unsigned __int64 v292; // rcx
  unsigned __int64 v293; // rax
  unsigned int v294; // eax
  unsigned int v295; // r9d
  SIZE_T v296; // r13
  size_t v297; // r8
  unsigned int v298; // eax
  unsigned int v299; // ecx
  unsigned int v300; // eax
  int v301; // r8d
  HANDLE v302; // rax
  _QWORD *v303; // rax
  _QWORD *v304; // rbx
  HANDLE v305; // rax
  void *v306; // rax
  HANDLE v307; // rax
  size_t v308; // r15
  void *v309; // rax
  const void *v310; // r15
  HANDLE v311; // rax
  void *v312; // rax
  void *v313; // r15
  HANDLE v314; // rax
  void *v315; // r15
  HANDLE v316; // rax
  void *v317; // r15
  HANDLE v318; // rax
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  HANDLE v326; // rax
  unsigned int v327; // ebx
  int v328; // esi
  SIZE_T v329; // r14
  size_t v330; // r15
  HANDLE v331; // rax
  DirectUI *v332; // rax
  void *v333; // rdx
  DirectUI *v334; // r12
  unsigned __int8 *v335; // r11
  DirectUI *v336; // r13
  int v337; // r14d
  int v338; // r8d
  int v339; // r10d
  char v340; // r9
  int v341; // eax
  unsigned int v342; // r14d
  int v343; // eax
  int v344; // eax
  size_t v345; // rax
  _BYTE *v346; // r15
  int v347; // r12d
  unsigned __int8 *v348; // rdi
  size_t v349; // r13
  int v350; // r11d
  int v351; // r10d
  int v352; // eax
  int v353; // r11d
  int v354; // ebx
  unsigned int v355; // r10d
  unsigned int v356; // r14d
  int v357; // ebx
  unsigned int v358; // r14d
  int v359; // ebx
  int v360; // r14d
  unsigned int v361; // ebx
  int v362; // r14d
  int v363; // ebx
  int v364; // r14d
  unsigned int v365; // ebx
  int v366; // r14d
  int v367; // ebx
  unsigned int v368; // r9d
  int v369; // ebx
  int v370; // r9d
  int v371; // ebx
  int v372; // r9d
  unsigned int v373; // r8d
  int v374; // r9d
  int v375; // r8d
  int v376; // r9d
  unsigned int v377; // r8d
  int v378; // r9d
  int v379; // ecx
  size_t j; // rax
  DirectUI *v381; // rbx
  int v382; // r14d
  HANDLE v383; // rax
  int v384; // edx
  int v385; // esi
  __int64 v386; // rdx
  unsigned int v387; // r11d
  SIZE_T v388; // r15
  int v389; // edx
  __int64 v390; // r9
  const void *v391; // rbx
  void *v392; // r12
  unsigned int v393; // r13d
  size_t v394; // r9
  size_t v395; // r11
  int *v396; // r9
  size_t v397; // r11
  int v398; // eax
  unsigned __int64 v399; // r9
  unsigned int v400; // r10d
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  _QWORD *v404; // r14
  void *v405; // rbx
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  void *v414; // rbx
  HANDLE v415; // rax
  _QWORD *v416; // r14
  void *v417; // rbx
  HANDLE v418; // rax
  void *v419; // rbx
  HANDLE v420; // rax
  void *v421; // rbx
  HANDLE v422; // rax
  HANDLE v423; // rax
  void *v424; // rbx
  HANDLE v425; // rax
  int v426; // edx
  int v427; // r9d
  int *v428; // rax
  int v429; // r9d
  unsigned __int64 v430; // rcx
  unsigned int v431; // r11d
  int v432; // r10d
  int v433; // r10d
  _QWORD *v434; // rax
  unsigned __int64 v435; // rcx
  unsigned int v436; // r11d
  int v437; // r10d
  int v438; // r10d
  _DWORD *v439; // rax
  unsigned __int64 v440; // rcx
  unsigned int v441; // r11d
  int v442; // r10d
  int v443; // r10d
  SIZE_T v444; // rax
  unsigned __int64 v445; // rcx
  unsigned int v446; // r11d
  int v447; // r10d
  int v448; // r10d
  _DWORD *v449; // rax
  unsigned int *v450; // rcx
  unsigned int v451; // ebx
  signed int v452; // r9d
  int v453; // r11d
  int v454; // r10d
  int v455; // r10d
  _DWORD *v456; // rax
  int v457; // ecx
  int *v458; // r10
  unsigned __int64 v459; // r10
  unsigned int v460; // r9d
  int v461; // r11d
  int v462; // ebx
  _DWORD *v463; // r10
  void *v464; // rcx
  unsigned int v465; // r11d
  int *v466; // r10
  unsigned __int64 v467; // r10
  unsigned int v468; // r9d
  int v469; // r11d
  int v470; // ebx
  unsigned int *v471; // r10
  void *v472; // rcx
  unsigned int v473; // r11d
  void *v474; // rbx
  HANDLE v475; // rax
  void *v476; // rbx
  HANDLE v477; // rax
  HANDLE v478; // rax
  HANDLE v479; // rax
  SIZE_T v480; // rdx
  HLOCAL v481; // rax
  int v482; // ebx
  int *v483; // r10
  unsigned __int64 v484; // r10
  unsigned int v485; // r9d
  int v486; // r11d
  _DWORD *v487; // r10
  _QWORD *v488; // rax
  unsigned int v489; // ecx
  unsigned int v490; // r9d
  SIZE_T v491; // rbx
  unsigned int v492; // r15d
  int v493; // r12d
  unsigned int *v494; // r13
  int v495; // esi
  unsigned int v496; // eax
  unsigned int v497; // ebx
  HANDLE v498; // rax
  _DWORD *v499; // rbx
  __int64 v500; // rdx
  SIZE_T v501; // rcx
  HANDLE v502; // rax
  int v503; // esi
  _QWORD *v504; // r14
  int v505; // esi
  size_t v506; // rsi
  _BYTE *v507; // rax
  char *v508; // r13
  unsigned __int8 v509; // dl
  unsigned __int64 kk; // rcx
  unsigned __int8 *v511; // r11
  int v512; // ebx
  _BYTE *v513; // r15
  unsigned int v514; // r8d
  int v515; // r9d
  int v516; // ebx
  int v517; // r10d
  char v518; // r8
  int v519; // eax
  unsigned int v520; // ebx
  int v521; // eax
  int v522; // eax
  size_t v523; // r12
  int v524; // r14d
  unsigned __int8 *v525; // rsi
  int v526; // r13d
  _BYTE *v527; // r15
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
  int v556; // r9d
  unsigned int v557; // esi
  HANDLE v558; // rax
  _DWORD *v559; // rax
  _DWORD *v560; // rbx
  HANDLE v561; // rax
  void *v562; // rax
  HANDLE v563; // rax
  _OWORD *v564; // rax
  HANDLE v565; // rax
  _QWORD *v566; // rax
  void *v567; // r15
  HANDLE v568; // rax
  void *v569; // r15
  HANDLE v570; // rax
  void *v571; // r15
  HANDLE v572; // rax
  HANDLE v573; // rax
  void *v574; // rbx
  HANDLE v575; // rax
  void *v576; // rbx
  HANDLE v577; // rax
  void *v578; // rbx
  HANDLE v579; // rax
  void *v580; // rbx
  HANDLE v581; // rax
  HANDLE v582; // rax
  const void **v583; // r14
  int v584; // esi
  unsigned int v585; // eax
  unsigned int v586; // ebx
  HANDLE v587; // rax
  _DWORD *v588; // rbx
  void *v589; // rcx
  void *v590; // rcx
  HANDLE v591; // rax
  int v592; // ebx
  int v593; // eax
  int v594; // ecx
  unsigned int v595; // eax
  int v596; // eax
  unsigned int v597; // r9d
  unsigned int *v598; // rcx
  unsigned int v599; // r14d
  int v600; // r10d
  int v601; // r10d
  void *v602; // rax
  unsigned int *v603; // rcx
  unsigned int v604; // r14d
  int v605; // r9d
  int v606; // r10d
  int v607; // r10d
  void *v608; // rax
  int v609; // r11d
  unsigned int v610; // eax
  unsigned int v611; // ebx
  int v612; // esi
  HANDLE v613; // rax
  unsigned int *v614; // rax
  signed int v615; // eax
  unsigned int v616; // edx
  FARPROC v617; // rax
  int v618; // eax
  _QWORD *v619; // r14
  signed int v620; // esi
  unsigned int v621; // r10d
  unsigned __int64 v622; // r15
  unsigned __int64 v623; // r8
  unsigned __int64 v624; // rax
  unsigned int v625; // ecx
  unsigned int v626; // r11d
  unsigned __int64 v627; // r12
  unsigned int v628; // eax
  unsigned int v629; // r8d
  unsigned __int64 v630; // rcx
  unsigned __int64 v631; // rax
  unsigned int v632; // eax
  unsigned int v633; // r9d
  SIZE_T v634; // r13
  SIZE_T v635; // r8
  unsigned int v636; // eax
  unsigned int v637; // ecx
  unsigned int v638; // eax
  int v639; // r8d
  HANDLE v640; // rax
  _QWORD *v641; // rax
  _QWORD *v642; // rbx
  HANDLE v643; // rax
  void *v644; // rax
  HANDLE v645; // rax
  size_t v646; // r15
  void *v647; // rax
  const void *v648; // r15
  HANDLE v649; // rax
  void *v650; // rax
  void *v651; // r15
  HANDLE v652; // rax
  void *v653; // r15
  HANDLE v654; // rax
  void *v655; // r15
  HANDLE v656; // rax
  HANDLE v657; // rax
  void *v658; // rbx
  HANDLE v659; // rax
  void *v660; // rbx
  HANDLE v661; // rax
  void *v662; // rbx
  HANDLE v663; // rax
  HANDLE v664; // rax
  unsigned int v665; // ebx
  int v666; // esi
  unsigned __int8 *v667; // r14
  unsigned __int64 v668; // r15
  DirectUI *v669; // rax
  void *v670; // rdx
  DirectUI *v671; // r12
  unsigned __int8 *v672; // r11
  DirectUI *v673; // r13
  int v674; // r14d
  int v675; // r8d
  int v676; // r10d
  char v677; // r9
  int v678; // eax
  unsigned int v679; // r14d
  int v680; // eax
  int v681; // eax
  unsigned __int64 v682; // rax
  _BYTE *v683; // r15
  int v684; // r12d
  unsigned __int8 *v685; // rdi
  unsigned __int64 v686; // r13
  int v687; // r11d
  int v688; // r10d
  int v689; // eax
  int v690; // r11d
  int v691; // ebx
  unsigned int v692; // r10d
  unsigned int v693; // r14d
  int v694; // ebx
  unsigned int v695; // r14d
  int v696; // ebx
  int v697; // r14d
  unsigned int v698; // ebx
  int v699; // r14d
  int v700; // ebx
  int v701; // r14d
  unsigned int v702; // ebx
  int v703; // r14d
  int v704; // ebx
  unsigned int v705; // r9d
  int v706; // ebx
  int v707; // r9d
  int v708; // ebx
  int v709; // r9d
  unsigned int v710; // r8d
  int v711; // r9d
  int v712; // r8d
  int v713; // r9d
  unsigned int v714; // r8d
  int v715; // r9d
  int v716; // ecx
  unsigned __int64 nn; // rax
  DirectUI *v718; // rbx
  int v719; // r14d
  HANDLE v720; // rax
  int v721; // edx
  int v722; // esi
  __int64 v723; // rdx
  unsigned int v724; // r10d
  SIZE_T v725; // r15
  int v726; // edx
  __int64 v727; // r9
  const void *v728; // rbx
  void *v729; // r12
  unsigned int v730; // r13d
  size_t v731; // r9
  size_t v732; // r11
  int *v733; // r9
  size_t v734; // r11
  int v735; // eax
  unsigned __int64 v736; // r9
  unsigned int v737; // r10d
  HANDLE v738; // rax
  void *v739; // r14
  HANDLE v740; // rax
  _QWORD *v741; // r14
  void *v742; // rbx
  HANDLE v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  HANDLE v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  void *v751; // rbx
  HANDLE v752; // rax
  _QWORD *v753; // r14
  void *v754; // rbx
  HANDLE v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  HANDLE v760; // rax
  void *v761; // rbx
  HANDLE v762; // rax
  unsigned int *v763; // rbx
  int v764; // r9d
  unsigned int v765; // r10d
  __int64 v766; // r11
  int *v767; // rax
  int v768; // r9d
  int v769; // r9d
  _QWORD *v770; // rax
  void *v771; // r15
  void *v772; // r14
  HANDLE v773; // rax
  void *v774; // rax
  void *v775; // r12
  size_t v776; // r14
  HANDLE v777; // rax
  void *v778; // rax
  void *v779; // r13
  unsigned int v780; // r15d
  int v781; // eax
  int v782; // r10d
  int v783; // eax
  int v784; // eax
  int v785; // r10d
  int v786; // eax
  int v787; // r11d
  int v788; // eax
  int v789; // r10d
  int v790; // eax
  int v791; // r11d
  int v792; // eax
  int v793; // r10d
  int v794; // eax
  size_t v795; // rdx
  int v796; // r11d
  void *v797; // rbx
  HANDLE v798; // rax
  void *v799; // rbx
  HANDLE v800; // rax
  HANDLE v801; // rax
  HANDLE v802; // rax
  void *v803; // r15
  void *v804; // r14
  HANDLE v805; // rax
  void *v806; // rax
  void *v807; // r12
  size_t v808; // r14
  HANDLE v809; // rax
  void *v810; // rax
  void *v811; // r13
  unsigned int v812; // r15d
  unsigned int v813; // r11d
  int v814; // eax
  unsigned int v815; // r11d
  int v816; // r9d
  int v817; // eax
  unsigned int v818; // r11d
  int v819; // r9d
  int v820; // eax
  int v821; // r9d
  unsigned int v822; // ebx
  HANDLE v823; // rax
  void *v824; // rax
  unsigned int *v825; // r9
  unsigned int v826; // r11d
  _DWORD *v827; // rcx
  int v828; // r9d
  int v829; // eax
  int v830; // r10d
  int v831; // eax
  int v832; // r11d
  int v833; // eax
  int v834; // r10d
  int v835; // eax
  int v836; // r11d
  int v837; // eax
  int v838; // r10d
  int v839; // eax
  int v840; // r11d
  unsigned int v841; // ebx
  HANDLE v842; // rax
  void *v843; // rax
  int v844; // edx
  _DWORD *v845; // r9
  _DWORD *v846; // rcx
  int v847; // eax
  int v848; // edx
  int *v849; // r9
  int v850; // eax
  unsigned __int64 v851; // r9
  unsigned int v852; // r10d
  int v853; // r11d
  _DWORD *v854; // r9
  void *v855; // rcx
  int v856; // eax
  int v857; // edx
  int *v858; // r9
  int v859; // eax
  unsigned __int64 v860; // r9
  unsigned int v861; // r10d
  int v862; // r11d
  unsigned int *v863; // r9
  void *v864; // rcx
  int v865; // eax
  size_t v866; // rdx
  int *v867; // r9
  int v868; // eax
  unsigned __int64 v869; // r9
  unsigned int v870; // r10d
  int v871; // r11d
  _DWORD *v872; // r9
  _QWORD *v873; // rax
  int v874; // eax
  int v875; // edx
  int v876; // ebx
  int *v877; // r9
  int v878; // eax
  unsigned __int64 v879; // r9
  unsigned int v880; // r10d
  _DWORD *v881; // r9
  __int64 v882; // r11
  void *v883; // rcx
  int v884; // eax
  int v885; // edx
  int *v886; // r9
  int v887; // eax
  unsigned __int64 v888; // r9
  unsigned int v889; // r10d
  int v890; // r11d
  int v891; // edx
  _DWORD *v892; // r9
  _DWORD *v893; // rcx
  int v894; // ebx
  int v895; // eax
  int v896; // edx
  int *v897; // r9
  int v898; // eax
  unsigned __int64 v899; // r9
  unsigned int v900; // r10d
  int v901; // r11d
  int v902; // edx
  _DWORD *v903; // r9
  _DWORD *v904; // rcx
  int v905; // eax
  unsigned int v906; // ecx
  int v907; // r10d
  int v908; // eax
  unsigned int v909; // r10d
  int v910; // r9d
  int v911; // eax
  int v912; // r9d
  int v913; // eax
  int v914; // r9d
  int v915; // eax
  int v916; // r9d
  int v917; // eax
  int v918; // r9d
  int v919; // eax
  SIZE_T v920; // rbx
  unsigned int v921; // r15d
  int v922; // r12d
  unsigned int *v923; // r13
  int v924; // esi
  unsigned int v925; // eax
  unsigned int v926; // ebx
  HANDLE v927; // rax
  _DWORD *v928; // rbx
  __int64 v929; // rdx
  SIZE_T v930; // rcx
  HANDLE v931; // rax
  _QWORD *v932; // r14
  int v933; // esi
  size_t v934; // rsi
  _BYTE *v935; // rax
  char *v936; // r13
  unsigned __int8 v937; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v939; // r11
  int v940; // ebx
  _BYTE *v941; // r15
  unsigned int v942; // r8d
  int v943; // r9d
  int v944; // ebx
  int v945; // r10d
  char v946; // r8
  int v947; // eax
  unsigned int v948; // ebx
  int v949; // eax
  int v950; // eax
  size_t v951; // r12
  int v952; // r14d
  unsigned __int8 *v953; // rsi
  int v954; // r13d
  _BYTE *v955; // r15
  int v956; // r11d
  int v957; // r10d
  int v958; // eax
  int v959; // r11d
  int v960; // r10d
  int v961; // ebx
  unsigned int v962; // r9d
  int v963; // ebx
  int v964; // r9d
  int v965; // ebx
  unsigned int v966; // r9d
  int v967; // ebx
  int v968; // r9d
  int v969; // ebx
  int v970; // r9d
  int v971; // ebx
  int v972; // r9d
  unsigned int v973; // ebx
  unsigned int v974; // r9d
  int v975; // ebx
  int v976; // r9d
  int v977; // ebx
  int v978; // r9d
  int v979; // ebx
  int v980; // r9d
  int v981; // ebx
  int v982; // r9d
  unsigned int v983; // ebx
  int v984; // r9d
  unsigned int v985; // esi
  HANDLE v986; // rax
  _DWORD *v987; // rax
  _DWORD *v988; // rbx
  HANDLE v989; // rax
  void *v990; // rax
  HANDLE v991; // rax
  _OWORD *v992; // rax
  HANDLE v993; // rax
  _QWORD *v994; // rax
  void *v995; // r15
  HANDLE v996; // rax
  void *v997; // r15
  HANDLE v998; // rax
  void *v999; // r15
  HANDLE v1000; // rax
  HANDLE v1001; // rax
  void *v1002; // rbx
  HANDLE v1003; // rax
  void *v1004; // rbx
  HANDLE v1005; // rax
  void *v1006; // rbx
  HANDLE v1007; // rax
  void *v1008; // rbx
  HANDLE v1009; // rax
  HANDLE v1010; // rax
  const void **v1011; // r14
  int v1012; // esi
  unsigned int v1013; // eax
  unsigned int v1014; // ebx
  HANDLE v1015; // rax
  _DWORD *v1016; // rbx
  void *v1017; // rcx
  void *v1018; // rcx
  HANDLE v1019; // rax
  int v1020; // ebx
  int v1021; // eax
  int v1022; // ecx
  unsigned int v1023; // eax
  int v1024; // eax
  unsigned int v1025; // r9d
  unsigned int *v1026; // rcx
  unsigned int v1027; // r14d
  int v1028; // r10d
  int v1029; // r10d
  SIZE_T v1030; // rax
  unsigned int *v1031; // rcx
  unsigned int v1032; // r14d
  int v1033; // r9d
  int v1034; // r10d
  int v1035; // r10d
  SIZE_T v1036; // rax
  int v1037; // r11d
  unsigned int v1038; // eax
  unsigned int v1039; // ebx
  int v1040; // esi
  HANDLE v1041; // rax
  unsigned int *v1042; // rax
  signed int v1043; // eax
  unsigned int v1044; // edx
  FARPROC v1045; // rax
  int v1046; // eax
  _QWORD *v1047; // r14
  signed int v1048; // esi
  unsigned int v1049; // r10d
  unsigned __int64 v1050; // r15
  unsigned __int64 v1051; // r8
  unsigned __int64 v1052; // rax
  unsigned int v1053; // ecx
  unsigned int v1054; // r11d
  unsigned __int64 v1055; // r12
  unsigned int v1056; // eax
  unsigned int v1057; // r8d
  unsigned __int64 v1058; // rcx
  unsigned __int64 v1059; // rax
  unsigned int v1060; // eax
  unsigned int v1061; // r9d
  SIZE_T v1062; // r13
  SIZE_T v1063; // r8
  unsigned int v1064; // eax
  unsigned int v1065; // ecx
  unsigned int v1066; // eax
  int v1067; // r8d
  HANDLE v1068; // rax
  _QWORD *v1069; // rax
  _QWORD *v1070; // rbx
  HANDLE v1071; // rax
  void *v1072; // rax
  HANDLE v1073; // rax
  size_t v1074; // r15
  void *v1075; // rax
  const void *v1076; // r15
  HANDLE v1077; // rax
  void *v1078; // rax
  void *v1079; // r15
  HANDLE v1080; // rax
  void *v1081; // r15
  HANDLE v1082; // rax
  void *v1083; // r15
  HANDLE v1084; // rax
  HANDLE v1085; // rax
  void *v1086; // rbx
  HANDLE v1087; // rax
  void *v1088; // rbx
  HANDLE v1089; // rax
  void *v1090; // rbx
  HANDLE v1091; // rax
  HANDLE v1092; // rax
  unsigned int v1093; // ebx
  int v1094; // esi
  SIZE_T v1095; // r14
  unsigned __int64 v1096; // r15
  DirectUI *v1097; // rax
  void *v1098; // rdx
  DirectUI *v1099; // r12
  unsigned __int8 *v1100; // r11
  DirectUI *v1101; // r13
  int v1102; // r14d
  int v1103; // r8d
  int v1104; // r10d
  char v1105; // r9
  int v1106; // eax
  unsigned int v1107; // r14d
  int v1108; // eax
  int v1109; // eax
  unsigned __int64 v1110; // rax
  _BYTE *v1111; // r15
  int v1112; // r12d
  unsigned __int8 *v1113; // rdi
  unsigned __int64 v1114; // r13
  int v1115; // r11d
  int v1116; // r10d
  int v1117; // eax
  int v1118; // r11d
  int v1119; // ebx
  unsigned int v1120; // r10d
  unsigned int v1121; // r14d
  int v1122; // ebx
  unsigned int v1123; // r14d
  int v1124; // ebx
  int v1125; // r14d
  unsigned int v1126; // ebx
  int v1127; // r14d
  int v1128; // ebx
  int v1129; // r14d
  unsigned int v1130; // ebx
  int v1131; // r14d
  int v1132; // ebx
  unsigned int v1133; // r9d
  int v1134; // ebx
  int v1135; // r9d
  int v1136; // ebx
  int v1137; // r9d
  unsigned int v1138; // r8d
  int v1139; // r9d
  int v1140; // r8d
  int v1141; // r9d
  unsigned int v1142; // r8d
  int v1143; // r9d
  int v1144; // ecx
  unsigned __int64 m; // rax
  DirectUI *v1146; // rbx
  int v1147; // r14d
  HANDLE v1148; // rax
  int v1149; // edx
  int v1150; // esi
  __int64 v1151; // rdx
  unsigned int v1152; // r10d
  SIZE_T v1153; // r15
  int v1154; // edx
  __int64 v1155; // r9
  const void *v1156; // rbx
  void *v1157; // r12
  unsigned int v1158; // r13d
  SIZE_T v1159; // r9
  size_t v1160; // r11
  int *v1161; // r9
  size_t v1162; // r11
  int v1163; // eax
  unsigned __int64 v1164; // r9
  unsigned int v1165; // r10d
  HANDLE v1166; // rax
  void *v1167; // r14
  HANDLE v1168; // rax
  _QWORD *v1169; // r14
  void *v1170; // rbx
  HANDLE v1171; // rax
  void *v1172; // rbx
  HANDLE v1173; // rax
  void *v1174; // rbx
  HANDLE v1175; // rax
  HANDLE v1176; // rax
  void *v1177; // rbx
  HANDLE v1178; // rax
  void *v1179; // rbx
  HANDLE v1180; // rax
  _QWORD *v1181; // r14
  void *v1182; // rbx
  HANDLE v1183; // rax
  void *v1184; // rbx
  HANDLE v1185; // rax
  void *v1186; // rbx
  HANDLE v1187; // rax
  HANDLE v1188; // rax
  void *v1189; // rbx
  HANDLE v1190; // rax
  int v1191; // edx
  int v1192; // r9d
  int *v1193; // rax
  int v1194; // r9d
  unsigned __int64 v1195; // rcx
  unsigned int v1196; // r11d
  int v1197; // r10d
  int v1198; // r10d
  _QWORD *v1199; // rax
  unsigned __int64 v1200; // rcx
  unsigned int v1201; // r11d
  int v1202; // r10d
  int v1203; // r10d
  _DWORD *v1204; // rax
  unsigned __int64 v1205; // rcx
  unsigned int v1206; // r11d
  int v1207; // r10d
  int v1208; // r11d
  const void *v1209; // r14
  unsigned int *v1210; // rcx
  unsigned int v1211; // ebx
  int v1212; // r10d
  int v1213; // r10d
  unsigned int *v1214; // rax
  unsigned int v1215; // ebx
  unsigned int *v1216; // rcx
  unsigned int v1217; // r15d
  signed int v1218; // r9d
  unsigned int v1219; // r11d
  int v1220; // r10d
  int v1221; // r10d
  _DWORD *v1222; // rax
  int v1223; // ecx
  int *v1224; // r10
  unsigned __int64 v1225; // r10
  unsigned int v1226; // r9d
  int v1227; // r11d
  int v1228; // ebx
  _DWORD *v1229; // r10
  void *v1230; // rcx
  unsigned int v1231; // r11d
  int *v1232; // r10
  unsigned __int64 v1233; // r10
  unsigned int v1234; // r9d
  int v1235; // r11d
  int v1236; // ebx
  unsigned int *v1237; // r10
  void *v1238; // rcx
  unsigned int v1239; // r11d
  int *v1240; // r10
  unsigned __int64 v1241; // r10
  unsigned int v1242; // r9d
  int v1243; // r11d
  _DWORD *v1244; // r10
  _QWORD *v1245; // rax
  unsigned int v1246; // ecx
  unsigned int v1247; // r9d
  SIZE_T v1248; // rbx
  unsigned int v1249; // r12d
  unsigned int *v1250; // r13
  int v1251; // r14d
  unsigned int v1252; // eax
  unsigned int v1253; // ebx
  HANDLE v1254; // rax
  _DWORD *v1255; // rbx
  __int64 v1256; // rdx
  SIZE_T v1257; // rcx
  HANDLE v1258; // rax
  int v1259; // r14d
  _QWORD *v1260; // r15
  int v1261; // r14d
  size_t v1262; // r14
  _BYTE *v1263; // rax
  unsigned __int8 v1264; // dl
  unsigned __int64 n; // rcx
  unsigned __int8 *v1266; // r13
  int v1267; // ebx
  _BYTE *v1268; // r11
  unsigned int v1269; // r8d
  int v1270; // r9d
  int v1271; // ebx
  int v1272; // r12d
  int v1273; // r10d
  char v1274; // r8
  int v1275; // eax
  unsigned int v1276; // ebx
  int v1277; // eax
  int v1278; // eax
  size_t v1279; // r12
  int v1280; // r15d
  _BYTE *v1281; // rdi
  int v1282; // r14d
  unsigned __int8 *v1283; // r13
  int v1284; // r11d
  int v1285; // r10d
  int v1286; // eax
  int v1287; // r11d
  int v1288; // r10d
  int v1289; // ebx
  unsigned int v1290; // r9d
  int v1291; // ebx
  int v1292; // r9d
  int v1293; // ebx
  unsigned int v1294; // r9d
  int v1295; // ebx
  int v1296; // r9d
  int v1297; // ebx
  int v1298; // r9d
  int v1299; // ebx
  int v1300; // r9d
  unsigned int v1301; // ebx
  unsigned int v1302; // r9d
  int v1303; // ebx
  int v1304; // r9d
  int v1305; // ebx
  int v1306; // r9d
  int v1307; // ebx
  int v1308; // r9d
  int v1309; // ebx
  int v1310; // r9d
  unsigned int v1311; // ebx
  int v1312; // r9d
  void *v1313; // r12
  unsigned int v1314; // r14d
  HANDLE v1315; // rax
  _DWORD *v1316; // rax
  _DWORD *v1317; // rbx
  HANDLE v1318; // rax
  void *v1319; // rax
  HANDLE v1320; // rax
  _OWORD *v1321; // rax
  HANDLE v1322; // rax
  _QWORD *v1323; // rax
  void *v1324; // r12
  HANDLE v1325; // rax
  void *v1326; // r12
  HANDLE v1327; // rax
  void *v1328; // r12
  HANDLE v1329; // rax
  HANDLE v1330; // rax
  void *v1331; // rbx
  HANDLE v1332; // rax
  void *v1333; // rbx
  HANDLE v1334; // rax
  void *v1335; // rbx
  HANDLE v1336; // rax
  void *v1337; // rbx
  HANDLE v1338; // rax
  HANDLE v1339; // rax
  const void **v1340; // r15
  int v1341; // r14d
  unsigned int v1342; // eax
  unsigned int v1343; // ebx
  HANDLE v1344; // rax
  _DWORD *v1345; // rbx
  SIZE_T v1346; // rcx
  SIZE_T v1347; // rcx
  HANDLE v1348; // rax
  int v1349; // ebx
  int v1350; // eax
  int v1351; // ecx
  unsigned int v1352; // eax
  int v1353; // eax
  unsigned int v1354; // r9d
  unsigned int *v1355; // rcx
  unsigned int v1356; // r15d
  int v1357; // r10d
  int v1358; // r10d
  SIZE_T v1359; // rax
  unsigned int *v1360; // rcx
  unsigned int v1361; // r15d
  int v1362; // r9d
  int v1363; // r10d
  int v1364; // r10d
  SIZE_T v1365; // rax
  int v1366; // r11d
  unsigned int v1367; // eax
  unsigned int v1368; // ebx
  int v1369; // r14d
  HANDLE v1370; // rax
  unsigned int *v1371; // rax
  signed int v1372; // eax
  unsigned int v1373; // edx
  FARPROC v1374; // rax
  int v1375; // eax
  _QWORD *v1376; // r15
  signed int v1377; // r14d
  unsigned int v1378; // r10d
  unsigned __int64 v1379; // r12
  unsigned __int64 v1380; // r8
  unsigned __int64 v1381; // rax
  unsigned int v1382; // ecx
  unsigned int v1383; // r11d
  unsigned __int64 v1384; // r13
  unsigned int v1385; // eax
  unsigned int v1386; // r8d
  unsigned __int64 v1387; // rcx
  unsigned __int64 v1388; // rax
  unsigned int v1389; // eax
  unsigned int v1390; // r9d
  unsigned int v1391; // r8d
  SIZE_T v1392; // r14
  unsigned int v1393; // eax
  unsigned int v1394; // ecx
  unsigned int v1395; // eax
  int v1396; // r9d
  HANDLE v1397; // rax
  _QWORD *v1398; // rax
  _QWORD *v1399; // rbx
  HANDLE v1400; // rax
  void *v1401; // rax
  HANDLE v1402; // rax
  size_t v1403; // r12
  void *v1404; // rax
  const void *v1405; // r13
  unsigned int v1406; // eax
  unsigned int v1407; // r12d
  HANDLE v1408; // rax
  void *v1409; // rax
  void *v1410; // r12
  HANDLE v1411; // rax
  void *v1412; // r12
  HANDLE v1413; // rax
  void *v1414; // r12
  HANDLE v1415; // rax
  HANDLE v1416; // rax
  void *v1417; // rbx
  HANDLE v1418; // rax
  void *v1419; // rbx
  HANDLE v1420; // rax
  void *v1421; // rbx
  HANDLE v1422; // rax
  HANDLE v1423; // rax
  DirectUI *v1424; // rbx
  int v1425; // r14d
  SIZE_T v1426; // r15
  __int64 v1427; // r12
  SIZE_T v1428; // r12
  DirectUI *v1429; // rax
  unsigned __int64 v1430; // rdx
  DirectUI *v1431; // r13
  unsigned __int8 *v1432; // r10
  DirectUI *v1433; // r9
  int v1434; // r8d
  int v1435; // r15d
  int v1436; // r11d
  int v1437; // eax
  unsigned int v1438; // r15d
  int v1439; // eax
  int v1440; // eax
  int v1441; // r15d
  SIZE_T v1442; // rax
  _BYTE *v1443; // r12
  int v1444; // r14d
  unsigned __int8 *v1445; // rdi
  SIZE_T v1446; // r13
  int v1447; // r11d
  int v1448; // r10d
  int v1449; // eax
  unsigned int v1450; // r11d
  unsigned int v1451; // ebx
  int v1452; // r10d
  unsigned int v1453; // r15d
  int v1454; // ebx
  unsigned int v1455; // r15d
  int v1456; // ebx
  int v1457; // r15d
  unsigned int v1458; // ebx
  int v1459; // r15d
  int v1460; // ebx
  int v1461; // r15d
  unsigned int v1462; // ebx
  int v1463; // r15d
  int v1464; // ebx
  unsigned int v1465; // r9d
  int v1466; // ebx
  int v1467; // r9d
  int v1468; // ebx
  int v1469; // r9d
  unsigned int v1470; // r8d
  int v1471; // r9d
  int v1472; // r8d
  int v1473; // r9d
  unsigned int v1474; // r8d
  int v1475; // r9d
  unsigned int v1476; // ecx
  SIZE_T jj; // rax
  int v1478; // r15d
  HANDLE v1479; // rax
  int v1480; // edx
  int v1481; // r14d
  __int64 v1482; // rdx
  unsigned int v1483; // r10d
  SIZE_T v1484; // r12
  int v1485; // edx
  __int64 v1486; // r9
  const void *v1487; // rbx
  void *v1488; // r13
  SIZE_T v1489; // r9
  size_t v1490; // r11
  int *v1491; // r9
  size_t v1492; // r11
  int v1493; // eax
  unsigned __int64 v1494; // r9
  unsigned int v1495; // r10d
  HANDLE v1496; // rax
  void *v1497; // r15
  HANDLE v1498; // rax
  _QWORD *v1499; // r15
  void *v1500; // rbx
  HANDLE v1501; // rax
  void *v1502; // rbx
  HANDLE v1503; // rax
  void *v1504; // rbx
  HANDLE v1505; // rax
  HANDLE v1506; // rax
  void *v1507; // rbx
  HANDLE v1508; // rax
  void *v1509; // rbx
  HANDLE v1510; // rax
  _QWORD *v1511; // r15
  void *v1512; // rbx
  HANDLE v1513; // rax
  void *v1514; // rbx
  HANDLE v1515; // rax
  void *v1516; // rbx
  HANDLE v1517; // rax
  HANDLE v1518; // rax
  void *v1519; // rbx
  HANDLE v1520; // rax
  unsigned int *v1521; // rbx
  unsigned int v1522; // r9d
  int v1523; // r10d
  __int64 v1524; // r11
  int *v1525; // rax
  int v1526; // r9d
  int v1527; // r9d
  _QWORD *v1528; // rax
  void *v1529; // rbx
  HANDLE v1530; // rax
  void *v1531; // rbx
  HANDLE v1532; // rax
  HANDLE v1533; // rax
  HANDLE v1534; // rax
  int v1535; // eax
  int v1536; // ebx
  int v1537; // ebx
  int v1538; // eax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  void *mm; // [rsp+40h] [rbp-C8h] BYREF
  void *v1542; // [rsp+48h] [rbp-C0h]
  SIZE_T ii; // [rsp+50h] [rbp-B8h] BYREF
  void *v1544; // [rsp+58h] [rbp-B0h] BYREF
  void *v1545; // [rsp+60h] [rbp-A8h] BYREF
  char v1546; // [rsp+68h] [rbp-A0h]
  int v1547; // [rsp+6Ch] [rbp-9Ch]
  SIZE_T v1548; // [rsp+70h] [rbp-98h] BYREF
  size_t v1549; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v1550; // [rsp+80h] [rbp-88h]
  SIZE_T v1551; // [rsp+88h] [rbp-80h] BYREF
  size_t v1552; // [rsp+90h] [rbp-78h]
  LPVOID lpMem; // [rsp+98h] [rbp-70h]
  int v1554; // [rsp+A0h] [rbp-68h]
  int v1555; // [rsp+A4h] [rbp-64h]
  int v1556; // [rsp+A8h] [rbp-60h]
  int v1557; // [rsp+ACh] [rbp-5Ch]
  int v1558; // [rsp+B0h] [rbp-58h]
  int v1559; // [rsp+B4h] [rbp-54h]
  int v1560; // [rsp+B8h] [rbp-50h]
  int v1561; // [rsp+BCh] [rbp-4Ch]
  int v1562; // [rsp+C0h] [rbp-48h]
  int v1563; // [rsp+C4h] [rbp-44h]
  int v1564; // [rsp+C8h] [rbp-40h]
  int v1565; // [rsp+CCh] [rbp-3Ch]
  size_t v1566; // [rsp+D0h] [rbp-38h] BYREF
  void *v1567; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v1568; // [rsp+E0h] [rbp-28h]
  unsigned int v1569; // [rsp+E4h] [rbp-24h]
  unsigned int v1570; // [rsp+E8h] [rbp-20h]
  unsigned int v1571; // [rsp+ECh] [rbp-1Ch]
  SIZE_T v1572; // [rsp+F0h] [rbp-18h] BYREF
  SIZE_T v1573; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v1574; // [rsp+100h] [rbp-8h] BYREF
  size_t v1575; // [rsp+108h] [rbp+0h] BYREF
  void *v1576; // [rsp+110h] [rbp+8h]
  size_t v1577; // [rsp+118h] [rbp+10h] BYREF
  LPVOID v1578; // [rsp+120h] [rbp+18h]
  size_t v1579; // [rsp+128h] [rbp+20h] BYREF
  unsigned int v1580; // [rsp+130h] [rbp+28h]
  unsigned int v1581; // [rsp+134h] [rbp+2Ch]
  unsigned int v1582; // [rsp+138h] [rbp+30h]
  unsigned int v1583; // [rsp+13Ch] [rbp+34h]
  size_t pcchLength; // [rsp+140h] [rbp+38h] BYREF
  void *v1585; // [rsp+148h] [rbp+40h] BYREF
  int v1586; // [rsp+150h] [rbp+48h]
  LPVOID v1587; // [rsp+158h] [rbp+50h]
  int v1588; // [rsp+160h] [rbp+58h]
  unsigned int v1589; // [rsp+164h] [rbp+5Ch] BYREF
  int v1590; // [rsp+168h] [rbp+60h]
  unsigned int v1591; // [rsp+16Ch] [rbp+64h] BYREF
  int v1592; // [rsp+170h] [rbp+68h]
  unsigned int v1593; // [rsp+174h] [rbp+6Ch] BYREF
  SIZE_T v1594; // [rsp+178h] [rbp+70h] BYREF
  int v1595; // [rsp+180h] [rbp+78h]
  unsigned int v1596; // [rsp+184h] [rbp+7Ch]
  unsigned int v1597; // [rsp+188h] [rbp+80h]
  int v1598; // [rsp+18Ch] [rbp+84h]
  unsigned int v1599; // [rsp+190h] [rbp+88h]
  unsigned int v1600; // [rsp+194h] [rbp+8Ch]
  SIZE_T uBytes; // [rsp+198h] [rbp+90h]
  unsigned __int64 v1602; // [rsp+1A0h] [rbp+98h]
  LPVOID v1603; // [rsp+1A8h] [rbp+A0h]
  unsigned __int64 v1604; // [rsp+1B0h] [rbp+A8h]
  LPVOID v1605; // [rsp+1B8h] [rbp+B0h]
  int v1606; // [rsp+1C0h] [rbp+B8h]
  int v1607; // [rsp+1C4h] [rbp+BCh]
  int v1608; // [rsp+1C8h] [rbp+C0h]
  int v1609; // [rsp+1CCh] [rbp+C4h]
  unsigned int v1610; // [rsp+1D0h] [rbp+C8h] BYREF
  int v1611; // [rsp+1D4h] [rbp+CCh]
  int v1612; // [rsp+1D8h] [rbp+D0h]
  unsigned int v1613; // [rsp+1DCh] [rbp+D4h]
  int v1614; // [rsp+1E0h] [rbp+D8h]
  int v1615; // [rsp+1E4h] [rbp+DCh]
  int v1616; // [rsp+1E8h] [rbp+E0h]
  unsigned int v1617; // [rsp+1ECh] [rbp+E4h]
  unsigned int v1618; // [rsp+1F0h] [rbp+E8h]
  unsigned int v1619; // [rsp+1F4h] [rbp+ECh] BYREF
  unsigned int v1620; // [rsp+1F8h] [rbp+F0h]
  unsigned int v1621; // [rsp+1FCh] [rbp+F4h] BYREF
  unsigned int v1622; // [rsp+200h] [rbp+F8h]
  int v1623; // [rsp+204h] [rbp+FCh]
  unsigned int v1624; // [rsp+208h] [rbp+100h]
  int v1625; // [rsp+20Ch] [rbp+104h]
  int v1626; // [rsp+210h] [rbp+108h]
  int v1627; // [rsp+218h] [rbp+110h]
  unsigned int v1628; // [rsp+220h] [rbp+118h] BYREF
  int v1629; // [rsp+224h] [rbp+11Ch]
  DirectUI *v1630; // [rsp+228h] [rbp+120h]
  DirectUI *v1631; // [rsp+230h] [rbp+128h]
  DirectUI *v1632; // [rsp+238h] [rbp+130h]
  DirectUI *v1633; // [rsp+240h] [rbp+138h]
  int v1634; // [rsp+248h] [rbp+140h]
  unsigned int v1635; // [rsp+250h] [rbp+148h] BYREF
  unsigned int v1636; // [rsp+254h] [rbp+14Ch]
  unsigned int v1637; // [rsp+258h] [rbp+150h]
  int v1638; // [rsp+25Ch] [rbp+154h]
  unsigned int v1639; // [rsp+260h] [rbp+158h] BYREF
  unsigned int v1640; // [rsp+264h] [rbp+15Ch]
  unsigned int v1641; // [rsp+268h] [rbp+160h]
  unsigned int v1642; // [rsp+26Ch] [rbp+164h] BYREF
  unsigned int v1643; // [rsp+270h] [rbp+168h]
  unsigned int v1644; // [rsp+274h] [rbp+16Ch]
  int v1645; // [rsp+278h] [rbp+170h]
  unsigned int v1646; // [rsp+27Ch] [rbp+174h] BYREF
  unsigned int v1647; // [rsp+280h] [rbp+178h]
  unsigned int v1648; // [rsp+284h] [rbp+17Ch]
  int v1649; // [rsp+288h] [rbp+180h]
  int v1650; // [rsp+28Ch] [rbp+184h]
  unsigned __int64 v1651; // [rsp+290h] [rbp+188h]
  LPVOID v1652; // [rsp+298h] [rbp+190h]
  int v1653; // [rsp+2A0h] [rbp+198h]
  int v1654; // [rsp+2A4h] [rbp+19Ch]
  unsigned __int64 v1655; // [rsp+2A8h] [rbp+1A0h]
  LPVOID v1656; // [rsp+2B0h] [rbp+1A8h]
  void *v1657; // [rsp+2B8h] [rbp+1B0h] BYREF
  LPVOID v1658; // [rsp+2C0h] [rbp+1B8h]
  LPVOID v1659; // [rsp+2C8h] [rbp+1C0h]
  LPVOID v1660; // [rsp+2D0h] [rbp+1C8h]
  LPVOID v1661; // [rsp+2D8h] [rbp+1D0h]
  int v1662; // [rsp+2E0h] [rbp+1D8h]
  int v1663; // [rsp+2E4h] [rbp+1DCh]
  int v1664; // [rsp+2E8h] [rbp+1E0h]
  int v1665; // [rsp+2ECh] [rbp+1E4h]
  int v1666; // [rsp+2F0h] [rbp+1E8h]
  int v1667; // [rsp+2F8h] [rbp+1F0h]
  int v1668; // [rsp+300h] [rbp+1F8h]
  int v1669; // [rsp+304h] [rbp+1FCh]
  int v1670; // [rsp+308h] [rbp+200h]
  int v1671; // [rsp+310h] [rbp+208h]
  int v1672; // [rsp+318h] [rbp+210h]
  int v1673; // [rsp+31Ch] [rbp+214h]
  unsigned int v1674; // [rsp+320h] [rbp+218h]
  int v1675; // [rsp+324h] [rbp+21Ch]
  unsigned int v1676; // [rsp+328h] [rbp+220h]
  int v1677; // [rsp+32Ch] [rbp+224h]
  int v1678; // [rsp+330h] [rbp+228h]
  int v1679; // [rsp+334h] [rbp+22Ch]
  int v1680; // [rsp+338h] [rbp+230h]
  int v1681; // [rsp+33Ch] [rbp+234h]
  int v1682; // [rsp+340h] [rbp+238h]
  unsigned int v1683; // [rsp+344h] [rbp+23Ch]
  int v1684; // [rsp+348h] [rbp+240h]
  unsigned int v1685; // [rsp+34Ch] [rbp+244h]
  int v1686; // [rsp+350h] [rbp+248h]
  int v1687; // [rsp+354h] [rbp+24Ch]
  int v1688; // [rsp+358h] [rbp+250h]
  unsigned int v1689; // [rsp+360h] [rbp+258h]
  LPVOID v1690; // [rsp+368h] [rbp+260h]
  int v1691; // [rsp+370h] [rbp+268h]
  int v1692; // [rsp+374h] [rbp+26Ch]
  unsigned __int64 v1693; // [rsp+378h] [rbp+270h]
  LPVOID v1694; // [rsp+380h] [rbp+278h]
  int v1695; // [rsp+388h] [rbp+280h]
  LPVOID v1696; // [rsp+390h] [rbp+288h]
  LPVOID v1697; // [rsp+398h] [rbp+290h]
  int v1698; // [rsp+3A0h] [rbp+298h]
  int v1699; // [rsp+3A4h] [rbp+29Ch]
  int v1700; // [rsp+3A8h] [rbp+2A0h]
  unsigned int v1701; // [rsp+3ACh] [rbp+2A4h]
  int v1702; // [rsp+3B0h] [rbp+2A8h]
  int v1703; // [rsp+3B8h] [rbp+2B0h]
  int v1704; // [rsp+3C0h] [rbp+2B8h]
  int v1705; // [rsp+3C8h] [rbp+2C0h]
  int v1706; // [rsp+3D0h] [rbp+2C8h]
  int v1707; // [rsp+3D4h] [rbp+2CCh]
  int v1708; // [rsp+3D8h] [rbp+2D0h]
  size_t v1709; // [rsp+3E0h] [rbp+2D8h]
  size_t v1710; // [rsp+3E8h] [rbp+2E0h]
  unsigned __int64 v1711; // [rsp+3F0h] [rbp+2E8h]
  unsigned __int64 v1712; // [rsp+3F8h] [rbp+2F0h]
  unsigned __int64 v1713; // [rsp+400h] [rbp+2F8h]
  size_t v1714; // [rsp+408h] [rbp+300h]
  size_t v1715; // [rsp+410h] [rbp+308h]
  unsigned __int64 v1716; // [rsp+418h] [rbp+310h]
  SIZE_T v1717; // [rsp+420h] [rbp+318h]
  size_t v1718; // [rsp+428h] [rbp+320h]
  int *v1719; // [rsp+430h] [rbp+328h]
  unsigned __int64 v1720; // [rsp+438h] [rbp+330h]
  size_t v1721; // [rsp+440h] [rbp+338h]
  unsigned __int64 v1722; // [rsp+448h] [rbp+340h]
  size_t v1723; // [rsp+450h] [rbp+348h]
  size_t v1724; // [rsp+458h] [rbp+350h]
  unsigned __int64 v1725; // [rsp+460h] [rbp+358h]
  unsigned __int64 v1726; // [rsp+468h] [rbp+360h]
  size_t Size; // [rsp+470h] [rbp+368h]
  SIZE_T v1728; // [rsp+478h] [rbp+370h]
  int v1729; // [rsp+480h] [rbp+378h]
  void *Src; // [rsp+488h] [rbp+380h]
  void *v1731; // [rsp+490h] [rbp+388h]
  SIZE_T v1732; // [rsp+498h] [rbp+390h]
  __int64 *v1733; // [rsp+4A0h] [rbp+398h]
  __int64 v1734; // [rsp+4A8h] [rbp+3A0h]
  _OWORD *v1735; // [rsp+4B0h] [rbp+3A8h]
  __int64 v1736; // [rsp+4B8h] [rbp+3B0h]
  void *v1737; // [rsp+4C0h] [rbp+3B8h]
  SIZE_T v1738; // [rsp+4C8h] [rbp+3C0h]
  HMODULE phModule; // [rsp+4D0h] [rbp+3C8h] BYREF
  int *v1740; // [rsp+4D8h] [rbp+3D0h]
  _QWORD *v1741; // [rsp+4E0h] [rbp+3D8h]
  _DWORD *v1742; // [rsp+4E8h] [rbp+3E0h]
  _DWORD *v1743; // [rsp+4F0h] [rbp+3E8h]
  _DWORD *v1744; // [rsp+4F8h] [rbp+3F0h]
  __int64 v1745; // [rsp+500h] [rbp+3F8h]
  int v1746; // [rsp+508h] [rbp+400h]
  void *v1747; // [rsp+510h] [rbp+408h]
  unsigned __int64 v1748; // [rsp+518h] [rbp+410h]
  unsigned __int64 v1749; // [rsp+520h] [rbp+418h]
  SIZE_T v1750; // [rsp+528h] [rbp+420h]
  __int64 *v1751; // [rsp+530h] [rbp+428h]
  __int64 v1752; // [rsp+538h] [rbp+430h]
  _OWORD *v1753; // [rsp+540h] [rbp+438h]
  __int64 v1754; // [rsp+548h] [rbp+440h]
  void *v1755; // [rsp+550h] [rbp+448h]
  void *v1756; // [rsp+558h] [rbp+450h]
  HMODULE hModule; // [rsp+560h] [rbp+458h] BYREF
  void *v1758; // [rsp+568h] [rbp+460h]
  void *v1759; // [rsp+570h] [rbp+468h]
  unsigned __int64 v1760; // [rsp+578h] [rbp+470h]
  SIZE_T v1761; // [rsp+580h] [rbp+478h]
  __int64 *v1762; // [rsp+588h] [rbp+480h]
  __int64 v1763; // [rsp+590h] [rbp+488h]
  _OWORD *v1764; // [rsp+598h] [rbp+490h]
  __int64 v1765; // [rsp+5A0h] [rbp+498h]
  SIZE_T v1766; // [rsp+5A8h] [rbp+4A0h]
  SIZE_T v1767; // [rsp+5B0h] [rbp+4A8h]
  HMODULE v1768; // [rsp+5B8h] [rbp+4B0h] BYREF
  int *v1769; // [rsp+5C0h] [rbp+4B8h]
  _QWORD *v1770; // [rsp+5C8h] [rbp+4C0h]
  _DWORD *v1771; // [rsp+5D0h] [rbp+4C8h]
  const void *v1772; // [rsp+5D8h] [rbp+4D0h]
  unsigned int *v1773; // [rsp+5E0h] [rbp+4D8h]
  _DWORD *v1774; // [rsp+5E8h] [rbp+4E0h]
  __int64 v1775; // [rsp+5F0h] [rbp+4E8h]
  void *v1776; // [rsp+5F8h] [rbp+4F0h]
  void *v1777; // [rsp+600h] [rbp+4F8h]
  unsigned __int64 v1778; // [rsp+608h] [rbp+500h]
  unsigned __int64 v1779; // [rsp+610h] [rbp+508h]
  SIZE_T v1780; // [rsp+618h] [rbp+510h]
  __int64 *v1781; // [rsp+620h] [rbp+518h]
  __int64 v1782; // [rsp+628h] [rbp+520h]
  _OWORD *v1783; // [rsp+630h] [rbp+528h]
  __int64 v1784; // [rsp+638h] [rbp+530h]
  SIZE_T v1785; // [rsp+640h] [rbp+538h]
  SIZE_T v1786; // [rsp+648h] [rbp+540h]
  HMODULE v1787; // [rsp+650h] [rbp+548h] BYREF
  int v1788; // [rsp+658h] [rbp+550h]
  int v1789; // [rsp+65Ch] [rbp+554h]
  int v1790; // [rsp+660h] [rbp+558h]
  int v1791; // [rsp+664h] [rbp+55Ch]
  int v1792; // [rsp+668h] [rbp+560h]
  _QWORD v1793[2]; // [rsp+670h] [rbp+568h] BYREF
  int v1794; // [rsp+680h] [rbp+578h]
  unsigned int v1795; // [rsp+684h] [rbp+57Ch]
  int v1796; // [rsp+688h] [rbp+580h]
  _QWORD v1797[2]; // [rsp+690h] [rbp+588h] BYREF
  int v1798; // [rsp+6A0h] [rbp+598h]
  unsigned int v1799; // [rsp+6A4h] [rbp+59Ch]
  int v1800; // [rsp+6A8h] [rbp+5A0h]
  _QWORD v1801[2]; // [rsp+6B0h] [rbp+5A8h] BYREF
  int v1802; // [rsp+6C0h] [rbp+5B8h]
  unsigned int v1803; // [rsp+6C4h] [rbp+5BCh]
  int v1804; // [rsp+6C8h] [rbp+5C0h]
  _QWORD v1805[2]; // [rsp+6D0h] [rbp+5C8h] BYREF
  int v1806; // [rsp+6E0h] [rbp+5D8h]
  unsigned int v1807; // [rsp+6E4h] [rbp+5DCh]
  int v1808; // [rsp+6E8h] [rbp+5E0h]
  __int64 v1809; // [rsp+6F0h] [rbp+5E8h]
  int *v1810; // [rsp+6F8h] [rbp+5F0h]
  _QWORD *v1811; // [rsp+700h] [rbp+5F8h]
  __int64 v1812; // [rsp+708h] [rbp+600h]
  int *v1813; // [rsp+710h] [rbp+608h]
  _QWORD *v1814; // [rsp+718h] [rbp+610h]
  SIZE_T v1815; // [rsp+720h] [rbp+618h]
  HLOCAL hMem; // [rsp+728h] [rbp+620h]
  LONG_PTR lParam; // [rsp+730h] [rbp+628h] BYREF

  v2 = 0;
  v1719 = a2;
  v3 = a2;
  if ( a2 )
  {
    v4 = dword_1805F1A18;
    if ( dword_1805F1A18 )
    {
LABEL_2089:
      if ( v4 <= 1 )
      {
        LODWORD(lParam) = 0;
        EnumUILanguagesW((UILANGUAGE_ENUMPROCW)EnumUILanguagesProc_IsMuiEnabled, 0x98u, (LONG_PTR)&lParam);
        LOBYTE(v2) = (unsigned int)lParam > 1;
        *v3 = v2;
      }
      else
      {
        *v3 = 1;
      }
      return 0LL;
    }
    v1657 = 0LL;
    v1552 = 0LL;
    lpMem = 0LL;
    v5 = 0LL;
    v1602 = 0LL;
    v6 = 0LL;
    v1603 = 0LL;
    Src = &unk_1805EC690;
    v1598 = 0;
    v1649 = 0;
    LODWORD(uBytes) = 0;
    v1594 = 0LL;
    v1592 = 0;
    v1638 = 0;
    v1607 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1566 = (size_t)v8;
    v1588 = -1;
    v9 = v8;
    v10 = -1073741801;
    if ( !v8 )
      goto LABEL_25;
    memcpy_0(v8, Src, Size);
    v11 = (unsigned int)Size;
    v5 = v9;
    v1542 = v9;
    v1731 = &unk_1805EC5E0;
    v1718 = 8LL;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v1548 = (SIZE_T)v13;
    v14 = v13;
    if ( !v13 )
      goto LABEL_25;
    memcpy_0(v13, v1731, v1718);
    v6 = v14;
    v1579 = v1718;
    mm = v14;
    v1693 = __rdtsc();
    v15 = Size + 4;
    v16 = 8;
    if ( (unsigned int)(Size + 4) >= 4 )
      v16 = Size + 4;
    v1595 = v16;
    v17 = (unsigned int)(v16 + 8);
    if ( (unsigned int)v17 < 8 )
    {
      v17 = 0xFFFFFFFFLL;
      v18 = -1073741675;
    }
    else
    {
      v18 = 0;
    }
    v10 = v18 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_24;
    v19 = v1718 + 4;
    LODWORD(v1545) = (unsigned int)v1718 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(v1718 + 4) >= 4 )
      v16 = v1718 + 4;
    v1595 = v16;
    v20 = v16 + v17;
    if ( v16 + (int)v17 < (unsigned int)v17 )
    {
      v20 = -1;
      v21 = -1073741675;
    }
    else
    {
      v21 = 0;
    }
    v10 = v21 | 0x10000000;
    if ( v10 < 0 || ((v1595 = 12, v20 + 12 < v20) ? (v22 = -1073741675) : (v22 = 0), v10 = v22 | 0x10000000, v10 < 0) )
    {
LABEL_23:
      v6 = mm;
LABEL_24:
      v5 = v1542;
      goto LABEL_25;
    }
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v17, &pcchLength) < 0 )
    {
LABEL_22:
      v10 = -1073741762;
      goto LABEL_23;
    }
    v57 = 12;
    v58 = 2 * pcchLength + 6;
    if ( v58 >= 4 )
      v57 = 2 * pcchLength + 6;
    v1595 = v57;
    v10 = v58 < 4 ? 0xC0000095 : 0;
    if ( v58 < 4 )
      goto LABEL_23;
    v59 = v57 + v23;
    if ( v57 + v23 < v23 )
    {
      v59 = v24;
      v60 = -1073741675;
    }
    else
    {
      v60 = 0;
    }
    v10 = v60 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_23;
    v1595 = 8;
    v61 = v59 + 8;
    if ( v59 + 8 < v59 )
    {
      v61 = v24;
      v62 = -1073741675;
    }
    else
    {
      v62 = 0;
    }
    v10 = v62 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_23;
    v1595 = 8;
    v63 = v61 + 8;
    if ( v61 + 8 < v61 )
    {
      v63 = v24;
      v64 = -1073741675;
    }
    else
    {
      v64 = 0;
    }
    v10 = v64 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_23;
    HIDWORD(v1552) = v63;
    v65 = v63;
    v66 = GetProcessHeap();
    v67 = (char *)HeapAlloc(v66, 8u, v65);
    v68 = (size_t)v67;
    if ( !v67 )
    {
      v10 = -1073741801;
      goto LABEL_23;
    }
    lpMem = v67;
    v69 = 0;
    LODWORD(v1552) = 0;
    v1705 = 0;
    v70 = v67 + 4;
    v71 = -1LL;
    if ( (unsigned __int64)v70 >= v68 )
      v71 = (__int64)v70;
    v10 = (unsigned __int64)v70 < v68 ? 0xC0000095 : 0;
    if ( (unsigned __int64)v70 >= v68 )
    {
      if ( v68 + 8 > v68 + HIDWORD(v1552) )
      {
LABEL_74:
        v10 = -1073741789;
        goto LABEL_23;
      }
      *(_DWORD *)v68 = 4;
      *(_DWORD *)v71 = v1705;
      v69 = v1552 + 1;
      LODWORD(v1552) = v1552 + 1;
    }
    if ( (unsigned __int64)v70 < v68 )
      goto LABEL_23;
    if ( lpMem )
    {
      v75 = lpMem;
      v76 = 0;
      if ( v69 )
      {
        v77 = v1618;
        while ( 1 )
        {
          v78 = -1;
          if ( *v75 < 0xFFFFFFFC )
            v78 = *v75 + 4;
          v79 = -(*v75 >= 0xFFFFFFFC);
          if ( (unsigned int)(*v75 + 4) >= 4 )
            v77 = v78;
          v1618 = v77;
          v10 = v79 & 0xC0000095;
          if ( v10 < 0 )
            break;
          v80 = v75;
          v68 = (size_t)v75 + v77;
          v81 = -1LL;
          if ( v68 >= (unsigned __int64)v75 )
            v81 = (__int64)v75 + v77;
          v75 = (_DWORD *)v81;
          v10 = v68 < (unsigned __int64)v80 ? 0xC0000095 : 0;
          if ( v68 < (unsigned __int64)v80 )
            break;
          if ( ++v76 >= v69 )
            goto LABEL_95;
        }
      }
      else
      {
LABEL_95:
        v82 = -1LL;
        if ( v75 + 1 >= v75 )
          v82 = (__int64)(v75 + 1);
        v10 = v75 + 1 < v75 ? 0xC0000095 : 0;
        if ( v75 + 1 >= v75 )
        {
          if ( (char *)v75 + v11 + 4 > (char *)lpMem + HIDWORD(v1552) )
            goto LABEL_74;
          v83 = (const void *)v1566;
          *v75 = v11;
          memcpy_0((void *)v82, v83, v11);
          v69 = v1552 + 1;
          LODWORD(v1552) = v1552 + 1;
        }
      }
      v73 = HIDWORD(v1552);
    }
    else
    {
      v68 = v1618;
      if ( v15 >= 4 )
        v68 = v15;
      v1618 = v68;
      v72 = HIDWORD(v1552);
      v73 = -1;
      v74 = v68 + HIDWORD(v1552);
      if ( (unsigned int)(v68 + HIDWORD(v1552)) >= HIDWORD(v1552) )
        v73 = v68 + HIDWORD(v1552);
      v10 = v74 < HIDWORD(v1552) ? 0xC0000095 : 0;
      HIDWORD(v1552) = v73;
      if ( v74 >= v72 )
      {
        LODWORD(v1552) = ++v69;
        goto LABEL_102;
      }
    }
    if ( v10 < 0 )
      goto LABEL_23;
LABEL_102:
    if ( (_DWORD)v1579 )
    {
      if ( lpMem )
      {
        v87 = lpMem;
        v88 = 0;
        if ( v69 )
        {
          v89 = v1622;
          while ( 1 )
          {
            v90 = -1;
            if ( *v87 < 0xFFFFFFFC )
              v90 = *v87 + 4;
            v91 = -(*v87 >= 0xFFFFFFFC);
            if ( (unsigned int)(*v87 + 4) >= 4 )
              v89 = v90;
            v1622 = v89;
            v10 = v91 & 0xC0000095;
            if ( v10 < 0 )
              break;
            v92 = -1LL;
            v68 = (size_t)v87 + v89;
            v93 = v87;
            if ( v68 >= (unsigned __int64)v87 )
              v92 = (__int64)v87 + v89;
            v87 = (_DWORD *)v92;
            v10 = v68 < (unsigned __int64)v93 ? 0xC0000095 : 0;
            if ( v68 < (unsigned __int64)v93 )
              break;
            if ( ++v88 >= v69 )
              goto LABEL_122;
          }
        }
        else
        {
LABEL_122:
          v94 = -1LL;
          if ( v87 + 1 >= v87 )
            v94 = (__int64)(v87 + 1);
          v10 = v87 + 1 < v87 ? 0xC0000095 : 0;
          if ( v87 + 1 >= v87 )
          {
            v95 = v1579;
            if ( (char *)v87 + (unsigned int)v1579 + 4 > (char *)lpMem + v73 )
              goto LABEL_74;
            *v87 = v1579;
            memcpy_0((void *)v94, (const void *)v1548, v95);
            v73 = HIDWORD(v1552);
            v69 = v1552 + 1;
            LODWORD(v1552) = v1552 + 1;
          }
        }
      }
      else
      {
        v84 = v1622;
        v10 = (int)v1545;
        if ( v19 >= 4 )
          v84 = v19;
        v1622 = v84;
        if ( (int)v1545 < 0 )
          goto LABEL_23;
        v68 = v73 + v84;
        v85 = v73;
        v86 = -1;
        if ( (unsigned int)v68 >= v73 )
          v86 = v68;
        v73 = v86;
        HIDWORD(v1552) = v86;
        v10 = (unsigned int)v68 < v85 ? 0xC0000095 : 0;
        if ( (unsigned int)v68 >= v85 )
        {
          LODWORD(v1552) = ++v69;
          v1720 = v1693;
          goto LABEL_130;
        }
      }
    }
    else
    {
      v10 = -1073741811;
    }
    if ( v10 < 0 )
      goto LABEL_23;
    v1720 = v1693;
    if ( lpMem )
    {
      v97 = lpMem;
      v98 = 0;
      if ( v69 )
      {
        v99 = v1650;
        while ( 1 )
        {
          v100 = -1;
          if ( *v97 < 0xFFFFFFFC )
            v100 = *v97 + 4;
          v101 = -(*v97 >= 0xFFFFFFFC);
          if ( (unsigned int)(*v97 + 4) >= 4 )
            v99 = v100;
          v1650 = v99;
          v10 = v101 & 0xC0000095;
          if ( v10 < 0 )
            break;
          v102 = v97;
          v68 = (size_t)v97 + v99;
          v103 = -1LL;
          if ( v68 >= (unsigned __int64)v97 )
            v103 = (__int64)v97 + v99;
          v97 = (_DWORD *)v103;
          v10 = v68 < (unsigned __int64)v102 ? 0xC0000095 : 0;
          if ( v68 < (unsigned __int64)v102 )
            break;
          if ( ++v98 >= v69 )
            goto LABEL_145;
        }
      }
      else
      {
LABEL_145:
        v68 = -1LL;
        if ( v97 + 1 >= v97 )
          v68 = (size_t)(v97 + 1);
        v10 = v97 + 1 < v97 ? 0xC0000095 : 0;
        if ( v97 + 1 >= v97 )
        {
          if ( v97 + 3 > (_DWORD *)((char *)lpMem + v73) )
            goto LABEL_74;
          *v97 = 8;
          *(_QWORD *)v68 = v1720;
          LODWORD(v1552) = v1552 + 1;
        }
      }
      goto LABEL_150;
    }
LABEL_130:
    v1650 = 12;
    v68 = v73 + 12;
    v96 = -1;
    if ( (unsigned int)v68 >= v73 )
      v96 = v73 + 12;
    HIDWORD(v1552) = v96;
    v10 = (unsigned int)v68 < v73 ? 0xC0000095 : 0;
    if ( (unsigned int)v68 >= v73 )
    {
      LODWORD(v1552) = v69 + 1;
      goto LABEL_151;
    }
LABEL_150:
    if ( v10 < 0 )
      goto LABEL_23;
LABEL_151:
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v68, &pcchLength) < 0 )
      goto LABEL_22;
    v106 = -1;
    if ( pcchLength + 1 >= pcchLength )
      v106 = pcchLength + 1;
    v10 = pcchLength + 1 < pcchLength ? 0xC0000095 : 0;
    if ( pcchLength + 1 >= pcchLength )
    {
      v107 = (unsigned int)(2 * v106);
      if ( (_DWORD)v107 )
      {
        if ( lpMem )
        {
          v113 = (char *)lpMem;
          v114 = 0;
          if ( v104 )
          {
            v115 = v1624;
            while ( 1 )
            {
              v116 = -1;
              if ( *(_DWORD *)v113 < 0xFFFFFFFC )
                v116 = *(_DWORD *)v113 + 4;
              v117 = -(*(_DWORD *)v113 >= 0xFFFFFFFC);
              if ( (unsigned int)(*(_DWORD *)v113 + 4) >= 4 )
                v115 = v116;
              v1624 = v115;
              v10 = v117 & 0xC0000095;
              if ( v10 < 0 )
                break;
              v118 = v113;
              v119 = &v113[v115];
              v120 = -1LL;
              if ( v119 >= v113 )
                v120 = (__int64)&v113[v115];
              v113 = (char *)v120;
              v10 = v119 < v118 ? 0xC0000095 : 0;
              if ( v119 < v118 )
                break;
              if ( ++v114 >= v104 )
                goto LABEL_177;
            }
          }
          else
          {
LABEL_177:
            v121 = -1LL;
            if ( v113 + 4 >= v113 )
              v121 = (__int64)(v113 + 4);
            v10 = v113 + 4 < v113 ? 0xC0000095 : 0;
            if ( v113 + 4 >= v113 )
            {
              if ( &v113[v107 + 4] <= (char *)lpMem + v105 )
              {
                *(_DWORD *)v113 = v107;
                memcpy_0((void *)v121, L"Kernel-MUI-Number-Allowed", (unsigned int)v107);
                v105 = HIDWORD(v1552);
                v104 = v1552 + 1;
                LODWORD(v1552) = v1552 + 1;
              }
              else
              {
                v10 = -1073741789;
              }
            }
          }
        }
        else
        {
          v108 = v1624;
          v109 = -1;
          if ( (unsigned int)v107 < 0xFFFFFFFC )
            v109 = v107 + 4;
          if ( (unsigned int)(v107 + 4) >= 4 )
            v108 = v109;
          v1624 = v108;
          v10 = (unsigned int)v107 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( (unsigned int)v107 < 0xFFFFFFFC )
          {
            v110 = v105 + v108;
            v111 = v105;
            v112 = -1;
            if ( v110 >= v105 )
              v112 = v110;
            v105 = v112;
            HIDWORD(v1552) = v112;
            v10 = v110 < v111 ? 0xC0000095 : 0;
            if ( v110 >= v111 )
            {
              ++v104;
              v10 = 0;
              LODWORD(v1552) = v104;
            }
          }
        }
      }
      else
      {
        v10 = -1073741811;
      }
    }
    if ( v10 < 0 )
      goto LABEL_23;
    v1671 = v1592;
    if ( lpMem )
    {
      v125 = (char *)lpMem;
      v126 = 0;
      if ( v104 )
      {
        v127 = v1653;
        while ( 1 )
        {
          v128 = -1;
          if ( *(_DWORD *)v125 < 0xFFFFFFFC )
            v128 = *(_DWORD *)v125 + 4;
          v129 = -(*(_DWORD *)v125 >= 0xFFFFFFFC);
          if ( (unsigned int)(*(_DWORD *)v125 + 4) >= 4 )
            v127 = v128;
          v1653 = v127;
          v10 = v129 & 0xC0000095;
          if ( v10 < 0 )
            break;
          v130 = v125;
          v131 = &v125[v127];
          v132 = -1LL;
          if ( v131 >= v125 )
            v132 = (__int64)&v125[v127];
          v125 = (char *)v132;
          v10 = v131 < v130 ? 0xC0000095 : 0;
          if ( v131 < v130 )
            break;
          if ( ++v126 >= v104 )
            goto LABEL_201;
        }
      }
      else
      {
LABEL_201:
        v133 = -1LL;
        if ( v125 + 4 >= v125 )
          v133 = (__int64)(v125 + 4);
        v10 = v125 + 4 < v125 ? 0xC0000095 : 0;
        if ( v125 + 4 >= v125 )
        {
          if ( v125 + 8 > (char *)lpMem + v105 )
            goto LABEL_74;
          *(_DWORD *)v125 = 4;
          *(_DWORD *)v133 = v1671;
          v105 = HIDWORD(v1552);
          v104 = v1552 + 1;
          LODWORD(v1552) = v1552 + 1;
        }
      }
    }
    else
    {
      v1653 = 8;
      v122 = v105 + 8;
      v123 = v105;
      v124 = -1;
      if ( v105 + 8 >= v105 )
        v124 = v105 + 8;
      v105 = v124;
      HIDWORD(v1552) = v124;
      v10 = v122 < v123 ? 0xC0000095 : 0;
      if ( v122 >= v123 )
      {
        ++v104;
        v1634 = 0;
        LODWORD(v1552) = v104;
        goto LABEL_208;
      }
    }
    if ( v10 < 0 )
      goto LABEL_23;
    v1634 = 0;
    if ( lpMem )
    {
      v137 = (char *)lpMem;
      v138 = 0;
      if ( v104 )
      {
        v139 = v1654;
        while ( 1 )
        {
          v140 = -1;
          if ( *(_DWORD *)v137 < 0xFFFFFFFC )
            v140 = *(_DWORD *)v137 + 4;
          v141 = -(*(_DWORD *)v137 >= 0xFFFFFFFC);
          if ( (unsigned int)(*(_DWORD *)v137 + 4) >= 4 )
            v139 = v140;
          v1654 = v139;
          v10 = v141 & 0xC0000095;
          if ( v10 < 0 )
            break;
          v142 = v137;
          v143 = &v137[v139];
          v144 = -1LL;
          if ( v143 >= v137 )
            v144 = (__int64)&v137[v139];
          v137 = (char *)v144;
          v10 = v143 < v142 ? 0xC0000095 : 0;
          if ( v143 < v142 )
            break;
          if ( ++v138 >= v104 )
            goto LABEL_223;
        }
      }
      else
      {
LABEL_223:
        v145 = -1LL;
        if ( v137 + 4 >= v137 )
          v145 = (__int64)(v137 + 4);
        v10 = v137 + 4 < v137 ? 0xC0000095 : 0;
        if ( v137 + 4 >= v137 )
        {
          if ( v137 + 8 > (char *)lpMem + v105 )
            goto LABEL_74;
          *(_DWORD *)v137 = 4;
          *(_DWORD *)v145 = v1634;
          v105 = HIDWORD(v1552);
          LODWORD(v1552) = v1552 + 1;
        }
      }
      goto LABEL_228;
    }
LABEL_208:
    v1654 = 8;
    v134 = v105 + 8;
    v135 = v105;
    v136 = -1;
    if ( v105 + 8 >= v105 )
      v136 = v105 + 8;
    v105 = v136;
    HIDWORD(v1552) = v136;
    v10 = v134 < v135 ? 0xC0000095 : 0;
    if ( v134 >= v135 )
    {
      LODWORD(v1552) = v104 + 1;
      goto LABEL_229;
    }
LABEL_228:
    if ( v10 < 0 )
      goto LABEL_23;
LABEL_229:
    v1746 = 8;
    v146 = 0LL;
    v1573 = 0LL;
    v147 = 0;
    v1658 = 0LL;
    v1551 = 0LL;
    v148 = 0;
    v149 = 0LL;
    v1579 = 0LL;
    v1580 = 0;
    v1587 = 0LL;
    v1574 = 0LL;
    v1596 = 0;
    v1722 = __rdtsc();
    v150 = -1;
    if ( v105 < 0xFFFFFFF8 )
      v150 = v105 + 8;
    v151 = v105 >= 0xFFFFFFF8 ? 0xC0000095 : 0;
    v1617 = v150;
    if ( v105 + 8 >= 8 )
    {
      if ( ((v150 + 7) & 0xFFFFFFF8) >= v150 )
      {
        v1617 = (v150 + 7) & 0xFFFFFFF8;
        v152 = v1617;
        v153 = GetProcessHeap();
        v154 = (char *)HeapAlloc(v153, 8u, v152);
        v155 = v154;
        if ( v154 )
        {
          *(_DWORD *)v154 = v1552;
          v156 = -1LL;
          v157 = v154 + 4;
          if ( v155 + 4 >= v155 )
            v156 = (unsigned __int64)(v155 + 4);
          v151 = v155 + 4 < v155 ? 0xC0000095 : 0;
          if ( v157 < v155 )
            goto LABEL_243;
          v158 = -1LL;
          *(_DWORD *)v156 = HIDWORD(v1552);
          if ( v156 + 4 >= v156 )
            v158 = v156 + 4;
          v151 = v156 + 4 < v156 ? 0xC0000095 : 0;
          if ( v156 + 4 < v156 )
          {
LABEL_243:
            v146 = 0LL;
          }
          else
          {
            *(_QWORD *)&v155[v1617 - 8] = v1722;
            memcpy_0((void *)v158, lpMem, HIDWORD(v1552));
            v147 = v1617;
            v146 = (SIZE_T)v155;
            v1573 = (SIZE_T)v155;
            v155 = 0LL;
          }
          if ( v155 )
          {
            v159 = GetProcessHeap();
            HeapFree(v159, 0, v155);
            v146 = v1573;
          }
        }
        else
        {
          v151 = -1073741801;
          v146 = 0LL;
        }
      }
      else
      {
        v151 = -1073741675;
      }
    }
    v10 = v151 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_536;
    v1733 = 0LL;
    v160 = 0LL;
    v1734 = 0LL;
    v1735 = 0LL;
    v1736 = 0LL;
    v1690 = 0LL;
    v1732 = 0LL;
    if ( v146 )
    {
      v162 = v147;
      pcchLength = v147;
      if ( v147
        && (v1548 = v147 + 8LL,
            v163 = GetProcessHeap(),
            v164 = HeapAlloc(v163, 0, v1548),
            v1566 = (size_t)v164,
            (v165 = v164) != 0LL) )
      {
        v166 = (unsigned __int8 *)v1573;
        v167 = 0;
        for ( i = 0LL; i < v147; ++i )
          v167 ^= *(_BYTE *)(i + v1573);
        v169 = -1;
        v1568 = 0;
        v1558 = -1;
        LODWORD(dwBytes) = 0;
        v170 = v164;
        v1547 = 0;
        v171 = 0;
        v172 = v162 & 7;
        if ( (v162 & 7) != 0 )
        {
          v1547 = 0;
          v173 = 0;
          LODWORD(dwBytes) = 0;
          v174 = 0;
          v175 = 56;
          do
          {
            v176 = *v166;
            if ( v174 >= 4 )
              v173 |= v176 << v175;
            else
              v148 |= v176 << (v175 - 32);
            ++v174;
            v175 -= 8;
            ++v166;
          }
          while ( v174 < v172 );
          v1547 = v148;
          LODWORD(dwBytes) = v173;
          v177 = v173 ^ 0x42F6B18D;
          v171 = v148 ^ 0xB17A307A;
          v1558 = v177;
          v1568 = v148 ^ 0xB17A307A;
          v178 = 0;
          if ( (v162 & 7) != 0 )
          {
            do
            {
              if ( v178 >= 4 )
              {
                v177 = __ROL4__(v177, 8);
                *v170 = v177;
              }
              else
              {
                v171 = __ROL4__(v171, 8);
                *v170 = v171;
              }
              ++v178;
              ++v170;
            }
            while ( v178 < v172 );
            v171 = v1568;
            v177 = v1558;
          }
          v179 = v172 - 4;
          if ( v172 - 4 <= 0 )
          {
            v169 = 0;
            v1558 = 0;
            if ( v179 < 0 )
            {
              v171 = v171 >> (-8 * v179) << (-8 * v179);
              v1568 = v171;
            }
          }
          else
          {
            v169 = v177 >> (8 * (4 - v179)) << (8 * (4 - v179));
            v1558 = v169;
          }
        }
        v180 = v162 >> 3;
        if ( v162 >> 3 )
        {
          v181 = dwBytes;
          v182 = v166 + 2;
          v183 = v1547;
          v184 = v170 + 7;
          do
          {
            v185 = *(v182 - 1) | (*(v182 - 2) << 8);
            v186 = v182[2] << 8;
            v187 = *v182;
            v182 += 8;
            v188 = *(v182 - 7) | ((v187 | (v185 << 8)) << 8);
            v189 = *(v182 - 3) | ((*(v182 - 4) | ((*(v182 - 5) | v186) << 8)) << 8);
            v190 = v189 ^ v169;
            v191 = v171 ^ v188 ^ (v190 - 19032) ^ 0xC81ECB17;
            v192 = (__ROR4__(v191, 7) + 45493 * __ROR4__(v171 ^ v188 ^ (v190 - 19032), 15)) ^ v190;
            v193 = (51991 * __ROR4__(v192 - 1313519016, 9) - __ROR4__(v192, 10)) ^ v191;
            v194 = (__ROL4__(v193, 5) + 51230 * __ROL4__(v193 ^ 0xCB17, 4)) ^ v192;
            v195 = (-937506025 - (v194 ^ 0xB1B54A58)) ^ v193;
            v196 = (45493 * (v195 - 19032) - (v195 >> 6)) ^ v194;
            v197 = (19032 * (__ROR4__(v196, 15) ^ 0xCB17)) ^ v195;
            v198 = (51991 * (__ROR4__(~v197, 3) + 51230)) ^ v196;
            v199 = (v198 + 937486993) ^ v197;
            v200 = (45493 * (v199 ^ 0xC81E)) ^ __ROR4__(v199, 10) ^ v198;
            v201 = __ROR4__(v200, 3) ^ (51991 * __ROL4__(v200 ^ 0x4A58, 6)) ^ v199;
            v202 = (19032 * (__ROR4__(v201, 15) - 51230)) ^ v200;
            v203 = (v202 >> 15) ^ (19032 * __ROL4__(v202 - 51991, 3)) ^ (v202 >> 1) ^ (19032 * (v202 ^ 0xC81E)) ^ v201;
            v204 = (45493 * (v203 - 51991) - (v203 >> 13)) ^ v202;
            v205 = __ROR4__(v204, 11) ^ (51991 * __ROR4__(-1313519016 - v204, 9)) ^ v203;
            v206 = (v205 + 1313467786) ^ v204;
            v207 = (19032 * (v206 ^ 0xB1B5) - __ROR4__(v206, 7)) ^ v205;
            v208 = (45493 * __ROL4__(v207 ^ 0xC81E, 4) - __ROR4__(v207, 16)) ^ v206;
            v209 = (__ROR4__(v208, 4) + 51991 * __ROR4__(-1313519016 - v208, 10)) ^ v207;
            v210 = __ROR4__(v209, 9) ^ (51230 * __ROR4__(v209 + 1313519016, 4)) ^ v208;
            v211 = (19032 * __ROL4__(v210 ^ 0xC81ECB17, 8) - __ROL4__(v210, 2)) ^ v209;
            v212 = (45493 * __ROR4__(-937506025 - v211, 11) - __ROR4__(v211, 12)) ^ v210;
            v213 = (v212 >> 8) ^ (51991 * (v212 ^ 0xB1B5)) ^ v211;
            v1568 = v183 ^ v213;
            v183 = v188;
            v1558 = v181 ^ v213 ^ v212 ^ 0x79AB814F;
            v181 = v189;
            *(v184 - 4) = v1568;
            v1568 = __ROR4__(v1568, 8);
            *v184 = v1558;
            v184 += 8;
            v1558 = __ROR4__(v1558, 8);
            *(v184 - 13) = v1568;
            v1568 = __ROR4__(v1568, 8);
            *(v184 - 9) = v1558;
            v1558 = __ROR4__(v1558, 8);
            *(v184 - 14) = v1568;
            v1568 = __ROR4__(v1568, 8);
            *(v184 - 10) = v1558;
            v1558 = __ROR4__(v1558, 8);
            *(v184 - 15) = v1568;
            *(v184 - 11) = v1558;
            v171 = __ROR4__(v1568, 8);
            v169 = __ROR4__(v1558, 8);
            v1568 = v171;
            v1558 = v169;
            --v180;
          }
          while ( v180 );
          v162 = pcchLength;
          v160 = 0LL;
          v165 = (char *)v1566;
        }
        *(_QWORD *)&v165[v162] = v167;
        v214 = v1548;
        v1732 = v1548;
        v1690 = v165;
        v1733 = &qword_1805EC5E8;
        v1734 = 8LL;
        v1736 = 160LL;
        v1735 = xmmword_1805EC5F0;
        v215 = GetProcessHeap();
        v216 = HeapAlloc(v215, 8u, 0x30uLL);
        v217 = v216;
        if ( v216 )
        {
          *v216 = v1548;
          v218 = GetProcessHeap();
          v219 = HeapAlloc(v218, 8u, v214);
          if ( !v219 )
            goto LABEL_276;
          *((_QWORD *)v217 + 1) = v219;
          memcpy_0(v219, v165, v214);
          v217[4] = 160;
          v220 = GetProcessHeap();
          v221 = HeapAlloc(v220, 8u, 0xA0uLL);
          if ( !v221 )
            goto LABEL_276;
          *((_QWORD *)v217 + 3) = v221;
          *v221 = xmmword_1805EC5F0[0];
          v221[1] = xmmword_1805EC5F0[1];
          v221[2] = xmmword_1805EC5F0[2];
          v221[3] = xmmword_1805EC5F0[3];
          v221[4] = xmmword_1805EC5F0[4];
          v221[5] = xmmword_1805EC5F0[5];
          v221[6] = xmmword_1805EC5F0[6];
          v221[7] = xmmword_1805EC5F0[7];
          v221[8] = xmmword_1805EC5F0[8];
          v221[9] = xmmword_1805EC5F0[9];
          v217[8] = 8;
          v222 = GetProcessHeap();
          v223 = HeapAlloc(v222, 8u, 8uLL);
          if ( v223 )
          {
            *((_QWORD *)v217 + 5) = v223;
            v160 = v217;
            *v223 = qword_1805EC5E8;
            v161 = 0;
            v217 = 0LL;
          }
          else
          {
LABEL_276:
            v161 = -1073741801;
          }
          if ( v217 )
          {
            v224 = (void *)*((_QWORD *)v217 + 1);
            if ( v224 )
            {
              v225 = GetProcessHeap();
              HeapFree(v225, 0, v224);
              *((_QWORD *)v217 + 1) = 0LL;
            }
            v226 = (void *)*((_QWORD *)v217 + 3);
            if ( v226 )
            {
              v227 = GetProcessHeap();
              HeapFree(v227, 0, v226);
              *((_QWORD *)v217 + 3) = 0LL;
            }
            v228 = (void *)*((_QWORD *)v217 + 5);
            if ( v228 )
            {
              v229 = GetProcessHeap();
              HeapFree(v229, 0, v228);
              *((_QWORD *)v217 + 5) = 0LL;
            }
            v230 = GetProcessHeap();
            HeapFree(v230, 0, v217);
          }
        }
        else
        {
          v161 = -1073741801;
        }
        v148 = 0;
        if ( v161 >= 0 )
        {
          v1658 = v160;
          v160 = 0LL;
        }
      }
      else
      {
        v161 = -1073741823;
      }
      v231 = v1690;
      if ( v1690 )
      {
        v232 = GetProcessHeap();
        HeapFree(v232, 0, v231);
        v1690 = 0LL;
      }
      if ( v160 )
      {
        v233 = (void *)v160[1];
        if ( v233 )
        {
          v234 = GetProcessHeap();
          HeapFree(v234, 0, v233);
          v160[1] = 0LL;
        }
        v235 = (void *)v160[3];
        if ( v235 )
        {
          v236 = GetProcessHeap();
          HeapFree(v236, 0, v235);
          v160[3] = 0LL;
        }
        v237 = (void *)v160[5];
        if ( v237 )
        {
          v238 = GetProcessHeap();
          HeapFree(v238, 0, v237);
          v160[5] = 0LL;
        }
        v239 = GetProcessHeap();
        HeapFree(v239, 0, v160);
      }
      v149 = 0LL;
    }
    else
    {
      v161 = -1073741811;
    }
    v10 = v161 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_536;
    v240 = (const void **)v1658;
    LODWORD(dwBytes) = 4;
    v241 = RtlUIntAdd(4u, *(_DWORD *)v1658, &dwBytes);
    if ( v241 < 0
      || (v241 = RtlUIntAdd(dwBytes, 4, &dwBytes), v241 < 0)
      || (v241 = RtlUIntAdd(dwBytes, *((_DWORD *)v240 + 4), &dwBytes), v241 < 0)
      || (v241 = RtlUIntAdd(dwBytes, 4, &dwBytes), v241 < 0) )
    {
      v242 = v1616;
    }
    else
    {
      v241 = RtlUIntAdd(dwBytes, *((_DWORD *)v240 + 8), &dwBytes);
      v242 = v1616;
      if ( v241 >= 0 )
        v242 = dwBytes;
      v1616 = v242;
    }
    if ( v241 >= 0 )
    {
      v243 = v242;
      v244 = GetProcessHeap();
      v245 = HeapAlloc(v244, 8u, v243);
      if ( v245 )
      {
        *v245 = *(_DWORD *)v240;
        v1545 = v245;
        v241 = RtlULongLongAdd((unsigned __int64)v245, 4LL, &v1545);
        if ( v241 >= 0 )
        {
          memcpy_0(v1545, v240[1], *(unsigned int *)v240);
          v241 = RtlULongLongAdd((unsigned __int64)v1545, *(unsigned int *)v240, &v1545);
          if ( v241 >= 0 )
          {
            v246 = v1545;
            *(_DWORD *)v1545 = *((_DWORD *)v240 + 4);
            v241 = RtlULongLongAdd((unsigned __int64)v246, 4LL, &v1545);
            if ( v241 >= 0 )
            {
              memcpy_0(v1545, v240[3], *((unsigned int *)v240 + 4));
              v241 = RtlULongLongAdd((unsigned __int64)v1545, *((unsigned int *)v240 + 4), &v1545);
              if ( v241 >= 0 )
              {
                v247 = v1545;
                *(_DWORD *)v1545 = *((_DWORD *)v240 + 8);
                v241 = RtlULongLongAdd((unsigned __int64)v247, 4LL, &v1545);
                if ( v241 >= 0 )
                {
                  memcpy_0(v1545, v240[5], *((unsigned int *)v240 + 8));
                  v241 = RtlULongLongAdd((unsigned __int64)v1545, *((unsigned int *)v240 + 8), &v1545);
                  if ( v241 >= 0 )
                  {
                    v148 = v1616;
                    v1551 = (SIZE_T)v245;
                    v245 = 0LL;
                  }
                }
              }
            }
          }
        }
        if ( v245 )
        {
          v248 = GetProcessHeap();
          HeapFree(v248, 0, v245);
        }
      }
      else
      {
        v241 = -1073741801;
      }
    }
    v10 = v241 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_536;
    v249 = 0;
    v1728 = 0LL;
    v1675 = 0;
    v250 = 0;
    v1738 = 0LL;
    v1677 = 0;
    v1621 = 8;
    v251 = RtlUIntAdd(8u, 48, &v1621);
    v10 = v251 | 0x10000000;
    if ( v251 >= 0 )
    {
      v254 = (v1621 + 7) & 0xFFFFFFF8;
      if ( v254 >= v1621 )
      {
        v1635 = (v1621 + 7) & 0xFFFFFFF8;
        v255 = RtlUIntAdd(v254, v252, &v1635);
        v256 = v1636;
        v10 = v255;
        if ( v255 >= 0 )
          v256 = v1635;
        v1636 = v256;
      }
      else
      {
        v10 = -1073741675;
      }
      if ( v10 < 0 )
        goto LABEL_536;
      if ( !lpMem || v253 <= 1 )
        goto LABEL_332;
      v257 = (unsigned int *)lpMem;
      ii = (SIZE_T)lpMem;
      while ( 1 )
      {
        v258 = *v257;
        v10 = RtlULongLongAdd((unsigned __int64)v257, 4LL, &ii);
        if ( v10 < 0 )
          break;
        v10 = RtlULongLongAdd(ii, v258, &ii);
        if ( v10 < 0 )
          break;
        v257 = (unsigned int *)ii;
        if ( v260 != -1 )
        {
          v10 = RtlULongLongAdd(ii, 4LL, &ii);
          if ( v10 >= 0 )
          {
            v262 = ii;
            v249 = v261;
            if ( !v261 )
              v262 = 0LL;
            v1675 = v261;
            v1728 = v262;
          }
          break;
        }
      }
      if ( v10 < 0 )
        goto LABEL_536;
      if ( v259 > 2 )
      {
        v263 = (unsigned __int64)lpMem;
        ii = (SIZE_T)lpMem;
        do
        {
          v10 = RtlULongLongAdd(v263, 4LL, &ii);
          if ( v10 < 0 || (v10 = RtlULongLongAdd(ii, v265, &ii), v10 < 0) )
          {
            v268 = 4;
            goto LABEL_353;
          }
          v263 = ii;
        }
        while ( (unsigned int)(v266 + 1) < 2 );
        v10 = RtlULongLongAdd(ii, 4LL, &ii);
        if ( v10 >= 0 )
        {
          v269 = ii;
          v250 = v267;
          v1677 = v267;
          if ( !v267 )
            v269 = 0LL;
          v1738 = v269;
        }
LABEL_353:
        if ( v10 < 0 )
          goto LABEL_536;
        LODWORD(dwBytes) = v268;
        v10 = RtlUIntAdd(v268, v264, &dwBytes);
        if ( v10 < 0
          || (v10 = RtlUIntAdd(dwBytes, v270, &dwBytes), v10 < 0)
          || (v10 = RtlUIntAdd(dwBytes, v249, &dwBytes), v10 < 0)
          || (v10 = RtlUIntAdd(dwBytes, v271, &dwBytes), v10 < 0) )
        {
          v272 = v1637;
        }
        else
        {
          v10 = RtlUIntAdd(dwBytes, v250, &dwBytes);
          v272 = v1637;
          if ( v10 >= 0 )
            v272 = dwBytes;
          v1637 = v272;
        }
        if ( v10 < 0 )
          goto LABEL_536;
        if ( v272 > 0x400000 )
        {
          v10 = -2147418113;
          goto LABEL_536;
        }
        v1580 = v272;
      }
      else
      {
LABEL_332:
        v10 = -1073741811;
      }
    }
    if ( v10 >= 0 )
    {
      v273 = v1580;
      v274 = 0;
      v275 = GetProcessHeap();
      v276 = (unsigned int *)HeapAlloc(v275, 8u, v273);
      if ( v276 )
      {
        v149 = v276;
        v1579 = (size_t)v276;
      }
      else
      {
        v274 = -1073741801;
      }
      v10 = v274 | 0x10000000;
      if ( v10 >= 0 )
      {
        if ( !v1551 || !v149 )
        {
          v10 = -2147024809;
          goto LABEL_536;
        }
        v1797[0] = v1551;
        v1799 = v1580;
        v1798 = v148;
        v1797[1] = v149;
        v1800 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
        {
          v280 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1797);
          v278 = v1580;
          v10 = v280 | 0x10000000;
          if ( v280 >= 0 )
            v278 = v1799;
          v1580 = v278;
        }
        else
        {
          LastError = GetLastError();
          v10 = LastError;
          if ( LastError > 0 )
            v10 = (unsigned __int16)LastError | 0x80070000;
          if ( v10 >= 0 )
            v10 = -2147467259;
          v278 = v1580;
        }
        if ( v10 == -805306333 )
        {
          v10 = -2147024774;
          goto LABEL_536;
        }
        if ( v10 >= 0 )
        {
          v281 = 0LL;
          if ( v278 < 4 )
          {
LABEL_388:
            v282 = -1073741762;
            goto LABEL_460;
          }
          v283 = *v149;
          LODWORD(v1545) = *v149;
          v284 = -1LL;
          if ( v149 + 1 >= v149 )
            v284 = (unsigned __int64)(v149 + 1);
          v282 = v149 + 1 < v149 ? 0xC0000095 : 0;
          if ( v149 + 1 < v149 )
            goto LABEL_460;
          if ( v278 - 4 < v283 )
            goto LABEL_388;
          v285 = -1LL;
          v1548 = v283;
          v286 = v284 + v283;
          if ( v286 >= v284 )
            v285 = v284 + v283;
          v282 = v286 < v284 ? 0xC0000095 : 0;
          if ( v286 < v284 )
            goto LABEL_460;
          v287 = -1;
          if ( v283 + 4 >= 4 )
            v287 = v283 + 4;
          v282 = v283 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( v283 + 4 < 4 )
            goto LABEL_460;
          if ( v278 - v287 < 4 )
            goto LABEL_388;
          v288 = *(_DWORD *)v285;
          LODWORD(v1544) = *(_DWORD *)v285;
          v289 = -1LL;
          if ( v285 + 4 >= v285 )
            v289 = v285 + 4;
          v282 = v285 + 4 < v285 ? 0xC0000095 : 0;
          if ( v285 + 4 < v285 )
            goto LABEL_460;
          v290 = v287 + 4;
          v291 = -1;
          if ( v287 + 4 >= v287 )
            v291 = v287 + 4;
          v282 = v290 < v287 ? 0xC0000095 : 0;
          if ( v290 < v287 )
            goto LABEL_460;
          if ( v278 - v291 < v288 )
            goto LABEL_388;
          v292 = -1LL;
          pcchLength = v288;
          v293 = v289 + v288;
          if ( v293 >= v289 )
            v292 = v289 + v288;
          v282 = v293 < v289 ? 0xC0000095 : 0;
          if ( v293 < v289 )
            goto LABEL_460;
          v294 = v288 + v291;
          v295 = -1;
          if ( v288 + v291 >= v291 )
            v295 = v288 + v291;
          v282 = v294 < v291 ? 0xC0000095 : 0;
          if ( v294 < v291 )
            goto LABEL_460;
          if ( v278 - v295 < 4 )
            goto LABEL_388;
          v296 = *(unsigned int *)v292;
          v297 = -1LL;
          if ( v292 + 4 >= v292 )
            v297 = v292 + 4;
          v1566 = v297;
          v282 = v292 + 4 < v292 ? 0xC0000095 : 0;
          if ( v292 + 4 < v292 )
            goto LABEL_460;
          v298 = v295 + 4;
          v299 = -1;
          if ( v295 + 4 >= v295 )
            v299 = v295 + 4;
          v282 = v298 < v295 ? 0xC0000095 : 0;
          if ( v298 < v295 )
            goto LABEL_460;
          if ( v278 - v299 < (unsigned int)v296 )
            goto LABEL_388;
          v300 = v299 + v296;
          v301 = -1;
          if ( v299 + (unsigned int)v296 >= v299 )
            v301 = v299 + v296;
          v282 = v300 < v299 ? 0xC0000095 : 0;
          if ( v300 < v299 )
          {
LABEL_460:
            v10 = v282 | 0x10000000;
            if ( v10 < 0 )
              goto LABEL_536;
            v327 = 0;
            v1633 = 0LL;
            v328 = 0;
            v1721 = 0LL;
            if ( !v1587 || (v329 = *((_QWORD *)v1587 + 1), (ii = v329) == 0) || !*(_DWORD *)v1587 )
            {
              v328 = -1073741811;
              goto LABEL_501;
            }
            v1566 = *(unsigned int *)v1587 - 8LL;
            v330 = v1566;
            v331 = GetProcessHeap();
            v332 = (DirectUI *)HeapAlloc(v331, 0, v330);
            v1548 = (SIZE_T)v332;
            v334 = v332;
            if ( !v332 )
            {
              v381 = v1633;
              goto LABEL_498;
            }
            v335 = (unsigned __int8 *)v329;
            LOBYTE(v333) = 0;
            v336 = v332;
            v337 = 0;
            v338 = v330 & 7;
            if ( (v330 & 7) != 0 )
            {
              v1554 = -1;
              v339 = 0;
              v1562 = 0;
              v1547 = 0;
              LODWORD(dwBytes) = 0;
              v340 = 56;
              do
              {
                v341 = *v335;
                if ( v339 >= 4 )
                  v337 |= v341 << v340;
                else
                  v327 |= v341 << (v340 - 32);
                ++v339;
                v340 -= 8;
                ++v335;
              }
              while ( v339 < v338 );
              LODWORD(dwBytes) = v327;
              v1547 = v337;
              v327 ^= 0x92F65A5u;
              v342 = v337 ^ 0x699A899C;
              v1562 = v327;
              v343 = 0;
              v1554 = v342;
              if ( (v330 & 7) != 0 )
              {
                do
                {
                  if ( v343 >= 4 )
                  {
                    v342 = __ROL4__(v342, 8);
                    *(_BYTE *)v336 = v342;
                  }
                  else
                  {
                    v327 = __ROL4__(v327, 8);
                    *(_BYTE *)v336 = v327;
                  }
                  ++v343;
                  v336 = (DirectUI *)((char *)v336 + 1);
                }
                while ( v343 < v338 );
                v327 = v1562;
                v342 = v1554;
              }
              v344 = v338 - 4;
              if ( v338 - 4 > 0 )
              {
                v337 = v342 >> (8 * (4 - v344)) << (8 * (4 - v344));
                v1554 = v337;
                goto LABEL_484;
              }
              v1554 = 0;
              v337 = 0;
              if ( v344 >= 0 )
              {
LABEL_484:
                v345 = v330 >> 3;
                if ( v330 >> 3 )
                {
                  LODWORD(v333) = v1547;
                  v346 = (char *)v336 + 7;
                  v347 = dwBytes;
                  v348 = v335 + 2;
                  v349 = v345;
                  do
                  {
                    v350 = *(v348 - 1) | (*(v348 - 2) << 8);
                    v351 = v348[2] << 8;
                    v352 = *v348;
                    v348 += 8;
                    v353 = *(v348 - 7) | ((v352 | (v350 << 8)) << 8);
                    v354 = v353 ^ v327;
                    v355 = *(v348 - 3) | ((*(v348 - 4) | ((*(v348 - 5) | v351) << 8)) << 8);
                    v356 = v354 ^ v355 ^ v337 ^ 0xAC987321;
                    v357 = (__ROL4__(v356, 10) + 4991 * __ROL4__(v356 + 1419157410, 5)) ^ v354;
                    v358 = (43881 * __ROR4__(v357 + 133239679, 9) - __ROL4__(v357, 2)) ^ v356;
                    v359 = (24670 * (v358 - 4991) - (v358 >> 13)) ^ v357;
                    v360 = (2033 * __ROL4__(v359 ^ 0xAB69, 6) - __ROL4__(v359, 2)) ^ v358;
                    v361 = (133239679 - (v360 ^ 0xAB69605E)) ^ v359;
                    v362 = (43881 * (v361 ^ 0x137F)) ^ __ROR4__(v361, 6) ^ v360;
                    v363 = (__ROL4__(v362, 2) + 24670 * __ROR4__(v362 + 133239679, 15)) ^ v361;
                    v364 = (2033 * __ROR4__(v363 + 1419157410, 14) - __ROL4__(v363, 8)) ^ v362;
                    v365 = __ROR4__(v364, 10) ^ (4991 * __ROR4__(v364 ^ 0xAB69605E, 12)) ^ v363;
                    v366 = (v365 >> 10) ^ (43881 * (v365 ^ 0x7F1)) ^ v364;
                    v367 = (2033 * (__ROR4__(~v366, 5) + 24670)) ^ v365;
                    v368 = v366 ^ (v367 - 2033) ^ 0xAB69605E;
                    v369 = ((v368 >> 2) + 4991 * __ROL4__(v366 ^ (v367 - 2033) ^ 0xAB6967AF, 2)) ^ v367;
                    v370 = (__ROL4__(v369, 7) + 43881 * __ROR4__(v369 - 133239679, 6)) ^ v368;
                    v371 = (24670 * (v370 ^ 0x137F) + __ROR4__(v370, 9)) ^ v369;
                    v372 = (__ROL4__(v371, 7) + 2033 * __ROL4__(v371 ^ 0xAB69, 5)) ^ v370;
                    v373 = v371 ^ v372 ^ 0xAC987321;
                    v374 = (4991 * (__ROR4__(v373, 3) - 43881)) ^ v372;
                    v375 = (24670 * __ROR4__(v374 - 133239679, 1) - __ROR4__(v374, 6)) ^ v373;
                    v376 = (__ROL4__(v375, 14) + 2033 * __ROL4__(v375 - 1419157410, 3)) ^ v374;
                    v377 = (4991 * __ROL4__(v376 - 1419157410, 15) - __ROR4__(v376, 14)) ^ v375;
                    v378 = (v377 >> 3) ^ (43881 * (v377 ^ 0x605E)) ^ v376;
                    v1554 = (unsigned int)v333 ^ v378;
                    v333 = (void *)v355;
                    v379 = v347 ^ __ROL4__(v378, 2) ^ (24670 * __ROL4__(v378 ^ 0x7F1137F, 4));
                    v347 = v353;
                    v1562 = v379 ^ v377;
                    *(v346 - 4) = v379 ^ v377;
                    v1562 = __ROR4__(v1562, 8);
                    *v346 = v1554;
                    v346 += 8;
                    v1554 = __ROR4__(v1554, 8);
                    *(v346 - 13) = v1562;
                    v1562 = __ROR4__(v1562, 8);
                    *(v346 - 9) = v1554;
                    v1554 = __ROR4__(v1554, 8);
                    *(v346 - 14) = v1562;
                    v1562 = __ROR4__(v1562, 8);
                    *(v346 - 10) = v1554;
                    v1554 = __ROR4__(v1554, 8);
                    *(v346 - 15) = v1562;
                    *(v346 - 11) = v1554;
                    v327 = __ROR4__(v1562, 8);
                    v337 = __ROR4__(v1554, 8);
                    v1562 = v327;
                    v1554 = v337;
                    --v349;
                  }
                  while ( v349 );
                  v330 = v1566;
                  LOBYTE(v333) = 0;
                  v334 = (DirectUI *)v1548;
                  v2 = 0;
                }
                for ( j = 0LL; j < v330; ++j )
                  LOBYTE(v333) = *((_BYTE *)v334 + j) ^ (unsigned __int8)v333;
                if ( (unsigned __int8)v333 == *(_QWORD *)(v330 + ii) )
                {
                  v381 = v334;
                  v1721 = v330;
                  v1633 = v334;
                  v334 = 0LL;
                  v382 = 0;
                }
                else
                {
                  v381 = v1633;
                  v382 = -1073425151;
                }
                if ( v334 )
                {
                  DirectUI::HFree(v334, v333);
                  v381 = v1633;
                }
                if ( v382 >= 0 )
                {
                  v1574 = v381;
                  v381 = 0LL;
                  v1633 = 0LL;
                  v1596 = v1721;
                  goto LABEL_499;
                }
LABEL_498:
                v328 = -1073741823;
LABEL_499:
                if ( v381 )
                {
                  v383 = GetProcessHeap();
                  HeapFree(v383, 0, v381);
                  v1633 = 0LL;
                }
LABEL_501:
                v10 = v328 | 0x10000000;
                if ( v10 < 0 )
                  goto LABEL_536;
                LODWORD(dwBytes) = 0;
                ii = (SIZE_T)v1574;
                if ( v1596 >= 4 )
                {
                  LODWORD(v1544) = *(_DWORD *)v1574;
                  v385 = RtlULongLongAdd((unsigned __int64)v1574, 4LL, &ii);
                  if ( v385 < 0 )
                    goto LABEL_535;
                  v385 = RtlUIntAdd(0, v384, &dwBytes);
                  if ( v385 < 0 )
                    goto LABEL_535;
                  if ( v1596 - (unsigned int)dwBytes >= v387 )
                  {
                    v388 = *(unsigned int *)ii;
                    v385 = RtlULongLongAdd(ii, v386, &ii);
                    if ( v385 < 0 )
                      goto LABEL_535;
                    v385 = RtlUIntAdd(dwBytes, v389, &dwBytes);
                    if ( v385 < 0 )
                      goto LABEL_535;
                    if ( v1596 - (unsigned int)dwBytes >= (unsigned int)v388 )
                    {
                      v385 = RtlUIntAdd(dwBytes, v388, &dwBytes);
                      if ( v385 < 0 )
                        goto LABEL_535;
                      v391 = (const void *)ii;
                      if ( v390 + (unsigned __int64)v1596 >= ii + v388 && v1596 + v390 - ii - v388 < 8 )
                      {
                        v392 = 0LL;
                        v385 = 0;
                        v393 = 0;
                        if ( !ii )
                          goto LABEL_524;
                        v385 = RtlULongLongAdd(ii, (unsigned int)v388, &pcchLength);
                        if ( v385 < 0 )
                          goto LABEL_532;
                        v395 = pcchLength;
                        if ( (unsigned __int64)v391 < pcchLength )
                        {
                          do
                          {
                            v385 = RtlULongLongAdd(v394, 4LL, &pcchLength);
                            if ( v385 < 0 )
                              goto LABEL_532;
                            if ( pcchLength > v397 )
                              goto LABEL_527;
                            v398 = RtlUIntAdd(4u, *v396, &v1545);
                            v385 = v398;
                            if ( v398 >= 0 )
                              v400 = (unsigned int)v1545;
                            v1689 = v400;
                            if ( v398 < 0 )
                              goto LABEL_532;
                            v385 = RtlULongLongAdd(v399, v400, &v1566);
                            if ( v385 < 0 )
                              goto LABEL_532;
                            v394 = v1566;
                            if ( v1566 > v395 )
                              goto LABEL_527;
                            ++v393;
                          }
                          while ( v1566 < v395 );
                        }
                        if ( v394 == v395 )
                        {
LABEL_524:
                          if ( (_DWORD)v388 )
                          {
                            v401 = GetProcessHeap();
                            v392 = HeapAlloc(v401, 8u, v388);
                            if ( !v392 )
                            {
                              v385 = -1073741801;
                              goto LABEL_532;
                            }
                            v385 = 0;
                          }
                          if ( v391 )
                            memcpy_0(v392, v391, v388);
                          v1603 = v392;
                          v1602 = __PAIR64__(v388, v393);
LABEL_532:
                          if ( v385 < 0 || (_DWORD)v1544 == (_DWORD)v1602 )
                            goto LABEL_535;
                          goto LABEL_534;
                        }
LABEL_527:
                        v385 = -1073741811;
LABEL_535:
                        v10 = v385 | 0x10000000;
                        goto LABEL_536;
                      }
                    }
                  }
                }
LABEL_534:
                v385 = -1073741762;
                goto LABEL_535;
              }
              v327 = v327 >> (-8 * v344) << (-8 * v344);
            }
            else
            {
              v1547 = -1;
              LODWORD(dwBytes) = 0;
              v1554 = 0;
            }
            v1562 = v327;
            goto LABEL_484;
          }
          if ( v278 != v301 || v283 + v288 + (_DWORD)v296 + 12LL != v278 )
            goto LABEL_388;
          v302 = GetProcessHeap();
          v303 = HeapAlloc(v302, 8u, 0x30uLL);
          v304 = v303;
          if ( !v303 )
          {
            v282 = -1073741801;
LABEL_450:
            if ( v282 >= 0 )
            {
              v1587 = v281;
              v281 = 0LL;
            }
            if ( v281 )
            {
              v320 = (void *)v281[1];
              if ( v320 )
              {
                v321 = GetProcessHeap();
                HeapFree(v321, 0, v320);
                v281[1] = 0LL;
              }
              v322 = (void *)v281[3];
              if ( v322 )
              {
                v323 = GetProcessHeap();
                HeapFree(v323, 0, v322);
                v281[3] = 0LL;
              }
              v324 = (void *)v281[5];
              if ( v324 )
              {
                v325 = GetProcessHeap();
                HeapFree(v325, 0, v324);
                v281[5] = 0LL;
              }
              v326 = GetProcessHeap();
              HeapFree(v326, 0, v281);
            }
            goto LABEL_460;
          }
          v282 = 0;
          if ( v284 )
          {
            *(_DWORD *)v303 = (_DWORD)v1545;
            v305 = GetProcessHeap();
            v306 = HeapAlloc(v305, 8u, v1548);
            if ( !v306 )
            {
LABEL_430:
              v282 = -1073741801;
              goto LABEL_442;
            }
            v304[1] = v306;
            memcpy_0(v306, (const void *)v284, v1548);
          }
          else
          {
            *(_DWORD *)v303 = 0;
            v303[1] = 0LL;
          }
          if ( v289 )
          {
            *((_DWORD *)v304 + 4) = (_DWORD)v1544;
            v307 = GetProcessHeap();
            v308 = pcchLength;
            v309 = HeapAlloc(v307, 8u, pcchLength);
            if ( !v309 )
              goto LABEL_430;
            v304[3] = v309;
            v282 = 0;
            memcpy_0(v309, (const void *)v289, v308);
          }
          else
          {
            *((_DWORD *)v304 + 4) = 0;
            v304[3] = 0LL;
          }
          v310 = (const void *)v1566;
          if ( v1566 )
          {
            *((_DWORD *)v304 + 8) = v296;
            v311 = GetProcessHeap();
            v312 = HeapAlloc(v311, 8u, v296);
            if ( !v312 )
              goto LABEL_430;
            v304[5] = v312;
            v282 = 0;
            memcpy_0(v312, v310, v296);
          }
          else
          {
            *((_DWORD *)v304 + 8) = 0;
            v304[5] = 0LL;
          }
          v281 = v304;
          v304 = 0LL;
LABEL_442:
          if ( v304 )
          {
            v313 = (void *)v304[1];
            if ( v313 )
            {
              v314 = GetProcessHeap();
              HeapFree(v314, 0, v313);
              v304[1] = 0LL;
            }
            v315 = (void *)v304[3];
            if ( v315 )
            {
              v316 = GetProcessHeap();
              HeapFree(v316, 0, v315);
              v304[3] = 0LL;
            }
            v317 = (void *)v304[5];
            if ( v317 )
            {
              v318 = GetProcessHeap();
              HeapFree(v318, 0, v317);
              v304[5] = 0LL;
            }
            v319 = GetProcessHeap();
            HeapFree(v319, 0, v304);
          }
          goto LABEL_450;
        }
      }
    }
LABEL_536:
    v402 = (void *)v1573;
    if ( v1573 )
    {
      v403 = GetProcessHeap();
      HeapFree(v403, 0, v402);
    }
    v404 = v1658;
    if ( v1658 )
    {
      v405 = (void *)*((_QWORD *)v1658 + 1);
      if ( v405 )
      {
        v406 = GetProcessHeap();
        HeapFree(v406, 0, v405);
        v404[1] = 0LL;
      }
      v407 = (void *)v404[3];
      if ( v407 )
      {
        v408 = GetProcessHeap();
        HeapFree(v408, 0, v407);
        v404[3] = 0LL;
      }
      v409 = (void *)v404[5];
      if ( v409 )
      {
        v410 = GetProcessHeap();
        HeapFree(v410, 0, v409);
        v404[5] = 0LL;
      }
      v411 = GetProcessHeap();
      HeapFree(v411, 0, v404);
      v1658 = 0LL;
    }
    v412 = (void *)v1551;
    if ( v1551 )
    {
      v413 = GetProcessHeap();
      HeapFree(v413, 0, v412);
    }
    v414 = (void *)v1579;
    if ( v1579 )
    {
      v415 = GetProcessHeap();
      HeapFree(v415, 0, v414);
    }
    v416 = v1587;
    if ( v1587 )
    {
      v417 = (void *)*((_QWORD *)v1587 + 1);
      if ( v417 )
      {
        v418 = GetProcessHeap();
        HeapFree(v418, 0, v417);
        v416[1] = 0LL;
      }
      v419 = (void *)v416[3];
      if ( v419 )
      {
        v420 = GetProcessHeap();
        HeapFree(v420, 0, v419);
        v416[3] = 0LL;
      }
      v421 = (void *)v416[5];
      if ( v421 )
      {
        v422 = GetProcessHeap();
        HeapFree(v422, 0, v421);
        v416[5] = 0LL;
      }
      v423 = GetProcessHeap();
      HeapFree(v423, 0, v416);
    }
    v424 = v1574;
    if ( v1574 )
    {
      v425 = GetProcessHeap();
      HeapFree(v425, 0, v424);
    }
    if ( v10 < 0 )
      goto LABEL_23;
    if ( !(_DWORD)v1602 )
      goto LABEL_562;
    if ( v1603 )
    {
      v1579 = (size_t)v1603;
      v10 = RtlULongLongAdd((unsigned __int64)v1603, 4LL, &v1579);
      if ( v10 < 0 )
      {
        v427 = v1678;
        v428 = v1740;
      }
      else
      {
        v428 = (int *)v1579;
        v1678 = v427;
        if ( !v427 )
          v428 = 0LL;
        v1740 = v428;
      }
      if ( v10 < 0 )
        goto LABEL_23;
      if ( v427 != v426 )
        goto LABEL_74;
      v1607 = *v428;
    }
    else
    {
      v10 = -1073741811;
    }
    if ( v10 < 0 )
      goto LABEL_23;
    v429 = v1607;
    if ( v1607 == -805306333 )
      v429 = -2147024774;
    v1607 = v429;
    if ( v429 != -2147024774 )
    {
      v10 = v429;
      if ( v429 < 0 )
        goto LABEL_23;
    }
    if ( (_DWORD)v1602 != 6 )
    {
LABEL_562:
      v10 = -1073425151;
      goto LABEL_23;
    }
    if ( v1603 )
    {
      v430 = (unsigned __int64)v1603;
      ii = (SIZE_T)v1603;
      do
      {
        v10 = RtlULongLongAdd(v430, 4LL, &ii);
        if ( v10 < 0 )
          goto LABEL_589;
        v10 = RtlULongLongAdd(ii, v431, &ii);
        if ( v10 < 0 )
          goto LABEL_589;
        v430 = ii;
      }
      while ( v432 == -1 );
      v10 = RtlULongLongAdd(ii, 4LL, &ii);
      if ( v10 < 0 )
      {
LABEL_589:
        v433 = v1679;
        v434 = v1741;
        goto LABEL_590;
      }
      v434 = (_QWORD *)ii;
      v1679 = v433;
      if ( !v433 )
        v434 = 0LL;
      v1741 = v434;
LABEL_590:
      if ( v10 < 0 )
        goto LABEL_23;
      if ( v433 != 8 )
        goto LABEL_74;
      v1745 = *v434;
    }
    else
    {
      v10 = -1073741811;
    }
    if ( v10 < 0 )
      goto LABEL_23;
    if ( v1603 )
    {
      v435 = (unsigned __int64)v1603;
      ii = (SIZE_T)v1603;
      do
      {
        v10 = RtlULongLongAdd(v435, 4LL, &ii);
        if ( v10 < 0 )
          goto LABEL_604;
        v10 = RtlULongLongAdd(ii, v436, &ii);
        if ( v10 < 0 )
          goto LABEL_604;
        v435 = ii;
      }
      while ( (unsigned int)(v437 + 1) < 2 );
      v10 = RtlULongLongAdd(ii, 4LL, &ii);
      if ( v10 < 0 )
      {
LABEL_604:
        v438 = v1680;
        v439 = v1742;
        goto LABEL_605;
      }
      v439 = (_DWORD *)ii;
      v1680 = v438;
      if ( !v438 )
        v439 = 0LL;
      v1742 = v439;
LABEL_605:
      if ( v10 < 0 )
        goto LABEL_23;
      if ( v438 != 4 )
        goto LABEL_74;
      v1729 = *v439;
    }
    else
    {
      v10 = -1073741811;
    }
    if ( v10 < 0 )
      goto LABEL_23;
    if ( !v1603 )
    {
      v10 = -1073741811;
      goto LABEL_23;
    }
    v440 = (unsigned __int64)v1603;
    ii = (SIZE_T)v1603;
    while ( 1 )
    {
      v10 = RtlULongLongAdd(v440, 4LL, &ii);
      if ( v10 < 0 )
        break;
      v10 = RtlULongLongAdd(ii, v441, &ii);
      if ( v10 < 0 )
        break;
      v440 = ii;
      if ( (unsigned int)(v442 + 1) >= 3 )
      {
        v10 = RtlULongLongAdd(ii, 4LL, &ii);
        if ( v10 >= 0 )
        {
          v444 = ii;
          v1789 = v443;
          if ( !v443 )
            v444 = 0LL;
          v1815 = v444;
        }
        break;
      }
    }
    if ( v10 < 0 )
      goto LABEL_23;
    v445 = (unsigned __int64)v1603;
    ii = (SIZE_T)v1603;
    do
    {
      v10 = RtlULongLongAdd(v445, 4LL, &ii);
      if ( v10 < 0 )
        goto LABEL_628;
      v10 = RtlULongLongAdd(ii, v446, &ii);
      if ( v10 < 0 )
        goto LABEL_628;
      v445 = ii;
    }
    while ( (unsigned int)(v447 + 1) < 4 );
    v10 = RtlULongLongAdd(ii, 4LL, &ii);
    if ( v10 < 0 )
    {
LABEL_628:
      v448 = v1681;
      v449 = v1743;
      goto LABEL_629;
    }
    v449 = (_DWORD *)ii;
    v1681 = v448;
    if ( !v448 )
      v449 = 0LL;
    v1743 = v449;
LABEL_629:
    if ( v10 >= 0 )
    {
      if ( v448 != 4 )
        goto LABEL_74;
      v1682 = *v449;
    }
    if ( v10 < 0 )
      goto LABEL_23;
    v450 = (unsigned int *)v1603;
    ii = (SIZE_T)v1603;
    do
    {
      v451 = *v450;
      v10 = RtlULongLongAdd((unsigned __int64)v450, 4LL, &ii);
      if ( v10 < 0 )
        goto LABEL_641;
      v10 = RtlULongLongAdd(ii, v451, &ii);
      if ( v10 < 0 )
        goto LABEL_641;
      v450 = (unsigned int *)ii;
    }
    while ( (unsigned int)(v454 + 1) < 5 );
    v10 = RtlULongLongAdd(ii, 4LL, &ii);
    if ( v10 < 0 )
    {
LABEL_641:
      v455 = v1684;
      v456 = v1744;
      goto LABEL_642;
    }
    v456 = (_DWORD *)ii;
    v1684 = v455;
    if ( !v455 )
      v456 = 0LL;
    v1744 = v456;
LABEL_642:
    if ( v10 < 0 )
    {
      v457 = v1638;
    }
    else
    {
      if ( v455 != 4 )
        goto LABEL_74;
      v457 = *v456;
      v1638 = *v456;
    }
    if ( v10 < 0 )
      goto LABEL_23;
    v5 = v1542;
    v6 = mm;
    if ( v1693 == v1745 )
    {
      LODWORD(uBytes) = v453;
      v1592 = v457;
      if ( v452 )
        v10 = v452;
    }
    else
    {
      v10 = -1073425151;
    }
LABEL_25:
    v25 = lpMem;
    v1552 = 0LL;
    if ( lpMem )
    {
      v26 = GetProcessHeap();
      HeapFree(v26, 0, v25);
      lpMem = 0LL;
    }
    v27 = v1603;
    v1602 = 0LL;
    if ( v1603 )
    {
      v28 = GetProcessHeap();
      HeapFree(v28, 0, v27);
      v1603 = 0LL;
    }
    if ( v5 )
    {
      v29 = GetProcessHeap();
      HeapFree(v29, 0, v5);
    }
    if ( v6 )
    {
      v30 = GetProcessHeap();
      HeapFree(v30, 0, v6);
    }
    if ( v10 < 0 )
      goto LABEL_690;
    if ( !v1592 )
    {
LABEL_688:
      v480 = (unsigned int)uBytes;
      LODWORD(v1545) = uBytes;
      LODWORD(uBytes) = 0;
      v481 = LocalAlloc(0x40u, v480);
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1594, (__int64)v481);
      pcchLength = v1594;
      if ( !v1594 )
      {
        v10 = -2147024882;
LABEL_690:
        v482 = v1626;
        goto LABEL_691;
      }
      v1645 = 0;
      v1549 = 0LL;
      v1550 = 0LL;
      v771 = 0LL;
      v1604 = 0LL;
      v772 = 0LL;
      v1605 = 0LL;
      v1758 = &unk_1805EC690;
      v1606 = 0;
      v1709 = 160LL;
      v773 = GetProcessHeap();
      v774 = HeapAlloc(v773, 8u, 0xA0uLL);
      v775 = v774;
      if ( !v774 )
      {
        v10 = -1073741801;
        goto LABEL_1071;
      }
      memcpy_0(v774, v1758, v1709);
      v776 = (unsigned int)v1709;
      v771 = v775;
      mm = v775;
      v1759 = &unk_1805EC5E0;
      v1710 = 8LL;
      v777 = GetProcessHeap();
      v778 = HeapAlloc(v777, 8u, 8uLL);
      v779 = v778;
      if ( !v778 )
      {
        v10 = -1073741801;
        v772 = 0LL;
        goto LABEL_1071;
      }
      memcpy_0(v778, v1759, v1710);
      v780 = v1710;
      v1542 = v779;
      v1713 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v781 = RtlUIntAdd(4u, 4, &v1544);
      v782 = v1586;
      v10 = v781;
      if ( v781 >= 0 )
        v782 = (int)v1544;
      v1586 = v782;
      if ( v781 < 0 )
        goto LABEL_1070;
      v783 = RtlUIntAdd(0, v782, &dwBytes);
      v10 = v783 | 0x10000000;
      if ( v783 < 0 )
        goto LABEL_1070;
      v784 = RtlUIntAdd(4u, v776, &v1544);
      v10 = v784;
      if ( v784 >= 0 )
        v785 = (int)v1544;
      v1586 = v785;
      if ( v784 < 0 )
        goto LABEL_1070;
      v786 = RtlUIntAdd(dwBytes, v785, &dwBytes);
      v10 = v787 | v786;
      if ( (v787 | v786) < 0 )
        goto LABEL_1070;
      v788 = RtlUIntAdd(4u, v780, &v1544);
      v10 = v788;
      if ( v788 >= 0 )
        v789 = (int)v1544;
      v1586 = v789;
      if ( v788 < 0 )
        goto LABEL_1070;
      v790 = RtlUIntAdd(dwBytes, v789, &dwBytes);
      v10 = v791 | v790;
      if ( (v791 | v790) < 0 )
        goto LABEL_1070;
      v792 = RtlUIntAdd(4u, 8, &v1544);
      v10 = v792;
      if ( v792 >= 0 )
        v793 = (int)v1544;
      v1586 = v793;
      if ( v792 < 0 )
        goto LABEL_1070;
      v794 = RtlUIntAdd(dwBytes, v793, &dwBytes);
      v10 = v796 | v794;
      if ( (v796 | v794) < 0 )
        goto LABEL_1070;
      if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v795, &v1566) < 0 )
        goto LABEL_1069;
      v829 = RtlUIntAdd(4u, 2 * ((int)v1566 + 1), &v1544);
      v10 = v829;
      if ( v829 >= 0 )
        v830 = (int)v1544;
      v1586 = v830;
      if ( v829 < 0 )
        goto LABEL_1070;
      v831 = RtlUIntAdd(dwBytes, v830, &dwBytes);
      v10 = v832 | v831;
      if ( (v832 | v831) < 0 )
        goto LABEL_1070;
      v833 = RtlUIntAdd(4u, 4, &v1544);
      v10 = v833;
      if ( v833 >= 0 )
        v834 = (int)v1544;
      v1586 = v834;
      if ( v833 < 0 )
        goto LABEL_1070;
      v835 = RtlUIntAdd(dwBytes, v834, &dwBytes);
      v10 = v836 | v835;
      if ( (v836 | v835) < 0 )
        goto LABEL_1070;
      v837 = RtlUIntAdd(4u, 4, &v1544);
      v10 = v837;
      if ( v837 >= 0 )
        v838 = (int)v1544;
      v1586 = v838;
      if ( v837 < 0 )
        goto LABEL_1070;
      v839 = RtlUIntAdd(dwBytes, v838, &dwBytes);
      v10 = v840 | v839;
      if ( (v840 | v839) < 0 )
        goto LABEL_1070;
      HIDWORD(v1549) = dwBytes;
      v841 = dwBytes;
      v842 = GetProcessHeap();
      v843 = HeapAlloc(v842, 8u, v841);
      if ( !v843 )
      {
        v10 = -1073741801;
        goto LABEL_1070;
      }
      v1550 = v843;
      LODWORD(v1549) = 0;
      v1703 = 0;
      v10 = RtlULongLongAdd((unsigned __int64)v843, 4LL, &v1567);
      if ( v10 >= 0 )
      {
        if ( v845 + 2 > (_DWORD *)((char *)v845 + HIDWORD(v1549)) )
        {
LABEL_1115:
          v10 = -1073741789;
          goto LABEL_1070;
        }
        v846 = v1567;
        *v845 = v844;
        *v846 = v1703;
        LODWORD(v1549) = v1549 + 1;
      }
      if ( v10 < 0 )
        goto LABEL_1070;
      if ( (_DWORD)v776 )
      {
        if ( v1550 )
        {
          v849 = (int *)v1550;
          v1548 = (SIZE_T)v1550;
          if ( (_DWORD)v1549 )
          {
            while ( 1 )
            {
              v850 = RtlUIntAdd(4u, *v849, &v1544);
              v10 = v850;
              if ( v850 >= 0 )
                v852 = (unsigned int)v1544;
              v1611 = v852;
              if ( v850 < 0 )
                break;
              v10 = RtlULongLongAdd(v851, v852, &v1548);
              if ( v10 < 0 )
                break;
              v849 = (int *)v1548;
              if ( v853 + 1 >= (unsigned int)v1549 )
                goto LABEL_1131;
            }
          }
          else
          {
LABEL_1131:
            v10 = RtlULongLongAdd((unsigned __int64)v849, 4LL, &v1567);
            if ( v10 >= 0 )
            {
              if ( (char *)v854 + v776 + 4 > (char *)v1550 + HIDWORD(v1549) )
                goto LABEL_1115;
              v855 = v1567;
              *v854 = v776;
              memcpy_0(v855, v775, v776);
              LODWORD(v1549) = v1549 + 1;
            }
          }
        }
        else
        {
          v847 = RtlUIntAdd(4u, v776, &v1544);
          v848 = v1611;
          v10 = v847;
          if ( v847 >= 0 )
            v848 = (int)v1544;
          v1611 = v848;
          if ( v847 >= 0 )
          {
            v10 = RtlUIntAdd(HIDWORD(v1549), v848, (_DWORD *)&v1549 + 1);
            if ( v10 >= 0 )
            {
              LODWORD(v1549) = v1549 + 1;
              goto LABEL_1136;
            }
          }
        }
      }
      else
      {
        v10 = -1073741811;
      }
      if ( v10 < 0 )
        goto LABEL_1070;
LABEL_1136:
      if ( v780 )
      {
        if ( v1550 )
        {
          v858 = (int *)v1550;
          v1548 = (SIZE_T)v1550;
          if ( (_DWORD)v1549 )
          {
            while ( 1 )
            {
              v859 = RtlUIntAdd(4u, *v858, &v1544);
              v10 = v859;
              if ( v859 >= 0 )
                v861 = (unsigned int)v1544;
              v1612 = v861;
              if ( v859 < 0 )
                break;
              v10 = RtlULongLongAdd(v860, v861, &v1548);
              if ( v10 < 0 )
                break;
              v858 = (int *)v1548;
              if ( v862 + 1 >= (unsigned int)v1549 )
                goto LABEL_1149;
            }
          }
          else
          {
LABEL_1149:
            v10 = RtlULongLongAdd((unsigned __int64)v858, 4LL, &v1567);
            if ( v10 >= 0 )
            {
              if ( (char *)v863 + v780 + 4 > (char *)v1550 + HIDWORD(v1549) )
                goto LABEL_1115;
              v864 = v1567;
              *v863 = v780;
              memcpy_0(v864, v779, v780);
              LODWORD(v1549) = v1549 + 1;
            }
          }
        }
        else
        {
          v856 = RtlUIntAdd(4u, v780, &v1544);
          v857 = v1612;
          v10 = v856;
          if ( v856 >= 0 )
            v857 = (int)v1544;
          v1612 = v857;
          if ( v856 >= 0 )
          {
            v10 = RtlUIntAdd(HIDWORD(v1549), v857, (_DWORD *)&v1549 + 1);
            if ( v10 >= 0 )
            {
              LODWORD(v1549) = v1549 + 1;
              goto LABEL_1154;
            }
          }
        }
      }
      else
      {
        v10 = -1073741811;
      }
      if ( v10 < 0 )
        goto LABEL_1070;
LABEL_1154:
      v1760 = v1713;
      if ( v1550 )
      {
        v867 = (int *)v1550;
        v1548 = (SIZE_T)v1550;
        if ( (_DWORD)v1549 )
        {
          while ( 1 )
          {
            v868 = RtlUIntAdd(4u, *v867, &v1544);
            v10 = v868;
            if ( v868 >= 0 )
              v870 = (unsigned int)v1544;
            v1613 = v870;
            if ( v868 < 0 )
              break;
            v10 = RtlULongLongAdd(v869, v870, &v1548);
            if ( v10 < 0 )
              break;
            v867 = (int *)v1548;
            if ( v871 + 1 >= (unsigned int)v1549 )
              goto LABEL_1166;
          }
        }
        else
        {
LABEL_1166:
          v10 = RtlULongLongAdd((unsigned __int64)v867, 4LL, &v1567);
          if ( v10 >= 0 )
          {
            if ( v872 + 3 > (_DWORD *)((char *)v1550 + HIDWORD(v1549)) )
              goto LABEL_1115;
            v873 = v1567;
            *v872 = 8;
            *v873 = v1760;
            LODWORD(v1549) = v1549 + 1;
          }
        }
      }
      else
      {
        v865 = RtlUIntAdd(4u, 8, &v1544);
        v866 = v1613;
        v10 = v865;
        if ( v865 >= 0 )
          v866 = (unsigned int)v1544;
        v1613 = v866;
        if ( v865 >= 0 )
        {
          v10 = RtlUIntAdd(HIDWORD(v1549), v866, (_DWORD *)&v1549 + 1);
          if ( v10 >= 0 )
          {
            LODWORD(v1549) = v1549 + 1;
            goto LABEL_1170;
          }
        }
      }
      if ( v10 < 0 )
        goto LABEL_1070;
LABEL_1170:
      if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v866, &v1548) < 0 )
      {
LABEL_1069:
        v10 = -1073741762;
LABEL_1070:
        v771 = v775;
        v772 = v779;
        goto LABEL_1071;
      }
      v10 = RtlULongLongAdd(v1548, 1LL, &v1548);
      if ( v10 >= 0 )
      {
        if ( 2 * (_DWORD)v1548 )
        {
          if ( v1550 )
          {
            v876 = 0;
            v877 = (int *)v1550;
            v1548 = (SIZE_T)v1550;
            if ( (_DWORD)v1549 )
            {
              while ( 1 )
              {
                v878 = RtlUIntAdd(4u, *v877, &v1544);
                v10 = v878;
                if ( v878 >= 0 )
                  v880 = (unsigned int)v1544;
                v1614 = v880;
                if ( v878 < 0 )
                  break;
                v10 = RtlULongLongAdd(v879, v880, &v1548);
                if ( v10 < 0 )
                  break;
                v877 = (int *)v1548;
                if ( ++v876 >= (unsigned int)v1549 )
                  goto LABEL_1185;
              }
            }
            else
            {
LABEL_1185:
              v10 = RtlULongLongAdd((unsigned __int64)v877, 4LL, &v1567);
              if ( v10 >= 0 )
              {
                if ( (char *)v881 + v882 + 4 <= (char *)v1550 + HIDWORD(v1549) )
                {
                  v883 = v1567;
                  *v881 = v882;
                  memcpy_0(v883, L"Kernel-MUI-Number-Allowed", (unsigned int)v882);
                  LODWORD(v1549) = v1549 + 1;
                }
                else
                {
                  v10 = -1073741789;
                }
              }
            }
          }
          else
          {
            v874 = RtlUIntAdd(4u, 2 * (int)v1548, &v1544);
            v875 = v1614;
            v10 = v874;
            if ( v874 >= 0 )
              v875 = (int)v1544;
            v1614 = v875;
            if ( v874 >= 0 )
            {
              v10 = RtlUIntAdd(HIDWORD(v1549), v875, (_DWORD *)&v1549 + 1);
              if ( v10 >= 0 )
              {
                LODWORD(v1549) = v1549 + 1;
                v10 = 0;
              }
            }
          }
        }
        else
        {
          v10 = -1073741811;
        }
      }
      if ( v10 < 0 )
        goto LABEL_1070;
      v1704 = v1592;
      if ( v1550 )
      {
        v886 = (int *)v1550;
        v1548 = (SIZE_T)v1550;
        if ( (_DWORD)v1549 )
        {
          while ( 1 )
          {
            v887 = RtlUIntAdd(4u, *v886, &v1544);
            v10 = v887;
            if ( v887 >= 0 )
              v889 = (unsigned int)v1544;
            v1615 = v889;
            if ( v887 < 0 )
              break;
            v10 = RtlULongLongAdd(v888, v889, &v1548);
            if ( v10 < 0 )
              break;
            v886 = (int *)v1548;
            if ( v890 + 1 >= (unsigned int)v1549 )
              goto LABEL_1203;
          }
        }
        else
        {
LABEL_1203:
          v10 = RtlULongLongAdd((unsigned __int64)v886, 4LL, &v1567);
          if ( v10 >= 0 )
          {
            if ( v892 + 2 > (_DWORD *)((char *)v1550 + HIDWORD(v1549)) )
              goto LABEL_1115;
            v893 = v1567;
            *v892 = v891;
            *v893 = v1704;
            LODWORD(v1549) = v1549 + 1;
          }
        }
      }
      else
      {
        v884 = RtlUIntAdd(4u, 4, &v1544);
        v885 = v1615;
        v10 = v884;
        if ( v884 >= 0 )
          v885 = (int)v1544;
        v1615 = v885;
        if ( v884 >= 0 )
        {
          v10 = RtlUIntAdd(HIDWORD(v1549), v885, (_DWORD *)&v1549 + 1);
          if ( v10 >= 0 )
          {
            LODWORD(v1549) = v1549 + 1;
            goto LABEL_1207;
          }
        }
      }
      if ( v10 < 0 )
        goto LABEL_1070;
LABEL_1207:
      v894 = (int)v1545;
      v1627 = (int)v1545;
      if ( v1550 )
      {
        v897 = (int *)v1550;
        v1548 = (SIZE_T)v1550;
        if ( (_DWORD)v1549 )
        {
          while ( 1 )
          {
            v898 = RtlUIntAdd(4u, *v897, &v1544);
            v10 = v898;
            if ( v898 >= 0 )
              v900 = (unsigned int)v1544;
            v1625 = v900;
            if ( v898 < 0 )
              break;
            v10 = RtlULongLongAdd(v899, v900, &v1548);
            if ( v10 < 0 )
              break;
            v897 = (int *)v1548;
            if ( v901 + 1 >= (unsigned int)v1549 )
              goto LABEL_1219;
          }
        }
        else
        {
LABEL_1219:
          v10 = RtlULongLongAdd((unsigned __int64)v897, 4LL, &v1567);
          if ( v10 >= 0 )
          {
            if ( v903 + 2 > (_DWORD *)((char *)v1550 + HIDWORD(v1549)) )
              goto LABEL_1115;
            v904 = v1567;
            *v903 = v902;
            *v904 = v1627;
            LODWORD(v1549) = v1549 + 1;
          }
        }
      }
      else
      {
        v895 = RtlUIntAdd(4u, 4, &v1544);
        v896 = v1625;
        v10 = v895;
        if ( v895 >= 0 )
          v896 = (int)v1544;
        v1625 = v896;
        if ( v895 >= 0 )
        {
          v10 = RtlUIntAdd(HIDWORD(v1549), v896, (_DWORD *)&v1549 + 1);
          if ( v10 >= 0 )
          {
            LODWORD(v1549) = v1549 + 1;
            goto LABEL_1223;
          }
        }
      }
      if ( v10 < 0 )
        goto LABEL_1070;
LABEL_1223:
      v905 = RtlUIntAdd(4u, 4, &v1544);
      v907 = v1590;
      v10 = v905;
      if ( v905 >= 0 )
        v907 = (int)v1544;
      v1590 = v907;
      if ( v905 < 0 )
        goto LABEL_1248;
      LODWORD(dwBytes) = v907;
      v908 = RtlUIntAdd(v906, v906 + 4, &v1544);
      v910 = v909;
      v10 = v908;
      if ( v908 >= 0 )
        v910 = (int)v1544;
      v1590 = v910;
      if ( v908 < 0 )
        goto LABEL_1248;
      v10 = RtlUIntAdd(v909, v910, &dwBytes);
      if ( v10 < 0 )
        goto LABEL_1248;
      v911 = RtlUIntAdd(4u, 4, &v1544);
      v10 = v911;
      if ( v911 >= 0 )
        v912 = (int)v1544;
      v1590 = v912;
      if ( v911 < 0 )
        goto LABEL_1248;
      v10 = RtlUIntAdd(dwBytes, v912, &dwBytes);
      if ( v10 < 0 )
        goto LABEL_1248;
      v913 = RtlUIntAdd(4u, v894, &v1544);
      v10 = v913;
      if ( v913 >= 0 )
        v914 = (int)v1544;
      v1590 = v914;
      if ( v913 < 0 )
        goto LABEL_1248;
      v10 = RtlUIntAdd(dwBytes, v914, &dwBytes);
      if ( v10 < 0 )
        goto LABEL_1248;
      v915 = RtlUIntAdd(4u, 4, &v1544);
      v10 = v915;
      if ( v915 >= 0 )
        v916 = (int)v1544;
      v1590 = v916;
      if ( v915 < 0 )
        goto LABEL_1248;
      v10 = RtlUIntAdd(dwBytes, v916, &dwBytes);
      if ( v10 < 0 )
        goto LABEL_1248;
      v917 = RtlUIntAdd(4u, 4, &v1544);
      v10 = v917;
      if ( v917 >= 0 )
        v918 = (int)v1544;
      v1590 = v918;
      if ( v917 < 0 )
      {
LABEL_1248:
        v919 = v1627;
      }
      else
      {
        v10 = RtlUIntAdd(dwBytes, v918, &dwBytes);
        v919 = v1627;
        if ( v10 >= 0 )
          v919 = dwBytes;
      }
      LODWORD(v1572) = v919;
      if ( v10 < 0 )
        goto LABEL_1070;
      v920 = 0LL;
      v1660 = 0LL;
      v1573 = 0LL;
      v921 = 0;
      v1548 = 0LL;
      v922 = 0;
      v923 = 0LL;
      v1579 = 0LL;
      v1582 = 0;
      v1574 = 0LL;
      v1587 = 0LL;
      v1600 = 0;
      v1711 = __rdtsc();
      v1591 = 8;
      v924 = RtlUIntAdd(8u, SHIDWORD(v1549), &v1591);
      if ( v924 >= 0 )
      {
        v925 = (v1591 + 7) & 0xFFFFFFF8;
        if ( v925 >= v1591 )
        {
          v1591 = (v1591 + 7) & 0xFFFFFFF8;
          v926 = v925;
          v927 = GetProcessHeap();
          v928 = HeapAlloc(v927, 8u, v926);
          if ( v928 )
          {
            *v928 = v1549;
            v1551 = (SIZE_T)v928;
            v924 = RtlULongLongAdd((unsigned __int64)v928, 4LL, &v1551);
            if ( v924 >= 0 )
            {
              v930 = v1551;
              *(_DWORD *)v1551 = HIDWORD(v1549);
              v924 = RtlULongLongAdd(v930, v929, &v1551);
              if ( v924 >= 0 )
              {
                *(_QWORD *)((char *)v928 + v1591 - 8) = v1711;
                memcpy_0((void *)v1551, v1550, HIDWORD(v1549));
                v921 = v1591;
                v1573 = (SIZE_T)v928;
                v928 = 0LL;
              }
            }
            if ( v928 )
            {
              v931 = GetProcessHeap();
              HeapFree(v931, 0, v928);
            }
            v920 = v1573;
          }
          else
          {
            v924 = -1073741801;
            v920 = 0LL;
          }
        }
        else
        {
          v924 = -1073741675;
        }
      }
      v10 = v924 | 0x10000000;
      if ( v10 >= 0 )
      {
        v1762 = 0LL;
        v932 = 0LL;
        v1763 = 0LL;
        v1764 = 0LL;
        v1765 = 0LL;
        v1696 = 0LL;
        v1761 = 0LL;
        if ( v920 )
        {
          v934 = v921;
          v1566 = v921;
          if ( v921
            && (ii = v921 + 8LL, v935 = DirectUI::HAlloc((DirectUI *)ii), v1551 = (SIZE_T)v935, (v936 = v935) != 0LL) )
          {
            v937 = 0;
            for ( k = 0LL; k < v921; ++k )
              v937 ^= *(_BYTE *)(k + v920);
            v939 = (unsigned __int8 *)v920;
            v1570 = 0;
            v940 = -1;
            v1547 = 0;
            v1560 = -1;
            LODWORD(dwBytes) = 0;
            v941 = v935;
            v942 = 0;
            v943 = v934 & 7;
            if ( (v934 & 7) != 0 )
            {
              LODWORD(dwBytes) = 0;
              v944 = 0;
              v1547 = 0;
              v945 = 0;
              v946 = 56;
              do
              {
                v947 = *v939;
                if ( v945 >= 4 )
                  v944 |= v947 << v946;
                else
                  v922 |= v947 << (v946 - 32);
                ++v945;
                v946 -= 8;
                ++v939;
              }
              while ( v945 < v943 );
              LODWORD(dwBytes) = v922;
              v1547 = v944;
              v948 = v944 ^ 0x42F6B18D;
              v942 = v922 ^ 0xB17A307A;
              v1560 = v948;
              v1570 = v922 ^ 0xB17A307A;
              v949 = 0;
              if ( (v934 & 7) != 0 )
              {
                do
                {
                  if ( v949 >= 4 )
                  {
                    v948 = __ROL4__(v948, 8);
                    *v941 = v948;
                  }
                  else
                  {
                    v942 = __ROL4__(v942, 8);
                    *v941 = v942;
                  }
                  ++v949;
                  ++v941;
                }
                while ( v949 < v943 );
                v942 = v1570;
                v948 = v1560;
              }
              v950 = v943 - 4;
              if ( v943 - 4 <= 0 )
              {
                v940 = 0;
                v1560 = 0;
                if ( v950 < 0 )
                {
                  v942 = v942 >> (-8 * v950) << (-8 * v950);
                  v1570 = v942;
                }
              }
              else
              {
                v940 = v948 >> (8 * (4 - v950)) << (8 * (4 - v950));
                v1560 = v940;
              }
            }
            v951 = v934 >> 3;
            if ( v934 >> 3 )
            {
              v952 = v1547;
              v953 = v939 + 2;
              v954 = dwBytes;
              v955 = v941 + 7;
              do
              {
                v956 = *(v953 - 1) | (*(v953 - 2) << 8);
                v957 = v953[2] << 8;
                v958 = *v953;
                v953 += 8;
                v959 = *(v953 - 7) | ((v958 | (v956 << 8)) << 8);
                v960 = *(v953 - 3) | ((*(v953 - 4) | ((*(v953 - 5) | v957) << 8)) << 8);
                v961 = v960 ^ v940;
                v962 = v942 ^ v959 ^ (v961 - 19032) ^ 0xC81ECB17;
                v963 = (__ROR4__(v962, 7) + 45493 * __ROR4__(v942 ^ v959 ^ (v961 - 19032), 15)) ^ v961;
                v964 = (51991 * __ROR4__(v963 - 1313519016, 9) - __ROR4__(v963, 10)) ^ v962;
                v965 = (__ROL4__(v964, 5) + 51230 * __ROL4__(v964 ^ 0xCB17, 4)) ^ v963;
                v966 = (-937506025 - (v965 ^ 0xB1B54A58)) ^ v964;
                v967 = (45493 * (v966 - 19032) - (v966 >> 6)) ^ v965;
                v968 = (19032 * (__ROR4__(v967, 15) ^ 0xCB17)) ^ v966;
                v969 = (51991 * (__ROR4__(~v968, 3) + 51230)) ^ v967;
                v970 = (v969 + 937486993) ^ v968;
                v971 = (45493 * (v970 ^ 0xC81E)) ^ __ROR4__(v970, 10) ^ v969;
                v972 = __ROR4__(v971, 3) ^ (51991 * __ROL4__(v971 ^ 0x4A58, 6)) ^ v970;
                v973 = (19032 * (__ROR4__(v972, 15) - 51230)) ^ v971;
                v974 = (v973 >> 15) ^ (19032 * __ROL4__(v973 - 51991, 3)) ^ (v973 >> 1) ^ (19032 * (v973 ^ 0xC81E)) ^ v972;
                v975 = (45493 * (v974 - 51991) - (v974 >> 13)) ^ v973;
                v976 = __ROR4__(v975, 11) ^ (51991 * __ROR4__(-1313519016 - v975, 9)) ^ v974;
                v977 = (v976 + 1313467786) ^ v975;
                v978 = (19032 * (v977 ^ 0xB1B5) - __ROR4__(v977, 7)) ^ v976;
                v979 = (45493 * __ROL4__(v978 ^ 0xC81E, 4) - __ROR4__(v978, 16)) ^ v977;
                v980 = (__ROR4__(v979, 4) + 51991 * __ROR4__(-1313519016 - v979, 10)) ^ v978;
                v981 = __ROR4__(v980, 9) ^ (51230 * __ROR4__(v980 + 1313519016, 4)) ^ v979;
                v982 = (19032 * __ROL4__(v981 ^ 0xC81ECB17, 8) - __ROL4__(v981, 2)) ^ v980;
                v983 = (45493 * __ROR4__(-937506025 - v982, 11) - __ROR4__(v982, 12)) ^ v981;
                v984 = (v983 >> 8) ^ (51991 * (v983 ^ 0xB1B5)) ^ v982;
                v1570 = v954 ^ v984;
                v954 = v959;
                v1560 = v952 ^ v984 ^ v983 ^ 0x79AB814F;
                v952 = v960;
                *(v955 - 4) = v1570;
                v1570 = __ROR4__(v1570, 8);
                *v955 = v1560;
                v955 += 8;
                v1560 = __ROR4__(v1560, 8);
                *(v955 - 13) = v1570;
                v1570 = __ROR4__(v1570, 8);
                *(v955 - 9) = v1560;
                v1560 = __ROR4__(v1560, 8);
                *(v955 - 14) = v1570;
                v1570 = __ROR4__(v1570, 8);
                *(v955 - 10) = v1560;
                v1560 = __ROR4__(v1560, 8);
                *(v955 - 15) = v1570;
                *(v955 - 11) = v1560;
                v942 = __ROR4__(v1570, 8);
                v940 = __ROR4__(v1560, 8);
                v1570 = v942;
                v1560 = v940;
                --v951;
              }
              while ( v951 );
              v934 = v1566;
              v932 = 0LL;
              v936 = (char *)v1551;
            }
            *(_QWORD *)&v936[v934] = v937;
            v985 = ii;
            v1761 = ii;
            v1696 = v936;
            v1762 = &qword_1805EC5E8;
            v1763 = 8LL;
            v1765 = 160LL;
            v1764 = xmmword_1805EC5F0;
            v986 = GetProcessHeap();
            v987 = HeapAlloc(v986, 8u, 0x30uLL);
            v988 = v987;
            if ( v987 )
            {
              *v987 = v985;
              v989 = GetProcessHeap();
              v990 = HeapAlloc(v989, 8u, v985);
              if ( !v990 )
                goto LABEL_1291;
              *((_QWORD *)v988 + 1) = v990;
              memcpy_0(v990, v936, v985);
              v988[4] = 160;
              v991 = GetProcessHeap();
              v992 = HeapAlloc(v991, 8u, 0xA0uLL);
              if ( !v992 )
                goto LABEL_1291;
              *((_QWORD *)v988 + 3) = v992;
              *v992 = xmmword_1805EC5F0[0];
              v992[1] = xmmword_1805EC5F0[1];
              v992[2] = xmmword_1805EC5F0[2];
              v992[3] = xmmword_1805EC5F0[3];
              v992[4] = xmmword_1805EC5F0[4];
              v992[5] = xmmword_1805EC5F0[5];
              v992[6] = xmmword_1805EC5F0[6];
              v992[7] = xmmword_1805EC5F0[7];
              v992[8] = xmmword_1805EC5F0[8];
              v992[9] = xmmword_1805EC5F0[9];
              v988[8] = 8;
              v993 = GetProcessHeap();
              v994 = HeapAlloc(v993, 8u, 8uLL);
              if ( v994 )
              {
                *((_QWORD *)v988 + 5) = v994;
                v932 = v988;
                *v994 = qword_1805EC5E8;
                v933 = 0;
                v988 = 0LL;
              }
              else
              {
LABEL_1291:
                v933 = -1073741801;
              }
              if ( v988 )
              {
                v995 = (void *)*((_QWORD *)v988 + 1);
                if ( v995 )
                {
                  v996 = GetProcessHeap();
                  HeapFree(v996, 0, v995);
                  *((_QWORD *)v988 + 1) = 0LL;
                }
                v997 = (void *)*((_QWORD *)v988 + 3);
                if ( v997 )
                {
                  v998 = GetProcessHeap();
                  HeapFree(v998, 0, v997);
                  *((_QWORD *)v988 + 3) = 0LL;
                }
                v999 = (void *)*((_QWORD *)v988 + 5);
                if ( v999 )
                {
                  v1000 = GetProcessHeap();
                  HeapFree(v1000, 0, v999);
                  *((_QWORD *)v988 + 5) = 0LL;
                }
                v1001 = GetProcessHeap();
                HeapFree(v1001, 0, v988);
              }
            }
            else
            {
              v933 = -1073741801;
            }
            v922 = 0;
            if ( v933 >= 0 )
            {
              v1660 = v932;
              v932 = 0LL;
            }
          }
          else
          {
            v933 = -1073741823;
          }
          v1002 = v1696;
          if ( v1696 )
          {
            v1003 = GetProcessHeap();
            HeapFree(v1003, 0, v1002);
            v1696 = 0LL;
          }
          if ( v932 )
          {
            v1004 = (void *)v932[1];
            if ( v1004 )
            {
              v1005 = GetProcessHeap();
              HeapFree(v1005, 0, v1004);
              v932[1] = 0LL;
            }
            v1006 = (void *)v932[3];
            if ( v1006 )
            {
              v1007 = GetProcessHeap();
              HeapFree(v1007, 0, v1006);
              v932[3] = 0LL;
            }
            v1008 = (void *)v932[5];
            if ( v1008 )
            {
              v1009 = GetProcessHeap();
              HeapFree(v1009, 0, v1008);
              v932[5] = 0LL;
            }
            v1010 = GetProcessHeap();
            HeapFree(v1010, 0, v932);
          }
          v923 = 0LL;
        }
        else
        {
          v933 = -1073741811;
        }
        v10 = v933 | 0x10000000;
        if ( v10 >= 0 )
        {
          v1011 = (const void **)v1660;
          LODWORD(dwBytes) = 4;
          v1012 = RtlUIntAdd(4u, *(_DWORD *)v1660, &dwBytes);
          if ( v1012 < 0
            || (v1012 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1012 < 0)
            || (v1012 = RtlUIntAdd(dwBytes, *((_DWORD *)v1011 + 4), &dwBytes), v1012 < 0)
            || (v1012 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1012 < 0) )
          {
            v1013 = v1629;
          }
          else
          {
            v1012 = RtlUIntAdd(dwBytes, *((_DWORD *)v1011 + 8), &dwBytes);
            v1013 = v1629;
            if ( v1012 >= 0 )
              v1013 = dwBytes;
            v1629 = v1013;
          }
          if ( v1012 >= 0 )
          {
            v1014 = v1013;
            v1015 = GetProcessHeap();
            v1016 = HeapAlloc(v1015, 8u, v1014);
            if ( v1016 )
            {
              *v1016 = *(_DWORD *)v1011;
              v1544 = v1016;
              v1012 = RtlULongLongAdd((unsigned __int64)v1016, 4LL, &v1544);
              if ( v1012 >= 0 )
              {
                memcpy_0(v1544, v1011[1], *(unsigned int *)v1011);
                v1012 = RtlULongLongAdd((unsigned __int64)v1544, *(unsigned int *)v1011, &v1544);
                if ( v1012 >= 0 )
                {
                  v1017 = v1544;
                  *(_DWORD *)v1544 = *((_DWORD *)v1011 + 4);
                  v1012 = RtlULongLongAdd((unsigned __int64)v1017, 4LL, &v1544);
                  if ( v1012 >= 0 )
                  {
                    memcpy_0(v1544, v1011[3], *((unsigned int *)v1011 + 4));
                    v1012 = RtlULongLongAdd((unsigned __int64)v1544, *((unsigned int *)v1011 + 4), &v1544);
                    if ( v1012 >= 0 )
                    {
                      v1018 = v1544;
                      *(_DWORD *)v1544 = *((_DWORD *)v1011 + 8);
                      v1012 = RtlULongLongAdd((unsigned __int64)v1018, 4LL, &v1544);
                      if ( v1012 >= 0 )
                      {
                        memcpy_0(v1544, v1011[5], *((unsigned int *)v1011 + 8));
                        v1012 = RtlULongLongAdd((unsigned __int64)v1544, *((unsigned int *)v1011 + 8), &v1544);
                        if ( v1012 >= 0 )
                        {
                          v922 = v1629;
                          v1548 = (SIZE_T)v1016;
                          v1016 = 0LL;
                        }
                      }
                    }
                  }
                }
              }
              if ( v1016 )
              {
                v1019 = GetProcessHeap();
                HeapFree(v1019, 0, v1016);
              }
            }
            else
            {
              v1012 = -1073741801;
            }
          }
          v10 = v1012 | 0x10000000;
          if ( v10 >= 0 )
          {
            v1020 = 0;
            v1766 = 0LL;
            v1707 = 0;
            v1706 = 0;
            v1767 = 0LL;
            v1628 = 8;
            v1021 = RtlUIntAdd(8u, v1572, &v1628);
            v10 = v1021 | 0x10000000;
            if ( v1021 >= 0 )
            {
              v1023 = (v1628 + 7) & 0xFFFFFFF8;
              if ( v1023 >= v1628 )
              {
                v1642 = (v1628 + 7) & 0xFFFFFFF8;
                v1024 = RtlUIntAdd(v1023, v1022, &v1642);
                v1025 = v1643;
                v10 = v1024;
                if ( v1024 >= 0 )
                  v1025 = v1642;
                v1643 = v1025;
              }
              else
              {
                v10 = -1073741675;
              }
              if ( v10 < 0 )
                goto LABEL_1550;
              if ( !v1550 || (unsigned int)v1549 <= 1 )
                goto LABEL_1347;
              v1026 = (unsigned int *)v1550;
              ii = (SIZE_T)v1550;
              while ( 1 )
              {
                v1027 = *v1026;
                v10 = RtlULongLongAdd((unsigned __int64)v1026, 4LL, &ii);
                if ( v10 < 0 )
                  break;
                v10 = RtlULongLongAdd(ii, v1027, &ii);
                if ( v10 < 0 )
                  break;
                v1026 = (unsigned int *)ii;
                if ( v1028 != -1 )
                {
                  v10 = RtlULongLongAdd(ii, 4LL, &ii);
                  if ( v10 >= 0 )
                  {
                    v1030 = ii;
                    v1706 = v1029;
                    if ( !v1029 )
                      v1030 = 0LL;
                    v1766 = v1030;
                  }
                  break;
                }
              }
              if ( v10 < 0 )
                goto LABEL_1550;
              if ( (unsigned int)v1549 > 2 )
              {
                v1031 = (unsigned int *)v1550;
                ii = (SIZE_T)v1550;
                while ( 1 )
                {
                  v1032 = *v1031;
                  v10 = RtlULongLongAdd((unsigned __int64)v1031, 4LL, &ii);
                  if ( v10 < 0 )
                    break;
                  v10 = RtlULongLongAdd(ii, v1032, &ii);
                  if ( v10 < 0 )
                    break;
                  v1031 = (unsigned int *)ii;
                  if ( (unsigned int)(v1034 + 1) >= 2 )
                  {
                    v10 = RtlULongLongAdd(ii, 4LL, &ii);
                    if ( v10 >= 0 )
                    {
                      v1036 = ii;
                      v1020 = v1035;
                      if ( !v1035 )
                        v1036 = 0LL;
                      v1707 = v1035;
                      v1767 = v1036;
                    }
                    break;
                  }
                }
                if ( v10 < 0 )
                  goto LABEL_1550;
                LODWORD(dwBytes) = 4;
                v10 = RtlUIntAdd(4u, v1033, &dwBytes);
                if ( v10 < 0
                  || (v10 = RtlUIntAdd(dwBytes, 4, &dwBytes), v10 < 0)
                  || (v10 = RtlUIntAdd(dwBytes, v1037, &dwBytes), v10 < 0)
                  || (v10 = RtlUIntAdd(dwBytes, 4, &dwBytes), v10 < 0) )
                {
                  v1038 = v1644;
                }
                else
                {
                  v10 = RtlUIntAdd(dwBytes, v1020, &dwBytes);
                  v1038 = v1644;
                  if ( v10 >= 0 )
                    v1038 = dwBytes;
                  v1644 = v1038;
                }
                if ( v10 < 0 )
                  goto LABEL_1550;
                if ( v1038 > 0x400000 )
                {
                  v10 = -2147418113;
                  goto LABEL_1550;
                }
                v1582 = v1038;
              }
              else
              {
LABEL_1347:
                v10 = -1073741811;
              }
            }
            if ( v10 >= 0 )
            {
              v1039 = v1582;
              v1040 = 0;
              v1041 = GetProcessHeap();
              v1042 = (unsigned int *)HeapAlloc(v1041, 8u, v1039);
              if ( v1042 )
              {
                v923 = v1042;
                v1579 = (size_t)v1042;
              }
              else
              {
                v1040 = -1073741801;
              }
              v10 = v1040 | 0x10000000;
              if ( v10 >= 0 )
              {
                if ( !v1548 || !v923 )
                {
                  v10 = -2147024809;
                  goto LABEL_1550;
                }
                v1805[0] = v1548;
                v1807 = v1582;
                v1806 = v922;
                v1805[1] = v923;
                v1808 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1768)
                  && (v1045 = GetProcAddress(v1768, "NtQuerySystemInformation")) != 0LL )
                {
                  v1046 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1045)(134LL, v1805);
                  v1044 = v1582;
                  v10 = v1046 | 0x10000000;
                  if ( v1046 >= 0 )
                    v1044 = v1807;
                  v1582 = v1044;
                }
                else
                {
                  v1043 = GetLastError();
                  v10 = v1043;
                  if ( v1043 > 0 )
                    v10 = (unsigned __int16)v1043 | 0x80070000;
                  if ( v10 >= 0 )
                    v10 = -2147467259;
                  v1044 = v1582;
                }
                if ( v10 == -805306333 )
                {
                  v10 = -2147024774;
                  goto LABEL_1550;
                }
                if ( v10 >= 0 )
                {
                  v1047 = 0LL;
                  if ( v1044 < 4 )
                  {
LABEL_1402:
                    v1048 = -1073741762;
                    goto LABEL_1474;
                  }
                  v1049 = *v923;
                  LODWORD(v1544) = *v923;
                  v1050 = -1LL;
                  if ( v923 + 1 >= v923 )
                    v1050 = (unsigned __int64)(v923 + 1);
                  v1048 = v923 + 1 < v923 ? 0xC0000095 : 0;
                  if ( v923 + 1 < v923 )
                    goto LABEL_1474;
                  if ( v1044 - 4 < v1049 )
                    goto LABEL_1402;
                  v1051 = -1LL;
                  v1566 = v1049;
                  v1052 = v1050 + v1049;
                  if ( v1052 >= v1050 )
                    v1051 = v1050 + v1049;
                  v1048 = v1052 < v1050 ? 0xC0000095 : 0;
                  if ( v1052 < v1050 )
                    goto LABEL_1474;
                  v1053 = -1;
                  if ( v1049 < 0xFFFFFFFC )
                    v1053 = v1049 + 4;
                  v1048 = v1049 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                  if ( v1049 + 4 < 4 )
                    goto LABEL_1474;
                  if ( v1044 - v1053 < 4 )
                    goto LABEL_1402;
                  v1054 = *(_DWORD *)v1051;
                  LODWORD(v1572) = *(_DWORD *)v1051;
                  v1055 = -1LL;
                  if ( v1051 + 4 >= v1051 )
                    v1055 = v1051 + 4;
                  v1048 = v1051 + 4 < v1051 ? 0xC0000095 : 0;
                  if ( v1051 + 4 < v1051 )
                    goto LABEL_1474;
                  v1056 = v1053 + 4;
                  v1057 = -1;
                  if ( v1053 + 4 >= v1053 )
                    v1057 = v1053 + 4;
                  v1048 = v1056 < v1053 ? 0xC0000095 : 0;
                  if ( v1056 < v1053 )
                    goto LABEL_1474;
                  if ( v1044 - v1057 < v1054 )
                    goto LABEL_1402;
                  v1058 = -1LL;
                  v1551 = v1054;
                  v1059 = v1055 + v1054;
                  if ( v1059 >= v1055 )
                    v1058 = v1055 + v1054;
                  v1048 = v1059 < v1055 ? 0xC0000095 : 0;
                  if ( v1059 < v1055 )
                    goto LABEL_1474;
                  v1060 = v1054 + v1057;
                  v1061 = -1;
                  if ( v1054 + v1057 >= v1057 )
                    v1061 = v1054 + v1057;
                  v1048 = v1060 < v1057 ? 0xC0000095 : 0;
                  if ( v1060 < v1057 )
                    goto LABEL_1474;
                  if ( v1044 - v1061 < 4 )
                    goto LABEL_1402;
                  v1062 = *(unsigned int *)v1058;
                  v1063 = -1LL;
                  if ( v1058 + 4 >= v1058 )
                    v1063 = v1058 + 4;
                  ii = v1063;
                  v1048 = v1058 + 4 < v1058 ? 0xC0000095 : 0;
                  if ( v1058 + 4 < v1058 )
                    goto LABEL_1474;
                  v1064 = v1061 + 4;
                  v1065 = -1;
                  if ( v1061 + 4 >= v1061 )
                    v1065 = v1061 + 4;
                  v1048 = v1064 < v1061 ? 0xC0000095 : 0;
                  if ( v1064 < v1061 )
                    goto LABEL_1474;
                  if ( v1044 - v1065 < (unsigned int)v1062 )
                    goto LABEL_1402;
                  v1066 = v1065 + v1062;
                  v1067 = -1;
                  if ( v1065 + (unsigned int)v1062 >= v1065 )
                    v1067 = v1065 + v1062;
                  v1048 = v1066 < v1065 ? 0xC0000095 : 0;
                  if ( v1066 < v1065 )
                  {
LABEL_1474:
                    v10 = v1048 | 0x10000000;
                    if ( v10 < 0 )
                      goto LABEL_1550;
                    v1093 = 0;
                    v1630 = 0LL;
                    v1094 = 0;
                    v1712 = 0LL;
                    if ( !v1574 || (v1095 = *((_QWORD *)v1574 + 1), (v1572 = v1095) == 0) || !*(_DWORD *)v1574 )
                    {
                      v1094 = -1073741811;
                      goto LABEL_1515;
                    }
                    v1096 = *(unsigned int *)v1574 - 8LL;
                    v1551 = v1096;
                    v1097 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1096);
                    ii = (SIZE_T)v1097;
                    v1099 = v1097;
                    if ( !v1097 )
                    {
                      v1146 = v1630;
                      goto LABEL_1512;
                    }
                    v1100 = (unsigned __int8 *)v1095;
                    LOBYTE(v1098) = 0;
                    v1101 = v1097;
                    v1102 = 0;
                    v1103 = v1096 & 7;
                    if ( (v1096 & 7) != 0 )
                    {
                      v1556 = -1;
                      v1104 = 0;
                      v1564 = 0;
                      v1547 = 0;
                      LODWORD(dwBytes) = 0;
                      v1105 = 56;
                      do
                      {
                        v1106 = *v1100;
                        if ( v1104 >= 4 )
                          v1102 |= v1106 << v1105;
                        else
                          v1093 |= v1106 << (v1105 - 32);
                        ++v1104;
                        v1105 -= 8;
                        ++v1100;
                      }
                      while ( v1104 < v1103 );
                      LODWORD(dwBytes) = v1093;
                      v1547 = v1102;
                      v1093 ^= 0x92F65A5u;
                      v1107 = v1102 ^ 0x699A899C;
                      v1564 = v1093;
                      v1108 = 0;
                      v1556 = v1107;
                      if ( (v1096 & 7) != 0 )
                      {
                        do
                        {
                          if ( v1108 >= 4 )
                          {
                            v1107 = __ROL4__(v1107, 8);
                            *(_BYTE *)v1101 = v1107;
                          }
                          else
                          {
                            v1093 = __ROL4__(v1093, 8);
                            *(_BYTE *)v1101 = v1093;
                          }
                          ++v1108;
                          v1101 = (DirectUI *)((char *)v1101 + 1);
                        }
                        while ( v1108 < v1103 );
                        v1093 = v1564;
                        v1107 = v1556;
                      }
                      v1109 = v1103 - 4;
                      if ( v1103 - 4 > 0 )
                      {
                        v1102 = v1107 >> (8 * (4 - v1109)) << (8 * (4 - v1109));
                        v1556 = v1102;
                        goto LABEL_1498;
                      }
                      v1556 = 0;
                      v1102 = 0;
                      if ( v1109 >= 0 )
                      {
LABEL_1498:
                        v1110 = v1096 >> 3;
                        if ( v1096 >> 3 )
                        {
                          LODWORD(v1098) = v1547;
                          v1111 = (char *)v1101 + 7;
                          v1112 = dwBytes;
                          v1113 = v1100 + 2;
                          v1114 = v1110;
                          do
                          {
                            v1115 = *(v1113 - 1) | (*(v1113 - 2) << 8);
                            v1116 = v1113[2] << 8;
                            v1117 = *v1113;
                            v1113 += 8;
                            v1118 = *(v1113 - 7) | ((v1117 | (v1115 << 8)) << 8);
                            v1119 = v1118 ^ v1093;
                            v1120 = *(v1113 - 3) | ((*(v1113 - 4) | ((*(v1113 - 5) | v1116) << 8)) << 8);
                            v1121 = v1119 ^ v1120 ^ v1102 ^ 0xAC987321;
                            v1122 = (__ROL4__(v1121, 10) + 4991 * __ROL4__(v1121 + 1419157410, 5)) ^ v1119;
                            v1123 = (43881 * __ROR4__(v1122 + 133239679, 9) - __ROL4__(v1122, 2)) ^ v1121;
                            v1124 = (24670 * (v1123 - 4991) - (v1123 >> 13)) ^ v1122;
                            v1125 = (2033 * __ROL4__(v1124 ^ 0xAB69, 6) - __ROL4__(v1124, 2)) ^ v1123;
                            v1126 = (133239679 - (v1125 ^ 0xAB69605E)) ^ v1124;
                            v1127 = (43881 * (v1126 ^ 0x137F)) ^ __ROR4__(v1126, 6) ^ v1125;
                            v1128 = (__ROL4__(v1127, 2) + 24670 * __ROR4__(v1127 + 133239679, 15)) ^ v1126;
                            v1129 = (2033 * __ROR4__(v1128 + 1419157410, 14) - __ROL4__(v1128, 8)) ^ v1127;
                            v1130 = __ROR4__(v1129, 10) ^ (4991 * __ROR4__(v1129 ^ 0xAB69605E, 12)) ^ v1128;
                            v1131 = (v1130 >> 10) ^ (43881 * (v1130 ^ 0x7F1)) ^ v1129;
                            v1132 = (2033 * (__ROR4__(~v1131, 5) + 24670)) ^ v1130;
                            v1133 = v1131 ^ (v1132 - 2033) ^ 0xAB69605E;
                            v1134 = ((v1133 >> 2) + 4991 * __ROL4__(v1131 ^ (v1132 - 2033) ^ 0xAB6967AF, 2)) ^ v1132;
                            v1135 = (__ROL4__(v1134, 7) + 43881 * __ROR4__(v1134 - 133239679, 6)) ^ v1133;
                            v1136 = (24670 * (v1135 ^ 0x137F) + __ROR4__(v1135, 9)) ^ v1134;
                            v1137 = (__ROL4__(v1136, 7) + 2033 * __ROL4__(v1136 ^ 0xAB69, 5)) ^ v1135;
                            v1138 = v1136 ^ v1137 ^ 0xAC987321;
                            v1139 = (4991 * (__ROR4__(v1138, 3) - 43881)) ^ v1137;
                            v1140 = (24670 * __ROR4__(v1139 - 133239679, 1) - __ROR4__(v1139, 6)) ^ v1138;
                            v1141 = (__ROL4__(v1140, 14) + 2033 * __ROL4__(v1140 - 1419157410, 3)) ^ v1139;
                            v1142 = (4991 * __ROL4__(v1141 - 1419157410, 15) - __ROR4__(v1141, 14)) ^ v1140;
                            v1143 = (v1142 >> 3) ^ (43881 * (v1142 ^ 0x605E)) ^ v1141;
                            v1556 = (unsigned int)v1098 ^ v1143;
                            v1098 = (void *)v1120;
                            v1144 = v1112 ^ __ROL4__(v1143, 2) ^ (24670 * __ROL4__(v1143 ^ 0x7F1137F, 4));
                            v1112 = v1118;
                            v1564 = v1144 ^ v1142;
                            *(v1111 - 4) = v1144 ^ v1142;
                            v1564 = __ROR4__(v1564, 8);
                            *v1111 = v1556;
                            v1111 += 8;
                            v1556 = __ROR4__(v1556, 8);
                            *(v1111 - 13) = v1564;
                            v1564 = __ROR4__(v1564, 8);
                            *(v1111 - 9) = v1556;
                            v1556 = __ROR4__(v1556, 8);
                            *(v1111 - 14) = v1564;
                            v1564 = __ROR4__(v1564, 8);
                            *(v1111 - 10) = v1556;
                            v1556 = __ROR4__(v1556, 8);
                            *(v1111 - 15) = v1564;
                            *(v1111 - 11) = v1556;
                            v1093 = __ROR4__(v1564, 8);
                            v1102 = __ROR4__(v1556, 8);
                            v1564 = v1093;
                            v1556 = v1102;
                            --v1114;
                          }
                          while ( v1114 );
                          v1096 = v1551;
                          LOBYTE(v1098) = 0;
                          v1099 = (DirectUI *)ii;
                          v2 = 0;
                        }
                        for ( m = 0LL; m < v1096; ++m )
                          LOBYTE(v1098) = *((_BYTE *)v1099 + m) ^ (unsigned __int8)v1098;
                        if ( (unsigned __int8)v1098 == *(_QWORD *)(v1096 + v1572) )
                        {
                          v1146 = v1099;
                          v1712 = v1096;
                          v1630 = v1099;
                          v1099 = 0LL;
                          v1147 = 0;
                        }
                        else
                        {
                          v1146 = v1630;
                          v1147 = -1073425151;
                        }
                        if ( v1099 )
                        {
                          DirectUI::HFree(v1099, v1098);
                          v1146 = v1630;
                        }
                        if ( v1147 >= 0 )
                        {
                          v1587 = v1146;
                          v1146 = 0LL;
                          v1630 = 0LL;
                          v1600 = v1712;
                          goto LABEL_1513;
                        }
LABEL_1512:
                        v1094 = -1073741823;
LABEL_1513:
                        if ( v1146 )
                        {
                          v1148 = GetProcessHeap();
                          HeapFree(v1148, 0, v1146);
                          v1630 = 0LL;
                        }
LABEL_1515:
                        v10 = v1094 | 0x10000000;
                        if ( v10 < 0 )
                          goto LABEL_1550;
                        LODWORD(dwBytes) = 0;
                        v1551 = (SIZE_T)v1587;
                        if ( v1600 >= 4 )
                        {
                          LODWORD(v1572) = *(_DWORD *)v1587;
                          v1150 = RtlULongLongAdd((unsigned __int64)v1587, 4LL, &v1551);
                          if ( v1150 < 0 )
                            goto LABEL_1549;
                          v1150 = RtlUIntAdd(0, v1149, &dwBytes);
                          if ( v1150 < 0 )
                            goto LABEL_1549;
                          if ( v1600 - (unsigned int)dwBytes >= v1152 )
                          {
                            v1153 = *(unsigned int *)v1551;
                            v1150 = RtlULongLongAdd(v1551, v1151, &v1551);
                            if ( v1150 < 0 )
                              goto LABEL_1549;
                            v1150 = RtlUIntAdd(dwBytes, v1154, &dwBytes);
                            if ( v1150 < 0 )
                              goto LABEL_1549;
                            if ( v1600 - (unsigned int)dwBytes >= (unsigned int)v1153 )
                            {
                              v1150 = RtlUIntAdd(dwBytes, v1153, &dwBytes);
                              if ( v1150 < 0 )
                                goto LABEL_1549;
                              v1156 = (const void *)v1551;
                              if ( (unsigned __int64)v1600 + v1155 >= v1153 + v1551 && v1155 + v1600 - v1153 - v1551 < 8 )
                              {
                                v1157 = 0LL;
                                v1150 = 0;
                                v1158 = 0;
                                if ( !v1551 )
                                  goto LABEL_1538;
                                v1150 = RtlULongLongAdd(v1551, (unsigned int)v1153, &v1566);
                                if ( v1150 < 0 )
                                  goto LABEL_1546;
                                v1160 = v1566;
                                if ( (unsigned __int64)v1156 < v1566 )
                                {
                                  do
                                  {
                                    v1150 = RtlULongLongAdd(v1159, 4LL, &v1566);
                                    if ( v1150 < 0 )
                                      goto LABEL_1546;
                                    if ( v1566 > v1162 )
                                      goto LABEL_1541;
                                    v1163 = RtlUIntAdd(4u, *v1161, &v1544);
                                    v1150 = v1163;
                                    if ( v1163 >= 0 )
                                      v1165 = (unsigned int)v1544;
                                    v1685 = v1165;
                                    if ( v1163 < 0 )
                                      goto LABEL_1546;
                                    v1150 = RtlULongLongAdd(v1164, v1165, &v1551);
                                    if ( v1150 < 0 )
                                      goto LABEL_1546;
                                    v1159 = v1551;
                                    if ( v1551 > v1160 )
                                      goto LABEL_1541;
                                    ++v1158;
                                  }
                                  while ( v1551 < v1160 );
                                }
                                if ( v1159 == v1160 )
                                {
LABEL_1538:
                                  if ( (_DWORD)v1153 )
                                  {
                                    v1166 = GetProcessHeap();
                                    v1157 = HeapAlloc(v1166, 8u, v1153);
                                    if ( !v1157 )
                                    {
                                      v1150 = -1073741801;
                                      goto LABEL_1546;
                                    }
                                    v1150 = 0;
                                  }
                                  if ( v1156 )
                                    memcpy_0(v1157, v1156, v1153);
                                  v1605 = v1157;
                                  v1604 = __PAIR64__(v1153, v1158);
LABEL_1546:
                                  if ( v1150 < 0 || (_DWORD)v1572 == (_DWORD)v1604 )
                                    goto LABEL_1549;
                                  goto LABEL_1548;
                                }
LABEL_1541:
                                v1150 = -1073741811;
LABEL_1549:
                                v10 = v1150 | 0x10000000;
                                goto LABEL_1550;
                              }
                            }
                          }
                        }
LABEL_1548:
                        v1150 = -1073741762;
                        goto LABEL_1549;
                      }
                      v1093 = v1093 >> (-8 * v1109) << (-8 * v1109);
                    }
                    else
                    {
                      v1547 = -1;
                      LODWORD(dwBytes) = 0;
                      v1556 = 0;
                    }
                    v1564 = v1093;
                    goto LABEL_1498;
                  }
                  if ( v1044 != v1067 || v1049 + v1054 + (_DWORD)v1062 + 12LL != v1044 )
                    goto LABEL_1402;
                  v1068 = GetProcessHeap();
                  v1069 = HeapAlloc(v1068, 8u, 0x30uLL);
                  v1070 = v1069;
                  if ( !v1069 )
                  {
                    v1048 = -1073741801;
LABEL_1464:
                    if ( v1048 >= 0 )
                    {
                      v1574 = v1047;
                      v1047 = 0LL;
                    }
                    if ( v1047 )
                    {
                      v1086 = (void *)v1047[1];
                      if ( v1086 )
                      {
                        v1087 = GetProcessHeap();
                        HeapFree(v1087, 0, v1086);
                        v1047[1] = 0LL;
                      }
                      v1088 = (void *)v1047[3];
                      if ( v1088 )
                      {
                        v1089 = GetProcessHeap();
                        HeapFree(v1089, 0, v1088);
                        v1047[3] = 0LL;
                      }
                      v1090 = (void *)v1047[5];
                      if ( v1090 )
                      {
                        v1091 = GetProcessHeap();
                        HeapFree(v1091, 0, v1090);
                        v1047[5] = 0LL;
                      }
                      v1092 = GetProcessHeap();
                      HeapFree(v1092, 0, v1047);
                    }
                    goto LABEL_1474;
                  }
                  v1048 = 0;
                  if ( v1050 )
                  {
                    *(_DWORD *)v1069 = (_DWORD)v1544;
                    v1071 = GetProcessHeap();
                    v1072 = HeapAlloc(v1071, 8u, v1566);
                    if ( !v1072 )
                    {
LABEL_1444:
                      v1048 = -1073741801;
                      goto LABEL_1456;
                    }
                    v1070[1] = v1072;
                    memcpy_0(v1072, (const void *)v1050, v1566);
                  }
                  else
                  {
                    *(_DWORD *)v1069 = 0;
                    v1069[1] = 0LL;
                  }
                  if ( v1055 )
                  {
                    *((_DWORD *)v1070 + 4) = v1572;
                    v1073 = GetProcessHeap();
                    v1074 = v1551;
                    v1075 = HeapAlloc(v1073, 8u, v1551);
                    if ( !v1075 )
                      goto LABEL_1444;
                    v1070[3] = v1075;
                    v1048 = 0;
                    memcpy_0(v1075, (const void *)v1055, v1074);
                  }
                  else
                  {
                    *((_DWORD *)v1070 + 4) = 0;
                    v1070[3] = 0LL;
                  }
                  v1076 = (const void *)ii;
                  if ( ii )
                  {
                    *((_DWORD *)v1070 + 8) = v1062;
                    v1077 = GetProcessHeap();
                    v1078 = HeapAlloc(v1077, 8u, v1062);
                    if ( !v1078 )
                      goto LABEL_1444;
                    v1070[5] = v1078;
                    v1048 = 0;
                    memcpy_0(v1078, v1076, v1062);
                  }
                  else
                  {
                    *((_DWORD *)v1070 + 8) = 0;
                    v1070[5] = 0LL;
                  }
                  v1047 = v1070;
                  v1070 = 0LL;
LABEL_1456:
                  if ( v1070 )
                  {
                    v1079 = (void *)v1070[1];
                    if ( v1079 )
                    {
                      v1080 = GetProcessHeap();
                      HeapFree(v1080, 0, v1079);
                      v1070[1] = 0LL;
                    }
                    v1081 = (void *)v1070[3];
                    if ( v1081 )
                    {
                      v1082 = GetProcessHeap();
                      HeapFree(v1082, 0, v1081);
                      v1070[3] = 0LL;
                    }
                    v1083 = (void *)v1070[5];
                    if ( v1083 )
                    {
                      v1084 = GetProcessHeap();
                      HeapFree(v1084, 0, v1083);
                      v1070[5] = 0LL;
                    }
                    v1085 = GetProcessHeap();
                    HeapFree(v1085, 0, v1070);
                  }
                  goto LABEL_1464;
                }
              }
            }
          }
        }
      }
LABEL_1550:
      v1167 = (void *)v1573;
      if ( v1573 )
      {
        v1168 = GetProcessHeap();
        HeapFree(v1168, 0, v1167);
      }
      v1169 = v1660;
      if ( v1660 )
      {
        v1170 = (void *)*((_QWORD *)v1660 + 1);
        if ( v1170 )
        {
          v1171 = GetProcessHeap();
          HeapFree(v1171, 0, v1170);
          v1169[1] = 0LL;
        }
        v1172 = (void *)v1169[3];
        if ( v1172 )
        {
          v1173 = GetProcessHeap();
          HeapFree(v1173, 0, v1172);
          v1169[3] = 0LL;
        }
        v1174 = (void *)v1169[5];
        if ( v1174 )
        {
          v1175 = GetProcessHeap();
          HeapFree(v1175, 0, v1174);
          v1169[5] = 0LL;
        }
        v1176 = GetProcessHeap();
        HeapFree(v1176, 0, v1169);
        v1660 = 0LL;
      }
      v1177 = (void *)v1548;
      if ( v1548 )
      {
        v1178 = GetProcessHeap();
        HeapFree(v1178, 0, v1177);
      }
      v1179 = (void *)v1579;
      if ( v1579 )
      {
        v1180 = GetProcessHeap();
        HeapFree(v1180, 0, v1179);
      }
      v1181 = v1574;
      if ( v1574 )
      {
        v1182 = (void *)*((_QWORD *)v1574 + 1);
        if ( v1182 )
        {
          v1183 = GetProcessHeap();
          HeapFree(v1183, 0, v1182);
          v1181[1] = 0LL;
        }
        v1184 = (void *)v1181[3];
        if ( v1184 )
        {
          v1185 = GetProcessHeap();
          HeapFree(v1185, 0, v1184);
          v1181[3] = 0LL;
        }
        v1186 = (void *)v1181[5];
        if ( v1186 )
        {
          v1187 = GetProcessHeap();
          HeapFree(v1187, 0, v1186);
          v1181[5] = 0LL;
        }
        v1188 = GetProcessHeap();
        HeapFree(v1188, 0, v1181);
      }
      v1189 = v1587;
      if ( v1587 )
      {
        v1190 = GetProcessHeap();
        HeapFree(v1190, 0, v1189);
      }
      if ( v10 < 0 )
        goto LABEL_1577;
      if ( !(_DWORD)v1604 )
      {
LABEL_1576:
        v10 = -1073425151;
LABEL_1577:
        v771 = mm;
        v772 = v1542;
LABEL_1071:
        v797 = v1550;
        v1549 = 0LL;
        if ( v1550 )
        {
          v798 = GetProcessHeap();
          HeapFree(v798, 0, v797);
          v1550 = 0LL;
        }
        v799 = v1605;
        v1604 = 0LL;
        if ( v1605 )
        {
          v800 = GetProcessHeap();
          HeapFree(v800, 0, v799);
          v1605 = 0LL;
        }
        if ( v771 )
        {
          v801 = GetProcessHeap();
          HeapFree(v801, 0, v771);
        }
        if ( v772 )
        {
          v802 = GetProcessHeap();
          HeapFree(v802, 0, v772);
        }
        if ( v10 < 0 )
          goto LABEL_690;
        if ( !v1592 )
        {
LABEL_2065:
          v482 = v1649;
          v1676 = uBytes;
          v1657 = (void *)pcchLength;
          v1594 = 0LL;
LABEL_691:
          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1594);
          if ( v10 >= 0 )
          {
            v1536 = v482 - 1;
            if ( v1536 )
            {
              v1537 = v1536 - 2;
              if ( v1537 )
              {
                if ( v1537 == 1 )
                  v1538 = 4;
                else
                  v1538 = 0;
              }
              else
              {
                v1538 = 3;
              }
            }
            else
            {
              v1538 = 1;
            }
            lParam = __PAIR64__(v1538, v1676);
            if ( v1676 )
            {
              hMem = v1657;
              v1657 = 0LL;
            }
            else
            {
              hMem = 0LL;
            }
            goto LABEL_2083;
          }
          switch ( v10 )
          {
            case -805306316:
              v1598 = -1073418222;
LABEL_2083:
              SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1657);
              if ( v1598 < 0 )
              {
                v4 = 1;
                dword_1805F1A18 = 1;
              }
              else
              {
                if ( lParam == 0x400000004LL )
                  dword_1805F1A18 = *(_DWORD *)hMem;
                LocalFree(hMem);
                v4 = dword_1805F1A18;
              }
              v3 = v1719;
              goto LABEL_2089;
            case -805306139:
            case -1073425151:
              v1535 = -1073418201;
              break;
            case -805306306:
              v1598 = -1073418200;
              goto LABEL_2083;
            default:
              v1535 = v10;
              break;
          }
          v1598 = v1535;
          goto LABEL_2083;
        }
        v1626 = 0;
        v1575 = 0LL;
        v803 = 0LL;
        v1576 = 0LL;
        v804 = 0LL;
        v1651 = 0LL;
        v1652 = 0LL;
        v1776 = &unk_1805EC690;
        v1714 = 160LL;
        v805 = GetProcessHeap();
        v806 = HeapAlloc(v805, 8u, 0xA0uLL);
        v807 = v806;
        if ( !v806 )
        {
LABEL_2057:
          v1529 = v1576;
          v1575 = 0LL;
          if ( v1576 )
          {
            v1530 = GetProcessHeap();
            HeapFree(v1530, 0, v1529);
            v1576 = 0LL;
          }
          v1531 = v1652;
          v1651 = 0LL;
          if ( v1652 )
          {
            v1532 = GetProcessHeap();
            HeapFree(v1532, 0, v1531);
            v1652 = 0LL;
          }
          if ( v803 )
          {
            v1533 = GetProcessHeap();
            HeapFree(v1533, 0, v803);
          }
          if ( v804 )
          {
            v1534 = GetProcessHeap();
            HeapFree(v1534, 0, v804);
          }
          goto LABEL_2065;
        }
        memcpy_0(v806, v1776, v1714);
        v808 = (unsigned int)v1714;
        v803 = v807;
        v1542 = v807;
        v1715 = 8LL;
        v1777 = &unk_1805EC5E0;
        v809 = GetProcessHeap();
        v810 = HeapAlloc(v809, 8u, 8uLL);
        v811 = v810;
        if ( !v810 )
        {
          v804 = 0LL;
          goto LABEL_2057;
        }
        memcpy_0(v810, v1777, v1715);
        v812 = v1715;
        mm = v811;
        v1778 = __rdtsc();
        LODWORD(dwBytes) = 0;
        if ( (int)RtlUIntAdd(4u, 4, &v1545) < 0 )
          goto LABEL_1701;
        v1623 = (int)v1545;
        if ( (int)RtlUIntAdd(0, (int)v1545, &dwBytes) < 0 )
          goto LABEL_1701;
        if ( (int)RtlUIntAdd(v813, v808, &v1545) < 0 )
          goto LABEL_1701;
        v1623 = (int)v1545;
        v814 = RtlUIntAdd(dwBytes, (int)v1545, &dwBytes);
        if ( (v816 | v814) < 0 )
          goto LABEL_1701;
        if ( (int)RtlUIntAdd(v815, v812, &v1545) < 0 )
          goto LABEL_1701;
        v1623 = (int)v1545;
        v817 = RtlUIntAdd(dwBytes, (int)v1545, &dwBytes);
        if ( (v819 | v817) < 0 )
          goto LABEL_1701;
        if ( (int)RtlUIntAdd(v818, 8, &v1545) < 0 )
          goto LABEL_1701;
        v1623 = (int)v1545;
        v820 = RtlUIntAdd(dwBytes, (int)v1545, &dwBytes);
        if ( (v821 | v820) < 0 )
          goto LABEL_1701;
        HIDWORD(v1575) = dwBytes;
        v822 = dwBytes;
        v823 = GetProcessHeap();
        v824 = HeapAlloc(v823, 8u, v822);
        if ( !v824 )
          goto LABEL_1701;
        v1576 = v824;
        LODWORD(v1575) = 0;
        v1667 = 4;
        if ( (int)RtlULongLongAdd((unsigned __int64)v824, 4LL, &v1567) < 0
          || v825 + 2 > (unsigned int *)((char *)v825 + HIDWORD(v1575)) )
        {
          goto LABEL_1701;
        }
        v827 = v1567;
        *v825 = v826;
        *v827 = v1667;
        v828 = v1575 + 1;
        LODWORD(v1575) = v1575 + 1;
        if ( (_DWORD)v808 )
        {
          if ( !v1576 )
          {
            if ( (int)RtlUIntAdd(v826, v808, &v1545) < 0 )
              goto LABEL_1701;
            v1668 = (int)v1545;
            if ( (int)RtlUIntAdd(HIDWORD(v1575), (int)v1545, (_DWORD *)&v1575 + 1) < 0 )
              goto LABEL_1701;
            v828 = v1575 + 1;
            LODWORD(v1575) = v1575 + 1;
            goto LABEL_1683;
          }
          v1224 = (int *)v1576;
          v1548 = (SIZE_T)v1576;
          if ( v828 )
          {
            while ( (int)RtlUIntAdd(4u, *v1224, &v1545) >= 0 )
            {
              v1668 = (int)v1545;
              if ( (int)RtlULongLongAdd(v1225, (unsigned int)v1545, &v1548) < 0 )
                break;
              v1224 = (int *)v1548;
              if ( v1227 + 1 >= v1226 )
                goto LABEL_1678;
            }
            goto LABEL_1701;
          }
LABEL_1678:
          v1228 = RtlULongLongAdd((unsigned __int64)v1224, 4LL, &v1567);
          if ( v1228 < 0 || (char *)v1229 + v808 + 4 > (char *)v1576 + HIDWORD(v1575) )
            goto LABEL_1701;
          v1230 = v1567;
          *v1229 = v808;
          memcpy_0(v1230, v807, v808);
          v826 = 4;
          v828 = v1575 + 1;
          LODWORD(v1575) = v1575 + 1;
        }
        else
        {
          v1228 = -1073741811;
        }
        if ( v1228 < 0 )
          goto LABEL_1701;
LABEL_1683:
        if ( v812 )
        {
          if ( !v1576 )
          {
            if ( (int)RtlUIntAdd(v826, v812, &v1545) < 0 )
              goto LABEL_1701;
            v1669 = (int)v1545;
            if ( (int)RtlUIntAdd(HIDWORD(v1575), (int)v1545, (_DWORD *)&v1575 + 1) < 0 )
              goto LABEL_1701;
            v828 = v1575 + 1;
            LODWORD(v1575) = v1575 + 1;
            goto LABEL_1698;
          }
          v1232 = (int *)v1576;
          v1548 = (SIZE_T)v1576;
          if ( v828 )
          {
            while ( (int)RtlUIntAdd(4u, *v1232, &v1545) >= 0 )
            {
              v1669 = (int)v1545;
              if ( (int)RtlULongLongAdd(v1233, (unsigned int)v1545, &v1548) < 0 )
                break;
              v1232 = (int *)v1548;
              if ( v1235 + 1 >= v1234 )
                goto LABEL_1692;
            }
            goto LABEL_1701;
          }
LABEL_1692:
          v1236 = RtlULongLongAdd((unsigned __int64)v1232, 4LL, &v1567);
          if ( v1236 < 0 || (char *)v1237 + v812 + 4 > (char *)v1576 + HIDWORD(v1575) )
            goto LABEL_1701;
          v1238 = v1567;
          *v1237 = v812;
          memcpy_0(v1238, v811, v812);
          v828 = v1575 + 1;
          LODWORD(v1575) = v1575 + 1;
        }
        else
        {
          v1236 = -1073741811;
        }
        if ( v1236 < 0 )
          goto LABEL_1701;
        v1231 = 4;
LABEL_1698:
        v1779 = v1778;
        if ( v1576 )
        {
          v1240 = (int *)v1576;
          v1548 = (SIZE_T)v1576;
          if ( v828 )
          {
            while ( (int)RtlUIntAdd(4u, *v1240, &v1545) >= 0 )
            {
              v1670 = (int)v1545;
              if ( (int)RtlULongLongAdd(v1241, (unsigned int)v1545, &v1548) < 0 )
                break;
              v1240 = (int *)v1548;
              if ( v1243 + 1 >= v1242 )
                goto LABEL_1706;
            }
            goto LABEL_1701;
          }
LABEL_1706:
          if ( (int)RtlULongLongAdd((unsigned __int64)v1240, 4LL, &v1567) < 0
            || v1244 + 3 > (_DWORD *)((char *)v1576 + HIDWORD(v1575)) )
          {
            goto LABEL_1701;
          }
          v1245 = v1567;
          *v1244 = 8;
          *v1245 = v1779;
        }
        else
        {
          if ( (int)RtlUIntAdd(v1231, 8, &v1545) < 0 )
            goto LABEL_1701;
          v1670 = (int)v1545;
          if ( (int)RtlUIntAdd(HIDWORD(v1575), (int)v1545, (_DWORD *)&v1575 + 1) < 0 )
            goto LABEL_1701;
        }
        LODWORD(v1575) = v1575 + 1;
        if ( (int)RtlUIntAdd(v1239, v1239, &v1545) >= 0 )
        {
          v1708 = (int)v1545;
          if ( (int)RtlUIntAdd(v1246, 8, &v1544) >= 0 )
          {
            v1708 = (int)v1544;
            if ( (int)RtlUIntAdd(v1247, (int)v1544, &v1545) >= 0 )
            {
              v1248 = 0LL;
              v1661 = 0LL;
              v1573 = 0LL;
              v1249 = 0;
              v1548 = 0LL;
              v1250 = 0LL;
              LODWORD(v1544) = 0;
              v1579 = 0LL;
              v1583 = 0;
              v1574 = 0LL;
              v1587 = 0LL;
              v1597 = 0;
              v1716 = __rdtsc();
              v1593 = 8;
              v1251 = RtlUIntAdd(8u, SHIDWORD(v1575), &v1593);
              if ( v1251 >= 0 )
              {
                v1252 = (v1593 + 7) & 0xFFFFFFF8;
                if ( v1252 >= v1593 )
                {
                  v1593 = (v1593 + 7) & 0xFFFFFFF8;
                  v1253 = v1252;
                  v1254 = GetProcessHeap();
                  v1255 = HeapAlloc(v1254, 8u, v1253);
                  if ( v1255 )
                  {
                    v1551 = (SIZE_T)v1255;
                    *v1255 = v1575;
                    v1251 = RtlULongLongAdd((unsigned __int64)v1255, 4LL, &v1551);
                    if ( v1251 >= 0 )
                    {
                      v1257 = v1551;
                      *(_DWORD *)v1551 = HIDWORD(v1575);
                      v1251 = RtlULongLongAdd(v1257, v1256, &v1551);
                      if ( v1251 >= 0 )
                      {
                        *(_QWORD *)((char *)v1255 + v1593 - 8) = v1716;
                        memcpy_0((void *)v1551, v1576, HIDWORD(v1575));
                        v1249 = v1593;
                        v1573 = (SIZE_T)v1255;
                        v1255 = 0LL;
                      }
                    }
                    if ( v1255 )
                    {
                      v1258 = GetProcessHeap();
                      HeapFree(v1258, 0, v1255);
                    }
                    v1248 = v1573;
                  }
                  else
                  {
                    v1251 = -1073741801;
                    v1248 = 0LL;
                  }
                }
                else
                {
                  v1251 = -1073741675;
                }
              }
              v1259 = v1251 | 0x10000000;
              if ( v1259 < 0 )
                goto LABEL_2012;
              v1781 = 0LL;
              v1260 = 0LL;
              v1782 = 0LL;
              v1783 = 0LL;
              v1784 = 0LL;
              v1697 = 0LL;
              v1780 = 0LL;
              if ( v1248 )
              {
                v1262 = v1249;
                v1566 = v1249;
                if ( v1249
                  && (v1551 = v1249 + 8LL, v1263 = DirectUI::HAlloc((DirectUI *)v1551), (v1594 = (SIZE_T)v1263) != 0) )
                {
                  v1264 = 0;
                  for ( n = 0LL; n < v1249; ++n )
                    v1264 ^= *(_BYTE *)(n + v1248);
                  v1266 = (unsigned __int8 *)v1248;
                  v1571 = 0;
                  v1267 = -1;
                  v1547 = 0;
                  v1561 = -1;
                  LODWORD(dwBytes) = 0;
                  v1268 = v1263;
                  v1269 = 0;
                  v1270 = v1249 & 7;
                  if ( (v1249 & 7) != 0 )
                  {
                    LODWORD(dwBytes) = 0;
                    v1271 = 0;
                    v1547 = 0;
                    v1272 = 0;
                    v1273 = 0;
                    v1274 = 56;
                    do
                    {
                      v1275 = *v1266;
                      if ( v1273 >= 4 )
                        v1271 |= v1275 << v1274;
                      else
                        v1272 |= v1275 << (v1274 - 32);
                      ++v1273;
                      v1274 -= 8;
                      ++v1266;
                    }
                    while ( v1273 < v1270 );
                    LODWORD(dwBytes) = v1272;
                    v1547 = v1271;
                    v1276 = v1271 ^ 0x42F6B18D;
                    v1269 = v1272 ^ 0xB17A307A;
                    v1561 = v1276;
                    v1571 = v1272 ^ 0xB17A307A;
                    v1277 = 0;
                    if ( (v1262 & 7) != 0 )
                    {
                      do
                      {
                        if ( v1277 >= 4 )
                        {
                          v1276 = __ROL4__(v1276, 8);
                          *v1268 = v1276;
                        }
                        else
                        {
                          v1269 = __ROL4__(v1269, 8);
                          *v1268 = v1269;
                        }
                        ++v1277;
                        ++v1268;
                      }
                      while ( v1277 < v1270 );
                      v1269 = v1571;
                      v1276 = v1561;
                    }
                    v1278 = v1270 - 4;
                    if ( v1270 - 4 <= 0 )
                    {
                      v1267 = 0;
                      v1561 = 0;
                      if ( v1278 < 0 )
                      {
                        v1269 = v1269 >> (-8 * v1278) << (-8 * v1278);
                        v1571 = v1269;
                      }
                    }
                    else
                    {
                      v1267 = v1276 >> (8 * (4 - v1278)) << (8 * (4 - v1278));
                      v1561 = v1267;
                    }
                  }
                  v1279 = v1262 >> 3;
                  if ( v1262 >> 3 )
                  {
                    v1280 = v1547;
                    v1281 = v1268 + 7;
                    v1282 = dwBytes;
                    v1283 = v1266 + 2;
                    do
                    {
                      v1284 = *(v1283 - 1) | (*(v1283 - 2) << 8);
                      v1285 = v1283[2] << 8;
                      v1286 = *v1283;
                      v1283 += 8;
                      v1287 = *(v1283 - 7) | ((v1286 | (v1284 << 8)) << 8);
                      v1288 = *(v1283 - 3) | ((*(v1283 - 4) | ((*(v1283 - 5) | v1285) << 8)) << 8);
                      v1289 = v1288 ^ v1267;
                      v1290 = v1269 ^ v1287 ^ (v1289 - 19032) ^ 0xC81ECB17;
                      v1291 = (__ROR4__(v1290, 7) + 45493 * __ROR4__(v1269 ^ v1287 ^ (v1289 - 19032), 15)) ^ v1289;
                      v1292 = (51991 * __ROR4__(v1291 - 1313519016, 9) - __ROR4__(v1291, 10)) ^ v1290;
                      v1293 = (__ROL4__(v1292, 5) + 51230 * __ROL4__(v1292 ^ 0xCB17, 4)) ^ v1291;
                      v1294 = (-937506025 - (v1293 ^ 0xB1B54A58)) ^ v1292;
                      v1295 = (45493 * (v1294 - 19032) - (v1294 >> 6)) ^ v1293;
                      v1296 = (19032 * (__ROR4__(v1295, 15) ^ 0xCB17)) ^ v1294;
                      v1297 = (51991 * (__ROR4__(~v1296, 3) + 51230)) ^ v1295;
                      v1298 = (v1297 + 937486993) ^ v1296;
                      v1299 = (45493 * (v1298 ^ 0xC81E)) ^ __ROR4__(v1298, 10) ^ v1297;
                      v1300 = __ROR4__(v1299, 3) ^ (51991 * __ROL4__(v1299 ^ 0x4A58, 6)) ^ v1298;
                      v1301 = (19032 * (__ROR4__(v1300, 15) - 51230)) ^ v1299;
                      v1302 = (v1301 >> 15) ^ (19032 * __ROL4__(v1301 - 51991, 3)) ^ (v1301 >> 1) ^ (19032 * (v1301 ^ 0xC81E)) ^ v1300;
                      v1303 = (45493 * (v1302 - 51991) - (v1302 >> 13)) ^ v1301;
                      v1304 = __ROR4__(v1303, 11) ^ (51991 * __ROR4__(-1313519016 - v1303, 9)) ^ v1302;
                      v1305 = (v1304 + 1313467786) ^ v1303;
                      v1306 = (19032 * (v1305 ^ 0xB1B5) - __ROR4__(v1305, 7)) ^ v1304;
                      v1307 = (45493 * __ROL4__(v1306 ^ 0xC81E, 4) - __ROR4__(v1306, 16)) ^ v1305;
                      v1308 = (__ROR4__(v1307, 4) + 51991 * __ROR4__(-1313519016 - v1307, 10)) ^ v1306;
                      v1309 = __ROR4__(v1308, 9) ^ (51230 * __ROR4__(v1308 + 1313519016, 4)) ^ v1307;
                      v1310 = (19032 * __ROL4__(v1309 ^ 0xC81ECB17, 8) - __ROL4__(v1309, 2)) ^ v1308;
                      v1311 = (45493 * __ROR4__(-937506025 - v1310, 11) - __ROR4__(v1310, 12)) ^ v1309;
                      v1312 = (v1311 >> 8) ^ (51991 * (v1311 ^ 0xB1B5)) ^ v1310;
                      v1571 = v1282 ^ v1312;
                      v1282 = v1287;
                      v1561 = v1280 ^ v1312 ^ v1311 ^ 0x79AB814F;
                      v1280 = v1288;
                      *(v1281 - 4) = v1571;
                      v1571 = __ROR4__(v1571, 8);
                      *v1281 = v1561;
                      v1281 += 8;
                      v1561 = __ROR4__(v1561, 8);
                      *(v1281 - 13) = v1571;
                      v1571 = __ROR4__(v1571, 8);
                      *(v1281 - 9) = v1561;
                      v1561 = __ROR4__(v1561, 8);
                      *(v1281 - 14) = v1571;
                      v1571 = __ROR4__(v1571, 8);
                      *(v1281 - 10) = v1561;
                      v1561 = __ROR4__(v1561, 8);
                      *(v1281 - 15) = v1571;
                      *(v1281 - 11) = v1561;
                      v1269 = __ROR4__(v1571, 8);
                      v1267 = __ROR4__(v1561, 8);
                      v1571 = v1269;
                      v1561 = v1267;
                      --v1279;
                    }
                    while ( v1279 );
                    v1262 = v1566;
                    v2 = 0;
                    v1260 = 0LL;
                  }
                  v1313 = (void *)v1594;
                  *(_QWORD *)(v1594 + v1262) = v1264;
                  v1314 = v1551;
                  v1780 = v1551;
                  v1697 = v1313;
                  v1781 = &qword_1805EC5E8;
                  v1782 = 8LL;
                  v1784 = 160LL;
                  v1783 = xmmword_1805EC5F0;
                  v1315 = GetProcessHeap();
                  v1316 = HeapAlloc(v1315, 8u, 0x30uLL);
                  v1317 = v1316;
                  if ( v1316 )
                  {
                    *v1316 = v1314;
                    v1318 = GetProcessHeap();
                    v1319 = HeapAlloc(v1318, 8u, v1314);
                    if ( !v1319 )
                      goto LABEL_1753;
                    *((_QWORD *)v1317 + 1) = v1319;
                    memcpy_0(v1319, v1313, v1314);
                    v1317[4] = 160;
                    v1320 = GetProcessHeap();
                    v1321 = HeapAlloc(v1320, 8u, 0xA0uLL);
                    if ( !v1321 )
                      goto LABEL_1753;
                    *((_QWORD *)v1317 + 3) = v1321;
                    *v1321 = xmmword_1805EC5F0[0];
                    v1321[1] = xmmword_1805EC5F0[1];
                    v1321[2] = xmmword_1805EC5F0[2];
                    v1321[3] = xmmword_1805EC5F0[3];
                    v1321[4] = xmmword_1805EC5F0[4];
                    v1321[5] = xmmword_1805EC5F0[5];
                    v1321[6] = xmmword_1805EC5F0[6];
                    v1321[7] = xmmword_1805EC5F0[7];
                    v1321[8] = xmmword_1805EC5F0[8];
                    v1321[9] = xmmword_1805EC5F0[9];
                    v1317[8] = 8;
                    v1322 = GetProcessHeap();
                    v1323 = HeapAlloc(v1322, 8u, 8uLL);
                    if ( v1323 )
                    {
                      *((_QWORD *)v1317 + 5) = v1323;
                      v1260 = v1317;
                      *v1323 = qword_1805EC5E8;
                      v1261 = 0;
                      v1317 = 0LL;
                    }
                    else
                    {
LABEL_1753:
                      v1261 = -1073741801;
                    }
                    if ( v1317 )
                    {
                      v1324 = (void *)*((_QWORD *)v1317 + 1);
                      if ( v1324 )
                      {
                        v1325 = GetProcessHeap();
                        HeapFree(v1325, 0, v1324);
                        *((_QWORD *)v1317 + 1) = 0LL;
                      }
                      v1326 = (void *)*((_QWORD *)v1317 + 3);
                      if ( v1326 )
                      {
                        v1327 = GetProcessHeap();
                        HeapFree(v1327, 0, v1326);
                        *((_QWORD *)v1317 + 3) = 0LL;
                      }
                      v1328 = (void *)*((_QWORD *)v1317 + 5);
                      if ( v1328 )
                      {
                        v1329 = GetProcessHeap();
                        HeapFree(v1329, 0, v1328);
                        *((_QWORD *)v1317 + 5) = 0LL;
                      }
                      v1330 = GetProcessHeap();
                      HeapFree(v1330, 0, v1317);
                    }
                  }
                  else
                  {
                    v1261 = -1073741801;
                  }
                  v1250 = 0LL;
                  if ( v1261 >= 0 )
                  {
                    v1661 = v1260;
                    v1260 = 0LL;
                  }
                }
                else
                {
                  v1261 = -1073741823;
                }
                v1331 = v1697;
                if ( v1697 )
                {
                  v1332 = GetProcessHeap();
                  HeapFree(v1332, 0, v1331);
                  v1697 = 0LL;
                }
                if ( v1260 )
                {
                  v1333 = (void *)v1260[1];
                  if ( v1333 )
                  {
                    v1334 = GetProcessHeap();
                    HeapFree(v1334, 0, v1333);
                    v1260[1] = 0LL;
                  }
                  v1335 = (void *)v1260[3];
                  if ( v1335 )
                  {
                    v1336 = GetProcessHeap();
                    HeapFree(v1336, 0, v1335);
                    v1260[3] = 0LL;
                  }
                  v1337 = (void *)v1260[5];
                  if ( v1337 )
                  {
                    v1338 = GetProcessHeap();
                    HeapFree(v1338, 0, v1337);
                    v1260[5] = 0LL;
                  }
                  v1339 = GetProcessHeap();
                  HeapFree(v1339, 0, v1260);
                }
              }
              else
              {
                v1261 = -1073741811;
              }
              v1259 = v1261 | 0x10000000;
              if ( v1259 < 0 )
                goto LABEL_2012;
              v1340 = (const void **)v1661;
              LODWORD(dwBytes) = 4;
              v1341 = RtlUIntAdd(4u, *(_DWORD *)v1661, &dwBytes);
              if ( v1341 < 0
                || (v1341 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1341 < 0)
                || (v1341 = RtlUIntAdd(dwBytes, *((_DWORD *)v1340 + 4), &dwBytes), v1341 < 0)
                || (v1341 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1341 < 0) )
              {
                v1342 = v1620;
              }
              else
              {
                v1341 = RtlUIntAdd(dwBytes, *((_DWORD *)v1340 + 8), &dwBytes);
                v1342 = v1620;
                if ( v1341 >= 0 )
                  v1342 = dwBytes;
                v1620 = v1342;
              }
              if ( v1341 >= 0 )
              {
                v1343 = v1342;
                v1344 = GetProcessHeap();
                v1345 = HeapAlloc(v1344, 8u, v1343);
                if ( v1345 )
                {
                  *v1345 = *(_DWORD *)v1340;
                  v1572 = (SIZE_T)v1345;
                  v1341 = RtlULongLongAdd((unsigned __int64)v1345, 4LL, &v1572);
                  if ( v1341 >= 0 )
                  {
                    memcpy_0((void *)v1572, v1340[1], *(unsigned int *)v1340);
                    v1341 = RtlULongLongAdd(v1572, *(unsigned int *)v1340, &v1572);
                    if ( v1341 >= 0 )
                    {
                      v1346 = v1572;
                      *(_DWORD *)v1572 = *((_DWORD *)v1340 + 4);
                      v1341 = RtlULongLongAdd(v1346, 4LL, &v1572);
                      if ( v1341 >= 0 )
                      {
                        memcpy_0((void *)v1572, v1340[3], *((unsigned int *)v1340 + 4));
                        v1341 = RtlULongLongAdd(v1572, *((unsigned int *)v1340 + 4), &v1572);
                        if ( v1341 >= 0 )
                        {
                          v1347 = v1572;
                          *(_DWORD *)v1572 = *((_DWORD *)v1340 + 8);
                          v1341 = RtlULongLongAdd(v1347, 4LL, &v1572);
                          if ( v1341 >= 0 )
                          {
                            memcpy_0((void *)v1572, v1340[5], *((unsigned int *)v1340 + 8));
                            v1341 = RtlULongLongAdd(v1572, *((unsigned int *)v1340 + 8), &v1572);
                            if ( v1341 >= 0 )
                            {
                              v1548 = (SIZE_T)v1345;
                              v1345 = 0LL;
                              LODWORD(v1544) = v1620;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v1345 )
                  {
                    v1348 = GetProcessHeap();
                    HeapFree(v1348, 0, v1345);
                  }
                }
                else
                {
                  v1341 = -1073741801;
                }
              }
              v1259 = v1341 | 0x10000000;
              if ( v1259 < 0 )
                goto LABEL_2012;
              v1349 = 0;
              v1785 = 0LL;
              v1673 = 0;
              v1672 = 0;
              v1786 = 0LL;
              v1619 = 8;
              v1350 = RtlUIntAdd(8u, (int)v1545, &v1619);
              v1259 = v1350 | 0x10000000;
              if ( v1350 >= 0 )
              {
                v1352 = (v1619 + 7) & 0xFFFFFFF8;
                if ( v1352 >= v1619 )
                {
                  v1646 = (v1619 + 7) & 0xFFFFFFF8;
                  v1353 = RtlUIntAdd(v1352, v1351, &v1646);
                  v1354 = v1647;
                  v1259 = v1353;
                  if ( v1353 >= 0 )
                    v1354 = v1646;
                  v1647 = v1354;
                }
                else
                {
                  v1259 = -1073741675;
                }
                if ( v1259 < 0 )
                  goto LABEL_2012;
                if ( !v1576 || (unsigned int)v1575 <= 1 )
                  goto LABEL_1808;
                v1355 = (unsigned int *)v1576;
                ii = (SIZE_T)v1576;
                while ( 1 )
                {
                  v1356 = *v1355;
                  v1259 = RtlULongLongAdd((unsigned __int64)v1355, 4LL, &ii);
                  if ( v1259 < 0 )
                    break;
                  v1259 = RtlULongLongAdd(ii, v1356, &ii);
                  if ( v1259 < 0 )
                    break;
                  v1355 = (unsigned int *)ii;
                  if ( v1357 != -1 )
                  {
                    v1259 = RtlULongLongAdd(ii, 4LL, &ii);
                    if ( v1259 >= 0 )
                    {
                      v1359 = ii;
                      v1672 = v1358;
                      if ( !v1358 )
                        v1359 = 0LL;
                      v1785 = v1359;
                    }
                    break;
                  }
                }
                if ( v1259 < 0 )
                  goto LABEL_2012;
                if ( (unsigned int)v1575 > 2 )
                {
                  v1360 = (unsigned int *)v1576;
                  ii = (SIZE_T)v1576;
                  while ( 1 )
                  {
                    v1361 = *v1360;
                    v1259 = RtlULongLongAdd((unsigned __int64)v1360, 4LL, &ii);
                    if ( v1259 < 0 )
                      break;
                    v1259 = RtlULongLongAdd(ii, v1361, &ii);
                    if ( v1259 < 0 )
                      break;
                    v1360 = (unsigned int *)ii;
                    if ( (unsigned int)(v1363 + 1) >= 2 )
                    {
                      v1259 = RtlULongLongAdd(ii, 4LL, &ii);
                      if ( v1259 >= 0 )
                      {
                        v1365 = ii;
                        v1349 = v1364;
                        if ( !v1364 )
                          v1365 = 0LL;
                        v1673 = v1364;
                        v1786 = v1365;
                      }
                      break;
                    }
                  }
                  if ( v1259 < 0 )
                    goto LABEL_2012;
                  LODWORD(dwBytes) = 4;
                  v1259 = RtlUIntAdd(4u, v1362, &dwBytes);
                  if ( v1259 < 0
                    || (v1259 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1259 < 0)
                    || (v1259 = RtlUIntAdd(dwBytes, v1366, &dwBytes), v1259 < 0)
                    || (v1259 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1259 < 0) )
                  {
                    v1367 = v1648;
                  }
                  else
                  {
                    v1259 = RtlUIntAdd(dwBytes, v1349, &dwBytes);
                    v1367 = v1648;
                    if ( v1259 >= 0 )
                      v1367 = dwBytes;
                    v1648 = v1367;
                  }
                  if ( v1259 < 0 )
                    goto LABEL_2012;
                  if ( v1367 > 0x400000 )
                  {
                    v1259 = -2147418113;
LABEL_2012:
                    v1497 = (void *)v1573;
                    if ( v1573 )
                    {
                      v1498 = GetProcessHeap();
                      HeapFree(v1498, 0, v1497);
                    }
                    v1499 = v1661;
                    if ( v1661 )
                    {
                      v1500 = (void *)*((_QWORD *)v1661 + 1);
                      if ( v1500 )
                      {
                        v1501 = GetProcessHeap();
                        HeapFree(v1501, 0, v1500);
                        v1499[1] = 0LL;
                      }
                      v1502 = (void *)v1499[3];
                      if ( v1502 )
                      {
                        v1503 = GetProcessHeap();
                        HeapFree(v1503, 0, v1502);
                        v1499[3] = 0LL;
                      }
                      v1504 = (void *)v1499[5];
                      if ( v1504 )
                      {
                        v1505 = GetProcessHeap();
                        HeapFree(v1505, 0, v1504);
                        v1499[5] = 0LL;
                      }
                      v1506 = GetProcessHeap();
                      HeapFree(v1506, 0, v1499);
                      v1661 = 0LL;
                    }
                    v1507 = (void *)v1548;
                    if ( v1548 )
                    {
                      v1508 = GetProcessHeap();
                      HeapFree(v1508, 0, v1507);
                    }
                    v1509 = (void *)v1579;
                    if ( v1579 )
                    {
                      v1510 = GetProcessHeap();
                      HeapFree(v1510, 0, v1509);
                    }
                    v1511 = v1574;
                    if ( v1574 )
                    {
                      v1512 = (void *)*((_QWORD *)v1574 + 1);
                      if ( v1512 )
                      {
                        v1513 = GetProcessHeap();
                        HeapFree(v1513, 0, v1512);
                        v1511[1] = 0LL;
                      }
                      v1514 = (void *)v1511[3];
                      if ( v1514 )
                      {
                        v1515 = GetProcessHeap();
                        HeapFree(v1515, 0, v1514);
                        v1511[3] = 0LL;
                      }
                      v1516 = (void *)v1511[5];
                      if ( v1516 )
                      {
                        v1517 = GetProcessHeap();
                        HeapFree(v1517, 0, v1516);
                        v1511[5] = 0LL;
                      }
                      v1518 = GetProcessHeap();
                      HeapFree(v1518, 0, v1511);
                    }
                    v1519 = v1587;
                    if ( v1587 )
                    {
                      v1520 = GetProcessHeap();
                      HeapFree(v1520, 0, v1519);
                    }
                    if ( v1259 >= 0 )
                    {
                      if ( (_DWORD)v1651 )
                      {
                        v1521 = (unsigned int *)v1652;
                        if ( v1652 )
                        {
                          v1566 = (size_t)v1652;
                          if ( (int)RtlULongLongAdd((unsigned __int64)v1652, 4LL, &v1566) >= 0 )
                          {
                            v1525 = (int *)v1566;
                            v1791 = v1523;
                            if ( !v1523 )
                              v1525 = 0LL;
                            v1813 = v1525;
                            if ( v1523 == (_DWORD)v1524 )
                            {
                              v1626 = *v1525;
                              if ( v1626 >= 0 && v1522 > 1 )
                              {
                                for ( ii = (SIZE_T)v1521;
                                      (int)RtlULongLongAdd((unsigned __int64)v1521, v1524, &ii) >= 0
                                   && (int)RtlULongLongAdd(ii, *v1521, &ii) >= 0;
                                      v1521 = (unsigned int *)ii )
                                {
                                  if ( v1526 != -1 )
                                  {
                                    if ( (int)RtlULongLongAdd(ii, v1524, &ii) >= 0 )
                                    {
                                      v1528 = (_QWORD *)ii;
                                      v1792 = v1527;
                                      if ( !v1527 )
                                        v1528 = 0LL;
                                      v1814 = v1528;
                                      if ( v1527 == 8 )
                                        v1809 = *v1528;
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
                    v803 = v1542;
                    v804 = mm;
                    goto LABEL_2057;
                  }
                  v1583 = v1367;
                }
                else
                {
LABEL_1808:
                  v1259 = -1073741811;
                }
              }
              if ( v1259 < 0 )
                goto LABEL_2012;
              v1368 = v1583;
              v1369 = 0;
              v1370 = GetProcessHeap();
              v1371 = (unsigned int *)HeapAlloc(v1370, 8u, v1368);
              if ( v1371 )
              {
                v1250 = v1371;
                v1579 = (size_t)v1371;
              }
              else
              {
                v1369 = -1073741801;
              }
              v1259 = v1369 | 0x10000000;
              if ( v1259 < 0 )
                goto LABEL_2012;
              if ( !v1548 || !v1250 )
              {
                v1259 = -2147024809;
                goto LABEL_2012;
              }
              v1793[0] = v1548;
              v1794 = (int)v1544;
              v1795 = v1583;
              v1793[1] = v1250;
              v1796 = 0;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1787)
                && (v1374 = GetProcAddress(v1787, "NtQuerySystemInformation")) != 0LL )
              {
                v1375 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1374)(134LL, v1793);
                v1373 = v1583;
                v1259 = v1375 | 0x10000000;
                if ( v1375 >= 0 )
                  v1373 = v1795;
                v1583 = v1373;
              }
              else
              {
                v1372 = GetLastError();
                v1259 = v1372;
                if ( v1372 > 0 )
                  v1259 = (unsigned __int16)v1372 | 0x80070000;
                if ( v1259 >= 0 )
                  v1259 = -2147467259;
                v1373 = v1583;
              }
              if ( v1259 == -805306333 )
              {
                v1259 = -2147024774;
                goto LABEL_2012;
              }
              if ( v1259 < 0 )
                goto LABEL_2012;
              v1376 = 0LL;
              if ( v1373 < 4 )
                goto LABEL_1863;
              v1378 = *v1250;
              LODWORD(v1545) = *v1250;
              v1379 = -1LL;
              if ( v1250 + 1 >= v1250 )
                v1379 = (unsigned __int64)(v1250 + 1);
              v1377 = v1250 + 1 < v1250 ? 0xC0000095 : 0;
              if ( v1250 + 1 >= v1250 )
              {
                if ( v1373 - 4 < v1378 )
                  goto LABEL_1863;
                v1380 = -1LL;
                v1566 = v1378;
                v1381 = v1379 + v1378;
                if ( v1381 >= v1379 )
                  v1380 = v1379 + v1378;
                v1377 = v1381 < v1379 ? 0xC0000095 : 0;
                if ( v1381 >= v1379 )
                {
                  v1382 = -1;
                  if ( v1378 < 0xFFFFFFFC )
                    v1382 = v1378 + 4;
                  v1377 = v1378 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                  if ( v1378 + 4 >= 4 )
                  {
                    if ( v1373 - v1382 < 4 )
                      goto LABEL_1863;
                    v1383 = *(_DWORD *)v1380;
                    LODWORD(v1544) = *(_DWORD *)v1380;
                    v1384 = -1LL;
                    if ( v1380 + 4 >= v1380 )
                      v1384 = v1380 + 4;
                    v1377 = v1380 + 4 < v1380 ? 0xC0000095 : 0;
                    if ( v1380 + 4 >= v1380 )
                    {
                      v1385 = v1382 + 4;
                      v1386 = -1;
                      if ( v1382 + 4 >= v1382 )
                        v1386 = v1382 + 4;
                      v1377 = v1385 < v1382 ? 0xC0000095 : 0;
                      if ( v1385 >= v1382 )
                      {
                        if ( v1373 - v1386 < v1383 )
                          goto LABEL_1863;
                        v1387 = -1LL;
                        v1594 = v1383;
                        v1388 = v1384 + v1383;
                        if ( v1388 >= v1384 )
                          v1387 = v1384 + v1383;
                        v1377 = v1388 < v1384 ? 0xC0000095 : 0;
                        if ( v1388 >= v1384 )
                        {
                          v1389 = v1383 + v1386;
                          v1390 = -1;
                          if ( v1383 + v1386 >= v1386 )
                            v1390 = v1383 + v1386;
                          v1377 = v1389 < v1386 ? 0xC0000095 : 0;
                          if ( v1389 >= v1386 )
                          {
                            if ( v1373 - v1390 < 4 )
                              goto LABEL_1863;
                            v1391 = *(_DWORD *)v1387;
                            LODWORD(v1572) = *(_DWORD *)v1387;
                            v1392 = -1LL;
                            if ( v1387 + 4 >= v1387 )
                              v1392 = v1387 + 4;
                            v1551 = v1392;
                            v1377 = v1387 + 4 < v1387 ? 0xC0000095 : 0;
                            if ( v1387 + 4 >= v1387 )
                            {
                              v1393 = v1390 + 4;
                              v1394 = -1;
                              if ( v1390 + 4 >= v1390 )
                                v1394 = v1390 + 4;
                              v1377 = v1393 < v1390 ? 0xC0000095 : 0;
                              if ( v1393 >= v1390 )
                              {
                                if ( v1373 - v1394 < v1391 )
                                  goto LABEL_1863;
                                v1395 = v1391 + v1394;
                                v1396 = -1;
                                if ( v1391 + v1394 >= v1394 )
                                  v1396 = v1391 + v1394;
                                v1377 = v1395 < v1394 ? 0xC0000095 : 0;
                                if ( v1395 >= v1394 )
                                {
                                  if ( v1373 == v1396 && v1378 + v1391 + v1383 + 12LL == v1373 )
                                  {
                                    v1397 = GetProcessHeap();
                                    v1398 = HeapAlloc(v1397, 8u, 0x30uLL);
                                    v1399 = v1398;
                                    if ( !v1398 )
                                    {
                                      v1377 = -1073741801;
LABEL_1925:
                                      if ( v1377 >= 0 )
                                      {
                                        v1574 = v1376;
                                        v1376 = 0LL;
                                      }
                                      if ( v1376 )
                                      {
                                        v1417 = (void *)v1376[1];
                                        if ( v1417 )
                                        {
                                          v1418 = GetProcessHeap();
                                          HeapFree(v1418, 0, v1417);
                                          v1376[1] = 0LL;
                                        }
                                        v1419 = (void *)v1376[3];
                                        if ( v1419 )
                                        {
                                          v1420 = GetProcessHeap();
                                          HeapFree(v1420, 0, v1419);
                                          v1376[3] = 0LL;
                                        }
                                        v1421 = (void *)v1376[5];
                                        if ( v1421 )
                                        {
                                          v1422 = GetProcessHeap();
                                          HeapFree(v1422, 0, v1421);
                                          v1376[5] = 0LL;
                                        }
                                        v1423 = GetProcessHeap();
                                        HeapFree(v1423, 0, v1376);
                                      }
                                      goto LABEL_1935;
                                    }
                                    v1377 = 0;
                                    if ( v1379 )
                                    {
                                      *(_DWORD *)v1398 = (_DWORD)v1545;
                                      v1400 = GetProcessHeap();
                                      v1401 = HeapAlloc(v1400, 8u, v1566);
                                      if ( !v1401 )
                                      {
LABEL_1905:
                                        v1377 = -1073741801;
                                        goto LABEL_1917;
                                      }
                                      v1399[1] = v1401;
                                      memcpy_0(v1401, (const void *)v1379, v1566);
                                    }
                                    else
                                    {
                                      *(_DWORD *)v1398 = 0;
                                      v1398[1] = 0LL;
                                    }
                                    if ( v1384 )
                                    {
                                      *((_DWORD *)v1399 + 4) = (_DWORD)v1544;
                                      v1402 = GetProcessHeap();
                                      v1403 = v1594;
                                      v1404 = HeapAlloc(v1402, 8u, v1594);
                                      if ( !v1404 )
                                        goto LABEL_1905;
                                      v1399[3] = v1404;
                                      v1377 = 0;
                                      memcpy_0(v1404, (const void *)v1384, v1403);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v1399 + 4) = 0;
                                      v1399[3] = 0LL;
                                    }
                                    v1405 = (const void *)v1551;
                                    if ( v1551 )
                                    {
                                      v1406 = v1572;
                                      *((_DWORD *)v1399 + 8) = v1572;
                                      v1407 = v1406;
                                      v1408 = GetProcessHeap();
                                      v1409 = HeapAlloc(v1408, 8u, v1407);
                                      if ( !v1409 )
                                        goto LABEL_1905;
                                      v1399[5] = v1409;
                                      v1377 = 0;
                                      memcpy_0(v1409, v1405, v1407);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v1399 + 8) = 0;
                                      v1399[5] = 0LL;
                                    }
                                    v1376 = v1399;
                                    v1399 = 0LL;
LABEL_1917:
                                    if ( v1399 )
                                    {
                                      v1410 = (void *)v1399[1];
                                      if ( v1410 )
                                      {
                                        v1411 = GetProcessHeap();
                                        HeapFree(v1411, 0, v1410);
                                        v1399[1] = 0LL;
                                      }
                                      v1412 = (void *)v1399[3];
                                      if ( v1412 )
                                      {
                                        v1413 = GetProcessHeap();
                                        HeapFree(v1413, 0, v1412);
                                        v1399[3] = 0LL;
                                      }
                                      v1414 = (void *)v1399[5];
                                      if ( v1414 )
                                      {
                                        v1415 = GetProcessHeap();
                                        HeapFree(v1415, 0, v1414);
                                        v1399[5] = 0LL;
                                      }
                                      v1416 = GetProcessHeap();
                                      HeapFree(v1416, 0, v1399);
                                    }
                                    goto LABEL_1925;
                                  }
LABEL_1863:
                                  v1377 = -1073741762;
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
LABEL_1935:
              v1259 = v1377 | 0x10000000;
              if ( v1259 < 0 )
                goto LABEL_2012;
              v1424 = 0LL;
              v1631 = 0LL;
              v1425 = 0;
              v1717 = 0LL;
              LODWORD(v1545) = 0;
              if ( !v1574 || (v1426 = *((_QWORD *)v1574 + 1), (ii = v1426) == 0) || !*(_DWORD *)v1574 )
              {
                v1425 = -1073741811;
                goto LABEL_1977;
              }
              v1427 = *(unsigned int *)v1574;
              LODWORD(v1544) = 0;
              if ( !v1427 )
                goto LABEL_1974;
              v1428 = v1427 - 8;
              v1594 = v1428;
              v1429 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1428);
              v1551 = (SIZE_T)v1429;
              v1431 = v1429;
              if ( !v1429 )
              {
                v1424 = v1631;
                goto LABEL_1974;
              }
              LOBYTE(v1430) = 0;
              v1546 = 0;
              v1432 = (unsigned __int8 *)v1426;
              v1433 = v1429;
              v1434 = v1428 & 7;
              if ( (v1428 & 7) != 0 )
              {
                v1565 = 0;
                v1557 = -1;
                v1435 = 0;
                v1588 = 0;
                v1436 = 0;
                v1547 = 0;
                LODWORD(v1430) = 56;
                do
                {
                  v1437 = *v1432;
                  if ( v1436 >= 4 )
                    v1435 |= v1437 << v1430;
                  else
                    LODWORD(v1424) = (v1437 << (v1430 - 32)) | (unsigned int)v1424;
                  ++v1436;
                  v1430 = (unsigned int)(v1430 - 8);
                  ++v1432;
                }
                while ( v1436 < v1434 );
                v1588 = v1435;
                LOBYTE(v1430) = 0;
                v1547 = (int)v1424;
                LODWORD(v1424) = (unsigned int)v1424 ^ 0x92F65A5;
                v1438 = v1435 ^ 0x699A899C;
                v1565 = (int)v1424;
                v1439 = 0;
                v1557 = v1438;
                if ( (v1428 & 7) != 0 )
                {
                  do
                  {
                    if ( v1439 >= 4 )
                    {
                      v1438 = __ROL4__(v1438, 8);
                      *(_BYTE *)v1433 = v1438;
                    }
                    else
                    {
                      LODWORD(v1424) = __ROL4__((_DWORD)v1424, 8);
                      *(_BYTE *)v1433 = (_BYTE)v1424;
                    }
                    ++v1439;
                    v1433 = (DirectUI *)((char *)v1433 + 1);
                  }
                  while ( v1439 < v1434 );
                  LODWORD(v1424) = v1565;
                  v1438 = v1557;
                }
                v1440 = v1434 - 4;
                if ( v1434 - 4 > 0 )
                {
                  v1441 = v1438 >> (8 * (4 - v1440)) << (8 * (4 - v1440));
                  v1557 = v1441;
                  goto LABEL_1960;
                }
                v1557 = 0;
                v1441 = 0;
                if ( v1440 >= 0 )
                {
LABEL_1960:
                  v1442 = v1428 >> 3;
                  if ( v1428 >> 3 )
                  {
                    LODWORD(v1430) = v1547;
                    v1443 = (char *)v1433 + 7;
                    v1444 = v1588;
                    v1445 = v1432 + 2;
                    v1446 = v1442;
                    do
                    {
                      v1447 = *(v1445 - 1) | (*(v1445 - 2) << 8);
                      v1448 = v1445[2] << 8;
                      v1449 = *v1445;
                      v1445 += 8;
                      v1450 = *(v1445 - 7) | ((v1449 | (v1447 << 8)) << 8);
                      v1451 = v1450 ^ (unsigned int)v1424;
                      v1452 = *(v1445 - 3) | ((*(v1445 - 4) | ((*(v1445 - 5) | v1448) << 8)) << 8);
                      v1453 = v1451 ^ v1452 ^ v1441 ^ 0xAC987321;
                      v1454 = (__ROL4__(v1453, 10) + 4991 * __ROL4__(v1453 + 1419157410, 5)) ^ v1451;
                      v1455 = (43881 * __ROR4__(v1454 + 133239679, 9) - __ROL4__(v1454, 2)) ^ v1453;
                      v1456 = (24670 * (v1455 - 4991) - (v1455 >> 13)) ^ v1454;
                      v1457 = (2033 * __ROL4__(v1456 ^ 0xAB69, 6) - __ROL4__(v1456, 2)) ^ v1455;
                      v1458 = (133239679 - (v1457 ^ 0xAB69605E)) ^ v1456;
                      v1459 = (43881 * (v1458 ^ 0x137F)) ^ __ROR4__(v1458, 6) ^ v1457;
                      v1460 = (__ROL4__(v1459, 2) + 24670 * __ROR4__(v1459 + 133239679, 15)) ^ v1458;
                      v1461 = (2033 * __ROR4__(v1460 + 1419157410, 14) - __ROL4__(v1460, 8)) ^ v1459;
                      v1462 = __ROR4__(v1461, 10) ^ (4991 * __ROR4__(v1461 ^ 0xAB69605E, 12)) ^ v1460;
                      v1463 = (v1462 >> 10) ^ (43881 * (v1462 ^ 0x7F1)) ^ v1461;
                      v1464 = (2033 * (__ROR4__(~v1463, 5) + 24670)) ^ v1462;
                      v1465 = v1463 ^ (v1464 - 2033) ^ 0xAB69605E;
                      v1466 = ((v1465 >> 2) + 4991 * __ROL4__(v1463 ^ (v1464 - 2033) ^ 0xAB6967AF, 2)) ^ v1464;
                      v1467 = (__ROL4__(v1466, 7) + 43881 * __ROR4__(v1466 - 133239679, 6)) ^ v1465;
                      v1468 = (24670 * (v1467 ^ 0x137F) + __ROR4__(v1467, 9)) ^ v1466;
                      v1469 = (__ROL4__(v1468, 7) + 2033 * __ROL4__(v1468 ^ 0xAB69, 5)) ^ v1467;
                      v1470 = v1468 ^ v1469 ^ 0xAC987321;
                      v1471 = (4991 * (__ROR4__(v1470, 3) - 43881)) ^ v1469;
                      v1472 = (24670 * __ROR4__(v1471 - 133239679, 1) - __ROR4__(v1471, 6)) ^ v1470;
                      v1473 = (__ROL4__(v1472, 14) + 2033 * __ROL4__(v1472 - 1419157410, 3)) ^ v1471;
                      v1474 = (4991 * __ROL4__(v1473 - 1419157410, 15) - __ROR4__(v1473, 14)) ^ v1472;
                      v1475 = (v1474 >> 3) ^ (43881 * (v1474 ^ 0x605E)) ^ v1473;
                      v1557 = v1444 ^ v1475;
                      v1444 = v1452;
                      v1476 = v1430 ^ __ROL4__(v1475, 2) ^ (24670 * __ROL4__(v1475 ^ 0x7F1137F, 4));
                      v1430 = v1450;
                      v1565 = v1476 ^ v1474;
                      *(v1443 - 4) = v1476 ^ v1474;
                      v1565 = __ROR4__(v1565, 8);
                      *v1443 = v1557;
                      v1443 += 8;
                      v1557 = __ROR4__(v1557, 8);
                      *(v1443 - 13) = v1565;
                      v1565 = __ROR4__(v1565, 8);
                      *(v1443 - 9) = v1557;
                      v1557 = __ROR4__(v1557, 8);
                      *(v1443 - 14) = v1565;
                      v1565 = __ROR4__(v1565, 8);
                      *(v1443 - 10) = v1557;
                      v1557 = __ROR4__(v1557, 8);
                      *(v1443 - 15) = v1565;
                      *(v1443 - 11) = v1557;
                      LODWORD(v1424) = __ROR4__(v1565, 8);
                      v1441 = __ROR4__(v1557, 8);
                      v1565 = (int)v1424;
                      v1557 = v1441;
                      --v1446;
                    }
                    while ( v1446 );
                    LOBYTE(v1430) = v1546;
                    v2 = 0;
                    v1425 = (int)v1545;
                    v1428 = v1594;
                    v1431 = (DirectUI *)v1551;
                  }
                  for ( jj = 0LL; jj < v1428; ++jj )
                    LOBYTE(v1430) = *((_BYTE *)v1431 + jj) ^ v1430;
                  if ( (unsigned __int8)v1430 == *(_QWORD *)(v1428 + ii) )
                  {
                    v1478 = (int)v1544;
                    v1424 = v1431;
                    v1631 = v1431;
                    v1431 = 0LL;
                    v1717 = v1428;
                  }
                  else
                  {
                    v1424 = v1631;
                    v1478 = -1073425151;
                  }
                  if ( v1431 )
                  {
                    DirectUI::HFree(v1431, (void *)v1430);
                    v1424 = v1631;
                  }
                  if ( v1478 >= 0 )
                  {
                    v1587 = v1424;
                    v1424 = 0LL;
                    v1631 = 0LL;
                    v1597 = v1717;
                    goto LABEL_1975;
                  }
LABEL_1974:
                  v1425 = -1073741823;
LABEL_1975:
                  if ( v1424 )
                  {
                    v1479 = GetProcessHeap();
                    HeapFree(v1479, 0, v1424);
                    v1631 = 0LL;
                  }
LABEL_1977:
                  v1259 = v1425 | 0x10000000;
                  if ( v1259 < 0 )
                    goto LABEL_2012;
                  LODWORD(dwBytes) = 0;
                  v1551 = (SIZE_T)v1587;
                  if ( v1597 >= 4 )
                  {
                    LODWORD(v1544) = *(_DWORD *)v1587;
                    v1481 = RtlULongLongAdd((unsigned __int64)v1587, 4LL, &v1551);
                    if ( v1481 < 0 )
                      goto LABEL_2011;
                    v1481 = RtlUIntAdd(0, v1480, &dwBytes);
                    if ( v1481 < 0 )
                      goto LABEL_2011;
                    if ( v1597 - (unsigned int)dwBytes >= v1483 )
                    {
                      v1484 = *(unsigned int *)v1551;
                      v1481 = RtlULongLongAdd(v1551, v1482, &v1551);
                      if ( v1481 < 0 )
                        goto LABEL_2011;
                      v1481 = RtlUIntAdd(dwBytes, v1485, &dwBytes);
                      if ( v1481 < 0 )
                        goto LABEL_2011;
                      if ( v1597 - (unsigned int)dwBytes >= (unsigned int)v1484 )
                      {
                        v1481 = RtlUIntAdd(dwBytes, v1484, &dwBytes);
                        if ( v1481 < 0 )
                          goto LABEL_2011;
                        v1487 = (const void *)v1551;
                        if ( (unsigned __int64)v1597 + v1486 >= v1484 + v1551 && v1486 + v1597 - v1484 - v1551 < 8 )
                        {
                          v1588 = 0;
                          v1488 = 0LL;
                          v1481 = 0;
                          if ( !v1551 )
                            goto LABEL_2000;
                          v1481 = RtlULongLongAdd(v1551, (unsigned int)v1484, &v1566);
                          if ( v1481 < 0 )
                            goto LABEL_2008;
                          v1490 = v1566;
                          if ( (unsigned __int64)v1487 < v1566 )
                          {
                            do
                            {
                              v1481 = RtlULongLongAdd(v1489, 4LL, &v1566);
                              if ( v1481 < 0 )
                                goto LABEL_2008;
                              if ( v1566 > v1492 )
                                goto LABEL_2003;
                              v1493 = RtlUIntAdd(4u, *v1491, &v1545);
                              v1481 = v1493;
                              if ( v1493 >= 0 )
                                v1495 = (unsigned int)v1545;
                              v1674 = v1495;
                              if ( v1493 < 0 )
                                goto LABEL_2008;
                              v1481 = RtlULongLongAdd(v1494, v1495, &v1594);
                              if ( v1481 < 0 )
                                goto LABEL_2008;
                              v1489 = v1594;
                              if ( v1594 > v1490 )
                                goto LABEL_2003;
                              ++v1588;
                            }
                            while ( v1594 < v1490 );
                          }
                          if ( v1489 == v1490 )
                          {
LABEL_2000:
                            if ( (_DWORD)v1484 )
                            {
                              v1496 = GetProcessHeap();
                              v1488 = HeapAlloc(v1496, 8u, v1484);
                              if ( !v1488 )
                              {
                                v1481 = -1073741801;
                                goto LABEL_2008;
                              }
                              v1481 = 0;
                            }
                            if ( v1487 )
                              memcpy_0(v1488, v1487, v1484);
                            v1651 = __PAIR64__(v1484, v1588);
                            v1652 = v1488;
LABEL_2008:
                            if ( v1481 < 0 || (_DWORD)v1544 == (_DWORD)v1651 )
                              goto LABEL_2011;
                            goto LABEL_2010;
                          }
LABEL_2003:
                          v1481 = -1073741811;
LABEL_2011:
                          v1259 = v1481 | 0x10000000;
                          goto LABEL_2012;
                        }
                      }
                    }
                  }
LABEL_2010:
                  v1481 = -1073741762;
                  goto LABEL_2011;
                }
                LODWORD(v1424) = (unsigned int)v1424 >> (-8 * v1440) << (-8 * v1440);
              }
              else
              {
                v1547 = 0;
                v1441 = 0;
                v1557 = 0;
              }
              v1565 = (int)v1424;
              goto LABEL_1960;
            }
          }
        }
LABEL_1701:
        v803 = v807;
        v804 = v811;
        goto LABEL_2057;
      }
      if ( v1605 )
      {
        v1566 = (size_t)v1605;
        v10 = RtlULongLongAdd((unsigned __int64)v1605, 4LL, &v1566);
        if ( v10 < 0 )
        {
          v1192 = v1686;
          v1193 = v1769;
        }
        else
        {
          v1193 = (int *)v1566;
          v1686 = v1192;
          if ( !v1192 )
            v1193 = 0LL;
          v1769 = v1193;
        }
        if ( v10 < 0 )
          goto LABEL_1577;
        if ( v1192 != v1191 )
          goto LABEL_1587;
        v1606 = *v1193;
      }
      else
      {
        v10 = -1073741811;
      }
      if ( v10 < 0 )
        goto LABEL_1577;
      v1194 = v1606;
      if ( v1606 == -805306333 )
        v1194 = -2147024774;
      v1606 = v1194;
      if ( v1194 != -2147024774 )
      {
        v10 = v1194;
        if ( v1194 < 0 )
          goto LABEL_1577;
      }
      if ( (_DWORD)v1604 != 6 )
        goto LABEL_1576;
      if ( v1605 )
      {
        v1195 = (unsigned __int64)v1605;
        ii = (SIZE_T)v1605;
        do
        {
          v10 = RtlULongLongAdd(v1195, 4LL, &ii);
          if ( v10 < 0 )
            goto LABEL_1605;
          v10 = RtlULongLongAdd(ii, v1196, &ii);
          if ( v10 < 0 )
            goto LABEL_1605;
          v1195 = ii;
        }
        while ( v1197 == -1 );
        v10 = RtlULongLongAdd(ii, 4LL, &ii);
        if ( v10 < 0 )
        {
LABEL_1605:
          v1198 = v1687;
          v1199 = v1770;
          goto LABEL_1606;
        }
        v1199 = (_QWORD *)ii;
        v1687 = v1198;
        if ( !v1198 )
          v1199 = 0LL;
        v1770 = v1199;
LABEL_1606:
        if ( v10 < 0 )
          goto LABEL_1577;
        if ( v1198 != 8 )
          goto LABEL_1587;
        v1775 = *v1199;
      }
      else
      {
        v10 = -1073741811;
      }
      if ( v10 < 0 )
        goto LABEL_1577;
      if ( v1605 )
      {
        v1200 = (unsigned __int64)v1605;
        ii = (SIZE_T)v1605;
        do
        {
          v10 = RtlULongLongAdd(v1200, 4LL, &ii);
          if ( v10 < 0 )
            goto LABEL_1620;
          v10 = RtlULongLongAdd(ii, v1201, &ii);
          if ( v10 < 0 )
            goto LABEL_1620;
          v1200 = ii;
        }
        while ( (unsigned int)(v1202 + 1) < 2 );
        v10 = RtlULongLongAdd(ii, 4LL, &ii);
        if ( v10 < 0 )
        {
LABEL_1620:
          v1203 = v1662;
          v1204 = v1771;
          goto LABEL_1621;
        }
        v1204 = (_DWORD *)ii;
        v1662 = v1203;
        if ( !v1203 )
          v1204 = 0LL;
        v1771 = v1204;
LABEL_1621:
        if ( v10 < 0 )
          goto LABEL_1577;
        if ( v1203 != 4 )
          goto LABEL_1587;
        v1666 = *v1204;
      }
      else
      {
        v10 = -1073741811;
      }
      if ( v10 < 0 )
        goto LABEL_1577;
      if ( !v1605 )
      {
        v10 = -1073741811;
        goto LABEL_1577;
      }
      v1205 = (unsigned __int64)v1605;
      ii = (SIZE_T)v1605;
      do
      {
        v10 = RtlULongLongAdd(v1205, 4LL, &ii);
        if ( v10 < 0 )
          goto LABEL_1635;
        v10 = RtlULongLongAdd(ii, v1206, &ii);
        if ( v10 < 0 )
          goto LABEL_1635;
        v1205 = ii;
      }
      while ( (unsigned int)(v1207 + 1) < 3 );
      v10 = RtlULongLongAdd(ii, 4LL, &ii);
      if ( v10 < 0 )
      {
LABEL_1635:
        v1209 = v1772;
        goto LABEL_1636;
      }
      v1209 = (const void *)ii;
      v1663 = v1208;
      if ( !v1208 )
        v1209 = 0LL;
      v1772 = v1209;
LABEL_1636:
      if ( v10 < 0 )
        goto LABEL_1577;
      v1210 = (unsigned int *)v1605;
      ii = (SIZE_T)v1605;
      do
      {
        v1211 = *v1210;
        v10 = RtlULongLongAdd((unsigned __int64)v1210, 4LL, &ii);
        if ( v10 < 0 )
          goto LABEL_1645;
        v10 = RtlULongLongAdd(ii, v1211, &ii);
        if ( v10 < 0 )
          goto LABEL_1645;
        v1210 = (unsigned int *)ii;
      }
      while ( (unsigned int)(v1212 + 1) < 4 );
      v10 = RtlULongLongAdd(ii, 4LL, &ii);
      if ( v10 < 0 )
      {
LABEL_1645:
        v1213 = v1664;
        v1214 = v1773;
        goto LABEL_1646;
      }
      v1214 = (unsigned int *)ii;
      v1664 = v1213;
      if ( !v1213 )
        v1214 = 0LL;
      v1773 = v1214;
LABEL_1646:
      if ( v10 < 0 )
      {
        v1215 = v1683;
      }
      else
      {
        if ( v1213 != 4 )
          goto LABEL_1587;
        v1215 = *v1214;
        v1683 = *v1214;
      }
      if ( v10 < 0 )
        goto LABEL_1577;
      v1216 = (unsigned int *)v1605;
      ii = (SIZE_T)v1605;
      do
      {
        v1217 = *v1216;
        v10 = RtlULongLongAdd((unsigned __int64)v1216, 4LL, &ii);
        if ( v10 < 0 )
          goto LABEL_1659;
        v10 = RtlULongLongAdd(ii, v1217, &ii);
        if ( v10 < 0 )
          goto LABEL_1659;
        v1216 = (unsigned int *)ii;
      }
      while ( (unsigned int)(v1220 + 1) < 5 );
      v10 = RtlULongLongAdd(ii, 4LL, &ii);
      if ( v10 < 0 )
      {
LABEL_1659:
        v1221 = v1665;
        v1222 = v1774;
        goto LABEL_1660;
      }
      v1222 = (_DWORD *)ii;
      v1665 = v1221;
      if ( !v1221 )
        v1222 = 0LL;
      v1774 = v1222;
LABEL_1660:
      if ( v10 < 0 )
      {
        v1223 = v1645;
        goto LABEL_1664;
      }
      if ( v1221 == 4 )
      {
        v1223 = *v1222;
        v1645 = *v1222;
LABEL_1664:
        if ( v10 < 0 )
          goto LABEL_1577;
        if ( v1713 == v1775 )
        {
          v1649 = v1666;
          LODWORD(uBytes) = v1215;
          v1592 = v1223;
          if ( (_DWORD)v1545 )
          {
            if ( (unsigned int)v1545 < v1215 || (unsigned int)v1545 < v1219 )
            {
              v10 = -2147024774;
              goto LABEL_1577;
            }
            memcpy_0((void *)pcchLength, v1209, v1219);
            v1218 = v1606;
          }
          if ( v1218 )
            v10 = v1218;
          goto LABEL_1577;
        }
        goto LABEL_1576;
      }
LABEL_1587:
      v10 = -1073741789;
      goto LABEL_1577;
    }
    v1702 = 0;
    v1577 = 0LL;
    v1578 = 0LL;
    v31 = 0LL;
    v1655 = 0LL;
    v32 = 0LL;
    v1656 = 0LL;
    v1737 = &unk_1805EC690;
    v1723 = 160LL;
    v33 = GetProcessHeap();
    v34 = HeapAlloc(v33, 8u, 0xA0uLL);
    v35 = v34;
    if ( !v34 )
      goto LABEL_680;
    memcpy_0(v34, v1737, v1723);
    v36 = (unsigned int)v1723;
    v31 = v35;
    v1542 = v35;
    v1747 = &unk_1805EC5E0;
    v1724 = 8LL;
    v37 = GetProcessHeap();
    v38 = HeapAlloc(v37, 8u, 8uLL);
    v39 = v38;
    if ( !v38 )
    {
LABEL_680:
      v474 = v1578;
      v1577 = 0LL;
      if ( v1578 )
      {
        v475 = GetProcessHeap();
        HeapFree(v475, 0, v474);
        v1578 = 0LL;
      }
      v476 = v1656;
      v1655 = 0LL;
      if ( v1656 )
      {
        v477 = GetProcessHeap();
        HeapFree(v477, 0, v476);
        v1656 = 0LL;
      }
      if ( v31 )
      {
        v478 = GetProcessHeap();
        HeapFree(v478, 0, v31);
      }
      if ( v32 )
      {
        v479 = GetProcessHeap();
        HeapFree(v479, 0, v32);
      }
      goto LABEL_688;
    }
    memcpy_0(v38, v1747, v1724);
    v40 = v1724;
    v32 = v39;
    ii = (SIZE_T)v39;
    v1748 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v1545) < 0 )
      goto LABEL_679;
    v1608 = (int)v1545;
    if ( (int)RtlUIntAdd(0, (int)v1545, &dwBytes) < 0 )
      goto LABEL_679;
    if ( (int)RtlUIntAdd(v41, v36, &v1545) < 0 )
      goto LABEL_679;
    v1608 = (int)v1545;
    v42 = RtlUIntAdd(dwBytes, (int)v1545, &dwBytes);
    if ( (v44 | v42) < 0 )
      goto LABEL_679;
    if ( (int)RtlUIntAdd(v43, v40, &v1545) < 0 )
      goto LABEL_679;
    v1608 = (int)v1545;
    v45 = RtlUIntAdd(dwBytes, (int)v1545, &dwBytes);
    if ( (v47 | v45) < 0 )
      goto LABEL_679;
    if ( (int)RtlUIntAdd(v46, v46 + 4, &v1545) < 0 )
      goto LABEL_679;
    v1608 = (int)v1545;
    v48 = RtlUIntAdd(dwBytes, (int)v1545, &dwBytes);
    if ( (v49 | v48) < 0 )
      goto LABEL_679;
    HIDWORD(v1577) = dwBytes;
    v50 = dwBytes;
    v51 = GetProcessHeap();
    v52 = HeapAlloc(v51, 8u, v50);
    if ( !v52 )
      goto LABEL_679;
    v1578 = v52;
    LODWORD(v1577) = 0;
    v1688 = 4;
    if ( (int)RtlULongLongAdd((unsigned __int64)v52, 4LL, &v1585) < 0
      || v53 + 2 > (unsigned int *)((char *)v53 + HIDWORD(v1577)) )
    {
      goto LABEL_679;
    }
    v55 = v1585;
    *v53 = v54;
    *v55 = v1688;
    v56 = v1577 + 1;
    LODWORD(v1577) = v1577 + 1;
    if ( (_DWORD)v36 )
    {
      if ( !v1578 )
      {
        if ( (int)RtlUIntAdd(v54, v36, &v1545) < 0 )
          goto LABEL_679;
        v1691 = (int)v1545;
        if ( (int)RtlUIntAdd(HIDWORD(v1577), (int)v1545, (_DWORD *)&v1577 + 1) < 0 )
          goto LABEL_679;
        v56 = v1577 + 1;
        LODWORD(v1577) = v1577 + 1;
        goto LABEL_661;
      }
      v458 = (int *)v1578;
      v1574 = v1578;
      if ( v56 )
      {
        while ( (int)RtlUIntAdd(4u, *v458, &v1545) >= 0 )
        {
          v1691 = (int)v1545;
          if ( (int)RtlULongLongAdd(v459, (unsigned int)v1545, &v1574) < 0 )
            break;
          v458 = (int *)v1574;
          if ( v461 + 1 >= v460 )
            goto LABEL_656;
        }
        goto LABEL_679;
      }
LABEL_656:
      v462 = RtlULongLongAdd((unsigned __int64)v458, 4LL, &v1585);
      if ( v462 < 0 || (char *)v463 + v36 + 4 > (char *)v1578 + HIDWORD(v1577) )
        goto LABEL_679;
      v464 = v1585;
      *v463 = v36;
      memcpy_0(v464, v35, v36);
      v54 = 4;
      v56 = v1577 + 1;
      LODWORD(v1577) = v1577 + 1;
    }
    else
    {
      v462 = -1073741811;
    }
    if ( v462 < 0 )
      goto LABEL_679;
LABEL_661:
    if ( v40 )
    {
      if ( !v1578 )
      {
        if ( (int)RtlUIntAdd(v54, v40, &v1545) < 0 )
          goto LABEL_679;
        v1692 = (int)v1545;
        if ( (int)RtlUIntAdd(HIDWORD(v1577), (int)v1545, (_DWORD *)&v1577 + 1) < 0 )
          goto LABEL_679;
        v56 = v1577 + 1;
        LODWORD(v1577) = v1577 + 1;
        goto LABEL_676;
      }
      v466 = (int *)v1578;
      v1574 = v1578;
      if ( v56 )
      {
        while ( (int)RtlUIntAdd(4u, *v466, &v1545) >= 0 )
        {
          v1692 = (int)v1545;
          if ( (int)RtlULongLongAdd(v467, (unsigned int)v1545, &v1574) < 0 )
            break;
          v466 = (int *)v1574;
          if ( v469 + 1 >= v468 )
            goto LABEL_670;
        }
        goto LABEL_679;
      }
LABEL_670:
      v470 = RtlULongLongAdd((unsigned __int64)v466, 4LL, &v1585);
      if ( v470 < 0 || (char *)v471 + v40 + 4 > (char *)v1578 + HIDWORD(v1577) )
        goto LABEL_679;
      v472 = v1585;
      *v471 = v40;
      memcpy_0(v472, v39, v40);
      v56 = v1577 + 1;
      LODWORD(v1577) = v1577 + 1;
    }
    else
    {
      v470 = -1073741811;
    }
    if ( v470 < 0 )
      goto LABEL_679;
    v465 = 4;
LABEL_676:
    v1749 = v1748;
    if ( v1578 )
    {
      v483 = (int *)v1578;
      v1574 = v1578;
      if ( v56 )
      {
        while ( (int)RtlUIntAdd(4u, *v483, &v1545) >= 0 )
        {
          v1695 = (int)v1545;
          if ( (int)RtlULongLongAdd(v484, (unsigned int)v1545, &v1574) < 0 )
            break;
          v483 = (int *)v1574;
          if ( v486 + 1 >= v485 )
            goto LABEL_698;
        }
        goto LABEL_679;
      }
LABEL_698:
      if ( (int)RtlULongLongAdd((unsigned __int64)v483, 4LL, &v1585) < 0
        || v487 + 3 > (_DWORD *)((char *)v1578 + HIDWORD(v1577)) )
      {
        goto LABEL_679;
      }
      v488 = v1585;
      *v487 = 8;
      *v488 = v1749;
    }
    else
    {
      if ( (int)RtlUIntAdd(v465, 8, &v1545) < 0 )
        goto LABEL_679;
      v1695 = (int)v1545;
      if ( (int)RtlUIntAdd(HIDWORD(v1577), (int)v1545, (_DWORD *)&v1577 + 1) < 0 )
        goto LABEL_679;
    }
    LODWORD(v1577) = v1577 + 1;
    if ( (int)RtlUIntAdd(v473, v473, &v1545) >= 0 )
    {
      v1698 = (int)v1545;
      LODWORD(v1544) = (_DWORD)v1545;
      if ( (int)RtlUIntAdd(v489, 8, &v1545) >= 0 )
      {
        v1698 = (int)v1545;
        if ( (int)RtlUIntAdd(v490, (int)v1545, &v1544) >= 0 )
        {
          v491 = 0LL;
          v1659 = 0LL;
          v1551 = 0LL;
          v492 = 0;
          v1574 = 0LL;
          v493 = 0;
          v494 = 0LL;
          v1566 = 0LL;
          v1581 = 0;
          v1587 = 0LL;
          v1548 = 0LL;
          v1599 = 0;
          v1725 = __rdtsc();
          v1589 = 8;
          v495 = RtlUIntAdd(8u, SHIDWORD(v1577), &v1589);
          if ( v495 >= 0 )
          {
            v496 = (v1589 + 7) & 0xFFFFFFF8;
            if ( v496 >= v1589 )
            {
              v1589 = (v1589 + 7) & 0xFFFFFFF8;
              v497 = v496;
              v498 = GetProcessHeap();
              v499 = HeapAlloc(v498, 8u, v497);
              if ( v499 )
              {
                v1573 = (SIZE_T)v499;
                *v499 = v1577;
                v495 = RtlULongLongAdd((unsigned __int64)v499, 4LL, &v1573);
                if ( v495 >= 0 )
                {
                  v501 = v1573;
                  *(_DWORD *)v1573 = HIDWORD(v1577);
                  v495 = RtlULongLongAdd(v501, v500, &v1573);
                  if ( v495 >= 0 )
                  {
                    *(_QWORD *)((char *)v499 + v1589 - 8) = v1725;
                    memcpy_0((void *)v1573, v1578, HIDWORD(v1577));
                    v492 = v1589;
                    v1551 = (SIZE_T)v499;
                    v499 = 0LL;
                  }
                }
                if ( v499 )
                {
                  v502 = GetProcessHeap();
                  HeapFree(v502, 0, v499);
                }
                v491 = v1551;
              }
              else
              {
                v495 = -1073741801;
                v491 = 0LL;
              }
            }
            else
            {
              v495 = -1073741675;
            }
          }
          v503 = v495 | 0x10000000;
          if ( v503 < 0 )
            goto LABEL_1004;
          v1751 = 0LL;
          v504 = 0LL;
          v1752 = 0LL;
          v1753 = 0LL;
          v1754 = 0LL;
          v1694 = 0LL;
          v1750 = 0LL;
          if ( v491 )
          {
            v506 = v492;
            pcchLength = v492;
            if ( v492
              && (v1573 = v492 + 8LL,
                  v507 = DirectUI::HAlloc((DirectUI *)v1573),
                  v1579 = (size_t)v507,
                  (v508 = v507) != 0LL) )
            {
              v509 = 0;
              for ( kk = 0LL; kk < v492; ++kk )
                v509 ^= *(_BYTE *)(kk + v491);
              v511 = (unsigned __int8 *)v491;
              v1569 = 0;
              v512 = -1;
              v1547 = 0;
              v1559 = -1;
              LODWORD(dwBytes) = 0;
              v513 = v507;
              v514 = 0;
              v515 = v506 & 7;
              if ( (v506 & 7) != 0 )
              {
                LODWORD(dwBytes) = 0;
                v516 = 0;
                v1547 = 0;
                v517 = 0;
                v518 = 56;
                do
                {
                  v519 = *v511;
                  if ( v517 >= 4 )
                    v516 |= v519 << v518;
                  else
                    v493 |= v519 << (v518 - 32);
                  ++v517;
                  v518 -= 8;
                  ++v511;
                }
                while ( v517 < v515 );
                LODWORD(dwBytes) = v493;
                v1547 = v516;
                v520 = v516 ^ 0x42F6B18D;
                v514 = v493 ^ 0xB17A307A;
                v1559 = v520;
                v1569 = v493 ^ 0xB17A307A;
                v521 = 0;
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
                  v514 = v1569;
                  v520 = v1559;
                }
                v522 = v515 - 4;
                if ( v515 - 4 <= 0 )
                {
                  v512 = 0;
                  v1559 = 0;
                  if ( v522 < 0 )
                  {
                    v514 = v514 >> (-8 * v522) << (-8 * v522);
                    v1569 = v514;
                  }
                }
                else
                {
                  v512 = v520 >> (8 * (4 - v522)) << (8 * (4 - v522));
                  v1559 = v512;
                }
              }
              v523 = v506 >> 3;
              if ( v506 >> 3 )
              {
                v524 = v1547;
                v525 = v511 + 2;
                v526 = dwBytes;
                v527 = v513 + 7;
                do
                {
                  v528 = *(v525 - 1) | (*(v525 - 2) << 8);
                  v529 = v525[2] << 8;
                  v530 = *v525;
                  v525 += 8;
                  v531 = *(v525 - 7) | ((v530 | (v528 << 8)) << 8);
                  v532 = *(v525 - 3) | ((*(v525 - 4) | ((*(v525 - 5) | v529) << 8)) << 8);
                  v533 = v532 ^ v512;
                  v534 = v514 ^ v531 ^ (v533 - 19032) ^ 0xC81ECB17;
                  v535 = (__ROR4__(v534, 7) + 45493 * __ROR4__(v514 ^ v531 ^ (v533 - 19032), 15)) ^ v533;
                  v536 = (51991 * __ROR4__(v535 - 1313519016, 9) - __ROR4__(v535, 10)) ^ v534;
                  v537 = (__ROL4__(v536, 5) + 51230 * __ROL4__(v536 ^ 0xCB17, 4)) ^ v535;
                  v538 = (-937506025 - (v537 ^ 0xB1B54A58)) ^ v536;
                  v539 = (45493 * (v538 - 19032) - (v538 >> 6)) ^ v537;
                  v540 = (19032 * (__ROR4__(v539, 15) ^ 0xCB17)) ^ v538;
                  v541 = (51991 * (__ROR4__(~v540, 3) + 51230)) ^ v539;
                  v542 = (v541 + 937486993) ^ v540;
                  v543 = (45493 * (v542 ^ 0xC81E)) ^ __ROR4__(v542, 10) ^ v541;
                  v544 = __ROR4__(v543, 3) ^ (51991 * __ROL4__(v543 ^ 0x4A58, 6)) ^ v542;
                  v545 = (19032 * (__ROR4__(v544, 15) - 51230)) ^ v543;
                  v546 = (v545 >> 15) ^ (19032 * __ROL4__(v545 - 51991, 3)) ^ (v545 >> 1) ^ (19032 * (v545 ^ 0xC81E)) ^ v544;
                  v547 = (45493 * (v546 - 51991) - (v546 >> 13)) ^ v545;
                  v548 = __ROR4__(v547, 11) ^ (51991 * __ROR4__(-1313519016 - v547, 9)) ^ v546;
                  v549 = (v548 + 1313467786) ^ v547;
                  v550 = (19032 * (v549 ^ 0xB1B5) - __ROR4__(v549, 7)) ^ v548;
                  v551 = (45493 * __ROL4__(v550 ^ 0xC81E, 4) - __ROR4__(v550, 16)) ^ v549;
                  v552 = (__ROR4__(v551, 4) + 51991 * __ROR4__(-1313519016 - v551, 10)) ^ v550;
                  v553 = __ROR4__(v552, 9) ^ (51230 * __ROR4__(v552 + 1313519016, 4)) ^ v551;
                  v554 = (19032 * __ROL4__(v553 ^ 0xC81ECB17, 8) - __ROL4__(v553, 2)) ^ v552;
                  v555 = (45493 * __ROR4__(-937506025 - v554, 11) - __ROR4__(v554, 12)) ^ v553;
                  v556 = (v555 >> 8) ^ (51991 * (v555 ^ 0xB1B5)) ^ v554;
                  v1569 = v526 ^ v556;
                  v526 = v531;
                  v1559 = v524 ^ v556 ^ v555 ^ 0x79AB814F;
                  v524 = v532;
                  *(v527 - 4) = v1569;
                  v1569 = __ROR4__(v1569, 8);
                  *v527 = v1559;
                  v527 += 8;
                  v1559 = __ROR4__(v1559, 8);
                  *(v527 - 13) = v1569;
                  v1569 = __ROR4__(v1569, 8);
                  *(v527 - 9) = v1559;
                  v1559 = __ROR4__(v1559, 8);
                  *(v527 - 14) = v1569;
                  v1569 = __ROR4__(v1569, 8);
                  *(v527 - 10) = v1559;
                  v1559 = __ROR4__(v1559, 8);
                  *(v527 - 15) = v1569;
                  *(v527 - 11) = v1559;
                  v514 = __ROR4__(v1569, 8);
                  v512 = __ROR4__(v1559, 8);
                  v1569 = v514;
                  v1559 = v512;
                  --v523;
                }
                while ( v523 );
                v506 = pcchLength;
                v504 = 0LL;
                v508 = (char *)v1579;
              }
              *(_QWORD *)&v508[v506] = v509;
              v557 = v1573;
              v1750 = v1573;
              v1694 = v508;
              v1751 = &qword_1805EC5E8;
              v1752 = 8LL;
              v1754 = 160LL;
              v1753 = xmmword_1805EC5F0;
              v558 = GetProcessHeap();
              v559 = HeapAlloc(v558, 8u, 0x30uLL);
              v560 = v559;
              if ( v559 )
              {
                *v559 = v557;
                v561 = GetProcessHeap();
                v562 = HeapAlloc(v561, 8u, v557);
                if ( !v562 )
                  goto LABEL_745;
                *((_QWORD *)v560 + 1) = v562;
                memcpy_0(v562, v508, v557);
                v560[4] = 160;
                v563 = GetProcessHeap();
                v564 = HeapAlloc(v563, 8u, 0xA0uLL);
                if ( !v564 )
                  goto LABEL_745;
                *((_QWORD *)v560 + 3) = v564;
                *v564 = xmmword_1805EC5F0[0];
                v564[1] = xmmword_1805EC5F0[1];
                v564[2] = xmmword_1805EC5F0[2];
                v564[3] = xmmword_1805EC5F0[3];
                v564[4] = xmmword_1805EC5F0[4];
                v564[5] = xmmword_1805EC5F0[5];
                v564[6] = xmmword_1805EC5F0[6];
                v564[7] = xmmword_1805EC5F0[7];
                v564[8] = xmmword_1805EC5F0[8];
                v564[9] = xmmword_1805EC5F0[9];
                v560[8] = 8;
                v565 = GetProcessHeap();
                v566 = HeapAlloc(v565, 8u, 8uLL);
                if ( v566 )
                {
                  *((_QWORD *)v560 + 5) = v566;
                  v504 = v560;
                  *v566 = qword_1805EC5E8;
                  v505 = 0;
                  v560 = 0LL;
                }
                else
                {
LABEL_745:
                  v505 = -1073741801;
                }
                if ( v560 )
                {
                  v567 = (void *)*((_QWORD *)v560 + 1);
                  if ( v567 )
                  {
                    v568 = GetProcessHeap();
                    HeapFree(v568, 0, v567);
                    *((_QWORD *)v560 + 1) = 0LL;
                  }
                  v569 = (void *)*((_QWORD *)v560 + 3);
                  if ( v569 )
                  {
                    v570 = GetProcessHeap();
                    HeapFree(v570, 0, v569);
                    *((_QWORD *)v560 + 3) = 0LL;
                  }
                  v571 = (void *)*((_QWORD *)v560 + 5);
                  if ( v571 )
                  {
                    v572 = GetProcessHeap();
                    HeapFree(v572, 0, v571);
                    *((_QWORD *)v560 + 5) = 0LL;
                  }
                  v573 = GetProcessHeap();
                  HeapFree(v573, 0, v560);
                }
              }
              else
              {
                v505 = -1073741801;
              }
              v493 = 0;
              if ( v505 >= 0 )
              {
                v1659 = v504;
                v504 = 0LL;
              }
            }
            else
            {
              v505 = -1073741823;
            }
            v574 = v1694;
            if ( v1694 )
            {
              v575 = GetProcessHeap();
              HeapFree(v575, 0, v574);
              v1694 = 0LL;
            }
            if ( v504 )
            {
              v576 = (void *)v504[1];
              if ( v576 )
              {
                v577 = GetProcessHeap();
                HeapFree(v577, 0, v576);
                v504[1] = 0LL;
              }
              v578 = (void *)v504[3];
              if ( v578 )
              {
                v579 = GetProcessHeap();
                HeapFree(v579, 0, v578);
                v504[3] = 0LL;
              }
              v580 = (void *)v504[5];
              if ( v580 )
              {
                v581 = GetProcessHeap();
                HeapFree(v581, 0, v580);
                v504[5] = 0LL;
              }
              v582 = GetProcessHeap();
              HeapFree(v582, 0, v504);
            }
            v494 = 0LL;
          }
          else
          {
            v505 = -1073741811;
          }
          v503 = v505 | 0x10000000;
          if ( v503 < 0 )
            goto LABEL_1004;
          v583 = (const void **)v1659;
          LODWORD(dwBytes) = 4;
          v584 = RtlUIntAdd(4u, *(_DWORD *)v1659, &dwBytes);
          if ( v584 < 0
            || (v584 = RtlUIntAdd(dwBytes, 4, &dwBytes), v584 < 0)
            || (v584 = RtlUIntAdd(dwBytes, *((_DWORD *)v583 + 4), &dwBytes), v584 < 0)
            || (v584 = RtlUIntAdd(dwBytes, 4, &dwBytes), v584 < 0) )
          {
            v585 = v1609;
          }
          else
          {
            v584 = RtlUIntAdd(dwBytes, *((_DWORD *)v583 + 8), &dwBytes);
            v585 = v1609;
            if ( v584 >= 0 )
              v585 = dwBytes;
            v1609 = v585;
          }
          if ( v584 >= 0 )
          {
            v586 = v585;
            v587 = GetProcessHeap();
            v588 = HeapAlloc(v587, 8u, v586);
            if ( v588 )
            {
              *v588 = *(_DWORD *)v583;
              mm = v588;
              v584 = RtlULongLongAdd((unsigned __int64)v588, 4LL, &mm);
              if ( v584 >= 0 )
              {
                memcpy_0(mm, v583[1], *(unsigned int *)v583);
                v584 = RtlULongLongAdd((unsigned __int64)mm, *(unsigned int *)v583, &mm);
                if ( v584 >= 0 )
                {
                  v589 = mm;
                  *(_DWORD *)mm = *((_DWORD *)v583 + 4);
                  v584 = RtlULongLongAdd((unsigned __int64)v589, 4LL, &mm);
                  if ( v584 >= 0 )
                  {
                    memcpy_0(mm, v583[3], *((unsigned int *)v583 + 4));
                    v584 = RtlULongLongAdd((unsigned __int64)mm, *((unsigned int *)v583 + 4), &mm);
                    if ( v584 >= 0 )
                    {
                      v590 = mm;
                      *(_DWORD *)mm = *((_DWORD *)v583 + 8);
                      v584 = RtlULongLongAdd((unsigned __int64)v590, 4LL, &mm);
                      if ( v584 >= 0 )
                      {
                        memcpy_0(mm, v583[5], *((unsigned int *)v583 + 8));
                        v584 = RtlULongLongAdd((unsigned __int64)mm, *((unsigned int *)v583 + 8), &mm);
                        if ( v584 >= 0 )
                        {
                          v493 = v1609;
                          v1574 = v588;
                          v588 = 0LL;
                        }
                      }
                    }
                  }
                }
              }
              if ( v588 )
              {
                v591 = GetProcessHeap();
                HeapFree(v591, 0, v588);
              }
            }
            else
            {
              v584 = -1073741801;
            }
          }
          v503 = v584 | 0x10000000;
          if ( v503 < 0 )
            goto LABEL_1004;
          v592 = 0;
          v1755 = 0LL;
          v1700 = 0;
          v1699 = 0;
          v1756 = 0LL;
          v1610 = 8;
          v593 = RtlUIntAdd(8u, (int)v1544, &v1610);
          v503 = v593 | 0x10000000;
          if ( v593 >= 0 )
          {
            v595 = (v1610 + 7) & 0xFFFFFFF8;
            if ( v595 >= v1610 )
            {
              v1639 = (v1610 + 7) & 0xFFFFFFF8;
              v596 = RtlUIntAdd(v595, v594, &v1639);
              v597 = v1640;
              v503 = v596;
              if ( v596 >= 0 )
                v597 = v1639;
              v1640 = v597;
            }
            else
            {
              v503 = -1073741675;
            }
            if ( v503 < 0 )
              goto LABEL_1004;
            if ( !v1578 || (unsigned int)v1577 <= 1 )
              goto LABEL_801;
            v598 = (unsigned int *)v1578;
            mm = v1578;
            while ( 1 )
            {
              v599 = *v598;
              v503 = RtlULongLongAdd((unsigned __int64)v598, 4LL, &mm);
              if ( v503 < 0 )
                break;
              v503 = RtlULongLongAdd((unsigned __int64)mm, v599, &mm);
              if ( v503 < 0 )
                break;
              v598 = (unsigned int *)mm;
              if ( v600 != -1 )
              {
                v503 = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
                if ( v503 >= 0 )
                {
                  v602 = mm;
                  v1699 = v601;
                  if ( !v601 )
                    v602 = 0LL;
                  v1755 = v602;
                }
                break;
              }
            }
            if ( v503 < 0 )
              goto LABEL_1004;
            if ( (unsigned int)v1577 > 2 )
            {
              v603 = (unsigned int *)v1578;
              mm = v1578;
              while ( 1 )
              {
                v604 = *v603;
                v503 = RtlULongLongAdd((unsigned __int64)v603, 4LL, &mm);
                if ( v503 < 0 )
                  break;
                v503 = RtlULongLongAdd((unsigned __int64)mm, v604, &mm);
                if ( v503 < 0 )
                  break;
                v603 = (unsigned int *)mm;
                if ( (unsigned int)(v606 + 1) >= 2 )
                {
                  v503 = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
                  if ( v503 >= 0 )
                  {
                    v608 = mm;
                    v592 = v607;
                    if ( !v607 )
                      v608 = 0LL;
                    v1700 = v607;
                    v1756 = v608;
                  }
                  break;
                }
              }
              if ( v503 < 0 )
                goto LABEL_1004;
              LODWORD(dwBytes) = 4;
              v503 = RtlUIntAdd(4u, v605, &dwBytes);
              if ( v503 < 0
                || (v503 = RtlUIntAdd(dwBytes, 4, &dwBytes), v503 < 0)
                || (v503 = RtlUIntAdd(dwBytes, v609, &dwBytes), v503 < 0)
                || (v503 = RtlUIntAdd(dwBytes, 4, &dwBytes), v503 < 0) )
              {
                v610 = v1641;
              }
              else
              {
                v503 = RtlUIntAdd(dwBytes, v592, &dwBytes);
                v610 = v1641;
                if ( v503 >= 0 )
                  v610 = dwBytes;
                v1641 = v610;
              }
              if ( v503 < 0 )
                goto LABEL_1004;
              if ( v610 > 0x400000 )
              {
                v503 = -2147418113;
LABEL_1004:
                v739 = (void *)v1551;
                if ( v1551 )
                {
                  v740 = GetProcessHeap();
                  HeapFree(v740, 0, v739);
                }
                v741 = v1659;
                if ( v1659 )
                {
                  v742 = (void *)*((_QWORD *)v1659 + 1);
                  if ( v742 )
                  {
                    v743 = GetProcessHeap();
                    HeapFree(v743, 0, v742);
                    v741[1] = 0LL;
                  }
                  v744 = (void *)v741[3];
                  if ( v744 )
                  {
                    v745 = GetProcessHeap();
                    HeapFree(v745, 0, v744);
                    v741[3] = 0LL;
                  }
                  v746 = (void *)v741[5];
                  if ( v746 )
                  {
                    v747 = GetProcessHeap();
                    HeapFree(v747, 0, v746);
                    v741[5] = 0LL;
                  }
                  v748 = GetProcessHeap();
                  HeapFree(v748, 0, v741);
                  v1659 = 0LL;
                }
                v749 = v1574;
                if ( v1574 )
                {
                  v750 = GetProcessHeap();
                  HeapFree(v750, 0, v749);
                }
                v751 = (void *)v1566;
                if ( v1566 )
                {
                  v752 = GetProcessHeap();
                  HeapFree(v752, 0, v751);
                }
                v753 = v1587;
                if ( v1587 )
                {
                  v754 = (void *)*((_QWORD *)v1587 + 1);
                  if ( v754 )
                  {
                    v755 = GetProcessHeap();
                    HeapFree(v755, 0, v754);
                    v753[1] = 0LL;
                  }
                  v756 = (void *)v753[3];
                  if ( v756 )
                  {
                    v757 = GetProcessHeap();
                    HeapFree(v757, 0, v756);
                    v753[3] = 0LL;
                  }
                  v758 = (void *)v753[5];
                  if ( v758 )
                  {
                    v759 = GetProcessHeap();
                    HeapFree(v759, 0, v758);
                    v753[5] = 0LL;
                  }
                  v760 = GetProcessHeap();
                  HeapFree(v760, 0, v753);
                }
                v761 = (void *)v1548;
                if ( v1548 )
                {
                  v762 = GetProcessHeap();
                  HeapFree(v762, 0, v761);
                }
                if ( v503 >= 0 )
                {
                  if ( (_DWORD)v1655 )
                  {
                    v763 = (unsigned int *)v1656;
                    if ( v1656 )
                    {
                      v1566 = (size_t)v1656;
                      if ( (int)RtlULongLongAdd((unsigned __int64)v1656, 4LL, &v1566) >= 0 )
                      {
                        v767 = (int *)v1566;
                        v1788 = v764;
                        if ( !v764 )
                          v767 = 0LL;
                        v1810 = v767;
                        if ( v764 == (_DWORD)v766 )
                        {
                          v1702 = *v767;
                          if ( v1702 >= 0 && v765 > 1 )
                          {
                            for ( mm = v763;
                                  (int)RtlULongLongAdd((unsigned __int64)v763, v766, &mm) >= 0
                               && (int)RtlULongLongAdd((unsigned __int64)mm, *v763, &mm) >= 0;
                                  v763 = (unsigned int *)mm )
                            {
                              if ( v768 != -1 )
                              {
                                if ( (int)RtlULongLongAdd((unsigned __int64)mm, v766, &mm) >= 0 )
                                {
                                  v770 = mm;
                                  v1790 = v769;
                                  if ( !v769 )
                                    v770 = 0LL;
                                  v1811 = v770;
                                  if ( v769 == 8 )
                                    v1812 = *v770;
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
                v31 = v1542;
                v32 = (void *)ii;
                goto LABEL_680;
              }
              v1581 = v610;
            }
            else
            {
LABEL_801:
              v503 = -1073741811;
            }
          }
          if ( v503 < 0 )
            goto LABEL_1004;
          v611 = v1581;
          v612 = 0;
          v613 = GetProcessHeap();
          v614 = (unsigned int *)HeapAlloc(v613, 8u, v611);
          if ( v614 )
          {
            v494 = v614;
            v1566 = (size_t)v614;
          }
          else
          {
            v612 = -1073741801;
          }
          v503 = v612 | 0x10000000;
          if ( v503 < 0 )
            goto LABEL_1004;
          if ( !v1574 || !v494 )
          {
            v503 = -2147024809;
            goto LABEL_1004;
          }
          v1801[0] = v1574;
          v1803 = v1581;
          v1802 = v493;
          v1801[1] = v494;
          v1804 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v617 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v618 = ((__int64 (__fastcall *)(__int64, _QWORD *))v617)(134LL, v1801);
            v616 = v1581;
            v503 = v618 | 0x10000000;
            if ( v618 >= 0 )
              v616 = v1803;
            v1581 = v616;
          }
          else
          {
            v615 = GetLastError();
            v503 = v615;
            if ( v615 > 0 )
              v503 = (unsigned __int16)v615 | 0x80070000;
            if ( v503 >= 0 )
              v503 = -2147467259;
            v616 = v1581;
          }
          if ( v503 == -805306333 )
          {
            v503 = -2147024774;
            goto LABEL_1004;
          }
          if ( v503 < 0 )
            goto LABEL_1004;
          v619 = 0LL;
          if ( v616 < 4 )
            goto LABEL_856;
          v621 = *v494;
          LODWORD(v1545) = *v494;
          v622 = -1LL;
          if ( v494 + 1 >= v494 )
            v622 = (unsigned __int64)(v494 + 1);
          v620 = v494 + 1 < v494 ? 0xC0000095 : 0;
          if ( v494 + 1 >= v494 )
          {
            if ( v616 - 4 < v621 )
              goto LABEL_856;
            v623 = -1LL;
            v1579 = v621;
            v624 = v622 + v621;
            if ( v624 >= v622 )
              v623 = v622 + v621;
            v620 = v624 < v622 ? 0xC0000095 : 0;
            if ( v624 >= v622 )
            {
              v625 = -1;
              if ( v621 < 0xFFFFFFFC )
                v625 = v621 + 4;
              v620 = v621 >= 0xFFFFFFFC ? 0xC0000095 : 0;
              if ( v621 + 4 >= 4 )
              {
                if ( v616 - v625 < 4 )
                  goto LABEL_856;
                v626 = *(_DWORD *)v623;
                LODWORD(v1544) = *(_DWORD *)v623;
                v627 = -1LL;
                if ( v623 + 4 >= v623 )
                  v627 = v623 + 4;
                v620 = v623 + 4 < v623 ? 0xC0000095 : 0;
                if ( v623 + 4 >= v623 )
                {
                  v628 = v625 + 4;
                  v629 = -1;
                  if ( v625 + 4 >= v625 )
                    v629 = v625 + 4;
                  v620 = v628 < v625 ? 0xC0000095 : 0;
                  if ( v628 >= v625 )
                  {
                    if ( v616 - v629 < v626 )
                      goto LABEL_856;
                    v630 = -1LL;
                    pcchLength = v626;
                    v631 = v627 + v626;
                    if ( v631 >= v627 )
                      v630 = v627 + v626;
                    v620 = v631 < v627 ? 0xC0000095 : 0;
                    if ( v631 >= v627 )
                    {
                      v632 = v626 + v629;
                      v633 = -1;
                      if ( v626 + v629 >= v629 )
                        v633 = v626 + v629;
                      v620 = v632 < v629 ? 0xC0000095 : 0;
                      if ( v632 >= v629 )
                      {
                        if ( v616 - v633 < 4 )
                          goto LABEL_856;
                        v634 = *(unsigned int *)v630;
                        v635 = -1LL;
                        if ( v630 + 4 >= v630 )
                          v635 = v630 + 4;
                        v1573 = v635;
                        v620 = v630 + 4 < v630 ? 0xC0000095 : 0;
                        if ( v630 + 4 >= v630 )
                        {
                          v636 = v633 + 4;
                          v637 = -1;
                          if ( v633 + 4 >= v633 )
                            v637 = v633 + 4;
                          v620 = v636 < v633 ? 0xC0000095 : 0;
                          if ( v636 >= v633 )
                          {
                            if ( v616 - v637 < (unsigned int)v634 )
                              goto LABEL_856;
                            v638 = v637 + v634;
                            v639 = -1;
                            if ( v637 + (unsigned int)v634 >= v637 )
                              v639 = v637 + v634;
                            v620 = v638 < v637 ? 0xC0000095 : 0;
                            if ( v638 >= v637 )
                            {
                              if ( v616 == v639 && v621 + v626 + (_DWORD)v634 + 12LL == v616 )
                              {
                                v640 = GetProcessHeap();
                                v641 = HeapAlloc(v640, 8u, 0x30uLL);
                                v642 = v641;
                                if ( !v641 )
                                {
                                  v620 = -1073741801;
LABEL_918:
                                  if ( v620 >= 0 )
                                  {
                                    v1587 = v619;
                                    v619 = 0LL;
                                  }
                                  if ( v619 )
                                  {
                                    v658 = (void *)v619[1];
                                    if ( v658 )
                                    {
                                      v659 = GetProcessHeap();
                                      HeapFree(v659, 0, v658);
                                      v619[1] = 0LL;
                                    }
                                    v660 = (void *)v619[3];
                                    if ( v660 )
                                    {
                                      v661 = GetProcessHeap();
                                      HeapFree(v661, 0, v660);
                                      v619[3] = 0LL;
                                    }
                                    v662 = (void *)v619[5];
                                    if ( v662 )
                                    {
                                      v663 = GetProcessHeap();
                                      HeapFree(v663, 0, v662);
                                      v619[5] = 0LL;
                                    }
                                    v664 = GetProcessHeap();
                                    HeapFree(v664, 0, v619);
                                  }
                                  goto LABEL_928;
                                }
                                v620 = 0;
                                if ( v622 )
                                {
                                  *(_DWORD *)v641 = (_DWORD)v1545;
                                  v643 = GetProcessHeap();
                                  v644 = HeapAlloc(v643, 8u, v1579);
                                  if ( !v644 )
                                  {
LABEL_898:
                                    v620 = -1073741801;
                                    goto LABEL_910;
                                  }
                                  v642[1] = v644;
                                  memcpy_0(v644, (const void *)v622, v1579);
                                }
                                else
                                {
                                  *(_DWORD *)v641 = 0;
                                  v641[1] = 0LL;
                                }
                                if ( v627 )
                                {
                                  *((_DWORD *)v642 + 4) = (_DWORD)v1544;
                                  v645 = GetProcessHeap();
                                  v646 = pcchLength;
                                  v647 = HeapAlloc(v645, 8u, pcchLength);
                                  if ( !v647 )
                                    goto LABEL_898;
                                  v642[3] = v647;
                                  v620 = 0;
                                  memcpy_0(v647, (const void *)v627, v646);
                                }
                                else
                                {
                                  *((_DWORD *)v642 + 4) = 0;
                                  v642[3] = 0LL;
                                }
                                v648 = (const void *)v1573;
                                if ( v1573 )
                                {
                                  *((_DWORD *)v642 + 8) = v634;
                                  v649 = GetProcessHeap();
                                  v650 = HeapAlloc(v649, 8u, v634);
                                  if ( !v650 )
                                    goto LABEL_898;
                                  v642[5] = v650;
                                  v620 = 0;
                                  memcpy_0(v650, v648, v634);
                                }
                                else
                                {
                                  *((_DWORD *)v642 + 8) = 0;
                                  v642[5] = 0LL;
                                }
                                v619 = v642;
                                v642 = 0LL;
LABEL_910:
                                if ( v642 )
                                {
                                  v651 = (void *)v642[1];
                                  if ( v651 )
                                  {
                                    v652 = GetProcessHeap();
                                    HeapFree(v652, 0, v651);
                                    v642[1] = 0LL;
                                  }
                                  v653 = (void *)v642[3];
                                  if ( v653 )
                                  {
                                    v654 = GetProcessHeap();
                                    HeapFree(v654, 0, v653);
                                    v642[3] = 0LL;
                                  }
                                  v655 = (void *)v642[5];
                                  if ( v655 )
                                  {
                                    v656 = GetProcessHeap();
                                    HeapFree(v656, 0, v655);
                                    v642[5] = 0LL;
                                  }
                                  v657 = GetProcessHeap();
                                  HeapFree(v657, 0, v642);
                                }
                                goto LABEL_918;
                              }
LABEL_856:
                              v620 = -1073741762;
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
LABEL_928:
          v503 = v620 | 0x10000000;
          if ( v503 < 0 )
            goto LABEL_1004;
          v665 = 0;
          v1632 = 0LL;
          v666 = 0;
          v1726 = 0LL;
          if ( !v1587 || (v667 = (unsigned __int8 *)*((_QWORD *)v1587 + 1), (mm = v667) == 0LL) || !*(_DWORD *)v1587 )
          {
            v666 = -1073741811;
            goto LABEL_969;
          }
          v668 = *(unsigned int *)v1587 - 8LL;
          v1579 = v668;
          v669 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v668);
          v1573 = (SIZE_T)v669;
          v671 = v669;
          if ( !v669 )
          {
            v718 = v1632;
            goto LABEL_966;
          }
          v672 = v667;
          LOBYTE(v670) = 0;
          v673 = v669;
          v674 = 0;
          v675 = v668 & 7;
          if ( (v668 & 7) != 0 )
          {
            v1555 = -1;
            v676 = 0;
            v1563 = 0;
            v1547 = 0;
            LODWORD(dwBytes) = 0;
            v677 = 56;
            do
            {
              v678 = *v672;
              if ( v676 >= 4 )
                v674 |= v678 << v677;
              else
                v665 |= v678 << (v677 - 32);
              ++v676;
              v677 -= 8;
              ++v672;
            }
            while ( v676 < v675 );
            LODWORD(dwBytes) = v665;
            v1547 = v674;
            v665 ^= 0x92F65A5u;
            v679 = v674 ^ 0x699A899C;
            v1563 = v665;
            v680 = 0;
            v1555 = v679;
            if ( (v668 & 7) != 0 )
            {
              do
              {
                if ( v680 >= 4 )
                {
                  v679 = __ROL4__(v679, 8);
                  *(_BYTE *)v673 = v679;
                }
                else
                {
                  v665 = __ROL4__(v665, 8);
                  *(_BYTE *)v673 = v665;
                }
                ++v680;
                v673 = (DirectUI *)((char *)v673 + 1);
              }
              while ( v680 < v675 );
              v665 = v1563;
              v679 = v1555;
            }
            v681 = v675 - 4;
            if ( v675 - 4 > 0 )
            {
              v674 = v679 >> (8 * (4 - v681)) << (8 * (4 - v681));
              v1555 = v674;
              goto LABEL_952;
            }
            v1555 = 0;
            v674 = 0;
            if ( v681 >= 0 )
            {
LABEL_952:
              v682 = v668 >> 3;
              if ( v668 >> 3 )
              {
                LODWORD(v670) = v1547;
                v683 = (char *)v673 + 7;
                v684 = dwBytes;
                v685 = v672 + 2;
                v686 = v682;
                do
                {
                  v687 = *(v685 - 1) | (*(v685 - 2) << 8);
                  v688 = v685[2] << 8;
                  v689 = *v685;
                  v685 += 8;
                  v690 = *(v685 - 7) | ((v689 | (v687 << 8)) << 8);
                  v691 = v690 ^ v665;
                  v692 = *(v685 - 3) | ((*(v685 - 4) | ((*(v685 - 5) | v688) << 8)) << 8);
                  v693 = v691 ^ v692 ^ v674 ^ 0xAC987321;
                  v694 = (__ROL4__(v693, 10) + 4991 * __ROL4__(v693 + 1419157410, 5)) ^ v691;
                  v695 = (43881 * __ROR4__(v694 + 133239679, 9) - __ROL4__(v694, 2)) ^ v693;
                  v696 = (24670 * (v695 - 4991) - (v695 >> 13)) ^ v694;
                  v697 = (2033 * __ROL4__(v696 ^ 0xAB69, 6) - __ROL4__(v696, 2)) ^ v695;
                  v698 = (133239679 - (v697 ^ 0xAB69605E)) ^ v696;
                  v699 = (43881 * (v698 ^ 0x137F)) ^ __ROR4__(v698, 6) ^ v697;
                  v700 = (__ROL4__(v699, 2) + 24670 * __ROR4__(v699 + 133239679, 15)) ^ v698;
                  v701 = (2033 * __ROR4__(v700 + 1419157410, 14) - __ROL4__(v700, 8)) ^ v699;
                  v702 = __ROR4__(v701, 10) ^ (4991 * __ROR4__(v701 ^ 0xAB69605E, 12)) ^ v700;
                  v703 = (v702 >> 10) ^ (43881 * (v702 ^ 0x7F1)) ^ v701;
                  v704 = (2033 * (__ROR4__(~v703, 5) + 24670)) ^ v702;
                  v705 = v703 ^ (v704 - 2033) ^ 0xAB69605E;
                  v706 = ((v705 >> 2) + 4991 * __ROL4__(v703 ^ (v704 - 2033) ^ 0xAB6967AF, 2)) ^ v704;
                  v707 = (__ROL4__(v706, 7) + 43881 * __ROR4__(v706 - 133239679, 6)) ^ v705;
                  v708 = (24670 * (v707 ^ 0x137F) + __ROR4__(v707, 9)) ^ v706;
                  v709 = (__ROL4__(v708, 7) + 2033 * __ROL4__(v708 ^ 0xAB69, 5)) ^ v707;
                  v710 = v708 ^ v709 ^ 0xAC987321;
                  v711 = (4991 * (__ROR4__(v710, 3) - 43881)) ^ v709;
                  v712 = (24670 * __ROR4__(v711 - 133239679, 1) - __ROR4__(v711, 6)) ^ v710;
                  v713 = (__ROL4__(v712, 14) + 2033 * __ROL4__(v712 - 1419157410, 3)) ^ v711;
                  v714 = (4991 * __ROL4__(v713 - 1419157410, 15) - __ROR4__(v713, 14)) ^ v712;
                  v715 = (v714 >> 3) ^ (43881 * (v714 ^ 0x605E)) ^ v713;
                  v1555 = (unsigned int)v670 ^ v715;
                  v670 = (void *)v692;
                  v716 = v684 ^ __ROL4__(v715, 2) ^ (24670 * __ROL4__(v715 ^ 0x7F1137F, 4));
                  v684 = v690;
                  v1563 = v716 ^ v714;
                  *(v683 - 4) = v716 ^ v714;
                  v1563 = __ROR4__(v1563, 8);
                  *v683 = v1555;
                  v683 += 8;
                  v1555 = __ROR4__(v1555, 8);
                  *(v683 - 13) = v1563;
                  v1563 = __ROR4__(v1563, 8);
                  *(v683 - 9) = v1555;
                  v1555 = __ROR4__(v1555, 8);
                  *(v683 - 14) = v1563;
                  v1563 = __ROR4__(v1563, 8);
                  *(v683 - 10) = v1555;
                  v1555 = __ROR4__(v1555, 8);
                  *(v683 - 15) = v1563;
                  *(v683 - 11) = v1555;
                  v665 = __ROR4__(v1563, 8);
                  v674 = __ROR4__(v1555, 8);
                  v1563 = v665;
                  v1555 = v674;
                  --v686;
                }
                while ( v686 );
                v668 = v1579;
                LOBYTE(v670) = 0;
                v671 = (DirectUI *)v1573;
                v2 = 0;
              }
              for ( nn = 0LL; nn < v668; ++nn )
                LOBYTE(v670) = *((_BYTE *)v671 + nn) ^ (unsigned __int8)v670;
              if ( (unsigned __int8)v670 == *(_QWORD *)((char *)mm + v668) )
              {
                v718 = v671;
                v1726 = v668;
                v1632 = v671;
                v671 = 0LL;
                v719 = 0;
              }
              else
              {
                v718 = v1632;
                v719 = -1073425151;
              }
              if ( v671 )
              {
                DirectUI::HFree(v671, v670);
                v718 = v1632;
              }
              if ( v719 >= 0 )
              {
                v1548 = (SIZE_T)v718;
                v718 = 0LL;
                v1632 = 0LL;
                v1599 = v1726;
                goto LABEL_967;
              }
LABEL_966:
              v666 = -1073741823;
LABEL_967:
              if ( v718 )
              {
                v720 = GetProcessHeap();
                HeapFree(v720, 0, v718);
                v1632 = 0LL;
              }
LABEL_969:
              v503 = v666 | 0x10000000;
              if ( v503 < 0 )
                goto LABEL_1004;
              LODWORD(dwBytes) = 0;
              v1573 = v1548;
              if ( v1599 >= 4 )
              {
                LODWORD(v1544) = *(_DWORD *)v1548;
                v722 = RtlULongLongAdd(v1548, 4LL, &v1573);
                if ( v722 < 0 )
                  goto LABEL_1003;
                v722 = RtlUIntAdd(0, v721, &dwBytes);
                if ( v722 < 0 )
                  goto LABEL_1003;
                if ( v1599 - (unsigned int)dwBytes >= v724 )
                {
                  v725 = *(unsigned int *)v1573;
                  v722 = RtlULongLongAdd(v1573, v723, &v1573);
                  if ( v722 < 0 )
                    goto LABEL_1003;
                  v722 = RtlUIntAdd(dwBytes, v726, &dwBytes);
                  if ( v722 < 0 )
                    goto LABEL_1003;
                  if ( v1599 - (unsigned int)dwBytes >= (unsigned int)v725 )
                  {
                    v722 = RtlUIntAdd(dwBytes, v725, &dwBytes);
                    if ( v722 < 0 )
                      goto LABEL_1003;
                    v728 = (const void *)v1573;
                    if ( v727 + (unsigned __int64)v1599 >= v1573 + v725 && v1599 + v727 - v1573 - v725 < 8 )
                    {
                      v729 = 0LL;
                      v722 = 0;
                      v730 = 0;
                      if ( !v1573 )
                        goto LABEL_992;
                      v722 = RtlULongLongAdd(v1573, (unsigned int)v725, &pcchLength);
                      if ( v722 < 0 )
                        goto LABEL_1000;
                      v732 = pcchLength;
                      if ( (unsigned __int64)v728 < pcchLength )
                      {
                        do
                        {
                          v722 = RtlULongLongAdd(v731, 4LL, &pcchLength);
                          if ( v722 < 0 )
                            goto LABEL_1000;
                          if ( pcchLength > v734 )
                            goto LABEL_995;
                          v735 = RtlUIntAdd(4u, *v733, &v1545);
                          v722 = v735;
                          if ( v735 >= 0 )
                            v737 = (unsigned int)v1545;
                          v1701 = v737;
                          if ( v735 < 0 )
                            goto LABEL_1000;
                          v722 = RtlULongLongAdd(v736, v737, &v1579);
                          if ( v722 < 0 )
                            goto LABEL_1000;
                          v731 = v1579;
                          if ( v1579 > v732 )
                            goto LABEL_995;
                          ++v730;
                        }
                        while ( v1579 < v732 );
                      }
                      if ( v731 == v732 )
                      {
LABEL_992:
                        if ( (_DWORD)v725 )
                        {
                          v738 = GetProcessHeap();
                          v729 = HeapAlloc(v738, 8u, v725);
                          if ( !v729 )
                          {
                            v722 = -1073741801;
                            goto LABEL_1000;
                          }
                          v722 = 0;
                        }
                        if ( v728 )
                          memcpy_0(v729, v728, v725);
                        v1656 = v729;
                        v1655 = __PAIR64__(v725, v730);
LABEL_1000:
                        if ( v722 < 0 || (_DWORD)v1544 == (_DWORD)v1655 )
                          goto LABEL_1003;
                        goto LABEL_1002;
                      }
LABEL_995:
                      v722 = -1073741811;
LABEL_1003:
                      v503 = v722 | 0x10000000;
                      goto LABEL_1004;
                    }
                  }
                }
              }
LABEL_1002:
              v722 = -1073741762;
              goto LABEL_1003;
            }
            v665 = v665 >> (-8 * v681) << (-8 * v681);
          }
          else
          {
            v1547 = -1;
            LODWORD(dwBytes) = 0;
            v1555 = 0;
          }
          v1563 = v665;
          goto LABEL_952;
        }
      }
    }
LABEL_679:
    v31 = v35;
    goto LABEL_680;
  }
  return 0LL;
}
